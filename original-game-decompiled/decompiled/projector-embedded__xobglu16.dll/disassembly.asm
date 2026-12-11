; Ghidra listing for xobglu16.dll (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.

; ==== FUNCTION FUN_1000_0000 entry=1000:0000 sig=undefined2 __cdecl16far FUN_1000_0000(void)
1000:0000  8cd8                 MOV AX,DS
1000:0002  90                   NOP
1000:0003  45                   INC BP
1000:0004  55                   PUSH BP
1000:0005  8bec                 MOV BP,SP
1000:0007  1e                   PUSH DS
1000:0008  8ed8                 MOV AX,DS
1000:000a  81ec0400             SUB SP,0x4
1000:000e  56                   PUSH SI
1000:000f  57                   PUSH DI
1000:0010  5f                   POP DI
1000:0011  5e                   POP SI
1000:0012  8d66fe               LEA SP,[BP + -0x2]
1000:0015  1f                   POP DS
1000:0016  5d                   POP BP
1000:0017  4d                   DEC BP
1000:0018  cb                   RETF
; undefined 1 bytes at 1000:0019

; ==== FUNCTION FUN_1000_001a entry=1000:001a sig=undefined2 __stdcall16far FUN_1000_001a(void)
1000:001a  8cd8                 MOV AX,DS
1000:001c  90                   NOP
1000:001d  45                   INC BP
1000:001e  55                   PUSH BP
1000:001f  8bec                 MOV BP,SP
1000:0021  1e                   PUSH DS
1000:0022  8ed8                 MOV AX,DS
1000:0024  81ec0400             SUB SP,0x4
1000:0028  56                   PUSH SI
1000:0029  57                   PUSH DI
1000:002a  8b460e               MOV AX,word ptr [BP + 0xe]
1000:002d  a3808c               MOV [0x8c80],AX
1000:0030  680080               PUSH -0x8000
1000:0033  6a00                 PUSH 0x0
1000:0035  68800c               PUSH 0xc80
1000:0038  9afe001810           CALLF 0x1018:00fe
1000:003d  83c406               ADD SP,0x6
1000:0040  b80100               MOV AX,0x1
1000:0043  e90000               JMP 0x1000:0046
1000:0046  5f                   POP DI
1000:0047  5e                   POP SI
1000:0048  8d66fe               LEA SP,[BP + -0x2]
1000:004b  1f                   POP DS
1000:004c  5d                   POP BP
1000:004d  4d                   DEC BP
1000:004e  ca0a00               RETF 0xa
; undefined 1 bytes at 1000:0051

; ==== FUNCTION DLLENTRYPOINT entry=1000:0052 sig=undefined2 __stdcall16far DLLENTRYPOINT(void)
1000:0052  8cd8                 MOV AX,DS
1000:0054  90                   NOP
1000:0055  45                   INC BP
1000:0056  55                   PUSH BP
1000:0057  8bec                 MOV BP,SP
1000:0059  1e                   PUSH DS
1000:005a  8ed8                 MOV AX,DS
1000:005c  81ec0400             SUB SP,0x4
1000:0060  56                   PUSH SI
1000:0061  57                   PUSH DI
1000:0062  b81f00               MOV AX,0x1f
1000:0065  8cda                 MOV DX,DS
1000:0067  52                   PUSH DX
1000:0068  50                   PUSH AX
1000:0069  b81200               MOV AX,0x12
1000:006c  8cda                 MOV DX,DS
1000:006e  52                   PUSH DX
1000:006f  50                   PUSH AX
1000:0070  ff7610               PUSH word ptr [BP + 0x10]
1000:0073  ff7614               PUSH word ptr [BP + 0x14]
1000:0076  ff7612               PUSH word ptr [BP + 0x12]
1000:0079  9a28000810           CALLF 0x1008:0028
1000:007e  3d0000               CMP AX,0x0
1000:0081  7403                 JZ 0x1000:0086
1000:0083  e91200               JMP 0x1000:0098
1000:0086  b82c00               MOV AX,0x2c
1000:0089  8cda                 MOV DX,DS
1000:008b  52                   PUSH DX
1000:008c  50                   PUSH AX
1000:008d  9a70003010           CALLF 0x1030:0070
1000:0092  b80000               MOV AX,0x0
1000:0095  e93c00               JMP 0x1000:00d4
1000:0098  b86f00               MOV AX,0x6f
1000:009b  8cda                 MOV DX,DS
1000:009d  52                   PUSH DX
1000:009e  50                   PUSH AX
1000:009f  b86200               MOV AX,0x62
1000:00a2  8cda                 MOV DX,DS
1000:00a4  52                   PUSH DX
1000:00a5  50                   PUSH AX
1000:00a6  ff7610               PUSH word ptr [BP + 0x10]
1000:00a9  ff7614               PUSH word ptr [BP + 0x14]
1000:00ac  ff7612               PUSH word ptr [BP + 0x12]
1000:00af  9a00001010           CALLF 0x1010:0000
1000:00b4  3d0000               CMP AX,0x0
1000:00b7  7403                 JZ 0x1000:00bc
1000:00b9  e91200               JMP 0x1000:00ce
1000:00bc  b87c00               MOV AX,0x7c
1000:00bf  8cda                 MOV DX,DS
1000:00c1  52                   PUSH DX
1000:00c2  50                   PUSH AX
1000:00c3  9a70003010           CALLF 0x1030:0070
1000:00c8  b80000               MOV AX,0x0
1000:00cb  e90600               JMP 0x1000:00d4
1000:00ce  b80100               MOV AX,0x1
1000:00d1  e90000               JMP 0x1000:00d4
1000:00d4  5f                   POP DI
1000:00d5  5e                   POP SI
1000:00d6  8d66fe               LEA SP,[BP + -0x2]
1000:00d9  1f                   POP DS
1000:00da  5d                   POP BP
1000:00db  4d                   DEC BP
1000:00dc  ca1000               RETF 0x10
; undefined 1 bytes at 1000:00df

; ==== FUNCTION FUN_1000_00e0 entry=1000:00e0 sig=undefined __cdecl16far FUN_1000_00e0(undefined2 param_1, undefined2 param_2, undefined2 param_3)
1000:00e0  8cd8                 MOV AX,DS
1000:00e2  90                   NOP
1000:00e3  45                   INC BP
1000:00e4  55                   PUSH BP
1000:00e5  8bec                 MOV BP,SP
1000:00e7  1e                   PUSH DS
1000:00e8  8ed8                 MOV AX,DS
1000:00ea  81ec0a00             SUB SP,0xa
1000:00ee  56                   PUSH SI
1000:00ef  57                   PUSH DI
1000:00f0  6a42                 PUSH 0x42
1000:00f2  6a00                 PUSH 0x0
1000:00f4  6a08                 PUSH 0x8
1000:00f6  9a1c003010           CALLF 0x1030:001c
1000:00fb  8946f6               MOV word ptr [BP + -0xa],AX
1000:00fe  837ef600             CMP word ptr [BP + -0xa],0x0
1000:0102  7403                 JZ 0x1000:0107
1000:0104  e90300               JMP 0x1000:010a
1000:0107  e95d00               JMP 0x1000:0167
1000:010a  ff76f6               PUSH word ptr [BP + -0xa]
1000:010d  9a28003010           CALLF 0x1030:0028
1000:0112  8946f8               MOV word ptr [BP + -0x8],AX
1000:0115  8956fa               MOV word ptr [BP + -0x6],DX
1000:0118  837ef800             CMP word ptr [BP + -0x8],0x0
1000:011c  7403                 JZ 0x1000:0121
1000:011e  e91400               JMP 0x1000:0135
1000:0121  837efa00             CMP word ptr [BP + -0x6],0x0
1000:0125  7403                 JZ 0x1000:012a
1000:0127  e90b00               JMP 0x1000:0135
1000:012a  ff76f6               PUSH word ptr [BP + -0xa]
1000:012d  9a24003010           CALLF 0x1030:0024
1000:0132  e93200               JMP 0x1000:0167
1000:0135  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0138  8b5608               MOV DX,word ptr [BP + 0x8]
1000:013b  c45ef8               LES BX,[BP + -0x8]
1000:013e  268907               MOV word ptr ES:[BX],AX
1000:0141  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:0145  c45ef8               LES BX,[BP + -0x8]
1000:0148  8b460a               MOV AX,word ptr [BP + 0xa]
1000:014b  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:014f  c45ef8               LES BX,[BP + -0x8]
1000:0152  a19800               MOV AX,[0x98]
1000:0155  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:0159  ff76f6               PUSH word ptr [BP + -0xa]
1000:015c  9a2c003010           CALLF 0x1030:002c
1000:0161  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:0164  a39800               MOV [0x98],AX
1000:0167  e90000               JMP 0x1000:016a
1000:016a  5f                   POP DI
1000:016b  5e                   POP SI
1000:016c  8d66fe               LEA SP,[BP + -0x2]
1000:016f  1f                   POP DS
1000:0170  5d                   POP BP
1000:0171  4d                   DEC BP
1000:0172  cb                   RETF
; undefined 1 bytes at 1000:0173

; ==== FUNCTION FUN_1000_0174 entry=1000:0174 sig=int __cdecl16far FUN_1000_0174(int param_1, int param_2)
1000:0174  8cd8                 MOV AX,DS
1000:0176  90                   NOP
1000:0177  45                   INC BP
1000:0178  55                   PUSH BP
1000:0179  8bec                 MOV BP,SP
1000:017b  1e                   PUSH DS
1000:017c  8ed8                 MOV AX,DS
1000:017e  81ec0e00             SUB SP,0xe
1000:0182  56                   PUSH SI
1000:0183  57                   PUSH DI
1000:0184  c746f20000           MOV word ptr [BP + -0xe],0x0
1000:0189  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:018e  c746f40000           MOV word ptr [BP + -0xc],0x0
1000:0193  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:0198  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:019d  a19800               MOV AX,[0x98]
1000:01a0  8946f2               MOV word ptr [BP + -0xe],AX
1000:01a3  e96a00               JMP 0x1000:0210
1000:01a6  ff76f2               PUSH word ptr [BP + -0xe]
1000:01a9  9a28003010           CALLF 0x1030:0028
1000:01ae  8946f4               MOV word ptr [BP + -0xc],AX
1000:01b1  8956f6               MOV word ptr [BP + -0xa],DX
1000:01b4  837ef400             CMP word ptr [BP + -0xc],0x0
1000:01b8  7403                 JZ 0x1000:01bd
1000:01ba  e90c00               JMP 0x1000:01c9
1000:01bd  837ef600             CMP word ptr [BP + -0xa],0x0
1000:01c1  7403                 JZ 0x1000:01c6
1000:01c3  e90300               JMP 0x1000:01c9
1000:01c6  e95000               JMP 0x1000:0219
1000:01c9  c45ef4               LES BX,[BP + -0xc]
1000:01cc  8b4606               MOV AX,word ptr [BP + 0x6]
1000:01cf  8b5608               MOV DX,word ptr [BP + 0x8]
1000:01d2  263907               CMP word ptr ES:[BX],AX
1000:01d5  7403                 JZ 0x1000:01da
1000:01d7  e91e00               JMP 0x1000:01f8
1000:01da  26395702             CMP word ptr ES:[BX + 0x2],DX
1000:01de  7403                 JZ 0x1000:01e3
1000:01e0  e91500               JMP 0x1000:01f8
1000:01e3  c45ef4               LES BX,[BP + -0xc]
1000:01e6  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:01ea  8946f8               MOV word ptr [BP + -0x8],AX
1000:01ed  ff76f2               PUSH word ptr [BP + -0xe]
1000:01f0  9a2c003010           CALLF 0x1030:002c
1000:01f5  e92100               JMP 0x1000:0219
1000:01f8  c45ef4               LES BX,[BP + -0xc]
1000:01fb  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:01ff  8946fa               MOV word ptr [BP + -0x6],AX
1000:0202  ff76f2               PUSH word ptr [BP + -0xe]
1000:0205  9a2c003010           CALLF 0x1030:002c
1000:020a  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:020d  8946f2               MOV word ptr [BP + -0xe],AX
1000:0210  837ef200             CMP word ptr [BP + -0xe],0x0
1000:0214  7403                 JZ 0x1000:0219
1000:0216  e98dff               JMP 0x1000:01a6
1000:0219  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:021c  e90000               JMP 0x1000:021f
1000:021f  5f                   POP DI
1000:0220  5e                   POP SI
1000:0221  8d66fe               LEA SP,[BP + -0x2]
1000:0224  1f                   POP DS
1000:0225  5d                   POP BP
1000:0226  4d                   DEC BP
1000:0227  cb                   RETF

; ==== FUNCTION FUN_1000_0228 entry=1000:0228 sig=undefined __cdecl16far FUN_1000_0228(int param_1)
1000:0228  8cd8                 MOV AX,DS
1000:022a  90                   NOP
1000:022b  45                   INC BP
1000:022c  55                   PUSH BP
1000:022d  8bec                 MOV BP,SP
1000:022f  1e                   PUSH DS
1000:0230  8ed8                 MOV AX,DS
1000:0232  81ec0e00             SUB SP,0xe
1000:0236  56                   PUSH SI
1000:0237  57                   PUSH DI
1000:0238  c746f20000           MOV word ptr [BP + -0xe],0x0
1000:023d  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:0242  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:0247  c746f40000           MOV word ptr [BP + -0xc],0x0
1000:024c  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:0251  a19800               MOV AX,[0x98]
1000:0254  8946f2               MOV word ptr [BP + -0xe],AX
1000:0257  e99f00               JMP 0x1000:02f9
1000:025a  ff76f2               PUSH word ptr [BP + -0xe]
1000:025d  9a28003010           CALLF 0x1030:0028
1000:0262  8946f4               MOV word ptr [BP + -0xc],AX
1000:0265  8956f6               MOV word ptr [BP + -0xa],DX
1000:0268  837ef400             CMP word ptr [BP + -0xc],0x0
1000:026c  7403                 JZ 0x1000:0271
1000:026e  e90c00               JMP 0x1000:027d
1000:0271  837ef600             CMP word ptr [BP + -0xa],0x0
1000:0275  7403                 JZ 0x1000:027a
1000:0277  e90300               JMP 0x1000:027d
1000:027a  e98500               JMP 0x1000:0302
1000:027d  c45ef4               LES BX,[BP + -0xc]
1000:0280  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0283  26394704             CMP word ptr ES:[BX + 0x4],AX
1000:0287  7403                 JZ 0x1000:028c
1000:0289  e94f00               JMP 0x1000:02db
1000:028c  c45ef4               LES BX,[BP + -0xc]
1000:028f  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:0293  8946fa               MOV word ptr [BP + -0x6],AX
1000:0296  ff76f2               PUSH word ptr [BP + -0xe]
1000:0299  9a2c003010           CALLF 0x1030:002c
1000:029e  ff76f2               PUSH word ptr [BP + -0xe]
1000:02a1  9a24003010           CALLF 0x1030:0024
1000:02a6  837ef800             CMP word ptr [BP + -0x8],0x0
1000:02aa  7403                 JZ 0x1000:02af
1000:02ac  e90900               JMP 0x1000:02b8
1000:02af  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:02b2  a39800               MOV [0x98],AX
1000:02b5  e92000               JMP 0x1000:02d8
1000:02b8  ff76f8               PUSH word ptr [BP + -0x8]
1000:02bb  9a28003010           CALLF 0x1030:0028
1000:02c0  8946f4               MOV word ptr [BP + -0xc],AX
1000:02c3  8956f6               MOV word ptr [BP + -0xa],DX
1000:02c6  c45ef4               LES BX,[BP + -0xc]
1000:02c9  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:02cc  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:02d0  ff76f8               PUSH word ptr [BP + -0x8]
1000:02d3  9a2c003010           CALLF 0x1030:002c
1000:02d8  e92700               JMP 0x1000:0302
1000:02db  c45ef4               LES BX,[BP + -0xc]
1000:02de  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:02e2  8946fa               MOV word ptr [BP + -0x6],AX
1000:02e5  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:02e8  8946f8               MOV word ptr [BP + -0x8],AX
1000:02eb  ff76f2               PUSH word ptr [BP + -0xe]
1000:02ee  9a2c003010           CALLF 0x1030:002c
1000:02f3  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:02f6  8946f2               MOV word ptr [BP + -0xe],AX
1000:02f9  837ef200             CMP word ptr [BP + -0xe],0x0
1000:02fd  7403                 JZ 0x1000:0302
1000:02ff  e958ff               JMP 0x1000:025a
1000:0302  5f                   POP DI
1000:0303  5e                   POP SI
1000:0304  8d66fe               LEA SP,[BP + -0x2]
1000:0307  1f                   POP DS
1000:0308  5d                   POP BP
1000:0309  4d                   DEC BP
1000:030a  cb                   RETF
; undefined 1 bytes at 1000:030b

; ==== FUNCTION FUN_1000_030c entry=1000:030c sig=int __cdecl16far FUN_1000_030c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
1000:030c  8cd8                 MOV AX,DS
1000:030e  90                   NOP
1000:030f  45                   INC BP
1000:0310  55                   PUSH BP
1000:0311  8bec                 MOV BP,SP
1000:0313  1e                   PUSH DS
1000:0314  8ed8                 MOV AX,DS
1000:0316  81ec0800             SUB SP,0x8
1000:031a  56                   PUSH SI
1000:031b  57                   PUSH DI
1000:031c  8c5ef8               MOV word ptr [BP + -0x8],DS
1000:031f  ff76f8               PUSH word ptr [BP + -0x8]
1000:0322  9a7c003010           CALLF 0x1030:007c
1000:0327  8946fa               MOV word ptr [BP + -0x6],AX
1000:032a  837efa00             CMP word ptr [BP + -0x6],0x0
1000:032e  7503                 JNZ 0x1000:0333
1000:0330  e92d00               JMP 0x1000:0360
1000:0333  ff76fa               PUSH word ptr [BP + -0x6]
1000:0336  ff7608               PUSH word ptr [BP + 0x8]
1000:0339  ff7606               PUSH word ptr [BP + 0x6]
1000:033c  9a8c003010           CALLF 0x1030:008c
1000:0341  ff76fa               PUSH word ptr [BP + -0x6]
1000:0344  ff760c               PUSH word ptr [BP + 0xc]
1000:0347  ff760a               PUSH word ptr [BP + 0xa]
1000:034a  9a94003010           CALLF 0x1030:0094
1000:034f  ff76fa               PUSH word ptr [BP + -0x6]
1000:0352  ff7610               PUSH word ptr [BP + 0x10]
1000:0355  ff760e               PUSH word ptr [BP + 0xe]
1000:0358  9ae0000010           CALLF 0x1000:00e0
1000:035d  83c406               ADD SP,0x6
1000:0360  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:0363  e90000               JMP 0x1000:0366
1000:0366  5f                   POP DI
1000:0367  5e                   POP SI
1000:0368  8d66fe               LEA SP,[BP + -0x2]
1000:036b  1f                   POP DS
1000:036c  5d                   POP BP
1000:036d  4d                   DEC BP
1000:036e  cb                   RETF
; undefined 1 bytes at 1000:036f

; ==== FUNCTION FUN_1000_0370 entry=1000:0370 sig=undefined __cdecl16far FUN_1000_0370(int param_1)
1000:0370  8cd8                 MOV AX,DS
1000:0372  90                   NOP
1000:0373  45                   INC BP
1000:0374  55                   PUSH BP
1000:0375  8bec                 MOV BP,SP
1000:0377  1e                   PUSH DS
1000:0378  8ed8                 MOV AX,DS
1000:037a  81ec0400             SUB SP,0x4
1000:037e  56                   PUSH SI
1000:037f  57                   PUSH DI
1000:0380  ff7606               PUSH word ptr [BP + 0x6]
1000:0383  9a28020010           CALLF 0x1000:0228
1000:0388  83c402               ADD SP,0x2
1000:038b  ff7606               PUSH word ptr [BP + 0x6]
1000:038e  9a80003010           CALLF 0x1030:0080
1000:0393  e90000               JMP 0x1000:0396
1000:0396  5f                   POP DI
1000:0397  5e                   POP SI
1000:0398  8d66fe               LEA SP,[BP + -0x2]
1000:039b  1f                   POP DS
1000:039c  5d                   POP BP
1000:039d  4d                   DEC BP
1000:039e  cb                   RETF
; undefined 1 bytes at 1000:039f

; ==== FUNCTION FUN_1000_03a0 entry=1000:03a0 sig=undefined2 __cdecl16far FUN_1000_03a0(uint param_1, uint param_2)
1000:03a0  8cd8                 MOV AX,DS
1000:03a2  90                   NOP
1000:03a3  45                   INC BP
1000:03a4  55                   PUSH BP
1000:03a5  8bec                 MOV BP,SP
1000:03a7  1e                   PUSH DS
1000:03a8  8ed8                 MOV AX,DS
1000:03aa  81ec0c00             SUB SP,0xc
1000:03ae  56                   PUSH SI
1000:03af  57                   PUSH DI
1000:03b0  b8800c               MOV AX,0xc80
1000:03b3  8cda                 MOV DX,DS
1000:03b5  8946f8               MOV word ptr [BP + -0x8],AX
1000:03b8  8956fa               MOV word ptr [BP + -0x6],DX
1000:03bb  b8788c               MOV AX,0x8c78
1000:03be  8cda                 MOV DX,DS
1000:03c0  8946f4               MOV word ptr [BP + -0xc],AX
1000:03c3  8956f6               MOV word ptr [BP + -0xa],DX
1000:03c6  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:03c9  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:03cc  395608               CMP word ptr [BP + 0x8],DX
1000:03cf  7303                 JNC 0x1000:03d4
1000:03d1  e92e00               JMP 0x1000:0402
1000:03d4  7603                 JBE 0x1000:03d9
1000:03d6  e90800               JMP 0x1000:03e1
1000:03d9  394606               CMP word ptr [BP + 0x6],AX
1000:03dc  7303                 JNC 0x1000:03e1
1000:03de  e92100               JMP 0x1000:0402
1000:03e1  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:03e4  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:03e7  395608               CMP word ptr [BP + 0x8],DX
1000:03ea  7603                 JBE 0x1000:03ef
1000:03ec  e91300               JMP 0x1000:0402
1000:03ef  7303                 JNC 0x1000:03f4
1000:03f1  e90800               JMP 0x1000:03fc
1000:03f4  394606               CMP word ptr [BP + 0x6],AX
1000:03f7  7603                 JBE 0x1000:03fc
1000:03f9  e90600               JMP 0x1000:0402
1000:03fc  b80100               MOV AX,0x1
1000:03ff  e90600               JMP 0x1000:0408
1000:0402  b80000               MOV AX,0x0
1000:0405  e90000               JMP 0x1000:0408
1000:0408  5f                   POP DI
1000:0409  5e                   POP SI
1000:040a  8d66fe               LEA SP,[BP + -0x2]
1000:040d  1f                   POP DS
1000:040e  5d                   POP BP
1000:040f  4d                   DEC BP
1000:0410  cb                   RETF
; undefined 1 bytes at 1000:0411

; ==== FUNCTION FUN_1000_0412 entry=1000:0412 sig=uint __cdecl16far FUN_1000_0412(void)
1000:0412  8cd8                 MOV AX,DS
1000:0414  90                   NOP
1000:0415  45                   INC BP
1000:0416  55                   PUSH BP
1000:0417  8bec                 MOV BP,SP
1000:0419  1e                   PUSH DS
1000:041a  8ed8                 MOV AX,DS
1000:041c  81ec5a00             SUB SP,0x5a
1000:0420  56                   PUSH SI
1000:0421  57                   PUSH DI
1000:0422  833e100000           CMP word ptr [0x10],0x0
1000:0427  7503                 JNZ 0x1000:042c
1000:0429  e92700               JMP 0x1000:0453
1000:042c  c746a6800c           MOV word ptr [BP + -0x5a],0xc80
1000:0431  a11000               MOV AX,[0x10]
1000:0434  2b46a6               SUB AX,word ptr [BP + -0x5a]
1000:0437  d1f8                 SAR AX,0x1
1000:0439  d1f8                 SAR AX,0x1
1000:043b  d1f8                 SAR AX,0x1
1000:043d  99                   CWD
1000:043e  8946f8               MOV word ptr [BP + -0x8],AX
1000:0441  8956fa               MOV word ptr [BP + -0x6],DX
1000:0444  c70610000000         MOV word ptr [0x10],0x0
1000:044a  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:044d  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0450  e98f00               JMP 0x1000:04e2
1000:0453  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:0458  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:045d  e95200               JMP 0x1000:04b2
1000:0460  b90300               MOV CX,0x3
1000:0463  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0466  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0469  9a5e011810           CALLF 0x1018:015e
1000:046e  bb800c               MOV BX,0xc80
1000:0471  03d8                 ADD BX,AX
1000:0473  837f0400             CMP word ptr [BX + 0x4],0x0
1000:0477  7403                 JZ 0x1000:047c
1000:0479  e92e00               JMP 0x1000:04aa
1000:047c  837f0600             CMP word ptr [BX + 0x6],0x0
1000:0480  7403                 JZ 0x1000:0485
1000:0482  e92500               JMP 0x1000:04aa
1000:0485  ff76fa               PUSH word ptr [BP + -0x6]
1000:0488  ff76f8               PUSH word ptr [BP + -0x8]
1000:048b  b89a00               MOV AX,0x9a
1000:048e  8cda                 MOV DX,DS
1000:0490  52                   PUSH DX
1000:0491  50                   PUSH AX
1000:0492  8d46a8               LEA AX,[BP + -0x58]
1000:0495  8cd2                 MOV DX,SS
1000:0497  52                   PUSH DX
1000:0498  50                   PUSH AX
1000:0499  9aa8003010           CALLF 0x1030:00a8
1000:049e  83c40c               ADD SP,0xc
1000:04a1  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:04a4  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:04a7  e93800               JMP 0x1000:04e2
1000:04aa  8346f801             ADD word ptr [BP + -0x8],0x1
1000:04ae  8356fa00             ADC word ptr [BP + -0x6],0x0
1000:04b2  837efa00             CMP word ptr [BP + -0x6],0x0
1000:04b6  7d03                 JGE 0x1000:04bb
1000:04b8  e9a5ff               JMP 0x1000:0460
1000:04bb  7e03                 JLE 0x1000:04c0
1000:04bd  e90a00               JMP 0x1000:04ca
1000:04c0  817ef80010           CMP word ptr [BP + -0x8],0x1000
1000:04c5  7303                 JNC 0x1000:04ca
1000:04c7  e996ff               JMP 0x1000:0460
1000:04ca  b8bb00               MOV AX,0xbb
1000:04cd  8cda                 MOV DX,DS
1000:04cf  52                   PUSH DX
1000:04d0  50                   PUSH AX
1000:04d1  9a00000010           CALLF 0x1000:0000
1000:04d6  83c404               ADD SP,0x4
1000:04d9  b8ffff               MOV AX,0xffff
1000:04dc  baffff               MOV DX,0xffff
1000:04df  e90000               JMP 0x1000:04e2
1000:04e2  5f                   POP DI
1000:04e3  5e                   POP SI
1000:04e4  8d66fe               LEA SP,[BP + -0x2]
1000:04e7  1f                   POP DS
1000:04e8  5d                   POP BP
1000:04e9  4d                   DEC BP
1000:04ea  cb                   RETF
; undefined 1 bytes at 1000:04eb

; ==== FUNCTION FUN_1000_04ec entry=1000:04ec sig=bool __cdecl16far FUN_1000_04ec(undefined2 param_1, undefined2 param_2, uint param_3)
1000:04ec  8cd8                 MOV AX,DS
1000:04ee  90                   NOP
1000:04ef  45                   INC BP
1000:04f0  55                   PUSH BP
1000:04f1  8bec                 MOV BP,SP
1000:04f3  1e                   PUSH DS
1000:04f4  8ed8                 MOV AX,DS
1000:04f6  81ec0600             SUB SP,0x6
1000:04fa  56                   PUSH SI
1000:04fb  57                   PUSH DI
1000:04fc  c746fa0100           MOV word ptr [BP + -0x6],0x1
1000:0501  837e0a10             CMP word ptr [BP + 0xa],0x10
1000:0505  7303                 JNC 0x1000:050a
1000:0507  e92000               JMP 0x1000:052a
1000:050a  7603                 JBE 0x1000:050f
1000:050c  e90900               JMP 0x1000:0518
1000:050f  837e0800             CMP word ptr [BP + 0x8],0x0
1000:0513  7303                 JNC 0x1000:0518
1000:0515  e91200               JMP 0x1000:052a
1000:0518  8b4608               MOV AX,word ptr [BP + 0x8]
1000:051b  8b560a               MOV DX,word ptr [BP + 0xa]
1000:051e  0dff0f               OR AX,0xfff
1000:0521  83ca00               OR DX,0x0
1000:0524  894608               MOV word ptr [BP + 0x8],AX
1000:0527  89560a               MOV word ptr [BP + 0xa],DX
1000:052a  b80800               MOV AX,0x8
1000:052d  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0530  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0533  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0536  cd31                 INT 0x31
1000:0538  7305                 JNC 0x1000:053f
1000:053a  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:053f  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:0542  e90000               JMP 0x1000:0545
1000:0545  5f                   POP DI
1000:0546  5e                   POP SI
1000:0547  8d66fe               LEA SP,[BP + -0x2]
1000:054a  1f                   POP DS
1000:054b  5d                   POP BP
1000:054c  4d                   DEC BP
1000:054d  cb                   RETF

; ==== FUNCTION FUN_1000_054e entry=1000:054e sig=undefined2 * __cdecl16far FUN_1000_054e(undefined2 param_1, undefined2 param_2, undefined2 param_3, uint param_4)
1000:054e  8cd8                 MOV AX,DS
1000:0550  90                   NOP
1000:0551  45                   INC BP
1000:0552  55                   PUSH BP
1000:0553  8bec                 MOV BP,SP
1000:0555  1e                   PUSH DS
1000:0556  8ed8                 MOV AX,DS
1000:0558  81ec6400             SUB SP,0x64
1000:055c  56                   PUSH SI
1000:055d  57                   PUSH DI
1000:055e  9a12040010           CALLF 0x1000:0412
1000:0563  89469c               MOV word ptr [BP + -0x64],AX
1000:0566  89569e               MOV word ptr [BP + -0x62],DX
1000:0569  837e9cff             CMP word ptr [BP + -0x64],-0x1
1000:056d  7403                 JZ 0x1000:0572
1000:056f  e91200               JMP 0x1000:0584
1000:0572  837e9eff             CMP word ptr [BP + -0x62],-0x1
1000:0576  7403                 JZ 0x1000:057b
1000:0578  e90900               JMP 0x1000:0584
1000:057b  b80000               MOV AX,0x0
1000:057e  ba0000               MOV DX,0x0
1000:0581  e9d701               JMP 0x1000:075b
1000:0584  b90300               MOV CX,0x3
1000:0587  8b469c               MOV AX,word ptr [BP + -0x64]
1000:058a  8b569e               MOV DX,word ptr [BP + -0x62]
1000:058d  9a5e011810           CALLF 0x1018:015e
1000:0592  b9800c               MOV CX,0xc80
1000:0595  03c8                 ADD CX,AX
1000:0597  894ef0               MOV word ptr [BP + -0x10],CX
1000:059a  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:059d  8cda                 MOV DX,DS
1000:059f  52                   PUSH DX
1000:05a0  50                   PUSH AX
1000:05a1  b8e300               MOV AX,0xe3
1000:05a4  8cda                 MOV DX,DS
1000:05a6  52                   PUSH DX
1000:05a7  50                   PUSH AX
1000:05a8  8d46a0               LEA AX,[BP + -0x60]
1000:05ab  8cd2                 MOV DX,SS
1000:05ad  52                   PUSH DX
1000:05ae  50                   PUSH AX
1000:05af  9aa8003010           CALLF 0x1030:00a8
1000:05b4  83c40c               ADD SP,0xc
1000:05b7  8c5ef6               MOV word ptr [BP + -0xa],DS
1000:05ba  ff76f6               PUSH word ptr [BP + -0xa]
1000:05bd  9a7c003010           CALLF 0x1030:007c
1000:05c2  8946f8               MOV word ptr [BP + -0x8],AX
1000:05c5  837ef800             CMP word ptr [BP + -0x8],0x0
1000:05c9  7403                 JZ 0x1000:05ce
1000:05cb  e91800               JMP 0x1000:05e6
1000:05ce  b8fe00               MOV AX,0xfe
1000:05d1  8cda                 MOV DX,DS
1000:05d3  52                   PUSH DX
1000:05d4  50                   PUSH AX
1000:05d5  9a00000010           CALLF 0x1000:0000
1000:05da  83c404               ADD SP,0x4
1000:05dd  b80000               MOV AX,0x0
1000:05e0  ba0000               MOV DX,0x0
1000:05e3  e97501               JMP 0x1000:075b
1000:05e6  ff76f8               PUSH word ptr [BP + -0x8]
1000:05e9  ff7608               PUSH word ptr [BP + 0x8]
1000:05ec  ff7606               PUSH word ptr [BP + 0x6]
1000:05ef  9a8c003010           CALLF 0x1030:008c
1000:05f4  6a00                 PUSH 0x0
1000:05f6  6a04                 PUSH 0x4
1000:05f8  ff76f8               PUSH word ptr [BP + -0x8]
1000:05fb  9aec040010           CALLF 0x1000:04ec
1000:0600  83c406               ADD SP,0x6
1000:0603  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0606  ba0000               MOV DX,0x0
1000:0609  b91000               MOV CX,0x10
1000:060c  9a5e011810           CALLF 0x1018:015e
1000:0611  0d0000               OR AX,0x0
1000:0614  83ca00               OR DX,0x0
1000:0617  8946f2               MOV word ptr [BP + -0xe],AX
1000:061a  8956f4               MOV word ptr [BP + -0xc],DX
1000:061d  c45ef2               LES BX,[BP + -0xe]
1000:0620  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:0624  26ff37               PUSH word ptr ES:[BX]
1000:0627  ff7608               PUSH word ptr [BP + 0x8]
1000:062a  ff7606               PUSH word ptr [BP + 0x6]
1000:062d  b81901               MOV AX,0x119
1000:0630  8cda                 MOV DX,DS
1000:0632  52                   PUSH DX
1000:0633  50                   PUSH AX
1000:0634  8d46a0               LEA AX,[BP + -0x60]
1000:0637  8cd2                 MOV DX,SS
1000:0639  52                   PUSH DX
1000:063a  50                   PUSH AX
1000:063b  9aa8003010           CALLF 0x1030:00a8
1000:0640  83c410               ADD SP,0x10
1000:0643  8d46a0               LEA AX,[BP + -0x60]
1000:0646  8cd2                 MOV DX,SS
1000:0648  52                   PUSH DX
1000:0649  50                   PUSH AX
1000:064a  9a00000010           CALLF 0x1000:0000
1000:064f  83c404               ADD SP,0x4
1000:0652  ff76f8               PUSH word ptr [BP + -0x8]
1000:0655  c45ef2               LES BX,[BP + -0xe]
1000:0658  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:065c  26ff37               PUSH word ptr ES:[BX]
1000:065f  9a8c003010           CALLF 0x1030:008c
1000:0664  ff760c               PUSH word ptr [BP + 0xc]
1000:0667  ff760a               PUSH word ptr [BP + 0xa]
1000:066a  ff76f8               PUSH word ptr [BP + -0x8]
1000:066d  9aec040010           CALLF 0x1000:04ec
1000:0672  83c406               ADD SP,0x6
1000:0675  3d0000               CMP AX,0x0
1000:0678  7403                 JZ 0x1000:067d
1000:067a  e92000               JMP 0x1000:069d
1000:067d  6a00                 PUSH 0x0
1000:067f  6a01                 PUSH 0x1
1000:0681  ff76f8               PUSH word ptr [BP + -0x8]
1000:0684  9aec040010           CALLF 0x1000:04ec
1000:0689  83c406               ADD SP,0x6
1000:068c  ff76f8               PUSH word ptr [BP + -0x8]
1000:068f  9a80003010           CALLF 0x1030:0080
1000:0694  b80000               MOV AX,0x0
1000:0697  ba0000               MOV DX,0x0
1000:069a  e9be00               JMP 0x1000:075b
1000:069d  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:06a1  7303                 JNC 0x1000:06a6
1000:06a3  e93800               JMP 0x1000:06de
1000:06a6  7603                 JBE 0x1000:06ab
1000:06a8  e90900               JMP 0x1000:06b4
1000:06ab  837e0aff             CMP word ptr [BP + 0xa],-0x1
1000:06af  7703                 JA 0x1000:06b4
1000:06b1  e92a00               JMP 0x1000:06de
1000:06b4  ff76f8               PUSH word ptr [BP + -0x8]
1000:06b7  9a7c003010           CALLF 0x1030:007c
1000:06bc  8946fa               MOV word ptr [BP + -0x6],AX
1000:06bf  6a00                 PUSH 0x0
1000:06c1  6a04                 PUSH 0x4
1000:06c3  ff76f8               PUSH word ptr [BP + -0x8]
1000:06c6  9aec040010           CALLF 0x1000:04ec
1000:06cb  83c406               ADD SP,0x6
1000:06ce  ff76f8               PUSH word ptr [BP + -0x8]
1000:06d1  9a80003010           CALLF 0x1030:0080
1000:06d6  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:06db  e90b00               JMP 0x1000:06e9
1000:06de  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:06e1  8946fa               MOV word ptr [BP + -0x6],AX
1000:06e4  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:06e9  837efa00             CMP word ptr [BP + -0x6],0x0
1000:06ed  7403                 JZ 0x1000:06f2
1000:06ef  e90900               JMP 0x1000:06fb
1000:06f2  b80000               MOV AX,0x0
1000:06f5  ba0000               MOV DX,0x0
1000:06f8  e96000               JMP 0x1000:075b
1000:06fb  ff76fa               PUSH word ptr [BP + -0x6]
1000:06fe  9a98003010           CALLF 0x1030:0098
1000:0703  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:0706  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0709  8b5608               MOV DX,word ptr [BP + 0x8]
1000:070c  894704               MOV word ptr [BX + 0x4],AX
1000:070f  895706               MOV word ptr [BX + 0x6],DX
1000:0712  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:0715  ba0000               MOV DX,0x0
1000:0718  b91000               MOV CX,0x10
1000:071b  9a5e011810           CALLF 0x1018:015e
1000:0720  0d0000               OR AX,0x0
1000:0723  83ca00               OR DX,0x0
1000:0726  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:0729  8907                 MOV word ptr [BX],AX
1000:072b  895702               MOV word ptr [BX + 0x2],DX
1000:072e  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:0731  ff7702               PUSH word ptr [BX + 0x2]
1000:0734  ff37                 PUSH word ptr [BX]
1000:0736  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:0739  8cda                 MOV DX,DS
1000:073b  52                   PUSH DX
1000:073c  50                   PUSH AX
1000:073d  b84001               MOV AX,0x140
1000:0740  8cda                 MOV DX,DS
1000:0742  52                   PUSH DX
1000:0743  50                   PUSH AX
1000:0744  8d46a0               LEA AX,[BP + -0x60]
1000:0747  8cd2                 MOV DX,SS
1000:0749  52                   PUSH DX
1000:074a  50                   PUSH AX
1000:074b  9aa8003010           CALLF 0x1030:00a8
1000:0750  83c410               ADD SP,0x10
1000:0753  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:0756  8cda                 MOV DX,DS
1000:0758  e90000               JMP 0x1000:075b
1000:075b  5f                   POP DI
1000:075c  5e                   POP SI
1000:075d  8d66fe               LEA SP,[BP + -0x2]
1000:0760  1f                   POP DS
1000:0761  5d                   POP BP
1000:0762  4d                   DEC BP
1000:0763  cb                   RETF

; ==== FUNCTION FUN_1000_0764 entry=1000:0764 sig=undefined __cdecl16far FUN_1000_0764(undefined2 * param_1)
1000:0764  8cd8                 MOV AX,DS
1000:0766  90                   NOP
1000:0767  45                   INC BP
1000:0768  55                   PUSH BP
1000:0769  8bec                 MOV BP,SP
1000:076b  1e                   PUSH DS
1000:076c  8ed8                 MOV AX,DS
1000:076e  81ec0600             SUB SP,0x6
1000:0772  56                   PUSH SI
1000:0773  57                   PUSH DI
1000:0774  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0777  8b5608               MOV DX,word ptr [BP + 0x8]
1000:077a  8946fa               MOV word ptr [BP + -0x6],AX
1000:077d  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:0780  8cd9                 MOV CX,DS
1000:0782  8ec1                 MOV CX,ES
1000:0784  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:0788  9a9c003010           CALLF 0x1030:009c
1000:078d  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:0790  8cd9                 MOV CX,DS
1000:0792  8ec1                 MOV CX,ES
1000:0794  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:0798  9a80003010           CALLF 0x1030:0080
1000:079d  6a08                 PUSH 0x8
1000:079f  6a00                 PUSH 0x0
1000:07a1  ff76fa               PUSH word ptr [BP + -0x6]
1000:07a4  9afe001810           CALLF 0x1018:00fe
1000:07a9  83c406               ADD SP,0x6
1000:07ac  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:07af  a31000               MOV [0x10],AX
1000:07b2  5f                   POP DI
1000:07b3  5e                   POP SI
1000:07b4  8d66fe               LEA SP,[BP + -0x2]
1000:07b7  1f                   POP DS
1000:07b8  5d                   POP BP
1000:07b9  4d                   DEC BP
1000:07ba  cb                   RETF
; undefined 1 bytes at 1000:07bb

; ==== FUNCTION FUN_1000_07bc entry=1000:07bc sig=undefined __cdecl16far FUN_1000_07bc(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, uint param_6)
1000:07bc  8cd8                 MOV AX,DS
1000:07be  90                   NOP
1000:07bf  45                   INC BP
1000:07c0  55                   PUSH BP
1000:07c1  8bec                 MOV BP,SP
1000:07c3  1e                   PUSH DS
1000:07c4  8ed8                 MOV AX,DS
1000:07c6  81ec1200             SUB SP,0x12
1000:07ca  56                   PUSH SI
1000:07cb  57                   PUSH DI
1000:07cc  8b4606               MOV AX,word ptr [BP + 0x6]
1000:07cf  8b5608               MOV DX,word ptr [BP + 0x8]
1000:07d2  8946f4               MOV word ptr [BP + -0xc],AX
1000:07d5  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:07d8  8b460a               MOV AX,word ptr [BP + 0xa]
1000:07db  8b560c               MOV DX,word ptr [BP + 0xc]
1000:07de  894704               MOV word ptr [BX + 0x4],AX
1000:07e1  895706               MOV word ptr [BX + 0x6],DX
1000:07e4  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:07e7  8cd9                 MOV CX,DS
1000:07e9  8ec1                 MOV CX,ES
1000:07eb  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:07ef  8946fa               MOV word ptr [BP + -0x6],AX
1000:07f2  ff76fa               PUSH word ptr [BP + -0x6]
1000:07f5  9a9c003010           CALLF 0x1030:009c
1000:07fa  ff76fa               PUSH word ptr [BP + -0x6]
1000:07fd  ff760c               PUSH word ptr [BP + 0xc]
1000:0800  ff760a               PUSH word ptr [BP + 0xa]
1000:0803  9a8c003010           CALLF 0x1030:008c
1000:0808  6a00                 PUSH 0x0
1000:080a  6a04                 PUSH 0x4
1000:080c  ff76fa               PUSH word ptr [BP + -0x6]
1000:080f  9aec040010           CALLF 0x1000:04ec
1000:0814  83c406               ADD SP,0x6
1000:0817  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:081a  ba0000               MOV DX,0x0
1000:081d  b91000               MOV CX,0x10
1000:0820  9a5e011810           CALLF 0x1018:015e
1000:0825  0d0000               OR AX,0x0
1000:0828  83ca00               OR DX,0x0
1000:082b  8946f6               MOV word ptr [BP + -0xa],AX
1000:082e  8956f8               MOV word ptr [BP + -0x8],DX
1000:0831  ff76fa               PUSH word ptr [BP + -0x6]
1000:0834  c45ef6               LES BX,[BP + -0xa]
1000:0837  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:083b  26ff37               PUSH word ptr ES:[BX]
1000:083e  9a8c003010           CALLF 0x1030:008c
1000:0843  ff76fa               PUSH word ptr [BP + -0x6]
1000:0846  9a90003010           CALLF 0x1030:0090
1000:084b  8946ee               MOV word ptr [BP + -0x12],AX
1000:084e  8956f0               MOV word ptr [BP + -0x10],DX
1000:0851  837e1000             CMP word ptr [BP + 0x10],0x0
1000:0855  7603                 JBE 0x1000:085a
1000:0857  e92500               JMP 0x1000:087f
1000:085a  7303                 JNC 0x1000:085f
1000:085c  e90900               JMP 0x1000:0868
1000:085f  837e0eff             CMP word ptr [BP + 0xe],-0x1
1000:0863  7603                 JBE 0x1000:0868
1000:0865  e91700               JMP 0x1000:087f
1000:0868  837ef000             CMP word ptr [BP + -0x10],0x0
1000:086c  7303                 JNC 0x1000:0871
1000:086e  e96200               JMP 0x1000:08d3
1000:0871  7603                 JBE 0x1000:0876
1000:0873  e90900               JMP 0x1000:087f
1000:0876  837eeeff             CMP word ptr [BP + -0x12],-0x1
1000:087a  7703                 JA 0x1000:087f
1000:087c  e95400               JMP 0x1000:08d3
1000:087f  ff7610               PUSH word ptr [BP + 0x10]
1000:0882  ff760e               PUSH word ptr [BP + 0xe]
1000:0885  ff76fa               PUSH word ptr [BP + -0x6]
1000:0888  9aec040010           CALLF 0x1000:04ec
1000:088d  83c406               ADD SP,0x6
1000:0890  ff76fa               PUSH word ptr [BP + -0x6]
1000:0893  9a7c003010           CALLF 0x1030:007c
1000:0898  8946f2               MOV word ptr [BP + -0xe],AX
1000:089b  ff76f0               PUSH word ptr [BP + -0x10]
1000:089e  ff76ee               PUSH word ptr [BP + -0x12]
1000:08a1  ff76fa               PUSH word ptr [BP + -0x6]
1000:08a4  9aec040010           CALLF 0x1000:04ec
1000:08a9  83c406               ADD SP,0x6
1000:08ac  ff76fa               PUSH word ptr [BP + -0x6]
1000:08af  9a80003010           CALLF 0x1030:0080
1000:08b4  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:08b7  ba0000               MOV DX,0x0
1000:08ba  b91000               MOV CX,0x10
1000:08bd  9a5e011810           CALLF 0x1018:015e
1000:08c2  0d0000               OR AX,0x0
1000:08c5  83ca00               OR DX,0x0
1000:08c8  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:08cb  8907                 MOV word ptr [BX],AX
1000:08cd  895702               MOV word ptr [BX + 0x2],DX
1000:08d0  e91100               JMP 0x1000:08e4
1000:08d3  ff7610               PUSH word ptr [BP + 0x10]
1000:08d6  ff760e               PUSH word ptr [BP + 0xe]
1000:08d9  ff76fa               PUSH word ptr [BP + -0x6]
1000:08dc  9aec040010           CALLF 0x1000:04ec
1000:08e1  83c406               ADD SP,0x6
1000:08e4  ff76fa               PUSH word ptr [BP + -0x6]
1000:08e7  9a98003010           CALLF 0x1030:0098
1000:08ec  5f                   POP DI
1000:08ed  5e                   POP SI
1000:08ee  8d66fe               LEA SP,[BP + -0x2]
1000:08f1  1f                   POP DS
1000:08f2  5d                   POP BP
1000:08f3  4d                   DEC BP
1000:08f4  cb                   RETF
; undefined 1 bytes at 1000:08f5

; ==== FUNCTION FUN_1000_08f6 entry=1000:08f6 sig=undefined2 __cdecl16far FUN_1000_08f6(int param_1)
1000:08f6  8cd8                 MOV AX,DS
1000:08f8  90                   NOP
1000:08f9  45                   INC BP
1000:08fa  55                   PUSH BP
1000:08fb  8bec                 MOV BP,SP
1000:08fd  1e                   PUSH DS
1000:08fe  8ed8                 MOV AX,DS
1000:0900  81ec5600             SUB SP,0x56
1000:0904  56                   PUSH SI
1000:0905  57                   PUSH DI
1000:0906  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0909  8b5608               MOV DX,word ptr [BP + 0x8]
1000:090c  8946fa               MOV word ptr [BP + -0x6],AX
1000:090f  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:0912  ff7706               PUSH word ptr [BX + 0x6]
1000:0915  ff7704               PUSH word ptr [BX + 0x4]
1000:0918  ff7608               PUSH word ptr [BP + 0x8]
1000:091b  ff7606               PUSH word ptr [BP + 0x6]
1000:091e  b86301               MOV AX,0x163
1000:0921  8cda                 MOV DX,DS
1000:0923  52                   PUSH DX
1000:0924  50                   PUSH AX
1000:0925  8d46aa               LEA AX,[BP + -0x56]
1000:0928  8cd2                 MOV DX,SS
1000:092a  52                   PUSH DX
1000:092b  50                   PUSH AX
1000:092c  9aa8003010           CALLF 0x1030:00a8
1000:0931  83c410               ADD SP,0x10
1000:0934  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:0937  8b4704               MOV AX,word ptr [BX + 0x4]
1000:093a  8b5706               MOV DX,word ptr [BX + 0x6]
1000:093d  e90000               JMP 0x1000:0940
1000:0940  5f                   POP DI
1000:0941  5e                   POP SI
1000:0942  8d66fe               LEA SP,[BP + -0x2]
1000:0945  1f                   POP DS
1000:0946  5d                   POP BP
1000:0947  4d                   DEC BP
1000:0948  cb                   RETF
; undefined 1 bytes at 1000:0949

; ==== FUNCTION FUN_1000_094a entry=1000:094a sig=undefined2 __cdecl16far FUN_1000_094a(int param_1, int param_2)
1000:094a  8cd8                 MOV AX,DS
1000:094c  90                   NOP
1000:094d  45                   INC BP
1000:094e  55                   PUSH BP
1000:094f  8bec                 MOV BP,SP
1000:0951  1e                   PUSH DS
1000:0952  8ed8                 MOV AX,DS
1000:0954  81ec0800             SUB SP,0x8
1000:0958  56                   PUSH SI
1000:0959  57                   PUSH DI
1000:095a  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:095f  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:0964  e94e00               JMP 0x1000:09b5
1000:0967  b90300               MOV CX,0x3
1000:096a  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:096d  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0970  9a5e011810           CALLF 0x1018:015e
1000:0975  bb800c               MOV BX,0xc80
1000:0978  03d8                 ADD BX,AX
1000:097a  8b4606               MOV AX,word ptr [BP + 0x6]
1000:097d  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0980  394704               CMP word ptr [BX + 0x4],AX
1000:0983  7403                 JZ 0x1000:0988
1000:0985  e92500               JMP 0x1000:09ad
1000:0988  395706               CMP word ptr [BX + 0x6],DX
1000:098b  7403                 JZ 0x1000:0990
1000:098d  e91d00               JMP 0x1000:09ad
1000:0990  b90300               MOV CX,0x3
1000:0993  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0996  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0999  9a5e011810           CALLF 0x1018:015e
1000:099e  8bd8                 MOV BX,AX
1000:09a0  8bca                 MOV CX,DX
1000:09a2  8b87800c             MOV AX,word ptr [BX + 0xc80]
1000:09a6  8b97820c             MOV DX,word ptr [BX + 0xc82]
1000:09aa  e92900               JMP 0x1000:09d6
1000:09ad  8346f801             ADD word ptr [BP + -0x8],0x1
1000:09b1  8356fa00             ADC word ptr [BP + -0x6],0x0
1000:09b5  837efa00             CMP word ptr [BP + -0x6],0x0
1000:09b9  7303                 JNC 0x1000:09be
1000:09bb  e9a9ff               JMP 0x1000:0967
1000:09be  7603                 JBE 0x1000:09c3
1000:09c0  e90a00               JMP 0x1000:09cd
1000:09c3  817ef80010           CMP word ptr [BP + -0x8],0x1000
1000:09c8  7303                 JNC 0x1000:09cd
1000:09ca  e99aff               JMP 0x1000:0967
1000:09cd  b80000               MOV AX,0x0
1000:09d0  ba0000               MOV DX,0x0
1000:09d3  e90000               JMP 0x1000:09d6
1000:09d6  5f                   POP DI
1000:09d7  5e                   POP SI
1000:09d8  8d66fe               LEA SP,[BP + -0x2]
1000:09db  1f                   POP DS
1000:09dc  5d                   POP BP
1000:09dd  4d                   DEC BP
1000:09de  cb                   RETF
; undefined 1 bytes at 1000:09df

; ==== FUNCTION MYLOADLIBRARY16 entry=1000:09e0 sig=undefined __stdcall16far MYLOADLIBRARY16(undefined2 param_1)
1000:09e0  8cd8                 MOV AX,DS
1000:09e2  90                   NOP
1000:09e3  45                   INC BP
1000:09e4  55                   PUSH BP
1000:09e5  8bec                 MOV BP,SP
1000:09e7  1e                   PUSH DS
1000:09e8  8ed8                 MOV AX,DS
1000:09ea  81ec0400             SUB SP,0x4
1000:09ee  56                   PUSH SI
1000:09ef  57                   PUSH DI
1000:09f0  ff7608               PUSH word ptr [BP + 0x8]
1000:09f3  ff7606               PUSH word ptr [BP + 0x6]
1000:09f6  9a5c003010           CALLF 0x1030:005c
1000:09fb  e90000               JMP 0x1000:09fe
1000:09fe  5f                   POP DI
1000:09ff  5e                   POP SI
1000:0a00  8d66fe               LEA SP,[BP + -0x2]
1000:0a03  1f                   POP DS
1000:0a04  5d                   POP BP
1000:0a05  4d                   DEC BP
1000:0a06  ca0400               RETF 0x4
; undefined 1 bytes at 1000:0a09

; ==== FUNCTION THUNKFREELIBRARY16 entry=1000:0a0a sig=undefined2 __stdcall16far THUNKFREELIBRARY16(void)
1000:0a0a  8cd8                 MOV AX,DS
1000:0a0c  90                   NOP
1000:0a0d  45                   INC BP
1000:0a0e  55                   PUSH BP
1000:0a0f  8bec                 MOV BP,SP
1000:0a11  1e                   PUSH DS
1000:0a12  8ed8                 MOV AX,DS
1000:0a14  81ec0400             SUB SP,0x4
1000:0a18  56                   PUSH SI
1000:0a19  57                   PUSH DI
1000:0a1a  ff7606               PUSH word ptr [BP + 0x6]
1000:0a1d  9a60003010           CALLF 0x1030:0060
1000:0a22  b80000               MOV AX,0x0
1000:0a25  e90000               JMP 0x1000:0a28
1000:0a28  5f                   POP DI
1000:0a29  5e                   POP SI
1000:0a2a  8d66fe               LEA SP,[BP + -0x2]
1000:0a2d  1f                   POP DS
1000:0a2e  5d                   POP BP
1000:0a2f  4d                   DEC BP
1000:0a30  ca0200               RETF 0x2
; undefined 1 bytes at 1000:0a33

; ==== FUNCTION THUNKGETXMETHRESOURCE16 entry=1000:0a34 sig=undefined2 __stdcall16far THUNKGETXMETHRESOURCE16(void)
1000:0a34  8cd8                 MOV AX,DS
1000:0a36  90                   NOP
1000:0a37  45                   INC BP
1000:0a38  55                   PUSH BP
1000:0a39  8bec                 MOV BP,SP
1000:0a3b  1e                   PUSH DS
1000:0a3c  8ed8                 MOV AX,DS
1000:0a3e  81ec0800             SUB SP,0x8
1000:0a42  56                   PUSH SI
1000:0a43  57                   PUSH DI
1000:0a44  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0a47  8946f8               MOV word ptr [BP + -0x8],AX
1000:0a4a  ff76f8               PUSH word ptr [BP + -0x8]
1000:0a4d  b88d01               MOV AX,0x18d
1000:0a50  8cda                 MOV DX,DS
1000:0a52  52                   PUSH DX
1000:0a53  50                   PUSH AX
1000:0a54  6a00                 PUSH 0x0
1000:0a56  6a0a                 PUSH 0xa
1000:0a58  9a44003010           CALLF 0x1030:0044
1000:0a5d  8946fa               MOV word ptr [BP + -0x6],AX
1000:0a60  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:0a63  e90000               JMP 0x1000:0a66
1000:0a66  5f                   POP DI
1000:0a67  5e                   POP SI
1000:0a68  8d66fe               LEA SP,[BP + -0x2]
1000:0a6b  1f                   POP DS
1000:0a6c  5d                   POP BP
1000:0a6d  4d                   DEC BP
1000:0a6e  ca0200               RETF 0x2
; undefined 1 bytes at 1000:0a71

; ==== FUNCTION THUNKGETXMETHHANDLE16 entry=1000:0a72 sig=undefined __stdcall16far THUNKGETXMETHHANDLE16(undefined2 param_1)
1000:0a72  8cd8                 MOV AX,DS
1000:0a74  90                   NOP
1000:0a75  45                   INC BP
1000:0a76  55                   PUSH BP
1000:0a77  8bec                 MOV BP,SP
1000:0a79  1e                   PUSH DS
1000:0a7a  8ed8                 MOV AX,DS
1000:0a7c  81ec0600             SUB SP,0x6
1000:0a80  56                   PUSH SI
1000:0a81  57                   PUSH DI
1000:0a82  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0a85  8946fa               MOV word ptr [BP + -0x6],AX
1000:0a88  ff76fa               PUSH word ptr [BP + -0x6]
1000:0a8b  ff7606               PUSH word ptr [BP + 0x6]
1000:0a8e  9a48003010           CALLF 0x1030:0048
1000:0a93  e90000               JMP 0x1000:0a96
1000:0a96  5f                   POP DI
1000:0a97  5e                   POP SI
1000:0a98  8d66fe               LEA SP,[BP + -0x2]
1000:0a9b  1f                   POP DS
1000:0a9c  5d                   POP BP
1000:0a9d  4d                   DEC BP
1000:0a9e  ca0400               RETF 0x4
; undefined 1 bytes at 1000:0aa1

; ==== FUNCTION THUNKGETXMETHSIZE16 entry=1000:0aa2 sig=undefined __stdcall16far THUNKGETXMETHSIZE16(undefined2 param_1)
1000:0aa2  8cd8                 MOV AX,DS
1000:0aa4  90                   NOP
1000:0aa5  45                   INC BP
1000:0aa6  55                   PUSH BP
1000:0aa7  8bec                 MOV BP,SP
1000:0aa9  1e                   PUSH DS
1000:0aaa  8ed8                 MOV AX,DS
1000:0aac  81ec0400             SUB SP,0x4
1000:0ab0  56                   PUSH SI
1000:0ab1  57                   PUSH DI
1000:0ab2  ff7608               PUSH word ptr [BP + 0x8]
1000:0ab5  ff7606               PUSH word ptr [BP + 0x6]
1000:0ab8  9a54003010           CALLF 0x1030:0054
1000:0abd  e90000               JMP 0x1000:0ac0
1000:0ac0  5f                   POP DI
1000:0ac1  5e                   POP SI
1000:0ac2  8d66fe               LEA SP,[BP + -0x2]
1000:0ac5  1f                   POP DS
1000:0ac6  5d                   POP BP
1000:0ac7  4d                   DEC BP
1000:0ac8  ca0400               RETF 0x4
; undefined 1 bytes at 1000:0acb

; ==== FUNCTION THUNKGETXMETHDATA16 entry=1000:0acc sig=undefined2 __stdcall16far THUNKGETXMETHDATA16(int param_1)
1000:0acc  8cd8                 MOV AX,DS
1000:0ace  90                   NOP
1000:0acf  45                   INC BP
1000:0ad0  55                   PUSH BP
1000:0ad1  8bec                 MOV BP,SP
1000:0ad3  1e                   PUSH DS
1000:0ad4  8ed8                 MOV AX,DS
1000:0ad6  81ec0400             SUB SP,0x4
1000:0ada  56                   PUSH SI
1000:0adb  57                   PUSH DI
1000:0adc  837e0600             CMP word ptr [BP + 0x6],0x0
1000:0ae0  7403                 JZ 0x1000:0ae5
1000:0ae2  e90900               JMP 0x1000:0aee
1000:0ae5  b80000               MOV AX,0x0
1000:0ae8  ba0000               MOV DX,0x0
1000:0aeb  e90b00               JMP 0x1000:0af9
1000:0aee  ff7606               PUSH word ptr [BP + 0x6]
1000:0af1  9a4c003010           CALLF 0x1030:004c
1000:0af6  e90000               JMP 0x1000:0af9
1000:0af9  5f                   POP DI
1000:0afa  5e                   POP SI
1000:0afb  8d66fe               LEA SP,[BP + -0x2]
1000:0afe  1f                   POP DS
1000:0aff  5d                   POP BP
1000:0b00  4d                   DEC BP
1000:0b01  ca0200               RETF 0x2

; ==== FUNCTION THUNKFREEXMETHHANDLE16 entry=1000:0b04 sig=undefined2 __stdcall16far THUNKFREEXMETHHANDLE16(int param_1)
1000:0b04  8cd8                 MOV AX,DS
1000:0b06  90                   NOP
1000:0b07  45                   INC BP
1000:0b08  55                   PUSH BP
1000:0b09  8bec                 MOV BP,SP
1000:0b0b  1e                   PUSH DS
1000:0b0c  8ed8                 MOV AX,DS
1000:0b0e  81ec0400             SUB SP,0x4
1000:0b12  56                   PUSH SI
1000:0b13  57                   PUSH DI
1000:0b14  837e0600             CMP word ptr [BP + 0x6],0x0
1000:0b18  7503                 JNZ 0x1000:0b1d
1000:0b1a  e91000               JMP 0x1000:0b2d
1000:0b1d  ff7606               PUSH word ptr [BP + 0x6]
1000:0b20  9a2c003010           CALLF 0x1030:002c
1000:0b25  ff7606               PUSH word ptr [BP + 0x6]
1000:0b28  9a50003010           CALLF 0x1030:0050
1000:0b2d  b80000               MOV AX,0x0
1000:0b30  e90000               JMP 0x1000:0b33
1000:0b33  5f                   POP DI
1000:0b34  5e                   POP SI
1000:0b35  8d66fe               LEA SP,[BP + -0x2]
1000:0b38  1f                   POP DS
1000:0b39  5d                   POP BP
1000:0b3a  4d                   DEC BP
1000:0b3b  ca0200               RETF 0x2

; ==== FUNCTION THUNKGETXOBJECTPROCADDRESS16 entry=1000:0b3e sig=undefined __stdcall16far THUNKGETXOBJECTPROCADDRESS16(undefined2 param_1, undefined2 param_2)
1000:0b3e  8cd8                 MOV AX,DS
1000:0b40  90                   NOP
1000:0b41  45                   INC BP
1000:0b42  55                   PUSH BP
1000:0b43  8bec                 MOV BP,SP
1000:0b45  1e                   PUSH DS
1000:0b46  8ed8                 MOV AX,DS
1000:0b48  81ec0400             SUB SP,0x4
1000:0b4c  56                   PUSH SI
1000:0b4d  57                   PUSH DI
1000:0b4e  ff760a               PUSH word ptr [BP + 0xa]
1000:0b51  ff7608               PUSH word ptr [BP + 0x8]
1000:0b54  ff7606               PUSH word ptr [BP + 0x6]
1000:0b57  9a40003010           CALLF 0x1030:0040
1000:0b5c  e90000               JMP 0x1000:0b5f
1000:0b5f  5f                   POP DI
1000:0b60  5e                   POP SI
1000:0b61  8d66fe               LEA SP,[BP + -0x2]
1000:0b64  1f                   POP DS
1000:0b65  5d                   POP BP
1000:0b66  4d                   DEC BP
1000:0b67  ca0600               RETF 0x6

; ==== FUNCTION XXOBJ_DISPOSE16 entry=1000:0b6a sig=undefined __stdcall16far XXOBJ_DISPOSE16(int param_1)
1000:0b6a  8cd8                 MOV AX,DS
1000:0b6c  90                   NOP
1000:0b6d  45                   INC BP
1000:0b6e  55                   PUSH BP
1000:0b6f  8bec                 MOV BP,SP
1000:0b71  1e                   PUSH DS
1000:0b72  8ed8                 MOV AX,DS
1000:0b74  81ec0c00             SUB SP,0xc
1000:0b78  56                   PUSH SI
1000:0b79  57                   PUSH DI
1000:0b7a  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0b7d  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0b80  8946f4               MOV word ptr [BP + -0xc],AX
1000:0b83  8956f6               MOV word ptr [BP + -0xa],DX
1000:0b86  ff76f6               PUSH word ptr [BP + -0xa]
1000:0b89  ff76f4               PUSH word ptr [BP + -0xc]
1000:0b8c  9af6080010           CALLF 0x1000:08f6
1000:0b91  83c404               ADD SP,0x4
1000:0b94  8946f8               MOV word ptr [BP + -0x8],AX
1000:0b97  8956fa               MOV word ptr [BP + -0x6],DX
1000:0b9a  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0b9d  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0ba0  52                   PUSH DX
1000:0ba1  50                   PUSH AX
1000:0ba2  9aa2001010           CALLF 0x1010:00a2
1000:0ba7  5f                   POP DI
1000:0ba8  5e                   POP SI
1000:0ba9  8d66fe               LEA SP,[BP + -0x2]
1000:0bac  1f                   POP DS
1000:0bad  5d                   POP BP
1000:0bae  4d                   DEC BP
1000:0baf  ca0400               RETF 0x4

; ==== FUNCTION XMEM_NEW16 entry=1000:0bb2 sig=undefined2 * __stdcall16far XMEM_NEW16(undefined2 param_1, undefined2 param_2, uint param_3)
1000:0bb2  8cd8                 MOV AX,DS
1000:0bb4  90                   NOP
1000:0bb5  45                   INC BP
1000:0bb6  55                   PUSH BP
1000:0bb7  8bec                 MOV BP,SP
1000:0bb9  1e                   PUSH DS
1000:0bba  8ed8                 MOV AX,DS
1000:0bbc  81ec0c00             SUB SP,0xc
1000:0bc0  56                   PUSH SI
1000:0bc1  57                   PUSH DI
1000:0bc2  b89801               MOV AX,0x198
1000:0bc5  8cda                 MOV DX,DS
1000:0bc7  52                   PUSH DX
1000:0bc8  50                   PUSH AX
1000:0bc9  9a00000010           CALLF 0x1000:0000
1000:0bce  83c404               ADD SP,0x4
1000:0bd1  ff760a               PUSH word ptr [BP + 0xa]
1000:0bd4  ff7608               PUSH word ptr [BP + 0x8]
1000:0bd7  ff7606               PUSH word ptr [BP + 0x6]
1000:0bda  9a9d001010           CALLF 0x1010:009d
1000:0bdf  8946f8               MOV word ptr [BP + -0x8],AX
1000:0be2  8956fa               MOV word ptr [BP + -0x6],DX
1000:0be5  837ef800             CMP word ptr [BP + -0x8],0x0
1000:0be9  7403                 JZ 0x1000:0bee
1000:0beb  e91200               JMP 0x1000:0c00
1000:0bee  837efa00             CMP word ptr [BP + -0x6],0x0
1000:0bf2  7403                 JZ 0x1000:0bf7
1000:0bf4  e90900               JMP 0x1000:0c00
1000:0bf7  b80000               MOV AX,0x0
1000:0bfa  ba0000               MOV DX,0x0
1000:0bfd  e94d00               JMP 0x1000:0c4d
1000:0c00  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0c03  8b560a               MOV DX,word ptr [BP + 0xa]
1000:0c06  52                   PUSH DX
1000:0c07  50                   PUSH AX
1000:0c08  ff76fa               PUSH word ptr [BP + -0x6]
1000:0c0b  ff76f8               PUSH word ptr [BP + -0x8]
1000:0c0e  9a4e050010           CALLF 0x1000:054e
1000:0c13  83c408               ADD SP,0x8
1000:0c16  8946f4               MOV word ptr [BP + -0xc],AX
1000:0c19  8956f6               MOV word ptr [BP + -0xa],DX
1000:0c1c  837ef400             CMP word ptr [BP + -0xc],0x0
1000:0c20  7403                 JZ 0x1000:0c25
1000:0c22  e91f00               JMP 0x1000:0c44
1000:0c25  837ef600             CMP word ptr [BP + -0xa],0x0
1000:0c29  7403                 JZ 0x1000:0c2e
1000:0c2b  e91600               JMP 0x1000:0c44
1000:0c2e  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0c31  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0c34  52                   PUSH DX
1000:0c35  50                   PUSH AX
1000:0c36  9a98001010           CALLF 0x1010:0098
1000:0c3b  b80000               MOV AX,0x0
1000:0c3e  ba0000               MOV DX,0x0
1000:0c41  e90900               JMP 0x1000:0c4d
1000:0c44  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:0c47  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:0c4a  e90000               JMP 0x1000:0c4d
1000:0c4d  5f                   POP DI
1000:0c4e  5e                   POP SI
1000:0c4f  8d66fe               LEA SP,[BP + -0x2]
1000:0c52  1f                   POP DS
1000:0c53  5d                   POP BP
1000:0c54  4d                   DEC BP
1000:0c55  ca0600               RETF 0x6

; ==== FUNCTION XMEM_DISPOSE16 entry=1000:0c58 sig=undefined __stdcall16far XMEM_DISPOSE16(undefined2 * param_1)
1000:0c58  8cd8                 MOV AX,DS
1000:0c5a  90                   NOP
1000:0c5b  45                   INC BP
1000:0c5c  55                   PUSH BP
1000:0c5d  8bec                 MOV BP,SP
1000:0c5f  1e                   PUSH DS
1000:0c60  8ed8                 MOV AX,DS
1000:0c62  81ec0c00             SUB SP,0xc
1000:0c66  56                   PUSH SI
1000:0c67  57                   PUSH DI
1000:0c68  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0c6b  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0c6e  8946f4               MOV word ptr [BP + -0xc],AX
1000:0c71  8956f6               MOV word ptr [BP + -0xa],DX
1000:0c74  b8ae01               MOV AX,0x1ae
1000:0c77  8cda                 MOV DX,DS
1000:0c79  52                   PUSH DX
1000:0c7a  50                   PUSH AX
1000:0c7b  9a00000010           CALLF 0x1000:0000
1000:0c80  83c404               ADD SP,0x4
1000:0c83  ff76f6               PUSH word ptr [BP + -0xa]
1000:0c86  ff76f4               PUSH word ptr [BP + -0xc]
1000:0c89  9af6080010           CALLF 0x1000:08f6
1000:0c8e  83c404               ADD SP,0x4
1000:0c91  8946f8               MOV word ptr [BP + -0x8],AX
1000:0c94  8956fa               MOV word ptr [BP + -0x6],DX
1000:0c97  837ef800             CMP word ptr [BP + -0x8],0x0
1000:0c9b  7403                 JZ 0x1000:0ca0
1000:0c9d  e90c00               JMP 0x1000:0cac
1000:0ca0  837efa00             CMP word ptr [BP + -0x6],0x0
1000:0ca4  7403                 JZ 0x1000:0ca9
1000:0ca6  e90300               JMP 0x1000:0cac
1000:0ca9  e91b00               JMP 0x1000:0cc7
1000:0cac  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0caf  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0cb2  52                   PUSH DX
1000:0cb3  50                   PUSH AX
1000:0cb4  9a98001010           CALLF 0x1010:0098
1000:0cb9  ff76f6               PUSH word ptr [BP + -0xa]
1000:0cbc  ff76f4               PUSH word ptr [BP + -0xc]
1000:0cbf  9a64070010           CALLF 0x1000:0764
1000:0cc4  83c404               ADD SP,0x4
1000:0cc7  5f                   POP DI
1000:0cc8  5e                   POP SI
1000:0cc9  8d66fe               LEA SP,[BP + -0x2]
1000:0ccc  1f                   POP DS
1000:0ccd  5d                   POP BP
1000:0cce  4d                   DEC BP
1000:0ccf  ca0400               RETF 0x4

; ==== FUNCTION XMEM_SETSIZE16 entry=1000:0cd2 sig=undefined2 * __stdcall16far XMEM_SETSIZE16(undefined2 param_1, uint param_2, undefined2 * param_3, undefined2 param_4)
1000:0cd2  8cd8                 MOV AX,DS
1000:0cd4  90                   NOP
1000:0cd5  45                   INC BP
1000:0cd6  55                   PUSH BP
1000:0cd7  8bec                 MOV BP,SP
1000:0cd9  1e                   PUSH DS
1000:0cda  8ed8                 MOV AX,DS
1000:0cdc  81ec0c00             SUB SP,0xc
1000:0ce0  56                   PUSH SI
1000:0ce1  57                   PUSH DI
1000:0ce2  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0ce5  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0ce8  8946f4               MOV word ptr [BP + -0xc],AX
1000:0ceb  8956f6               MOV word ptr [BP + -0xa],DX
1000:0cee  b8c801               MOV AX,0x1c8
1000:0cf1  8cda                 MOV DX,DS
1000:0cf3  52                   PUSH DX
1000:0cf4  50                   PUSH AX
1000:0cf5  9a00000010           CALLF 0x1000:0000
1000:0cfa  83c404               ADD SP,0x4
1000:0cfd  ff76f6               PUSH word ptr [BP + -0xa]
1000:0d00  ff76f4               PUSH word ptr [BP + -0xc]
1000:0d03  9af6080010           CALLF 0x1000:08f6
1000:0d08  83c404               ADD SP,0x4
1000:0d0b  8946f8               MOV word ptr [BP + -0x8],AX
1000:0d0e  8956fa               MOV word ptr [BP + -0x6],DX
1000:0d11  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0d14  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0d17  52                   PUSH DX
1000:0d18  50                   PUSH AX
1000:0d19  ff7608               PUSH word ptr [BP + 0x8]
1000:0d1c  ff7606               PUSH word ptr [BP + 0x6]
1000:0d1f  9a93001010           CALLF 0x1010:0093
1000:0d24  8946f8               MOV word ptr [BP + -0x8],AX
1000:0d27  8956fa               MOV word ptr [BP + -0x6],DX
1000:0d2a  837ef800             CMP word ptr [BP + -0x8],0x0
1000:0d2e  7403                 JZ 0x1000:0d33
1000:0d30  e91200               JMP 0x1000:0d45
1000:0d33  837efa00             CMP word ptr [BP + -0x6],0x0
1000:0d37  7403                 JZ 0x1000:0d3c
1000:0d39  e90900               JMP 0x1000:0d45
1000:0d3c  b80000               MOV AX,0x0
1000:0d3f  ba0000               MOV DX,0x0
1000:0d42  e92500               JMP 0x1000:0d6a
1000:0d45  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0d48  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0d4b  52                   PUSH DX
1000:0d4c  50                   PUSH AX
1000:0d4d  ff76fa               PUSH word ptr [BP + -0x6]
1000:0d50  ff76f8               PUSH word ptr [BP + -0x8]
1000:0d53  ff76f6               PUSH word ptr [BP + -0xa]
1000:0d56  ff76f4               PUSH word ptr [BP + -0xc]
1000:0d59  9abc070010           CALLF 0x1000:07bc
1000:0d5e  83c40c               ADD SP,0xc
1000:0d61  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:0d64  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:0d67  e90000               JMP 0x1000:0d6a
1000:0d6a  5f                   POP DI
1000:0d6b  5e                   POP SI
1000:0d6c  8d66fe               LEA SP,[BP + -0x2]
1000:0d6f  1f                   POP DS
1000:0d70  5d                   POP BP
1000:0d71  4d                   DEC BP
1000:0d72  ca0800               RETF 0x8
; undefined 1 bytes at 1000:0d75

; ==== FUNCTION XMEM_GETSIZE16 entry=1000:0d76 sig=undefined __stdcall16far XMEM_GETSIZE16(int param_1)
1000:0d76  8cd8                 MOV AX,DS
1000:0d78  90                   NOP
1000:0d79  45                   INC BP
1000:0d7a  55                   PUSH BP
1000:0d7b  8bec                 MOV BP,SP
1000:0d7d  1e                   PUSH DS
1000:0d7e  8ed8                 MOV AX,DS
1000:0d80  81ec0c00             SUB SP,0xc
1000:0d84  56                   PUSH SI
1000:0d85  57                   PUSH DI
1000:0d86  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0d89  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0d8c  8946f4               MOV word ptr [BP + -0xc],AX
1000:0d8f  8956f6               MOV word ptr [BP + -0xa],DX
1000:0d92  b8e201               MOV AX,0x1e2
1000:0d95  8cda                 MOV DX,DS
1000:0d97  52                   PUSH DX
1000:0d98  50                   PUSH AX
1000:0d99  9a00000010           CALLF 0x1000:0000
1000:0d9e  83c404               ADD SP,0x4
1000:0da1  ff76f6               PUSH word ptr [BP + -0xa]
1000:0da4  ff76f4               PUSH word ptr [BP + -0xc]
1000:0da7  9af6080010           CALLF 0x1000:08f6
1000:0dac  83c404               ADD SP,0x4
1000:0daf  8946f8               MOV word ptr [BP + -0x8],AX
1000:0db2  8956fa               MOV word ptr [BP + -0x6],DX
1000:0db5  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0db8  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0dbb  52                   PUSH DX
1000:0dbc  50                   PUSH AX
1000:0dbd  9a8e001010           CALLF 0x1010:008e
1000:0dc2  e90000               JMP 0x1000:0dc5
1000:0dc5  5f                   POP DI
1000:0dc6  5e                   POP SI
1000:0dc7  8d66fe               LEA SP,[BP + -0x2]
1000:0dca  1f                   POP DS
1000:0dcb  5d                   POP BP
1000:0dcc  4d                   DEC BP
1000:0dcd  ca0400               RETF 0x4

; ==== FUNCTION XMEM_LOCK16 entry=1000:0dd0 sig=undefined4 __stdcall16far XMEM_LOCK16(undefined2 * param_1, undefined2 param_2)
1000:0dd0  8cd8                 MOV AX,DS
1000:0dd2  90                   NOP
1000:0dd3  45                   INC BP
1000:0dd4  55                   PUSH BP
1000:0dd5  8bec                 MOV BP,SP
1000:0dd7  1e                   PUSH DS
1000:0dd8  8ed8                 MOV AX,DS
1000:0dda  81ec1401             SUB SP,0x114
1000:0dde  56                   PUSH SI
1000:0ddf  57                   PUSH DI
1000:0de0  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0de3  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0de6  8986ecfe             MOV word ptr [BP + 0xfeec],AX
1000:0dea  8996eefe             MOV word ptr [BP + 0xfeee],DX
1000:0dee  c746f40000           MOV word ptr [BP + -0xc],0x0
1000:0df3  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:0df8  b8fc01               MOV AX,0x1fc
1000:0dfb  8cda                 MOV DX,DS
1000:0dfd  52                   PUSH DX
1000:0dfe  50                   PUSH AX
1000:0dff  9a00000010           CALLF 0x1000:0000
1000:0e04  83c404               ADD SP,0x4
1000:0e07  ffb6eefe             PUSH word ptr [BP + 0xfeee]
1000:0e0b  ffb6ecfe             PUSH word ptr [BP + 0xfeec]
1000:0e0f  9af6080010           CALLF 0x1000:08f6
1000:0e14  83c404               ADD SP,0x4
1000:0e17  8946f8               MOV word ptr [BP + -0x8],AX
1000:0e1a  8956fa               MOV word ptr [BP + -0x6],DX
1000:0e1d  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0e20  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0e23  52                   PUSH DX
1000:0e24  50                   PUSH AX
1000:0e25  9a89001010           CALLF 0x1010:0089
1000:0e2a  8946f4               MOV word ptr [BP + -0xc],AX
1000:0e2d  8956f6               MOV word ptr [BP + -0xa],DX
1000:0e30  8b86ecfe             MOV AX,word ptr [BP + 0xfeec]
1000:0e34  8b96eefe             MOV DX,word ptr [BP + 0xfeee]
1000:0e38  8946f0               MOV word ptr [BP + -0x10],AX
1000:0e3b  8956f2               MOV word ptr [BP + -0xe],DX
1000:0e3e  c45ef0               LES BX,[BP + -0x10]
1000:0e41  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:0e45  9a90003010           CALLF 0x1030:0090
1000:0e4a  52                   PUSH DX
1000:0e4b  50                   PUSH AX
1000:0e4c  c45ef0               LES BX,[BP + -0x10]
1000:0e4f  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:0e53  9a88003010           CALLF 0x1030:0088
1000:0e58  52                   PUSH DX
1000:0e59  50                   PUSH AX
1000:0e5a  c45ef0               LES BX,[BP + -0x10]
1000:0e5d  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:0e61  26ff37               PUSH word ptr ES:[BX]
1000:0e64  ffb6eefe             PUSH word ptr [BP + 0xfeee]
1000:0e68  ffb6ecfe             PUSH word ptr [BP + 0xfeec]
1000:0e6c  ff76f6               PUSH word ptr [BP + -0xa]
1000:0e6f  ff76f4               PUSH word ptr [BP + -0xc]
1000:0e72  ff76fa               PUSH word ptr [BP + -0x6]
1000:0e75  ff76f8               PUSH word ptr [BP + -0x8]
1000:0e78  b81302               MOV AX,0x213
1000:0e7b  8cda                 MOV DX,DS
1000:0e7d  52                   PUSH DX
1000:0e7e  50                   PUSH AX
1000:0e7f  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:0e83  8cd2                 MOV DX,SS
1000:0e85  52                   PUSH DX
1000:0e86  50                   PUSH AX
1000:0e87  9aa8003010           CALLF 0x1030:00a8
1000:0e8c  83c420               ADD SP,0x20
1000:0e8f  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:0e93  8cd2                 MOV DX,SS
1000:0e95  52                   PUSH DX
1000:0e96  50                   PUSH AX
1000:0e97  9a00000010           CALLF 0x1000:0000
1000:0e9c  83c404               ADD SP,0x4
1000:0e9f  c45ef0               LES BX,[BP + -0x10]
1000:0ea2  268b07               MOV AX,word ptr ES:[BX]
1000:0ea5  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:0ea9  e90000               JMP 0x1000:0eac
1000:0eac  5f                   POP DI
1000:0ead  5e                   POP SI
1000:0eae  8d66fe               LEA SP,[BP + -0x2]
1000:0eb1  1f                   POP DS
1000:0eb2  5d                   POP BP
1000:0eb3  4d                   DEC BP
1000:0eb4  ca0400               RETF 0x4
; undefined 1 bytes at 1000:0eb7

; ==== FUNCTION XMEM_UNLOCK16 entry=1000:0eb8 sig=undefined __stdcall16far XMEM_UNLOCK16(int param_1)
1000:0eb8  8cd8                 MOV AX,DS
1000:0eba  90                   NOP
1000:0ebb  45                   INC BP
1000:0ebc  55                   PUSH BP
1000:0ebd  8bec                 MOV BP,SP
1000:0ebf  1e                   PUSH DS
1000:0ec0  8ed8                 MOV AX,DS
1000:0ec2  81ec0c00             SUB SP,0xc
1000:0ec6  56                   PUSH SI
1000:0ec7  57                   PUSH DI
1000:0ec8  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0ecb  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0ece  8946f4               MOV word ptr [BP + -0xc],AX
1000:0ed1  8956f6               MOV word ptr [BP + -0xa],DX
1000:0ed4  b85d02               MOV AX,0x25d
1000:0ed7  8cda                 MOV DX,DS
1000:0ed9  52                   PUSH DX
1000:0eda  50                   PUSH AX
1000:0edb  9a00000010           CALLF 0x1000:0000
1000:0ee0  83c404               ADD SP,0x4
1000:0ee3  ff76f6               PUSH word ptr [BP + -0xa]
1000:0ee6  ff76f4               PUSH word ptr [BP + -0xc]
1000:0ee9  9af6080010           CALLF 0x1000:08f6
1000:0eee  83c404               ADD SP,0x4
1000:0ef1  8946f8               MOV word ptr [BP + -0x8],AX
1000:0ef4  8956fa               MOV word ptr [BP + -0x6],DX
1000:0ef7  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0efa  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0efd  52                   PUSH DX
1000:0efe  50                   PUSH AX
1000:0eff  9a84001010           CALLF 0x1010:0084
1000:0f04  5f                   POP DI
1000:0f05  5e                   POP SI
1000:0f06  8d66fe               LEA SP,[BP + -0x2]
1000:0f09  1f                   POP DS
1000:0f0a  5d                   POP BP
1000:0f0b  4d                   DEC BP
1000:0f0c  ca0400               RETF 0x4
; undefined 1 bytes at 1000:0f0f

; ==== FUNCTION XMEM_CLONE16 entry=1000:0f10 sig=undefined2 * __stdcall16far XMEM_CLONE16(int param_1)
1000:0f10  8cd8                 MOV AX,DS
1000:0f12  90                   NOP
1000:0f13  45                   INC BP
1000:0f14  55                   PUSH BP
1000:0f15  8bec                 MOV BP,SP
1000:0f17  1e                   PUSH DS
1000:0f18  8ed8                 MOV AX,DS
1000:0f1a  81ec1400             SUB SP,0x14
1000:0f1e  56                   PUSH SI
1000:0f1f  57                   PUSH DI
1000:0f20  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0f23  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0f26  8946ec               MOV word ptr [BP + -0x14],AX
1000:0f29  8956ee               MOV word ptr [BP + -0x12],DX
1000:0f2c  b87602               MOV AX,0x276
1000:0f2f  8cda                 MOV DX,DS
1000:0f31  52                   PUSH DX
1000:0f32  50                   PUSH AX
1000:0f33  9a00000010           CALLF 0x1000:0000
1000:0f38  83c404               ADD SP,0x4
1000:0f3b  ff76ee               PUSH word ptr [BP + -0x12]
1000:0f3e  ff76ec               PUSH word ptr [BP + -0x14]
1000:0f41  9af6080010           CALLF 0x1000:08f6
1000:0f46  83c404               ADD SP,0x4
1000:0f49  8946f8               MOV word ptr [BP + -0x8],AX
1000:0f4c  8956fa               MOV word ptr [BP + -0x6],DX
1000:0f4f  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0f52  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0f55  52                   PUSH DX
1000:0f56  50                   PUSH AX
1000:0f57  9a7f001010           CALLF 0x1010:007f
1000:0f5c  8946f4               MOV word ptr [BP + -0xc],AX
1000:0f5f  8956f6               MOV word ptr [BP + -0xa],DX
1000:0f62  837ef400             CMP word ptr [BP + -0xc],0x0
1000:0f66  7403                 JZ 0x1000:0f6b
1000:0f68  e91200               JMP 0x1000:0f7d
1000:0f6b  837ef600             CMP word ptr [BP + -0xa],0x0
1000:0f6f  7403                 JZ 0x1000:0f74
1000:0f71  e90900               JMP 0x1000:0f7d
1000:0f74  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:0f77  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:0f7a  e92c00               JMP 0x1000:0fa9
1000:0f7d  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:0f80  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:0f83  52                   PUSH DX
1000:0f84  50                   PUSH AX
1000:0f85  9a8e001010           CALLF 0x1010:008e
1000:0f8a  52                   PUSH DX
1000:0f8b  50                   PUSH AX
1000:0f8c  ff76f6               PUSH word ptr [BP + -0xa]
1000:0f8f  ff76f4               PUSH word ptr [BP + -0xc]
1000:0f92  9a4e050010           CALLF 0x1000:054e
1000:0f97  83c408               ADD SP,0x8
1000:0f9a  8946f0               MOV word ptr [BP + -0x10],AX
1000:0f9d  8956f2               MOV word ptr [BP + -0xe],DX
1000:0fa0  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:0fa3  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:0fa6  e90000               JMP 0x1000:0fa9
1000:0fa9  5f                   POP DI
1000:0faa  5e                   POP SI
1000:0fab  8d66fe               LEA SP,[BP + -0x2]
1000:0fae  1f                   POP DS
1000:0faf  5d                   POP BP
1000:0fb0  4d                   DEC BP
1000:0fb1  ca0400               RETF 0x4

; ==== FUNCTION XMEM_APPENDPTR16 entry=1000:0fb4 sig=undefined2 * __stdcall16far XMEM_APPENDPTR16(void)
1000:0fb4  8cd8                 MOV AX,DS
1000:0fb6  90                   NOP
1000:0fb7  45                   INC BP
1000:0fb8  55                   PUSH BP
1000:0fb9  8bec                 MOV BP,SP
1000:0fbb  1e                   PUSH DS
1000:0fbc  8ed8                 MOV AX,DS
1000:0fbe  81ec0c00             SUB SP,0xc
1000:0fc2  56                   PUSH SI
1000:0fc3  57                   PUSH DI
1000:0fc4  8b460e               MOV AX,word ptr [BP + 0xe]
1000:0fc7  8b5610               MOV DX,word ptr [BP + 0x10]
1000:0fca  8946f4               MOV word ptr [BP + -0xc],AX
1000:0fcd  8956f6               MOV word ptr [BP + -0xa],DX
1000:0fd0  b88e02               MOV AX,0x28e
1000:0fd3  8cda                 MOV DX,DS
1000:0fd5  52                   PUSH DX
1000:0fd6  50                   PUSH AX
1000:0fd7  9a00000010           CALLF 0x1000:0000
1000:0fdc  83c404               ADD SP,0x4
1000:0fdf  ff76f6               PUSH word ptr [BP + -0xa]
1000:0fe2  ff76f4               PUSH word ptr [BP + -0xc]
1000:0fe5  9af6080010           CALLF 0x1000:08f6
1000:0fea  83c404               ADD SP,0x4
1000:0fed  8946f8               MOV word ptr [BP + -0x8],AX
1000:0ff0  8956fa               MOV word ptr [BP + -0x6],DX
1000:0ff3  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0ff6  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0ff9  52                   PUSH DX
1000:0ffa  50                   PUSH AX
1000:0ffb  ff760c               PUSH word ptr [BP + 0xc]
1000:0ffe  ff760a               PUSH word ptr [BP + 0xa]
1000:1001  ff7608               PUSH word ptr [BP + 0x8]
1000:1004  ff7606               PUSH word ptr [BP + 0x6]
1000:1007  9a7a001010           CALLF 0x1010:007a
1000:100c  8946f8               MOV word ptr [BP + -0x8],AX
1000:100f  8956fa               MOV word ptr [BP + -0x6],DX
1000:1012  837ef800             CMP word ptr [BP + -0x8],0x0
1000:1016  7403                 JZ 0x1000:101b
1000:1018  e90900               JMP 0x1000:1024
1000:101b  837efa00             CMP word ptr [BP + -0x6],0x0
1000:101f  7503                 JNZ 0x1000:1024
1000:1021  e92c00               JMP 0x1000:1050
1000:1024  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:1027  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:102a  52                   PUSH DX
1000:102b  50                   PUSH AX
1000:102c  9a8e001010           CALLF 0x1010:008e
1000:1031  52                   PUSH DX
1000:1032  50                   PUSH AX
1000:1033  ff76fa               PUSH word ptr [BP + -0x6]
1000:1036  ff76f8               PUSH word ptr [BP + -0x8]
1000:1039  ff76f6               PUSH word ptr [BP + -0xa]
1000:103c  ff76f4               PUSH word ptr [BP + -0xc]
1000:103f  9abc070010           CALLF 0x1000:07bc
1000:1044  83c40c               ADD SP,0xc
1000:1047  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:104a  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:104d  e90900               JMP 0x1000:1059
1000:1050  b80000               MOV AX,0x0
1000:1053  ba0000               MOV DX,0x0
1000:1056  e90000               JMP 0x1000:1059
1000:1059  5f                   POP DI
1000:105a  5e                   POP SI
1000:105b  8d66fe               LEA SP,[BP + -0x2]
1000:105e  1f                   POP DS
1000:105f  5d                   POP BP
1000:1060  4d                   DEC BP
1000:1061  ca0c00               RETF 0xc

; ==== FUNCTION XMEM_EQUAL16 entry=1000:1064 sig=undefined __stdcall16far XMEM_EQUAL16(int param_1, undefined2 param_2, int param_3)
1000:1064  8cd8                 MOV AX,DS
1000:1066  90                   NOP
1000:1067  45                   INC BP
1000:1068  55                   PUSH BP
1000:1069  8bec                 MOV BP,SP
1000:106b  1e                   PUSH DS
1000:106c  8ed8                 MOV AX,DS
1000:106e  81ec0400             SUB SP,0x4
1000:1072  56                   PUSH SI
1000:1073  57                   PUSH DI
1000:1074  b8aa02               MOV AX,0x2aa
1000:1077  8cda                 MOV DX,DS
1000:1079  52                   PUSH DX
1000:107a  50                   PUSH AX
1000:107b  9a00000010           CALLF 0x1000:0000
1000:1080  83c404               ADD SP,0x4
1000:1083  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1086  8b560c               MOV DX,word ptr [BP + 0xc]
1000:1089  52                   PUSH DX
1000:108a  50                   PUSH AX
1000:108b  9af6080010           CALLF 0x1000:08f6
1000:1090  83c404               ADD SP,0x4
1000:1093  52                   PUSH DX
1000:1094  50                   PUSH AX
1000:1095  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1098  8b5608               MOV DX,word ptr [BP + 0x8]
1000:109b  52                   PUSH DX
1000:109c  50                   PUSH AX
1000:109d  9af6080010           CALLF 0x1000:08f6
1000:10a2  83c404               ADD SP,0x4
1000:10a5  52                   PUSH DX
1000:10a6  50                   PUSH AX
1000:10a7  9a75001010           CALLF 0x1010:0075
1000:10ac  e90000               JMP 0x1000:10af
1000:10af  5f                   POP DI
1000:10b0  5e                   POP SI
1000:10b1  8d66fe               LEA SP,[BP + -0x2]
1000:10b4  1f                   POP DS
1000:10b5  5d                   POP BP
1000:10b6  4d                   DEC BP
1000:10b7  ca0800               RETF 0x8

; ==== FUNCTION XMEM_COPY16 entry=1000:10ba sig=undefined __stdcall16far XMEM_COPY16(void)
1000:10ba  8cd8                 MOV AX,DS
1000:10bc  90                   NOP
1000:10bd  45                   INC BP
1000:10be  55                   PUSH BP
1000:10bf  8bec                 MOV BP,SP
1000:10c1  1e                   PUSH DS
1000:10c2  8ed8                 MOV AX,DS
1000:10c4  81ec0400             SUB SP,0x4
1000:10c8  56                   PUSH SI
1000:10c9  57                   PUSH DI
1000:10ca  b8c102               MOV AX,0x2c1
1000:10cd  8cda                 MOV DX,DS
1000:10cf  52                   PUSH DX
1000:10d0  50                   PUSH AX
1000:10d1  9a00000010           CALLF 0x1000:0000
1000:10d6  83c404               ADD SP,0x4
1000:10d9  ff7610               PUSH word ptr [BP + 0x10]
1000:10dc  ff760e               PUSH word ptr [BP + 0xe]
1000:10df  ff760c               PUSH word ptr [BP + 0xc]
1000:10e2  ff760a               PUSH word ptr [BP + 0xa]
1000:10e5  ff7608               PUSH word ptr [BP + 0x8]
1000:10e8  ff7606               PUSH word ptr [BP + 0x6]
1000:10eb  9a70001010           CALLF 0x1010:0070
1000:10f0  5f                   POP DI
1000:10f1  5e                   POP SI
1000:10f2  8d66fe               LEA SP,[BP + -0x2]
1000:10f5  1f                   POP DS
1000:10f6  5d                   POP BP
1000:10f7  4d                   DEC BP
1000:10f8  ca0c00               RETF 0xc
; undefined 1 bytes at 1000:10fb

; ==== FUNCTION XMEM_ZEROPTR16 entry=1000:10fc sig=undefined __stdcall16far XMEM_ZEROPTR16(void)
1000:10fc  8cd8                 MOV AX,DS
1000:10fe  90                   NOP
1000:10ff  45                   INC BP
1000:1100  55                   PUSH BP
1000:1101  8bec                 MOV BP,SP
1000:1103  1e                   PUSH DS
1000:1104  8ed8                 MOV AX,DS
1000:1106  81ec0400             SUB SP,0x4
1000:110a  56                   PUSH SI
1000:110b  57                   PUSH DI
1000:110c  b8d802               MOV AX,0x2d8
1000:110f  8cda                 MOV DX,DS
1000:1111  52                   PUSH DX
1000:1112  50                   PUSH AX
1000:1113  9a00000010           CALLF 0x1000:0000
1000:1118  83c404               ADD SP,0x4
1000:111b  ff760c               PUSH word ptr [BP + 0xc]
1000:111e  ff760a               PUSH word ptr [BP + 0xa]
1000:1121  ff7608               PUSH word ptr [BP + 0x8]
1000:1124  ff7606               PUSH word ptr [BP + 0x6]
1000:1127  9a6b001010           CALLF 0x1010:006b
1000:112c  5f                   POP DI
1000:112d  5e                   POP SI
1000:112e  8d66fe               LEA SP,[BP + -0x2]
1000:1131  1f                   POP DS
1000:1132  5d                   POP BP
1000:1133  4d                   DEC BP
1000:1134  ca0800               RETF 0x8
; undefined 1 bytes at 1000:1137

; ==== FUNCTION XSTRING_NEW16 entry=1000:1138 sig=undefined2 * __stdcall16far XSTRING_NEW16(void)
1000:1138  8cd8                 MOV AX,DS
1000:113a  90                   NOP
1000:113b  45                   INC BP
1000:113c  55                   PUSH BP
1000:113d  8bec                 MOV BP,SP
1000:113f  1e                   PUSH DS
1000:1140  8ed8                 MOV AX,DS
1000:1142  81ec0c00             SUB SP,0xc
1000:1146  56                   PUSH SI
1000:1147  57                   PUSH DI
1000:1148  b8f202               MOV AX,0x2f2
1000:114b  8cda                 MOV DX,DS
1000:114d  52                   PUSH DX
1000:114e  50                   PUSH AX
1000:114f  9a00000010           CALLF 0x1000:0000
1000:1154  83c404               ADD SP,0x4
1000:1157  ff7608               PUSH word ptr [BP + 0x8]
1000:115a  ff7606               PUSH word ptr [BP + 0x6]
1000:115d  9a66001010           CALLF 0x1010:0066
1000:1162  8946f8               MOV word ptr [BP + -0x8],AX
1000:1165  8956fa               MOV word ptr [BP + -0x6],DX
1000:1168  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:116b  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:116e  52                   PUSH DX
1000:116f  50                   PUSH AX
1000:1170  9a8e001010           CALLF 0x1010:008e
1000:1175  52                   PUSH DX
1000:1176  50                   PUSH AX
1000:1177  ff76fa               PUSH word ptr [BP + -0x6]
1000:117a  ff76f8               PUSH word ptr [BP + -0x8]
1000:117d  9a4e050010           CALLF 0x1000:054e
1000:1182  83c408               ADD SP,0x8
1000:1185  8946f4               MOV word ptr [BP + -0xc],AX
1000:1188  8956f6               MOV word ptr [BP + -0xa],DX
1000:118b  837ef400             CMP word ptr [BP + -0xc],0x0
1000:118f  7403                 JZ 0x1000:1194
1000:1191  e91600               JMP 0x1000:11aa
1000:1194  837ef600             CMP word ptr [BP + -0xa],0x0
1000:1198  7403                 JZ 0x1000:119d
1000:119a  e90d00               JMP 0x1000:11aa
1000:119d  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:11a0  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:11a3  52                   PUSH DX
1000:11a4  50                   PUSH AX
1000:11a5  9a98001010           CALLF 0x1010:0098
1000:11aa  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:11ad  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:11b0  e90000               JMP 0x1000:11b3
1000:11b3  5f                   POP DI
1000:11b4  5e                   POP SI
1000:11b5  8d66fe               LEA SP,[BP + -0x2]
1000:11b8  1f                   POP DS
1000:11b9  5d                   POP BP
1000:11ba  4d                   DEC BP
1000:11bb  ca0400               RETF 0x4

; ==== FUNCTION XSHOWMSG16 entry=1000:11be sig=undefined __stdcall16far XSHOWMSG16(void)
1000:11be  8cd8                 MOV AX,DS
1000:11c0  90                   NOP
1000:11c1  45                   INC BP
1000:11c2  55                   PUSH BP
1000:11c3  8bec                 MOV BP,SP
1000:11c5  1e                   PUSH DS
1000:11c6  8ed8                 MOV AX,DS
1000:11c8  81ec0400             SUB SP,0x4
1000:11cc  56                   PUSH SI
1000:11cd  57                   PUSH DI
1000:11ce  ff7608               PUSH word ptr [BP + 0x8]
1000:11d1  ff7606               PUSH word ptr [BP + 0x6]
1000:11d4  9a61001010           CALLF 0x1010:0061
1000:11d9  5f                   POP DI
1000:11da  5e                   POP SI
1000:11db  8d66fe               LEA SP,[BP + -0x2]
1000:11de  1f                   POP DS
1000:11df  5d                   POP BP
1000:11e0  4d                   DEC BP
1000:11e1  ca0400               RETF 0x4

; ==== FUNCTION XGETSTAGEWINDOW16 entry=1000:11e4 sig=undefined __cdecl16far XGETSTAGEWINDOW16(void)
1000:11e4  8cd8                 MOV AX,DS
1000:11e6  90                   NOP
1000:11e7  45                   INC BP
1000:11e8  55                   PUSH BP
1000:11e9  8bec                 MOV BP,SP
1000:11eb  1e                   PUSH DS
1000:11ec  8ed8                 MOV AX,DS
1000:11ee  81ec0400             SUB SP,0x4
1000:11f2  56                   PUSH SI
1000:11f3  57                   PUSH DI
1000:11f4  9a5c001010           CALLF 0x1010:005c
1000:11f9  e90000               JMP 0x1000:11fc
1000:11fc  5f                   POP DI
1000:11fd  5e                   POP SI
1000:11fe  8d66fe               LEA SP,[BP + -0x2]
1000:1201  1f                   POP DS
1000:1202  5d                   POP BP
1000:1203  4d                   DEC BP
1000:1204  cb                   RETF
; undefined 1 bytes at 1000:1205

; ==== FUNCTION XFILEDLG_SAVEAS16 entry=1000:1206 sig=undefined __stdcall16far XFILEDLG_SAVEAS16(void)
1000:1206  8cd8                 MOV AX,DS
1000:1208  90                   NOP
1000:1209  45                   INC BP
1000:120a  55                   PUSH BP
1000:120b  8bec                 MOV BP,SP
1000:120d  1e                   PUSH DS
1000:120e  8ed8                 MOV AX,DS
1000:1210  81ec0400             SUB SP,0x4
1000:1214  56                   PUSH SI
1000:1215  57                   PUSH DI
1000:1216  ff7610               PUSH word ptr [BP + 0x10]
1000:1219  ff760e               PUSH word ptr [BP + 0xe]
1000:121c  ff760c               PUSH word ptr [BP + 0xc]
1000:121f  ff760a               PUSH word ptr [BP + 0xa]
1000:1222  ff7608               PUSH word ptr [BP + 0x8]
1000:1225  ff7606               PUSH word ptr [BP + 0x6]
1000:1228  9a57001010           CALLF 0x1010:0057
1000:122d  e90000               JMP 0x1000:1230
1000:1230  5f                   POP DI
1000:1231  5e                   POP SI
1000:1232  8d66fe               LEA SP,[BP + -0x2]
1000:1235  1f                   POP DS
1000:1236  5d                   POP BP
1000:1237  4d                   DEC BP
1000:1238  ca0c00               RETF 0xc
; undefined 1 bytes at 1000:123b

; ==== FUNCTION XFILEDLG_OPEN16 entry=1000:123c sig=undefined __stdcall16far XFILEDLG_OPEN16(void)
1000:123c  8cd8                 MOV AX,DS
1000:123e  90                   NOP
1000:123f  45                   INC BP
1000:1240  55                   PUSH BP
1000:1241  8bec                 MOV BP,SP
1000:1243  1e                   PUSH DS
1000:1244  8ed8                 MOV AX,DS
1000:1246  81ec0400             SUB SP,0x4
1000:124a  56                   PUSH SI
1000:124b  57                   PUSH DI
1000:124c  ff7610               PUSH word ptr [BP + 0x10]
1000:124f  ff760e               PUSH word ptr [BP + 0xe]
1000:1252  ff760c               PUSH word ptr [BP + 0xc]
1000:1255  ff760a               PUSH word ptr [BP + 0xa]
1000:1258  ff7608               PUSH word ptr [BP + 0x8]
1000:125b  ff7606               PUSH word ptr [BP + 0x6]
1000:125e  9a52001010           CALLF 0x1010:0052
1000:1263  e90000               JMP 0x1000:1266
1000:1266  5f                   POP DI
1000:1267  5e                   POP SI
1000:1268  8d66fe               LEA SP,[BP + -0x2]
1000:126b  1f                   POP DS
1000:126c  5d                   POP BP
1000:126d  4d                   DEC BP
1000:126e  ca0c00               RETF 0xc
; undefined 1 bytes at 1000:1271

; ==== FUNCTION XCONVERTMACTODOSPATH16 entry=1000:1272 sig=undefined __stdcall16far XCONVERTMACTODOSPATH16(void)
1000:1272  8cd8                 MOV AX,DS
1000:1274  90                   NOP
1000:1275  45                   INC BP
1000:1276  55                   PUSH BP
1000:1277  8bec                 MOV BP,SP
1000:1279  1e                   PUSH DS
1000:127a  8ed8                 MOV AX,DS
1000:127c  81ec0400             SUB SP,0x4
1000:1280  56                   PUSH SI
1000:1281  57                   PUSH DI
1000:1282  ff760e               PUSH word ptr [BP + 0xe]
1000:1285  ff760c               PUSH word ptr [BP + 0xc]
1000:1288  ff760a               PUSH word ptr [BP + 0xa]
1000:128b  ff7608               PUSH word ptr [BP + 0x8]
1000:128e  ff7606               PUSH word ptr [BP + 0x6]
1000:1291  9a4d001010           CALLF 0x1010:004d
1000:1296  5f                   POP DI
1000:1297  5e                   POP SI
1000:1298  8d66fe               LEA SP,[BP + -0x2]
1000:129b  1f                   POP DS
1000:129c  5d                   POP BP
1000:129d  4d                   DEC BP
1000:129e  ca0a00               RETF 0xa
; undefined 1 bytes at 1000:12a1

; ==== FUNCTION XGETLINGOGLOBAL16 entry=1000:12a2 sig=undefined2 * __stdcall16far XGETLINGOGLOBAL16(void)
1000:12a2  8cd8                 MOV AX,DS
1000:12a4  90                   NOP
1000:12a5  45                   INC BP
1000:12a6  55                   PUSH BP
1000:12a7  8bec                 MOV BP,SP
1000:12a9  1e                   PUSH DS
1000:12aa  8ed8                 MOV AX,DS
1000:12ac  81ec0c00             SUB SP,0xc
1000:12b0  56                   PUSH SI
1000:12b1  57                   PUSH DI
1000:12b2  ff7608               PUSH word ptr [BP + 0x8]
1000:12b5  ff7606               PUSH word ptr [BP + 0x6]
1000:12b8  9a48001010           CALLF 0x1010:0048
1000:12bd  8946f8               MOV word ptr [BP + -0x8],AX
1000:12c0  8956fa               MOV word ptr [BP + -0x6],DX
1000:12c3  ff76fa               PUSH word ptr [BP + -0x6]
1000:12c6  ff76f8               PUSH word ptr [BP + -0x8]
1000:12c9  9a4a090010           CALLF 0x1000:094a
1000:12ce  83c404               ADD SP,0x4
1000:12d1  8946f4               MOV word ptr [BP + -0xc],AX
1000:12d4  8956f6               MOV word ptr [BP + -0xa],DX
1000:12d7  837ef400             CMP word ptr [BP + -0xc],0x0
1000:12db  7403                 JZ 0x1000:12e0
1000:12dd  e92c00               JMP 0x1000:130c
1000:12e0  837ef600             CMP word ptr [BP + -0xa],0x0
1000:12e4  7403                 JZ 0x1000:12e9
1000:12e6  e92300               JMP 0x1000:130c
1000:12e9  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:12ec  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:12ef  52                   PUSH DX
1000:12f0  50                   PUSH AX
1000:12f1  9a8e001010           CALLF 0x1010:008e
1000:12f6  52                   PUSH DX
1000:12f7  50                   PUSH AX
1000:12f8  ff76fa               PUSH word ptr [BP + -0x6]
1000:12fb  ff76f8               PUSH word ptr [BP + -0x8]
1000:12fe  9a4e050010           CALLF 0x1000:054e
1000:1303  83c408               ADD SP,0x8
1000:1306  8946f4               MOV word ptr [BP + -0xc],AX
1000:1309  8956f6               MOV word ptr [BP + -0xa],DX
1000:130c  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:130f  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:1312  e90000               JMP 0x1000:1315
1000:1315  5f                   POP DI
1000:1316  5e                   POP SI
1000:1317  8d66fe               LEA SP,[BP + -0x2]
1000:131a  1f                   POP DS
1000:131b  5d                   POP BP
1000:131c  4d                   DEC BP
1000:131d  ca0400               RETF 0x4

; ==== FUNCTION XSETLINGOGLOBAL16 entry=1000:1320 sig=undefined __stdcall16far XSETLINGOGLOBAL16(int param_1)
1000:1320  8cd8                 MOV AX,DS
1000:1322  90                   NOP
1000:1323  45                   INC BP
1000:1324  55                   PUSH BP
1000:1325  8bec                 MOV BP,SP
1000:1327  1e                   PUSH DS
1000:1328  8ed8                 MOV AX,DS
1000:132a  81ec0c00             SUB SP,0xc
1000:132e  56                   PUSH SI
1000:132f  57                   PUSH DI
1000:1330  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1333  8b5608               MOV DX,word ptr [BP + 0x8]
1000:1336  8946f4               MOV word ptr [BP + -0xc],AX
1000:1339  8956f6               MOV word ptr [BP + -0xa],DX
1000:133c  ff76f6               PUSH word ptr [BP + -0xa]
1000:133f  ff76f4               PUSH word ptr [BP + -0xc]
1000:1342  9af6080010           CALLF 0x1000:08f6
1000:1347  83c404               ADD SP,0x4
1000:134a  8946f8               MOV word ptr [BP + -0x8],AX
1000:134d  8956fa               MOV word ptr [BP + -0x6],DX
1000:1350  ff760c               PUSH word ptr [BP + 0xc]
1000:1353  ff760a               PUSH word ptr [BP + 0xa]
1000:1356  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:1359  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:135c  52                   PUSH DX
1000:135d  50                   PUSH AX
1000:135e  9a43001010           CALLF 0x1010:0043
1000:1363  5f                   POP DI
1000:1364  5e                   POP SI
1000:1365  8d66fe               LEA SP,[BP + -0x2]
1000:1368  1f                   POP DS
1000:1369  5d                   POP BP
1000:136a  4d                   DEC BP
1000:136b  ca0800               RETF 0x8

; ==== FUNCTION XCONVERTSYMBOLTOSTR16 entry=1000:136e sig=undefined __stdcall16far XCONVERTSYMBOLTOSTR16(void)
1000:136e  8cd8                 MOV AX,DS
1000:1370  90                   NOP
1000:1371  45                   INC BP
1000:1372  55                   PUSH BP
1000:1373  8bec                 MOV BP,SP
1000:1375  1e                   PUSH DS
1000:1376  8ed8                 MOV AX,DS
1000:1378  81ec0400             SUB SP,0x4
1000:137c  56                   PUSH SI
1000:137d  57                   PUSH DI
1000:137e  ff760c               PUSH word ptr [BP + 0xc]
1000:1381  ff760a               PUSH word ptr [BP + 0xa]
1000:1384  ff7608               PUSH word ptr [BP + 0x8]
1000:1387  ff7606               PUSH word ptr [BP + 0x6]
1000:138a  9a3e001010           CALLF 0x1010:003e
1000:138f  5f                   POP DI
1000:1390  5e                   POP SI
1000:1391  8d66fe               LEA SP,[BP + -0x2]
1000:1394  1f                   POP DS
1000:1395  5d                   POP BP
1000:1396  4d                   DEC BP
1000:1397  ca0800               RETF 0x8

; ==== FUNCTION XCONVERTSTRTOSYMBOL16 entry=1000:139a sig=undefined __stdcall16far XCONVERTSTRTOSYMBOL16(void)
1000:139a  8cd8                 MOV AX,DS
1000:139c  90                   NOP
1000:139d  45                   INC BP
1000:139e  55                   PUSH BP
1000:139f  8bec                 MOV BP,SP
1000:13a1  1e                   PUSH DS
1000:13a2  8ed8                 MOV AX,DS
1000:13a4  81ec0400             SUB SP,0x4
1000:13a8  56                   PUSH SI
1000:13a9  57                   PUSH DI
1000:13aa  ff7608               PUSH word ptr [BP + 0x8]
1000:13ad  ff7606               PUSH word ptr [BP + 0x6]
1000:13b0  9a39001010           CALLF 0x1010:0039
1000:13b5  e90000               JMP 0x1000:13b8
1000:13b8  5f                   POP DI
1000:13b9  5e                   POP SI
1000:13ba  8d66fe               LEA SP,[BP + -0x2]
1000:13bd  1f                   POP DS
1000:13be  5d                   POP BP
1000:13bf  4d                   DEC BP
1000:13c0  ca0400               RETF 0x4
; undefined 1 bytes at 1000:13c3

; ==== FUNCTION XSENDPERFORM16 entry=1000:13c4 sig=undefined2 __stdcall16far XSENDPERFORM16(int param_1, undefined2 param_2, uint param_3, undefined2 param_4, uint param_5, int param_6)
1000:13c4  8cd8                 MOV AX,DS
1000:13c6  90                   NOP
1000:13c7  45                   INC BP
1000:13c8  55                   PUSH BP
1000:13c9  8bec                 MOV BP,SP
1000:13cb  1e                   PUSH DS
1000:13cc  8ed8                 MOV AX,DS
1000:13ce  81ec6a00             SUB SP,0x6a
1000:13d2  56                   PUSH SI
1000:13d3  57                   PUSH DI
1000:13d4  c746b80000           MOV word ptr [BP + -0x48],0x0
1000:13d9  c746ba0000           MOV word ptr [BP + -0x46],0x0
1000:13de  6a3c                 PUSH 0x3c
1000:13e0  6a00                 PUSH 0x0
1000:13e2  8d46bc               LEA AX,[BP + -0x44]
1000:13e5  8cd2                 MOV DX,SS
1000:13e7  52                   PUSH DX
1000:13e8  50                   PUSH AX
1000:13e9  9a6a011810           CALLF 0x1018:016a
1000:13ee  83c408               ADD SP,0x8
1000:13f1  c746b20100           MOV word ptr [BP + -0x4e],0x1
1000:13f6  c746b40000           MOV word ptr [BP + -0x4c],0x0
1000:13fb  e90303               JMP 0x1000:1701
1000:13fe  b80600               MOV AX,0x6
1000:1401  ba0000               MOV DX,0x0
1000:1404  52                   PUSH DX
1000:1405  50                   PUSH AX
1000:1406  ff76b4               PUSH word ptr [BP + -0x4c]
1000:1409  ff76b2               PUSH word ptr [BP + -0x4e]
1000:140c  9a2c011810           CALLF 0x1018:012c
1000:1411  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1414  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1417  03d8                 ADD BX,AX
1000:1419  8ec1                 MOV CX,ES
1000:141b  26833f0a             CMP word ptr ES:[BX],0xa
1000:141f  7403                 JZ 0x1000:1424
1000:1421  e9f300               JMP 0x1000:1517
1000:1424  b80600               MOV AX,0x6
1000:1427  ba0000               MOV DX,0x0
1000:142a  52                   PUSH DX
1000:142b  50                   PUSH AX
1000:142c  ff76b4               PUSH word ptr [BP + -0x4c]
1000:142f  ff76b2               PUSH word ptr [BP + -0x4e]
1000:1432  9a2c011810           CALLF 0x1018:012c
1000:1437  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:143a  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:143d  03d8                 ADD BX,AX
1000:143f  8ec1                 MOV CX,ES
1000:1441  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:1445  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:1449  b90200               MOV CX,0x2
1000:144c  8946a0               MOV word ptr [BP + -0x60],AX
1000:144f  8956a2               MOV word ptr [BP + -0x5e],DX
1000:1452  8b46b2               MOV AX,word ptr [BP + -0x4e]
1000:1455  8b56b4               MOV DX,word ptr [BP + -0x4c]
1000:1458  9a5e011810           CALLF 0x1018:015e
1000:145d  8d5eb8               LEA BX,[BP + -0x48]
1000:1460  03d8                 ADD BX,AX
1000:1462  8b46a0               MOV AX,word ptr [BP + -0x60]
1000:1465  8b56a2               MOV DX,word ptr [BP + -0x5e]
1000:1468  368907               MOV word ptr SS:[BX],AX
1000:146b  36895702             MOV word ptr SS:[BX + 0x2],DX
1000:146f  b80600               MOV AX,0x6
1000:1472  ba0000               MOV DX,0x0
1000:1475  52                   PUSH DX
1000:1476  50                   PUSH AX
1000:1477  ff76b4               PUSH word ptr [BP + -0x4c]
1000:147a  ff76b2               PUSH word ptr [BP + -0x4e]
1000:147d  9a2c011810           CALLF 0x1018:012c
1000:1482  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1485  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1488  03d8                 ADD BX,AX
1000:148a  8ec1                 MOV CX,ES
1000:148c  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:1490  8946a4               MOV word ptr [BP + -0x5c],AX
1000:1493  ff76a4               PUSH word ptr [BP + -0x5c]
1000:1496  9a98003010           CALLF 0x1030:0098
1000:149b  b80600               MOV AX,0x6
1000:149e  ba0000               MOV DX,0x0
1000:14a1  52                   PUSH DX
1000:14a2  50                   PUSH AX
1000:14a3  ff76b4               PUSH word ptr [BP + -0x4c]
1000:14a6  ff76b2               PUSH word ptr [BP + -0x4e]
1000:14a9  9a2c011810           CALLF 0x1018:012c
1000:14ae  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:14b1  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:14b4  03d8                 ADD BX,AX
1000:14b6  8ec1                 MOV CX,ES
1000:14b8  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:14bc  ba0000               MOV DX,0x0
1000:14bf  8946a0               MOV word ptr [BP + -0x60],AX
1000:14c2  8956a2               MOV word ptr [BP + -0x5e],DX
1000:14c5  ff76a4               PUSH word ptr [BP + -0x5c]
1000:14c8  9a88003010           CALLF 0x1030:0088
1000:14cd  8b4ea0               MOV CX,word ptr [BP + -0x60]
1000:14d0  8b5ea2               MOV BX,word ptr [BP + -0x5e]
1000:14d3  03c1                 ADD AX,CX
1000:14d5  13d3                 ADC DX,BX
1000:14d7  8946a6               MOV word ptr [BP + -0x5a],AX
1000:14da  8956a8               MOV word ptr [BP + -0x58],DX
1000:14dd  8b46a6               MOV AX,word ptr [BP + -0x5a]
1000:14e0  8b56a8               MOV DX,word ptr [BP + -0x58]
1000:14e3  b90600               MOV CX,0x6
1000:14e6  bb0000               MOV BX,0x0
1000:14e9  53                   PUSH BX
1000:14ea  51                   PUSH CX
1000:14eb  ff76b4               PUSH word ptr [BP + -0x4c]
1000:14ee  ff76b2               PUSH word ptr [BP + -0x4e]
1000:14f1  8946a0               MOV word ptr [BP + -0x60],AX
1000:14f4  8956a2               MOV word ptr [BP + -0x5e],DX
1000:14f7  9a2c011810           CALLF 0x1018:012c
1000:14fc  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:14ff  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1502  03d8                 ADD BX,AX
1000:1504  8b46a0               MOV AX,word ptr [BP + -0x60]
1000:1507  8b56a2               MOV DX,word ptr [BP + -0x5e]
1000:150a  8ec1                 MOV CX,ES
1000:150c  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:1510  26895704             MOV word ptr ES:[BX + 0x4],DX
1000:1514  e9e201               JMP 0x1000:16f9
1000:1517  b80600               MOV AX,0x6
1000:151a  ba0000               MOV DX,0x0
1000:151d  52                   PUSH DX
1000:151e  50                   PUSH AX
1000:151f  ff76b4               PUSH word ptr [BP + -0x4c]
1000:1522  ff76b2               PUSH word ptr [BP + -0x4e]
1000:1525  9a2c011810           CALLF 0x1018:012c
1000:152a  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:152d  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1530  03d8                 ADD BX,AX
1000:1532  8ec1                 MOV CX,ES
1000:1534  26833f01             CMP word ptr ES:[BX],0x1
1000:1538  7503                 JNZ 0x1000:153d
1000:153a  e97200               JMP 0x1000:15af
1000:153d  b80600               MOV AX,0x6
1000:1540  ba0000               MOV DX,0x0
1000:1543  52                   PUSH DX
1000:1544  50                   PUSH AX
1000:1545  ff76b4               PUSH word ptr [BP + -0x4c]
1000:1548  ff76b2               PUSH word ptr [BP + -0x4e]
1000:154b  9a2c011810           CALLF 0x1018:012c
1000:1550  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1553  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1556  03d8                 ADD BX,AX
1000:1558  8ec1                 MOV CX,ES
1000:155a  26833f03             CMP word ptr ES:[BX],0x3
1000:155e  7503                 JNZ 0x1000:1563
1000:1560  e94c00               JMP 0x1000:15af
1000:1563  b80600               MOV AX,0x6
1000:1566  ba0000               MOV DX,0x0
1000:1569  52                   PUSH DX
1000:156a  50                   PUSH AX
1000:156b  ff76b4               PUSH word ptr [BP + -0x4c]
1000:156e  ff76b2               PUSH word ptr [BP + -0x4e]
1000:1571  9a2c011810           CALLF 0x1018:012c
1000:1576  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1579  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:157c  03d8                 ADD BX,AX
1000:157e  8ec1                 MOV CX,ES
1000:1580  26833f05             CMP word ptr ES:[BX],0x5
1000:1584  7503                 JNZ 0x1000:1589
1000:1586  e92600               JMP 0x1000:15af
1000:1589  b80600               MOV AX,0x6
1000:158c  ba0000               MOV DX,0x0
1000:158f  52                   PUSH DX
1000:1590  50                   PUSH AX
1000:1591  ff76b4               PUSH word ptr [BP + -0x4c]
1000:1594  ff76b2               PUSH word ptr [BP + -0x4e]
1000:1597  9a2c011810           CALLF 0x1018:012c
1000:159c  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:159f  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:15a2  03d8                 ADD BX,AX
1000:15a4  8ec1                 MOV CX,ES
1000:15a6  26833f09             CMP word ptr ES:[BX],0x9
1000:15aa  7403                 JZ 0x1000:15af
1000:15ac  e94a01               JMP 0x1000:16f9
1000:15af  b80600               MOV AX,0x6
1000:15b2  ba0000               MOV DX,0x0
1000:15b5  52                   PUSH DX
1000:15b6  50                   PUSH AX
1000:15b7  ff76b4               PUSH word ptr [BP + -0x4c]
1000:15ba  ff76b2               PUSH word ptr [BP + -0x4e]
1000:15bd  9a2c011810           CALLF 0x1018:012c
1000:15c2  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:15c5  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:15c8  03d8                 ADD BX,AX
1000:15ca  8ec1                 MOV CX,ES
1000:15cc  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:15d0  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:15d4  b90200               MOV CX,0x2
1000:15d7  8946a2               MOV word ptr [BP + -0x5e],AX
1000:15da  8956a4               MOV word ptr [BP + -0x5c],DX
1000:15dd  8b46b2               MOV AX,word ptr [BP + -0x4e]
1000:15e0  8b56b4               MOV DX,word ptr [BP + -0x4c]
1000:15e3  9a5e011810           CALLF 0x1018:015e
1000:15e8  8d5eb8               LEA BX,[BP + -0x48]
1000:15eb  03d8                 ADD BX,AX
1000:15ed  8b46a2               MOV AX,word ptr [BP + -0x5e]
1000:15f0  8b56a4               MOV DX,word ptr [BP + -0x5c]
1000:15f3  368907               MOV word ptr SS:[BX],AX
1000:15f6  36895702             MOV word ptr SS:[BX + 0x2],DX
1000:15fa  b80600               MOV AX,0x6
1000:15fd  ba0000               MOV DX,0x0
1000:1600  52                   PUSH DX
1000:1601  50                   PUSH AX
1000:1602  ff76b4               PUSH word ptr [BP + -0x4c]
1000:1605  ff76b2               PUSH word ptr [BP + -0x4e]
1000:1608  9a2c011810           CALLF 0x1018:012c
1000:160d  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1610  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1613  03d8                 ADD BX,AX
1000:1615  8ec1                 MOV CX,ES
1000:1617  26833f09             CMP word ptr ES:[BX],0x9
1000:161b  7403                 JZ 0x1000:1620
1000:161d  e95c00               JMP 0x1000:167c
1000:1620  b80600               MOV AX,0x6
1000:1623  ba0000               MOV DX,0x0
1000:1626  52                   PUSH DX
1000:1627  50                   PUSH AX
1000:1628  ff76b4               PUSH word ptr [BP + -0x4c]
1000:162b  ff76b2               PUSH word ptr [BP + -0x4e]
1000:162e  9a2c011810           CALLF 0x1018:012c
1000:1633  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1636  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1639  03d8                 ADD BX,AX
1000:163b  8ec1                 MOV CX,ES
1000:163d  268b4f04             MOV CX,word ptr ES:[BX + 0x4]
1000:1641  268b5f02             MOV BX,word ptr ES:[BX + 0x2]
1000:1645  8ec1                 MOV CX,ES
1000:1647  268b07               MOV AX,word ptr ES:[BX]
1000:164a  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:164e  894696               MOV word ptr [BP + -0x6a],AX
1000:1651  895698               MOV word ptr [BP + -0x68],DX
1000:1654  c45e96               LES BX,[BP + -0x6a]
1000:1657  9b                   WAIT
1000:1658  26db2f               FLD extended double ptr ES:[BX]
1000:165b  9b                   WAIT
1000:165c  dd5e9a               FSTP double ptr [BP + -0x66]
1000:165f  90                   NOP
1000:1660  9b                   WAIT
1000:1661  8b4696               MOV AX,word ptr [BP + -0x6a]
1000:1664  8b5698               MOV DX,word ptr [BP + -0x68]
1000:1667  8946a2               MOV word ptr [BP + -0x5e],AX
1000:166a  8956a4               MOV word ptr [BP + -0x5c],DX
1000:166d  9b                   WAIT
1000:166e  dd469a               FLD double ptr [BP + -0x66]
1000:1671  90                   NOP
1000:1672  9b                   WAIT
1000:1673  c45ea2               LES BX,[BP + -0x5e]
1000:1676  9b                   WAIT
1000:1677  26dd1f               FSTP double ptr ES:[BX]
1000:167a  90                   NOP
1000:167b  9b                   WAIT
1000:167c  b80600               MOV AX,0x6
1000:167f  ba0000               MOV DX,0x0
1000:1682  52                   PUSH DX
1000:1683  50                   PUSH AX
1000:1684  ff76b4               PUSH word ptr [BP + -0x4c]
1000:1687  ff76b2               PUSH word ptr [BP + -0x4e]
1000:168a  9a2c011810           CALLF 0x1018:012c
1000:168f  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1692  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1695  03d8                 ADD BX,AX
1000:1697  8ec1                 MOV CX,ES
1000:1699  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:169d  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:16a1  52                   PUSH DX
1000:16a2  50                   PUSH AX
1000:16a3  9af6080010           CALLF 0x1000:08f6
1000:16a8  83c404               ADD SP,0x4
1000:16ab  8946a6               MOV word ptr [BP + -0x5a],AX
1000:16ae  8956a8               MOV word ptr [BP + -0x58],DX
1000:16b1  8b46a6               MOV AX,word ptr [BP + -0x5a]
1000:16b4  8b56a8               MOV DX,word ptr [BP + -0x58]
1000:16b7  52                   PUSH DX
1000:16b8  50                   PUSH AX
1000:16b9  6a00                 PUSH 0x0
1000:16bb  6a08                 PUSH 0x8
1000:16bd  9a93001010           CALLF 0x1010:0093
1000:16c2  8b46a6               MOV AX,word ptr [BP + -0x5a]
1000:16c5  8b56a8               MOV DX,word ptr [BP + -0x58]
1000:16c8  b90600               MOV CX,0x6
1000:16cb  bb0000               MOV BX,0x0
1000:16ce  53                   PUSH BX
1000:16cf  51                   PUSH CX
1000:16d0  ff76b4               PUSH word ptr [BP + -0x4c]
1000:16d3  ff76b2               PUSH word ptr [BP + -0x4e]
1000:16d6  8946a2               MOV word ptr [BP + -0x5e],AX
1000:16d9  8956a4               MOV word ptr [BP + -0x5c],DX
1000:16dc  9a2c011810           CALLF 0x1018:012c
1000:16e1  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:16e4  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:16e7  03d8                 ADD BX,AX
1000:16e9  8b46a2               MOV AX,word ptr [BP + -0x5e]
1000:16ec  8b56a4               MOV DX,word ptr [BP + -0x5c]
1000:16ef  8ec1                 MOV CX,ES
1000:16f1  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:16f5  26895704             MOV word ptr ES:[BX + 0x4],DX
1000:16f9  8346b201             ADD word ptr [BP + -0x4e],0x1
1000:16fd  8356b400             ADC word ptr [BP + -0x4c],0x0
1000:1701  8b460e               MOV AX,word ptr [BP + 0xe]
1000:1704  8b5610               MOV DX,word ptr [BP + 0x10]
1000:1707  3956b4               CMP word ptr [BP + -0x4c],DX
1000:170a  7d03                 JGE 0x1000:170f
1000:170c  e9effc               JMP 0x1000:13fe
1000:170f  7e03                 JLE 0x1000:1714
1000:1711  e90800               JMP 0x1000:171c
1000:1714  3946b2               CMP word ptr [BP + -0x4e],AX
1000:1717  7703                 JA 0x1000:171c
1000:1719  e9e2fc               JMP 0x1000:13fe
1000:171c  8b4606               MOV AX,word ptr [BP + 0x6]
1000:171f  8b5608               MOV DX,word ptr [BP + 0x8]
1000:1722  8946aa               MOV word ptr [BP + -0x56],AX
1000:1725  8956ac               MOV word ptr [BP + -0x54],DX
1000:1728  ff76ac               PUSH word ptr [BP + -0x54]
1000:172b  ff76aa               PUSH word ptr [BP + -0x56]
1000:172e  9af6080010           CALLF 0x1000:08f6
1000:1733  83c404               ADD SP,0x4
1000:1736  8946f8               MOV word ptr [BP + -0x8],AX
1000:1739  8956fa               MOV word ptr [BP + -0x6],DX
1000:173c  8d5e0a               LEA BX,[BP + 0xa]
1000:173f  8cd1                 MOV CX,SS
1000:1741  8ec1                 MOV CX,ES
1000:1743  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:1747  8946b6               MOV word ptr [BP + -0x4a],AX
1000:174a  ff76b6               PUSH word ptr [BP + -0x4a]
1000:174d  9a98003010           CALLF 0x1030:0098
1000:1752  8d5e0a               LEA BX,[BP + 0xa]
1000:1755  8cd1                 MOV CX,SS
1000:1757  8ec1                 MOV CX,ES
1000:1759  268b07               MOV AX,word ptr ES:[BX]
1000:175c  ba0000               MOV DX,0x0
1000:175f  8946a6               MOV word ptr [BP + -0x5a],AX
1000:1762  8956a8               MOV word ptr [BP + -0x58],DX
1000:1765  ff76b6               PUSH word ptr [BP + -0x4a]
1000:1768  9a88003010           CALLF 0x1030:0088
1000:176d  8b4ea6               MOV CX,word ptr [BP + -0x5a]
1000:1770  8b5ea8               MOV BX,word ptr [BP + -0x58]
1000:1773  03c1                 ADD AX,CX
1000:1775  13d3                 ADC DX,BX
1000:1777  8946ae               MOV word ptr [BP + -0x52],AX
1000:177a  8956b0               MOV word ptr [BP + -0x50],DX
1000:177d  ff7610               PUSH word ptr [BP + 0x10]
1000:1780  ff760e               PUSH word ptr [BP + 0xe]
1000:1783  8b46ae               MOV AX,word ptr [BP + -0x52]
1000:1786  8b56b0               MOV DX,word ptr [BP + -0x50]
1000:1789  52                   PUSH DX
1000:178a  50                   PUSH AX
1000:178b  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:178e  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:1791  52                   PUSH DX
1000:1792  50                   PUSH AX
1000:1793  9a34001010           CALLF 0x1010:0034
1000:1798  ff76b6               PUSH word ptr [BP + -0x4a]
1000:179b  9a9c003010           CALLF 0x1030:009c
1000:17a0  c746b20100           MOV word ptr [BP + -0x4e],0x1
1000:17a5  c746b40000           MOV word ptr [BP + -0x4c],0x0
1000:17aa  e9f602               JMP 0x1000:1aa3
1000:17ad  b80600               MOV AX,0x6
1000:17b0  ba0000               MOV DX,0x0
1000:17b3  52                   PUSH DX
1000:17b4  50                   PUSH AX
1000:17b5  ff76b4               PUSH word ptr [BP + -0x4c]
1000:17b8  ff76b2               PUSH word ptr [BP + -0x4e]
1000:17bb  9a2c011810           CALLF 0x1018:012c
1000:17c0  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:17c3  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:17c6  03d8                 ADD BX,AX
1000:17c8  8ec1                 MOV CX,ES
1000:17ca  26833f0a             CMP word ptr ES:[BX],0xa
1000:17ce  7403                 JZ 0x1000:17d3
1000:17d0  e97400               JMP 0x1000:1847
1000:17d3  b90200               MOV CX,0x2
1000:17d6  8b46b2               MOV AX,word ptr [BP + -0x4e]
1000:17d9  8b56b4               MOV DX,word ptr [BP + -0x4c]
1000:17dc  9a5e011810           CALLF 0x1018:015e
1000:17e1  8d5eb8               LEA BX,[BP + -0x48]
1000:17e4  03d8                 ADD BX,AX
1000:17e6  8cd1                 MOV CX,SS
1000:17e8  8ec1                 MOV CX,ES
1000:17ea  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:17ee  8946a8               MOV word ptr [BP + -0x58],AX
1000:17f1  ff76a8               PUSH word ptr [BP + -0x58]
1000:17f4  9a9c003010           CALLF 0x1030:009c
1000:17f9  b90200               MOV CX,0x2
1000:17fc  8b46b2               MOV AX,word ptr [BP + -0x4e]
1000:17ff  8b56b4               MOV DX,word ptr [BP + -0x4c]
1000:1802  9a5e011810           CALLF 0x1018:015e
1000:1807  8d5eb8               LEA BX,[BP + -0x48]
1000:180a  03d8                 ADD BX,AX
1000:180c  368b07               MOV AX,word ptr SS:[BX]
1000:180f  368b5702             MOV DX,word ptr SS:[BX + 0x2]
1000:1813  b90600               MOV CX,0x6
1000:1816  bb0000               MOV BX,0x0
1000:1819  53                   PUSH BX
1000:181a  51                   PUSH CX
1000:181b  ff76b4               PUSH word ptr [BP + -0x4c]
1000:181e  ff76b2               PUSH word ptr [BP + -0x4e]
1000:1821  8946a4               MOV word ptr [BP + -0x5c],AX
1000:1824  8956a6               MOV word ptr [BP + -0x5a],DX
1000:1827  9a2c011810           CALLF 0x1018:012c
1000:182c  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:182f  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1832  03d8                 ADD BX,AX
1000:1834  8b46a4               MOV AX,word ptr [BP + -0x5c]
1000:1837  8b56a6               MOV DX,word ptr [BP + -0x5a]
1000:183a  8ec1                 MOV CX,ES
1000:183c  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:1840  26895704             MOV word ptr ES:[BX + 0x4],DX
1000:1844  e95402               JMP 0x1000:1a9b
1000:1847  b80600               MOV AX,0x6
1000:184a  ba0000               MOV DX,0x0
1000:184d  52                   PUSH DX
1000:184e  50                   PUSH AX
1000:184f  ff76b4               PUSH word ptr [BP + -0x4c]
1000:1852  ff76b2               PUSH word ptr [BP + -0x4e]
1000:1855  9a2c011810           CALLF 0x1018:012c
1000:185a  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:185d  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1860  03d8                 ADD BX,AX
1000:1862  8ec1                 MOV CX,ES
1000:1864  26833f01             CMP word ptr ES:[BX],0x1
1000:1868  7503                 JNZ 0x1000:186d
1000:186a  e97200               JMP 0x1000:18df
1000:186d  b80600               MOV AX,0x6
1000:1870  ba0000               MOV DX,0x0
1000:1873  52                   PUSH DX
1000:1874  50                   PUSH AX
1000:1875  ff76b4               PUSH word ptr [BP + -0x4c]
1000:1878  ff76b2               PUSH word ptr [BP + -0x4e]
1000:187b  9a2c011810           CALLF 0x1018:012c
1000:1880  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1883  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1886  03d8                 ADD BX,AX
1000:1888  8ec1                 MOV CX,ES
1000:188a  26833f03             CMP word ptr ES:[BX],0x3
1000:188e  7503                 JNZ 0x1000:1893
1000:1890  e94c00               JMP 0x1000:18df
1000:1893  b80600               MOV AX,0x6
1000:1896  ba0000               MOV DX,0x0
1000:1899  52                   PUSH DX
1000:189a  50                   PUSH AX
1000:189b  ff76b4               PUSH word ptr [BP + -0x4c]
1000:189e  ff76b2               PUSH word ptr [BP + -0x4e]
1000:18a1  9a2c011810           CALLF 0x1018:012c
1000:18a6  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:18a9  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:18ac  03d8                 ADD BX,AX
1000:18ae  8ec1                 MOV CX,ES
1000:18b0  26833f05             CMP word ptr ES:[BX],0x5
1000:18b4  7503                 JNZ 0x1000:18b9
1000:18b6  e92600               JMP 0x1000:18df
1000:18b9  b80600               MOV AX,0x6
1000:18bc  ba0000               MOV DX,0x0
1000:18bf  52                   PUSH DX
1000:18c0  50                   PUSH AX
1000:18c1  ff76b4               PUSH word ptr [BP + -0x4c]
1000:18c4  ff76b2               PUSH word ptr [BP + -0x4e]
1000:18c7  9a2c011810           CALLF 0x1018:012c
1000:18cc  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:18cf  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:18d2  03d8                 ADD BX,AX
1000:18d4  8ec1                 MOV CX,ES
1000:18d6  26833f09             CMP word ptr ES:[BX],0x9
1000:18da  7403                 JZ 0x1000:18df
1000:18dc  e9bc01               JMP 0x1000:1a9b
1000:18df  b80600               MOV AX,0x6
1000:18e2  ba0000               MOV DX,0x0
1000:18e5  52                   PUSH DX
1000:18e6  50                   PUSH AX
1000:18e7  ff76b4               PUSH word ptr [BP + -0x4c]
1000:18ea  ff76b2               PUSH word ptr [BP + -0x4e]
1000:18ed  9a2c011810           CALLF 0x1018:012c
1000:18f2  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:18f5  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:18f8  03d8                 ADD BX,AX
1000:18fa  8ec1                 MOV CX,ES
1000:18fc  26c7070900           MOV word ptr ES:[BX],0x9
1000:1901  b80900               MOV AX,0x9
1000:1904  3d0000               CMP AX,0x0
1000:1907  7503                 JNZ 0x1000:190c
1000:1909  e9cf00               JMP 0x1000:19db
1000:190c  b80600               MOV AX,0x6
1000:190f  ba0000               MOV DX,0x0
1000:1912  52                   PUSH DX
1000:1913  50                   PUSH AX
1000:1914  ff76b4               PUSH word ptr [BP + -0x4c]
1000:1917  ff76b2               PUSH word ptr [BP + -0x4e]
1000:191a  9a2c011810           CALLF 0x1018:012c
1000:191f  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1922  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1925  03d8                 ADD BX,AX
1000:1927  8ec1                 MOV CX,ES
1000:1929  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:192d  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:1931  6a00                 PUSH 0x0
1000:1933  6a0a                 PUSH 0xa
1000:1935  9a93001010           CALLF 0x1010:0093
1000:193a  6a00                 PUSH 0x0
1000:193c  6a0a                 PUSH 0xa
1000:193e  b80600               MOV AX,0x6
1000:1941  ba0000               MOV DX,0x0
1000:1944  52                   PUSH DX
1000:1945  50                   PUSH AX
1000:1946  ff76b4               PUSH word ptr [BP + -0x4c]
1000:1949  ff76b2               PUSH word ptr [BP + -0x4e]
1000:194c  9a2c011810           CALLF 0x1018:012c
1000:1951  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1954  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1957  03d8                 ADD BX,AX
1000:1959  8ec1                 MOV CX,ES
1000:195b  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:195f  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:1963  52                   PUSH DX
1000:1964  50                   PUSH AX
1000:1965  b90200               MOV CX,0x2
1000:1968  8b46b2               MOV AX,word ptr [BP + -0x4e]
1000:196b  8b56b4               MOV DX,word ptr [BP + -0x4c]
1000:196e  9a5e011810           CALLF 0x1018:015e
1000:1973  8d5eb8               LEA BX,[BP + -0x48]
1000:1976  03d8                 ADD BX,AX
1000:1978  36ff7702             PUSH word ptr SS:[BX + 0x2]
1000:197c  36ff37               PUSH word ptr SS:[BX]
1000:197f  9abc070010           CALLF 0x1000:07bc
1000:1984  83c40c               ADD SP,0xc
1000:1987  b90200               MOV CX,0x2
1000:198a  8b46b2               MOV AX,word ptr [BP + -0x4e]
1000:198d  8b56b4               MOV DX,word ptr [BP + -0x4c]
1000:1990  9a5e011810           CALLF 0x1018:015e
1000:1995  8d5eb8               LEA BX,[BP + -0x48]
1000:1998  03d8                 ADD BX,AX
1000:199a  368b4f02             MOV CX,word ptr SS:[BX + 0x2]
1000:199e  368b1f               MOV BX,word ptr SS:[BX]
1000:19a1  8ec1                 MOV CX,ES
1000:19a3  268b07               MOV AX,word ptr ES:[BX]
1000:19a6  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:19aa  8946a6               MOV word ptr [BP + -0x5a],AX
1000:19ad  8956a8               MOV word ptr [BP + -0x58],DX
1000:19b0  c45ea6               LES BX,[BP + -0x5a]
1000:19b3  9b                   WAIT
1000:19b4  26dd07               FLD double ptr ES:[BX]
1000:19b7  9b                   WAIT
1000:19b8  dd5e9e               FSTP double ptr [BP + -0x62]
1000:19bb  90                   NOP
1000:19bc  9b                   WAIT
1000:19bd  8b46a6               MOV AX,word ptr [BP + -0x5a]
1000:19c0  8b56a8               MOV DX,word ptr [BP + -0x58]
1000:19c3  89469a               MOV word ptr [BP + -0x66],AX
1000:19c6  89569c               MOV word ptr [BP + -0x64],DX
1000:19c9  9b                   WAIT
1000:19ca  dd469e               FLD double ptr [BP + -0x62]
1000:19cd  90                   NOP
1000:19ce  9b                   WAIT
1000:19cf  c45e9a               LES BX,[BP + -0x66]
1000:19d2  9b                   WAIT
1000:19d3  26db3f               FSTP extended double ptr ES:[BX]
1000:19d6  90                   NOP
1000:19d7  9b                   WAIT
1000:19d8  e97500               JMP 0x1000:1a50
1000:19db  b80600               MOV AX,0x6
1000:19de  ba0000               MOV DX,0x0
1000:19e1  52                   PUSH DX
1000:19e2  50                   PUSH AX
1000:19e3  ff76b4               PUSH word ptr [BP + -0x4c]
1000:19e6  ff76b2               PUSH word ptr [BP + -0x4e]
1000:19e9  9a2c011810           CALLF 0x1018:012c
1000:19ee  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:19f1  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:19f4  03d8                 ADD BX,AX
1000:19f6  8ec1                 MOV CX,ES
1000:19f8  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:19fc  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:1a00  9a8e001010           CALLF 0x1010:008e
1000:1a05  52                   PUSH DX
1000:1a06  50                   PUSH AX
1000:1a07  b80600               MOV AX,0x6
1000:1a0a  ba0000               MOV DX,0x0
1000:1a0d  52                   PUSH DX
1000:1a0e  50                   PUSH AX
1000:1a0f  ff76b4               PUSH word ptr [BP + -0x4c]
1000:1a12  ff76b2               PUSH word ptr [BP + -0x4e]
1000:1a15  9a2c011810           CALLF 0x1018:012c
1000:1a1a  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1a1d  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1a20  03d8                 ADD BX,AX
1000:1a22  8ec1                 MOV CX,ES
1000:1a24  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:1a28  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:1a2c  52                   PUSH DX
1000:1a2d  50                   PUSH AX
1000:1a2e  b90200               MOV CX,0x2
1000:1a31  8b46b2               MOV AX,word ptr [BP + -0x4e]
1000:1a34  8b56b4               MOV DX,word ptr [BP + -0x4c]
1000:1a37  9a5e011810           CALLF 0x1018:015e
1000:1a3c  8d5eb8               LEA BX,[BP + -0x48]
1000:1a3f  03d8                 ADD BX,AX
1000:1a41  36ff7702             PUSH word ptr SS:[BX + 0x2]
1000:1a45  36ff37               PUSH word ptr SS:[BX]
1000:1a48  9abc070010           CALLF 0x1000:07bc
1000:1a4d  83c40c               ADD SP,0xc
1000:1a50  b90200               MOV CX,0x2
1000:1a53  8b46b2               MOV AX,word ptr [BP + -0x4e]
1000:1a56  8b56b4               MOV DX,word ptr [BP + -0x4c]
1000:1a59  9a5e011810           CALLF 0x1018:015e
1000:1a5e  8d5eb8               LEA BX,[BP + -0x48]
1000:1a61  03d8                 ADD BX,AX
1000:1a63  368b07               MOV AX,word ptr SS:[BX]
1000:1a66  368b5702             MOV DX,word ptr SS:[BX + 0x2]
1000:1a6a  b90600               MOV CX,0x6
1000:1a6d  bb0000               MOV BX,0x0
1000:1a70  53                   PUSH BX
1000:1a71  51                   PUSH CX
1000:1a72  ff76b4               PUSH word ptr [BP + -0x4c]
1000:1a75  ff76b2               PUSH word ptr [BP + -0x4e]
1000:1a78  8946a6               MOV word ptr [BP + -0x5a],AX
1000:1a7b  8956a8               MOV word ptr [BP + -0x58],DX
1000:1a7e  9a2c011810           CALLF 0x1018:012c
1000:1a83  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1a86  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1a89  03d8                 ADD BX,AX
1000:1a8b  8b46a6               MOV AX,word ptr [BP + -0x5a]
1000:1a8e  8b56a8               MOV DX,word ptr [BP + -0x58]
1000:1a91  8ec1                 MOV CX,ES
1000:1a93  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:1a97  26895704             MOV word ptr ES:[BX + 0x4],DX
1000:1a9b  8346b201             ADD word ptr [BP + -0x4e],0x1
1000:1a9f  8356b400             ADC word ptr [BP + -0x4c],0x0
1000:1aa3  8b460e               MOV AX,word ptr [BP + 0xe]
1000:1aa6  8b5610               MOV DX,word ptr [BP + 0x10]
1000:1aa9  3956b4               CMP word ptr [BP + -0x4c],DX
1000:1aac  7d03                 JGE 0x1000:1ab1
1000:1aae  e9fcfc               JMP 0x1000:17ad
1000:1ab1  7e03                 JLE 0x1000:1ab6
1000:1ab3  e90800               JMP 0x1000:1abe
1000:1ab6  3946b2               CMP word ptr [BP + -0x4e],AX
1000:1ab9  7703                 JA 0x1000:1abe
1000:1abb  e9effc               JMP 0x1000:17ad
1000:1abe  b80000               MOV AX,0x0
1000:1ac1  e90000               JMP 0x1000:1ac4
1000:1ac4  5f                   POP DI
1000:1ac5  5e                   POP SI
1000:1ac6  8d66fe               LEA SP,[BP + -0x2]
1000:1ac9  1f                   POP DS
1000:1aca  5d                   POP BP
1000:1acb  4d                   DEC BP
1000:1acc  ca0c00               RETF 0xc
; undefined 1 bytes at 1000:1acf

; ==== FUNCTION XFINDFACTORY16 entry=1000:1ad0 sig=undefined2 * __stdcall16far XFINDFACTORY16(void)
1000:1ad0  8cd8                 MOV AX,DS
1000:1ad2  90                   NOP
1000:1ad3  45                   INC BP
1000:1ad4  55                   PUSH BP
1000:1ad5  8bec                 MOV BP,SP
1000:1ad7  1e                   PUSH DS
1000:1ad8  8ed8                 MOV AX,DS
1000:1ada  81ec0c00             SUB SP,0xc
1000:1ade  56                   PUSH SI
1000:1adf  57                   PUSH DI
1000:1ae0  ff7608               PUSH word ptr [BP + 0x8]
1000:1ae3  ff7606               PUSH word ptr [BP + 0x6]
1000:1ae6  9a2f001010           CALLF 0x1010:002f
1000:1aeb  8946f8               MOV word ptr [BP + -0x8],AX
1000:1aee  8956fa               MOV word ptr [BP + -0x6],DX
1000:1af1  ff76fa               PUSH word ptr [BP + -0x6]
1000:1af4  ff76f8               PUSH word ptr [BP + -0x8]
1000:1af7  9a4a090010           CALLF 0x1000:094a
1000:1afc  83c404               ADD SP,0x4
1000:1aff  8946f4               MOV word ptr [BP + -0xc],AX
1000:1b02  8956f6               MOV word ptr [BP + -0xa],DX
1000:1b05  837ef400             CMP word ptr [BP + -0xc],0x0
1000:1b09  7403                 JZ 0x1000:1b0e
1000:1b0b  e92c00               JMP 0x1000:1b3a
1000:1b0e  837ef600             CMP word ptr [BP + -0xa],0x0
1000:1b12  7403                 JZ 0x1000:1b17
1000:1b14  e92300               JMP 0x1000:1b3a
1000:1b17  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:1b1a  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:1b1d  52                   PUSH DX
1000:1b1e  50                   PUSH AX
1000:1b1f  9a8e001010           CALLF 0x1010:008e
1000:1b24  52                   PUSH DX
1000:1b25  50                   PUSH AX
1000:1b26  ff76fa               PUSH word ptr [BP + -0x6]
1000:1b29  ff76f8               PUSH word ptr [BP + -0x8]
1000:1b2c  9a4e050010           CALLF 0x1000:054e
1000:1b31  83c408               ADD SP,0x8
1000:1b34  8946f4               MOV word ptr [BP + -0xc],AX
1000:1b37  8956f6               MOV word ptr [BP + -0xa],DX
1000:1b3a  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:1b3d  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:1b40  e90000               JMP 0x1000:1b43
1000:1b43  5f                   POP DI
1000:1b44  5e                   POP SI
1000:1b45  8d66fe               LEA SP,[BP + -0x2]
1000:1b48  1f                   POP DS
1000:1b49  5d                   POP BP
1000:1b4a  4d                   DEC BP
1000:1b4b  ca0400               RETF 0x4

; ==== FUNCTION XMEM_REVERSEBYTES16 entry=1000:1b4e sig=undefined __stdcall16far XMEM_REVERSEBYTES16(void)
1000:1b4e  8cd8                 MOV AX,DS
1000:1b50  90                   NOP
1000:1b51  45                   INC BP
1000:1b52  55                   PUSH BP
1000:1b53  8bec                 MOV BP,SP
1000:1b55  1e                   PUSH DS
1000:1b56  8ed8                 MOV AX,DS
1000:1b58  81ec0400             SUB SP,0x4
1000:1b5c  56                   PUSH SI
1000:1b5d  57                   PUSH DI
1000:1b5e  8b4612               MOV AX,word ptr [BP + 0x12]
1000:1b61  8b5614               MOV DX,word ptr [BP + 0x14]
1000:1b64  52                   PUSH DX
1000:1b65  50                   PUSH AX
1000:1b66  ff7610               PUSH word ptr [BP + 0x10]
1000:1b69  ff760e               PUSH word ptr [BP + 0xe]
1000:1b6c  ff760c               PUSH word ptr [BP + 0xc]
1000:1b6f  ff760a               PUSH word ptr [BP + 0xa]
1000:1b72  ff7608               PUSH word ptr [BP + 0x8]
1000:1b75  ff7606               PUSH word ptr [BP + 0x6]
1000:1b78  9a2a001010           CALLF 0x1010:002a
1000:1b7d  5f                   POP DI
1000:1b7e  5e                   POP SI
1000:1b7f  8d66fe               LEA SP,[BP + -0x2]
1000:1b82  1f                   POP DS
1000:1b83  5d                   POP BP
1000:1b84  4d                   DEC BP
1000:1b85  ca1000               RETF 0x10

; ==== FUNCTION XREGISTERQTACTOR16 entry=1000:1b88 sig=undefined4 __stdcall16far XREGISTERQTACTOR16(void)
1000:1b88  8cd8                 MOV AX,DS
1000:1b8a  90                   NOP
1000:1b8b  45                   INC BP
1000:1b8c  55                   PUSH BP
1000:1b8d  8bec                 MOV BP,SP
1000:1b8f  1e                   PUSH DS
1000:1b90  8ed8                 MOV AX,DS
1000:1b92  81ec0400             SUB SP,0x4
1000:1b96  56                   PUSH SI
1000:1b97  57                   PUSH DI
1000:1b98  b80000               MOV AX,0x0
1000:1b9b  ba0000               MOV DX,0x0
1000:1b9e  e90000               JMP 0x1000:1ba1
1000:1ba1  5f                   POP DI
1000:1ba2  5e                   POP SI
1000:1ba3  8d66fe               LEA SP,[BP + -0x2]
1000:1ba6  1f                   POP DS
1000:1ba7  5d                   POP BP
1000:1ba8  4d                   DEC BP
1000:1ba9  ca0a00               RETF 0xa

; ==== FUNCTION XREGISTERSTAGEEAR16 entry=1000:1bac sig=undefined4 __stdcall16far XREGISTERSTAGEEAR16(void)
1000:1bac  8cd8                 MOV AX,DS
1000:1bae  90                   NOP
1000:1baf  45                   INC BP
1000:1bb0  55                   PUSH BP
1000:1bb1  8bec                 MOV BP,SP
1000:1bb3  1e                   PUSH DS
1000:1bb4  8ed8                 MOV AX,DS
1000:1bb6  81ec0400             SUB SP,0x4
1000:1bba  56                   PUSH SI
1000:1bbb  57                   PUSH DI
1000:1bbc  b80000               MOV AX,0x0
1000:1bbf  ba0000               MOV DX,0x0
1000:1bc2  e90000               JMP 0x1000:1bc5
1000:1bc5  5f                   POP DI
1000:1bc6  5e                   POP SI
1000:1bc7  8d66fe               LEA SP,[BP + -0x2]
1000:1bca  1f                   POP DS
1000:1bcb  5d                   POP BP
1000:1bcc  4d                   DEC BP
1000:1bcd  ca0a00               RETF 0xa

; ==== FUNCTION XCONVERTDOSPATHTOMAC16 entry=1000:1bd0 sig=undefined2 __stdcall16far XCONVERTDOSPATHTOMAC16(void)
1000:1bd0  8cd8                 MOV AX,DS
1000:1bd2  90                   NOP
1000:1bd3  45                   INC BP
1000:1bd4  55                   PUSH BP
1000:1bd5  8bec                 MOV BP,SP
1000:1bd7  1e                   PUSH DS
1000:1bd8  8ed8                 MOV AX,DS
1000:1bda  81ec0400             SUB SP,0x4
1000:1bde  56                   PUSH SI
1000:1bdf  57                   PUSH DI
1000:1be0  e90000               JMP 0x1000:1be3
1000:1be3  5f                   POP DI
1000:1be4  5e                   POP SI
1000:1be5  8d66fe               LEA SP,[BP + -0x2]
1000:1be8  1f                   POP DS
1000:1be9  5d                   POP BP
1000:1bea  4d                   DEC BP
1000:1beb  ca0400               RETF 0x4

; ==== FUNCTION XSETOVERRIDEDRIVE16 entry=1000:1bee sig=undefined2 __stdcall16far XSETOVERRIDEDRIVE16(void)
1000:1bee  8cd8                 MOV AX,DS
1000:1bf0  90                   NOP
1000:1bf1  45                   INC BP
1000:1bf2  55                   PUSH BP
1000:1bf3  8bec                 MOV BP,SP
1000:1bf5  1e                   PUSH DS
1000:1bf6  8ed8                 MOV AX,DS
1000:1bf8  81ec0400             SUB SP,0x4
1000:1bfc  56                   PUSH SI
1000:1bfd  57                   PUSH DI
1000:1bfe  b000                 MOV AL,0x0
1000:1c00  e90000               JMP 0x1000:1c03
1000:1c03  5f                   POP DI
1000:1c04  5e                   POP SI
1000:1c05  8d66fe               LEA SP,[BP + -0x2]
1000:1c08  1f                   POP DS
1000:1c09  5d                   POP BP
1000:1c0a  4d                   DEC BP
1000:1c0b  ca0200               RETF 0x2

; ==== FUNCTION XRESETPALETTE16 entry=1000:1c0e sig=undefined2 __cdecl16far XRESETPALETTE16(void)
1000:1c0e  8cd8                 MOV AX,DS
1000:1c10  90                   NOP
1000:1c11  45                   INC BP
1000:1c12  55                   PUSH BP
1000:1c13  8bec                 MOV BP,SP
1000:1c15  1e                   PUSH DS
1000:1c16  8ed8                 MOV AX,DS
1000:1c18  81ec0400             SUB SP,0x4
1000:1c1c  56                   PUSH SI
1000:1c1d  57                   PUSH DI
1000:1c1e  e90000               JMP 0x1000:1c21
1000:1c21  5f                   POP DI
1000:1c22  5e                   POP SI
1000:1c23  8d66fe               LEA SP,[BP + -0x2]
1000:1c26  1f                   POP DS
1000:1c27  5d                   POP BP
1000:1c28  4d                   DEC BP
1000:1c29  cb                   RETF

; ==== FUNCTION THUNKCALLGENERAL16 entry=1000:1c2a sig=undefined4 __stdcall16far THUNKCALLGENERAL16(undefined2 param_1, undefined2 param_2, undefined * param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, uint param_8, int param_9)
1000:1c2a  8cd8                 MOV AX,DS
1000:1c2c  90                   NOP
1000:1c2d  45                   INC BP
1000:1c2e  55                   PUSH BP
1000:1c2f  8bec                 MOV BP,SP
1000:1c31  1e                   PUSH DS
1000:1c32  8ed8                 MOV AX,DS
1000:1c34  81ec8a00             SUB SP,0x8a
1000:1c38  56                   PUSH SI
1000:1c39  57                   PUSH DI
1000:1c3a  b80c03               MOV AX,0x30c
1000:1c3d  8cda                 MOV DX,DS
1000:1c3f  894696               MOV word ptr [BP + -0x6a],AX
1000:1c42  895698               MOV word ptr [BP + -0x68],DX
1000:1c45  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1c48  8b560c               MOV DX,word ptr [BP + 0xc]
1000:1c4b  8946ee               MOV word ptr [BP + -0x12],AX
1000:1c4e  8956f0               MOV word ptr [BP + -0x10],DX
1000:1c51  b88803               MOV AX,0x388
1000:1c54  8cda                 MOV DX,DS
1000:1c56  52                   PUSH DX
1000:1c57  50                   PUSH AX
1000:1c58  9a00000010           CALLF 0x1000:0000
1000:1c5d  83c404               ADD SP,0x4
1000:1c60  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1c63  8b5608               MOV DX,word ptr [BP + 0x8]
1000:1c66  8946f4               MOV word ptr [BP + -0xc],AX
1000:1c69  8956f6               MOV word ptr [BP + -0xa],DX
1000:1c6c  ff7608               PUSH word ptr [BP + 0x8]
1000:1c6f  ff7606               PUSH word ptr [BP + 0x6]
1000:1c72  9a8e001010           CALLF 0x1010:008e
1000:1c77  52                   PUSH DX
1000:1c78  50                   PUSH AX
1000:1c79  ff76f6               PUSH word ptr [BP + -0xa]
1000:1c7c  ff76f4               PUSH word ptr [BP + -0xc]
1000:1c7f  9a4e050010           CALLF 0x1000:054e
1000:1c84  83c408               ADD SP,0x8
1000:1c87  894692               MOV word ptr [BP + -0x6e],AX
1000:1c8a  895694               MOV word ptr [BP + -0x6c],DX
1000:1c8d  b8a503               MOV AX,0x3a5
1000:1c90  8cda                 MOV DX,DS
1000:1c92  52                   PUSH DX
1000:1c93  50                   PUSH AX
1000:1c94  9a00000010           CALLF 0x1000:0000
1000:1c99  83c404               ADD SP,0x4
1000:1c9c  837e9200             CMP word ptr [BP + -0x6e],0x0
1000:1ca0  7403                 JZ 0x1000:1ca5
1000:1ca2  e92100               JMP 0x1000:1cc6
1000:1ca5  837e9400             CMP word ptr [BP + -0x6c],0x0
1000:1ca9  7403                 JZ 0x1000:1cae
1000:1cab  e91800               JMP 0x1000:1cc6
1000:1cae  b8cd03               MOV AX,0x3cd
1000:1cb1  8cda                 MOV DX,DS
1000:1cb3  52                   PUSH DX
1000:1cb4  50                   PUSH AX
1000:1cb5  9a00000010           CALLF 0x1000:0000
1000:1cba  83c404               ADD SP,0x4
1000:1cbd  b80000               MOV AX,0x0
1000:1cc0  ba0000               MOV DX,0x0
1000:1cc3  e9f507               JMP 0x1000:24bb
1000:1cc6  6a00                 PUSH 0x0
1000:1cc8  6a00                 PUSH 0x0
1000:1cca  b80600               MOV AX,0x6
1000:1ccd  ba0000               MOV DX,0x0
1000:1cd0  52                   PUSH DX
1000:1cd1  50                   PUSH AX
1000:1cd2  8b4614               MOV AX,word ptr [BP + 0x14]
1000:1cd5  8b5616               MOV DX,word ptr [BP + 0x16]
1000:1cd8  050100               ADD AX,0x1
1000:1cdb  83d200               ADC DX,0x0
1000:1cde  52                   PUSH DX
1000:1cdf  50                   PUSH AX
1000:1ce0  9a2c011810           CALLF 0x1018:012c
1000:1ce5  52                   PUSH DX
1000:1ce6  50                   PUSH AX
1000:1ce7  8b4610               MOV AX,word ptr [BP + 0x10]
1000:1cea  8b5612               MOV DX,word ptr [BP + 0x12]
1000:1ced  52                   PUSH DX
1000:1cee  50                   PUSH AX
1000:1cef  9a0c030010           CALLF 0x1000:030c
1000:1cf4  83c40c               ADD SP,0xc
1000:1cf7  8946f2               MOV word ptr [BP + -0xe],AX
1000:1cfa  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:1cfd  ba0000               MOV DX,0x0
1000:1d00  b91000               MOV CX,0x10
1000:1d03  9a5e011810           CALLF 0x1018:015e
1000:1d08  0d0000               OR AX,0x0
1000:1d0b  83ca00               OR DX,0x0
1000:1d0e  89468e               MOV word ptr [BP + -0x72],AX
1000:1d11  895690               MOV word ptr [BP + -0x70],DX
1000:1d14  c7469a0100           MOV word ptr [BP + -0x66],0x1
1000:1d19  c7469c0000           MOV word ptr [BP + -0x64],0x0
1000:1d1e  e93503               JMP 0x1000:2056
1000:1d21  b80600               MOV AX,0x6
1000:1d24  ba0000               MOV DX,0x0
1000:1d27  52                   PUSH DX
1000:1d28  50                   PUSH AX
1000:1d29  ff769c               PUSH word ptr [BP + -0x64]
1000:1d2c  ff769a               PUSH word ptr [BP + -0x66]
1000:1d2f  9a2c011810           CALLF 0x1018:012c
1000:1d34  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1d37  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1d3a  03d8                 ADD BX,AX
1000:1d3c  8ec1                 MOV CX,ES
1000:1d3e  26833f0a             CMP word ptr ES:[BX],0xa
1000:1d42  7403                 JZ 0x1000:1d47
1000:1d44  e99200               JMP 0x1000:1dd9
1000:1d47  b8ef03               MOV AX,0x3ef
1000:1d4a  8cda                 MOV DX,DS
1000:1d4c  52                   PUSH DX
1000:1d4d  50                   PUSH AX
1000:1d4e  9a00000010           CALLF 0x1000:0000
1000:1d53  83c404               ADD SP,0x4
1000:1d56  6a00                 PUSH 0x0
1000:1d58  6a00                 PUSH 0x0
1000:1d5a  6a00                 PUSH 0x0
1000:1d5c  680001               PUSH 0x100
1000:1d5f  b80600               MOV AX,0x6
1000:1d62  ba0000               MOV DX,0x0
1000:1d65  52                   PUSH DX
1000:1d66  50                   PUSH AX
1000:1d67  ff769c               PUSH word ptr [BP + -0x64]
1000:1d6a  ff769a               PUSH word ptr [BP + -0x66]
1000:1d6d  9a2c011810           CALLF 0x1018:012c
1000:1d72  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1d75  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1d78  03d8                 ADD BX,AX
1000:1d7a  8ec1                 MOV CX,ES
1000:1d7c  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:1d80  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:1d84  52                   PUSH DX
1000:1d85  50                   PUSH AX
1000:1d86  9a0c030010           CALLF 0x1000:030c
1000:1d8b  83c40c               ADD SP,0xc
1000:1d8e  89468c               MOV word ptr [BP + -0x74],AX
1000:1d91  8b468c               MOV AX,word ptr [BP + -0x74]
1000:1d94  ba0000               MOV DX,0x0
1000:1d97  b91000               MOV CX,0x10
1000:1d9a  9a5e011810           CALLF 0x1018:015e
1000:1d9f  0d0000               OR AX,0x0
1000:1da2  83ca00               OR DX,0x0
1000:1da5  b90600               MOV CX,0x6
1000:1da8  bb0000               MOV BX,0x0
1000:1dab  53                   PUSH BX
1000:1dac  51                   PUSH CX
1000:1dad  ff769c               PUSH word ptr [BP + -0x64]
1000:1db0  ff769a               PUSH word ptr [BP + -0x66]
1000:1db3  894688               MOV word ptr [BP + -0x78],AX
1000:1db6  89568a               MOV word ptr [BP + -0x76],DX
1000:1db9  9a2c011810           CALLF 0x1018:012c
1000:1dbe  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1dc1  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1dc4  03d8                 ADD BX,AX
1000:1dc6  8b4688               MOV AX,word ptr [BP + -0x78]
1000:1dc9  8b568a               MOV DX,word ptr [BP + -0x76]
1000:1dcc  8ec1                 MOV CX,ES
1000:1dce  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:1dd2  26895704             MOV word ptr ES:[BX + 0x4],DX
1000:1dd6  e97502               JMP 0x1000:204e
1000:1dd9  b80600               MOV AX,0x6
1000:1ddc  ba0000               MOV DX,0x0
1000:1ddf  52                   PUSH DX
1000:1de0  50                   PUSH AX
1000:1de1  ff769c               PUSH word ptr [BP + -0x64]
1000:1de4  ff769a               PUSH word ptr [BP + -0x66]
1000:1de7  9a2c011810           CALLF 0x1018:012c
1000:1dec  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1def  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1df2  03d8                 ADD BX,AX
1000:1df4  8ec1                 MOV CX,ES
1000:1df6  26833f01             CMP word ptr ES:[BX],0x1
1000:1dfa  7503                 JNZ 0x1000:1dff
1000:1dfc  e97200               JMP 0x1000:1e71
1000:1dff  b80600               MOV AX,0x6
1000:1e02  ba0000               MOV DX,0x0
1000:1e05  52                   PUSH DX
1000:1e06  50                   PUSH AX
1000:1e07  ff769c               PUSH word ptr [BP + -0x64]
1000:1e0a  ff769a               PUSH word ptr [BP + -0x66]
1000:1e0d  9a2c011810           CALLF 0x1018:012c
1000:1e12  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1e15  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1e18  03d8                 ADD BX,AX
1000:1e1a  8ec1                 MOV CX,ES
1000:1e1c  26833f03             CMP word ptr ES:[BX],0x3
1000:1e20  7503                 JNZ 0x1000:1e25
1000:1e22  e94c00               JMP 0x1000:1e71
1000:1e25  b80600               MOV AX,0x6
1000:1e28  ba0000               MOV DX,0x0
1000:1e2b  52                   PUSH DX
1000:1e2c  50                   PUSH AX
1000:1e2d  ff769c               PUSH word ptr [BP + -0x64]
1000:1e30  ff769a               PUSH word ptr [BP + -0x66]
1000:1e33  9a2c011810           CALLF 0x1018:012c
1000:1e38  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1e3b  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1e3e  03d8                 ADD BX,AX
1000:1e40  8ec1                 MOV CX,ES
1000:1e42  26833f05             CMP word ptr ES:[BX],0x5
1000:1e46  7503                 JNZ 0x1000:1e4b
1000:1e48  e92600               JMP 0x1000:1e71
1000:1e4b  b80600               MOV AX,0x6
1000:1e4e  ba0000               MOV DX,0x0
1000:1e51  52                   PUSH DX
1000:1e52  50                   PUSH AX
1000:1e53  ff769c               PUSH word ptr [BP + -0x64]
1000:1e56  ff769a               PUSH word ptr [BP + -0x66]
1000:1e59  9a2c011810           CALLF 0x1018:012c
1000:1e5e  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1e61  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1e64  03d8                 ADD BX,AX
1000:1e66  8ec1                 MOV CX,ES
1000:1e68  26833f09             CMP word ptr ES:[BX],0x9
1000:1e6c  7403                 JZ 0x1000:1e71
1000:1e6e  e9dd01               JMP 0x1000:204e
1000:1e71  b80504               MOV AX,0x405
1000:1e74  8cda                 MOV DX,DS
1000:1e76  52                   PUSH DX
1000:1e77  50                   PUSH AX
1000:1e78  9a00000010           CALLF 0x1000:0000
1000:1e7d  83c404               ADD SP,0x4
1000:1e80  b80600               MOV AX,0x6
1000:1e83  ba0000               MOV DX,0x0
1000:1e86  52                   PUSH DX
1000:1e87  50                   PUSH AX
1000:1e88  ff769c               PUSH word ptr [BP + -0x64]
1000:1e8b  ff769a               PUSH word ptr [BP + -0x66]
1000:1e8e  9a2c011810           CALLF 0x1018:012c
1000:1e93  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1e96  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1e99  03d8                 ADD BX,AX
1000:1e9b  8ec1                 MOV CX,ES
1000:1e9d  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:1ea1  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:1ea5  9a8e001010           CALLF 0x1010:008e
1000:1eaa  89468a               MOV word ptr [BP + -0x76],AX
1000:1ead  89568c               MOV word ptr [BP + -0x74],DX
1000:1eb0  ff768c               PUSH word ptr [BP + -0x74]
1000:1eb3  ff768a               PUSH word ptr [BP + -0x76]
1000:1eb6  b81904               MOV AX,0x419
1000:1eb9  8cda                 MOV DX,DS
1000:1ebb  52                   PUSH DX
1000:1ebc  50                   PUSH AX
1000:1ebd  8d469e               LEA AX,[BP + -0x62]
1000:1ec0  8cd2                 MOV DX,SS
1000:1ec2  52                   PUSH DX
1000:1ec3  50                   PUSH AX
1000:1ec4  9aa8003010           CALLF 0x1030:00a8
1000:1ec9  83c40c               ADD SP,0xc
1000:1ecc  8d469e               LEA AX,[BP + -0x62]
1000:1ecf  8cd2                 MOV DX,SS
1000:1ed1  52                   PUSH DX
1000:1ed2  50                   PUSH AX
1000:1ed3  9a00000010           CALLF 0x1000:0000
1000:1ed8  83c404               ADD SP,0x4
1000:1edb  ff768c               PUSH word ptr [BP + -0x74]
1000:1ede  ff768a               PUSH word ptr [BP + -0x76]
1000:1ee1  b80600               MOV AX,0x6
1000:1ee4  ba0000               MOV DX,0x0
1000:1ee7  52                   PUSH DX
1000:1ee8  50                   PUSH AX
1000:1ee9  ff769c               PUSH word ptr [BP + -0x64]
1000:1eec  ff769a               PUSH word ptr [BP + -0x66]
1000:1eef  9a2c011810           CALLF 0x1018:012c
1000:1ef4  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1ef7  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1efa  03d8                 ADD BX,AX
1000:1efc  8ec1                 MOV CX,ES
1000:1efe  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:1f02  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:1f06  52                   PUSH DX
1000:1f07  50                   PUSH AX
1000:1f08  9a4e050010           CALLF 0x1000:054e
1000:1f0d  83c408               ADD SP,0x8
1000:1f10  894686               MOV word ptr [BP + -0x7a],AX
1000:1f13  895688               MOV word ptr [BP + -0x78],DX
1000:1f16  837e8600             CMP word ptr [BP + -0x7a],0x0
1000:1f1a  7403                 JZ 0x1000:1f1f
1000:1f1c  e91b00               JMP 0x1000:1f3a
1000:1f1f  837e8800             CMP word ptr [BP + -0x78],0x0
1000:1f23  7403                 JZ 0x1000:1f28
1000:1f25  e91200               JMP 0x1000:1f3a
1000:1f28  b82a04               MOV AX,0x42a
1000:1f2b  8cda                 MOV DX,DS
1000:1f2d  52                   PUSH DX
1000:1f2e  50                   PUSH AX
1000:1f2f  9a00000010           CALLF 0x1000:0000
1000:1f34  83c404               ADD SP,0x4
1000:1f37  e93700               JMP 0x1000:1f71
1000:1f3a  8b4686               MOV AX,word ptr [BP + -0x7a]
1000:1f3d  8b5688               MOV DX,word ptr [BP + -0x78]
1000:1f40  b90600               MOV CX,0x6
1000:1f43  bb0000               MOV BX,0x0
1000:1f46  53                   PUSH BX
1000:1f47  51                   PUSH CX
1000:1f48  ff769c               PUSH word ptr [BP + -0x64]
1000:1f4b  ff769a               PUSH word ptr [BP + -0x66]
1000:1f4e  894682               MOV word ptr [BP + -0x7e],AX
1000:1f51  895684               MOV word ptr [BP + -0x7c],DX
1000:1f54  9a2c011810           CALLF 0x1018:012c
1000:1f59  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1f5c  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1f5f  03d8                 ADD BX,AX
1000:1f61  8b4682               MOV AX,word ptr [BP + -0x7e]
1000:1f64  8b5684               MOV DX,word ptr [BP + -0x7c]
1000:1f67  8ec1                 MOV CX,ES
1000:1f69  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:1f6d  26895704             MOV word ptr ES:[BX + 0x4],DX
1000:1f71  b80600               MOV AX,0x6
1000:1f74  ba0000               MOV DX,0x0
1000:1f77  52                   PUSH DX
1000:1f78  50                   PUSH AX
1000:1f79  ff769c               PUSH word ptr [BP + -0x64]
1000:1f7c  ff769a               PUSH word ptr [BP + -0x66]
1000:1f7f  9a2c011810           CALLF 0x1018:012c
1000:1f84  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1f87  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1f8a  03d8                 ADD BX,AX
1000:1f8c  8ec1                 MOV CX,ES
1000:1f8e  26833f09             CMP word ptr ES:[BX],0x9
1000:1f92  7403                 JZ 0x1000:1f97
1000:1f94  e9b700               JMP 0x1000:204e
1000:1f97  b80600               MOV AX,0x6
1000:1f9a  ba0000               MOV DX,0x0
1000:1f9d  52                   PUSH DX
1000:1f9e  50                   PUSH AX
1000:1f9f  ff769c               PUSH word ptr [BP + -0x64]
1000:1fa2  ff769a               PUSH word ptr [BP + -0x66]
1000:1fa5  9a2c011810           CALLF 0x1018:012c
1000:1faa  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1fad  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1fb0  03d8                 ADD BX,AX
1000:1fb2  8ec1                 MOV CX,ES
1000:1fb4  268b4f04             MOV CX,word ptr ES:[BX + 0x4]
1000:1fb8  268b5f02             MOV BX,word ptr ES:[BX + 0x2]
1000:1fbc  8ec1                 MOV CX,ES
1000:1fbe  268b07               MOV AX,word ptr ES:[BX]
1000:1fc1  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:1fc5  894682               MOV word ptr [BP + -0x7e],AX
1000:1fc8  895684               MOV word ptr [BP + -0x7c],DX
1000:1fcb  c45e82               LES BX,[BP + -0x7e]
1000:1fce  9b                   WAIT
1000:1fcf  26dd07               FLD double ptr ES:[BX]
1000:1fd2  9b                   WAIT
1000:1fd3  dd9e7aff             FSTP double ptr [BP + 0xff7a]
1000:1fd7  90                   NOP
1000:1fd8  9b                   WAIT
1000:1fd9  b80600               MOV AX,0x6
1000:1fdc  ba0000               MOV DX,0x0
1000:1fdf  52                   PUSH DX
1000:1fe0  50                   PUSH AX
1000:1fe1  ff769c               PUSH word ptr [BP + -0x64]
1000:1fe4  ff769a               PUSH word ptr [BP + -0x66]
1000:1fe7  9a2c011810           CALLF 0x1018:012c
1000:1fec  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:1fef  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:1ff2  03d8                 ADD BX,AX
1000:1ff4  8ec1                 MOV CX,ES
1000:1ff6  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:1ffa  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:1ffe  6a00                 PUSH 0x0
1000:2000  6a0a                 PUSH 0xa
1000:2002  9ad20c0010           CALLF 0x1000:0cd2
1000:2007  b80600               MOV AX,0x6
1000:200a  ba0000               MOV DX,0x0
1000:200d  52                   PUSH DX
1000:200e  50                   PUSH AX
1000:200f  ff769c               PUSH word ptr [BP + -0x64]
1000:2012  ff769a               PUSH word ptr [BP + -0x66]
1000:2015  9a2c011810           CALLF 0x1018:012c
1000:201a  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:201d  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:2020  03d8                 ADD BX,AX
1000:2022  8ec1                 MOV CX,ES
1000:2024  268b4f04             MOV CX,word ptr ES:[BX + 0x4]
1000:2028  268b5f02             MOV BX,word ptr ES:[BX + 0x2]
1000:202c  8ec1                 MOV CX,ES
1000:202e  268b07               MOV AX,word ptr ES:[BX]
1000:2031  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:2035  898676ff             MOV word ptr [BP + 0xff76],AX
1000:2039  899678ff             MOV word ptr [BP + 0xff78],DX
1000:203d  9b                   WAIT
1000:203e  dd867aff             FLD double ptr [BP + 0xff7a]
1000:2042  90                   NOP
1000:2043  9b                   WAIT
1000:2044  c49e76ff             LES BX,[BP + 0xff76]
1000:2048  9b                   WAIT
1000:2049  26db3f               FSTP extended double ptr ES:[BX]
1000:204c  90                   NOP
1000:204d  9b                   WAIT
1000:204e  83469a01             ADD word ptr [BP + -0x66],0x1
1000:2052  83569c00             ADC word ptr [BP + -0x64],0x0
1000:2056  8b4614               MOV AX,word ptr [BP + 0x14]
1000:2059  8b5616               MOV DX,word ptr [BP + 0x16]
1000:205c  39569c               CMP word ptr [BP + -0x64],DX
1000:205f  7d03                 JGE 0x1000:2064
1000:2061  e9bdfc               JMP 0x1000:1d21
1000:2064  7e03                 JLE 0x1000:2069
1000:2066  e90800               JMP 0x1000:2071
1000:2069  39469a               CMP word ptr [BP + -0x66],AX
1000:206c  7703                 JA 0x1000:2071
1000:206e  e9b0fc               JMP 0x1000:1d21
1000:2071  ff7616               PUSH word ptr [BP + 0x16]
1000:2074  ff7614               PUSH word ptr [BP + 0x14]
1000:2077  ff7690               PUSH word ptr [BP + -0x70]
1000:207a  ff768e               PUSH word ptr [BP + -0x72]
1000:207d  ff7698               PUSH word ptr [BP + -0x68]
1000:2080  ff7696               PUSH word ptr [BP + -0x6a]
1000:2083  ff7694               PUSH word ptr [BP + -0x6c]
1000:2086  ff7692               PUSH word ptr [BP + -0x6e]
1000:2089  ff5eee               CALLF [BP + -0x12]
1000:208c  8946f8               MOV word ptr [BP + -0x8],AX
1000:208f  8956fa               MOV word ptr [BP + -0x6],DX
1000:2092  c7469a0100           MOV word ptr [BP + -0x66],0x1
1000:2097  c7469c0000           MOV word ptr [BP + -0x64],0x0
1000:209c  e9d802               JMP 0x1000:2377
1000:209f  b80600               MOV AX,0x6
1000:20a2  ba0000               MOV DX,0x0
1000:20a5  52                   PUSH DX
1000:20a6  50                   PUSH AX
1000:20a7  ff769c               PUSH word ptr [BP + -0x64]
1000:20aa  ff769a               PUSH word ptr [BP + -0x66]
1000:20ad  9a2c011810           CALLF 0x1018:012c
1000:20b2  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:20b5  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:20b8  03d8                 ADD BX,AX
1000:20ba  8ec1                 MOV CX,ES
1000:20bc  26833f0a             CMP word ptr ES:[BX],0xa
1000:20c0  7403                 JZ 0x1000:20c5
1000:20c2  e98000               JMP 0x1000:2145
1000:20c5  b80600               MOV AX,0x6
1000:20c8  ba0000               MOV DX,0x0
1000:20cb  52                   PUSH DX
1000:20cc  50                   PUSH AX
1000:20cd  ff769c               PUSH word ptr [BP + -0x64]
1000:20d0  ff769a               PUSH word ptr [BP + -0x66]
1000:20d3  9a2c011810           CALLF 0x1018:012c
1000:20d8  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:20db  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:20de  03d8                 ADD BX,AX
1000:20e0  8ec1                 MOV CX,ES
1000:20e2  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:20e6  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:20ea  89468a               MOV word ptr [BP + -0x76],AX
1000:20ed  89568c               MOV word ptr [BP + -0x74],DX
1000:20f0  8d5e8a               LEA BX,[BP + -0x76]
1000:20f3  8cd1                 MOV CX,SS
1000:20f5  8ec1                 MOV CX,ES
1000:20f7  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:20fb  894688               MOV word ptr [BP + -0x78],AX
1000:20fe  ff7688               PUSH word ptr [BP + -0x78]
1000:2101  9a88003010           CALLF 0x1030:0088
1000:2106  b90600               MOV CX,0x6
1000:2109  bb0000               MOV BX,0x0
1000:210c  53                   PUSH BX
1000:210d  51                   PUSH CX
1000:210e  ff769c               PUSH word ptr [BP + -0x64]
1000:2111  ff769a               PUSH word ptr [BP + -0x66]
1000:2114  894684               MOV word ptr [BP + -0x7c],AX
1000:2117  895686               MOV word ptr [BP + -0x7a],DX
1000:211a  9a2c011810           CALLF 0x1018:012c
1000:211f  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:2122  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:2125  03d8                 ADD BX,AX
1000:2127  8b4684               MOV AX,word ptr [BP + -0x7c]
1000:212a  8b5686               MOV DX,word ptr [BP + -0x7a]
1000:212d  8ec1                 MOV CX,ES
1000:212f  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:2133  26895704             MOV word ptr ES:[BX + 0x4],DX
1000:2137  ff7688               PUSH word ptr [BP + -0x78]
1000:213a  9a70030010           CALLF 0x1000:0370
1000:213f  83c402               ADD SP,0x2
1000:2142  e92a02               JMP 0x1000:236f
1000:2145  b80600               MOV AX,0x6
1000:2148  ba0000               MOV DX,0x0
1000:214b  52                   PUSH DX
1000:214c  50                   PUSH AX
1000:214d  ff769c               PUSH word ptr [BP + -0x64]
1000:2150  ff769a               PUSH word ptr [BP + -0x66]
1000:2153  9a2c011810           CALLF 0x1018:012c
1000:2158  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:215b  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:215e  03d8                 ADD BX,AX
1000:2160  8ec1                 MOV CX,ES
1000:2162  26833f01             CMP word ptr ES:[BX],0x1
1000:2166  7503                 JNZ 0x1000:216b
1000:2168  e97200               JMP 0x1000:21dd
1000:216b  b80600               MOV AX,0x6
1000:216e  ba0000               MOV DX,0x0
1000:2171  52                   PUSH DX
1000:2172  50                   PUSH AX
1000:2173  ff769c               PUSH word ptr [BP + -0x64]
1000:2176  ff769a               PUSH word ptr [BP + -0x66]
1000:2179  9a2c011810           CALLF 0x1018:012c
1000:217e  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:2181  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:2184  03d8                 ADD BX,AX
1000:2186  8ec1                 MOV CX,ES
1000:2188  26833f03             CMP word ptr ES:[BX],0x3
1000:218c  7503                 JNZ 0x1000:2191
1000:218e  e94c00               JMP 0x1000:21dd
1000:2191  b80600               MOV AX,0x6
1000:2194  ba0000               MOV DX,0x0
1000:2197  52                   PUSH DX
1000:2198  50                   PUSH AX
1000:2199  ff769c               PUSH word ptr [BP + -0x64]
1000:219c  ff769a               PUSH word ptr [BP + -0x66]
1000:219f  9a2c011810           CALLF 0x1018:012c
1000:21a4  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:21a7  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:21aa  03d8                 ADD BX,AX
1000:21ac  8ec1                 MOV CX,ES
1000:21ae  26833f05             CMP word ptr ES:[BX],0x5
1000:21b2  7503                 JNZ 0x1000:21b7
1000:21b4  e92600               JMP 0x1000:21dd
1000:21b7  b80600               MOV AX,0x6
1000:21ba  ba0000               MOV DX,0x0
1000:21bd  52                   PUSH DX
1000:21be  50                   PUSH AX
1000:21bf  ff769c               PUSH word ptr [BP + -0x64]
1000:21c2  ff769a               PUSH word ptr [BP + -0x66]
1000:21c5  9a2c011810           CALLF 0x1018:012c
1000:21ca  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:21cd  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:21d0  03d8                 ADD BX,AX
1000:21d2  8ec1                 MOV CX,ES
1000:21d4  26833f09             CMP word ptr ES:[BX],0x9
1000:21d8  7403                 JZ 0x1000:21dd
1000:21da  e99201               JMP 0x1000:236f
1000:21dd  b80600               MOV AX,0x6
1000:21e0  ba0000               MOV DX,0x0
1000:21e3  52                   PUSH DX
1000:21e4  50                   PUSH AX
1000:21e5  ff769c               PUSH word ptr [BP + -0x64]
1000:21e8  ff769a               PUSH word ptr [BP + -0x66]
1000:21eb  9a2c011810           CALLF 0x1018:012c
1000:21f0  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:21f3  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:21f6  03d8                 ADD BX,AX
1000:21f8  8ec1                 MOV CX,ES
1000:21fa  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:21fe  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:2202  89468a               MOV word ptr [BP + -0x76],AX
1000:2205  89568c               MOV word ptr [BP + -0x74],DX
1000:2208  837e8a00             CMP word ptr [BP + -0x76],0x0
1000:220c  7403                 JZ 0x1000:2211
1000:220e  e90900               JMP 0x1000:221a
1000:2211  837e8c00             CMP word ptr [BP + -0x74],0x0
1000:2215  7503                 JNZ 0x1000:221a
1000:2217  e95501               JMP 0x1000:236f
1000:221a  b80600               MOV AX,0x6
1000:221d  ba0000               MOV DX,0x0
1000:2220  52                   PUSH DX
1000:2221  50                   PUSH AX
1000:2222  ff769c               PUSH word ptr [BP + -0x64]
1000:2225  ff769a               PUSH word ptr [BP + -0x66]
1000:2228  9a2c011810           CALLF 0x1018:012c
1000:222d  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:2230  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:2233  03d8                 ADD BX,AX
1000:2235  8ec1                 MOV CX,ES
1000:2237  26833f09             CMP word ptr ES:[BX],0x9
1000:223b  7403                 JZ 0x1000:2240
1000:223d  e9e200               JMP 0x1000:2322
1000:2240  b80600               MOV AX,0x6
1000:2243  ba0000               MOV DX,0x0
1000:2246  52                   PUSH DX
1000:2247  50                   PUSH AX
1000:2248  ff769c               PUSH word ptr [BP + -0x64]
1000:224b  ff769a               PUSH word ptr [BP + -0x66]
1000:224e  9a2c011810           CALLF 0x1018:012c
1000:2253  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:2256  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:2259  03d8                 ADD BX,AX
1000:225b  8ec1                 MOV CX,ES
1000:225d  268b4f04             MOV CX,word ptr ES:[BX + 0x4]
1000:2261  268b5f02             MOV BX,word ptr ES:[BX + 0x2]
1000:2265  8ec1                 MOV CX,ES
1000:2267  268b07               MOV AX,word ptr ES:[BX]
1000:226a  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:226e  89867eff             MOV word ptr [BP + 0xff7e],AX
1000:2272  895680               MOV word ptr [BP + -0x80],DX
1000:2275  c49e7eff             LES BX,[BP + 0xff7e]
1000:2279  9b                   WAIT
1000:227a  26db2f               FLD extended double ptr ES:[BX]
1000:227d  9b                   WAIT
1000:227e  dd5e82               FSTP double ptr [BP + -0x7e]
1000:2281  90                   NOP
1000:2282  9b                   WAIT
1000:2283  b80600               MOV AX,0x6
1000:2286  ba0000               MOV DX,0x0
1000:2289  52                   PUSH DX
1000:228a  50                   PUSH AX
1000:228b  ff769c               PUSH word ptr [BP + -0x64]
1000:228e  ff769a               PUSH word ptr [BP + -0x66]
1000:2291  9a2c011810           CALLF 0x1018:012c
1000:2296  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:2299  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:229c  03d8                 ADD BX,AX
1000:229e  8ec1                 MOV CX,ES
1000:22a0  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:22a4  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:22a8  6a00                 PUSH 0x0
1000:22aa  6a08                 PUSH 0x8
1000:22ac  9ad20c0010           CALLF 0x1000:0cd2
1000:22b1  b80600               MOV AX,0x6
1000:22b4  ba0000               MOV DX,0x0
1000:22b7  52                   PUSH DX
1000:22b8  50                   PUSH AX
1000:22b9  ff769c               PUSH word ptr [BP + -0x64]
1000:22bc  ff769a               PUSH word ptr [BP + -0x66]
1000:22bf  9a2c011810           CALLF 0x1018:012c
1000:22c4  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:22c7  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:22ca  03d8                 ADD BX,AX
1000:22cc  8ec1                 MOV CX,ES
1000:22ce  268b4f04             MOV CX,word ptr ES:[BX + 0x4]
1000:22d2  268b5f02             MOV BX,word ptr ES:[BX + 0x2]
1000:22d6  8ec1                 MOV CX,ES
1000:22d8  268b07               MOV AX,word ptr ES:[BX]
1000:22db  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:22df  89867aff             MOV word ptr [BP + 0xff7a],AX
1000:22e3  89967cff             MOV word ptr [BP + 0xff7c],DX
1000:22e7  9b                   WAIT
1000:22e8  dd4682               FLD double ptr [BP + -0x7e]
1000:22eb  90                   NOP
1000:22ec  9b                   WAIT
1000:22ed  c49e7aff             LES BX,[BP + 0xff7a]
1000:22f1  9b                   WAIT
1000:22f2  26dd1f               FSTP double ptr ES:[BX]
1000:22f5  90                   NOP
1000:22f6  9b                   WAIT
1000:22f7  b80600               MOV AX,0x6
1000:22fa  ba0000               MOV DX,0x0
1000:22fd  52                   PUSH DX
1000:22fe  50                   PUSH AX
1000:22ff  ff769c               PUSH word ptr [BP + -0x64]
1000:2302  ff769a               PUSH word ptr [BP + -0x66]
1000:2305  9a2c011810           CALLF 0x1018:012c
1000:230a  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:230d  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:2310  03d8                 ADD BX,AX
1000:2312  8ec1                 MOV CX,ES
1000:2314  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:2318  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:231c  89468a               MOV word ptr [BP + -0x76],AX
1000:231f  89568c               MOV word ptr [BP + -0x74],DX
1000:2322  ff768c               PUSH word ptr [BP + -0x74]
1000:2325  ff768a               PUSH word ptr [BP + -0x76]
1000:2328  9af6080010           CALLF 0x1000:08f6
1000:232d  83c404               ADD SP,0x4
1000:2330  b90600               MOV CX,0x6
1000:2333  bb0000               MOV BX,0x0
1000:2336  53                   PUSH BX
1000:2337  51                   PUSH CX
1000:2338  ff769c               PUSH word ptr [BP + -0x64]
1000:233b  ff769a               PUSH word ptr [BP + -0x66]
1000:233e  894686               MOV word ptr [BP + -0x7a],AX
1000:2341  895688               MOV word ptr [BP + -0x78],DX
1000:2344  9a2c011810           CALLF 0x1018:012c
1000:2349  8b5e8e               MOV BX,word ptr [BP + -0x72]
1000:234c  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:234f  03d8                 ADD BX,AX
1000:2351  8b4686               MOV AX,word ptr [BP + -0x7a]
1000:2354  8b5688               MOV DX,word ptr [BP + -0x78]
1000:2357  8ec1                 MOV CX,ES
1000:2359  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:235d  26895704             MOV word ptr ES:[BX + 0x4],DX
1000:2361  ff768c               PUSH word ptr [BP + -0x74]
1000:2364  ff768a               PUSH word ptr [BP + -0x76]
1000:2367  9a64070010           CALLF 0x1000:0764
1000:236c  83c404               ADD SP,0x4
1000:236f  83469a01             ADD word ptr [BP + -0x66],0x1
1000:2373  83569c00             ADC word ptr [BP + -0x64],0x0
1000:2377  8b4614               MOV AX,word ptr [BP + 0x14]
1000:237a  8b5616               MOV DX,word ptr [BP + 0x16]
1000:237d  39569c               CMP word ptr [BP + -0x64],DX
1000:2380  7d03                 JGE 0x1000:2385
1000:2382  e91afd               JMP 0x1000:209f
1000:2385  7e03                 JLE 0x1000:238a
1000:2387  e90800               JMP 0x1000:2392
1000:238a  39469a               CMP word ptr [BP + -0x66],AX
1000:238d  7703                 JA 0x1000:2392
1000:238f  e90dfd               JMP 0x1000:209f
1000:2392  c45e8e               LES BX,[BP + -0x72]
1000:2395  26833f01             CMP word ptr ES:[BX],0x1
1000:2399  7503                 JNZ 0x1000:239e
1000:239b  e92400               JMP 0x1000:23c2
1000:239e  c45e8e               LES BX,[BP + -0x72]
1000:23a1  26833f03             CMP word ptr ES:[BX],0x3
1000:23a5  7503                 JNZ 0x1000:23aa
1000:23a7  e91800               JMP 0x1000:23c2
1000:23aa  c45e8e               LES BX,[BP + -0x72]
1000:23ad  26833f05             CMP word ptr ES:[BX],0x5
1000:23b1  7503                 JNZ 0x1000:23b6
1000:23b3  e90c00               JMP 0x1000:23c2
1000:23b6  c45e8e               LES BX,[BP + -0x72]
1000:23b9  26833f09             CMP word ptr ES:[BX],0x9
1000:23bd  7403                 JZ 0x1000:23c2
1000:23bf  e9b900               JMP 0x1000:247b
1000:23c2  c45e8e               LES BX,[BP + -0x72]
1000:23c5  26833f09             CMP word ptr ES:[BX],0x9
1000:23c9  7403                 JZ 0x1000:23ce
1000:23cb  e96900               JMP 0x1000:2437
1000:23ce  c45e8e               LES BX,[BP + -0x72]
1000:23d1  268b4f04             MOV CX,word ptr ES:[BX + 0x4]
1000:23d5  268b5f02             MOV BX,word ptr ES:[BX + 0x2]
1000:23d9  8ec1                 MOV CX,ES
1000:23db  268b07               MOV AX,word ptr ES:[BX]
1000:23de  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:23e2  89867eff             MOV word ptr [BP + 0xff7e],AX
1000:23e6  895680               MOV word ptr [BP + -0x80],DX
1000:23e9  c49e7eff             LES BX,[BP + 0xff7e]
1000:23ed  9b                   WAIT
1000:23ee  26db2f               FLD extended double ptr ES:[BX]
1000:23f1  9b                   WAIT
1000:23f2  dd5e82               FSTP double ptr [BP + -0x7e]
1000:23f5  90                   NOP
1000:23f6  9b                   WAIT
1000:23f7  c45e8e               LES BX,[BP + -0x72]
1000:23fa  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:23fe  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:2402  6a00                 PUSH 0x0
1000:2404  6a08                 PUSH 0x8
1000:2406  9ad20c0010           CALLF 0x1000:0cd2
1000:240b  c45e8e               LES BX,[BP + -0x72]
1000:240e  268b4f04             MOV CX,word ptr ES:[BX + 0x4]
1000:2412  268b5f02             MOV BX,word ptr ES:[BX + 0x2]
1000:2416  8ec1                 MOV CX,ES
1000:2418  268b07               MOV AX,word ptr ES:[BX]
1000:241b  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:241f  89867aff             MOV word ptr [BP + 0xff7a],AX
1000:2423  89967cff             MOV word ptr [BP + 0xff7c],DX
1000:2427  9b                   WAIT
1000:2428  dd4682               FLD double ptr [BP + -0x7e]
1000:242b  90                   NOP
1000:242c  9b                   WAIT
1000:242d  c49e7aff             LES BX,[BP + 0xff7a]
1000:2431  9b                   WAIT
1000:2432  26dd1f               FSTP double ptr ES:[BX]
1000:2435  90                   NOP
1000:2436  9b                   WAIT
1000:2437  c45e8e               LES BX,[BP + -0x72]
1000:243a  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:243e  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:2442  52                   PUSH DX
1000:2443  50                   PUSH AX
1000:2444  9af6080010           CALLF 0x1000:08f6
1000:2449  83c404               ADD SP,0x4
1000:244c  89468a               MOV word ptr [BP + -0x76],AX
1000:244f  89568c               MOV word ptr [BP + -0x74],DX
1000:2452  c45e8e               LES BX,[BP + -0x72]
1000:2455  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:2459  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:245d  52                   PUSH DX
1000:245e  50                   PUSH AX
1000:245f  9a64070010           CALLF 0x1000:0764
1000:2464  83c404               ADD SP,0x4
1000:2467  8b468a               MOV AX,word ptr [BP + -0x76]
1000:246a  8b568c               MOV DX,word ptr [BP + -0x74]
1000:246d  c45e8e               LES BX,[BP + -0x72]
1000:2470  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:2474  26895704             MOV word ptr ES:[BX + 0x4],DX
1000:2478  e90f00               JMP 0x1000:248a
1000:247b  b84804               MOV AX,0x448
1000:247e  8cda                 MOV DX,DS
1000:2480  52                   PUSH DX
1000:2481  50                   PUSH AX
1000:2482  9a00000010           CALLF 0x1000:0000
1000:2487  83c404               ADD SP,0x4
1000:248a  ff76f2               PUSH word ptr [BP + -0xe]
1000:248d  9a70030010           CALLF 0x1000:0370
1000:2492  83c402               ADD SP,0x2
1000:2495  ff7694               PUSH word ptr [BP + -0x6c]
1000:2498  ff7692               PUSH word ptr [BP + -0x6e]
1000:249b  9a64070010           CALLF 0x1000:0764
1000:24a0  83c404               ADD SP,0x4
1000:24a3  b86204               MOV AX,0x462
1000:24a6  8cda                 MOV DX,DS
1000:24a8  52                   PUSH DX
1000:24a9  50                   PUSH AX
1000:24aa  9a00000010           CALLF 0x1000:0000
1000:24af  83c404               ADD SP,0x4
1000:24b2  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:24b5  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:24b8  e90000               JMP 0x1000:24bb
1000:24bb  5f                   POP DI
1000:24bc  5e                   POP SI
1000:24bd  8d66fe               LEA SP,[BP + -0x2]
1000:24c0  1f                   POP DS
1000:24c1  5d                   POP BP
1000:24c2  4d                   DEC BP
1000:24c3  ca1200               RETF 0x12

; ==== FUNCTION THUNKCALLFIXED16 entry=1000:24c6 sig=undefined2 * __stdcall16far THUNKCALLFIXED16(undefined2 param_1, undefined2 param_2, undefined * param_3, undefined2 param_4, undefined2 param_5, uint param_6, int param_7, uint param_8, int param_9)
1000:24c6  8cd8                 MOV AX,DS
1000:24c8  90                   NOP
1000:24c9  45                   INC BP
1000:24ca  55                   PUSH BP
1000:24cb  8bec                 MOV BP,SP
1000:24cd  1e                   PUSH DS
1000:24ce  8ed8                 MOV AX,DS
1000:24d0  81ecc600             SUB SP,0xc6
1000:24d4  56                   PUSH SI
1000:24d5  57                   PUSH DI
1000:24d6  b80c03               MOV AX,0x30c
1000:24d9  8cda                 MOV DX,DS
1000:24db  898656ff             MOV word ptr [BP + 0xff56],AX
1000:24df  899658ff             MOV word ptr [BP + 0xff58],DX
1000:24e3  8b460a               MOV AX,word ptr [BP + 0xa]
1000:24e6  8b560c               MOV DX,word ptr [BP + 0xc]
1000:24e9  8946ee               MOV word ptr [BP + -0x12],AX
1000:24ec  8956f0               MOV word ptr [BP + -0x10],DX
1000:24ef  b88004               MOV AX,0x480
1000:24f2  8cda                 MOV DX,DS
1000:24f4  52                   PUSH DX
1000:24f5  50                   PUSH AX
1000:24f6  9a00000010           CALLF 0x1000:0000
1000:24fb  83c404               ADD SP,0x4
1000:24fe  8b4606               MOV AX,word ptr [BP + 0x6]
1000:2501  8b5608               MOV DX,word ptr [BP + 0x8]
1000:2504  8946f4               MOV word ptr [BP + -0xc],AX
1000:2507  8956f6               MOV word ptr [BP + -0xa],DX
1000:250a  ff7608               PUSH word ptr [BP + 0x8]
1000:250d  ff7606               PUSH word ptr [BP + 0x6]
1000:2510  9a8e001010           CALLF 0x1010:008e
1000:2515  52                   PUSH DX
1000:2516  50                   PUSH AX
1000:2517  ff76f6               PUSH word ptr [BP + -0xa]
1000:251a  ff76f4               PUSH word ptr [BP + -0xc]
1000:251d  9a4e050010           CALLF 0x1000:054e
1000:2522  83c408               ADD SP,0x8
1000:2525  898652ff             MOV word ptr [BP + 0xff52],AX
1000:2529  899654ff             MOV word ptr [BP + 0xff54],DX
1000:252d  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2531  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2535  8b4606               MOV AX,word ptr [BP + 0x6]
1000:2538  8b5608               MOV DX,word ptr [BP + 0x8]
1000:253b  52                   PUSH DX
1000:253c  50                   PUSH AX
1000:253d  b89b04               MOV AX,0x49b
1000:2540  8cda                 MOV DX,DS
1000:2542  52                   PUSH DX
1000:2543  50                   PUSH AX
1000:2544  8d865eff             LEA AX,[BP + 0xff5e]
1000:2548  8cd2                 MOV DX,SS
1000:254a  52                   PUSH DX
1000:254b  50                   PUSH AX
1000:254c  9aa8003010           CALLF 0x1030:00a8
1000:2551  83c410               ADD SP,0x10
1000:2554  83be52ff00           CMP word ptr [BP + 0xff52],0x0
1000:2559  7403                 JZ 0x1000:255e
1000:255b  e92200               JMP 0x1000:2580
1000:255e  83be54ff00           CMP word ptr [BP + 0xff54],0x0
1000:2563  7403                 JZ 0x1000:2568
1000:2565  e91800               JMP 0x1000:2580
1000:2568  b8c804               MOV AX,0x4c8
1000:256b  8cda                 MOV DX,DS
1000:256d  52                   PUSH DX
1000:256e  50                   PUSH AX
1000:256f  9a00000010           CALLF 0x1000:0000
1000:2574  83c404               ADD SP,0x4
1000:2577  b80000               MOV AX,0x0
1000:257a  ba0000               MOV DX,0x0
1000:257d  e9910d               JMP 0x1000:3311
1000:2580  6a00                 PUSH 0x0
1000:2582  6a00                 PUSH 0x0
1000:2584  b80600               MOV AX,0x6
1000:2587  ba0000               MOV DX,0x0
1000:258a  52                   PUSH DX
1000:258b  50                   PUSH AX
1000:258c  8b4614               MOV AX,word ptr [BP + 0x14]
1000:258f  8b5616               MOV DX,word ptr [BP + 0x16]
1000:2592  050100               ADD AX,0x1
1000:2595  83d200               ADC DX,0x0
1000:2598  52                   PUSH DX
1000:2599  50                   PUSH AX
1000:259a  9a2c011810           CALLF 0x1018:012c
1000:259f  52                   PUSH DX
1000:25a0  50                   PUSH AX
1000:25a1  8b4610               MOV AX,word ptr [BP + 0x10]
1000:25a4  8b5612               MOV DX,word ptr [BP + 0x12]
1000:25a7  05faff               ADD AX,0xfffa
1000:25aa  83d2ff               ADC DX,-0x1
1000:25ad  52                   PUSH DX
1000:25ae  50                   PUSH AX
1000:25af  9a0c030010           CALLF 0x1000:030c
1000:25b4  83c40c               ADD SP,0xc
1000:25b7  8946f2               MOV word ptr [BP + -0xe],AX
1000:25ba  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:25bd  ba0000               MOV DX,0x0
1000:25c0  b91000               MOV CX,0x10
1000:25c3  9a5e011810           CALLF 0x1018:015e
1000:25c8  0d0000               OR AX,0x0
1000:25cb  83ca00               OR DX,0x0
1000:25ce  89864eff             MOV word ptr [BP + 0xff4e],AX
1000:25d2  899650ff             MOV word ptr [BP + 0xff50],DX
1000:25d6  83864eff06           ADD word ptr [BP + 0xff4e],0x6
1000:25db  c7865aff0000         MOV word ptr [BP + 0xff5a],0x0
1000:25e1  c7865cff0000         MOV word ptr [BP + 0xff5c],0x0
1000:25e7  e95203               JMP 0x1000:293c
1000:25ea  b80600               MOV AX,0x6
1000:25ed  ba0000               MOV DX,0x0
1000:25f0  52                   PUSH DX
1000:25f1  50                   PUSH AX
1000:25f2  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:25f6  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:25fa  9a2c011810           CALLF 0x1018:012c
1000:25ff  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:2603  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:2607  03d8                 ADD BX,AX
1000:2609  8ec1                 MOV CX,ES
1000:260b  26833f0a             CMP word ptr ES:[BX],0xa
1000:260f  7403                 JZ 0x1000:2614
1000:2611  e98400               JMP 0x1000:2698
1000:2614  6a00                 PUSH 0x0
1000:2616  6a00                 PUSH 0x0
1000:2618  6a00                 PUSH 0x0
1000:261a  680001               PUSH 0x100
1000:261d  b80600               MOV AX,0x6
1000:2620  ba0000               MOV DX,0x0
1000:2623  52                   PUSH DX
1000:2624  50                   PUSH AX
1000:2625  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:2629  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:262d  9a2c011810           CALLF 0x1018:012c
1000:2632  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:2636  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:263a  03d8                 ADD BX,AX
1000:263c  8ec1                 MOV CX,ES
1000:263e  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:2642  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:2646  52                   PUSH DX
1000:2647  50                   PUSH AX
1000:2648  9a0c030010           CALLF 0x1000:030c
1000:264d  83c40c               ADD SP,0xc
1000:2650  89864cff             MOV word ptr [BP + 0xff4c],AX
1000:2654  8b864cff             MOV AX,word ptr [BP + 0xff4c]
1000:2658  ba0000               MOV DX,0x0
1000:265b  b91000               MOV CX,0x10
1000:265e  9a5e011810           CALLF 0x1018:015e
1000:2663  0d0000               OR AX,0x0
1000:2666  83ca00               OR DX,0x0
1000:2669  b90200               MOV CX,0x2
1000:266c  898648ff             MOV word ptr [BP + 0xff48],AX
1000:2670  89964aff             MOV word ptr [BP + 0xff4a],DX
1000:2674  8b865aff             MOV AX,word ptr [BP + 0xff5a]
1000:2678  8b965cff             MOV DX,word ptr [BP + 0xff5c]
1000:267c  9a5e011810           CALLF 0x1018:015e
1000:2681  8d5eae               LEA BX,[BP + -0x52]
1000:2684  03d8                 ADD BX,AX
1000:2686  8b8648ff             MOV AX,word ptr [BP + 0xff48]
1000:268a  8b964aff             MOV DX,word ptr [BP + 0xff4a]
1000:268e  368907               MOV word ptr SS:[BX],AX
1000:2691  36895702             MOV word ptr SS:[BX + 0x2],DX
1000:2695  e99a02               JMP 0x1000:2932
1000:2698  b80600               MOV AX,0x6
1000:269b  ba0000               MOV DX,0x0
1000:269e  52                   PUSH DX
1000:269f  50                   PUSH AX
1000:26a0  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:26a4  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:26a8  9a2c011810           CALLF 0x1018:012c
1000:26ad  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:26b1  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:26b5  03d8                 ADD BX,AX
1000:26b7  8ec1                 MOV CX,ES
1000:26b9  26833f01             CMP word ptr ES:[BX],0x1
1000:26bd  7503                 JNZ 0x1000:26c2
1000:26bf  e97e00               JMP 0x1000:2740
1000:26c2  b80600               MOV AX,0x6
1000:26c5  ba0000               MOV DX,0x0
1000:26c8  52                   PUSH DX
1000:26c9  50                   PUSH AX
1000:26ca  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:26ce  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:26d2  9a2c011810           CALLF 0x1018:012c
1000:26d7  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:26db  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:26df  03d8                 ADD BX,AX
1000:26e1  8ec1                 MOV CX,ES
1000:26e3  26833f03             CMP word ptr ES:[BX],0x3
1000:26e7  7503                 JNZ 0x1000:26ec
1000:26e9  e95400               JMP 0x1000:2740
1000:26ec  b80600               MOV AX,0x6
1000:26ef  ba0000               MOV DX,0x0
1000:26f2  52                   PUSH DX
1000:26f3  50                   PUSH AX
1000:26f4  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:26f8  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:26fc  9a2c011810           CALLF 0x1018:012c
1000:2701  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:2705  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:2709  03d8                 ADD BX,AX
1000:270b  8ec1                 MOV CX,ES
1000:270d  26833f05             CMP word ptr ES:[BX],0x5
1000:2711  7503                 JNZ 0x1000:2716
1000:2713  e92a00               JMP 0x1000:2740
1000:2716  b80600               MOV AX,0x6
1000:2719  ba0000               MOV DX,0x0
1000:271c  52                   PUSH DX
1000:271d  50                   PUSH AX
1000:271e  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:2722  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:2726  9a2c011810           CALLF 0x1018:012c
1000:272b  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:272f  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:2733  03d8                 ADD BX,AX
1000:2735  8ec1                 MOV CX,ES
1000:2737  26833f09             CMP word ptr ES:[BX],0x9
1000:273b  7403                 JZ 0x1000:2740
1000:273d  e99d01               JMP 0x1000:28dd
1000:2740  b80600               MOV AX,0x6
1000:2743  ba0000               MOV DX,0x0
1000:2746  52                   PUSH DX
1000:2747  50                   PUSH AX
1000:2748  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:274c  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:2750  9a2c011810           CALLF 0x1018:012c
1000:2755  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:2759  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:275d  03d8                 ADD BX,AX
1000:275f  8ec1                 MOV CX,ES
1000:2761  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:2765  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:2769  9a8e001010           CALLF 0x1010:008e
1000:276e  89864aff             MOV word ptr [BP + 0xff4a],AX
1000:2772  89964cff             MOV word ptr [BP + 0xff4c],DX
1000:2776  ffb64cff             PUSH word ptr [BP + 0xff4c]
1000:277a  ffb64aff             PUSH word ptr [BP + 0xff4a]
1000:277e  b80600               MOV AX,0x6
1000:2781  ba0000               MOV DX,0x0
1000:2784  52                   PUSH DX
1000:2785  50                   PUSH AX
1000:2786  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:278a  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:278e  9a2c011810           CALLF 0x1018:012c
1000:2793  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:2797  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:279b  03d8                 ADD BX,AX
1000:279d  8ec1                 MOV CX,ES
1000:279f  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:27a3  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:27a7  52                   PUSH DX
1000:27a8  50                   PUSH AX
1000:27a9  9a4e050010           CALLF 0x1000:054e
1000:27ae  83c408               ADD SP,0x8
1000:27b1  b90200               MOV CX,0x2
1000:27b4  898646ff             MOV word ptr [BP + 0xff46],AX
1000:27b8  899648ff             MOV word ptr [BP + 0xff48],DX
1000:27bc  8b865aff             MOV AX,word ptr [BP + 0xff5a]
1000:27c0  8b965cff             MOV DX,word ptr [BP + 0xff5c]
1000:27c4  9a5e011810           CALLF 0x1018:015e
1000:27c9  8d5eae               LEA BX,[BP + -0x52]
1000:27cc  03d8                 ADD BX,AX
1000:27ce  8b8646ff             MOV AX,word ptr [BP + 0xff46]
1000:27d2  8b9648ff             MOV DX,word ptr [BP + 0xff48]
1000:27d6  368907               MOV word ptr SS:[BX],AX
1000:27d9  36895702             MOV word ptr SS:[BX + 0x2],DX
1000:27dd  b90200               MOV CX,0x2
1000:27e0  8b865aff             MOV AX,word ptr [BP + 0xff5a]
1000:27e4  8b965cff             MOV DX,word ptr [BP + 0xff5c]
1000:27e8  9a5e011810           CALLF 0x1018:015e
1000:27ed  8d5eae               LEA BX,[BP + -0x52]
1000:27f0  03d8                 ADD BX,AX
1000:27f2  36833f00             CMP word ptr SS:[BX],0x0
1000:27f6  7403                 JZ 0x1000:27fb
1000:27f8  e91600               JMP 0x1000:2811
1000:27fb  36837f0200           CMP word ptr SS:[BX + 0x2],0x0
1000:2800  7403                 JZ 0x1000:2805
1000:2802  e90c00               JMP 0x1000:2811
1000:2805  b8ea04               MOV AX,0x4ea
1000:2808  8cda                 MOV DX,DS
1000:280a  52                   PUSH DX
1000:280b  50                   PUSH AX
1000:280c  9a70003010           CALLF 0x1030:0070
1000:2811  b80600               MOV AX,0x6
1000:2814  ba0000               MOV DX,0x0
1000:2817  52                   PUSH DX
1000:2818  50                   PUSH AX
1000:2819  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:281d  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:2821  9a2c011810           CALLF 0x1018:012c
1000:2826  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:282a  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:282e  03d8                 ADD BX,AX
1000:2830  8ec1                 MOV CX,ES
1000:2832  26833f09             CMP word ptr ES:[BX],0x9
1000:2836  7403                 JZ 0x1000:283b
1000:2838  e99f00               JMP 0x1000:28da
1000:283b  b90200               MOV CX,0x2
1000:283e  8b865aff             MOV AX,word ptr [BP + 0xff5a]
1000:2842  8b965cff             MOV DX,word ptr [BP + 0xff5c]
1000:2846  9a5e011810           CALLF 0x1018:015e
1000:284b  8d5eae               LEA BX,[BP + -0x52]
1000:284e  03d8                 ADD BX,AX
1000:2850  368b4f02             MOV CX,word ptr SS:[BX + 0x2]
1000:2854  368b1f               MOV BX,word ptr SS:[BX]
1000:2857  8ec1                 MOV CX,ES
1000:2859  268b07               MOV AX,word ptr ES:[BX]
1000:285c  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:2860  898646ff             MOV word ptr [BP + 0xff46],AX
1000:2864  899648ff             MOV word ptr [BP + 0xff48],DX
1000:2868  c49e46ff             LES BX,[BP + 0xff46]
1000:286c  9b                   WAIT
1000:286d  26dd07               FLD double ptr ES:[BX]
1000:2870  9b                   WAIT
1000:2871  dd9e3eff             FSTP double ptr [BP + 0xff3e]
1000:2875  90                   NOP
1000:2876  9b                   WAIT
1000:2877  b90200               MOV CX,0x2
1000:287a  8b865aff             MOV AX,word ptr [BP + 0xff5a]
1000:287e  8b965cff             MOV DX,word ptr [BP + 0xff5c]
1000:2882  9a5e011810           CALLF 0x1018:015e
1000:2887  8d5eae               LEA BX,[BP + -0x52]
1000:288a  03d8                 ADD BX,AX
1000:288c  36ff7702             PUSH word ptr SS:[BX + 0x2]
1000:2890  36ff37               PUSH word ptr SS:[BX]
1000:2893  6a00                 PUSH 0x0
1000:2895  6a0a                 PUSH 0xa
1000:2897  9ad20c0010           CALLF 0x1000:0cd2
1000:289c  b90200               MOV CX,0x2
1000:289f  8b865aff             MOV AX,word ptr [BP + 0xff5a]
1000:28a3  8b965cff             MOV DX,word ptr [BP + 0xff5c]
1000:28a7  9a5e011810           CALLF 0x1018:015e
1000:28ac  8d5eae               LEA BX,[BP + -0x52]
1000:28af  03d8                 ADD BX,AX
1000:28b1  368b4f02             MOV CX,word ptr SS:[BX + 0x2]
1000:28b5  368b1f               MOV BX,word ptr SS:[BX]
1000:28b8  8ec1                 MOV CX,ES
1000:28ba  268b07               MOV AX,word ptr ES:[BX]
1000:28bd  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:28c1  89863aff             MOV word ptr [BP + 0xff3a],AX
1000:28c5  89963cff             MOV word ptr [BP + 0xff3c],DX
1000:28c9  9b                   WAIT
1000:28ca  dd863eff             FLD double ptr [BP + 0xff3e]
1000:28ce  90                   NOP
1000:28cf  9b                   WAIT
1000:28d0  c49e3aff             LES BX,[BP + 0xff3a]
1000:28d4  9b                   WAIT
1000:28d5  26db3f               FSTP extended double ptr ES:[BX]
1000:28d8  90                   NOP
1000:28d9  9b                   WAIT
1000:28da  e95500               JMP 0x1000:2932
1000:28dd  b80600               MOV AX,0x6
1000:28e0  ba0000               MOV DX,0x0
1000:28e3  52                   PUSH DX
1000:28e4  50                   PUSH AX
1000:28e5  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:28e9  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:28ed  9a2c011810           CALLF 0x1018:012c
1000:28f2  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:28f6  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:28fa  03d8                 ADD BX,AX
1000:28fc  8ec1                 MOV CX,ES
1000:28fe  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:2902  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:2906  b90200               MOV CX,0x2
1000:2909  89864aff             MOV word ptr [BP + 0xff4a],AX
1000:290d  89964cff             MOV word ptr [BP + 0xff4c],DX
1000:2911  8b865aff             MOV AX,word ptr [BP + 0xff5a]
1000:2915  8b965cff             MOV DX,word ptr [BP + 0xff5c]
1000:2919  9a5e011810           CALLF 0x1018:015e
1000:291e  8d5eae               LEA BX,[BP + -0x52]
1000:2921  03d8                 ADD BX,AX
1000:2923  8b864aff             MOV AX,word ptr [BP + 0xff4a]
1000:2927  8b964cff             MOV DX,word ptr [BP + 0xff4c]
1000:292b  368907               MOV word ptr SS:[BX],AX
1000:292e  36895702             MOV word ptr SS:[BX + 0x2],DX
1000:2932  83865aff01           ADD word ptr [BP + 0xff5a],0x1
1000:2937  83965cff00           ADC word ptr [BP + 0xff5c],0x0
1000:293c  8b4614               MOV AX,word ptr [BP + 0x14]
1000:293f  8b5616               MOV DX,word ptr [BP + 0x16]
1000:2942  39965cff             CMP word ptr [BP + 0xff5c],DX
1000:2946  7d03                 JGE 0x1000:294b
1000:2948  e99ffc               JMP 0x1000:25ea
1000:294b  7e03                 JLE 0x1000:2950
1000:294d  e90900               JMP 0x1000:2959
1000:2950  39865aff             CMP word ptr [BP + 0xff5a],AX
1000:2954  7303                 JNC 0x1000:2959
1000:2956  e991fc               JMP 0x1000:25ea
1000:2959  8b4614               MOV AX,word ptr [BP + 0x14]
1000:295c  8b5616               MOV DX,word ptr [BP + 0x16]
1000:295f  e91b05               JMP 0x1000:2e7d
1000:2962  b80805               MOV AX,0x508
1000:2965  8cda                 MOV DX,DS
1000:2967  52                   PUSH DX
1000:2968  50                   PUSH AX
1000:2969  9a70003010           CALLF 0x1030:0070
1000:296e  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2972  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2976  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:297a  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:297e  ff5eee               CALLF [BP + -0x12]
1000:2981  8946f8               MOV word ptr [BP + -0x8],AX
1000:2984  8956fa               MOV word ptr [BP + -0x6],DX
1000:2987  e90606               JMP 0x1000:2f90
1000:298a  ff76b0               PUSH word ptr [BP + -0x50]
1000:298d  ff76ae               PUSH word ptr [BP + -0x52]
1000:2990  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2994  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2998  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:299c  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:29a0  ff5eee               CALLF [BP + -0x12]
1000:29a3  8946f8               MOV word ptr [BP + -0x8],AX
1000:29a6  8956fa               MOV word ptr [BP + -0x6],DX
1000:29a9  e9e405               JMP 0x1000:2f90
1000:29ac  ff76b0               PUSH word ptr [BP + -0x50]
1000:29af  ff76ae               PUSH word ptr [BP + -0x52]
1000:29b2  ff76b4               PUSH word ptr [BP + -0x4c]
1000:29b5  ff76b2               PUSH word ptr [BP + -0x4e]
1000:29b8  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:29bc  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:29c0  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:29c4  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:29c8  ff5eee               CALLF [BP + -0x12]
1000:29cb  8946f8               MOV word ptr [BP + -0x8],AX
1000:29ce  8956fa               MOV word ptr [BP + -0x6],DX
1000:29d1  e9bc05               JMP 0x1000:2f90
1000:29d4  ff76b0               PUSH word ptr [BP + -0x50]
1000:29d7  ff76ae               PUSH word ptr [BP + -0x52]
1000:29da  ff76b4               PUSH word ptr [BP + -0x4c]
1000:29dd  ff76b2               PUSH word ptr [BP + -0x4e]
1000:29e0  ff76b8               PUSH word ptr [BP + -0x48]
1000:29e3  ff76b6               PUSH word ptr [BP + -0x4a]
1000:29e6  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:29ea  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:29ee  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:29f2  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:29f6  ff5eee               CALLF [BP + -0x12]
1000:29f9  8946f8               MOV word ptr [BP + -0x8],AX
1000:29fc  8956fa               MOV word ptr [BP + -0x6],DX
1000:29ff  e98e05               JMP 0x1000:2f90
1000:2a02  ff76b0               PUSH word ptr [BP + -0x50]
1000:2a05  ff76ae               PUSH word ptr [BP + -0x52]
1000:2a08  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2a0b  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2a0e  ff76b8               PUSH word ptr [BP + -0x48]
1000:2a11  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2a14  ff76bc               PUSH word ptr [BP + -0x44]
1000:2a17  ff76ba               PUSH word ptr [BP + -0x46]
1000:2a1a  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2a1e  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2a22  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2a26  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2a2a  ff5eee               CALLF [BP + -0x12]
1000:2a2d  8946f8               MOV word ptr [BP + -0x8],AX
1000:2a30  8956fa               MOV word ptr [BP + -0x6],DX
1000:2a33  e95a05               JMP 0x1000:2f90
1000:2a36  ff76b0               PUSH word ptr [BP + -0x50]
1000:2a39  ff76ae               PUSH word ptr [BP + -0x52]
1000:2a3c  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2a3f  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2a42  ff76b8               PUSH word ptr [BP + -0x48]
1000:2a45  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2a48  ff76bc               PUSH word ptr [BP + -0x44]
1000:2a4b  ff76ba               PUSH word ptr [BP + -0x46]
1000:2a4e  ff76c0               PUSH word ptr [BP + -0x40]
1000:2a51  ff76be               PUSH word ptr [BP + -0x42]
1000:2a54  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2a58  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2a5c  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2a60  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2a64  ff5eee               CALLF [BP + -0x12]
1000:2a67  8946f8               MOV word ptr [BP + -0x8],AX
1000:2a6a  8956fa               MOV word ptr [BP + -0x6],DX
1000:2a6d  e92005               JMP 0x1000:2f90
1000:2a70  ff76b0               PUSH word ptr [BP + -0x50]
1000:2a73  ff76ae               PUSH word ptr [BP + -0x52]
1000:2a76  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2a79  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2a7c  ff76b8               PUSH word ptr [BP + -0x48]
1000:2a7f  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2a82  ff76bc               PUSH word ptr [BP + -0x44]
1000:2a85  ff76ba               PUSH word ptr [BP + -0x46]
1000:2a88  ff76c0               PUSH word ptr [BP + -0x40]
1000:2a8b  ff76be               PUSH word ptr [BP + -0x42]
1000:2a8e  ff76c4               PUSH word ptr [BP + -0x3c]
1000:2a91  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2a94  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2a98  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2a9c  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2aa0  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2aa4  ff5eee               CALLF [BP + -0x12]
1000:2aa7  8946f8               MOV word ptr [BP + -0x8],AX
1000:2aaa  8956fa               MOV word ptr [BP + -0x6],DX
1000:2aad  e9e004               JMP 0x1000:2f90
1000:2ab0  ff76b0               PUSH word ptr [BP + -0x50]
1000:2ab3  ff76ae               PUSH word ptr [BP + -0x52]
1000:2ab6  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2ab9  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2abc  ff76b8               PUSH word ptr [BP + -0x48]
1000:2abf  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2ac2  ff76bc               PUSH word ptr [BP + -0x44]
1000:2ac5  ff76ba               PUSH word ptr [BP + -0x46]
1000:2ac8  ff76c0               PUSH word ptr [BP + -0x40]
1000:2acb  ff76be               PUSH word ptr [BP + -0x42]
1000:2ace  ff76c4               PUSH word ptr [BP + -0x3c]
1000:2ad1  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2ad4  ff76c8               PUSH word ptr [BP + -0x38]
1000:2ad7  ff76c6               PUSH word ptr [BP + -0x3a]
1000:2ada  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2ade  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2ae2  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2ae6  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2aea  ff5eee               CALLF [BP + -0x12]
1000:2aed  8946f8               MOV word ptr [BP + -0x8],AX
1000:2af0  8956fa               MOV word ptr [BP + -0x6],DX
1000:2af3  e99a04               JMP 0x1000:2f90
1000:2af6  ff76b0               PUSH word ptr [BP + -0x50]
1000:2af9  ff76ae               PUSH word ptr [BP + -0x52]
1000:2afc  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2aff  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2b02  ff76b8               PUSH word ptr [BP + -0x48]
1000:2b05  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2b08  ff76bc               PUSH word ptr [BP + -0x44]
1000:2b0b  ff76ba               PUSH word ptr [BP + -0x46]
1000:2b0e  ff76c0               PUSH word ptr [BP + -0x40]
1000:2b11  ff76be               PUSH word ptr [BP + -0x42]
1000:2b14  ff76c4               PUSH word ptr [BP + -0x3c]
1000:2b17  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2b1a  ff76c8               PUSH word ptr [BP + -0x38]
1000:2b1d  ff76c6               PUSH word ptr [BP + -0x3a]
1000:2b20  ff76cc               PUSH word ptr [BP + -0x34]
1000:2b23  ff76ca               PUSH word ptr [BP + -0x36]
1000:2b26  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2b2a  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2b2e  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2b32  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2b36  ff5eee               CALLF [BP + -0x12]
1000:2b39  8946f8               MOV word ptr [BP + -0x8],AX
1000:2b3c  8956fa               MOV word ptr [BP + -0x6],DX
1000:2b3f  e94e04               JMP 0x1000:2f90
1000:2b42  ff76b0               PUSH word ptr [BP + -0x50]
1000:2b45  ff76ae               PUSH word ptr [BP + -0x52]
1000:2b48  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2b4b  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2b4e  ff76b8               PUSH word ptr [BP + -0x48]
1000:2b51  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2b54  ff76bc               PUSH word ptr [BP + -0x44]
1000:2b57  ff76ba               PUSH word ptr [BP + -0x46]
1000:2b5a  ff76c0               PUSH word ptr [BP + -0x40]
1000:2b5d  ff76be               PUSH word ptr [BP + -0x42]
1000:2b60  ff76c4               PUSH word ptr [BP + -0x3c]
1000:2b63  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2b66  ff76c8               PUSH word ptr [BP + -0x38]
1000:2b69  ff76c6               PUSH word ptr [BP + -0x3a]
1000:2b6c  ff76cc               PUSH word ptr [BP + -0x34]
1000:2b6f  ff76ca               PUSH word ptr [BP + -0x36]
1000:2b72  ff76d0               PUSH word ptr [BP + -0x30]
1000:2b75  ff76ce               PUSH word ptr [BP + -0x32]
1000:2b78  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2b7c  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2b80  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2b84  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2b88  ff5eee               CALLF [BP + -0x12]
1000:2b8b  8946f8               MOV word ptr [BP + -0x8],AX
1000:2b8e  8956fa               MOV word ptr [BP + -0x6],DX
1000:2b91  e9fc03               JMP 0x1000:2f90
1000:2b94  ff76b0               PUSH word ptr [BP + -0x50]
1000:2b97  ff76ae               PUSH word ptr [BP + -0x52]
1000:2b9a  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2b9d  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2ba0  ff76b8               PUSH word ptr [BP + -0x48]
1000:2ba3  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2ba6  ff76bc               PUSH word ptr [BP + -0x44]
1000:2ba9  ff76ba               PUSH word ptr [BP + -0x46]
1000:2bac  ff76c0               PUSH word ptr [BP + -0x40]
1000:2baf  ff76be               PUSH word ptr [BP + -0x42]
1000:2bb2  ff76c4               PUSH word ptr [BP + -0x3c]
1000:2bb5  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2bb8  ff76c8               PUSH word ptr [BP + -0x38]
1000:2bbb  ff76c6               PUSH word ptr [BP + -0x3a]
1000:2bbe  ff76cc               PUSH word ptr [BP + -0x34]
1000:2bc1  ff76ca               PUSH word ptr [BP + -0x36]
1000:2bc4  ff76d0               PUSH word ptr [BP + -0x30]
1000:2bc7  ff76ce               PUSH word ptr [BP + -0x32]
1000:2bca  ff76d4               PUSH word ptr [BP + -0x2c]
1000:2bcd  ff76d2               PUSH word ptr [BP + -0x2e]
1000:2bd0  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2bd4  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2bd8  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2bdc  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2be0  ff5eee               CALLF [BP + -0x12]
1000:2be3  8946f8               MOV word ptr [BP + -0x8],AX
1000:2be6  8956fa               MOV word ptr [BP + -0x6],DX
1000:2be9  e9a403               JMP 0x1000:2f90
1000:2bec  ff76b0               PUSH word ptr [BP + -0x50]
1000:2bef  ff76ae               PUSH word ptr [BP + -0x52]
1000:2bf2  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2bf5  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2bf8  ff76b8               PUSH word ptr [BP + -0x48]
1000:2bfb  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2bfe  ff76bc               PUSH word ptr [BP + -0x44]
1000:2c01  ff76ba               PUSH word ptr [BP + -0x46]
1000:2c04  ff76c0               PUSH word ptr [BP + -0x40]
1000:2c07  ff76be               PUSH word ptr [BP + -0x42]
1000:2c0a  ff76c4               PUSH word ptr [BP + -0x3c]
1000:2c0d  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2c10  ff76c8               PUSH word ptr [BP + -0x38]
1000:2c13  ff76c6               PUSH word ptr [BP + -0x3a]
1000:2c16  ff76cc               PUSH word ptr [BP + -0x34]
1000:2c19  ff76ca               PUSH word ptr [BP + -0x36]
1000:2c1c  ff76d0               PUSH word ptr [BP + -0x30]
1000:2c1f  ff76ce               PUSH word ptr [BP + -0x32]
1000:2c22  ff76d4               PUSH word ptr [BP + -0x2c]
1000:2c25  ff76d2               PUSH word ptr [BP + -0x2e]
1000:2c28  ff76d8               PUSH word ptr [BP + -0x28]
1000:2c2b  ff76d6               PUSH word ptr [BP + -0x2a]
1000:2c2e  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2c32  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2c36  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2c3a  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2c3e  ff5eee               CALLF [BP + -0x12]
1000:2c41  8946f8               MOV word ptr [BP + -0x8],AX
1000:2c44  8956fa               MOV word ptr [BP + -0x6],DX
1000:2c47  e94603               JMP 0x1000:2f90
1000:2c4a  ff76b0               PUSH word ptr [BP + -0x50]
1000:2c4d  ff76ae               PUSH word ptr [BP + -0x52]
1000:2c50  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2c53  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2c56  ff76b8               PUSH word ptr [BP + -0x48]
1000:2c59  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2c5c  ff76bc               PUSH word ptr [BP + -0x44]
1000:2c5f  ff76ba               PUSH word ptr [BP + -0x46]
1000:2c62  ff76c0               PUSH word ptr [BP + -0x40]
1000:2c65  ff76be               PUSH word ptr [BP + -0x42]
1000:2c68  ff76c4               PUSH word ptr [BP + -0x3c]
1000:2c6b  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2c6e  ff76c8               PUSH word ptr [BP + -0x38]
1000:2c71  ff76c6               PUSH word ptr [BP + -0x3a]
1000:2c74  ff76cc               PUSH word ptr [BP + -0x34]
1000:2c77  ff76ca               PUSH word ptr [BP + -0x36]
1000:2c7a  ff76d0               PUSH word ptr [BP + -0x30]
1000:2c7d  ff76ce               PUSH word ptr [BP + -0x32]
1000:2c80  ff76d4               PUSH word ptr [BP + -0x2c]
1000:2c83  ff76d2               PUSH word ptr [BP + -0x2e]
1000:2c86  ff76d8               PUSH word ptr [BP + -0x28]
1000:2c89  ff76d6               PUSH word ptr [BP + -0x2a]
1000:2c8c  ff76dc               PUSH word ptr [BP + -0x24]
1000:2c8f  ff76da               PUSH word ptr [BP + -0x26]
1000:2c92  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2c96  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2c9a  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2c9e  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2ca2  ff5eee               CALLF [BP + -0x12]
1000:2ca5  8946f8               MOV word ptr [BP + -0x8],AX
1000:2ca8  8956fa               MOV word ptr [BP + -0x6],DX
1000:2cab  e9e202               JMP 0x1000:2f90
1000:2cae  ff76b0               PUSH word ptr [BP + -0x50]
1000:2cb1  ff76ae               PUSH word ptr [BP + -0x52]
1000:2cb4  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2cb7  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2cba  ff76b8               PUSH word ptr [BP + -0x48]
1000:2cbd  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2cc0  ff76bc               PUSH word ptr [BP + -0x44]
1000:2cc3  ff76ba               PUSH word ptr [BP + -0x46]
1000:2cc6  ff76c0               PUSH word ptr [BP + -0x40]
1000:2cc9  ff76be               PUSH word ptr [BP + -0x42]
1000:2ccc  ff76c4               PUSH word ptr [BP + -0x3c]
1000:2ccf  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2cd2  ff76c8               PUSH word ptr [BP + -0x38]
1000:2cd5  ff76c6               PUSH word ptr [BP + -0x3a]
1000:2cd8  ff76cc               PUSH word ptr [BP + -0x34]
1000:2cdb  ff76ca               PUSH word ptr [BP + -0x36]
1000:2cde  ff76d0               PUSH word ptr [BP + -0x30]
1000:2ce1  ff76ce               PUSH word ptr [BP + -0x32]
1000:2ce4  ff76d4               PUSH word ptr [BP + -0x2c]
1000:2ce7  ff76d2               PUSH word ptr [BP + -0x2e]
1000:2cea  ff76d8               PUSH word ptr [BP + -0x28]
1000:2ced  ff76d6               PUSH word ptr [BP + -0x2a]
1000:2cf0  ff76dc               PUSH word ptr [BP + -0x24]
1000:2cf3  ff76da               PUSH word ptr [BP + -0x26]
1000:2cf6  ff76e0               PUSH word ptr [BP + -0x20]
1000:2cf9  ff76de               PUSH word ptr [BP + -0x22]
1000:2cfc  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2d00  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2d04  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2d08  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2d0c  ff5eee               CALLF [BP + -0x12]
1000:2d0f  8946f8               MOV word ptr [BP + -0x8],AX
1000:2d12  8956fa               MOV word ptr [BP + -0x6],DX
1000:2d15  e97802               JMP 0x1000:2f90
1000:2d18  ff76b0               PUSH word ptr [BP + -0x50]
1000:2d1b  ff76ae               PUSH word ptr [BP + -0x52]
1000:2d1e  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2d21  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2d24  ff76b8               PUSH word ptr [BP + -0x48]
1000:2d27  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2d2a  ff76bc               PUSH word ptr [BP + -0x44]
1000:2d2d  ff76ba               PUSH word ptr [BP + -0x46]
1000:2d30  ff76c0               PUSH word ptr [BP + -0x40]
1000:2d33  ff76be               PUSH word ptr [BP + -0x42]
1000:2d36  ff76c4               PUSH word ptr [BP + -0x3c]
1000:2d39  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2d3c  ff76c8               PUSH word ptr [BP + -0x38]
1000:2d3f  ff76c6               PUSH word ptr [BP + -0x3a]
1000:2d42  ff76cc               PUSH word ptr [BP + -0x34]
1000:2d45  ff76ca               PUSH word ptr [BP + -0x36]
1000:2d48  ff76d0               PUSH word ptr [BP + -0x30]
1000:2d4b  ff76ce               PUSH word ptr [BP + -0x32]
1000:2d4e  ff76d4               PUSH word ptr [BP + -0x2c]
1000:2d51  ff76d2               PUSH word ptr [BP + -0x2e]
1000:2d54  ff76d8               PUSH word ptr [BP + -0x28]
1000:2d57  ff76d6               PUSH word ptr [BP + -0x2a]
1000:2d5a  ff76dc               PUSH word ptr [BP + -0x24]
1000:2d5d  ff76da               PUSH word ptr [BP + -0x26]
1000:2d60  ff76e0               PUSH word ptr [BP + -0x20]
1000:2d63  ff76de               PUSH word ptr [BP + -0x22]
1000:2d66  ff76e4               PUSH word ptr [BP + -0x1c]
1000:2d69  ff76e2               PUSH word ptr [BP + -0x1e]
1000:2d6c  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2d70  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2d74  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2d78  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2d7c  ff5eee               CALLF [BP + -0x12]
1000:2d7f  8946f8               MOV word ptr [BP + -0x8],AX
1000:2d82  8956fa               MOV word ptr [BP + -0x6],DX
1000:2d85  e90802               JMP 0x1000:2f90
1000:2d88  ff76b0               PUSH word ptr [BP + -0x50]
1000:2d8b  ff76ae               PUSH word ptr [BP + -0x52]
1000:2d8e  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2d91  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2d94  ff76b8               PUSH word ptr [BP + -0x48]
1000:2d97  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2d9a  ff76bc               PUSH word ptr [BP + -0x44]
1000:2d9d  ff76ba               PUSH word ptr [BP + -0x46]
1000:2da0  ff76c0               PUSH word ptr [BP + -0x40]
1000:2da3  ff76be               PUSH word ptr [BP + -0x42]
1000:2da6  ff76c4               PUSH word ptr [BP + -0x3c]
1000:2da9  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2dac  ff76c8               PUSH word ptr [BP + -0x38]
1000:2daf  ff76c6               PUSH word ptr [BP + -0x3a]
1000:2db2  ff76cc               PUSH word ptr [BP + -0x34]
1000:2db5  ff76ca               PUSH word ptr [BP + -0x36]
1000:2db8  ff76d0               PUSH word ptr [BP + -0x30]
1000:2dbb  ff76ce               PUSH word ptr [BP + -0x32]
1000:2dbe  ff76d4               PUSH word ptr [BP + -0x2c]
1000:2dc1  ff76d2               PUSH word ptr [BP + -0x2e]
1000:2dc4  ff76d8               PUSH word ptr [BP + -0x28]
1000:2dc7  ff76d6               PUSH word ptr [BP + -0x2a]
1000:2dca  ff76dc               PUSH word ptr [BP + -0x24]
1000:2dcd  ff76da               PUSH word ptr [BP + -0x26]
1000:2dd0  ff76e0               PUSH word ptr [BP + -0x20]
1000:2dd3  ff76de               PUSH word ptr [BP + -0x22]
1000:2dd6  ff76e4               PUSH word ptr [BP + -0x1c]
1000:2dd9  ff76e2               PUSH word ptr [BP + -0x1e]
1000:2ddc  ff76e8               PUSH word ptr [BP + -0x18]
1000:2ddf  ff76e6               PUSH word ptr [BP + -0x1a]
1000:2de2  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2de6  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2dea  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2dee  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2df2  ff5eee               CALLF [BP + -0x12]
1000:2df5  8946f8               MOV word ptr [BP + -0x8],AX
1000:2df8  8956fa               MOV word ptr [BP + -0x6],DX
1000:2dfb  e99201               JMP 0x1000:2f90
1000:2dfe  ff76b0               PUSH word ptr [BP + -0x50]
1000:2e01  ff76ae               PUSH word ptr [BP + -0x52]
1000:2e04  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2e07  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2e0a  ff76b8               PUSH word ptr [BP + -0x48]
1000:2e0d  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2e10  ff76bc               PUSH word ptr [BP + -0x44]
1000:2e13  ff76ba               PUSH word ptr [BP + -0x46]
1000:2e16  ff76c0               PUSH word ptr [BP + -0x40]
1000:2e19  ff76be               PUSH word ptr [BP + -0x42]
1000:2e1c  ff76c4               PUSH word ptr [BP + -0x3c]
1000:2e1f  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2e22  ff76c8               PUSH word ptr [BP + -0x38]
1000:2e25  ff76c6               PUSH word ptr [BP + -0x3a]
1000:2e28  ff76cc               PUSH word ptr [BP + -0x34]
1000:2e2b  ff76ca               PUSH word ptr [BP + -0x36]
1000:2e2e  ff76d0               PUSH word ptr [BP + -0x30]
1000:2e31  ff76ce               PUSH word ptr [BP + -0x32]
1000:2e34  ff76d4               PUSH word ptr [BP + -0x2c]
1000:2e37  ff76d2               PUSH word ptr [BP + -0x2e]
1000:2e3a  ff76d8               PUSH word ptr [BP + -0x28]
1000:2e3d  ff76d6               PUSH word ptr [BP + -0x2a]
1000:2e40  ff76dc               PUSH word ptr [BP + -0x24]
1000:2e43  ff76da               PUSH word ptr [BP + -0x26]
1000:2e46  ff76e0               PUSH word ptr [BP + -0x20]
1000:2e49  ff76de               PUSH word ptr [BP + -0x22]
1000:2e4c  ff76e4               PUSH word ptr [BP + -0x1c]
1000:2e4f  ff76e2               PUSH word ptr [BP + -0x1e]
1000:2e52  ff76e8               PUSH word ptr [BP + -0x18]
1000:2e55  ff76e6               PUSH word ptr [BP + -0x1a]
1000:2e58  ff76ec               PUSH word ptr [BP + -0x14]
1000:2e5b  ff76ea               PUSH word ptr [BP + -0x16]
1000:2e5e  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:2e62  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:2e66  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:2e6a  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:2e6e  ff5eee               CALLF [BP + -0x12]
1000:2e71  8946f8               MOV word ptr [BP + -0x8],AX
1000:2e74  8956fa               MOV word ptr [BP + -0x6],DX
1000:2e77  e91601               JMP 0x1000:2f90

; ==== FUNCTION thunk_FUN_1000_2f90 entry=1000:2e7a sig=undefined thunk_FUN_1000_2f90(void)
1000:2e7a  e91301               JMP 0x1000:2f90

; ==== FUNCTION FUN_1000_2e7d entry=1000:2e7d sig=undefined FUN_1000_2e7d(void)
1000:2e7d  3d0000               CMP AX,0x0
1000:2e80  7403                 JZ 0x1000:2e85
1000:2e82  e90800               JMP 0x1000:2e8d
1000:2e85  83fa00               CMP DX,0x0
1000:2e88  7503                 JNZ 0x1000:2e8d
1000:2e8a  e9d5fa               JMP 0x1000:2962
1000:2e8d  3d0100               CMP AX,0x1
1000:2e90  7403                 JZ 0x1000:2e95
1000:2e92  e90800               JMP 0x1000:2e9d
1000:2e95  83fa00               CMP DX,0x0
1000:2e98  7503                 JNZ 0x1000:2e9d
1000:2e9a  e9edfa               JMP 0x1000:298a
1000:2e9d  3d0200               CMP AX,0x2
1000:2ea0  7403                 JZ 0x1000:2ea5
1000:2ea2  e90800               JMP 0x1000:2ead
1000:2ea5  83fa00               CMP DX,0x0
1000:2ea8  7503                 JNZ 0x1000:2ead
1000:2eaa  e9fffa               JMP 0x1000:29ac
1000:2ead  3d0300               CMP AX,0x3
1000:2eb0  7403                 JZ 0x1000:2eb5
1000:2eb2  e90800               JMP 0x1000:2ebd
1000:2eb5  83fa00               CMP DX,0x0
1000:2eb8  7503                 JNZ 0x1000:2ebd
1000:2eba  e917fb               JMP 0x1000:29d4
1000:2ebd  3d0400               CMP AX,0x4
1000:2ec0  7403                 JZ 0x1000:2ec5
1000:2ec2  e90800               JMP 0x1000:2ecd
1000:2ec5  83fa00               CMP DX,0x0
1000:2ec8  7503                 JNZ 0x1000:2ecd
1000:2eca  e935fb               JMP 0x1000:2a02
1000:2ecd  3d0500               CMP AX,0x5
1000:2ed0  7403                 JZ 0x1000:2ed5
1000:2ed2  e90800               JMP 0x1000:2edd
1000:2ed5  83fa00               CMP DX,0x0
1000:2ed8  7503                 JNZ 0x1000:2edd
1000:2eda  e959fb               JMP 0x1000:2a36
1000:2edd  3d0600               CMP AX,0x6
1000:2ee0  7403                 JZ 0x1000:2ee5
1000:2ee2  e90800               JMP 0x1000:2eed
1000:2ee5  83fa00               CMP DX,0x0
1000:2ee8  7503                 JNZ 0x1000:2eed
1000:2eea  e983fb               JMP 0x1000:2a70
1000:2eed  3d0700               CMP AX,0x7
1000:2ef0  7403                 JZ 0x1000:2ef5
1000:2ef2  e90800               JMP 0x1000:2efd
1000:2ef5  83fa00               CMP DX,0x0
1000:2ef8  7503                 JNZ 0x1000:2efd
1000:2efa  e9b3fb               JMP 0x1000:2ab0
1000:2efd  3d0800               CMP AX,0x8
1000:2f00  7403                 JZ 0x1000:2f05
1000:2f02  e90800               JMP 0x1000:2f0d
1000:2f05  83fa00               CMP DX,0x0
1000:2f08  7503                 JNZ 0x1000:2f0d
1000:2f0a  e9e9fb               JMP 0x1000:2af6
1000:2f0d  3d0900               CMP AX,0x9
1000:2f10  7403                 JZ 0x1000:2f15
1000:2f12  e90800               JMP 0x1000:2f1d
1000:2f15  83fa00               CMP DX,0x0
1000:2f18  7503                 JNZ 0x1000:2f1d
1000:2f1a  e925fc               JMP 0x1000:2b42
1000:2f1d  3d0a00               CMP AX,0xa
1000:2f20  7403                 JZ 0x1000:2f25
1000:2f22  e90800               JMP 0x1000:2f2d
1000:2f25  83fa00               CMP DX,0x0
1000:2f28  7503                 JNZ 0x1000:2f2d
1000:2f2a  e967fc               JMP 0x1000:2b94
1000:2f2d  3d0b00               CMP AX,0xb
1000:2f30  7403                 JZ 0x1000:2f35
1000:2f32  e90800               JMP 0x1000:2f3d
1000:2f35  83fa00               CMP DX,0x0
1000:2f38  7503                 JNZ 0x1000:2f3d
1000:2f3a  e9affc               JMP 0x1000:2bec
1000:2f3d  3d0c00               CMP AX,0xc
1000:2f40  7403                 JZ 0x1000:2f45
1000:2f42  e90800               JMP 0x1000:2f4d
1000:2f45  83fa00               CMP DX,0x0
1000:2f48  7503                 JNZ 0x1000:2f4d
1000:2f4a  e9fdfc               JMP 0x1000:2c4a
1000:2f4d  3d0d00               CMP AX,0xd
1000:2f50  7403                 JZ 0x1000:2f55
1000:2f52  e90800               JMP 0x1000:2f5d
1000:2f55  83fa00               CMP DX,0x0
1000:2f58  7503                 JNZ 0x1000:2f5d
1000:2f5a  e951fd               JMP 0x1000:2cae
1000:2f5d  3d0e00               CMP AX,0xe
1000:2f60  7403                 JZ 0x1000:2f65
1000:2f62  e90800               JMP 0x1000:2f6d
1000:2f65  83fa00               CMP DX,0x0
1000:2f68  7503                 JNZ 0x1000:2f6d
1000:2f6a  e9abfd               JMP 0x1000:2d18
1000:2f6d  3d0f00               CMP AX,0xf
1000:2f70  7403                 JZ 0x1000:2f75
1000:2f72  e90800               JMP 0x1000:2f7d
1000:2f75  83fa00               CMP DX,0x0
1000:2f78  7503                 JNZ 0x1000:2f7d
1000:2f7a  e90bfe               JMP 0x1000:2d88
1000:2f7d  3d1000               CMP AX,0x10
1000:2f80  7403                 JZ 0x1000:2f85
1000:2f82  e90800               JMP 0x1000:2f8d
1000:2f85  83fa00               CMP DX,0x0
1000:2f88  7503                 JNZ 0x1000:2f8d
1000:2f8a  e971fe               JMP 0x1000:2dfe
1000:2f8d  e90000               JMP 0x1000:2f90

; ==== FUNCTION FUN_1000_2f90 entry=1000:2f90 sig=undefined FUN_1000_2f90(void)
1000:2f90  c7865aff0000         MOV word ptr [BP + 0xff5a],0x0
1000:2f96  c7865cff0000         MOV word ptr [BP + 0xff5c],0x0
1000:2f9c  e92802               JMP 0x1000:31c7
1000:2f9f  b80600               MOV AX,0x6
1000:2fa2  ba0000               MOV DX,0x0
1000:2fa5  52                   PUSH DX
1000:2fa6  50                   PUSH AX
1000:2fa7  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:2fab  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:2faf  9a2c011810           CALLF 0x1018:012c
1000:2fb4  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:2fb8  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:2fbc  03d8                 ADD BX,AX
1000:2fbe  8ec1                 MOV CX,ES
1000:2fc0  26833f0a             CMP word ptr ES:[BX],0xa
1000:2fc4  7403                 JZ 0x1000:2fc9
1000:2fc6  e92800               JMP 0x1000:2ff1
1000:2fc9  b90200               MOV CX,0x2
1000:2fcc  8b865aff             MOV AX,word ptr [BP + 0xff5a]
1000:2fd0  8b965cff             MOV DX,word ptr [BP + 0xff5c]
1000:2fd4  9a5e011810           CALLF 0x1018:015e
1000:2fd9  8d5eae               LEA BX,[BP + -0x52]
1000:2fdc  03d8                 ADD BX,AX
1000:2fde  8cd1                 MOV CX,SS
1000:2fe0  8ec1                 MOV CX,ES
1000:2fe2  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:2fe6  9a70030010           CALLF 0x1000:0370
1000:2feb  83c402               ADD SP,0x2
1000:2fee  e9cc01               JMP 0x1000:31bd
1000:2ff1  b80600               MOV AX,0x6
1000:2ff4  ba0000               MOV DX,0x0
1000:2ff7  52                   PUSH DX
1000:2ff8  50                   PUSH AX
1000:2ff9  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:2ffd  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:3001  9a2c011810           CALLF 0x1018:012c
1000:3006  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:300a  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:300e  03d8                 ADD BX,AX
1000:3010  8ec1                 MOV CX,ES
1000:3012  26833f01             CMP word ptr ES:[BX],0x1
1000:3016  7503                 JNZ 0x1000:301b
1000:3018  e97e00               JMP 0x1000:3099
1000:301b  b80600               MOV AX,0x6
1000:301e  ba0000               MOV DX,0x0
1000:3021  52                   PUSH DX
1000:3022  50                   PUSH AX
1000:3023  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:3027  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:302b  9a2c011810           CALLF 0x1018:012c
1000:3030  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:3034  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:3038  03d8                 ADD BX,AX
1000:303a  8ec1                 MOV CX,ES
1000:303c  26833f03             CMP word ptr ES:[BX],0x3
1000:3040  7503                 JNZ 0x1000:3045
1000:3042  e95400               JMP 0x1000:3099
1000:3045  b80600               MOV AX,0x6
1000:3048  ba0000               MOV DX,0x0
1000:304b  52                   PUSH DX
1000:304c  50                   PUSH AX
1000:304d  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:3051  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:3055  9a2c011810           CALLF 0x1018:012c
1000:305a  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:305e  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:3062  03d8                 ADD BX,AX
1000:3064  8ec1                 MOV CX,ES
1000:3066  26833f05             CMP word ptr ES:[BX],0x5
1000:306a  7503                 JNZ 0x1000:306f
1000:306c  e92a00               JMP 0x1000:3099
1000:306f  b80600               MOV AX,0x6
1000:3072  ba0000               MOV DX,0x0
1000:3075  52                   PUSH DX
1000:3076  50                   PUSH AX
1000:3077  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:307b  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:307f  9a2c011810           CALLF 0x1018:012c
1000:3084  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:3088  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:308c  03d8                 ADD BX,AX
1000:308e  8ec1                 MOV CX,ES
1000:3090  26833f09             CMP word ptr ES:[BX],0x9
1000:3094  7403                 JZ 0x1000:3099
1000:3096  e92401               JMP 0x1000:31bd
1000:3099  b90200               MOV CX,0x2
1000:309c  8b865aff             MOV AX,word ptr [BP + 0xff5a]
1000:30a0  8b965cff             MOV DX,word ptr [BP + 0xff5c]
1000:30a4  9a5e011810           CALLF 0x1018:015e
1000:30a9  8d5eae               LEA BX,[BP + -0x52]
1000:30ac  03d8                 ADD BX,AX
1000:30ae  36833f00             CMP word ptr SS:[BX],0x0
1000:30b2  7403                 JZ 0x1000:30b7
1000:30b4  e90a00               JMP 0x1000:30c1
1000:30b7  36837f0200           CMP word ptr SS:[BX + 0x2],0x0
1000:30bc  7503                 JNZ 0x1000:30c1
1000:30be  e9fc00               JMP 0x1000:31bd
1000:30c1  b80600               MOV AX,0x6
1000:30c4  ba0000               MOV DX,0x0
1000:30c7  52                   PUSH DX
1000:30c8  50                   PUSH AX
1000:30c9  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:30cd  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:30d1  9a2c011810           CALLF 0x1018:012c
1000:30d6  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:30da  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:30de  03d8                 ADD BX,AX
1000:30e0  8ec1                 MOV CX,ES
1000:30e2  26833f09             CMP word ptr ES:[BX],0x9
1000:30e6  7403                 JZ 0x1000:30eb
1000:30e8  e9ac00               JMP 0x1000:3197
1000:30eb  b90200               MOV CX,0x2
1000:30ee  8b865aff             MOV AX,word ptr [BP + 0xff5a]
1000:30f2  8b965cff             MOV DX,word ptr [BP + 0xff5c]
1000:30f6  9a5e011810           CALLF 0x1018:015e
1000:30fb  8d5eae               LEA BX,[BP + -0x52]
1000:30fe  03d8                 ADD BX,AX
1000:3100  368b4f02             MOV CX,word ptr SS:[BX + 0x2]
1000:3104  368b1f               MOV BX,word ptr SS:[BX]
1000:3107  8ec1                 MOV CX,ES
1000:3109  268b07               MOV AX,word ptr ES:[BX]
1000:310c  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:3110  898642ff             MOV word ptr [BP + 0xff42],AX
1000:3114  899644ff             MOV word ptr [BP + 0xff44],DX
1000:3118  c49e42ff             LES BX,[BP + 0xff42]
1000:311c  9b                   WAIT
1000:311d  26db2f               FLD extended double ptr ES:[BX]
1000:3120  9b                   WAIT
1000:3121  dd9e46ff             FSTP double ptr [BP + 0xff46]
1000:3125  90                   NOP
1000:3126  9b                   WAIT
1000:3127  b80600               MOV AX,0x6
1000:312a  ba0000               MOV DX,0x0
1000:312d  52                   PUSH DX
1000:312e  50                   PUSH AX
1000:312f  ffb65cff             PUSH word ptr [BP + 0xff5c]
1000:3133  ffb65aff             PUSH word ptr [BP + 0xff5a]
1000:3137  9a2c011810           CALLF 0x1018:012c
1000:313c  8b9e4eff             MOV BX,word ptr [BP + 0xff4e]
1000:3140  8b8e50ff             MOV CX,word ptr [BP + 0xff50]
1000:3144  03d8                 ADD BX,AX
1000:3146  8ec1                 MOV CX,ES
1000:3148  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:314c  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:3150  6a00                 PUSH 0x0
1000:3152  6a08                 PUSH 0x8
1000:3154  9ad20c0010           CALLF 0x1000:0cd2
1000:3159  b90200               MOV CX,0x2
1000:315c  8b865aff             MOV AX,word ptr [BP + 0xff5a]
1000:3160  8b965cff             MOV DX,word ptr [BP + 0xff5c]
1000:3164  9a5e011810           CALLF 0x1018:015e
1000:3169  8d5eae               LEA BX,[BP + -0x52]
1000:316c  03d8                 ADD BX,AX
1000:316e  368b4f02             MOV CX,word ptr SS:[BX + 0x2]
1000:3172  368b1f               MOV BX,word ptr SS:[BX]
1000:3175  8ec1                 MOV CX,ES
1000:3177  268b07               MOV AX,word ptr ES:[BX]
1000:317a  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:317e  89863eff             MOV word ptr [BP + 0xff3e],AX
1000:3182  899640ff             MOV word ptr [BP + 0xff40],DX
1000:3186  9b                   WAIT
1000:3187  dd8646ff             FLD double ptr [BP + 0xff46]
1000:318b  90                   NOP
1000:318c  9b                   WAIT
1000:318d  c49e3eff             LES BX,[BP + 0xff3e]
1000:3191  9b                   WAIT
1000:3192  26dd1f               FSTP double ptr ES:[BX]
1000:3195  90                   NOP
1000:3196  9b                   WAIT
1000:3197  b90200               MOV CX,0x2
1000:319a  8b865aff             MOV AX,word ptr [BP + 0xff5a]
1000:319e  8b965cff             MOV DX,word ptr [BP + 0xff5c]
1000:31a2  9a5e011810           CALLF 0x1018:015e
1000:31a7  8d5eae               LEA BX,[BP + -0x52]
1000:31aa  03d8                 ADD BX,AX
1000:31ac  368b07               MOV AX,word ptr SS:[BX]
1000:31af  368b5702             MOV DX,word ptr SS:[BX + 0x2]
1000:31b3  52                   PUSH DX
1000:31b4  50                   PUSH AX
1000:31b5  9a64070010           CALLF 0x1000:0764
1000:31ba  83c404               ADD SP,0x4
1000:31bd  83865aff01           ADD word ptr [BP + 0xff5a],0x1
1000:31c2  83965cff00           ADC word ptr [BP + 0xff5c],0x0
1000:31c7  8b4614               MOV AX,word ptr [BP + 0x14]
1000:31ca  8b5616               MOV DX,word ptr [BP + 0x16]
1000:31cd  39965cff             CMP word ptr [BP + 0xff5c],DX
1000:31d1  7d03                 JGE 0x1000:31d6
1000:31d3  e9c9fd               JMP 0x1000:2f9f
1000:31d6  7e03                 JLE 0x1000:31db
1000:31d8  e90900               JMP 0x1000:31e4
1000:31db  39865aff             CMP word ptr [BP + 0xff5a],AX
1000:31df  7303                 JNC 0x1000:31e4
1000:31e1  e9bbfd               JMP 0x1000:2f9f
1000:31e4  83ae4eff06           SUB word ptr [BP + 0xff4e],0x6
1000:31e9  c49e4eff             LES BX,[BP + 0xff4e]
1000:31ed  26833f01             CMP word ptr ES:[BX],0x1
1000:31f1  7503                 JNZ 0x1000:31f6
1000:31f3  e92700               JMP 0x1000:321d
1000:31f6  c49e4eff             LES BX,[BP + 0xff4e]
1000:31fa  26833f03             CMP word ptr ES:[BX],0x3
1000:31fe  7503                 JNZ 0x1000:3203
1000:3200  e91a00               JMP 0x1000:321d
1000:3203  c49e4eff             LES BX,[BP + 0xff4e]
1000:3207  26833f05             CMP word ptr ES:[BX],0x5
1000:320b  7503                 JNZ 0x1000:3210
1000:320d  e90d00               JMP 0x1000:321d
1000:3210  c49e4eff             LES BX,[BP + 0xff4e]
1000:3214  26833f09             CMP word ptr ES:[BX],0x9
1000:3218  7403                 JZ 0x1000:321d
1000:321a  e9b200               JMP 0x1000:32cf
1000:321d  b82b05               MOV AX,0x52b
1000:3220  8cda                 MOV DX,DS
1000:3222  52                   PUSH DX
1000:3223  50                   PUSH AX
1000:3224  9a00000010           CALLF 0x1000:0000
1000:3229  83c404               ADD SP,0x4
1000:322c  c49e4eff             LES BX,[BP + 0xff4e]
1000:3230  26833f09             CMP word ptr ES:[BX],0x9
1000:3234  7403                 JZ 0x1000:3239
1000:3236  e95d00               JMP 0x1000:3296
1000:3239  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:323c  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:323f  8ec1                 MOV CX,ES
1000:3241  268b07               MOV AX,word ptr ES:[BX]
1000:3244  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:3248  89863eff             MOV word ptr [BP + 0xff3e],AX
1000:324c  899640ff             MOV word ptr [BP + 0xff40],DX
1000:3250  c49e3eff             LES BX,[BP + 0xff3e]
1000:3254  9b                   WAIT
1000:3255  26db2f               FLD extended double ptr ES:[BX]
1000:3258  9b                   WAIT
1000:3259  dd9e42ff             FSTP double ptr [BP + 0xff42]
1000:325d  90                   NOP
1000:325e  9b                   WAIT
1000:325f  ff76fa               PUSH word ptr [BP + -0x6]
1000:3262  ff76f8               PUSH word ptr [BP + -0x8]
1000:3265  6a00                 PUSH 0x0
1000:3267  6a08                 PUSH 0x8
1000:3269  9ad20c0010           CALLF 0x1000:0cd2
1000:326e  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:3271  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:3274  8ec1                 MOV CX,ES
1000:3276  268b07               MOV AX,word ptr ES:[BX]
1000:3279  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:327d  89863aff             MOV word ptr [BP + 0xff3a],AX
1000:3281  89963cff             MOV word ptr [BP + 0xff3c],DX
1000:3285  9b                   WAIT
1000:3286  dd8642ff             FLD double ptr [BP + 0xff42]
1000:328a  90                   NOP
1000:328b  9b                   WAIT
1000:328c  c49e3aff             LES BX,[BP + 0xff3a]
1000:3290  9b                   WAIT
1000:3291  26dd1f               FSTP double ptr ES:[BX]
1000:3294  90                   NOP
1000:3295  9b                   WAIT
1000:3296  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:3299  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:329c  52                   PUSH DX
1000:329d  50                   PUSH AX
1000:329e  9af6080010           CALLF 0x1000:08f6
1000:32a3  83c404               ADD SP,0x4
1000:32a6  89864aff             MOV word ptr [BP + 0xff4a],AX
1000:32aa  89964cff             MOV word ptr [BP + 0xff4c],DX
1000:32ae  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:32b1  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:32b4  52                   PUSH DX
1000:32b5  50                   PUSH AX
1000:32b6  9a64070010           CALLF 0x1000:0764
1000:32bb  83c404               ADD SP,0x4
1000:32be  8b864aff             MOV AX,word ptr [BP + 0xff4a]
1000:32c2  8b964cff             MOV DX,word ptr [BP + 0xff4c]
1000:32c6  8946f8               MOV word ptr [BP + -0x8],AX
1000:32c9  8956fa               MOV word ptr [BP + -0x6],DX
1000:32cc  e90f00               JMP 0x1000:32de
1000:32cf  b85d05               MOV AX,0x55d
1000:32d2  8cda                 MOV DX,DS
1000:32d4  52                   PUSH DX
1000:32d5  50                   PUSH AX
1000:32d6  9a00000010           CALLF 0x1000:0000
1000:32db  83c404               ADD SP,0x4
1000:32de  ff76f2               PUSH word ptr [BP + -0xe]
1000:32e1  9a70030010           CALLF 0x1000:0370
1000:32e6  83c402               ADD SP,0x2
1000:32e9  ffb654ff             PUSH word ptr [BP + 0xff54]
1000:32ed  ffb652ff             PUSH word ptr [BP + 0xff52]
1000:32f1  9a64070010           CALLF 0x1000:0764
1000:32f6  83c404               ADD SP,0x4
1000:32f9  b87705               MOV AX,0x577
1000:32fc  8cda                 MOV DX,DS
1000:32fe  52                   PUSH DX
1000:32ff  50                   PUSH AX
1000:3300  9a00000010           CALLF 0x1000:0000
1000:3305  83c404               ADD SP,0x4
1000:3308  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:330b  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:330e  e90000               JMP 0x1000:3311
1000:3311  5f                   POP DI
1000:3312  5e                   POP SI
1000:3313  8d66fe               LEA SP,[BP + -0x2]
1000:3316  1f                   POP DS
1000:3317  5d                   POP BP
1000:3318  4d                   DEC BP
1000:3319  ca1200               RETF 0x12
; undefined 40 bytes at 1008:0000

; ==== FUNCTION FUN_1008_0028 entry=1008:0028 sig=undefined __stdcall16near FUN_1008_0028(undefined2 param_1)
1008:0028  58                   POP AX
1008:0029  5a                   POP DX
1008:002a  682810               PUSH 0x1028
1008:002d  689405               PUSH 0x594
1008:0030  680810               PUSH 0x1008
1008:0033  683e00               PUSH 0x3e
1008:0036  0e                   PUSH CS
1008:0037  52                   PUSH DX
1008:0038  50                   PUSH AX
1008:0039  eaa4003010           JMPF 0x1030:00a4
1008:003e  ds "thk_ThunkData32"

; ==== FUNCTION FUN_1010_0000 entry=1010:0000 sig=undefined __stdcall16near FUN_1010_0000(undefined2 param_1)
1010:0000  58                   POP AX
1010:0001  5a                   POP DX
1010:0002  682810               PUSH 0x1028
1010:0005  68a405               PUSH 0x5a4
1010:0008  681010               PUSH 0x1010
1010:000b  681600               PUSH 0x16
1010:000e  0e                   PUSH CS
1010:000f  52                   PUSH DX
1010:0010  50                   PUSH AX
1010:0011  eaa4003010           JMPF 0x1030:00a4
1010:0016  ds "thkBack_ThunkData32"

; ==== FUNCTION FUN_1010_002a entry=1010:002a sig=undefined __stdcall16near FUN_1010_002a(void)
1010:002a  b90000               MOV CX,0x0
1010:002d  eb79                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_002f entry=1010:002f sig=undefined __stdcall16near FUN_1010_002f(void)
1010:002f  b90400               MOV CX,0x4
1010:0032  eb74                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0034 entry=1010:0034 sig=undefined __stdcall16near FUN_1010_0034(void)
1010:0034  b90800               MOV CX,0x8
1010:0037  eb6f                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0039 entry=1010:0039 sig=undefined __stdcall16near FUN_1010_0039(void)
1010:0039  b90c00               MOV CX,0xc
1010:003c  eb6a                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_003e entry=1010:003e sig=undefined __stdcall16near FUN_1010_003e(void)
1010:003e  b91000               MOV CX,0x10
1010:0041  eb65                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0043 entry=1010:0043 sig=undefined __stdcall16near FUN_1010_0043(void)
1010:0043  b91400               MOV CX,0x14
1010:0046  eb60                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0048 entry=1010:0048 sig=undefined __stdcall16near FUN_1010_0048(void)
1010:0048  b91800               MOV CX,0x18
1010:004b  eb5b                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_004d entry=1010:004d sig=undefined __stdcall16near FUN_1010_004d(void)
1010:004d  b91c00               MOV CX,0x1c
1010:0050  eb56                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0052 entry=1010:0052 sig=undefined __stdcall16near FUN_1010_0052(void)
1010:0052  b92000               MOV CX,0x20
1010:0055  eb51                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0057 entry=1010:0057 sig=undefined __stdcall16near FUN_1010_0057(void)
1010:0057  b92400               MOV CX,0x24
1010:005a  eb4c                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_005c entry=1010:005c sig=undefined __stdcall16near FUN_1010_005c(void)
1010:005c  b92800               MOV CX,0x28
1010:005f  eb47                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0061 entry=1010:0061 sig=undefined __stdcall16near FUN_1010_0061(void)
1010:0061  b92c00               MOV CX,0x2c
1010:0064  eb42                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0066 entry=1010:0066 sig=undefined __stdcall16near FUN_1010_0066(void)
1010:0066  b93000               MOV CX,0x30
1010:0069  eb3d                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_006b entry=1010:006b sig=undefined __stdcall16near FUN_1010_006b(void)
1010:006b  b93400               MOV CX,0x34
1010:006e  eb38                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0070 entry=1010:0070 sig=undefined __stdcall16near FUN_1010_0070(void)
1010:0070  b93800               MOV CX,0x38
1010:0073  eb33                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0075 entry=1010:0075 sig=undefined __stdcall16near FUN_1010_0075(void)
1010:0075  b93c00               MOV CX,0x3c
1010:0078  eb2e                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_007a entry=1010:007a sig=undefined __stdcall16near FUN_1010_007a(void)
1010:007a  b94000               MOV CX,0x40
1010:007d  eb29                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_007f entry=1010:007f sig=undefined __stdcall16near FUN_1010_007f(void)
1010:007f  b94400               MOV CX,0x44
1010:0082  eb24                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0084 entry=1010:0084 sig=undefined __stdcall16near FUN_1010_0084(void)
1010:0084  b94800               MOV CX,0x48
1010:0087  eb1f                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0089 entry=1010:0089 sig=undefined __stdcall16near FUN_1010_0089(void)
1010:0089  b94c00               MOV CX,0x4c
1010:008c  eb1a                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_008e entry=1010:008e sig=undefined __stdcall16near FUN_1010_008e(void)
1010:008e  b95000               MOV CX,0x50
1010:0091  eb15                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0093 entry=1010:0093 sig=undefined __stdcall16near FUN_1010_0093(void)
1010:0093  b95400               MOV CX,0x54
1010:0096  eb10                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_0098 entry=1010:0098 sig=undefined __stdcall16near FUN_1010_0098(void)
1010:0098  b95800               MOV CX,0x58
1010:009b  eb0b                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_009d entry=1010:009d sig=undefined __stdcall16near FUN_1010_009d(void)
1010:009d  b95c00               MOV CX,0x5c
1010:00a0  eb06                 JMP 0x1010:00a8

; ==== FUNCTION FUN_1010_00a2 entry=1010:00a2 sig=undefined __stdcall16near FUN_1010_00a2(void)
1010:00a2  b96000               MOV CX,0x60
1010:00a5  eb01                 JMP 0x1010:00a8
; undefined 1 bytes at 1010:00a7

; ==== FUNCTION thunk_FUN_1010_00c8 entry=1010:00a8 sig=undefined __stdcall16near thunk_FUN_1010_00c8(void)
1010:00a8  eb1e                 JMP 0x1010:00c8
; undefined 30 bytes at 1010:00aa

; ==== FUNCTION FUN_1010_00c8 entry=1010:00c8 sig=undefined __stdcall16near FUN_1010_00c8(void)
1010:00c8  682810               PUSH 0x1028
1010:00cb  68a405               PUSH 0x5a4
1010:00ce  665a                 POP EDX
1010:00d0  0e                   PUSH CS
1010:00d1  68a800               PUSH 0xa8
1010:00d4  6658                 POP EAX
1010:00d6  eaa0003010           JMPF 0x1030:00a0
; undefined 16 bytes at 1018:0000
1018:0010  undefined2 0084h
; undefined 66 bytes at 1018:0012

; ==== FUNCTION entry entry=1018:0054 sig=undefined __cdecl16far entry(void)
1018:0054  8cd8                 MOV AX,DS
1018:0056  90                   NOP
1018:0057  45                   INC BP
1018:0058  55                   PUSH BP
1018:0059  8bec                 MOV BP,SP
1018:005b  1e                   PUSH DS
1018:005c  8ed8                 MOV AX,DS
1018:005e  57                   PUSH DI
1018:005f  56                   PUSH SI
1018:0060  893e9a06             MOV word ptr [0x69a],DI
1018:0064  8c1e9c06             MOV word ptr [0x69c],DS
1018:0068  890e9e06             MOV word ptr [0x69e],CX
1018:006c  891ea006             MOV word ptr [0x6a0],BX
1018:0070  8936a206             MOV word ptr [0x6a2],SI
1018:0074  e30e                 JCXZ 0x1018:0084
1018:0076  1e                   PUSH DS
1018:0077  33c0                 XOR AX,AX
1018:0079  50                   PUSH AX
1018:007a  51                   PUSH CX
1018:007b  9a08003010           CALLF 0x1030:0008
1018:0080  0bc0                 OR AX,AX
1018:0082  7458                 JZ 0x1018:00dc
1018:0084  9a04003010           CALLF 0x1030:0004
1018:0089  86c4                 XCHG AH,AL
1018:008b  a3e806               MOV [0x6e8],AX
1018:008e  b430                 MOV AH,0x30
1018:0090  2ef70610000100       TEST word ptr CS:[0x10],0x1
1018:0097  7407                 JZ 0x1018:00a0
1018:0099  9a64003010           CALLF 0x1030:0064
1018:009e  eb02                 JMP 0x1018:00a2
1018:00a0  cd21                 INT 0x21
1018:00a2  a3ec06               MOV [0x6ec],AX
1018:00a5  86c4                 XCHG AH,AL
1018:00a7  a3ea06               MOV [0x6ea],AX
1018:00aa  2ef70610000100       TEST word ptr CS:[0x10],0x1
1018:00b1  7505                 JNZ 0x1018:00b8
1018:00b3  b000                 MOV AL,0x0
1018:00b5  a2ef06               MOV [0x6ef],AL
1018:00b8  9a0a021810           CALLF 0x1018:020a
1018:00bd  9a12031810           CALLF 0x1018:0312
1018:00c2  fe06a406             INC byte ptr [0x6a4]
1018:00c6  ff360c07             PUSH word ptr [0x70c]
1018:00ca  ff360a07             PUSH word ptr [0x70a]
1018:00ce  ff360807             PUSH word ptr [0x708]
1018:00d2  9ade011810           CALLF 0x1018:01de
1018:00d7  83c406               ADD SP,0x6
1018:00da  5e                   POP SI
1018:00db  5f                   POP DI
1018:00dc  83ed02               SUB BP,0x2
1018:00df  8be5                 MOV SP,BP
1018:00e1  1f                   POP DS
1018:00e2  5d                   POP BP
1018:00e3  4d                   DEC BP
1018:00e4  cb                   RETF

; ==== FUNCTION FUN_1018_00e5 entry=1018:00e5 sig=undefined2 __stdcall16far FUN_1018_00e5(void)
1018:00e5  8cd8                 MOV AX,DS
1018:00e7  90                   NOP
1018:00e8  45                   INC BP
1018:00e9  55                   PUSH BP
1018:00ea  8bec                 MOV BP,SP
1018:00ec  1e                   PUSH DS
1018:00ed  8ed8                 MOV AX,DS
1018:00ef  b80100               MOV AX,0x1
1018:00f2  83ed02               SUB BP,0x2
1018:00f5  8be5                 MOV SP,BP
1018:00f7  1f                   POP DS
1018:00f8  5d                   POP BP
1018:00f9  4d                   DEC BP
1018:00fa  ca0a00               RETF 0xa
; undefined 1 bytes at 1018:00fd

; ==== FUNCTION FUN_1018_00fe entry=1018:00fe sig=undefined2 * __cdecl16far FUN_1018_00fe(undefined2 * param_1, undefined1 param_2, uint param_3)
1018:00fe  55                   PUSH BP
1018:00ff  8bec                 MOV BP,SP
1018:0101  8bd7                 MOV DX,DI
1018:0103  8cd8                 MOV AX,DS
1018:0105  8ec0                 MOV AX,ES
1018:0107  8b7e06               MOV DI,word ptr [BP + 0x6]
1018:010a  8bdf                 MOV BX,DI
1018:010c  8b4e0a               MOV CX,word ptr [BP + 0xa]
1018:010f  e315                 JCXZ 0x1018:0126
1018:0111  8a4608               MOV AL,byte ptr [BP + 0x8]
1018:0114  8ae0                 MOV AH,AL
1018:0116  f7c70100             TEST DI,0x1
1018:011a  7402                 JZ 0x1018:011e
1018:011c  aa                   STOSB ES:DI
1018:011d  49                   DEC CX
1018:011e  d1e9                 SHR CX,0x1
1018:0120  f3ab                 STOSW.REP ES:DI
1018:0122  13c9                 ADC CX,CX
1018:0124  f3aa                 STOSB.REP ES:DI
1018:0126  8bfa                 MOV DI,DX
1018:0128  93                   XCHG AX,BX
1018:0129  5d                   POP BP
1018:012a  cb                   RETF
; undefined 1 bytes at 1018:012b

; ==== FUNCTION FUN_1018_012c entry=1018:012c sig=long __stdcall16far FUN_1018_012c(uint param_1, int param_2, uint param_3, int param_4)
1018:012c  55                   PUSH BP
1018:012d  8bec                 MOV BP,SP
1018:012f  8b4608               MOV AX,word ptr [BP + 0x8]
1018:0132  8b4e0c               MOV CX,word ptr [BP + 0xc]
1018:0135  0bc8                 OR CX,AX
1018:0137  8b4e0a               MOV CX,word ptr [BP + 0xa]
1018:013a  7509                 JNZ 0x1018:0145
1018:013c  8b4606               MOV AX,word ptr [BP + 0x6]
1018:013f  f7e1                 MUL CX
1018:0141  5d                   POP BP
1018:0142  ca0800               RETF 0x8
1018:0145  53                   PUSH BX
1018:0146  f7e1                 MUL CX
1018:0148  8bd8                 MOV BX,AX
1018:014a  8b4606               MOV AX,word ptr [BP + 0x6]
1018:014d  f7660c               MUL word ptr [BP + 0xc]
1018:0150  03d8                 ADD BX,AX
1018:0152  8b4606               MOV AX,word ptr [BP + 0x6]
1018:0155  f7e1                 MUL CX
1018:0157  03d3                 ADD DX,BX
1018:0159  5b                   POP BX
1018:015a  5d                   POP BP
1018:015b  ca0800               RETF 0x8

; ==== FUNCTION FUN_1018_015e entry=1018:015e sig=undefined __cdecl16far FUN_1018_015e(void)
1018:015e  32ed                 XOR CH,CH
1018:0160  e306                 JCXZ 0x1018:0168
1018:0162  d1e0                 SHL AX,0x1
1018:0164  d1d2                 RCL DX,0x1
1018:0166  e2fa                 LOOP 0x1018:0162
1018:0168  cb                   RETF
; undefined 1 bytes at 1018:0169

; ==== FUNCTION FUN_1018_016a entry=1018:016a sig=undefined2 * __cdecl16far FUN_1018_016a(undefined2 * param_1, undefined1 param_2, uint param_3)
1018:016a  55                   PUSH BP
1018:016b  8bec                 MOV BP,SP
1018:016d  8b4e0c               MOV CX,word ptr [BP + 0xc]
1018:0170  e338                 JCXZ 0x1018:01aa
1018:0172  57                   PUSH DI
1018:0173  c47e06               LES DI,[BP + 0x6]
1018:0176  8bd7                 MOV DX,DI
1018:0178  f7da                 NEG DX
1018:017a  740c                 JZ 0x1018:0188
1018:017c  2bd1                 SUB DX,CX
1018:017e  1bdb                 SBB BX,BX
1018:0180  23d3                 AND DX,BX
1018:0182  03d1                 ADD DX,CX
1018:0184  87d1                 XCHG CX,DX
1018:0186  2bd1                 SUB DX,CX
1018:0188  8b460a               MOV AX,word ptr [BP + 0xa]
1018:018b  8ae0                 MOV AH,AL
1018:018d  d1e9                 SHR CX,0x1
1018:018f  f3ab                 STOSW.REP ES:DI
1018:0191  13c9                 ADC CX,CX
1018:0193  f3aa                 STOSB.REP ES:DI
1018:0195  87d1                 XCHG CX,DX
1018:0197  e310                 JCXZ 0x1018:01a9
1018:0199  8cc3                 MOV BX,ES
1018:019b  81c36c00             ADD BX,0x6c
1018:019f  8ec3                 MOV BX,ES
1018:01a1  d1e9                 SHR CX,0x1
1018:01a3  f3ab                 STOSW.REP ES:DI
1018:01a5  13c9                 ADC CX,CX
1018:01a7  f3aa                 STOSB.REP ES:DI
1018:01a9  5f                   POP DI
1018:01aa  8b4606               MOV AX,word ptr [BP + 0x6]
1018:01ad  8b5608               MOV DX,word ptr [BP + 0x8]
1018:01b0  5d                   POP BP
1018:01b1  cb                   RETF
; undefined 44 bytes at 1018:01b2

; ==== FUNCTION FUN_1018_01de entry=1018:01de sig=undefined __cdecl16far FUN_1018_01de(void)
1018:01de  8cd8                 MOV AX,DS
1018:01e0  90                   NOP
1018:01e1  45                   INC BP
1018:01e2  55                   PUSH BP
1018:01e3  8bec                 MOV BP,SP
1018:01e5  1e                   PUSH DS
1018:01e6  8ed8                 MOV AX,DS
1018:01e8  ff369a06             PUSH word ptr [0x69a]
1018:01ec  ff369c06             PUSH word ptr [0x69c]
1018:01f0  ff369e06             PUSH word ptr [0x69e]
1018:01f4  ff36a206             PUSH word ptr [0x6a2]
1018:01f8  ff36a006             PUSH word ptr [0x6a0]
1018:01fc  9a1a000010           CALLF 0x1000:001a
1018:0201  83ed02               SUB BP,0x2
1018:0204  8be5                 MOV SP,BP
1018:0206  1f                   POP DS
1018:0207  5d                   POP BP
1018:0208  4d                   DEC BP
1018:0209  cb                   RETF

; ==== FUNCTION FUN_1018_020a entry=1018:020a sig=undefined __cdecl16far FUN_1018_020a(void)
1018:020a  8cd8                 MOV AX,DS
1018:020c  90                   NOP
1018:020d  45                   INC BP
1018:020e  55                   PUSH BP
1018:020f  8bec                 MOV BP,SP
1018:0211  1e                   PUSH DS
1018:0212  8ed8                 MOV AX,DS
1018:0214  8b0ee608             MOV CX,word ptr [0x8e6]
1018:0218  e314                 JCXZ 0x1018:022e
1018:021a  33f6                 XOR SI,SI
1018:021c  a1e808               MOV AX,[0x8e8]
1018:021f  8b16ea08             MOV DX,word ptr [0x8ea]
1018:0223  33db                 XOR BX,BX
1018:0225  ff1ee408             CALLF [0x8e4]
1018:0229  7303                 JNC 0x1018:022e
1018:022b  e9a80c               JMP 0x1018:0ed6
1018:022e  bef808               MOV SI,0x8f8
1018:0231  bff808               MOV DI,0x8f8
1018:0234  e8a300               CALL 0x1018:02da
1018:0237  bef008               MOV SI,0x8f0
1018:023a  bff808               MOV DI,0x8f8
1018:023d  e89a00               CALL 0x1018:02da
1018:0240  bef808               MOV SI,0x8f8
1018:0243  bff808               MOV DI,0x8f8
1018:0246  e89100               CALL 0x1018:02da
1018:0249  83ed02               SUB BP,0x2
1018:024c  8be5                 MOV SP,BP
1018:024e  1f                   POP DS
1018:024f  5d                   POP BP
1018:0250  4d                   DEC BP
1018:0251  cb                   RETF

; ==== FUNCTION FUN_1018_0252 entry=1018:0252 sig=undefined2 __cdecl16far FUN_1018_0252(void)
1018:0252  8cd8                 MOV AX,DS
1018:0254  90                   NOP
1018:0255  45                   INC BP
1018:0256  55                   PUSH BP
1018:0257  8bec                 MOV BP,SP
1018:0259  1e                   PUSH DS
1018:025a  8ed8                 MOV AX,DS
1018:025c  56                   PUSH SI
1018:025d  57                   PUSH DI
1018:025e  b90001               MOV CX,0x100
1018:0261  eb0f                 JMP 0x1018:0272

; ==== FUNCTION FUN_1018_0263 entry=1018:0263 sig=undefined FUN_1018_0263(void)
1018:0263  8cd8                 MOV AX,DS
1018:0265  90                   NOP
1018:0266  45                   INC BP
1018:0267  55                   PUSH BP
1018:0268  8bec                 MOV BP,SP
1018:026a  1e                   PUSH DS
1018:026b  8ed8                 MOV AX,DS
1018:026d  56                   PUSH SI
1018:026e  57                   PUSH DI
1018:026f  b90101               MOV CX,0x101
1018:0272  882e1507             MOV byte ptr [0x715],CH
1018:0276  51                   PUSH CX
1018:0277  0ac9                 OR CL,CL
1018:0279  7512                 JNZ 0x1018:028d
1018:027b  be720c               MOV SI,0xc72
1018:027e  bf720c               MOV DI,0xc72
1018:0281  e85600               CALL 0x1018:02da
1018:0284  bef808               MOV SI,0x8f8
1018:0287  bff808               MOV DI,0x8f8
1018:028a  e84d00               CALL 0x1018:02da
1018:028d  bef808               MOV SI,0x8f8
1018:0290  bff808               MOV DI,0x8f8
1018:0293  e84400               CALL 0x1018:02da
1018:0296  bef808               MOV SI,0x8f8
1018:0299  bff808               MOV DI,0x8f8
1018:029c  e83b00               CALL 0x1018:02da
1018:029f  e8780c               CALL 0x1018:0f1a
1018:02a2  e8750c               CALL 0x1018:0f1a
1018:02a5  58                   POP AX
1018:02a6  5f                   POP DI
1018:02a7  5e                   POP SI
1018:02a8  83ed02               SUB BP,0x2
1018:02ab  8be5                 MOV SP,BP
1018:02ad  1f                   POP DS
1018:02ae  5d                   POP BP
1018:02af  4d                   DEC BP
1018:02b0  cb                   RETF
; undefined 41 bytes at 1018:02b1

; ==== FUNCTION FUN_1018_02da entry=1018:02da sig=undefined __cdecl16near FUN_1018_02da(void)
1018:02da  3bf7                 CMP SI,DI
1018:02dc  730e                 JNC 0x1018:02ec
1018:02de  83ef04               SUB DI,0x4
1018:02e1  8b05                 MOV AX,word ptr [DI]
1018:02e3  0b4502               OR AX,word ptr [DI + 0x2]
1018:02e6  74f2                 JZ 0x1018:02da
1018:02e8  ff1d                 CALLF [DI]
1018:02ea  ebee                 JMP 0x1018:02da
1018:02ec  c3                   RET
; undefined 1 bytes at 1018:02ed

; ==== FUNCTION FUN_1018_02ee entry=1018:02ee sig=undefined __cdecl16far FUN_1018_02ee(void)
1018:02ee  8cd8                 MOV AX,DS
1018:02f0  90                   NOP
1018:02f1  45                   INC BP
1018:02f2  55                   PUSH BP
1018:02f3  8bec                 MOV BP,SP
1018:02f5  1e                   PUSH DS
1018:02f6  8ed8                 MOV AX,DS
1018:02f8  b8fc00               MOV AX,0xfc
1018:02fb  50                   PUSH AX
1018:02fc  0e                   PUSH CS
1018:02fd  e8730b               CALL 0x1018:0e73
1018:0300  b8ff00               MOV AX,0xff
1018:0303  50                   PUSH AX
1018:0304  0e                   PUSH CS
1018:0305  e86b0b               CALL 0x1018:0e73
1018:0308  83ed02               SUB BP,0x2
1018:030b  8be5                 MOV SP,BP
1018:030d  1f                   POP DS
1018:030e  5d                   POP BP
1018:030f  4d                   DEC BP
1018:0310  cb                   RETF
; undefined 1 bytes at 1018:0311

; ==== FUNCTION FUN_1018_0312 entry=1018:0312 sig=undefined __cdecl16far FUN_1018_0312(void)
1018:0312  8cd8                 MOV AX,DS
1018:0314  90                   NOP
1018:0315  45                   INC BP
1018:0316  55                   PUSH BP
1018:0317  8bec                 MOV BP,SP
1018:0319  1e                   PUSH DS
1018:031a  8ed8                 MOV AX,DS
1018:031c  1e                   PUSH DS
1018:031d  9a74003010           CALLF 0x1030:0074
1018:0322  0bc0                 OR AX,AX
1018:0324  7403                 JZ 0x1018:0329
1018:0326  ba0000               MOV DX,0x0
1018:0329  8bda                 MOV BX,DX
1018:032b  8ec2                 MOV DX,ES
1018:032d  33c0                 XOR AX,AX
1018:032f  33f6                 XOR SI,SI
1018:0331  33ff                 XOR DI,DI
1018:0333  b9ffff               MOV CX,0xffff
1018:0336  0bdb                 OR BX,BX
1018:0338  740e                 JZ 0x1018:0348
1018:033a  26803e000000         CMP byte ptr ES:[0x0],0x0
1018:0340  7406                 JZ 0x1018:0348
1018:0342  f2ae                 SCASB.REPNE ES:DI
1018:0344  46                   INC SI
1018:0345  ae                   SCASB ES:DI
1018:0346  75fa                 JNZ 0x1018:0342
1018:0348  8bc7                 MOV AX,DI
1018:034a  40                   INC AX
1018:034b  24fe                 AND AL,0xfe
1018:034d  46                   INC SI
1018:034e  8bfe                 MOV DI,SI
1018:0350  d1e6                 SHL SI,0x1
1018:0352  b90900               MOV CX,0x9
1018:0355  e8840b               CALL 0x1018:0edc
1018:0358  50                   PUSH AX
1018:0359  8bc6                 MOV AX,SI
1018:035b  e87e0b               CALL 0x1018:0edc
1018:035e  a30c07               MOV [0x70c],AX
1018:0361  06                   PUSH ES
1018:0362  1e                   PUSH DS
1018:0363  07                   POP ES
1018:0364  1f                   POP DS
1018:0365  8bcf                 MOV CX,DI
1018:0367  8bd8                 MOV BX,AX
1018:0369  33f6                 XOR SI,SI
1018:036b  5f                   POP DI
1018:036c  49                   DEC CX
1018:036d  e30d                 JCXZ 0x1018:037c
1018:036f  26893f               MOV word ptr ES:[BX],DI
1018:0372  43                   INC BX
1018:0373  43                   INC BX
1018:0374  ac                   LODSB SI
1018:0375  aa                   STOSB ES:DI
1018:0376  0ac0                 OR AL,AL
1018:0378  75fa                 JNZ 0x1018:0374
1018:037a  e2f3                 LOOP 0x1018:036f
1018:037c  26890f               MOV word ptr ES:[BX],CX
1018:037f  1f                   POP DS
1018:0380  83ed02               SUB BP,0x2
1018:0383  8be5                 MOV SP,BP
1018:0385  1f                   POP DS
1018:0386  5d                   POP BP
1018:0387  4d                   DEC BP
1018:0388  cb                   RETF
; undefined 119 bytes at 1018:0389

; ==== FUNCTION FUN_1018_0400 entry=1018:0400 sig=undefined2 __cdecl16far FUN_1018_0400(char * param_1)
1018:0400  8cd8                 MOV AX,DS
1018:0402  90                   NOP
1018:0403  45                   INC BP
1018:0404  55                   PUSH BP
1018:0405  8bec                 MOV BP,SP
1018:0407  1e                   PUSH DS
1018:0408  8ed8                 MOV AX,DS
1018:040a  83ec08               SUB SP,0x8
1018:040d  eb0a                 JMP 0x1018:0419
; undefined 1 bytes at 1018:040f
1018:0410  26803f2e             CMP byte ptr ES:[BX],0x2e
1018:0414  740c                 JZ 0x1018:0422
1018:0416  ff4606               INC word ptr [BP + 0x6]
1018:0419  c45e06               LES BX,[BP + 0x6]
1018:041c  26803f00             CMP byte ptr ES:[BX],0x0
1018:0420  75ee                 JNZ 0x1018:0410
1018:0422  ff4606               INC word ptr [BP + 0x6]
1018:0425  26803f00             CMP byte ptr ES:[BX],0x0
1018:0429  7452                 JZ 0x1018:047d
1018:042b  eb10                 JMP 0x1018:043d
; undefined 1 bytes at 1018:042d
1018:042e  26803f65             CMP byte ptr ES:[BX],0x65
1018:0432  7412                 JZ 0x1018:0446
1018:0434  26803f45             CMP byte ptr ES:[BX],0x45
1018:0438  740c                 JZ 0x1018:0446
1018:043a  ff4606               INC word ptr [BP + 0x6]
1018:043d  8b5e06               MOV BX,word ptr [BP + 0x6]
1018:0440  26803f00             CMP byte ptr ES:[BX],0x0
1018:0444  75e8                 JNZ 0x1018:042e
1018:0446  ff4e06               DEC word ptr [BP + 0x6]
1018:0449  895efa               MOV word ptr [BP + -0x6],BX
1018:044c  8c46fc               MOV word ptr [BP + -0x4],ES
1018:044f  eb04                 JMP 0x1018:0455
; undefined 1 bytes at 1018:0451
1018:0452  ff4e06               DEC word ptr [BP + 0x6]
1018:0455  8b5e06               MOV BX,word ptr [BP + 0x6]
1018:0458  26803f30             CMP byte ptr ES:[BX],0x30
1018:045c  74f4                 JZ 0x1018:0452
1018:045e  26803f2e             CMP byte ptr ES:[BX],0x2e
1018:0462  7503                 JNZ 0x1018:0467
1018:0464  ff4e06               DEC word ptr [BP + 0x6]
1018:0467  c45efa               LES BX,[BP + -0x6]
1018:046a  ff46fa               INC word ptr [BP + -0x6]
1018:046d  268a07               MOV AL,byte ptr ES:[BX]
1018:0470  ff4606               INC word ptr [BP + 0x6]
1018:0473  c45e06               LES BX,[BP + 0x6]
1018:0476  268807               MOV byte ptr ES:[BX],AL
1018:0479  0ac0                 OR AL,AL
1018:047b  75ea                 JNZ 0x1018:0467
1018:047d  8d66fe               LEA SP,[BP + -0x2]
1018:0480  1f                   POP DS
1018:0481  5d                   POP BP
1018:0482  4d                   DEC BP
1018:0483  cb                   RETF

; ==== FUNCTION FUN_1018_0484 entry=1018:0484 sig=bool __cdecl16far FUN_1018_0484(double * param_1)
1018:0484  8cd8                 MOV AX,DS
1018:0486  90                   NOP
1018:0487  45                   INC BP
1018:0488  55                   PUSH BP
1018:0489  8bec                 MOV BP,SP
1018:048b  1e                   PUSH DS
1018:048c  8ed8                 MOV AX,DS
1018:048e  83ec02               SUB SP,0x2
1018:0491  8b5e06               MOV BX,word ptr [BP + 0x6]
1018:0494  9b                   WAIT
1018:0495  dd07                 FLD double ptr [BX]
1018:0497  9b                   WAIT
1018:0498  dc16f808             FCOM double ptr [0x8f8]
1018:049c  9b                   WAIT
1018:049d  ddd8                 FSTP ST0
1018:049f  9bdd7efc             FSTSW word ptr [BP + -0x4]
1018:04a3  90                   NOP
1018:04a4  9b                   WAIT
1018:04a5  8a66fd               MOV AH,byte ptr [BP + -0x3]
1018:04a8  9e                   SAHF
1018:04a9  7205                 JC 0x1018:04b0
1018:04ab  b80100               MOV AX,0x1
1018:04ae  eb02                 JMP 0x1018:04b2
1018:04b0  33c0                 XOR AX,AX
1018:04b2  8d66fe               LEA SP,[BP + -0x2]
1018:04b5  1f                   POP DS
1018:04b6  5d                   POP BP
1018:04b7  4d                   DEC BP
1018:04b8  cb                   RETF
; undefined 1 bytes at 1018:04b9

; ==== FUNCTION FUN_1018_04ba entry=1018:04ba sig=undefined __cdecl16far FUN_1018_04ba(int param_1, float * param_2, byte * param_3)
1018:04ba  8cd8                 MOV AX,DS
1018:04bc  90                   NOP
1018:04bd  45                   INC BP
1018:04be  55                   PUSH BP
1018:04bf  8bec                 MOV BP,SP
1018:04c1  1e                   PUSH DS
1018:04c2  8ed8                 MOV AX,DS
1018:04c4  57                   PUSH DI
1018:04c5  56                   PUSH SI
1018:04c6  837e0600             CMP word ptr [BP + 0x6],0x0
1018:04ca  7416                 JZ 0x1018:04e2
1018:04cc  ff760c               PUSH word ptr [BP + 0xc]
1018:04cf  9a1c0f1810           CALLF 0x1018:0f1c
1018:04d4  83c402               ADD SP,0x2
1018:04d7  8bf0                 MOV SI,AX
1018:04d9  c47e08               LES DI,[BP + 0x8]
1018:04dc  a5                   MOVSW ES:DI,SI
1018:04dd  a5                   MOVSW ES:DI,SI
1018:04de  a5                   MOVSW ES:DI,SI
1018:04df  a5                   MOVSW ES:DI,SI
1018:04e0  eb19                 JMP 0x1018:04fb
1018:04e2  ff760c               PUSH word ptr [BP + 0xc]
1018:04e5  9a1c0f1810           CALLF 0x1018:0f1c
1018:04ea  83c402               ADD SP,0x2
1018:04ed  8bd8                 MOV BX,AX
1018:04ef  9b                   WAIT
1018:04f0  dd07                 FLD double ptr [BX]
1018:04f2  c45e08               LES BX,[BP + 0x8]
1018:04f5  9b                   WAIT
1018:04f6  26d91f               FSTP float ptr ES:[BX]
1018:04f9  90                   NOP
1018:04fa  9b                   WAIT
1018:04fb  5e                   POP SI
1018:04fc  5f                   POP DI
1018:04fd  8d66fe               LEA SP,[BP + -0x2]
1018:0500  1f                   POP DS
1018:0501  5d                   POP BP
1018:0502  4d                   DEC BP
1018:0503  cb                   RETF

; ==== FUNCTION FUN_1018_0504 entry=1018:0504 sig=undefined1 * __cdecl16far FUN_1018_0504(undefined2 * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
1018:0504  8cd8                 MOV AX,DS
1018:0506  90                   NOP
1018:0507  45                   INC BP
1018:0508  55                   PUSH BP
1018:0509  8bec                 MOV BP,SP
1018:050b  1e                   PUSH DS
1018:050c  8ed8                 MOV AX,DS
1018:050e  83ec08               SUB SP,0x8
1018:0511  57                   PUSH DI
1018:0512  56                   PUSH SI
1018:0513  803e3c0700           CMP byte ptr [0x73c],0x0
1018:0518  7436                 JZ 0x1018:0550
1018:051a  a1600c               MOV AX,[0xc60]
1018:051d  8946fc               MOV word ptr [BP + -0x4],AX
1018:0520  8bd8                 MOV BX,AX
1018:0522  833f2d               CMP word ptr [BX],0x2d
1018:0525  7505                 JNZ 0x1018:052c
1018:0527  b80100               MOV AX,0x1
1018:052a  eb02                 JMP 0x1018:052e
1018:052c  33c0                 XOR AX,AX
1018:052e  03460a               ADD AX,word ptr [BP + 0xa]
1018:0531  8b560c               MOV DX,word ptr [BP + 0xc]
1018:0534  8946f8               MOV word ptr [BP + -0x8],AX
1018:0537  8956fa               MOV word ptr [BP + -0x6],DX
1018:053a  52                   PUSH DX
1018:053b  50                   PUSH AX
1018:053c  837e0e00             CMP word ptr [BP + 0xe],0x0
1018:0540  7e06                 JLE 0x1018:0548
1018:0542  b80100               MOV AX,0x1
1018:0545  eb03                 JMP 0x1018:054a
; undefined 1 bytes at 1018:0547
1018:0548  33c0                 XOR AX,AX
1018:054a  50                   PUSH AX
1018:054b  e83204               CALL 0x1018:0980
1018:054e  eb55                 JMP 0x1018:05a5
1018:0550  c45e06               LES BX,[BP + 0x6]
1018:0553  26ff7706             PUSH word ptr ES:[BX + 0x6]
1018:0557  26ff7704             PUSH word ptr ES:[BX + 0x4]
1018:055b  26ff7702             PUSH word ptr ES:[BX + 0x2]
1018:055f  26ff37               PUSH word ptr ES:[BX]
1018:0562  9a46131810           CALLF 0x1018:1346
1018:0567  83c408               ADD SP,0x8
1018:056a  8946fc               MOV word ptr [BP + -0x4],AX
1018:056d  50                   PUSH AX
1018:056e  8b460e               MOV AX,word ptr [BP + 0xe]
1018:0571  40                   INC AX
1018:0572  50                   PUSH AX
1018:0573  8b5efc               MOV BX,word ptr [BP + -0x4]
1018:0576  833f2d               CMP word ptr [BX],0x2d
1018:0579  7505                 JNZ 0x1018:0580
1018:057b  b80100               MOV AX,0x1
1018:057e  eb02                 JMP 0x1018:0582
1018:0580  33c0                 XOR AX,AX
1018:0582  8946f6               MOV word ptr [BP + -0xa],AX
1018:0585  837e0e00             CMP word ptr [BP + 0xe],0x0
1018:0589  7e05                 JLE 0x1018:0590
1018:058b  b80100               MOV AX,0x1
1018:058e  eb02                 JMP 0x1018:0592
1018:0590  33c0                 XOR AX,AX
1018:0592  0346f6               ADD AX,word ptr [BP + -0xa]
1018:0595  03460a               ADD AX,word ptr [BP + 0xa]
1018:0598  8b560c               MOV DX,word ptr [BP + 0xc]
1018:059b  52                   PUSH DX
1018:059c  50                   PUSH AX
1018:059d  9a680f1810           CALLF 0x1018:0f68
1018:05a2  83c408               ADD SP,0x8
1018:05a5  8b460a               MOV AX,word ptr [BP + 0xa]
1018:05a8  8b560c               MOV DX,word ptr [BP + 0xc]
1018:05ab  8946f8               MOV word ptr [BP + -0x8],AX
1018:05ae  8956fa               MOV word ptr [BP + -0x6],DX
1018:05b1  8b5efc               MOV BX,word ptr [BP + -0x4]
1018:05b4  833f2d               CMP word ptr [BX],0x2d
1018:05b7  750c                 JNZ 0x1018:05c5
1018:05b9  8bd8                 MOV BX,AX
1018:05bb  8ec2                 MOV DX,ES
1018:05bd  26c6072d             MOV byte ptr ES:[BX],0x2d
1018:05c1  40                   INC AX
1018:05c2  8946f8               MOV word ptr [BP + -0x8],AX
1018:05c5  837e0e00             CMP word ptr [BP + 0xe],0x0
1018:05c9  7e12                 JLE 0x1018:05dd
1018:05cb  c45ef8               LES BX,[BP + -0x8]
1018:05ce  268a4701             MOV AL,byte ptr ES:[BX + 0x1]
1018:05d2  268807               MOV byte ptr ES:[BX],AL
1018:05d5  43                   INC BX
1018:05d6  895ef8               MOV word ptr [BP + -0x8],BX
1018:05d9  26c6072e             MOV byte ptr ES:[BX],0x2e
1018:05dd  b84107               MOV AX,0x741
1018:05e0  1e                   PUSH DS
1018:05e1  50                   PUSH AX
1018:05e2  803e3c0701           CMP byte ptr [0x73c],0x1
1018:05e7  1bc0                 SBB AX,AX
1018:05e9  f7d8                 NEG AX
1018:05eb  0346f8               ADD AX,word ptr [BP + -0x8]
1018:05ee  8b56fa               MOV DX,word ptr [BP + -0x6]
1018:05f1  03460e               ADD AX,word ptr [BP + 0xe]
1018:05f4  52                   PUSH DX
1018:05f5  50                   PUSH AX
1018:05f6  9a1c101810           CALLF 0x1018:101c
1018:05fb  83c408               ADD SP,0x8
1018:05fe  8946f8               MOV word ptr [BP + -0x8],AX
1018:0601  8956fa               MOV word ptr [BP + -0x6],DX
1018:0604  837e1000             CMP word ptr [BP + 0x10],0x0
1018:0608  7407                 JZ 0x1018:0611
1018:060a  c45ef8               LES BX,[BP + -0x8]
1018:060d  26c60745             MOV byte ptr ES:[BX],0x45
1018:0611  ff46f8               INC word ptr [BP + -0x8]
1018:0614  8b5efc               MOV BX,word ptr [BP + -0x4]
1018:0617  8b7f06               MOV DI,word ptr [BX + 0x6]
1018:061a  803d30               CMP byte ptr [DI],0x30
1018:061d  7458                 JZ 0x1018:0677
1018:061f  8b7702               MOV SI,word ptr [BX + 0x2]
1018:0622  4e                   DEC SI
1018:0623  790d                 JNS 0x1018:0632
1018:0625  8bc6                 MOV AX,SI
1018:0627  f7d8                 NEG AX
1018:0629  8bf0                 MOV SI,AX
1018:062b  c45ef8               LES BX,[BP + -0x8]
1018:062e  26c6072d             MOV byte ptr ES:[BX],0x2d
1018:0632  ff46f8               INC word ptr [BP + -0x8]
1018:0635  83fe64               CMP SI,0x64
1018:0638  7c15                 JL 0x1018:064f
1018:063a  8bc6                 MOV AX,SI
1018:063c  b96400               MOV CX,0x64
1018:063f  99                   CWD
1018:0640  f7f9                 IDIV CX
1018:0642  c45ef8               LES BX,[BP + -0x8]
1018:0645  260007               ADD byte ptr ES:[BX],AL
1018:0648  8bc6                 MOV AX,SI
1018:064a  99                   CWD
1018:064b  f7f9                 IDIV CX
1018:064d  8bf2                 MOV SI,DX
1018:064f  ff46f8               INC word ptr [BP + -0x8]
1018:0652  83fe0a               CMP SI,0xa
1018:0655  7c15                 JL 0x1018:066c
1018:0657  8bc6                 MOV AX,SI
1018:0659  b90a00               MOV CX,0xa
1018:065c  99                   CWD
1018:065d  f7f9                 IDIV CX
1018:065f  c45ef8               LES BX,[BP + -0x8]
1018:0662  260007               ADD byte ptr ES:[BX],AL
1018:0665  8bc6                 MOV AX,SI
1018:0667  99                   CWD
1018:0668  f7f9                 IDIV CX
1018:066a  8bf2                 MOV SI,DX
1018:066c  8bc6                 MOV AX,SI
1018:066e  ff46f8               INC word ptr [BP + -0x8]
1018:0671  c45ef8               LES BX,[BP + -0x8]
1018:0674  260007               ADD byte ptr ES:[BX],AL
1018:0677  8b460a               MOV AX,word ptr [BP + 0xa]
1018:067a  8b560c               MOV DX,word ptr [BP + 0xc]
1018:067d  5e                   POP SI
1018:067e  5f                   POP DI
1018:067f  8d66fe               LEA SP,[BP + -0x2]
1018:0682  1f                   POP DS
1018:0683  5d                   POP BP
1018:0684  4d                   DEC BP
1018:0685  cb                   RETF

; ==== FUNCTION FUN_1018_0686 entry=1018:0686 sig=undefined __cdecl16far FUN_1018_0686(undefined2 * param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4, int param_5, int param_6)
1018:0686  8cd8                 MOV AX,DS
1018:0688  90                   NOP
1018:0689  45                   INC BP
1018:068a  55                   PUSH BP
1018:068b  8bec                 MOV BP,SP
1018:068d  1e                   PUSH DS
1018:068e  8ed8                 MOV AX,DS
1018:0690  83ec04               SUB SP,0x4
1018:0693  c6063c0701           MOV byte ptr [0x73c],0x1
1018:0698  ff7610               PUSH word ptr [BP + 0x10]
1018:069b  ff760e               PUSH word ptr [BP + 0xe]
1018:069e  ff760c               PUSH word ptr [BP + 0xc]
1018:06a1  ff760a               PUSH word ptr [BP + 0xa]
1018:06a4  ff7608               PUSH word ptr [BP + 0x8]
1018:06a7  ff7606               PUSH word ptr [BP + 0x6]
1018:06aa  0e                   PUSH CS
1018:06ab  e856fe               CALL 0x1018:0504
1018:06ae  c6063c0700           MOV byte ptr [0x73c],0x0
1018:06b3  8d66fe               LEA SP,[BP + -0x2]
1018:06b6  1f                   POP DS
1018:06b7  5d                   POP BP
1018:06b8  4d                   DEC BP
1018:06b9  cb                   RETF

; ==== FUNCTION FUN_1018_06ba entry=1018:06ba sig=char * __cdecl16far FUN_1018_06ba(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4)
1018:06ba  8cd8                 MOV AX,DS
1018:06bc  90                   NOP
1018:06bd  45                   INC BP
1018:06be  55                   PUSH BP
1018:06bf  8bec                 MOV BP,SP
1018:06c1  1e                   PUSH DS
1018:06c2  8ed8                 MOV AX,DS
1018:06c4  83ec0c               SUB SP,0xc
1018:06c7  56                   PUSH SI
1018:06c8  803e3c0700           CMP byte ptr [0x73c],0x0
1018:06cd  743d                 JZ 0x1018:070c
1018:06cf  a1600c               MOV AX,[0xc60]
1018:06d2  8946fc               MOV word ptr [BP + -0x4],AX
1018:06d5  8bd8                 MOV BX,AX
1018:06d7  833f2d               CMP word ptr [BX],0x2d
1018:06da  7506                 JNZ 0x1018:06e2
1018:06dc  b80100               MOV AX,0x1
1018:06df  eb03                 JMP 0x1018:06e4
; undefined 1 bytes at 1018:06e1
1018:06e2  33c0                 XOR AX,AX
1018:06e4  03460a               ADD AX,word ptr [BP + 0xa]
1018:06e7  8b560c               MOV DX,word ptr [BP + 0xc]
1018:06ea  8946f8               MOV word ptr [BP + -0x8],AX
1018:06ed  8956fa               MOV word ptr [BP + -0x6],DX
1018:06f0  8b0e3e07             MOV CX,word ptr [0x73e]
1018:06f4  394e0e               CMP word ptr [BP + 0xe],CX
1018:06f7  7557                 JNZ 0x1018:0750
1018:06f9  8ec2                 MOV DX,ES
1018:06fb  8bd8                 MOV BX,AX
1018:06fd  8bf1                 MOV SI,CX
1018:06ff  26c60030             MOV byte ptr ES:[BX + SI],0x30
1018:0703  03d9                 ADD BX,CX
1018:0705  43                   INC BX
1018:0706  26c60700             MOV byte ptr ES:[BX],0x0
1018:070a  eb44                 JMP 0x1018:0750
1018:070c  c45e06               LES BX,[BP + 0x6]
1018:070f  26ff7706             PUSH word ptr ES:[BX + 0x6]
1018:0713  26ff7704             PUSH word ptr ES:[BX + 0x4]
1018:0717  26ff7702             PUSH word ptr ES:[BX + 0x2]
1018:071b  26ff37               PUSH word ptr ES:[BX]
1018:071e  9a46131810           CALLF 0x1018:1346
1018:0723  83c408               ADD SP,0x8
1018:0726  8946fc               MOV word ptr [BP + -0x4],AX
1018:0729  8bd8                 MOV BX,AX
1018:072b  50                   PUSH AX
1018:072c  8b4702               MOV AX,word ptr [BX + 0x2]
1018:072f  03460e               ADD AX,word ptr [BP + 0xe]
1018:0732  50                   PUSH AX
1018:0733  833f2d               CMP word ptr [BX],0x2d
1018:0736  7506                 JNZ 0x1018:073e
1018:0738  b80100               MOV AX,0x1
1018:073b  eb03                 JMP 0x1018:0740
; undefined 1 bytes at 1018:073d
1018:073e  33c0                 XOR AX,AX
1018:0740  03460a               ADD AX,word ptr [BP + 0xa]
1018:0743  8b560c               MOV DX,word ptr [BP + 0xc]
1018:0746  52                   PUSH DX
1018:0747  50                   PUSH AX
1018:0748  9a680f1810           CALLF 0x1018:0f68
1018:074d  83c408               ADD SP,0x8
1018:0750  8b460a               MOV AX,word ptr [BP + 0xa]
1018:0753  8b560c               MOV DX,word ptr [BP + 0xc]
1018:0756  8946f8               MOV word ptr [BP + -0x8],AX
1018:0759  8956fa               MOV word ptr [BP + -0x6],DX
1018:075c  8b5efc               MOV BX,word ptr [BP + -0x4]
1018:075f  833f2d               CMP word ptr [BX],0x2d
1018:0762  750c                 JNZ 0x1018:0770
1018:0764  8bd8                 MOV BX,AX
1018:0766  8ec2                 MOV DX,ES
1018:0768  26c6072d             MOV byte ptr ES:[BX],0x2d
1018:076c  40                   INC AX
1018:076d  8946f8               MOV word ptr [BP + -0x8],AX
1018:0770  8b5efc               MOV BX,word ptr [BP + -0x4]
1018:0773  837f0200             CMP word ptr [BX + 0x2],0x0
1018:0777  7f19                 JG 0x1018:0792
1018:0779  ff76fa               PUSH word ptr [BP + -0x6]
1018:077c  ff76f8               PUSH word ptr [BP + -0x8]
1018:077f  b80100               MOV AX,0x1
1018:0782  50                   PUSH AX
1018:0783  e8fa01               CALL 0x1018:0980
1018:0786  c45ef8               LES BX,[BP + -0x8]
1018:0789  ff46f8               INC word ptr [BP + -0x8]
1018:078c  26c60730             MOV byte ptr ES:[BX],0x30
1018:0790  eb06                 JMP 0x1018:0798
1018:0792  8b4702               MOV AX,word ptr [BX + 0x2]
1018:0795  0146f8               ADD word ptr [BP + -0x8],AX
1018:0798  837e0e00             CMP word ptr [BP + 0xe],0x0
1018:079c  7e5d                 JLE 0x1018:07fb
1018:079e  ff76fa               PUSH word ptr [BP + -0x6]
1018:07a1  ff76f8               PUSH word ptr [BP + -0x8]
1018:07a4  b80100               MOV AX,0x1
1018:07a7  50                   PUSH AX
1018:07a8  e8d501               CALL 0x1018:0980
1018:07ab  c45ef8               LES BX,[BP + -0x8]
1018:07ae  ff46f8               INC word ptr [BP + -0x8]
1018:07b1  26c6072e             MOV byte ptr ES:[BX],0x2e
1018:07b5  8b5efc               MOV BX,word ptr [BP + -0x4]
1018:07b8  837f0200             CMP word ptr [BX + 0x2],0x0
1018:07bc  7d3d                 JGE 0x1018:07fb
1018:07be  803e3c0700           CMP byte ptr [0x73c],0x0
1018:07c3  7407                 JZ 0x1018:07cc
1018:07c5  8b4702               MOV AX,word ptr [BX + 0x2]
1018:07c8  f7d8                 NEG AX
1018:07ca  eb0d                 JMP 0x1018:07d9
1018:07cc  8b4702               MOV AX,word ptr [BX + 0x2]
1018:07cf  f7d8                 NEG AX
1018:07d1  3b460e               CMP AX,word ptr [BP + 0xe]
1018:07d4  7e03                 JLE 0x1018:07d9
1018:07d6  8b460e               MOV AX,word ptr [BP + 0xe]
1018:07d9  89460e               MOV word ptr [BP + 0xe],AX
1018:07dc  ff76fa               PUSH word ptr [BP + -0x6]
1018:07df  ff76f8               PUSH word ptr [BP + -0x8]
1018:07e2  50                   PUSH AX
1018:07e3  e89a01               CALL 0x1018:0980
1018:07e6  ff760e               PUSH word ptr [BP + 0xe]
1018:07e9  b83000               MOV AX,0x30
1018:07ec  50                   PUSH AX
1018:07ed  ff76fa               PUSH word ptr [BP + -0x6]
1018:07f0  ff76f8               PUSH word ptr [BP + -0x8]
1018:07f3  9a6a011810           CALLF 0x1018:016a
1018:07f8  83c408               ADD SP,0x8
1018:07fb  8b460a               MOV AX,word ptr [BP + 0xa]
1018:07fe  8b560c               MOV DX,word ptr [BP + 0xc]
1018:0801  5e                   POP SI
1018:0802  8d66fe               LEA SP,[BP + -0x2]
1018:0805  1f                   POP DS
1018:0806  5d                   POP BP
1018:0807  4d                   DEC BP
1018:0808  cb                   RETF
; undefined 1 bytes at 1018:0809

; ==== FUNCTION FUN_1018_080a entry=1018:080a sig=undefined __cdecl16far FUN_1018_080a(undefined2 * param_1, undefined2 param_2, char * param_3, undefined2 param_4, uint param_5)
1018:080a  8cd8                 MOV AX,DS
1018:080c  90                   NOP
1018:080d  45                   INC BP
1018:080e  55                   PUSH BP
1018:080f  8bec                 MOV BP,SP
1018:0811  1e                   PUSH DS
1018:0812  8ed8                 MOV AX,DS
1018:0814  83ec04               SUB SP,0x4
1018:0817  c6063c0701           MOV byte ptr [0x73c],0x1
1018:081c  ff760e               PUSH word ptr [BP + 0xe]
1018:081f  ff760c               PUSH word ptr [BP + 0xc]
1018:0822  ff760a               PUSH word ptr [BP + 0xa]
1018:0825  ff7608               PUSH word ptr [BP + 0x8]
1018:0828  ff7606               PUSH word ptr [BP + 0x6]
1018:082b  0e                   PUSH CS
1018:082c  e88bfe               CALL 0x1018:06ba
1018:082f  c6063c0700           MOV byte ptr [0x73c],0x0
1018:0834  8d66fe               LEA SP,[BP + -0x2]
1018:0837  1f                   POP DS
1018:0838  5d                   POP BP
1018:0839  4d                   DEC BP
1018:083a  cb                   RETF
; undefined 1 bytes at 1018:083b

; ==== FUNCTION FUN_1018_083c entry=1018:083c sig=undefined __cdecl16far FUN_1018_083c(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4, int param_5)
1018:083c  8cd8                 MOV AX,DS
1018:083e  90                   NOP
1018:083f  45                   INC BP
1018:0840  55                   PUSH BP
1018:0841  8bec                 MOV BP,SP
1018:0843  1e                   PUSH DS
1018:0844  8ed8                 MOV AX,DS
1018:0846  83ec0a               SUB SP,0xa
1018:0849  c45e06               LES BX,[BP + 0x6]
1018:084c  26ff7706             PUSH word ptr ES:[BX + 0x6]
1018:0850  26ff7704             PUSH word ptr ES:[BX + 0x4]
1018:0854  26ff7702             PUSH word ptr ES:[BX + 0x2]
1018:0858  26ff37               PUSH word ptr ES:[BX]
1018:085b  9a46131810           CALLF 0x1018:1346
1018:0860  83c408               ADD SP,0x8
1018:0863  8bd8                 MOV BX,AX
1018:0865  a3600c               MOV [0xc60],AX
1018:0868  8b4702               MOV AX,word ptr [BX + 0x2]
1018:086b  48                   DEC AX
1018:086c  a33e07               MOV [0x73e],AX
1018:086f  833f2d               CMP word ptr [BX],0x2d
1018:0872  7506                 JNZ 0x1018:087a
1018:0874  b80100               MOV AX,0x1
1018:0877  eb03                 JMP 0x1018:087c
; undefined 1 bytes at 1018:0879
1018:087a  33c0                 XOR AX,AX
1018:087c  03460a               ADD AX,word ptr [BP + 0xa]
1018:087f  8b560c               MOV DX,word ptr [BP + 0xc]
1018:0882  8946fa               MOV word ptr [BP + -0x6],AX
1018:0885  8956fc               MOV word ptr [BP + -0x4],DX
1018:0888  53                   PUSH BX
1018:0889  ff760e               PUSH word ptr [BP + 0xe]
1018:088c  52                   PUSH DX
1018:088d  50                   PUSH AX
1018:088e  9a680f1810           CALLF 0x1018:0f68
1018:0893  8b1e600c             MOV BX,word ptr [0xc60]
1018:0897  83c408               ADD SP,0x8
1018:089a  8b4702               MOV AX,word ptr [BX + 0x2]
1018:089d  48                   DEC AX
1018:089e  8946f8               MOV word ptr [BP + -0x8],AX
1018:08a1  3b063e07             CMP AX,word ptr [0x73e]
1018:08a5  7e05                 JLE 0x1018:08ac
1018:08a7  b001                 MOV AL,0x1
1018:08a9  eb03                 JMP 0x1018:08ae
; undefined 1 bytes at 1018:08ab
1018:08ac  32c0                 XOR AL,AL
1018:08ae  a24007               MOV [0x740],AL
1018:08b1  8b46f8               MOV AX,word ptr [BP + -0x8]
1018:08b4  a33e07               MOV [0x73e],AX
1018:08b7  3dfcff               CMP AX,0xfffc
1018:08ba  7c05                 JL 0x1018:08c1
1018:08bc  3b460e               CMP AX,word ptr [BP + 0xe]
1018:08bf  7c1b                 JL 0x1018:08dc
1018:08c1  ff7610               PUSH word ptr [BP + 0x10]
1018:08c4  ff760e               PUSH word ptr [BP + 0xe]
1018:08c7  ff760c               PUSH word ptr [BP + 0xc]
1018:08ca  ff760a               PUSH word ptr [BP + 0xa]
1018:08cd  ff7608               PUSH word ptr [BP + 0x8]
1018:08d0  ff7606               PUSH word ptr [BP + 0x6]
1018:08d3  0e                   PUSH CS
1018:08d4  e8affd               CALL 0x1018:0686
1018:08d7  83c40c               ADD SP,0xc
1018:08da  eb2e                 JMP 0x1018:090a
1018:08dc  803e400700           CMP byte ptr [0x740],0x0
1018:08e1  7414                 JZ 0x1018:08f7
1018:08e3  c45efa               LES BX,[BP + -0x6]
1018:08e6  ff46fa               INC word ptr [BP + -0x6]
1018:08e9  26803f00             CMP byte ptr ES:[BX],0x0
1018:08ed  75f4                 JNZ 0x1018:08e3
1018:08ef  8b5efa               MOV BX,word ptr [BP + -0x6]
1018:08f2  26c647fe00           MOV byte ptr ES:[BX + -0x2],0x0
1018:08f7  ff760e               PUSH word ptr [BP + 0xe]
1018:08fa  ff760c               PUSH word ptr [BP + 0xc]
1018:08fd  ff760a               PUSH word ptr [BP + 0xa]
1018:0900  ff7608               PUSH word ptr [BP + 0x8]
1018:0903  ff7606               PUSH word ptr [BP + 0x6]
1018:0906  0e                   PUSH CS
1018:0907  e800ff               CALL 0x1018:080a
1018:090a  8d66fe               LEA SP,[BP + -0x2]
1018:090d  1f                   POP DS
1018:090e  5d                   POP BP
1018:090f  4d                   DEC BP
1018:0910  cb                   RETF
; undefined 1 bytes at 1018:0911

; ==== FUNCTION FUN_1018_0912 entry=1018:0912 sig=undefined __cdecl16far FUN_1018_0912(undefined2 * param_1, undefined2 param_2, char * param_3, undefined2 param_4, int param_5, uint param_6, int param_7)
1018:0912  8cd8                 MOV AX,DS
1018:0914  90                   NOP
1018:0915  45                   INC BP
1018:0916  55                   PUSH BP
1018:0917  8bec                 MOV BP,SP
1018:0919  1e                   PUSH DS
1018:091a  8ed8                 MOV AX,DS
1018:091c  837e0e65             CMP word ptr [BP + 0xe],0x65
1018:0920  7406                 JZ 0x1018:0928
1018:0922  837e0e45             CMP word ptr [BP + 0xe],0x45
1018:0926  751c                 JNZ 0x1018:0944
1018:0928  ff7612               PUSH word ptr [BP + 0x12]
1018:092b  ff7610               PUSH word ptr [BP + 0x10]
1018:092e  ff760c               PUSH word ptr [BP + 0xc]
1018:0931  ff760a               PUSH word ptr [BP + 0xa]
1018:0934  ff7608               PUSH word ptr [BP + 0x8]
1018:0937  ff7606               PUSH word ptr [BP + 0x6]
1018:093a  0e                   PUSH CS
1018:093b  e8c6fb               CALL 0x1018:0504
1018:093e  83c40c               ADD SP,0xc
1018:0941  eb35                 JMP 0x1018:0978
; undefined 1 bytes at 1018:0943
1018:0944  837e0e66             CMP word ptr [BP + 0xe],0x66
1018:0948  7518                 JNZ 0x1018:0962
1018:094a  ff7610               PUSH word ptr [BP + 0x10]
1018:094d  ff760c               PUSH word ptr [BP + 0xc]
1018:0950  ff760a               PUSH word ptr [BP + 0xa]
1018:0953  ff7608               PUSH word ptr [BP + 0x8]
1018:0956  ff7606               PUSH word ptr [BP + 0x6]
1018:0959  0e                   PUSH CS
1018:095a  e85dfd               CALL 0x1018:06ba
1018:095d  83c40a               ADD SP,0xa
1018:0960  eb16                 JMP 0x1018:0978
1018:0962  ff7612               PUSH word ptr [BP + 0x12]
1018:0965  ff7610               PUSH word ptr [BP + 0x10]
1018:0968  ff760c               PUSH word ptr [BP + 0xc]
1018:096b  ff760a               PUSH word ptr [BP + 0xa]
1018:096e  ff7608               PUSH word ptr [BP + 0x8]
1018:0971  ff7606               PUSH word ptr [BP + 0x6]
1018:0974  0e                   PUSH CS
1018:0975  e8c4fe               CALL 0x1018:083c
1018:0978  8d66fe               LEA SP,[BP + -0x2]
1018:097b  1f                   POP DS
1018:097c  5d                   POP BP
1018:097d  4d                   DEC BP
1018:097e  cb                   RETF
; undefined 1 bytes at 1018:097f

; ==== FUNCTION FUN_1018_0980 entry=1018:0980 sig=undefined __stdcall16near FUN_1018_0980(int param_1, char * param_2, undefined2 param_3)
1018:0980  55                   PUSH BP
1018:0981  8bec                 MOV BP,SP
1018:0983  837e0400             CMP word ptr [BP + 0x4],0x0
1018:0987  7424                 JZ 0x1018:09ad
1018:0989  ff7608               PUSH word ptr [BP + 0x8]
1018:098c  ff7606               PUSH word ptr [BP + 0x6]
1018:098f  9a02101810           CALLF 0x1018:1002
1018:0994  83c404               ADD SP,0x4
1018:0997  40                   INC AX
1018:0998  50                   PUSH AX
1018:0999  ff7608               PUSH word ptr [BP + 0x8]
1018:099c  8b4606               MOV AX,word ptr [BP + 0x6]
1018:099f  50                   PUSH AX
1018:09a0  8b5608               MOV DX,word ptr [BP + 0x8]
1018:09a3  034604               ADD AX,word ptr [BP + 0x4]
1018:09a6  52                   PUSH DX
1018:09a7  50                   PUSH AX
1018:09a8  9a58101810           CALLF 0x1018:1058
1018:09ad  8be5                 MOV SP,BP
1018:09af  5d                   POP BP
1018:09b0  c20600               RET 0x6
; undefined 37 bytes at 1018:09b3

; ==== FUNCTION FUN_1018_09d8 entry=1018:09d8 sig=undefined __cdecl16far FUN_1018_09d8(uint * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
1018:09d8  8cd8                 MOV AX,DS
1018:09da  90                   NOP
1018:09db  45                   INC BP
1018:09dc  55                   PUSH BP
1018:09dd  8bec                 MOV BP,SP
1018:09df  1e                   PUSH DS
1018:09e0  8ed8                 MOV AX,DS
1018:09e2  83ec1a               SUB SP,0x1a
1018:09e5  c45e06               LES BX,[BP + 0x6]
1018:09e8  26ff7708             PUSH word ptr ES:[BX + 0x8]
1018:09ec  26ff7706             PUSH word ptr ES:[BX + 0x6]
1018:09f0  26ff7704             PUSH word ptr ES:[BX + 0x4]
1018:09f4  26ff7702             PUSH word ptr ES:[BX + 0x2]
1018:09f8  26ff37               PUSH word ptr ES:[BX]
1018:09fb  8b460e               MOV AX,word ptr [BP + 0xe]
1018:09fe  40                   INC AX
1018:09ff  3d0100               CMP AX,0x1
1018:0a02  7d03                 JGE 0x1018:0a07
1018:0a04  b80100               MOV AX,0x1
1018:0a07  50                   PUSH AX
1018:0a08  33c0                 XOR AX,AX
1018:0a0a  50                   PUSH AX
1018:0a0b  8d46e4               LEA AX,[BP + -0x1c]
1018:0a0e  50                   PUSH AX
1018:0a0f  e82607               CALL 0x1018:1138
1018:0a12  ff7610               PUSH word ptr [BP + 0x10]
1018:0a15  ff760e               PUSH word ptr [BP + 0xe]
1018:0a18  ff760c               PUSH word ptr [BP + 0xc]
1018:0a1b  ff760a               PUSH word ptr [BP + 0xa]
1018:0a1e  8d46e4               LEA AX,[BP + -0x1c]
1018:0a21  16                   PUSH SS
1018:0a22  50                   PUSH AX
1018:0a23  0e                   PUSH CS
1018:0a24  e80700               CALL 0x1018:0a2e
1018:0a27  8d66fe               LEA SP,[BP + -0x2]
1018:0a2a  1f                   POP DS
1018:0a2b  5d                   POP BP
1018:0a2c  4d                   DEC BP
1018:0a2d  cb                   RETF

; ==== FUNCTION FUN_1018_0a2e entry=1018:0a2e sig=undefined1 * __cdecl16far FUN_1018_0a2e(int * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
1018:0a2e  8cd8                 MOV AX,DS
1018:0a30  90                   NOP
1018:0a31  45                   INC BP
1018:0a32  55                   PUSH BP
1018:0a33  8bec                 MOV BP,SP
1018:0a35  1e                   PUSH DS
1018:0a36  8ed8                 MOV AX,DS
1018:0a38  83ec0c               SUB SP,0xc
1018:0a3b  8b460a               MOV AX,word ptr [BP + 0xa]
1018:0a3e  8b560c               MOV DX,word ptr [BP + 0xc]
1018:0a41  8946fa               MOV word ptr [BP + -0x6],AX
1018:0a44  8956fc               MOV word ptr [BP + -0x4],DX
1018:0a47  8b4e06               MOV CX,word ptr [BP + 0x6]
1018:0a4a  83c104               ADD CX,0x4
1018:0a4d  894ef6               MOV word ptr [BP + -0xa],CX
1018:0a50  8c56f8               MOV word ptr [BP + -0x8],SS
1018:0a53  c45e06               LES BX,[BP + 0x6]
1018:0a56  26807f022d           CMP byte ptr ES:[BX + 0x2],0x2d
1018:0a5b  750c                 JNZ 0x1018:0a69
1018:0a5d  8bd8                 MOV BX,AX
1018:0a5f  8ec2                 MOV DX,ES
1018:0a61  26c6072d             MOV byte ptr ES:[BX],0x2d
1018:0a65  40                   INC AX
1018:0a66  8946fa               MOV word ptr [BP + -0x6],AX
1018:0a69  c45e06               LES BX,[BP + 0x6]
1018:0a6c  26807f0300           CMP byte ptr ES:[BX + 0x3],0x0
1018:0a71  7415                 JZ 0x1018:0a88
1018:0a73  c45ef6               LES BX,[BP + -0xa]
1018:0a76  ff46f6               INC word ptr [BP + -0xa]
1018:0a79  268a07               MOV AL,byte ptr ES:[BX]
1018:0a7c  c45efa               LES BX,[BP + -0x6]
1018:0a7f  ff46fa               INC word ptr [BP + -0x6]
1018:0a82  268807               MOV byte ptr ES:[BX],AL
1018:0a85  eb15                 JMP 0x1018:0a9c
; undefined 1 bytes at 1018:0a87
1018:0a88  c45efa               LES BX,[BP + -0x6]
1018:0a8b  ff46fa               INC word ptr [BP + -0x6]
1018:0a8e  26c60730             MOV byte ptr ES:[BX],0x30
1018:0a92  c45e06               LES BX,[BP + 0x6]
1018:0a95  26fe4703             INC byte ptr ES:[BX + 0x3]
1018:0a99  26ff07               INC word ptr ES:[BX]
1018:0a9c  837e0e00             CMP word ptr [BP + 0xe],0x0
1018:0aa0  7e49                 JLE 0x1018:0aeb
1018:0aa2  c45efa               LES BX,[BP + -0x6]
1018:0aa5  ff46fa               INC word ptr [BP + -0x6]
1018:0aa8  26c6072e             MOV byte ptr ES:[BX],0x2e
1018:0aac  c45e06               LES BX,[BP + 0x6]
1018:0aaf  268a4703             MOV AL,byte ptr ES:[BX + 0x3]
1018:0ab3  98                   CBW
1018:0ab4  48                   DEC AX
1018:0ab5  8946f2               MOV word ptr [BP + -0xe],AX
1018:0ab8  29460e               SUB word ptr [BP + 0xe],AX
1018:0abb  eb16                 JMP 0x1018:0ad3
; undefined 1 bytes at 1018:0abd
1018:0abe  c45ef6               LES BX,[BP + -0xa]
1018:0ac1  ff46f6               INC word ptr [BP + -0xa]
1018:0ac4  268a07               MOV AL,byte ptr ES:[BX]
1018:0ac7  c45efa               LES BX,[BP + -0x6]
1018:0aca  ff46fa               INC word ptr [BP + -0x6]
1018:0acd  268807               MOV byte ptr ES:[BX],AL
1018:0ad0  ff4ef2               DEC word ptr [BP + -0xe]
1018:0ad3  837ef200             CMP word ptr [BP + -0xe],0x0
1018:0ad7  75e5                 JNZ 0x1018:0abe
1018:0ad9  eb0b                 JMP 0x1018:0ae6
; undefined 1 bytes at 1018:0adb
1018:0adc  c45efa               LES BX,[BP + -0x6]
1018:0adf  ff46fa               INC word ptr [BP + -0x6]
1018:0ae2  26c60730             MOV byte ptr ES:[BX],0x30
1018:0ae6  ff4e0e               DEC word ptr [BP + 0xe]
1018:0ae9  79f1                 JNS 0x1018:0adc
1018:0aeb  837e1000             CMP word ptr [BP + 0x10],0x0
1018:0aef  740d                 JZ 0x1018:0afe
1018:0af1  c45efa               LES BX,[BP + -0x6]
1018:0af4  ff46fa               INC word ptr [BP + -0x6]
1018:0af7  26c60745             MOV byte ptr ES:[BX],0x45
1018:0afb  eb0b                 JMP 0x1018:0b08
; undefined 1 bytes at 1018:0afd
1018:0afe  c45efa               LES BX,[BP + -0x6]
1018:0b01  ff46fa               INC word ptr [BP + -0x6]
1018:0b04  26c60765             MOV byte ptr ES:[BX],0x65
1018:0b08  c45e06               LES BX,[BP + 0x6]
1018:0b0b  268b07               MOV AX,word ptr ES:[BX]
1018:0b0e  48                   DEC AX
1018:0b0f  8946f4               MOV word ptr [BP + -0xc],AX
1018:0b12  0bc0                 OR AX,AX
1018:0b14  7d12                 JGE 0x1018:0b28
1018:0b16  f7d8                 NEG AX
1018:0b18  8946f4               MOV word ptr [BP + -0xc],AX
1018:0b1b  c45efa               LES BX,[BP + -0x6]
1018:0b1e  ff46fa               INC word ptr [BP + -0x6]
1018:0b21  26c6072d             MOV byte ptr ES:[BX],0x2d
1018:0b25  eb0b                 JMP 0x1018:0b32
; undefined 1 bytes at 1018:0b27
1018:0b28  c45efa               LES BX,[BP + -0x6]
1018:0b2b  ff46fa               INC word ptr [BP + -0x6]
1018:0b2e  26c6072b             MOV byte ptr ES:[BX],0x2b
1018:0b32  3de803               CMP AX,0x3e8
1018:0b35  7c1a                 JL 0x1018:0b51
1018:0b37  b9e803               MOV CX,0x3e8
1018:0b3a  99                   CWD
1018:0b3b  f7f9                 IDIV CX
1018:0b3d  0430                 ADD AL,0x30
1018:0b3f  8b5efa               MOV BX,word ptr [BP + -0x6]
1018:0b42  ff46fa               INC word ptr [BP + -0x6]
1018:0b45  268807               MOV byte ptr ES:[BX],AL
1018:0b48  8b46f4               MOV AX,word ptr [BP + -0xc]
1018:0b4b  99                   CWD
1018:0b4c  f7f9                 IDIV CX
1018:0b4e  8956f4               MOV word ptr [BP + -0xc],DX
1018:0b51  8b46f4               MOV AX,word ptr [BP + -0xc]
1018:0b54  b96400               MOV CX,0x64
1018:0b57  99                   CWD
1018:0b58  f7f9                 IDIV CX
1018:0b5a  0430                 ADD AL,0x30
1018:0b5c  8b5efa               MOV BX,word ptr [BP + -0x6]
1018:0b5f  ff46fa               INC word ptr [BP + -0x6]
1018:0b62  268807               MOV byte ptr ES:[BX],AL
1018:0b65  8b46f4               MOV AX,word ptr [BP + -0xc]
1018:0b68  99                   CWD
1018:0b69  f7f9                 IDIV CX
1018:0b6b  8956f4               MOV word ptr [BP + -0xc],DX
1018:0b6e  8bc2                 MOV AX,DX
1018:0b70  b90a00               MOV CX,0xa
1018:0b73  99                   CWD
1018:0b74  f7f9                 IDIV CX
1018:0b76  0430                 ADD AL,0x30
1018:0b78  8b5efa               MOV BX,word ptr [BP + -0x6]
1018:0b7b  ff46fa               INC word ptr [BP + -0x6]
1018:0b7e  268807               MOV byte ptr ES:[BX],AL
1018:0b81  8b46f4               MOV AX,word ptr [BP + -0xc]
1018:0b84  99                   CWD
1018:0b85  f7f9                 IDIV CX
1018:0b87  80c230               ADD DL,0x30
1018:0b8a  8b5efa               MOV BX,word ptr [BP + -0x6]
1018:0b8d  ff46fa               INC word ptr [BP + -0x6]
1018:0b90  268817               MOV byte ptr ES:[BX],DL
1018:0b93  8b5efa               MOV BX,word ptr [BP + -0x6]
1018:0b96  ff46fa               INC word ptr [BP + -0x6]
1018:0b99  26882f               MOV byte ptr ES:[BX],CH
1018:0b9c  8b460a               MOV AX,word ptr [BP + 0xa]
1018:0b9f  8b560c               MOV DX,word ptr [BP + 0xc]
1018:0ba2  8d66fe               LEA SP,[BP + -0x2]
1018:0ba5  1f                   POP DS
1018:0ba6  5d                   POP BP
1018:0ba7  4d                   DEC BP
1018:0ba8  cb                   RETF
; undefined 1 bytes at 1018:0ba9

; ==== FUNCTION FUN_1018_0baa entry=1018:0baa sig=undefined __cdecl16far FUN_1018_0baa(uint * param_1, undefined1 * param_2, undefined2 param_3, uint param_4)
1018:0baa  8cd8                 MOV AX,DS
1018:0bac  90                   NOP
1018:0bad  45                   INC BP
1018:0bae  55                   PUSH BP
1018:0baf  8bec                 MOV BP,SP
1018:0bb1  1e                   PUSH DS
1018:0bb2  8ed8                 MOV AX,DS
1018:0bb4  83ec1a               SUB SP,0x1a
1018:0bb7  c45e06               LES BX,[BP + 0x6]
1018:0bba  26ff7708             PUSH word ptr ES:[BX + 0x8]
1018:0bbe  26ff7706             PUSH word ptr ES:[BX + 0x6]
1018:0bc2  26ff7704             PUSH word ptr ES:[BX + 0x4]
1018:0bc6  26ff7702             PUSH word ptr ES:[BX + 0x2]
1018:0bca  26ff37               PUSH word ptr ES:[BX]
1018:0bcd  8b460e               MOV AX,word ptr [BP + 0xe]
1018:0bd0  0bc0                 OR AX,AX
1018:0bd2  7d02                 JGE 0x1018:0bd6
1018:0bd4  33c0                 XOR AX,AX
1018:0bd6  50                   PUSH AX
1018:0bd7  b80100               MOV AX,0x1
1018:0bda  50                   PUSH AX
1018:0bdb  8d46e4               LEA AX,[BP + -0x1c]
1018:0bde  50                   PUSH AX
1018:0bdf  e85605               CALL 0x1018:1138
1018:0be2  ff760e               PUSH word ptr [BP + 0xe]
1018:0be5  ff760c               PUSH word ptr [BP + 0xc]
1018:0be8  ff760a               PUSH word ptr [BP + 0xa]
1018:0beb  8d46e4               LEA AX,[BP + -0x1c]
1018:0bee  16                   PUSH SS
1018:0bef  50                   PUSH AX
1018:0bf0  0e                   PUSH CS
1018:0bf1  e80800               CALL 0x1018:0bfc
1018:0bf4  8d66fe               LEA SP,[BP + -0x2]
1018:0bf7  1f                   POP DS
1018:0bf8  5d                   POP BP
1018:0bf9  4d                   DEC BP
1018:0bfa  cb                   RETF
; undefined 1 bytes at 1018:0bfb

; ==== FUNCTION FUN_1018_0bfc entry=1018:0bfc sig=undefined1 * __cdecl16far FUN_1018_0bfc(int * param_1, undefined1 * param_2, undefined2 param_3, int param_4)
1018:0bfc  8cd8                 MOV AX,DS
1018:0bfe  90                   NOP
1018:0bff  45                   INC BP
1018:0c00  55                   PUSH BP
1018:0c01  8bec                 MOV BP,SP
1018:0c03  1e                   PUSH DS
1018:0c04  8ed8                 MOV AX,DS
1018:0c06  83ec0e               SUB SP,0xe
1018:0c09  8b460a               MOV AX,word ptr [BP + 0xa]
1018:0c0c  8b560c               MOV DX,word ptr [BP + 0xc]
1018:0c0f  8946fa               MOV word ptr [BP + -0x6],AX
1018:0c12  8956fc               MOV word ptr [BP + -0x4],DX
1018:0c15  c45e06               LES BX,[BP + 0x6]
1018:0c18  268b0f               MOV CX,word ptr ES:[BX]
1018:0c1b  894ef4               MOV word ptr [BP + -0xc],CX
1018:0c1e  8d4f04               LEA CX,[BX + 0x4]
1018:0c21  894ef6               MOV word ptr [BP + -0xa],CX
1018:0c24  8c56f8               MOV word ptr [BP + -0x8],SS
1018:0c27  26807f022d           CMP byte ptr ES:[BX + 0x2],0x2d
1018:0c2c  750c                 JNZ 0x1018:0c3a
1018:0c2e  8bd8                 MOV BX,AX
1018:0c30  8ec2                 MOV DX,ES
1018:0c32  26c6072d             MOV byte ptr ES:[BX],0x2d
1018:0c36  40                   INC AX
1018:0c37  8946fa               MOV word ptr [BP + -0x6],AX
1018:0c3a  837ef400             CMP word ptr [BP + -0xc],0x0
1018:0c3e  7e52                 JLE 0x1018:0c92
1018:0c40  c45e06               LES BX,[BP + 0x6]
1018:0c43  268a4703             MOV AL,byte ptr ES:[BX + 0x3]
1018:0c47  98                   CBW
1018:0c48  3b46f4               CMP AX,word ptr [BP + -0xc]
1018:0c4b  7e03                 JLE 0x1018:0c50
1018:0c4d  8b46f4               MOV AX,word ptr [BP + -0xc]
1018:0c50  8946f2               MOV word ptr [BP + -0xe],AX
1018:0c53  2946f4               SUB word ptr [BP + -0xc],AX
1018:0c56  8a46f2               MOV AL,byte ptr [BP + -0xe]
1018:0c59  26284703             SUB byte ptr ES:[BX + 0x3],AL
1018:0c5d  eb13                 JMP 0x1018:0c72
; undefined 1 bytes at 1018:0c5f
1018:0c60  c45ef6               LES BX,[BP + -0xa]
1018:0c63  ff46f6               INC word ptr [BP + -0xa]
1018:0c66  268a07               MOV AL,byte ptr ES:[BX]
1018:0c69  c45efa               LES BX,[BP + -0x6]
1018:0c6c  ff46fa               INC word ptr [BP + -0x6]
1018:0c6f  268807               MOV byte ptr ES:[BX],AL
1018:0c72  8b46f2               MOV AX,word ptr [BP + -0xe]
1018:0c75  ff4ef2               DEC word ptr [BP + -0xe]
1018:0c78  0bc0                 OR AX,AX
1018:0c7a  75e4                 JNZ 0x1018:0c60
1018:0c7c  837ef400             CMP word ptr [BP + -0xc],0x0
1018:0c80  741a                 JZ 0x1018:0c9c
1018:0c82  ff4ef4               DEC word ptr [BP + -0xc]
1018:0c85  c45efa               LES BX,[BP + -0x6]
1018:0c88  ff46fa               INC word ptr [BP + -0x6]
1018:0c8b  26c60730             MOV byte ptr ES:[BX],0x30
1018:0c8f  ebeb                 JMP 0x1018:0c7c
; undefined 1 bytes at 1018:0c91
1018:0c92  c45efa               LES BX,[BP + -0x6]
1018:0c95  ff46fa               INC word ptr [BP + -0x6]
1018:0c98  26c60730             MOV byte ptr ES:[BX],0x30
1018:0c9c  837e0e00             CMP word ptr [BP + 0xe],0x0
1018:0ca0  7e70                 JLE 0x1018:0d12
1018:0ca2  c45efa               LES BX,[BP + -0x6]
1018:0ca5  ff46fa               INC word ptr [BP + -0x6]
1018:0ca8  26c6072e             MOV byte ptr ES:[BX],0x2e
1018:0cac  c45e06               LES BX,[BP + 0x6]
1018:0caf  268a4703             MOV AL,byte ptr ES:[BX + 0x3]
1018:0cb3  98                   CBW
1018:0cb4  2b46f4               SUB AX,word ptr [BP + -0xc]
1018:0cb7  f7d8                 NEG AX
1018:0cb9  01460e               ADD word ptr [BP + 0xe],AX
1018:0cbc  eb0a                 JMP 0x1018:0cc8
1018:0cbe  c45efa               LES BX,[BP + -0x6]
1018:0cc1  ff46fa               INC word ptr [BP + -0x6]
1018:0cc4  26c60730             MOV byte ptr ES:[BX],0x30
1018:0cc8  8b46f4               MOV AX,word ptr [BP + -0xc]
1018:0ccb  ff46f4               INC word ptr [BP + -0xc]
1018:0cce  0bc0                 OR AX,AX
1018:0cd0  7cec                 JL 0x1018:0cbe
1018:0cd2  c45e06               LES BX,[BP + 0x6]
1018:0cd5  268a4703             MOV AL,byte ptr ES:[BX + 0x3]
1018:0cd9  98                   CBW
1018:0cda  8946f2               MOV word ptr [BP + -0xe],AX
1018:0cdd  eb13                 JMP 0x1018:0cf2
; undefined 1 bytes at 1018:0cdf
1018:0ce0  c45ef6               LES BX,[BP + -0xa]
1018:0ce3  ff46f6               INC word ptr [BP + -0xa]
1018:0ce6  268a07               MOV AL,byte ptr ES:[BX]
1018:0ce9  c45efa               LES BX,[BP + -0x6]
1018:0cec  ff46fa               INC word ptr [BP + -0x6]
1018:0cef  268807               MOV byte ptr ES:[BX],AL
1018:0cf2  8b46f2               MOV AX,word ptr [BP + -0xe]
1018:0cf5  ff4ef2               DEC word ptr [BP + -0xe]
1018:0cf8  0bc0                 OR AX,AX
1018:0cfa  75e4                 JNZ 0x1018:0ce0
1018:0cfc  eb0a                 JMP 0x1018:0d08
1018:0cfe  c45efa               LES BX,[BP + -0x6]
1018:0d01  ff46fa               INC word ptr [BP + -0x6]
1018:0d04  26c60730             MOV byte ptr ES:[BX],0x30
1018:0d08  8b460e               MOV AX,word ptr [BP + 0xe]
1018:0d0b  ff4e0e               DEC word ptr [BP + 0xe]
1018:0d0e  0bc0                 OR AX,AX
1018:0d10  7fec                 JG 0x1018:0cfe
1018:0d12  c45efa               LES BX,[BP + -0x6]
1018:0d15  26c60700             MOV byte ptr ES:[BX],0x0
1018:0d19  8b460a               MOV AX,word ptr [BP + 0xa]
1018:0d1c  8b560c               MOV DX,word ptr [BP + 0xc]
1018:0d1f  8d66fe               LEA SP,[BP + -0x2]
1018:0d22  1f                   POP DS
1018:0d23  5d                   POP BP
1018:0d24  4d                   DEC BP
1018:0d25  cb                   RETF

; ==== FUNCTION FUN_1018_0d26 entry=1018:0d26 sig=undefined __cdecl16far FUN_1018_0d26(uint * param_1, undefined1 * param_2, undefined2 param_3, uint param_4, int param_5)
1018:0d26  8cd8                 MOV AX,DS
1018:0d28  90                   NOP
1018:0d29  45                   INC BP
1018:0d2a  55                   PUSH BP
1018:0d2b  8bec                 MOV BP,SP
1018:0d2d  1e                   PUSH DS
1018:0d2e  8ed8                 MOV AX,DS
1018:0d30  83ec1a               SUB SP,0x1a
1018:0d33  837e0e00             CMP word ptr [BP + 0xe],0x0
1018:0d37  7f05                 JG 0x1018:0d3e
1018:0d39  c7460e0100           MOV word ptr [BP + 0xe],0x1
1018:0d3e  c45e06               LES BX,[BP + 0x6]
1018:0d41  26ff7708             PUSH word ptr ES:[BX + 0x8]
1018:0d45  26ff7706             PUSH word ptr ES:[BX + 0x6]
1018:0d49  26ff7704             PUSH word ptr ES:[BX + 0x4]
1018:0d4d  26ff7702             PUSH word ptr ES:[BX + 0x2]
1018:0d51  26ff37               PUSH word ptr ES:[BX]
1018:0d54  ff760e               PUSH word ptr [BP + 0xe]
1018:0d57  33c0                 XOR AX,AX
1018:0d59  50                   PUSH AX
1018:0d5a  8d46e4               LEA AX,[BP + -0x1c]
1018:0d5d  50                   PUSH AX
1018:0d5e  e8d703               CALL 0x1018:1138
1018:0d61  837ee4fc             CMP word ptr [BP + -0x1c],-0x4
1018:0d65  7e08                 JLE 0x1018:0d6f
1018:0d67  8b460e               MOV AX,word ptr [BP + 0xe]
1018:0d6a  3946e4               CMP word ptr [BP + -0x1c],AX
1018:0d6d  7e1d                 JLE 0x1018:0d8c
1018:0d6f  ff7610               PUSH word ptr [BP + 0x10]
1018:0d72  8b460e               MOV AX,word ptr [BP + 0xe]
1018:0d75  48                   DEC AX
1018:0d76  50                   PUSH AX
1018:0d77  ff760c               PUSH word ptr [BP + 0xc]
1018:0d7a  ff760a               PUSH word ptr [BP + 0xa]
1018:0d7d  8d46e4               LEA AX,[BP + -0x1c]
1018:0d80  16                   PUSH SS
1018:0d81  50                   PUSH AX
1018:0d82  0e                   PUSH CS
1018:0d83  e8a8fc               CALL 0x1018:0a2e
1018:0d86  83c40c               ADD SP,0xc
1018:0d89  eb14                 JMP 0x1018:0d9f
; undefined 1 bytes at 1018:0d8b
1018:0d8c  2b46e4               SUB AX,word ptr [BP + -0x1c]
1018:0d8f  50                   PUSH AX
1018:0d90  ff760c               PUSH word ptr [BP + 0xc]
1018:0d93  ff760a               PUSH word ptr [BP + 0xa]
1018:0d96  8d46e4               LEA AX,[BP + -0x1c]
1018:0d99  16                   PUSH SS
1018:0d9a  50                   PUSH AX
1018:0d9b  0e                   PUSH CS
1018:0d9c  e85dfe               CALL 0x1018:0bfc
1018:0d9f  8d66fe               LEA SP,[BP + -0x2]
1018:0da2  1f                   POP DS
1018:0da3  5d                   POP BP
1018:0da4  4d                   DEC BP
1018:0da5  cb                   RETF

; ==== FUNCTION FUN_1018_0da6 entry=1018:0da6 sig=undefined __cdecl16far FUN_1018_0da6(uint * param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4, int param_5, uint param_6, int param_7)
1018:0da6  8cd8                 MOV AX,DS
1018:0da8  90                   NOP
1018:0da9  45                   INC BP
1018:0daa  55                   PUSH BP
1018:0dab  8bec                 MOV BP,SP
1018:0dad  1e                   PUSH DS
1018:0dae  8ed8                 MOV AX,DS
1018:0db0  837e0e65             CMP word ptr [BP + 0xe],0x65
1018:0db4  7406                 JZ 0x1018:0dbc
1018:0db6  837e0e45             CMP word ptr [BP + 0xe],0x45
1018:0dba  751c                 JNZ 0x1018:0dd8
1018:0dbc  ff7612               PUSH word ptr [BP + 0x12]
1018:0dbf  ff7610               PUSH word ptr [BP + 0x10]
1018:0dc2  ff760c               PUSH word ptr [BP + 0xc]
1018:0dc5  ff760a               PUSH word ptr [BP + 0xa]
1018:0dc8  ff7608               PUSH word ptr [BP + 0x8]
1018:0dcb  ff7606               PUSH word ptr [BP + 0x6]
1018:0dce  0e                   PUSH CS
1018:0dcf  e806fc               CALL 0x1018:09d8
1018:0dd2  83c40c               ADD SP,0xc
1018:0dd5  eb3b                 JMP 0x1018:0e12
; undefined 1 bytes at 1018:0dd7
1018:0dd8  837e0e66             CMP word ptr [BP + 0xe],0x66
1018:0ddc  7406                 JZ 0x1018:0de4
1018:0dde  837e0e46             CMP word ptr [BP + 0xe],0x46
1018:0de2  7518                 JNZ 0x1018:0dfc
1018:0de4  ff7610               PUSH word ptr [BP + 0x10]
1018:0de7  ff760c               PUSH word ptr [BP + 0xc]
1018:0dea  ff760a               PUSH word ptr [BP + 0xa]
1018:0ded  ff7608               PUSH word ptr [BP + 0x8]
1018:0df0  ff7606               PUSH word ptr [BP + 0x6]
1018:0df3  0e                   PUSH CS
1018:0df4  e8b3fd               CALL 0x1018:0baa
1018:0df7  83c40a               ADD SP,0xa
1018:0dfa  eb16                 JMP 0x1018:0e12
1018:0dfc  ff7612               PUSH word ptr [BP + 0x12]
1018:0dff  ff7610               PUSH word ptr [BP + 0x10]
1018:0e02  ff760c               PUSH word ptr [BP + 0xc]
1018:0e05  ff760a               PUSH word ptr [BP + 0xa]
1018:0e08  ff7608               PUSH word ptr [BP + 0x8]
1018:0e0b  ff7606               PUSH word ptr [BP + 0x6]
1018:0e0e  0e                   PUSH CS
1018:0e0f  e814ff               CALL 0x1018:0d26
1018:0e12  8d66fe               LEA SP,[BP + -0x2]
1018:0e15  1f                   POP DS
1018:0e16  5d                   POP BP
1018:0e17  4d                   DEC BP
1018:0e18  cb                   RETF
; undefined 1 bytes at 1018:0e19

; ==== FUNCTION FUN_1018_0e1a entry=1018:0e1a sig=undefined __cdecl16far FUN_1018_0e1a(undefined2 param_1, undefined1[10] * param_2, byte * param_3)
1018:0e1a  8cd8                 MOV AX,DS
1018:0e1c  90                   NOP
1018:0e1d  45                   INC BP
1018:0e1e  55                   PUSH BP
1018:0e1f  8bec                 MOV BP,SP
1018:0e21  1e                   PUSH DS
1018:0e22  8ed8                 MOV AX,DS
1018:0e24  ff760c               PUSH word ptr [BP + 0xc]
1018:0e27  9a96131810           CALLF 0x1018:1396
1018:0e2c  c45e08               LES BX,[BP + 0x8]
1018:0e2f  9b                   WAIT
1018:0e30  26db3f               FSTP extended double ptr ES:[BX]
1018:0e33  90                   NOP
1018:0e34  9b                   WAIT
1018:0e35  8d66fe               LEA SP,[BP + -0x2]
1018:0e38  1f                   POP DS
1018:0e39  5d                   POP BP
1018:0e3a  4d                   DEC BP
1018:0e3b  cb                   RETF

; ==== FUNCTION FUN_1018_0e3c entry=1018:0e3c sig=int * __stdcall16far FUN_1018_0e3c(int param_1)
1018:0e3c  8cd8                 MOV AX,DS
1018:0e3e  90                   NOP
1018:0e3f  45                   INC BP
1018:0e40  55                   PUSH BP
1018:0e41  8bec                 MOV BP,SP
1018:0e43  1e                   PUSH DS
1018:0e44  8ed8                 MOV AX,DS
1018:0e46  56                   PUSH SI
1018:0e47  57                   PUSH DI
1018:0e48  1e                   PUSH DS
1018:0e49  07                   POP ES
1018:0e4a  8b5606               MOV DX,word ptr [BP + 0x6]
1018:0e4d  be0809               MOV SI,0x908
1018:0e50  ad                   LODSW SI
1018:0e51  3bc2                 CMP AX,DX
1018:0e53  7410                 JZ 0x1018:0e65
1018:0e55  40                   INC AX
1018:0e56  96                   XCHG AX,SI
1018:0e57  740c                 JZ 0x1018:0e65
1018:0e59  97                   XCHG AX,DI
1018:0e5a  33c0                 XOR AX,AX
1018:0e5c  b9ffff               MOV CX,0xffff
1018:0e5f  f2ae                 SCASB.REPNE ES:DI
1018:0e61  8bf7                 MOV SI,DI
1018:0e63  ebeb                 JMP 0x1018:0e50
1018:0e65  96                   XCHG AX,SI
1018:0e66  5f                   POP DI
1018:0e67  5e                   POP SI
1018:0e68  83ed02               SUB BP,0x2
1018:0e6b  8be5                 MOV SP,BP
1018:0e6d  1f                   POP DS
1018:0e6e  5d                   POP BP
1018:0e6f  4d                   DEC BP
1018:0e70  ca0200               RETF 0x2

; ==== FUNCTION FUN_1018_0e73 entry=1018:0e73 sig=undefined2 __stdcall16far FUN_1018_0e73(void)
1018:0e73  8cd8                 MOV AX,DS
1018:0e75  90                   NOP
1018:0e76  45                   INC BP
1018:0e77  55                   PUSH BP
1018:0e78  8bec                 MOV BP,SP
1018:0e7a  1e                   PUSH DS
1018:0e7b  8ed8                 MOV AX,DS
1018:0e7d  57                   PUSH DI
1018:0e7e  5f                   POP DI
1018:0e7f  83ed02               SUB BP,0x2
1018:0e82  8be5                 MOV SP,BP
1018:0e84  1f                   POP DS
1018:0e85  5d                   POP BP
1018:0e86  4d                   DEC BP
1018:0e87  ca0200               RETF 0x2
; undefined 10 bytes at 1018:0e8a
1018:0e94  50                   PUSH AX
1018:0e95  50                   PUSH AX
1018:0e96  0e                   PUSH CS
1018:0e97  e854f4               CALL 0x1018:02ee
1018:0e9a  0e                   PUSH CS
1018:0e9b  e8d5ff               CALL 0x1018:0e73
1018:0e9e  0e                   PUSH CS
1018:0e9f  e89aff               CALL 0x1018:0e3c
1018:0ea2  33db                 XOR BX,BX
1018:0ea4  0bc0                 OR AX,AX
1018:0ea6  741d                 JZ 0x1018:0ec5
1018:0ea8  8bf8                 MOV DI,AX
1018:0eaa  b80900               MOV AX,0x9
1018:0ead  803d4d               CMP byte ptr [DI],0x4d
1018:0eb0  7503                 JNZ 0x1018:0eb5
1018:0eb2  b80f00               MOV AX,0xf
1018:0eb5  03f8                 ADD DI,AX
1018:0eb7  57                   PUSH DI
1018:0eb8  1e                   PUSH DS
1018:0eb9  07                   POP ES
1018:0eba  b00d                 MOV AL,0xd
1018:0ebc  b92200               MOV CX,0x22
1018:0ebf  f2ae                 SCASB.REPNE ES:DI
1018:0ec1  885dff               MOV byte ptr [DI + -0x1],BL
1018:0ec4  58                   POP AX
1018:0ec5  53                   PUSH BX
1018:0ec6  1e                   PUSH DS
1018:0ec7  50                   PUSH AX
1018:0ec8  9a78003010           CALLF 0x1030:0078
1018:0ecd  b8ff00               MOV AX,0xff
1018:0ed0  50                   PUSH AX
1018:0ed1  9a00003010           CALLF 0x1030:0000
1018:0ed6  b80200               MOV AX,0x2
1018:0ed9  e9b8ff               JMP 0x1018:0e94

; ==== FUNCTION FUN_1018_0edc entry=1018:0edc sig=undefined __cdecl16near FUN_1018_0edc(void)
1018:0edc  55                   PUSH BP
1018:0edd  8bec                 MOV BP,SP
1018:0edf  53                   PUSH BX
1018:0ee0  06                   PUSH ES
1018:0ee1  51                   PUSH CX
1018:0ee2  b90010               MOV CX,0x1000
1018:0ee5  870e8808             XCHG word ptr [0x888],CX
1018:0ee9  51                   PUSH CX
1018:0eea  50                   PUSH AX
1018:0eeb  9a9e1e1810           CALLF 0x1018:1e9e
1018:0ef0  5b                   POP BX
1018:0ef1  8f068808             POP word ptr [0x888]
1018:0ef5  59                   POP CX
1018:0ef6  8cda                 MOV DX,DS
1018:0ef8  0bc0                 OR AX,AX
1018:0efa  7404                 JZ 0x1018:0f00
1018:0efc  07                   POP ES
1018:0efd  5b                   POP BX
1018:0efe  eb05                 JMP 0x1018:0f05
1018:0f00  8bc1                 MOV AX,CX
1018:0f02  e98fff               JMP 0x1018:0e94
1018:0f05  8be5                 MOV SP,BP
1018:0f07  5d                   POP BP
1018:0f08  c3                   RET
; undefined 17 bytes at 1018:0f09

; ==== FUNCTION FUN_1018_0f1a entry=1018:0f1a sig=undefined __cdecl16near FUN_1018_0f1a(void)
1018:0f1a  c3                   RET
; undefined 1 bytes at 1018:0f1b

; ==== FUNCTION FUN_1018_0f1c entry=1018:0f1c sig=undefined __cdecl16far FUN_1018_0f1c(byte * param_1)
1018:0f1c  45                   INC BP
1018:0f1d  55                   PUSH BP
1018:0f1e  8bec                 MOV BP,SP
1018:0f20  1e                   PUSH DS
1018:0f21  57                   PUSH DI
1018:0f22  56                   PUSH SI
1018:0f23  8b7606               MOV SI,word ptr [BP + 0x6]
1018:0f26  eb01                 JMP 0x1018:0f29
1018:0f28  46                   INC SI
1018:0f29  8a04                 MOV AL,byte ptr [SI]
1018:0f2b  98                   CBW
1018:0f2c  8bd8                 MOV BX,AX
1018:0f2e  f687490708           TEST byte ptr [BX + 0x749],0x8
1018:0f33  75f3                 JNZ 0x1018:0f28
1018:0f35  33c0                 XOR AX,AX
1018:0f37  50                   PUSH AX
1018:0f38  50                   PUSH AX
1018:0f39  56                   PUSH SI
1018:0f3a  9af4141810           CALLF 0x1018:14f4
1018:0f3f  83c402               ADD SP,0x2
1018:0f42  50                   PUSH AX
1018:0f43  56                   PUSH SI
1018:0f44  9a3e1e1810           CALLF 0x1018:1e3e
1018:0f49  83c408               ADD SP,0x8
1018:0f4c  8bd8                 MOV BX,AX
1018:0f4e  b8828c               MOV AX,0x8c82
1018:0f51  56                   PUSH SI
1018:0f52  8bf8                 MOV DI,AX
1018:0f54  8d7708               LEA SI,[BX + 0x8]
1018:0f57  1e                   PUSH DS
1018:0f58  07                   POP ES
1018:0f59  a5                   MOVSW ES:DI,SI
1018:0f5a  a5                   MOVSW ES:DI,SI
1018:0f5b  a5                   MOVSW ES:DI,SI
1018:0f5c  a5                   MOVSW ES:DI,SI
1018:0f5d  5e                   POP SI
1018:0f5e  5e                   POP SI
1018:0f5f  5f                   POP DI
1018:0f60  8d66fe               LEA SP,[BP + -0x2]
1018:0f63  1f                   POP DS
1018:0f64  5d                   POP BP
1018:0f65  4d                   DEC BP
1018:0f66  cb                   RETF
; undefined 1 bytes at 1018:0f67

; ==== FUNCTION FUN_1018_0f68 entry=1018:0f68 sig=undefined __cdecl16far FUN_1018_0f68(char * param_1, int param_2, int param_3)
1018:0f68  45                   INC BP
1018:0f69  55                   PUSH BP
1018:0f6a  8bec                 MOV BP,SP
1018:0f6c  1e                   PUSH DS
1018:0f6d  83ec06               SUB SP,0x6
1018:0f70  56                   PUSH SI
1018:0f71  8b5e0c               MOV BX,word ptr [BP + 0xc]
1018:0f74  8b7706               MOV SI,word ptr [BX + 0x6]
1018:0f77  c45e06               LES BX,[BP + 0x6]
1018:0f7a  26c60730             MOV byte ptr ES:[BX],0x30
1018:0f7e  8d4701               LEA AX,[BX + 0x1]
1018:0f81  8946fa               MOV word ptr [BP + -0x6],AX
1018:0f84  8c46fc               MOV word ptr [BP + -0x4],ES
1018:0f87  eb23                 JMP 0x1018:0fac
; undefined 1 bytes at 1018:0f89
1018:0f8a  803c00               CMP byte ptr [SI],0x0
1018:0f8d  7409                 JZ 0x1018:0f98
1018:0f8f  8a04                 MOV AL,byte ptr [SI]
1018:0f91  98                   CBW
1018:0f92  8946f8               MOV word ptr [BP + -0x8],AX
1018:0f95  46                   INC SI
1018:0f96  eb05                 JMP 0x1018:0f9d
1018:0f98  c746f83000           MOV word ptr [BP + -0x8],0x30
1018:0f9d  8a46f8               MOV AL,byte ptr [BP + -0x8]
1018:0fa0  c45efa               LES BX,[BP + -0x6]
1018:0fa3  ff46fa               INC word ptr [BP + -0x6]
1018:0fa6  268807               MOV byte ptr ES:[BX],AL
1018:0fa9  ff4e0a               DEC word ptr [BP + 0xa]
1018:0fac  837e0a00             CMP word ptr [BP + 0xa],0x0
1018:0fb0  7fd8                 JG 0x1018:0f8a
1018:0fb2  c45efa               LES BX,[BP + -0x6]
1018:0fb5  26c60700             MOV byte ptr ES:[BX],0x0
1018:0fb9  837e0a00             CMP word ptr [BP + 0xa],0x0
1018:0fbd  7c1a                 JL 0x1018:0fd9
1018:0fbf  803c35               CMP byte ptr [SI],0x35
1018:0fc2  7c15                 JL 0x1018:0fd9
1018:0fc4  eb04                 JMP 0x1018:0fca
1018:0fc6  26c60730             MOV byte ptr ES:[BX],0x30
1018:0fca  ff4efa               DEC word ptr [BP + -0x6]
1018:0fcd  8b5efa               MOV BX,word ptr [BP + -0x6]
1018:0fd0  26803f39             CMP byte ptr ES:[BX],0x39
1018:0fd4  74f0                 JZ 0x1018:0fc6
1018:0fd6  26fe07               INC byte ptr ES:[BX]
1018:0fd9  c45e06               LES BX,[BP + 0x6]
1018:0fdc  26803f31             CMP byte ptr ES:[BX],0x31
1018:0fe0  7508                 JNZ 0x1018:0fea
1018:0fe2  8b5e0c               MOV BX,word ptr [BP + 0xc]
1018:0fe5  ff4702               INC word ptr [BX + 0x2]
1018:0fe8  eb0f                 JMP 0x1018:0ff9
1018:0fea  8d4701               LEA AX,[BX + 0x1]
1018:0fed  06                   PUSH ES
1018:0fee  50                   PUSH AX
1018:0fef  06                   PUSH ES
1018:0ff0  53                   PUSH BX
1018:0ff1  9a1c101810           CALLF 0x1018:101c
1018:0ff6  83c408               ADD SP,0x8
1018:0ff9  5e                   POP SI
1018:0ffa  8d66fe               LEA SP,[BP + -0x2]
1018:0ffd  1f                   POP DS
1018:0ffe  5d                   POP BP
1018:0fff  4d                   DEC BP
1018:1000  cb                   RETF
; undefined 1 bytes at 1018:1001

; ==== FUNCTION FUN_1018_1002 entry=1018:1002 sig=uint __cdecl16far FUN_1018_1002(char * param_1)
1018:1002  55                   PUSH BP
1018:1003  8bec                 MOV BP,SP
1018:1005  8bd7                 MOV DX,DI
1018:1007  c47e06               LES DI,[BP + 0x6]
1018:100a  33c0                 XOR AX,AX
1018:100c  b9ffff               MOV CX,0xffff
1018:100f  f2ae                 SCASB.REPNE ES:DI
1018:1011  f7d1                 NOT CX
1018:1013  7501                 JNZ 0x1018:1016
1018:1015  49                   DEC CX
1018:1016  91                   XCHG AX,CX
1018:1017  8bfa                 MOV DI,DX
1018:1019  5d                   POP BP
1018:101a  cb                   RETF
; undefined 1 bytes at 1018:101b

; ==== FUNCTION FUN_1018_101c entry=1018:101c sig=undefined __cdecl16far FUN_1018_101c(char * param_1, char * param_2)
1018:101c  55                   PUSH BP
1018:101d  8bec                 MOV BP,SP
1018:101f  8bd7                 MOV DX,DI
1018:1021  8bde                 MOV BX,SI
1018:1023  1e                   PUSH DS
1018:1024  c5760a               LDS SI,[BP + 0xa]
1018:1027  8bfe                 MOV DI,SI
1018:1029  8cd8                 MOV AX,DS
1018:102b  8ec0                 MOV AX,ES
1018:102d  33c0                 XOR AX,AX
1018:102f  b9ffff               MOV CX,0xffff
1018:1032  f2ae                 SCASB.REPNE ES:DI
1018:1034  f7d1                 NOT CX
1018:1036  c47e06               LES DI,[BP + 0x6]
1018:1039  8bc7                 MOV AX,DI
1018:103b  7404                 JZ 0x1018:1041
1018:103d  a5                   MOVSW ES:DI,SI
1018:103e  49                   DEC CX
1018:103f  eb06                 JMP 0x1018:1047
1018:1041  a801                 TEST AL,0x1
1018:1043  7402                 JZ 0x1018:1047
1018:1045  a4                   MOVSB ES:DI,SI
1018:1046  49                   DEC CX
1018:1047  d1e9                 SHR CX,0x1
1018:1049  f3a5                 MOVSW.REP ES:DI,SI
1018:104b  13c9                 ADC CX,CX
1018:104d  f3a4                 MOVSB.REP ES:DI,SI
1018:104f  8bf3                 MOV SI,BX
1018:1051  8bfa                 MOV DI,DX
1018:1053  1f                   POP DS
1018:1054  8cc2                 MOV DX,ES
1018:1056  5d                   POP BP
1018:1057  cb                   RETF

; ==== FUNCTION FUN_1018_1058 entry=1018:1058 sig=undefined2 * __cdecl16far FUN_1018_1058(undefined2 * param_1, undefined2 * param_2, uint param_3)
1018:1058  55                   PUSH BP
1018:1059  8bec                 MOV BP,SP
1018:105b  8b4e0e               MOV CX,word ptr [BP + 0xe]
1018:105e  1e                   PUSH DS
1018:105f  57                   PUSH DI
1018:1060  56                   PUSH SI
1018:1061  0bc9                 OR CX,CX
1018:1063  7503                 JNZ 0x1018:1068
1018:1065  e9af00               JMP 0x1018:1117
1018:1068  c5760a               LDS SI,[BP + 0xa]
1018:106b  c47e06               LES DI,[BP + 0x6]
1018:106e  1e                   PUSH DS
1018:106f  56                   PUSH SI
1018:1070  06                   PUSH ES
1018:1071  57                   PUSH DI
1018:1072  9a10151810           CALLF 0x1018:1510
1018:1077  8b4e0e               MOV CX,word ptr [BP + 0xe]
1018:107a  0bd2                 OR DX,DX
1018:107c  7857                 JS 0x1018:10d5
1018:107e  2bc1                 SUB AX,CX
1018:1080  83da00               SBB DX,0x0
1018:1083  7350                 JNC 0x1018:10d5
1018:1085  49                   DEC CX
1018:1086  03f1                 ADD SI,CX
1018:1088  7307                 JNC 0x1018:1091
1018:108a  8cd8                 MOV AX,DS
1018:108c  056c00               ADD AX,0x6c
1018:108f  8ed8                 MOV AX,DS
1018:1091  03f9                 ADD DI,CX
1018:1093  7307                 JNC 0x1018:109c
1018:1095  8cc0                 MOV AX,ES
1018:1097  056c00               ADD AX,0x6c
1018:109a  8ec0                 MOV AX,ES
1018:109c  41                   INC CX
1018:109d  8bc1                 MOV AX,CX
1018:109f  48                   DEC AX
1018:10a0  2bc7                 SUB AX,DI
1018:10a2  1bdb                 SBB BX,BX
1018:10a4  23c3                 AND AX,BX
1018:10a6  03c7                 ADD AX,DI
1018:10a8  2bc6                 SUB AX,SI
1018:10aa  1bdb                 SBB BX,BX
1018:10ac  23c3                 AND AX,BX
1018:10ae  03c6                 ADD AX,SI
1018:10b0  40                   INC AX
1018:10b1  91                   XCHG AX,CX
1018:10b2  2bc1                 SUB AX,CX
1018:10b4  fd                   STD
1018:10b5  f3a4                 MOVSB.REP ES:DI,SI
1018:10b7  fc                   CLD
1018:10b8  91                   XCHG AX,CX
1018:10b9  e35c                 JCXZ 0x1018:1117
1018:10bb  83feff               CMP SI,-0x1
1018:10be  7507                 JNZ 0x1018:10c7
1018:10c0  8cd8                 MOV AX,DS
1018:10c2  2d6c00               SUB AX,0x6c
1018:10c5  8ed8                 MOV AX,DS
1018:10c7  83ffff               CMP DI,-0x1
1018:10ca  75d1                 JNZ 0x1018:109d
1018:10cc  8cc0                 MOV AX,ES
1018:10ce  2d6c00               SUB AX,0x6c
1018:10d1  8ec0                 MOV AX,ES
1018:10d3  ebc8                 JMP 0x1018:109d
1018:10d5  8bc1                 MOV AX,CX
1018:10d7  48                   DEC AX
1018:10d8  8bd7                 MOV DX,DI
1018:10da  f7d2                 NOT DX
1018:10dc  2bc2                 SUB AX,DX
1018:10de  1bdb                 SBB BX,BX
1018:10e0  23c3                 AND AX,BX
1018:10e2  03c2                 ADD AX,DX
1018:10e4  8bd6                 MOV DX,SI
1018:10e6  f7d2                 NOT DX
1018:10e8  2bc2                 SUB AX,DX
1018:10ea  1bdb                 SBB BX,BX
1018:10ec  23c3                 AND AX,BX
1018:10ee  03c2                 ADD AX,DX
1018:10f0  40                   INC AX
1018:10f1  91                   XCHG AX,CX
1018:10f2  2bc1                 SUB AX,CX
1018:10f4  d1e9                 SHR CX,0x1
1018:10f6  f3a5                 MOVSW.REP ES:DI,SI
1018:10f8  13c9                 ADC CX,CX
1018:10fa  f3a4                 MOVSB.REP ES:DI,SI
1018:10fc  91                   XCHG AX,CX
1018:10fd  e318                 JCXZ 0x1018:1117
1018:10ff  0bf6                 OR SI,SI
1018:1101  7507                 JNZ 0x1018:110a
1018:1103  8cd8                 MOV AX,DS
1018:1105  056c00               ADD AX,0x6c
1018:1108  8ed8                 MOV AX,DS
1018:110a  0bff                 OR DI,DI
1018:110c  75c7                 JNZ 0x1018:10d5
1018:110e  8cc0                 MOV AX,ES
1018:1110  056c00               ADD AX,0x6c
1018:1113  8ec0                 MOV AX,ES
1018:1115  ebbe                 JMP 0x1018:10d5
1018:1117  8b4606               MOV AX,word ptr [BP + 0x6]
1018:111a  8b5608               MOV DX,word ptr [BP + 0x8]
1018:111d  5e                   POP SI
1018:111e  5f                   POP DI
1018:111f  1f                   POP DS
1018:1120  5d                   POP BP
1018:1121  cb                   RETF
; undefined 22 bytes at 1018:1122

; ==== FUNCTION FUN_1018_1138 entry=1018:1138 sig=undefined2 __stdcall16near FUN_1018_1138(int * param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6, uint param_7, uint param_8)
1018:1138  55                   PUSH BP
1018:1139  8bec                 MOV BP,SP
1018:113b  83ec0c               SUB SP,0xc
1018:113e  56                   PUSH SI
1018:113f  57                   PUSH DI
1018:1140  1e                   PUSH DS
1018:1141  33c0                 XOR AX,AX
1018:1143  874608               XCHG word ptr [BP + 0x8],AX
1018:1146  8946fe               MOV word ptr [BP + -0x2],AX
1018:1149  8b7e04               MOV DI,word ptr [BP + 0x4]
1018:114c  8b4612               MOV AX,word ptr [BP + 0x12]
1018:114f  36c6450220           MOV byte ptr SS:[DI + 0x2],0x20
1018:1154  f6c480               TEST AH,0x80
1018:1157  740c                 JZ 0x1018:1165
1018:1159  8066137f             AND byte ptr [BP + 0x13],0x7f
1018:115d  36c645022d           MOV byte ptr SS:[DI + 0x2],0x2d
1018:1162  25ff7f               AND AX,0x7fff
1018:1165  0bc0                 OR AX,AX
1018:1167  7510                 JNZ 0x1018:1179
1018:1169  8b460a               MOV AX,word ptr [BP + 0xa]
1018:116c  0b460c               OR AX,word ptr [BP + 0xc]
1018:116f  0b460e               OR AX,word ptr [BP + 0xe]
1018:1172  0b4610               OR AX,word ptr [BP + 0x10]
1018:1175  744d                 JZ 0x1018:11c4
1018:1177  eb65                 JMP 0x1018:11de
1018:1179  3dff7f               CMP AX,0x7fff
1018:117c  7560                 JNZ 0x1018:11de
1018:117e  8b460a               MOV AX,word ptr [BP + 0xa]
1018:1181  0b460c               OR AX,word ptr [BP + 0xc]
1018:1184  0b460e               OR AX,word ptr [BP + 0xe]
1018:1187  8b4610               MOV AX,word ptr [BP + 0x10]
1018:118a  7517                 JNZ 0x1018:11a3
1018:118c  be5808               MOV SI,0x858
1018:118f  3d0080               CMP AX,0x8000
1018:1192  741a                 JZ 0x1018:11ae
1018:1194  3d00c0               CMP AX,0xc000
1018:1197  750a                 JNZ 0x1018:11a3
1018:1199  be5e08               MOV SI,0x85e
1018:119c  36807d022d           CMP byte ptr SS:[DI + 0x2],0x2d
1018:11a1  740b                 JZ 0x1018:11ae
1018:11a3  be4a08               MOV SI,0x84a
1018:11a6  a90040               TEST AX,0x4000
1018:11a9  7403                 JZ 0x1018:11ae
1018:11ab  be5108               MOV SI,0x851
1018:11ae  36c7050100           MOV word ptr SS:[DI],0x1
1018:11b3  16                   PUSH SS
1018:11b4  07                   POP ES
1018:11b5  8d7d03               LEA DI,[DI + 0x3]
1018:11b8  33c9                 XOR CX,CX
1018:11ba  8a0c                 MOV CL,byte ptr [SI]
1018:11bc  41                   INC CX
1018:11bd  f3a4                 MOVSB.REP ES:DI,SI
1018:11bf  33c0                 XOR AX,AX
1018:11c1  e97901               JMP 0x1018:133d
1018:11c4  8b7e04               MOV DI,word ptr [BP + 0x4]
1018:11c7  36c7050000           MOV word ptr SS:[DI],0x0
1018:11cc  36c6450220           MOV byte ptr SS:[DI + 0x2],0x20
1018:11d1  36c6450300           MOV byte ptr SS:[DI + 0x3],0x0
1018:11d6  36c6450400           MOV byte ptr SS:[DI + 0x4],0x0
1018:11db  e95c01               JMP 0x1018:133a
1018:11de  33ff                 XOR DI,DI
1018:11e0  8a7e11               MOV BH,byte ptr [BP + 0x11]
1018:11e3  8b4612               MOV AX,word ptr [BP + 0x12]
1018:11e6  8bc8                 MOV CX,AX
1018:11e8  ba104d               MOV DX,0x4d10
1018:11eb  f7e2                 MUL DX
1018:11ed  91                   XCHG AX,CX
1018:11ee  b04d                 MOV AL,0x4d
1018:11f0  f6e4                 MUL AH
1018:11f2  03c8                 ADD CX,AX
1018:11f4  13d7                 ADC DX,DI
1018:11f6  b09a                 MOV AL,0x9a
1018:11f8  f6e7                 MUL BH
1018:11fa  03c8                 ADD CX,AX
1018:11fc  13fa                 ADC DI,DX
1018:11fe  81e9f412             SUB CX,0x12f4
1018:1202  81df4313             SBB DI,0x1343
1018:1206  57                   PUSH DI
1018:1207  f7df                 NEG DI
1018:1209  8d4608               LEA AX,[BP + 0x8]
1018:120c  16                   PUSH SS
1018:120d  50                   PUSH AX
1018:120e  57                   PUSH DI
1018:120f  b80100               MOV AX,0x1
1018:1212  50                   PUSH AX
1018:1213  e86607               CALL 0x1018:197c
1018:1216  5f                   POP DI
1018:1217  817e12ff3f           CMP word ptr [BP + 0x12],0x3fff
1018:121c  7210                 JC 0x1018:122e
1018:121e  47                   INC DI
1018:121f  8d4608               LEA AX,[BP + 0x8]
1018:1222  16                   PUSH SS
1018:1223  50                   PUSH AX
1018:1224  b82c11               MOV AX,0x112c
1018:1227  0e                   PUSH CS
1018:1228  50                   PUSH AX
1018:1229  e82508               CALL 0x1018:1a51
1018:122c  ebe9                 JMP 0x1018:1217
1018:122e  8b5e04               MOV BX,word ptr [BP + 0x4]
1018:1231  36893f               MOV word ptr SS:[BX],DI
1018:1234  8b46fe               MOV AX,word ptr [BP + -0x2]
1018:1237  f746060100           TEST word ptr [BP + 0x6],0x1
1018:123c  7406                 JZ 0x1018:1244
1018:123e  03c7                 ADD AX,DI
1018:1240  7902                 JNS 0x1018:1244
1018:1242  eb80                 JMP 0x1018:11c4
1018:1244  83f815               CMP AX,0x15
1018:1247  7603                 JBE 0x1018:124c
1018:1249  b81500               MOV AX,0x15
1018:124c  8946fe               MOV word ptr [BP + -0x2],AX
1018:124f  40                   INC AX
1018:1250  8946f4               MOV word ptr [BP + -0xc],AX
1018:1253  8b4612               MOV AX,word ptr [BP + 0x12]
1018:1256  2dfe3f               SUB AX,0x3ffe
1018:1259  f7d8                 NEG AX
1018:125b  32e4                 XOR AH,AH
1018:125d  8b5e10               MOV BX,word ptr [BP + 0x10]
1018:1260  8b4e0e               MOV CX,word ptr [BP + 0xe]
1018:1263  8b560c               MOV DX,word ptr [BP + 0xc]
1018:1266  8b760a               MOV SI,word ptr [BP + 0xa]
1018:1269  8b7e08               MOV DI,word ptr [BP + 0x8]
1018:126c  0ac0                 OR AL,AL
1018:126e  7410                 JZ 0x1018:1280
1018:1270  d1eb                 SHR BX,0x1
1018:1272  d1d9                 RCR CX,0x1
1018:1274  d1da                 RCR DX,0x1
1018:1276  d1de                 RCR SI,0x1
1018:1278  d1df                 RCR DI,0x1
1018:127a  d0dc                 RCR AH,0x1
1018:127c  fec8                 DEC AL
1018:127e  75f0                 JNZ 0x1018:1270
1018:1280  16                   PUSH SS
1018:1281  07                   POP ES
1018:1282  897ef6               MOV word ptr [BP + -0xa],DI
1018:1285  8b7e04               MOV DI,word ptr [BP + 0x4]
1018:1288  8d7d04               LEA DI,[DI + 0x4]
1018:128b  877ef6               XCHG word ptr [BP + -0xa],DI
1018:128e  32c0                 XOR AL,AL
1018:1290  895e12               MOV word ptr [BP + 0x12],BX
1018:1293  894e10               MOV word ptr [BP + 0x10],CX
1018:1296  89560e               MOV word ptr [BP + 0xe],DX
1018:1299  89760c               MOV word ptr [BP + 0xc],SI
1018:129c  897e0a               MOV word ptr [BP + 0xa],DI
1018:129f  886609               MOV byte ptr [BP + 0x9],AH
1018:12a2  d0e4                 SHL AH,0x1
1018:12a4  d1d7                 RCL DI,0x1
1018:12a6  d1d6                 RCL SI,0x1
1018:12a8  d1d2                 RCL DX,0x1
1018:12aa  d1d1                 RCL CX,0x1
1018:12ac  d1d3                 RCL BX,0x1
1018:12ae  d0d0                 RCL AL,0x1
1018:12b0  d0e4                 SHL AH,0x1
1018:12b2  d1d7                 RCL DI,0x1
1018:12b4  d1d6                 RCL SI,0x1
1018:12b6  d1d2                 RCL DX,0x1
1018:12b8  d1d1                 RCL CX,0x1
1018:12ba  d1d3                 RCL BX,0x1
1018:12bc  d0d0                 RCL AL,0x1
1018:12be  026609               ADD AH,byte ptr [BP + 0x9]
1018:12c1  137e0a               ADC DI,word ptr [BP + 0xa]
1018:12c4  13760c               ADC SI,word ptr [BP + 0xc]
1018:12c7  13560e               ADC DX,word ptr [BP + 0xe]
1018:12ca  134e10               ADC CX,word ptr [BP + 0x10]
1018:12cd  135e12               ADC BX,word ptr [BP + 0x12]
1018:12d0  1400                 ADC AL,0x0
1018:12d2  d0e4                 SHL AH,0x1
1018:12d4  d1d7                 RCL DI,0x1
1018:12d6  d1d6                 RCL SI,0x1
1018:12d8  d1d2                 RCL DX,0x1
1018:12da  d1d1                 RCL CX,0x1
1018:12dc  d1d3                 RCL BX,0x1
1018:12de  d0d0                 RCL AL,0x1
1018:12e0  0430                 ADD AL,0x30
1018:12e2  877ef6               XCHG word ptr [BP + -0xa],DI
1018:12e5  aa                   STOSB ES:DI
1018:12e6  877ef6               XCHG word ptr [BP + -0xa],DI
1018:12e9  ff4ef4               DEC word ptr [BP + -0xc]
1018:12ec  75a0                 JNZ 0x1018:128e
1018:12ee  8b7ef6               MOV DI,word ptr [BP + -0xa]
1018:12f1  8b7604               MOV SI,word ptr [BP + 0x4]
1018:12f4  83ef02               SUB DI,0x2
1018:12f7  3c35                 CMP AL,0x35
1018:12f9  722a                 JC 0x1018:1325
1018:12fb  8d4c04               LEA CX,[SI + 0x4]
1018:12fe  eb0b                 JMP 0x1018:130b
1018:1300  26803d39             CMP byte ptr ES:[DI],0x39
1018:1304  7511                 JNZ 0x1018:1317
1018:1306  26c60530             MOV byte ptr ES:[DI],0x30
1018:130a  4f                   DEC DI
1018:130b  3bcf                 CMP CX,DI
1018:130d  76f1                 JBE 0x1018:1300
1018:130f  47                   INC DI
1018:1310  26c60530             MOV byte ptr ES:[DI],0x30
1018:1314  36ff04               INC word ptr SS:[SI]
1018:1317  26fe05               INC byte ptr ES:[DI]
1018:131a  2bf9                 SUB DI,CX
1018:131c  8bdf                 MOV BX,DI
1018:131e  43                   INC BX
1018:131f  36885c03             MOV byte ptr SS:[SI + 0x3],BL
1018:1323  eb15                 JMP 0x1018:133a
1018:1325  8b4efe               MOV CX,word ptr [BP + -0x2]
1018:1328  e308                 JCXZ 0x1018:1332
1018:132a  b030                 MOV AL,0x30
1018:132c  fd                   STD
1018:132d  f3ae                 SCASB.REPE ES:DI
1018:132f  fc                   CLD
1018:1330  7503                 JNZ 0x1018:1335
1018:1332  e98ffe               JMP 0x1018:11c4
1018:1335  41                   INC CX
1018:1336  36884c03             MOV byte ptr SS:[SI + 0x3],CL
1018:133a  b80100               MOV AX,0x1
1018:133d  1f                   POP DS
1018:133e  5f                   POP DI
1018:133f  5e                   POP SI
1018:1340  8be5                 MOV SP,BP
1018:1342  5d                   POP BP
1018:1343  c21000               RET 0x10

; ==== FUNCTION FUN_1018_1346 entry=1018:1346 sig=undefined2 __cdecl16far FUN_1018_1346(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1018:1346  8cd8                 MOV AX,DS
1018:1348  90                   NOP
1018:1349  45                   INC BP
1018:134a  55                   PUSH BP
1018:134b  8bec                 MOV BP,SP
1018:134d  1e                   PUSH DS
1018:134e  8ed8                 MOV AX,DS
1018:1350  56                   PUSH SI
1018:1351  57                   PUSH DI
1018:1352  fc                   CLD
1018:1353  8cd8                 MOV AX,DS
1018:1355  8ec0                 MOV AX,ES
1018:1357  8d7606               LEA SI,[BP + 0x6]
1018:135a  bf6c08               MOV DI,0x86c
1018:135d  36a5                 MOVSW ES:DI,SS:SI
1018:135f  36a5                 MOVSW ES:DI,SS:SI
1018:1361  36a5                 MOVSW ES:DI,SS:SI
1018:1363  36a5                 MOVSW ES:DI,SS:SI
1018:1365  be6c08               MOV SI,0x86c
1018:1368  55                   PUSH BP
1018:1369  e81202               CALL 0x1018:157e
1018:136c  5d                   POP BP
1018:136d  bf7408               MOV DI,0x874
1018:1370  8bc8                 MOV CX,AX
1018:1372  ac                   LODSB SI
1018:1373  98                   CBW
1018:1374  91                   XCHG AX,CX
1018:1375  f3a4                 MOVSB.REP ES:DI,SI
1018:1377  91                   XCHG AX,CX
1018:1378  aa                   STOSB ES:DI
1018:1379  bf6408               MOV DI,0x864
1018:137c  32ff                 XOR BH,BH
1018:137e  891d                 MOV word ptr [DI],BX
1018:1380  895502               MOV word ptr [DI + 0x2],DX
1018:1383  894d04               MOV word ptr [DI + 0x4],CX
1018:1386  c745067408           MOV word ptr [DI + 0x6],0x874
1018:138b  8bc7                 MOV AX,DI
1018:138d  5f                   POP DI
1018:138e  5e                   POP SI
1018:138f  8d66fe               LEA SP,[BP + -0x2]
1018:1392  1f                   POP DS
1018:1393  5d                   POP BP
1018:1394  4d                   DEC BP
1018:1395  cb                   RETF

; ==== FUNCTION FUN_1018_1396 entry=1018:1396 sig=undefined __cdecl16far FUN_1018_1396(byte * param_1)
1018:1396  8cd8                 MOV AX,DS
1018:1398  90                   NOP
1018:1399  45                   INC BP
1018:139a  55                   PUSH BP
1018:139b  8bec                 MOV BP,SP
1018:139d  1e                   PUSH DS
1018:139e  8ed8                 MOV AX,DS
1018:13a0  83ec0e               SUB SP,0xe
1018:13a3  8d4ef4               LEA CX,[BP + -0xc]
1018:13a6  16                   PUSH SS
1018:13a7  51                   PUSH CX
1018:13a8  8d56f0               LEA DX,[BP + -0x10]
1018:13ab  16                   PUSH SS
1018:13ac  52                   PUSH DX
1018:13ad  1e                   PUSH DS
1018:13ae  ff7606               PUSH word ptr [BP + 0x6]
1018:13b1  ba0100               MOV DX,0x1
1018:13b4  52                   PUSH DX
1018:13b5  e81e08               CALL 0x1018:1bd6
1018:13b8  8d5ef4               LEA BX,[BP + -0xc]
1018:13bb  9b                   WAIT
1018:13bc  36db2f               FLD extended double ptr SS:[BX]
1018:13bf  90                   NOP
1018:13c0  9b                   WAIT
1018:13c1  8d66fe               LEA SP,[BP + -0x2]
1018:13c4  1f                   POP DS
1018:13c5  5d                   POP BP
1018:13c6  4d                   DEC BP
1018:13c7  cb                   RETF
; undefined 280 bytes at 1018:13c8

; ==== FUNCTION ___EXPORTEDSTUB entry=1018:14e0 sig=undefined2 __cdecl16far ___EXPORTEDSTUB(void)
1018:14e0  8cd8                 MOV AX,DS
1018:14e2  90                   NOP
1018:14e3  45                   INC BP
1018:14e4  55                   PUSH BP
1018:14e5  8bec                 MOV BP,SP
1018:14e7  1e                   PUSH DS
1018:14e8  8ed8                 MOV AX,DS
1018:14ea  33c0                 XOR AX,AX
1018:14ec  8d66fe               LEA SP,[BP + -0x2]
1018:14ef  1f                   POP DS
1018:14f0  5d                   POP BP
1018:14f1  4d                   DEC BP
1018:14f2  cb                   RETF
; undefined 1 bytes at 1018:14f3

; ==== FUNCTION FUN_1018_14f4 entry=1018:14f4 sig=int __cdecl16far FUN_1018_14f4(char * param_1)
1018:14f4  55                   PUSH BP
1018:14f5  8bec                 MOV BP,SP
1018:14f7  8bd7                 MOV DX,DI
1018:14f9  8cd8                 MOV AX,DS
1018:14fb  8ec0                 MOV AX,ES
1018:14fd  8b7e06               MOV DI,word ptr [BP + 0x6]
1018:1500  33c0                 XOR AX,AX
1018:1502  b9ffff               MOV CX,0xffff
1018:1505  f2ae                 SCASB.REPNE ES:DI
1018:1507  f7d1                 NOT CX
1018:1509  49                   DEC CX
1018:150a  91                   XCHG AX,CX
1018:150b  8bfa                 MOV DI,DX
1018:150d  5d                   POP BP
1018:150e  cb                   RETF
; undefined 1 bytes at 1018:150f

; ==== FUNCTION FUN_1018_1510 entry=1018:1510 sig=undefined4 __stdcall16far FUN_1018_1510(uint param_1, uint param_2, uint param_3, uint param_4)
1018:1510  55                   PUSH BP
1018:1511  8bec                 MOV BP,SP
1018:1513  53                   PUSH BX
1018:1514  51                   PUSH CX
1018:1515  8b4606               MOV AX,word ptr [BP + 0x6]
1018:1518  8b5608               MOV DX,word ptr [BP + 0x8]
1018:151b  8b5e0c               MOV BX,word ptr [BP + 0xc]
1018:151e  b96800               MOV CX,0x68
1018:1521  d3ea                 SHR DX,CL
1018:1523  d3eb                 SHR BX,CL
1018:1525  2b460a               SUB AX,word ptr [BP + 0xa]
1018:1528  1bd3                 SBB DX,BX
1018:152a  59                   POP CX
1018:152b  5b                   POP BX
1018:152c  5d                   POP BP
1018:152d  ca0800               RETF 0x8
; undefined 20 bytes at 1018:1530
1018:1544  be9608               MOV SI,0x896
1018:1547  c7040130             MOV word ptr [SI],0x3001
1018:154b  33c0                 XOR AX,AX
1018:154d  8bd0                 MOV DX,AX
1018:154f  40                   INC AX
1018:1550  b320                 MOV BL,0x20
1018:1552  07                   POP ES
1018:1553  c3                   RET
1018:1554  0bd2                 OR DX,DX
1018:1556  750a                 JNZ 0x1018:1562
1018:1558  83f9f8               CMP CX,-0x8
1018:155b  7417                 JZ 0x1018:1574
1018:155d  80e10f               AND CL,0xf
1018:1560  740d                 JZ 0x1018:156f
1018:1562  beae08               MOV SI,0x8ae
1018:1565  f6c108               TEST CL,0x8
1018:1568  750d                 JNZ 0x1018:1577
1018:156a  bea708               MOV SI,0x8a7
1018:156d  eb08                 JMP 0x1018:1577
1018:156f  beb508               MOV SI,0x8b5
1018:1572  eb03                 JMP 0x1018:1577
1018:1574  bebb08               MOV SI,0x8bb
1018:1577  ba0100               MOV DX,0x1
1018:157a  07                   POP ES
1018:157b  33c0                 XOR AX,AX
1018:157d  c3                   RET

; ==== FUNCTION FUN_1018_157e entry=1018:157e sig=undefined4 __cdecl16near FUN_1018_157e(void)
1018:157e  06                   PUSH ES
1018:157f  8cd8                 MOV AX,DS
1018:1581  8ec0                 MOV AX,ES
1018:1583  fc                   CLD
1018:1584  bf8a08               MOV DI,0x88a
1018:1587  57                   PUSH DI
1018:1588  b90400               MOV CX,0x4
1018:158b  f3a5                 MOVSW.REP ES:DI,SI
1018:158d  5e                   POP SI
1018:158e  8b4c06               MOV CX,word ptr [SI + 0x6]
1018:1591  8064077f             AND byte ptr [SI + 0x7],0x7f
1018:1595  b320                 MOV BL,0x20
1018:1597  8b04                 MOV AX,word ptr [SI]
1018:1599  0b4402               OR AX,word ptr [SI + 0x2]
1018:159c  0b4404               OR AX,word ptr [SI + 0x4]
1018:159f  8bd0                 MOV DX,AX
1018:15a1  0b4406               OR AX,word ptr [SI + 0x6]
1018:15a4  749e                 JZ 0x1018:1544
1018:15a6  0bc9                 OR CX,CX
1018:15a8  7902                 JNS 0x1018:15ac
1018:15aa  b32d                 MOV BL,0x2d
1018:15ac  f7d1                 NOT CX
1018:15ae  f7c1f07f             TEST CX,0x7ff0
1018:15b2  f7d1                 NOT CX
1018:15b4  749e                 JZ 0x1018:1554
1018:15b6  53                   PUSH BX
1018:15b7  9bd93ec308           FSTCW word ptr [0x8c3]
1018:15bc  90                   NOP
1018:15bd  9b                   WAIT
1018:15be  50                   PUSH AX
1018:15bf  a0c308               MOV AL,[0x8c3]
1018:15c2  a2c508               MOV [0x8c5],AL
1018:15c5  58                   POP AX
1018:15c6  9b                   WAIT
1018:15c7  d92ec508             FLDCW word ptr [0x8c5]
1018:15cb  9b                   WAIT
1018:15cc  dd04                 FLD double ptr [SI]
1018:15ce  9b                   WAIT
1018:15cf  d9c0                 FLD ST0
1018:15d1  9b                   WAIT
1018:15d2  db3c                 FSTP extended double ptr [SI]
1018:15d4  90                   NOP
1018:15d5  9b                   WAIT
1018:15d6  33ff                 XOR DI,DI
1018:15d8  be9108               MOV SI,0x891
1018:15db  ac                   LODSB SI
1018:15dc  8af8                 MOV BH,AL
1018:15de  ad                   LODSW SI
1018:15df  8bc8                 MOV CX,AX
1018:15e1  ba104d               MOV DX,0x4d10
1018:15e4  f7e2                 MUL DX
1018:15e6  91                   XCHG AX,CX
1018:15e7  b04d                 MOV AL,0x4d
1018:15e9  f6e4                 MUL AH
1018:15eb  03c8                 ADD CX,AX
1018:15ed  13d7                 ADC DX,DI
1018:15ef  b09a                 MOV AL,0x9a
1018:15f1  f6e7                 MUL BH
1018:15f3  03c8                 ADD CX,AX
1018:15f5  13fa                 ADC DI,DX
1018:15f7  81e9f412             SUB CX,0x12f4
1018:15fb  81df4313             SBB DI,0x1343
1018:15ff  57                   PUSH DI
1018:1600  f7df                 NEG DI
1018:1602  be8a08               MOV SI,0x88a
1018:1605  e80a0b               CALL 0x1018:2112
1018:1608  bb3015               MOV BX,0x1530
1018:160b  5f                   POP DI
1018:160c  9b                   WAIT
1018:160d  2edb2f               FLD extended double ptr CS:[BX]
1018:1610  9b                   WAIT
1018:1611  d8d9                 FCOMP
1018:1613  9bdd3ec108           FSTSW word ptr [0x8c1]
1018:1618  90                   NOP
1018:1619  9b                   WAIT
1018:161a  f606c20841           TEST byte ptr [0x8c2],0x41
1018:161f  740b                 JZ 0x1018:162c
1018:1621  47                   INC DI
1018:1622  bb3a15               MOV BX,0x153a
1018:1625  9b                   WAIT
1018:1626  2edb2f               FLD extended double ptr CS:[BX]
1018:1629  9b                   WAIT
1018:162a  dec9                 FMULP
1018:162c  57                   PUSH DI
1018:162d  9b                   WAIT
1018:162e  db3c                 FSTP extended double ptr [SI]
1018:1630  9b                   WAIT
1018:1631  d92ec308             FLDCW word ptr [0x8c3]
1018:1635  90                   NOP
1018:1636  9b                   WAIT
1018:1637  ad                   LODSW SI
1018:1638  97                   XCHG AX,DI
1018:1639  ad                   LODSW SI
1018:163a  95                   XCHG AX,BP
1018:163b  ad                   LODSW SI
1018:163c  92                   XCHG AX,DX
1018:163d  ad                   LODSW SI
1018:163e  93                   XCHG AX,BX
1018:163f  ad                   LODSW SI
1018:1640  91                   XCHG AX,CX
1018:1641  81e9fe3f             SUB CX,0x3ffe
1018:1645  f7d9                 NEG CX
1018:1647  8bf7                 MOV SI,DI
1018:1649  33c0                 XOR AX,AX
1018:164b  e30c                 JCXZ 0x1018:1659
1018:164d  d1eb                 SHR BX,0x1
1018:164f  d1da                 RCR DX,0x1
1018:1651  d1dd                 RCR BP,0x1
1018:1653  d1de                 RCR SI,0x1
1018:1655  d0dc                 RCR AH,0x1
1018:1657  e2f4                 LOOP 0x1018:164d
1018:1659  81d69a03             ADC SI,0x39a
1018:165d  13e9                 ADC BP,CX
1018:165f  13d1                 ADC DX,CX
1018:1661  13d9                 ADC BX,CX
1018:1663  bf9708               MOV DI,0x897
1018:1666  b91000               MOV CX,0x10
1018:1669  32c0                 XOR AL,AL
1018:166b  51                   PUSH CX
1018:166c  53                   PUSH BX
1018:166d  52                   PUSH DX
1018:166e  55                   PUSH BP
1018:166f  56                   PUSH SI
1018:1670  50                   PUSH AX
1018:1671  d0e4                 SHL AH,0x1
1018:1673  d1d6                 RCL SI,0x1
1018:1675  d1d5                 RCL BP,0x1
1018:1677  d1d2                 RCL DX,0x1
1018:1679  d1d3                 RCL BX,0x1
1018:167b  d0d0                 RCL AL,0x1
1018:167d  d0e4                 SHL AH,0x1
1018:167f  d1d6                 RCL SI,0x1
1018:1681  d1d5                 RCL BP,0x1
1018:1683  d1d2                 RCL DX,0x1
1018:1685  d1d3                 RCL BX,0x1
1018:1687  d0d0                 RCL AL,0x1
1018:1689  59                   POP CX
1018:168a  12e5                 ADC AH,CH
1018:168c  59                   POP CX
1018:168d  13f1                 ADC SI,CX
1018:168f  59                   POP CX
1018:1690  13e9                 ADC BP,CX
1018:1692  59                   POP CX
1018:1693  13d1                 ADC DX,CX
1018:1695  59                   POP CX
1018:1696  13d9                 ADC BX,CX
1018:1698  1400                 ADC AL,0x0
1018:169a  d0e4                 SHL AH,0x1
1018:169c  d1d6                 RCL SI,0x1
1018:169e  d1d5                 RCL BP,0x1
1018:16a0  d1d2                 RCL DX,0x1
1018:16a2  d1d3                 RCL BX,0x1
1018:16a4  d0d0                 RCL AL,0x1
1018:16a6  59                   POP CX
1018:16a7  0430                 ADD AL,0x30
1018:16a9  aa                   STOSB ES:DI
1018:16aa  e2bd                 LOOP 0x1018:1669
1018:16ac  4f                   DEC DI
1018:16ad  49                   DEC CX
1018:16ae  b030                 MOV AL,0x30
1018:16b0  fd                   STD
1018:16b1  f3ae                 SCASB.REPE ES:DI
1018:16b3  fc                   CLD
1018:16b4  83c112               ADD CX,0x12
1018:16b7  be9608               MOV SI,0x896
1018:16ba  880c                 MOV byte ptr [SI],CL
1018:16bc  b80100               MOV AX,0x1
1018:16bf  5a                   POP DX
1018:16c0  5b                   POP BX
1018:16c1  07                   POP ES
1018:16c2  c3                   RET
; undefined 697 bytes at 1018:16c3

; ==== FUNCTION FUN_1018_197c entry=1018:197c sig=undefined __stdcall16near FUN_1018_197c(int param_1, uint param_2, undefined2 * param_3)
1018:197c  55                   PUSH BP
1018:197d  8bec                 MOV BP,SP
1018:197f  83ec06               SUB SP,0x6
1018:1982  56                   PUSH SI
1018:1983  57                   PUSH DI
1018:1984  8b7e06               MOV DI,word ptr [BP + 0x6]
1018:1987  bb6416               MOV BX,0x1664
1018:198a  0bff                 OR DI,DI
1018:198c  747a                 JZ 0x1018:1a08
1018:198e  7905                 JNS 0x1018:1995
1018:1990  bbc017               MOV BX,0x17c0
1018:1993  f7df                 NEG DI
1018:1995  c746fa1a1a           MOV word ptr [BP + -0x6],0x1a1a
1018:199a  837e0400             CMP word ptr [BP + 0x4],0x0
1018:199e  7520                 JNZ 0x1018:19c0
1018:19a0  c746fa101a           MOV word ptr [BP + -0x6],0x1a10
1018:19a5  9bd97efe             FSTCW word ptr [BP + -0x2]
1018:19a9  90                   NOP
1018:19aa  9b                   WAIT
1018:19ab  8b46fe               MOV AX,word ptr [BP + -0x2]
1018:19ae  83c838               OR AX,0x38
1018:19b1  8946fc               MOV word ptr [BP + -0x4],AX
1018:19b4  9b                   WAIT
1018:19b5  d96efc               FLDCW word ptr [BP + -0x4]
1018:19b8  c47608               LES SI,[BP + 0x8]
1018:19bb  9b                   WAIT
1018:19bc  26db6c02             FLD extended double ptr ES:[SI + 0x2]
1018:19c0  57                   PUSH DI
1018:19c1  5f                   POP DI
1018:19c2  83c354               ADD BX,0x54
1018:19c5  0bff                 OR DI,DI
1018:19c7  7423                 JZ 0x1018:19ec
1018:19c9  8bc7                 MOV AX,DI
1018:19cb  d1ef                 SHR DI,0x1
1018:19cd  d1ef                 SHR DI,0x1
1018:19cf  d1ef                 SHR DI,0x1
1018:19d1  57                   PUSH DI
1018:19d2  83e007               AND AX,0x7
1018:19d5  74ea                 JZ 0x1018:19c1
1018:19d7  53                   PUSH BX
1018:19d8  d0e0                 SHL AL,0x1
1018:19da  d0e0                 SHL AL,0x1
1018:19dc  8ae0                 MOV AH,AL
1018:19de  d0e0                 SHL AL,0x1
1018:19e0  02c4                 ADD AL,AH
1018:19e2  32e4                 XOR AH,AH
1018:19e4  03d8                 ADD BX,AX
1018:19e6  ff66fa               JMP word ptr [BP + -0x6]

; ==== FUNCTION FUN_1018_19e9 entry=1018:19e9 sig=undefined FUN_1018_19e9(void)
1018:19e9  5b                   POP BX
1018:19ea  ebd5                 JMP 0x1018:19c1
1018:19ec  837e0400             CMP word ptr [BP + 0x4],0x0
1018:19f0  7516                 JNZ 0x1018:1a08
1018:19f2  9bdbe2               FCLEX
1018:19f5  9b                   WAIT
1018:19f6  d96efe               FLDCW word ptr [BP + -0x2]
1018:19f9  c47608               LES SI,[BP + 0x8]
1018:19fc  9b                   WAIT
1018:19fd  26db7c02             FSTP extended double ptr ES:[SI + 0x2]
1018:1a01  26c7040000           MOV word ptr ES:[SI],0x0
1018:1a06  90                   NOP
1018:1a07  9b                   WAIT
1018:1a08  5f                   POP DI
1018:1a09  5e                   POP SI
1018:1a0a  8be5                 MOV SP,BP
1018:1a0c  5d                   POP BP
1018:1a0d  c20800               RET 0x8
1018:1a10  9b                   WAIT
1018:1a11  2edb6f02             FLD extended double ptr CS:[BX + 0x2]
1018:1a15  9b                   WAIT
1018:1a16  dec9                 FMULP
1018:1a18  ebcf                 JMP 0x1018:19e9

; ==== FUNCTION FUN_1018_1a1a entry=1018:1a1a sig=undefined FUN_1018_1a1a(void)
1018:1a1a  2eff770a             PUSH word ptr CS:[BX + 0xa]
1018:1a1e  2eff7708             PUSH word ptr CS:[BX + 0x8]
1018:1a22  2eff7706             PUSH word ptr CS:[BX + 0x6]
1018:1a26  2eff7704             PUSH word ptr CS:[BX + 0x4]
1018:1a2a  2e8b4f02             MOV CX,word ptr CS:[BX + 0x2]
1018:1a2e  2e8b07               MOV AX,word ptr CS:[BX]
1018:1a31  3d0080               CMP AX,0x8000
1018:1a34  83d1ff               ADC CX,-0x1
1018:1a37  51                   PUSH CX
1018:1a38  50                   PUSH AX
1018:1a39  8bc4                 MOV AX,SP
1018:1a3b  ff760a               PUSH word ptr [BP + 0xa]
1018:1a3e  ff7608               PUSH word ptr [BP + 0x8]
1018:1a41  16                   PUSH SS
1018:1a42  50                   PUSH AX
1018:1a43  e80b00               CALL 0x1018:1a51
1018:1a46  83c40c               ADD SP,0xc
1018:1a49  eb9e                 JMP 0x1018:19e9
1018:1a4b  e96c01               JMP 0x1018:1bba
1018:1a4e  e95401               JMP 0x1018:1ba5

; ==== FUNCTION FUN_1018_1a51 entry=1018:1a51 sig=undefined __stdcall16near FUN_1018_1a51(int * param_1, uint * param_2)
1018:1a51  55                   PUSH BP
1018:1a52  8bec                 MOV BP,SP
1018:1a54  83ec12               SUB SP,0x12
1018:1a57  56                   PUSH SI
1018:1a58  57                   PUSH DI
1018:1a59  b90900               MOV CX,0x9
1018:1a5c  8cd0                 MOV AX,SS
1018:1a5e  8ec0                 MOV AX,ES
1018:1a60  8d7eee               LEA DI,[BP + -0x12]
1018:1a63  33c0                 XOR AX,AX
1018:1a65  f3ab                 STOSW.REP ES:DI
1018:1a67  c57608               LDS SI,[BP + 0x8]
1018:1a6a  c47e04               LES DI,[BP + 0x4]
1018:1a6d  8b440a               MOV AX,word ptr [SI + 0xa]
1018:1a70  268b5d0a             MOV BX,word ptr ES:[DI + 0xa]
1018:1a74  8bc8                 MOV CX,AX
1018:1a76  33cb                 XOR CX,BX
1018:1a78  81e10080             AND CX,0x8000
1018:1a7c  894efe               MOV word ptr [BP + -0x2],CX
1018:1a7f  baff7f               MOV DX,0x7fff
1018:1a82  23c2                 AND AX,DX
1018:1a84  3bc2                 CMP AX,DX
1018:1a86  74c3                 JZ 0x1018:1a4b
1018:1a88  23da                 AND BX,DX
1018:1a8a  3bda                 CMP BX,DX
1018:1a8c  74bd                 JZ 0x1018:1a4b
1018:1a8e  8bd0                 MOV DX,AX
1018:1a90  03d3                 ADD DX,BX
1018:1a92  81fafdbf             CMP DX,0xbffd
1018:1a96  77b3                 JA 0x1018:1a4b
1018:1a98  81fabf3f             CMP DX,0x3fbf
1018:1a9c  76b0                 JBE 0x1018:1a4e
1018:1a9e  0bc0                 OR AX,AX
1018:1aa0  7511                 JNZ 0x1018:1ab3
1018:1aa2  42                   INC DX
1018:1aa3  8b04                 MOV AX,word ptr [SI]
1018:1aa5  0b4402               OR AX,word ptr [SI + 0x2]
1018:1aa8  0b4404               OR AX,word ptr [SI + 0x4]
1018:1aab  0b4406               OR AX,word ptr [SI + 0x6]
1018:1aae  0b4408               OR AX,word ptr [SI + 0x8]
1018:1ab1  749b                 JZ 0x1018:1a4e
1018:1ab3  0bdb                 OR BX,BX
1018:1ab5  7516                 JNZ 0x1018:1acd
1018:1ab7  42                   INC DX
1018:1ab8  268b05               MOV AX,word ptr ES:[DI]
1018:1abb  260b4502             OR AX,word ptr ES:[DI + 0x2]
1018:1abf  260b4504             OR AX,word ptr ES:[DI + 0x4]
1018:1ac3  260b4506             OR AX,word ptr ES:[DI + 0x6]
1018:1ac7  260b4508             OR AX,word ptr ES:[DI + 0x8]
1018:1acb  7481                 JZ 0x1018:1a4e
1018:1acd  81eafe3f             SUB DX,0x3ffe
1018:1ad1  89540a               MOV word ptr [SI + 0xa],DX
1018:1ad4  83c708               ADD DI,0x8
1018:1ad7  b90500               MOV CX,0x5
1018:1ada  8d5eee               LEA BX,[BP + -0x12]
1018:1add  51                   PUSH CX
1018:1ade  56                   PUSH SI
1018:1adf  57                   PUSH DI
1018:1ae0  268b05               MOV AX,word ptr ES:[DI]
1018:1ae3  f724                 MUL word ptr [SI]
1018:1ae5  360107               ADD word ptr SS:[BX],AX
1018:1ae8  36115702             ADC word ptr SS:[BX + 0x2],DX
1018:1aec  3683570400           ADC word ptr SS:[BX + 0x4],0x0
1018:1af1  83c602               ADD SI,0x2
1018:1af4  83ef02               SUB DI,0x2
1018:1af7  e2e7                 LOOP 0x1018:1ae0
1018:1af9  5f                   POP DI
1018:1afa  5e                   POP SI
1018:1afb  59                   POP CX
1018:1afc  83c302               ADD BX,0x2
1018:1aff  83c602               ADD SI,0x2
1018:1b02  83c1ff               ADD CX,-0x1
1018:1b05  75d6                 JNZ 0x1018:1add
1018:1b07  8b7608               MOV SI,word ptr [BP + 0x8]
1018:1b0a  8b56f0               MOV DX,word ptr [BP + -0x10]
1018:1b0d  8b4ef2               MOV CX,word ptr [BP + -0xe]
1018:1b10  8b5ef4               MOV BX,word ptr [BP + -0xc]
1018:1b13  8b46f6               MOV AX,word ptr [BP + -0xa]
1018:1b16  8b7ef8               MOV DI,word ptr [BP + -0x8]
1018:1b19  837c0a00             CMP word ptr [SI + 0xa],0x0
1018:1b1d  7f14                 JG 0x1018:1b33
1018:1b1f  eb5f                 JMP 0x1018:1b80
1018:1b21  d166ee               SHL word ptr [BP + -0x12],0x1
1018:1b24  d1d2                 RCL DX,0x1
1018:1b26  d1d1                 RCL CX,0x1
1018:1b28  d1d3                 RCL BX,0x1
1018:1b2a  d1d0                 RCL AX,0x1
1018:1b2c  d1d7                 RCL DI,0x1
1018:1b2e  ff4c0a               DEC word ptr [SI + 0xa]
1018:1b31  744d                 JZ 0x1018:1b80
1018:1b33  0bff                 OR DI,DI
1018:1b35  79ea                 JNS 0x1018:1b21
1018:1b37  817eee0080           CMP word ptr [BP + -0x12],0x8000
1018:1b3c  721f                 JC 0x1018:1b5d
1018:1b3e  7706                 JA 0x1018:1b46
1018:1b40  f7c20100             TEST DX,0x1
1018:1b44  7417                 JZ 0x1018:1b5d
1018:1b46  83c201               ADD DX,0x1
1018:1b49  83d100               ADC CX,0x0
1018:1b4c  83d300               ADC BX,0x0
1018:1b4f  83d000               ADC AX,0x0
1018:1b52  83d700               ADC DI,0x0
1018:1b55  7306                 JNC 0x1018:1b5d
1018:1b57  bf0080               MOV DI,0x8000
1018:1b5a  ff440a               INC word ptr [SI + 0xa]
1018:1b5d  817c0aff7f           CMP word ptr [SI + 0xa],0x7fff
1018:1b62  7356                 JNC 0x1018:1bba
1018:1b64  897c08               MOV word ptr [SI + 0x8],DI
1018:1b67  894406               MOV word ptr [SI + 0x6],AX
1018:1b6a  895c04               MOV word ptr [SI + 0x4],BX
1018:1b6d  894c02               MOV word ptr [SI + 0x2],CX
1018:1b70  8914                 MOV word ptr [SI],DX
1018:1b72  8b46fe               MOV AX,word ptr [BP + -0x2]
1018:1b75  09440a               OR word ptr [SI + 0xa],AX
1018:1b78  5f                   POP DI
1018:1b79  5e                   POP SI
1018:1b7a  8be5                 MOV SP,BP
1018:1b7c  5d                   POP BP
1018:1b7d  c20800               RET 0x8
1018:1b80  ff4c0a               DEC word ptr [SI + 0xa]
1018:1b83  d1ef                 SHR DI,0x1
1018:1b85  d1d8                 RCR AX,0x1
1018:1b87  d1db                 RCR BX,0x1
1018:1b89  d1d9                 RCR CX,0x1
1018:1b8b  d1da                 RCR DX,0x1
1018:1b8d  d15eee               RCR word ptr [BP + -0x12],0x1
1018:1b90  8356fc00             ADC word ptr [BP + -0x4],0x0
1018:1b94  ff440a               INC word ptr [SI + 0xa]
1018:1b97  75ea                 JNZ 0x1018:1b83
1018:1b99  837efc00             CMP word ptr [BP + -0x4],0x0
1018:1b9d  7498                 JZ 0x1018:1b37
1018:1b9f  834eee01             OR word ptr [BP + -0x12],0x1
1018:1ba3  eb92                 JMP 0x1018:1b37
1018:1ba5  33c0                 XOR AX,AX
1018:1ba7  89440a               MOV word ptr [SI + 0xa],AX
1018:1baa  894408               MOV word ptr [SI + 0x8],AX
1018:1bad  894406               MOV word ptr [SI + 0x6],AX
1018:1bb0  894404               MOV word ptr [SI + 0x4],AX
1018:1bb3  894402               MOV word ptr [SI + 0x2],AX
1018:1bb6  8904                 MOV word ptr [SI],AX
1018:1bb8  ebbe                 JMP 0x1018:1b78
1018:1bba  b8ff7f               MOV AX,0x7fff
1018:1bbd  0b46fe               OR AX,word ptr [BP + -0x2]
1018:1bc0  89440a               MOV word ptr [SI + 0xa],AX
1018:1bc3  33c0                 XOR AX,AX
1018:1bc5  894408               MOV word ptr [SI + 0x8],AX
1018:1bc8  894406               MOV word ptr [SI + 0x6],AX
1018:1bcb  894404               MOV word ptr [SI + 0x4],AX
1018:1bce  894402               MOV word ptr [SI + 0x2],AX
1018:1bd1  8904                 MOV word ptr [SI],AX
1018:1bd3  eba3                 JMP 0x1018:1b78
; undefined 1 bytes at 1018:1bd5

; ==== FUNCTION FUN_1018_1bd6 entry=1018:1bd6 sig=uint __stdcall16near FUN_1018_1bd6(int param_1, byte * param_2, int * param_3, uint * param_4)
1018:1bd6  55                   PUSH BP
1018:1bd7  8bec                 MOV BP,SP
1018:1bd9  83ec34               SUB SP,0x34
1018:1bdc  56                   PUSH SI
1018:1bdd  57                   PUSH DI
1018:1bde  1e                   PUSH DS
1018:1bdf  c57606               LDS SI,[BP + 0x6]
1018:1be2  33c0                 XOR AX,AX
1018:1be4  8946f2               MOV word ptr [BP + -0xe],AX
1018:1be7  8c5ef0               MOV word ptr [BP + -0x10],DS
1018:1bea  8976ee               MOV word ptr [BP + -0x12],SI
1018:1bed  8946ec               MOV word ptr [BP + -0x14],AX
1018:1bf0  8946e8               MOV word ptr [BP + -0x18],AX
1018:1bf3  8946ea               MOV word ptr [BP + -0x16],AX
1018:1bf6  c746e61900           MOV word ptr [BP + -0x1a],0x19
1018:1bfb  16                   PUSH SS
1018:1bfc  07                   POP ES
1018:1bfd  8d7ecc               LEA DI,[BP + -0x34]
1018:1c00  ac                   LODSB SI
1018:1c01  3c20                 CMP AL,0x20
1018:1c03  74fb                 JZ 0x1018:1c00
1018:1c05  3c09                 CMP AL,0x9
1018:1c07  74f7                 JZ 0x1018:1c00
1018:1c09  3c0a                 CMP AL,0xa
1018:1c0b  74f3                 JZ 0x1018:1c00
1018:1c0d  3c0d                 CMP AL,0xd
1018:1c0f  74ef                 JZ 0x1018:1c00
1018:1c11  0ac0                 OR AL,AL
1018:1c13  7503                 JNZ 0x1018:1c18
1018:1c15  e9ef01               JMP 0x1018:1e07
1018:1c18  3c2b                 CMP AL,0x2b
1018:1c1a  7409                 JZ 0x1018:1c25
1018:1c1c  3c2d                 CMP AL,0x2d
1018:1c1e  7506                 JNZ 0x1018:1c26
1018:1c20  c746ec0080           MOV word ptr [BP + -0x14],0x8000
1018:1c25  ac                   LODSB SI
1018:1c26  3c30                 CMP AL,0x30
1018:1c28  7204                 JC 0x1018:1c2e
1018:1c2a  3c39                 CMP AL,0x39
1018:1c2c  7610                 JBE 0x1018:1c3e
1018:1c2e  3c2e                 CMP AL,0x2e
1018:1c30  75e3                 JNZ 0x1018:1c15
1018:1c32  ac                   LODSB SI
1018:1c33  3c30                 CMP AL,0x30
1018:1c35  72de                 JC 0x1018:1c15
1018:1c37  3c39                 CMP AL,0x39
1018:1c39  77da                 JA 0x1018:1c15
1018:1c3b  eb15                 JMP 0x1018:1c52
1018:1c3d  ac                   LODSB SI
1018:1c3e  3c30                 CMP AL,0x30
1018:1c40  74fb                 JZ 0x1018:1c3d
1018:1c42  0ac0                 OR AL,AL
1018:1c44  7507                 JNZ 0x1018:1c4d
1018:1c46  4e                   DEC SI
1018:1c47  8976ee               MOV word ptr [BP + -0x12],SI
1018:1c4a  e9be01               JMP 0x1018:1e0b
1018:1c4d  3c2e                 CMP AL,0x2e
1018:1c4f  7512                 JNZ 0x1018:1c63
1018:1c51  ac                   LODSB SI
1018:1c52  ff4eea               DEC word ptr [BP + -0x16]
1018:1c55  3c30                 CMP AL,0x30
1018:1c57  74f8                 JZ 0x1018:1c51
1018:1c59  ff46ea               INC word ptr [BP + -0x16]
1018:1c5c  0ac0                 OR AL,AL
1018:1c5e  74e6                 JZ 0x1018:1c46
1018:1c60  eb2b                 JMP 0x1018:1c8d
1018:1c62  ac                   LODSB SI
1018:1c63  3c30                 CMP AL,0x30
1018:1c65  7221                 JC 0x1018:1c88
1018:1c67  3c39                 CMP AL,0x39
1018:1c69  771d                 JA 0x1018:1c88
1018:1c6b  2c30                 SUB AL,0x30
1018:1c6d  aa                   STOSB ES:DI
1018:1c6e  ff4ee6               DEC word ptr [BP + -0x1a]
1018:1c71  75ef                 JNZ 0x1018:1c62
1018:1c73  ac                   LODSB SI
1018:1c74  ff46ea               INC word ptr [BP + -0x16]
1018:1c77  3c30                 CMP AL,0x30
1018:1c79  7204                 JC 0x1018:1c7f
1018:1c7b  3c39                 CMP AL,0x39
1018:1c7d  76f4                 JBE 0x1018:1c73
1018:1c7f  ff4eea               DEC word ptr [BP + -0x16]
1018:1c82  3c2e                 CMP AL,0x2e
1018:1c84  741a                 JZ 0x1018:1ca0
1018:1c86  eb21                 JMP 0x1018:1ca9
1018:1c88  3c2e                 CMP AL,0x2e
1018:1c8a  751d                 JNZ 0x1018:1ca9
1018:1c8c  ac                   LODSB SI
1018:1c8d  3c30                 CMP AL,0x30
1018:1c8f  7218                 JC 0x1018:1ca9
1018:1c91  3c39                 CMP AL,0x39
1018:1c93  7714                 JA 0x1018:1ca9
1018:1c95  2c30                 SUB AL,0x30
1018:1c97  aa                   STOSB ES:DI
1018:1c98  ff4eea               DEC word ptr [BP + -0x16]
1018:1c9b  ff4ee6               DEC word ptr [BP + -0x1a]
1018:1c9e  75ec                 JNZ 0x1018:1c8c
1018:1ca0  ac                   LODSB SI
1018:1ca1  3c30                 CMP AL,0x30
1018:1ca3  7204                 JC 0x1018:1ca9
1018:1ca5  3c39                 CMP AL,0x39
1018:1ca7  76f7                 JBE 0x1018:1ca0
1018:1ca9  f75ee6               NEG word ptr [BP + -0x1a]
1018:1cac  8346e619             ADD word ptr [BP + -0x1a],0x19
1018:1cb0  8d5cff               LEA BX,[SI + -0x1]
1018:1cb3  895eee               MOV word ptr [BP + -0x12],BX
1018:1cb6  33db                 XOR BX,BX
1018:1cb8  3c45                 CMP AL,0x45
1018:1cba  740e                 JZ 0x1018:1cca
1018:1cbc  3c65                 CMP AL,0x65
1018:1cbe  740a                 JZ 0x1018:1cca
1018:1cc0  3c44                 CMP AL,0x44
1018:1cc2  7406                 JZ 0x1018:1cca
1018:1cc4  3c64                 CMP AL,0x64
1018:1cc6  7402                 JZ 0x1018:1cca
1018:1cc8  eb52                 JMP 0x1018:1d1c
1018:1cca  ac                   LODSB SI
1018:1ccb  3c2b                 CMP AL,0x2b
1018:1ccd  7409                 JZ 0x1018:1cd8
1018:1ccf  3c2d                 CMP AL,0x2d
1018:1cd1  7506                 JNZ 0x1018:1cd9
1018:1cd3  c746e8ffff           MOV word ptr [BP + -0x18],0xffff
1018:1cd8  ac                   LODSB SI
1018:1cd9  3c30                 CMP AL,0x30
1018:1cdb  723f                 JC 0x1018:1d1c
1018:1cdd  3c39                 CMP AL,0x39
1018:1cdf  773b                 JA 0x1018:1d1c
1018:1ce1  83e830               SUB AX,0x30
1018:1ce4  8bd8                 MOV BX,AX
1018:1ce6  ac                   LODSB SI
1018:1ce7  3c30                 CMP AL,0x30
1018:1ce9  7224                 JC 0x1018:1d0f
1018:1ceb  3c39                 CMP AL,0x39
1018:1ced  7720                 JA 0x1018:1d0f
1018:1cef  2c30                 SUB AL,0x30
1018:1cf1  81fb6606             CMP BX,0x666
1018:1cf5  770c                 JA 0x1018:1d03
1018:1cf7  d1e3                 SHL BX,0x1
1018:1cf9  03c3                 ADD AX,BX
1018:1cfb  d1e3                 SHL BX,0x1
1018:1cfd  d1e3                 SHL BX,0x1
1018:1cff  03d8                 ADD BX,AX
1018:1d01  79e3                 JNS 0x1018:1ce6
1018:1d03  bbff3f               MOV BX,0x3fff
1018:1d06  ac                   LODSB SI
1018:1d07  3c30                 CMP AL,0x30
1018:1d09  7204                 JC 0x1018:1d0f
1018:1d0b  3c39                 CMP AL,0x39
1018:1d0d  76f7                 JBE 0x1018:1d06
1018:1d0f  335ee8               XOR BX,word ptr [BP + -0x18]
1018:1d12  2b5ee8               SUB BX,word ptr [BP + -0x18]
1018:1d15  015eea               ADD word ptr [BP + -0x16],BX
1018:1d18  4e                   DEC SI
1018:1d19  8976ee               MOV word ptr [BP + -0x12],SI
1018:1d1c  837ee600             CMP word ptr [BP + -0x1a],0x0
1018:1d20  7503                 JNZ 0x1018:1d25
1018:1d22  e9e600               JMP 0x1018:1e0b
1018:1d25  26c60500             MOV byte ptr ES:[DI],0x0
1018:1d29  4f                   DEC DI
1018:1d2a  837ee618             CMP word ptr [BP + -0x1a],0x18
1018:1d2e  7617                 JBE 0x1018:1d47
1018:1d30  268a05               MOV AL,byte ptr ES:[DI]
1018:1d33  26c60500             MOV byte ptr ES:[DI],0x0
1018:1d37  ff4ee6               DEC word ptr [BP + -0x1a]
1018:1d3a  ff46ea               INC word ptr [BP + -0x16]
1018:1d3d  4f                   DEC DI
1018:1d3e  3c05                 CMP AL,0x5
1018:1d40  7214                 JC 0x1018:1d56
1018:1d42  26fe05               INC byte ptr ES:[DI]
1018:1d45  eb15                 JMP 0x1018:1d5c
1018:1d47  837eea00             CMP word ptr [BP + -0x16],0x0
1018:1d4b  740f                 JZ 0x1018:1d5c
1018:1d4d  eb07                 JMP 0x1018:1d56
1018:1d4f  4f                   DEC DI
1018:1d50  ff4ee6               DEC word ptr [BP + -0x1a]
1018:1d53  ff46ea               INC word ptr [BP + -0x16]
1018:1d56  26803d00             CMP byte ptr ES:[DI],0x0
1018:1d5a  74f3                 JZ 0x1018:1d4f
1018:1d5c  16                   PUSH SS
1018:1d5d  8d46cc               LEA AX,[BP + -0x34]
1018:1d60  50                   PUSH AX
1018:1d61  ff76e6               PUSH word ptr [BP + -0x1a]
1018:1d64  8d46f4               LEA AX,[BP + -0xc]
1018:1d67  50                   PUSH AX
1018:1d68  e8e503               CALL 0x1018:2150
1018:1d6b  8b46ea               MOV AX,word ptr [BP + -0x16]
1018:1d6e  0bc0                 OR AX,AX
1018:1d70  741e                 JZ 0x1018:1d90
1018:1d72  3d5014               CMP AX,0x1450
1018:1d75  7c03                 JL 0x1018:1d7a
1018:1d77  e9a300               JMP 0x1018:1e1d
1018:1d7a  3db0eb               CMP AX,0xebb0
1018:1d7d  7f03                 JG 0x1018:1d82
1018:1d7f  e99500               JMP 0x1018:1e17
1018:1d82  16                   PUSH SS
1018:1d83  8d46f4               LEA AX,[BP + -0xc]
1018:1d86  50                   PUSH AX
1018:1d87  ff76ea               PUSH word ptr [BP + -0x16]
1018:1d8a  ff7604               PUSH word ptr [BP + 0x4]
1018:1d8d  e8ecfb               CALL 0x1018:197c
1018:1d90  8b46fc               MOV AX,word ptr [BP + -0x4]
1018:1d93  8b5efa               MOV BX,word ptr [BP + -0x6]
1018:1d96  8b4ef8               MOV CX,word ptr [BP + -0x8]
1018:1d99  8b56f6               MOV DX,word ptr [BP + -0xa]
1018:1d9c  817ef40080           CMP word ptr [BP + -0xc],0x8000
1018:1da1  721c                 JC 0x1018:1dbf
1018:1da3  7706                 JA 0x1018:1dab
1018:1da5  f7c20100             TEST DX,0x1
1018:1da9  7414                 JZ 0x1018:1dbf
1018:1dab  83c201               ADD DX,0x1
1018:1dae  83d100               ADC CX,0x0
1018:1db1  83d300               ADC BX,0x0
1018:1db4  83d000               ADC AX,0x0
1018:1db7  7306                 JNC 0x1018:1dbf
1018:1db9  80cc80               OR AH,0x80
1018:1dbc  ff46fe               INC word ptr [BP + -0x2]
1018:1dbf  8b76fe               MOV SI,word ptr [BP + -0x2]
1018:1dc2  81feff7f             CMP SI,0x7fff
1018:1dc6  7355                 JNC 0x1018:1e1d
1018:1dc8  0bf6                 OR SI,SI
1018:1dca  750a                 JNZ 0x1018:1dd6
1018:1dcc  8bf0                 MOV SI,AX
1018:1dce  0bf3                 OR SI,BX
1018:1dd0  0bf1                 OR SI,CX
1018:1dd2  0bf2                 OR SI,DX
1018:1dd4  7441                 JZ 0x1018:1e17
1018:1dd6  c5760e               LDS SI,[BP + 0xe]
1018:1dd9  894406               MOV word ptr [SI + 0x6],AX
1018:1ddc  895c04               MOV word ptr [SI + 0x4],BX
1018:1ddf  894c02               MOV word ptr [SI + 0x2],CX
1018:1de2  8914                 MOV word ptr [SI],DX
1018:1de4  8b46fe               MOV AX,word ptr [BP + -0x2]
1018:1de7  0b46ec               OR AX,word ptr [BP + -0x14]
1018:1dea  894408               MOV word ptr [SI + 0x8],AX
1018:1ded  c5760a               LDS SI,[BP + 0xa]
1018:1df0  8b46ee               MOV AX,word ptr [BP + -0x12]
1018:1df3  8904                 MOV word ptr [SI],AX
1018:1df5  8b46f0               MOV AX,word ptr [BP + -0x10]
1018:1df8  894402               MOV word ptr [SI + 0x2],AX
1018:1dfb  8b46f2               MOV AX,word ptr [BP + -0xe]
1018:1dfe  1f                   POP DS
1018:1dff  5f                   POP DI
1018:1e00  5e                   POP SI
1018:1e01  8be5                 MOV SP,BP
1018:1e03  5d                   POP BP
1018:1e04  c20e00               RET 0xe
1018:1e07  834ef204             OR word ptr [BP + -0xe],0x4
1018:1e0b  c47e0e               LES DI,[BP + 0xe]
1018:1e0e  33c0                 XOR AX,AX
1018:1e10  b90500               MOV CX,0x5
1018:1e13  f3ab                 STOSW.REP ES:DI
1018:1e15  ebd6                 JMP 0x1018:1ded
1018:1e17  834ef201             OR word ptr [BP + -0xe],0x1
1018:1e1b  ebee                 JMP 0x1018:1e0b
1018:1e1d  834ef202             OR word ptr [BP + -0xe],0x2
1018:1e21  c5760e               LDS SI,[BP + 0xe]
1018:1e24  b8ff7f               MOV AX,0x7fff
1018:1e27  0b46ec               OR AX,word ptr [BP + -0x14]
1018:1e2a  894408               MOV word ptr [SI + 0x8],AX
1018:1e2d  c744060080           MOV word ptr [SI + 0x6],0x8000
1018:1e32  33c0                 XOR AX,AX
1018:1e34  894404               MOV word ptr [SI + 0x4],AX
1018:1e37  894402               MOV word ptr [SI + 0x2],AX
1018:1e3a  8904                 MOV word ptr [SI],AX
1018:1e3c  ebaf                 JMP 0x1018:1ded

; ==== FUNCTION FUN_1018_1e3e entry=1018:1e3e sig=undefined2 __cdecl16far FUN_1018_1e3e(byte * param_1)
1018:1e3e  8cd8                 MOV AX,DS
1018:1e40  90                   NOP
1018:1e41  45                   INC BP
1018:1e42  55                   PUSH BP
1018:1e43  8bec                 MOV BP,SP
1018:1e45  1e                   PUSH DS
1018:1e46  8ed8                 MOV AX,DS
1018:1e48  83ec06               SUB SP,0x6
1018:1e4b  b86a0c               MOV AX,0xc6a
1018:1e4e  1e                   PUSH DS
1018:1e4f  50                   PUSH AX
1018:1e50  8d4efa               LEA CX,[BP + -0x6]
1018:1e53  16                   PUSH SS
1018:1e54  51                   PUSH CX
1018:1e55  1e                   PUSH DS
1018:1e56  ff7606               PUSH word ptr [BP + 0x6]
1018:1e59  33d2                 XOR DX,DX
1018:1e5b  52                   PUSH DX
1018:1e5c  e8ab03               CALL 0x1018:220a
1018:1e5f  8946f8               MOV word ptr [BP + -0x8],AX
1018:1e62  8b46fa               MOV AX,word ptr [BP + -0x6]
1018:1e65  2b4606               SUB AX,word ptr [BP + 0x6]
1018:1e68  a3640c               MOV [0xc64],AX
1018:1e6b  c706620c0000         MOV word ptr [0xc62],0x0
1018:1e71  f646f804             TEST byte ptr [BP + -0x8],0x4
1018:1e75  7406                 JZ 0x1018:1e7d
1018:1e77  c706620c0002         MOV word ptr [0xc62],0x200
1018:1e7d  f646f802             TEST byte ptr [BP + -0x8],0x2
1018:1e81  7405                 JZ 0x1018:1e88
1018:1e83  800e620c01           OR byte ptr [0xc62],0x1
1018:1e88  f646f801             TEST byte ptr [BP + -0x8],0x1
1018:1e8c  7405                 JZ 0x1018:1e93
1018:1e8e  800e630c01           OR byte ptr [0xc63],0x1
1018:1e93  b8620c               MOV AX,0xc62
1018:1e96  8d66fe               LEA SP,[BP + -0x2]
1018:1e99  1f                   POP DS
1018:1e9a  5d                   POP BP
1018:1e9b  4d                   DEC BP
1018:1e9c  cb                   RETF
; undefined 1 bytes at 1018:1e9d

; ==== FUNCTION FUN_1018_1e9e entry=1018:1e9e sig=int __cdecl16far FUN_1018_1e9e(int param_1)
1018:1e9e  45                   INC BP
1018:1e9f  55                   PUSH BP
1018:1ea0  8bec                 MOV BP,SP
1018:1ea2  1e                   PUSH DS
1018:1ea3  83ec02               SUB SP,0x2
1018:1ea6  837e0600             CMP word ptr [BP + 0x6],0x0
1018:1eaa  7505                 JNZ 0x1018:1eb1
1018:1eac  c746060100           MOV word ptr [BP + 0x6],0x1
1018:1eb1  b8ffff               MOV AX,0xffff
1018:1eb4  50                   PUSH AX
1018:1eb5  9a34003010           CALLF 0x1030:0034
1018:1eba  b82000               MOV AX,0x20
1018:1ebd  50                   PUSH AX
1018:1ebe  ff7606               PUSH word ptr [BP + 0x6]
1018:1ec1  9a0c003010           CALLF 0x1030:000c
1018:1ec6  8946fc               MOV word ptr [BP + -0x4],AX
1018:1ec9  b8ffff               MOV AX,0xffff
1018:1ecc  50                   PUSH AX
1018:1ecd  9a38003010           CALLF 0x1030:0038
1018:1ed2  837efc00             CMP word ptr [BP + -0x4],0x0
1018:1ed6  7517                 JNZ 0x1018:1eef
1018:1ed8  a1d608               MOV AX,[0x8d6]
1018:1edb  0b06d408             OR AX,word ptr [0x8d4]
1018:1edf  740e                 JZ 0x1018:1eef
1018:1ee1  ff7606               PUSH word ptr [BP + 0x6]
1018:1ee4  ff1ed408             CALLF [0x8d4]
1018:1ee8  83c402               ADD SP,0x2
1018:1eeb  0bc0                 OR AX,AX
1018:1eed  75c2                 JNZ 0x1018:1eb1
1018:1eef  8b46fc               MOV AX,word ptr [BP + -0x4]
1018:1ef2  8d66fe               LEA SP,[BP + -0x2]
1018:1ef5  1f                   POP DS
1018:1ef6  5d                   POP BP
1018:1ef7  4d                   DEC BP
1018:1ef8  cb                   RETF
; undefined 537 bytes at 1018:1ef9

; ==== FUNCTION FUN_1018_2112 entry=1018:2112 sig=undefined __cdecl16near FUN_1018_2112(void)
1018:2112  bb461f               MOV BX,0x1f46
1018:2115  0bff                 OR DI,DI
1018:2117  7905                 JNS 0x1018:211e
1018:2119  bb0420               MOV BX,0x2004
1018:211c  f7df                 NEG DI
1018:211e  57                   PUSH DI
1018:211f  5f                   POP DI
1018:2120  83c346               ADD BX,0x46
1018:2123  0bff                 OR DI,DI
1018:2125  7427                 JZ 0x1018:214e
1018:2127  8bc7                 MOV AX,DI
1018:2129  d1ef                 SHR DI,0x1
1018:212b  d1ef                 SHR DI,0x1
1018:212d  d1ef                 SHR DI,0x1
1018:212f  57                   PUSH DI
1018:2130  83e007               AND AX,0x7
1018:2133  74ea                 JZ 0x1018:211f
1018:2135  53                   PUSH BX
1018:2136  d0e0                 SHL AL,0x1
1018:2138  8ae0                 MOV AH,AL
1018:213a  d0e0                 SHL AL,0x1
1018:213c  d0e0                 SHL AL,0x1
1018:213e  02c4                 ADD AL,AH
1018:2140  32e4                 XOR AH,AH
1018:2142  03d8                 ADD BX,AX
1018:2144  9b                   WAIT
1018:2145  2edb2f               FLD extended double ptr CS:[BX]
1018:2148  9b                   WAIT
1018:2149  dec9                 FMULP
1018:214b  5b                   POP BX
1018:214c  ebd1                 JMP 0x1018:211f
1018:214e  c3                   RET
; undefined 1 bytes at 1018:214f

; ==== FUNCTION FUN_1018_2150 entry=1018:2150 sig=uint * __stdcall16near FUN_1018_2150(uint * param_1, int param_2, byte * param_3)
1018:2150  55                   PUSH BP
1018:2151  8bec                 MOV BP,SP
1018:2153  83ec0c               SUB SP,0xc
1018:2156  56                   PUSH SI
1018:2157  57                   PUSH DI
1018:2158  8b4606               MOV AX,word ptr [BP + 0x6]
1018:215b  8946f4               MOV word ptr [BP + -0xc],AX
1018:215e  c47608               LES SI,[BP + 0x8]
1018:2161  33c0                 XOR AX,AX
1018:2163  8bf8                 MOV DI,AX
1018:2165  8bd8                 MOV BX,AX
1018:2167  8bc8                 MOV CX,AX
1018:2169  8bd0                 MOV DX,AX
1018:216b  268a14               MOV DL,byte ptr ES:[SI]
1018:216e  46                   INC SI
1018:216f  eb3a                 JMP 0x1018:21ab
1018:2171  897efe               MOV word ptr [BP + -0x2],DI
1018:2174  8946fc               MOV word ptr [BP + -0x4],AX
1018:2177  895efa               MOV word ptr [BP + -0x6],BX
1018:217a  894ef8               MOV word ptr [BP + -0x8],CX
1018:217d  8956f6               MOV word ptr [BP + -0xa],DX
1018:2180  e87b00               CALL 0x1018:21fe
1018:2183  e87800               CALL 0x1018:21fe
1018:2186  0356f6               ADD DX,word ptr [BP + -0xa]
1018:2189  134ef8               ADC CX,word ptr [BP + -0x8]
1018:218c  135efa               ADC BX,word ptr [BP + -0x6]
1018:218f  1346fc               ADC AX,word ptr [BP + -0x4]
1018:2192  137efe               ADC DI,word ptr [BP + -0x2]
1018:2195  e86600               CALL 0x1018:21fe
1018:2198  260214               ADD DL,byte ptr ES:[SI]
1018:219b  46                   INC SI
1018:219c  80d600               ADC DH,0x0
1018:219f  83d100               ADC CX,0x0
1018:21a2  83d300               ADC BX,0x0
1018:21a5  83d000               ADC AX,0x0
1018:21a8  83d700               ADC DI,0x0
1018:21ab  ff4ef4               DEC word ptr [BP + -0xc]
1018:21ae  75c1                 JNZ 0x1018:2171
1018:21b0  be4e40               MOV SI,0x404e
1018:21b3  eb0d                 JMP 0x1018:21c2
1018:21b5  8bf8                 MOV DI,AX
1018:21b7  8bc3                 MOV AX,BX
1018:21b9  8bd9                 MOV BX,CX
1018:21bb  8bca                 MOV CX,DX
1018:21bd  33d2                 XOR DX,DX
1018:21bf  83ee10               SUB SI,0x10
1018:21c2  0bff                 OR DI,DI
1018:21c4  74ef                 JZ 0x1018:21b5
1018:21c6  780f                 JS 0x1018:21d7
1018:21c8  d1e2                 SHL DX,0x1
1018:21ca  d1d1                 RCL CX,0x1
1018:21cc  d1d3                 RCL BX,0x1
1018:21ce  d1d0                 RCL AX,0x1
1018:21d0  d1d7                 RCL DI,0x1
1018:21d2  4e                   DEC SI
1018:21d3  0bff                 OR DI,DI
1018:21d5  79f1                 JNS 0x1018:21c8
1018:21d7  56                   PUSH SI
1018:21d8  8b7604               MOV SI,word ptr [BP + 0x4]
1018:21db  368f440a             POP word ptr SS:[SI + 0xa]
1018:21df  36897c08             MOV word ptr SS:[SI + 0x8],DI
1018:21e3  36894406             MOV word ptr SS:[SI + 0x6],AX
1018:21e7  36895c04             MOV word ptr SS:[SI + 0x4],BX
1018:21eb  36894c02             MOV word ptr SS:[SI + 0x2],CX
1018:21ef  368914               MOV word ptr SS:[SI],DX
1018:21f2  8bc6                 MOV AX,SI
1018:21f4  8cd2                 MOV DX,SS
1018:21f6  5f                   POP DI
1018:21f7  5e                   POP SI
1018:21f8  8be5                 MOV SP,BP
1018:21fa  5d                   POP BP
1018:21fb  c20800               RET 0x8

; ==== FUNCTION FUN_1018_21fe entry=1018:21fe sig=undefined4 __cdecl16near FUN_1018_21fe(void)
1018:21fe  d1e2                 SHL DX,0x1
1018:2200  d1d1                 RCL CX,0x1
1018:2202  d1d3                 RCL BX,0x1
1018:2204  d1d0                 RCL AX,0x1
1018:2206  d1d7                 RCL DI,0x1
1018:2208  c3                   RET
; undefined 1 bytes at 1018:2209

; ==== FUNCTION FUN_1018_220a entry=1018:220a sig=uint __stdcall16near FUN_1018_220a(int param_1, byte * param_2, undefined2 param_3, int * param_4, undefined2 param_5, double * param_6)
1018:220a  55                   PUSH BP
1018:220b  8bec                 MOV BP,SP
1018:220d  83ec0e               SUB SP,0xe
1018:2210  16                   PUSH SS
1018:2211  8d46f6               LEA AX,[BP + -0xa]
1018:2214  50                   PUSH AX
1018:2215  ff760c               PUSH word ptr [BP + 0xc]
1018:2218  ff760a               PUSH word ptr [BP + 0xa]
1018:221b  ff7608               PUSH word ptr [BP + 0x8]
1018:221e  ff7606               PUSH word ptr [BP + 0x6]
1018:2221  ff7604               PUSH word ptr [BP + 0x4]
1018:2224  e8aff9               CALL 0x1018:1bd6
1018:2227  9bd97ef2             FSTCW word ptr [BP + -0xe]
1018:222b  9b                   WAIT
1018:222c  db6ef6               FLD extended double ptr [BP + -0xa]
1018:222f  8b5ef2               MOV BX,word ptr [BP + -0xe]
1018:2232  83cb18               OR BX,0x18
1018:2235  895ef4               MOV word ptr [BP + -0xc],BX
1018:2238  9bdbe2               FCLEX
1018:223b  c45e0e               LES BX,[BP + 0xe]
1018:223e  9b                   WAIT
1018:223f  d96ef4               FLDCW word ptr [BP + -0xc]
1018:2242  9b                   WAIT
1018:2243  26dd1f               FSTP double ptr ES:[BX]
1018:2246  9bdd7ef4             FSTSW word ptr [BP + -0xc]
1018:224a  9bdbe2               FCLEX
1018:224d  9b                   WAIT
1018:224e  d96ef2               FLDCW word ptr [BP + -0xe]
1018:2251  0bc0                 OR AX,AX
1018:2253  7517                 JNZ 0x1018:226c
1018:2255  8b5ef4               MOV BX,word ptr [BP + -0xc]
1018:2258  33c0                 XOR AX,AX
1018:225a  f7c31800             TEST BX,0x18
1018:225e  740c                 JZ 0x1018:226c
1018:2260  b80200               MOV AX,0x2
1018:2263  f7c30800             TEST BX,0x8
1018:2267  7503                 JNZ 0x1018:226c
1018:2269  b80100               MOV AX,0x1
1018:226c  8be5                 MOV SP,BP
1018:226e  5d                   POP BP
1018:226f  c20e00               RET 0xe

; ==== FUNCTION WEP entry=1020:0000 sig=undefined2 __stdcall16far WEP(void)
1020:0000  8cd8                 MOV AX,DS
1020:0002  90                   NOP
1020:0003  45                   INC BP
1020:0004  55                   PUSH BP
1020:0005  8bec                 MOV BP,SP
1020:0007  1e                   PUSH DS
1020:0008  8ed8                 MOV AX,DS
1020:000a  8cd9                 MOV CX,DS
1020:000c  0f02c1               LAR AX,CX
1020:000f  751d                 JNZ 0x1020:002e
1020:0011  250080               AND AX,0x8000
1020:0014  7418                 JZ 0x1020:002e
1020:0016  a0a406               MOV AL,[0x6a4]
1020:0019  0ac0                 OR AL,AL
1020:001b  7411                 JZ 0x1020:002e
1020:001d  ff7606               PUSH word ptr [BP + 0x6]
1020:0020  9a3c002010           CALLF 0x1020:003c
1020:0025  50                   PUSH AX
1020:0026  9a52021810           CALLF 0x1018:0252
1020:002b  58                   POP AX
1020:002c  eb03                 JMP 0x1020:0031
1020:002e  b80100               MOV AX,0x1
1020:0031  83ed02               SUB BP,0x2
1020:0034  8be5                 MOV SP,BP
1020:0036  1f                   POP DS
1020:0037  5d                   POP BP
1020:0038  4d                   DEC BP
1020:0039  ca0200               RETF 0x2

; ==== FUNCTION FUN_1020_003c entry=1020:003c sig=undefined2 __stdcall16far FUN_1020_003c(void)
1020:003c  8cd8                 MOV AX,DS
1020:003e  90                   NOP
1020:003f  45                   INC BP
1020:0040  55                   PUSH BP
1020:0041  8bec                 MOV BP,SP
1020:0043  1e                   PUSH DS
1020:0044  8ed8                 MOV AX,DS
1020:0046  b80100               MOV AX,0x1
1020:0049  83ed02               SUB BP,0x2
1020:004c  8be5                 MOV SP,BP
1020:004e  1f                   POP DS
1020:004f  5d                   POP BP
1020:0050  4d                   DEC BP
1020:0051  ca0200               RETF 0x2
; undefined 16 bytes at 1028:0000
1028:0010  undefined2 0000h
1028:0012  ds "xobglu32.DLL"
1028:001f  ds "xobglu16.DLL"
1028:002c  ds "\n\rIn 16bit DllEntryPoint: thkThunkConnect16 ret FALSE"
1028:0062  ds "xobglu32.dll"
1028:006f  ds "xobglu16.dll"
1028:007c  ds "\n\rthkBack_Connect16 failed."
1028:0098  undefined2 0000h
1028:009a  ds "Found a master pointer at: %ld\r\n"
1028:00bb  ds "FAILED to find a free master pointer.\r\n"
1028:00e3  ds "Master Pointer is: 0x%lX\r\n"
1028:00fe  ds "FAILED to get a selector\r\n"
1028:0119  ds "AllocMasterPtr\r\n32-bit: 0x%lX -> 0x%lX"
1028:0140  ds "16-bit handle is: 0x%lX -> 0x%lX\r\n"
1028:0163  ds "  Got passed: 0x%lx\r\n  Returning: 0x%lX\r\n"
1028:018d  ds "XMethTable"
1028:0198  ds "Entered: xmem_New16\r\n"
1028:01ae  ds "Entered: xmem_Dispose16\r\n"
1028:01c8  ds "Entered: xmem_SetSize16\r\n"
1028:01e2  ds "Entered: xmem_GetSize16\r\n"
1028:01fc  ds "Entered: xmem_Lock16\r\n"
1028:0213  ds "32bit info: 0x%lX -> 0x%lX\r\n16bit info: %lX -> %lX\r\nBase: %lX\r\nLimit: %lX"
1028:025d  ds "Entered: xmem_Unlock16\r\n"
1028:0276  ds "Entered: xmem_Clone16\r\n"
1028:028e  ds "Entered: xmem_AppendPtr16\r\n"
1028:02aa  ds "Entered: xmem_Eqal16\r\n"
1028:02c1  ds "Entered: xmem_Copy16\r\n"
1028:02d8  ds "Entered: xmem_ZeroPtr16\r\n"
1028:02f2  ds "Entered: xstring_New16\r\n"
; undefined 124 bytes at 1028:030c
1028:0388  ds "Entered ThunkCallGeneral16\r\n"
1028:03a5  ds "Got a master Ptr for the instance data."
1028:03cd  ds "\r\nOut of Selectors.  Call failed."
1028:03ef  ds "Converting string ptr"
1028:0405  ds "Converting a handle"
1028:0419  ds "Handle Size: %ld"
1028:042a  ds "Failed to alloc a selector.\r\n"
1028:0448  ds "Not returning a handle.\r\n"
1028:0462  ds "Leaving ThunkCallGeneral16.\r\n"
1028:0480  ds "Entered ThunkCallFixed16\r\n"
1028:049b  ds "  32bitHandle: 0x%lX\r\n  16bitHandle: 0x%lX\r\n"
1028:04c8  ds "\r\nOut of Selectors.  Call failed."
1028:04ea  ds "Failed to alloc a selector.\r\n"
1028:0508  ds "Calling a procedure with no args.\n"
1028:052b  ds "Returning a Handle, and freeing the master ptr.\r\n"
1028:055d  ds "Not returning a handle.\r\n"
1028:0577  ds "Leaving ThunkCallFixed16.\r\n"
; undefined 262 bytes at 1028:0594
1028:069a  undefined2 0000h
1028:069c  undefined2 0000h
1028:069e  undefined2 0000h
1028:06a0  undefined2 0000h
1028:06a2  undefined2 0000h
1028:06a4  undefined1 00h
; undefined 67 bytes at 1028:06a5
1028:06e8  undefined2 0000h
1028:06ea  undefined2 0000h
1028:06ec  undefined2 0000h
; undefined 1 bytes at 1028:06ee
1028:06ef  undefined1 01h
; undefined 24 bytes at 1028:06f0
1028:0708  undefined2 0000h
1028:070a  undefined2 0000h
1028:070c  undefined2 0000h
; undefined 7 bytes at 1028:070e
1028:0715  undefined1 00h
; undefined 38 bytes at 1028:0716
1028:073c  undefined1 00h
; undefined 1 bytes at 1028:073d
1028:073e  undefined2 0000h
1028:0740  undefined1 00h
; undefined 265 bytes at 1028:0741
1028:084a  undefined1 06h
; undefined 6 bytes at 1028:084b
1028:0851  undefined1 06h
; undefined 6 bytes at 1028:0852
1028:0858  undefined1 05h
; undefined 5 bytes at 1028:0859
1028:085e  undefined1 05h
1028:085f  undefined1 31h
; undefined 4 bytes at 1028:0860
1028:0864  undefined2 0000h
1028:0866  undefined2 0000h
1028:0868  undefined2 0000h
1028:086a  undefined2 0000h
1028:086c  undefined1 00h
1028:086d  undefined1 00h
1028:086e  undefined1 00h
; undefined 1 bytes at 1028:086f
1028:0870  undefined2 0000h
1028:0872  undefined2 0000h
1028:0874  undefined1 00h
1028:0875  undefined1 00h
; undefined 18 bytes at 1028:0876
1028:0888  undefined2 1000h
1028:088a  undefined8 0000000000000000h
1028:0892  undefined2 0000h
; undefined 2 bytes at 1028:0894
1028:0896  undefined2 0000h
; undefined 41 bytes at 1028:0898
1028:08c1  undefined2 0000h
1028:08c3  undefined1 00h
; undefined 1 bytes at 1028:08c4
1028:08c5  undefined2 1332h
; undefined 13 bytes at 1028:08c7
1028:08d4  undefined2 0000h
1028:08d6  undefined2 0000h
; undefined 12 bytes at 1028:08d8
1028:08e4  undefined2 00ACh
1028:08e6  undefined2 1030h
1028:08e8  undefined2 0000h
1028:08ea  undefined2 0000h
; undefined 12 bytes at 1028:08ec
1028:08f8  undefined8 0000000000000000h
; undefined 8 bytes at 1028:0900
1028:0908  undefined2 0000h
1028:090a  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1028:0924
1028:0926  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1028:0945
1028:0947  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1028:0973
1028:0975  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 7 bytes at 1028:0996
1028:099d  ds "run-time error "
; undefined 2 bytes at 1028:09ad
1028:09af  ds "M6101: MATH\r\n- floating-point error: invalid\r\n"
; undefined 2 bytes at 1028:09de
1028:09e0  ds "M6102: MATH\r\n- floating-point error: denormal\r\n"
; undefined 2 bytes at 1028:0a10
1028:0a12  ds "M6103: MATH\r\n- floating-point error: divide by 0\r\n"
; undefined 2 bytes at 1028:0a45
1028:0a47  ds "M6104: MATH\r\n- floating-point error: overflow\r\n"
; undefined 2 bytes at 1028:0a77
1028:0a79  ds "M6105: MATH\r\n- floating-point error: underflow\r\n"
; undefined 2 bytes at 1028:0aaa
1028:0aac  ds "M6106: MATH\r\n- floating-point error: inexact\r\n"
; undefined 2 bytes at 1028:0adb
1028:0add  ds "M6107: MATH\r\n- floating-point error: unemulated\r\n"
; undefined 2 bytes at 1028:0b0f
1028:0b11  ds "M6108: MATH\r\n- floating-point error: square root\r\n"
; undefined 2 bytes at 1028:0b44
1028:0b46  ds "M6109: MATH\r\n- floating-point error: integer overflow\r\n"
; undefined 2 bytes at 1028:0b7e
1028:0b80  ds "M6110: MATH\r\n- floating-point error: stack overflow\r\n"
; undefined 2 bytes at 1028:0bb6
1028:0bb8  ds "M6111: MATH\r\n- floating-point error: stack underflow\r\n"
; undefined 2 bytes at 1028:0bef
1028:0bf1  ds "M6100: MATH\r\n- floating-point error: explicitly generated\r\n"
; undefined 2 bytes at 1028:0c2d
1028:0c2f  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 4 bytes at 1028:0c5c
1028:0c60  undefined2 0000h
1028:0c62  undefined1 00h
1028:0c63  undefined1 00h
1028:0c64  undefined2 0000h
; undefined 32794 bytes at 1028:0c66
1028:8c80  undefined2 0000h
1028:8c82  undefined2 0000h
1028:8c84  undefined2 0000h
1028:8c86  undefined2 0000h
1028:8c88  undefined2 0000h
; undefined 176 bytes at 1030:0000
