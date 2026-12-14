//Machine-mode CSRs, trap entry and MRET. Lives in the EX stage: an instruction in EX
//can no longer be flushed by an older branch, so CSR state is never updated speculatively.
//
//Implemented: mstatus (MIE, MPIE), mtvec (direct mode), mscratch, mepc, mcause.
//Any other CSR, including mhartid and mtval, reads as 0 and ignores writes.
module csr_file(
    input logic clk, rst,

    //CSR instruction
    input logic CSRAccess,
    input logic [2:0] funct3,       //[1:0]: 01 write, 10 set, 11 clear. [2]: immediate version
    input logic [11:0] CSRAddr,
    input logic [4:0] rs1Addr,      //Also the 5-bit immediate of the immediate versions
    input logic [31:0] rs1Value,
    output logic [31:0] CSRReadData,

    //Trap entry and return
    input logic ECALL,
    input logic EBREAK,
    input logic MRET,
    input logic [31:0] PC,
    output logic Redirect,          //Trap or MRET: the PC must go to RedirectPC
    output logic [31:0] RedirectPC
);

localparam logic [11:0] MSTATUS  = 12'h300;
localparam logic [11:0] MTVEC    = 12'h305;
localparam logic [11:0] MSCRATCH = 12'h340;
localparam logic [11:0] MEPC     = 12'h341;
localparam logic [11:0] MCAUSE   = 12'h342;

localparam logic [31:0] CAUSE_BREAKPOINT = 32'd3;
localparam logic [31:0] CAUSE_ECALL_M    = 32'd11;

logic MIE, MPIE;
logic [31:0] mtvec, mscratch, mepc, mcause;

wire Trap = ECALL | EBREAK;
assign Redirect   = Trap | MRET;
assign RedirectPC = Trap ? mtvec : mepc;

//Read
always_comb begin : CSR_READ
    case(CSRAddr)
        //MPP is hardwired to 11, as only machine mode exists
        MSTATUS:  CSRReadData = {19'b0, 2'b11, 3'b0, MPIE, 3'b0, MIE, 3'b0};
        MTVEC:    CSRReadData = mtvec;
        MSCRATCH: CSRReadData = mscratch;
        MEPC:     CSRReadData = mepc;
        MCAUSE:   CSRReadData = mcause;
        default:  CSRReadData = 32'd0;
    endcase
end

//Next value for CSR instructions
wire [31:0] Operand = funct3[2] ? {27'b0, rs1Addr} : rs1Value;
//Set and clear do not write at all when the rs1 field is 0 (csrr is csrrs with x0)
wire CSRWrite = CSRAccess & ((funct3[1:0] == 2'b01) | (rs1Addr != 5'd0));
logic [31:0] WriteData;

always_comb begin : CSR_WRITE_DATA
    case(funct3[1:0])
        2'b10:   WriteData = CSRReadData | Operand;
        2'b11:   WriteData = CSRReadData & ~Operand;
        default: WriteData = Operand;
    endcase
end

always_ff @(posedge clk or posedge rst) begin
    if(rst) begin
        MIE      <= 1'b0;
        MPIE     <= 1'b0;
        mtvec    <= 32'd0;
        mscratch <= 32'd0;
        mepc     <= 32'd0;
        mcause   <= 32'd0;
    end
    else if(Trap) begin
        mepc   <= PC;
        mcause <= ECALL ? CAUSE_ECALL_M : CAUSE_BREAKPOINT;
        MPIE   <= MIE;
        MIE    <= 1'b0;
    end
    else if(MRET) begin
        MIE  <= MPIE;
        MPIE <= 1'b1;
    end
    else if(CSRWrite) begin
        case(CSRAddr)
            MSTATUS: begin
                MIE  <= WriteData[3];
                MPIE <= WriteData[7];
            end
            MTVEC:    mtvec    <= {WriteData[31:2], 2'b00};
            MSCRATCH: mscratch <= WriteData;
            MEPC:     mepc     <= {WriteData[31:2], 2'b00};
            MCAUSE:   mcause   <= WriteData;
            default: ;
        endcase
    end
end

endmodule: csr_file
