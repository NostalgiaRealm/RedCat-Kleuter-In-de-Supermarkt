; Ghidra listing for xobglu32.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
10000240  IMAGE_SECTION_HEADER 
10000268  IMAGE_SECTION_HEADER 
10000290  IMAGE_SECTION_HEADER 
; undefined 328 bytes at 100002b8

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined4 __stdcall FUN_10001000(undefined4 param_1, undefined4 param_2)
10001000  55                   PUSH EBP
10001001  8bec                 MOV EBP,ESP
10001003  83ec04               SUB ESP,0x4
10001006  53                   PUSH EBX
10001007  56                   PUSH ESI
10001008  57                   PUSH EDI
10001009  6804600010           PUSH 0x10006004
1000100e  ff1534810010         CALL dword ptr [0x10008134]
10001014  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001017  50                   PUSH EAX
10001018  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000101b  50                   PUSH EAX
1000101c  6824600010           PUSH 0x10006024
10001021  6834600010           PUSH 0x10006034
10001026  e881070000           CALL 0x100017ac
1000102b  85c0                 TEST EAX,EAX
1000102d  0f8512000000         JNZ 0x10001045
10001033  6844600010           PUSH 0x10006044
10001038  ff1534810010         CALL dword ptr [0x10008134]
1000103e  33c0                 XOR EAX,EAX
10001040  e993000000           JMP 0x100010d8
10001045  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001048  50                   PUSH EAX
10001049  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000104c  50                   PUSH EAX
1000104d  6878600010           PUSH 0x10006078
10001052  6888600010           PUSH 0x10006088
10001057  e810090000           CALL 0x1000196c
1000105c  85c0                 TEST EAX,EAX
1000105e  0f8517000000         JNZ 0x1000107b
10001064  6898600010           PUSH 0x10006098
10001069  ff1534810010         CALL dword ptr [0x10008134]
1000106f  33c0                 XOR EAX,EAX
10001071  e962000000           JMP 0x100010d8
; undefined 5 bytes at 10001076
1000107b  68c0600010           PUSH 0x100060c0
10001080  ff1534810010         CALL dword ptr [0x10008134]
10001086  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001089  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000108c  e919000000           JMP 0x100010aa
switchD_100010b7::caseD_1:
10001091  e938000000           JMP 0x100010ce
switchD_100010b7::caseD_0:
10001096  e933000000           JMP 0x100010ce
switchD_100010b7::caseD_2:
1000109b  e92e000000           JMP 0x100010ce
switchD_100010b7::caseD_3:
100010a0  e929000000           JMP 0x100010ce
; undefined 5 bytes at 100010a5
100010aa  837dfc03             CMP dword ptr [EBP + -0x4],0x3
100010ae  0f871a000000         JA 0x100010ce
100010b4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
switchD_100010b7::switchD:
100010b7  ff2485be100010       JMP dword ptr [EAX*0x4 + 0x100010be]
switchD_100010b7::switchdataD_100010be:
100010be  addr 10001096
100010c2  addr 10001091
100010c6  addr 1000109b
100010ca  addr 100010a0
switchD_100010b7::default:
100010ce  b801000000           MOV EAX,0x1
100010d3  e900000000           JMP 0x100010d8
100010d8  5f                   POP EDI
100010d9  5e                   POP ESI
100010da  5b                   POP EBX
100010db  c9                   LEAVE
100010dc  c20c00               RET 0xc

; ==== FUNCTION MyLoadLibrary32 entry=100010df sig=undefined __stdcall MyLoadLibrary32(void)
100010df  55                   PUSH EBP
100010e0  8bec                 MOV EBP,ESP
100010e2  53                   PUSH EBX
100010e3  56                   PUSH ESI
100010e4  57                   PUSH EDI
100010e5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100010e8  50                   PUSH EAX
100010e9  e8e7060000           CALL 0x100017d5
100010ee  e900000000           JMP 0x100010f3
100010f3  5f                   POP EDI
100010f4  5e                   POP ESI
100010f5  5b                   POP EBX
100010f6  c9                   LEAVE
100010f7  c20400               RET 0x4

; ==== FUNCTION ThunkFreeLibrary32 entry=100010fa sig=undefined __stdcall ThunkFreeLibrary32(void)
100010fa  55                   PUSH EBP
100010fb  8bec                 MOV EBP,ESP
100010fd  53                   PUSH EBX
100010fe  56                   PUSH ESI
100010ff  57                   PUSH EDI
10001100  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001103  50                   PUSH EAX
10001104  e8ea060000           CALL 0x100017f3
10001109  e900000000           JMP 0x1000110e
1000110e  5f                   POP EDI
1000110f  5e                   POP ESI
10001110  5b                   POP EBX
10001111  c9                   LEAVE
10001112  c20400               RET 0x4

; ==== FUNCTION ThunkGetXMethResource32 entry=10001115 sig=undefined __stdcall ThunkGetXMethResource32(void)
10001115  55                   PUSH EBP
10001116  8bec                 MOV EBP,ESP
10001118  53                   PUSH EBX
10001119  56                   PUSH ESI
1000111a  57                   PUSH EDI
1000111b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000111e  50                   PUSH EAX
1000111f  e8e6060000           CALL 0x1000180a
10001124  e900000000           JMP 0x10001129
10001129  5f                   POP EDI
1000112a  5e                   POP ESI
1000112b  5b                   POP EBX
1000112c  c9                   LEAVE
1000112d  c20400               RET 0x4

; ==== FUNCTION ThunkGetXMethSize32 entry=10001130 sig=undefined __stdcall ThunkGetXMethSize32(void)
10001130  55                   PUSH EBP
10001131  8bec                 MOV EBP,ESP
10001133  53                   PUSH EBX
10001134  56                   PUSH ESI
10001135  57                   PUSH EDI
10001136  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001139  50                   PUSH EAX
1000113a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000113d  50                   PUSH EAX
1000113e  e8e1060000           CALL 0x10001824
10001143  e900000000           JMP 0x10001148
10001148  5f                   POP EDI
10001149  5e                   POP ESI
1000114a  5b                   POP EBX
1000114b  c9                   LEAVE
1000114c  c20800               RET 0x8

; ==== FUNCTION ThunkGetXMethHandle32 entry=1000114f sig=undefined __stdcall ThunkGetXMethHandle32(void)
1000114f  55                   PUSH EBP
10001150  8bec                 MOV EBP,ESP
10001152  53                   PUSH EBX
10001153  56                   PUSH ESI
10001154  57                   PUSH EDI
10001155  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001158  50                   PUSH EAX
10001159  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000115c  50                   PUSH EAX
1000115d  e8e4060000           CALL 0x10001846
10001162  e900000000           JMP 0x10001167
10001167  5f                   POP EDI
10001168  5e                   POP ESI
10001169  5b                   POP EBX
1000116a  c9                   LEAVE
1000116b  c20800               RET 0x8

; ==== FUNCTION ThunkGetXMethData32 entry=1000116e sig=undefined __stdcall ThunkGetXMethData32(undefined2 param_1)
1000116e  55                   PUSH EBP
1000116f  8bec                 MOV EBP,ESP
10001171  53                   PUSH EBX
10001172  56                   PUSH ESI
10001173  57                   PUSH EDI
10001174  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001177  50                   PUSH EAX
10001178  e8e7060000           CALL 0x10001864
1000117d  e900000000           JMP 0x10001182
10001182  5f                   POP EDI
10001183  5e                   POP ESI
10001184  5b                   POP EBX
10001185  c9                   LEAVE
10001186  c20400               RET 0x4

; ==== FUNCTION ThunkFreeXMethHandle32 entry=10001189 sig=undefined __stdcall ThunkFreeXMethHandle32(void)
10001189  55                   PUSH EBP
1000118a  8bec                 MOV EBP,ESP
1000118c  53                   PUSH EBX
1000118d  56                   PUSH ESI
1000118e  57                   PUSH EDI
1000118f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001192  50                   PUSH EAX
10001193  e8ec060000           CALL 0x10001884
10001198  e900000000           JMP 0x1000119d
1000119d  5f                   POP EDI
1000119e  5e                   POP ESI
1000119f  5b                   POP EBX
100011a0  c9                   LEAVE
100011a1  c20400               RET 0x4

; ==== FUNCTION ThunkGetXObjectProcAddress32 entry=100011a4 sig=undefined __stdcall ThunkGetXObjectProcAddress32(undefined2 param_1)
100011a4  55                   PUSH EBP
100011a5  8bec                 MOV EBP,ESP
100011a7  53                   PUSH EBX
100011a8  56                   PUSH ESI
100011a9  57                   PUSH EDI
100011aa  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100011ad  50                   PUSH EAX
100011ae  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100011b1  50                   PUSH EAX
100011b2  e8e4060000           CALL 0x1000189b
100011b7  e900000000           JMP 0x100011bc
100011bc  5f                   POP EDI
100011bd  5e                   POP ESI
100011be  5b                   POP EBX
100011bf  c9                   LEAVE
100011c0  c20800               RET 0x8

; ==== FUNCTION ThunkCallFixed32 entry=100011c3 sig=uint __stdcall ThunkCallFixed32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
100011c3  55                   PUSH EBP
100011c4  8bec                 MOV EBP,ESP
100011c6  83ec08               SUB ESP,0x8
100011c9  53                   PUSH EBX
100011ca  56                   PUSH ESI
100011cb  57                   PUSH EDI
100011cc  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100011d3  a100600010           MOV EAX,[0x10006000]
100011d8  8945f8               MOV dword ptr [EBP + -0x8],EAX
100011db  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100011de  a300600010           MOV [0x10006000],EAX
100011e3  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
100011e6  50                   PUSH EAX
100011e7  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100011ea  50                   PUSH EAX
100011eb  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100011ee  50                   PUSH EAX
100011ef  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100011f2  50                   PUSH EAX
100011f3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100011f6  50                   PUSH EAX
100011f7  e8cc060000           CALL 0x100018c8
100011fc  8945fc               MOV dword ptr [EBP + -0x4],EAX
100011ff  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001202  a300600010           MOV [0x10006000],EAX
10001207  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000120a  e900000000           JMP 0x1000120f
1000120f  5f                   POP EDI
10001210  5e                   POP ESI
10001211  5b                   POP EBX
10001212  c9                   LEAVE
10001213  c21800               RET 0x18

; ==== FUNCTION ThunkCallGeneral32 entry=10001216 sig=undefined4 __stdcall ThunkCallGeneral32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10001216  55                   PUSH EBP
10001217  8bec                 MOV EBP,ESP
10001219  83ec04               SUB ESP,0x4
1000121c  53                   PUSH EBX
1000121d  56                   PUSH ESI
1000121e  57                   PUSH EDI
1000121f  a100600010           MOV EAX,[0x10006000]
10001224  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001227  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000122a  a300600010           MOV [0x10006000],EAX
1000122f  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10001232  50                   PUSH EAX
10001233  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10001236  50                   PUSH EAX
10001237  8b4514               MOV EAX,dword ptr [EBP + 0x14]
1000123a  50                   PUSH EAX
1000123b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000123e  50                   PUSH EAX
1000123f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001242  50                   PUSH EAX
10001243  e87c060000           CALL 0x100018c4
10001248  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000124b  a300600010           MOV [0x10006000],EAX
10001250  33c0                 XOR EAX,EAX
10001252  e900000000           JMP 0x10001257
10001257  5f                   POP EDI
10001258  5e                   POP ESI
10001259  5b                   POP EBX
1000125a  c9                   LEAVE
1000125b  c21800               RET 0x18

; ==== FUNCTION xxobj_Dispose32 entry=1000125e sig=uint __stdcall xxobj_Dispose32(undefined4 param_1)
1000125e  55                   PUSH EBP
1000125f  8bec                 MOV EBP,ESP
10001261  53                   PUSH EBX
10001262  56                   PUSH ESI
10001263  57                   PUSH EDI
10001264  833d0060001000       CMP dword ptr [0x10006000],0x0
1000126b  0f840f000000         JZ 0x10001280
10001271  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001274  50                   PUSH EAX
10001275  a100600010           MOV EAX,[0x10006000]
1000127a  ff5004               CALL dword ptr [EAX + 0x4]
1000127d  83c404               ADD ESP,0x4
10001280  6633c0               XOR AX,AX
10001283  e900000000           JMP 0x10001288
10001288  5f                   POP EDI
10001289  5e                   POP ESI
1000128a  5b                   POP EBX
1000128b  c9                   LEAVE
1000128c  c20400               RET 0x4

; ==== FUNCTION xmem_New32 entry=1000128f sig=undefined4 __stdcall xmem_New32(undefined4 param_1, undefined4 param_2)
1000128f  55                   PUSH EBP
10001290  8bec                 MOV EBP,ESP
10001292  53                   PUSH EBX
10001293  56                   PUSH ESI
10001294  57                   PUSH EDI
10001295  833d0060001000       CMP dword ptr [0x10006000],0x0
1000129c  0f8418000000         JZ 0x100012ba
100012a2  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100012a5  50                   PUSH EAX
100012a6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100012a9  50                   PUSH EAX
100012aa  a100600010           MOV EAX,[0x10006000]
100012af  ff5008               CALL dword ptr [EAX + 0x8]
100012b2  83c408               ADD ESP,0x8
100012b5  e907000000           JMP 0x100012c1
100012ba  33c0                 XOR EAX,EAX
100012bc  e900000000           JMP 0x100012c1
100012c1  5f                   POP EDI
100012c2  5e                   POP ESI
100012c3  5b                   POP EBX
100012c4  c9                   LEAVE
100012c5  c20800               RET 0x8

; ==== FUNCTION xmem_Dispose32 entry=100012c8 sig=uint __stdcall xmem_Dispose32(undefined4 param_1)
100012c8  55                   PUSH EBP
100012c9  8bec                 MOV EBP,ESP
100012cb  53                   PUSH EBX
100012cc  56                   PUSH ESI
100012cd  57                   PUSH EDI
100012ce  833d0060001000       CMP dword ptr [0x10006000],0x0
100012d5  0f840f000000         JZ 0x100012ea
100012db  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100012de  50                   PUSH EAX
100012df  a100600010           MOV EAX,[0x10006000]
100012e4  ff500c               CALL dword ptr [EAX + 0xc]
100012e7  83c404               ADD ESP,0x4
100012ea  6633c0               XOR AX,AX
100012ed  e900000000           JMP 0x100012f2
100012f2  5f                   POP EDI
100012f3  5e                   POP ESI
100012f4  5b                   POP EBX
100012f5  c9                   LEAVE
100012f6  c20400               RET 0x4

; ==== FUNCTION xmem_SetSize32 entry=100012f9 sig=undefined4 __stdcall xmem_SetSize32(undefined4 param_1, undefined4 param_2)
100012f9  55                   PUSH EBP
100012fa  8bec                 MOV EBP,ESP
100012fc  53                   PUSH EBX
100012fd  56                   PUSH ESI
100012fe  57                   PUSH EDI
100012ff  833d0060001000       CMP dword ptr [0x10006000],0x0
10001306  0f8418000000         JZ 0x10001324
1000130c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000130f  50                   PUSH EAX
10001310  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001313  50                   PUSH EAX
10001314  a100600010           MOV EAX,[0x10006000]
10001319  ff5010               CALL dword ptr [EAX + 0x10]
1000131c  83c408               ADD ESP,0x8
1000131f  e907000000           JMP 0x1000132b
10001324  33c0                 XOR EAX,EAX
10001326  e900000000           JMP 0x1000132b
1000132b  5f                   POP EDI
1000132c  5e                   POP ESI
1000132d  5b                   POP EBX
1000132e  c9                   LEAVE
1000132f  c20800               RET 0x8

; ==== FUNCTION xmem_GetSize32 entry=10001332 sig=undefined4 __stdcall xmem_GetSize32(undefined4 param_1)
10001332  55                   PUSH EBP
10001333  8bec                 MOV EBP,ESP
10001335  53                   PUSH EBX
10001336  56                   PUSH ESI
10001337  57                   PUSH EDI
10001338  833d0060001000       CMP dword ptr [0x10006000],0x0
1000133f  0f8414000000         JZ 0x10001359
10001345  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001348  50                   PUSH EAX
10001349  a100600010           MOV EAX,[0x10006000]
1000134e  ff5014               CALL dword ptr [EAX + 0x14]
10001351  83c404               ADD ESP,0x4
10001354  e907000000           JMP 0x10001360
10001359  33c0                 XOR EAX,EAX
1000135b  e900000000           JMP 0x10001360
10001360  5f                   POP EDI
10001361  5e                   POP ESI
10001362  5b                   POP EBX
10001363  c9                   LEAVE
10001364  c20400               RET 0x4

; ==== FUNCTION xmem_Lock32 entry=10001367 sig=undefined4 __stdcall xmem_Lock32(undefined4 param_1)
10001367  55                   PUSH EBP
10001368  8bec                 MOV EBP,ESP
1000136a  53                   PUSH EBX
1000136b  56                   PUSH ESI
1000136c  57                   PUSH EDI
1000136d  833d0060001000       CMP dword ptr [0x10006000],0x0
10001374  0f8414000000         JZ 0x1000138e
1000137a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000137d  50                   PUSH EAX
1000137e  a100600010           MOV EAX,[0x10006000]
10001383  ff5018               CALL dword ptr [EAX + 0x18]
10001386  83c404               ADD ESP,0x4
10001389  e907000000           JMP 0x10001395
1000138e  33c0                 XOR EAX,EAX
10001390  e900000000           JMP 0x10001395
10001395  5f                   POP EDI
10001396  5e                   POP ESI
10001397  5b                   POP EBX
10001398  c9                   LEAVE
10001399  c20400               RET 0x4

; ==== FUNCTION xmem_Unlock32 entry=1000139c sig=uint __stdcall xmem_Unlock32(undefined4 param_1)
1000139c  55                   PUSH EBP
1000139d  8bec                 MOV EBP,ESP
1000139f  53                   PUSH EBX
100013a0  56                   PUSH ESI
100013a1  57                   PUSH EDI
100013a2  833d0060001000       CMP dword ptr [0x10006000],0x0
100013a9  0f840f000000         JZ 0x100013be
100013af  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100013b2  50                   PUSH EAX
100013b3  a100600010           MOV EAX,[0x10006000]
100013b8  ff501c               CALL dword ptr [EAX + 0x1c]
100013bb  83c404               ADD ESP,0x4
100013be  6633c0               XOR AX,AX
100013c1  e900000000           JMP 0x100013c6
100013c6  5f                   POP EDI
100013c7  5e                   POP ESI
100013c8  5b                   POP EBX
100013c9  c9                   LEAVE
100013ca  c20400               RET 0x4

; ==== FUNCTION xmem_Clone32 entry=100013cd sig=undefined4 __stdcall xmem_Clone32(undefined4 param_1)
100013cd  55                   PUSH EBP
100013ce  8bec                 MOV EBP,ESP
100013d0  53                   PUSH EBX
100013d1  56                   PUSH ESI
100013d2  57                   PUSH EDI
100013d3  833d0060001000       CMP dword ptr [0x10006000],0x0
100013da  0f8414000000         JZ 0x100013f4
100013e0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100013e3  50                   PUSH EAX
100013e4  a100600010           MOV EAX,[0x10006000]
100013e9  ff5020               CALL dword ptr [EAX + 0x20]
100013ec  83c404               ADD ESP,0x4
100013ef  e907000000           JMP 0x100013fb
100013f4  33c0                 XOR EAX,EAX
100013f6  e900000000           JMP 0x100013fb
100013fb  5f                   POP EDI
100013fc  5e                   POP ESI
100013fd  5b                   POP EBX
100013fe  c9                   LEAVE
100013ff  c20400               RET 0x4

; ==== FUNCTION xmem_AppendPtr32 entry=10001402 sig=undefined4 __stdcall xmem_AppendPtr32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10001402  55                   PUSH EBP
10001403  8bec                 MOV EBP,ESP
10001405  53                   PUSH EBX
10001406  56                   PUSH ESI
10001407  57                   PUSH EDI
10001408  833d0060001000       CMP dword ptr [0x10006000],0x0
1000140f  0f841c000000         JZ 0x10001431
10001415  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10001418  50                   PUSH EAX
10001419  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000141c  50                   PUSH EAX
1000141d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001420  50                   PUSH EAX
10001421  a100600010           MOV EAX,[0x10006000]
10001426  ff5024               CALL dword ptr [EAX + 0x24]
10001429  83c40c               ADD ESP,0xc
1000142c  e907000000           JMP 0x10001438
10001431  33c0                 XOR EAX,EAX
10001433  e900000000           JMP 0x10001438
10001438  5f                   POP EDI
10001439  5e                   POP ESI
1000143a  5b                   POP EBX
1000143b  c9                   LEAVE
1000143c  c20c00               RET 0xc

; ==== FUNCTION xmem_Equal32 entry=1000143f sig=undefined4 __stdcall xmem_Equal32(undefined4 param_1, undefined4 param_2)
1000143f  55                   PUSH EBP
10001440  8bec                 MOV EBP,ESP
10001442  53                   PUSH EBX
10001443  56                   PUSH ESI
10001444  57                   PUSH EDI
10001445  833d0060001000       CMP dword ptr [0x10006000],0x0
1000144c  0f8418000000         JZ 0x1000146a
10001452  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001455  50                   PUSH EAX
10001456  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001459  50                   PUSH EAX
1000145a  a100600010           MOV EAX,[0x10006000]
1000145f  ff5028               CALL dword ptr [EAX + 0x28]
10001462  83c408               ADD ESP,0x8
10001465  e907000000           JMP 0x10001471
1000146a  33c0                 XOR EAX,EAX
1000146c  e900000000           JMP 0x10001471
10001471  5f                   POP EDI
10001472  5e                   POP ESI
10001473  5b                   POP EBX
10001474  c9                   LEAVE
10001475  c20800               RET 0x8

; ==== FUNCTION xmem_Copy32 entry=10001478 sig=uint __stdcall xmem_Copy32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10001478  55                   PUSH EBP
10001479  8bec                 MOV EBP,ESP
1000147b  53                   PUSH EBX
1000147c  56                   PUSH ESI
1000147d  57                   PUSH EDI
1000147e  833d0060001000       CMP dword ptr [0x10006000],0x0
10001485  0f8417000000         JZ 0x100014a2
1000148b  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000148e  50                   PUSH EAX
1000148f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001492  50                   PUSH EAX
10001493  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001496  50                   PUSH EAX
10001497  a100600010           MOV EAX,[0x10006000]
1000149c  ff502c               CALL dword ptr [EAX + 0x2c]
1000149f  83c40c               ADD ESP,0xc
100014a2  6633c0               XOR AX,AX
100014a5  e900000000           JMP 0x100014aa
100014aa  5f                   POP EDI
100014ab  5e                   POP ESI
100014ac  5b                   POP EBX
100014ad  c9                   LEAVE
100014ae  c20c00               RET 0xc

; ==== FUNCTION xmem_ZeroPtr32 entry=100014b1 sig=uint __stdcall xmem_ZeroPtr32(undefined4 param_1, undefined4 param_2)
100014b1  55                   PUSH EBP
100014b2  8bec                 MOV EBP,ESP
100014b4  53                   PUSH EBX
100014b5  56                   PUSH ESI
100014b6  57                   PUSH EDI
100014b7  833d0060001000       CMP dword ptr [0x10006000],0x0
100014be  0f8413000000         JZ 0x100014d7
100014c4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100014c7  50                   PUSH EAX
100014c8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100014cb  50                   PUSH EAX
100014cc  a100600010           MOV EAX,[0x10006000]
100014d1  ff5030               CALL dword ptr [EAX + 0x30]
100014d4  83c408               ADD ESP,0x8
100014d7  6633c0               XOR AX,AX
100014da  e900000000           JMP 0x100014df
100014df  5f                   POP EDI
100014e0  5e                   POP ESI
100014e1  5b                   POP EBX
100014e2  c9                   LEAVE
100014e3  c20800               RET 0x8

; ==== FUNCTION xstring_New32 entry=100014e6 sig=undefined4 __stdcall xstring_New32(undefined4 param_1)
100014e6  55                   PUSH EBP
100014e7  8bec                 MOV EBP,ESP
100014e9  53                   PUSH EBX
100014ea  56                   PUSH ESI
100014eb  57                   PUSH EDI
100014ec  833d0060001000       CMP dword ptr [0x10006000],0x0
100014f3  0f8414000000         JZ 0x1000150d
100014f9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100014fc  50                   PUSH EAX
100014fd  a100600010           MOV EAX,[0x10006000]
10001502  ff5034               CALL dword ptr [EAX + 0x34]
10001505  83c404               ADD ESP,0x4
10001508  e907000000           JMP 0x10001514
1000150d  33c0                 XOR EAX,EAX
1000150f  e900000000           JMP 0x10001514
10001514  5f                   POP EDI
10001515  5e                   POP ESI
10001516  5b                   POP EBX
10001517  c9                   LEAVE
10001518  c20400               RET 0x4

; ==== FUNCTION xShowMsg32 entry=1000151b sig=uint __stdcall xShowMsg32(undefined4 param_1)
1000151b  55                   PUSH EBP
1000151c  8bec                 MOV EBP,ESP
1000151e  53                   PUSH EBX
1000151f  56                   PUSH ESI
10001520  57                   PUSH EDI
10001521  833d0060001000       CMP dword ptr [0x10006000],0x0
10001528  0f840f000000         JZ 0x1000153d
1000152e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001531  50                   PUSH EAX
10001532  a100600010           MOV EAX,[0x10006000]
10001537  ff5038               CALL dword ptr [EAX + 0x38]
1000153a  83c404               ADD ESP,0x4
1000153d  6633c0               XOR AX,AX
10001540  e900000000           JMP 0x10001545
10001545  5f                   POP EDI
10001546  5e                   POP ESI
10001547  5b                   POP EBX
10001548  c9                   LEAVE
10001549  c20400               RET 0x4

; ==== FUNCTION xgetStageWindow32 entry=1000154c sig=undefined4 __stdcall xgetStageWindow32(void)
1000154c  55                   PUSH EBP
1000154d  8bec                 MOV EBP,ESP
1000154f  53                   PUSH EBX
10001550  56                   PUSH ESI
10001551  57                   PUSH EDI
10001552  833d0060001000       CMP dword ptr [0x10006000],0x0
10001559  0f840d000000         JZ 0x1000156c
1000155f  a100600010           MOV EAX,[0x10006000]
10001564  ff503c               CALL dword ptr [EAX + 0x3c]
10001567  e907000000           JMP 0x10001573
1000156c  33c0                 XOR EAX,EAX
1000156e  e900000000           JMP 0x10001573
10001573  5f                   POP EDI
10001574  5e                   POP ESI
10001575  5b                   POP EBX
10001576  c9                   LEAVE
10001577  c3                   RET

; ==== FUNCTION xfileDlg_SaveAs32 entry=10001578 sig=undefined4 __stdcall xfileDlg_SaveAs32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10001578  55                   PUSH EBP
10001579  8bec                 MOV EBP,ESP
1000157b  53                   PUSH EBX
1000157c  56                   PUSH ESI
1000157d  57                   PUSH EDI
1000157e  833d0060001000       CMP dword ptr [0x10006000],0x0
10001585  0f841c000000         JZ 0x100015a7
1000158b  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000158e  50                   PUSH EAX
1000158f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001592  50                   PUSH EAX
10001593  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001596  50                   PUSH EAX
10001597  a100600010           MOV EAX,[0x10006000]
1000159c  ff5048               CALL dword ptr [EAX + 0x48]
1000159f  83c40c               ADD ESP,0xc
100015a2  e907000000           JMP 0x100015ae
100015a7  33c0                 XOR EAX,EAX
100015a9  e900000000           JMP 0x100015ae
100015ae  5f                   POP EDI
100015af  5e                   POP ESI
100015b0  5b                   POP EBX
100015b1  c9                   LEAVE
100015b2  c20c00               RET 0xc

; ==== FUNCTION xfileDlg_Open32 entry=100015b5 sig=undefined4 __stdcall xfileDlg_Open32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
100015b5  55                   PUSH EBP
100015b6  8bec                 MOV EBP,ESP
100015b8  53                   PUSH EBX
100015b9  56                   PUSH ESI
100015ba  57                   PUSH EDI
100015bb  833d0060001000       CMP dword ptr [0x10006000],0x0
100015c2  0f841c000000         JZ 0x100015e4
100015c8  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100015cb  50                   PUSH EAX
100015cc  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100015cf  50                   PUSH EAX
100015d0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100015d3  50                   PUSH EAX
100015d4  a100600010           MOV EAX,[0x10006000]
100015d9  ff504c               CALL dword ptr [EAX + 0x4c]
100015dc  83c40c               ADD ESP,0xc
100015df  e907000000           JMP 0x100015eb
100015e4  33c0                 XOR EAX,EAX
100015e6  e900000000           JMP 0x100015eb
100015eb  5f                   POP EDI
100015ec  5e                   POP ESI
100015ed  5b                   POP EBX
100015ee  c9                   LEAVE
100015ef  c20c00               RET 0xc

; ==== FUNCTION xConvertMACToDosPath32 entry=100015f2 sig=uint __stdcall xConvertMACToDosPath32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
100015f2  55                   PUSH EBP
100015f3  8bec                 MOV EBP,ESP
100015f5  53                   PUSH EBX
100015f6  56                   PUSH ESI
100015f7  57                   PUSH EDI
100015f8  833d0060001000       CMP dword ptr [0x10006000],0x0
100015ff  0f8417000000         JZ 0x1000161c
10001605  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10001608  50                   PUSH EAX
10001609  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000160c  50                   PUSH EAX
1000160d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001610  50                   PUSH EAX
10001611  a100600010           MOV EAX,[0x10006000]
10001616  ff5050               CALL dword ptr [EAX + 0x50]
10001619  83c40c               ADD ESP,0xc
1000161c  6633c0               XOR AX,AX
1000161f  e900000000           JMP 0x10001624
10001624  5f                   POP EDI
10001625  5e                   POP ESI
10001626  5b                   POP EBX
10001627  c9                   LEAVE
10001628  c20c00               RET 0xc

; ==== FUNCTION xGetLingoGlobal32 entry=1000162b sig=undefined4 __stdcall xGetLingoGlobal32(undefined4 param_1)
1000162b  55                   PUSH EBP
1000162c  8bec                 MOV EBP,ESP
1000162e  53                   PUSH EBX
1000162f  56                   PUSH ESI
10001630  57                   PUSH EDI
10001631  833d0060001000       CMP dword ptr [0x10006000],0x0
10001638  0f8414000000         JZ 0x10001652
1000163e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001641  50                   PUSH EAX
10001642  a100600010           MOV EAX,[0x10006000]
10001647  ff5058               CALL dword ptr [EAX + 0x58]
1000164a  83c404               ADD ESP,0x4
1000164d  e907000000           JMP 0x10001659
10001652  33c0                 XOR EAX,EAX
10001654  e900000000           JMP 0x10001659
10001659  5f                   POP EDI
1000165a  5e                   POP ESI
1000165b  5b                   POP EBX
1000165c  c9                   LEAVE
1000165d  c20400               RET 0x4

; ==== FUNCTION xSetLingoGlobal32 entry=10001660 sig=uint __stdcall xSetLingoGlobal32(undefined4 param_1, undefined4 param_2)
10001660  55                   PUSH EBP
10001661  8bec                 MOV EBP,ESP
10001663  53                   PUSH EBX
10001664  56                   PUSH ESI
10001665  57                   PUSH EDI
10001666  833d0060001000       CMP dword ptr [0x10006000],0x0
1000166d  0f8413000000         JZ 0x10001686
10001673  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001676  50                   PUSH EAX
10001677  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000167a  50                   PUSH EAX
1000167b  a100600010           MOV EAX,[0x10006000]
10001680  ff505c               CALL dword ptr [EAX + 0x5c]
10001683  83c408               ADD ESP,0x8
10001686  6633c0               XOR AX,AX
10001689  e900000000           JMP 0x1000168e
1000168e  5f                   POP EDI
1000168f  5e                   POP ESI
10001690  5b                   POP EBX
10001691  c9                   LEAVE
10001692  c20800               RET 0x8

; ==== FUNCTION xConvertSymbolToStr32 entry=10001695 sig=uint __stdcall xConvertSymbolToStr32(undefined4 param_1, undefined4 param_2)
10001695  55                   PUSH EBP
10001696  8bec                 MOV EBP,ESP
10001698  53                   PUSH EBX
10001699  56                   PUSH ESI
1000169a  57                   PUSH EDI
1000169b  833d0060001000       CMP dword ptr [0x10006000],0x0
100016a2  0f8413000000         JZ 0x100016bb
100016a8  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100016ab  50                   PUSH EAX
100016ac  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100016af  50                   PUSH EAX
100016b0  a100600010           MOV EAX,[0x10006000]
100016b5  ff5060               CALL dword ptr [EAX + 0x60]
100016b8  83c408               ADD ESP,0x8
100016bb  6633c0               XOR AX,AX
100016be  e900000000           JMP 0x100016c3
100016c3  5f                   POP EDI
100016c4  5e                   POP ESI
100016c5  5b                   POP EBX
100016c6  c9                   LEAVE
100016c7  c20800               RET 0x8

; ==== FUNCTION xConvertStrToSymbol32 entry=100016ca sig=undefined4 __stdcall xConvertStrToSymbol32(undefined4 param_1)
100016ca  55                   PUSH EBP
100016cb  8bec                 MOV EBP,ESP
100016cd  53                   PUSH EBX
100016ce  56                   PUSH ESI
100016cf  57                   PUSH EDI
100016d0  833d0060001000       CMP dword ptr [0x10006000],0x0
100016d7  0f8414000000         JZ 0x100016f1
100016dd  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100016e0  50                   PUSH EAX
100016e1  a100600010           MOV EAX,[0x10006000]
100016e6  ff5064               CALL dword ptr [EAX + 0x64]
100016e9  83c404               ADD ESP,0x4
100016ec  e907000000           JMP 0x100016f8
100016f1  33c0                 XOR EAX,EAX
100016f3  e900000000           JMP 0x100016f8
100016f8  5f                   POP EDI
100016f9  5e                   POP ESI
100016fa  5b                   POP EBX
100016fb  c9                   LEAVE
100016fc  c20400               RET 0x4

; ==== FUNCTION xSendPerform32 entry=100016ff sig=uint __stdcall xSendPerform32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
100016ff  55                   PUSH EBP
10001700  8bec                 MOV EBP,ESP
10001702  53                   PUSH EBX
10001703  56                   PUSH ESI
10001704  57                   PUSH EDI
10001705  833d0060001000       CMP dword ptr [0x10006000],0x0
1000170c  0f8417000000         JZ 0x10001729
10001712  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10001715  50                   PUSH EAX
10001716  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001719  50                   PUSH EAX
1000171a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000171d  50                   PUSH EAX
1000171e  a100600010           MOV EAX,[0x10006000]
10001723  ff5068               CALL dword ptr [EAX + 0x68]
10001726  83c40c               ADD ESP,0xc
10001729  6633c0               XOR AX,AX
1000172c  e900000000           JMP 0x10001731
10001731  5f                   POP EDI
10001732  5e                   POP ESI
10001733  5b                   POP EBX
10001734  c9                   LEAVE
10001735  c20c00               RET 0xc

; ==== FUNCTION xFindFactory32 entry=10001738 sig=undefined4 __stdcall xFindFactory32(undefined4 param_1)
10001738  55                   PUSH EBP
10001739  8bec                 MOV EBP,ESP
1000173b  53                   PUSH EBX
1000173c  56                   PUSH ESI
1000173d  57                   PUSH EDI
1000173e  833d0060001000       CMP dword ptr [0x10006000],0x0
10001745  0f8414000000         JZ 0x1000175f
1000174b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000174e  50                   PUSH EAX
1000174f  a100600010           MOV EAX,[0x10006000]
10001754  ff506c               CALL dword ptr [EAX + 0x6c]
10001757  83c404               ADD ESP,0x4
1000175a  e907000000           JMP 0x10001766
1000175f  33c0                 XOR EAX,EAX
10001761  e900000000           JMP 0x10001766
10001766  5f                   POP EDI
10001767  5e                   POP ESI
10001768  5b                   POP EBX
10001769  c9                   LEAVE
1000176a  c20400               RET 0x4

; ==== FUNCTION xmem_ReverseBytes32 entry=1000176d sig=uint __stdcall xmem_ReverseBytes32(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
1000176d  55                   PUSH EBP
1000176e  8bec                 MOV EBP,ESP
10001770  53                   PUSH EBX
10001771  56                   PUSH ESI
10001772  57                   PUSH EDI
10001773  833d0060001000       CMP dword ptr [0x10006000],0x0
1000177a  0f841b000000         JZ 0x1000179b
10001780  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10001783  50                   PUSH EAX
10001784  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10001787  50                   PUSH EAX
10001788  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000178b  50                   PUSH EAX
1000178c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000178f  50                   PUSH EAX
10001790  a100600010           MOV EAX,[0x10006000]
10001795  ff5078               CALL dword ptr [EAX + 0x78]
10001798  83c410               ADD ESP,0x10
1000179b  6633c0               XOR AX,AX
1000179e  e900000000           JMP 0x100017a3
100017a3  5f                   POP EDI
100017a4  5e                   POP ESI
100017a5  5b                   POP EBX
100017a6  c9                   LEAVE
100017a7  c21000               RET 0x10
; undefined 2 bytes at 100017aa

; ==== FUNCTION FUN_100017ac entry=100017ac sig=undefined __stdcall FUN_100017ac(void)
100017ac  5a                   POP EDX
100017ad  68bd170010           PUSH 0x100017bd
100017b2  68f4600010           PUSH 0x100060f4
100017b7  52                   PUSH EDX
100017b8  e99b1e0000           JMP 0x10003658
100017bd  ds "thk_ThunkData16"
100017cd  addr 10006118
; undefined 4 bytes at 100017d1

; ==== FUNCTION FUN_100017d5 entry=100017d5 sig=undefined __stdcall FUN_100017d5(void)
100017d5  b109                 MOV CL,0x9
100017d7  55                   PUSH EBP
100017d8  8bec                 MOV EBP,ESP
100017da  51                   PUSH ECX
100017db  83ec3c               SUB ESP,0x3c
100017de  e8631e0000           CALL 0x10003646
100017e3  50                   PUSH EAX
100017e4  ff15cd170010         CALL dword ptr [0x100017cd]
100017ea  e86f1e0000           CALL 0x1000365e
100017ef  c9                   LEAVE
100017f0  c20400               RET 0x4

; ==== FUNCTION FUN_100017f3 entry=100017f3 sig=undefined __stdcall FUN_100017f3(void)
100017f3  b108                 MOV CL,0x8
100017f5  55                   PUSH EBP
100017f6  8bec                 MOV EBP,ESP
100017f8  51                   PUSH ECX
100017f9  83ec3c               SUB ESP,0x3c
100017fc  66ff7508             PUSH word ptr [EBP + 0x8]
10001800  ff15cd170010         CALL dword ptr [0x100017cd]
10001806  c9                   LEAVE
10001807  c20400               RET 0x4

; ==== FUNCTION FUN_1000180a entry=1000180a sig=undefined2 __stdcall FUN_1000180a(void)
1000180a  b107                 MOV CL,0x7
1000180c  55                   PUSH EBP
1000180d  8bec                 MOV EBP,ESP
1000180f  51                   PUSH ECX
10001810  83ec3c               SUB ESP,0x3c
10001813  66ff7508             PUSH word ptr [EBP + 0x8]
10001817  ff15cd170010         CALL dword ptr [0x100017cd]
1000181d  0fb7c0               MOVZX EAX,AX
10001820  c9                   LEAVE
10001821  c20400               RET 0x4

; ==== FUNCTION FUN_10001824 entry=10001824 sig=uint __stdcall FUN_10001824(void)
10001824  b106                 MOV CL,0x6
10001826  55                   PUSH EBP
10001827  8bec                 MOV EBP,ESP
10001829  51                   PUSH ECX
1000182a  83ec3c               SUB ESP,0x3c
1000182d  66ff7508             PUSH word ptr [EBP + 0x8]
10001831  66ff750c             PUSH word ptr [EBP + 0xc]
10001835  ff15cd170010         CALL dword ptr [0x100017cd]
1000183b  c1e010               SHL EAX,0x10
1000183e  0facd010             SHRD EAX,EDX,0x10
10001842  c9                   LEAVE
10001843  c20800               RET 0x8

; ==== FUNCTION FUN_10001846 entry=10001846 sig=undefined2 __stdcall FUN_10001846(void)
10001846  b105                 MOV CL,0x5
10001848  55                   PUSH EBP
10001849  8bec                 MOV EBP,ESP
1000184b  51                   PUSH ECX
1000184c  83ec3c               SUB ESP,0x3c
1000184f  66ff7508             PUSH word ptr [EBP + 0x8]
10001853  66ff750c             PUSH word ptr [EBP + 0xc]
10001857  ff15cd170010         CALL dword ptr [0x100017cd]
1000185d  0fb7c0               MOVZX EAX,AX
10001860  c9                   LEAVE
10001861  c20800               RET 0x8

; ==== FUNCTION FUN_10001864 entry=10001864 sig=undefined __stdcall FUN_10001864(undefined2 param_1)
10001864  b104                 MOV CL,0x4
10001866  55                   PUSH EBP
10001867  8bec                 MOV EBP,ESP
10001869  51                   PUSH ECX
1000186a  83ec3c               SUB ESP,0x3c
1000186d  66ff7508             PUSH word ptr [EBP + 0x8]
10001871  ff15cd170010         CALL dword ptr [0x100017cd]
10001877  6652                 PUSH DX
10001879  6650                 PUSH AX
1000187b  e8cc1d0000           CALL 0x1000364c
10001880  c9                   LEAVE
10001881  c20400               RET 0x4

; ==== FUNCTION FUN_10001884 entry=10001884 sig=undefined __stdcall FUN_10001884(void)
10001884  b103                 MOV CL,0x3
10001886  55                   PUSH EBP
10001887  8bec                 MOV EBP,ESP
10001889  51                   PUSH ECX
1000188a  83ec3c               SUB ESP,0x3c
1000188d  66ff7508             PUSH word ptr [EBP + 0x8]
10001891  ff15cd170010         CALL dword ptr [0x100017cd]
10001897  c9                   LEAVE
10001898  c20400               RET 0x4

; ==== FUNCTION FUN_1000189b entry=1000189b sig=undefined __stdcall FUN_1000189b(undefined2 param_1)
1000189b  b102                 MOV CL,0x2
1000189d  55                   PUSH EBP
1000189e  8bec                 MOV EBP,ESP
100018a0  51                   PUSH ECX
100018a1  83ec3c               SUB ESP,0x3c
100018a4  66ff7508             PUSH word ptr [EBP + 0x8]
100018a8  e8931d0000           CALL 0x10003640
100018ad  50                   PUSH EAX
100018ae  ff15cd170010         CALL dword ptr [0x100017cd]
100018b4  c1e010               SHL EAX,0x10
100018b7  0facd010             SHRD EAX,EDX,0x10
100018bb  e8921d0000           CALL 0x10003652
100018c0  c9                   LEAVE
100018c1  c20800               RET 0x8

; ==== FUNCTION FUN_100018c4 entry=100018c4 sig=uint __stdcall FUN_100018c4(void)
100018c4  b100                 MOV CL,0x0
100018c6  eb02                 JMP 0x100018ca

; ==== FUNCTION FUN_100018c8 entry=100018c8 sig=uint __stdcall FUN_100018c8(void)
100018c8  b101                 MOV CL,0x1
100018ca  55                   PUSH EBP
100018cb  8bec                 MOV EBP,ESP
100018cd  51                   PUSH ECX
100018ce  83ec3c               SUB ESP,0x3c
100018d1  ff7508               PUSH dword ptr [EBP + 0x8]
100018d4  ff750c               PUSH dword ptr [EBP + 0xc]
100018d7  66ff7510             PUSH word ptr [EBP + 0x10]
100018db  ff7514               PUSH dword ptr [EBP + 0x14]
100018de  ff7518               PUSH dword ptr [EBP + 0x18]
100018e1  ff15cd170010         CALL dword ptr [0x100017cd]
100018e7  c1e010               SHL EAX,0x10
100018ea  0facd010             SHRD EAX,EDX,0x10
100018ee  c9                   LEAVE
100018ef  c21400               RET 0x14
; undefined 2 bytes at 100018f2
100018f4  addr 100019b5
100018f8  addr 10001a04
100018fc  addr 10001a3b
10001900  addr 10001a58
10001904  addr 10001a8f
10001908  addr 10001ace
1000190c  addr 10001b04
10001910  addr 10001b3b
10001914  addr 10001b8c
10001918  addr 10001be6
1000191c  addr 10001c40
10001920  addr 10001c54
10001924  addr 10001c86
10001928  addr 10001cbd
1000192c  addr 10001cf3
10001930  addr 10001d42
10001934  addr 10001d5c
10001938  addr 10001d9a
1000193c  addr 10001db6
10001940  addr 10001dcd
10001944  addr 10001de9
10001948  addr 10001e05
1000194c  addr 10001e24
10001950  addr 10001e3b
10001954  addr 10001e5c
10001958  ds "thkBack_ThunkData16"

; ==== FUNCTION FUN_1000196c entry=1000196c sig=undefined __stdcall FUN_1000196c(void)
1000196c  5a                   POP EDX
1000196d  6858190010           PUSH 0x10001958
10001972  6858610010           PUSH 0x10006158
10001977  52                   PUSH EDX
10001978  e9db1c0000           JMP 0x10003658

; ==== FUNCTION FUN_1000197d entry=1000197d sig=undefined __stdcall FUN_1000197d(void)
1000197d  2e8bc0               MOV EAX,EAX

; ==== FUNCTION FUN_10001980 entry=10001980 sig=undefined __stdcall FUN_10001980(void)
10001980  b100                 MOV CL,0x0
10001982  8be5                 MOV ESP,EBP
10001984  c3                   RET

; ==== FUNCTION FUN_10001985 entry=10001985 sig=undefined __stdcall FUN_10001985(void)
10001985  2e8bc0               MOV EAX,EAX

; ==== FUNCTION FUN_10001988 entry=10001988 sig=undefined __stdcall FUN_10001988(void)
10001988  b104                 MOV CL,0x4
1000198a  8be5                 MOV ESP,EBP
1000198c  c3                   RET

; ==== FUNCTION FUN_1000198d entry=1000198d sig=undefined __stdcall FUN_1000198d(void)
1000198d  2e8bc0               MOV EAX,EAX

; ==== FUNCTION FUN_10001990 entry=10001990 sig=undefined __stdcall FUN_10001990(void)
10001990  b106                 MOV CL,0x6
10001992  8be5                 MOV ESP,EBP
10001994  c3                   RET

; ==== FUNCTION FUN_10001995 entry=10001995 sig=undefined __stdcall FUN_10001995(void)
10001995  2e8bc0               MOV EAX,EAX

; ==== FUNCTION FUN_10001998 entry=10001998 sig=undefined __stdcall FUN_10001998(void)
10001998  b108                 MOV CL,0x8
1000199a  8be5                 MOV ESP,EBP
1000199c  c3                   RET

; ==== FUNCTION FUN_1000199d entry=1000199d sig=undefined __stdcall FUN_1000199d(void)
1000199d  2e8bc0               MOV EAX,EAX
100019a0  b10a                 MOV CL,0xa
100019a2  8be5                 MOV ESP,EBP
100019a4  c3                   RET

; ==== FUNCTION FUN_100019a5 entry=100019a5 sig=undefined FUN_100019a5(void)
100019a5  2e8bc0               MOV EAX,EAX

; ==== FUNCTION FUN_100019a8 entry=100019a8 sig=undefined __stdcall FUN_100019a8(void)
100019a8  b10c                 MOV CL,0xc
100019aa  8be5                 MOV ESP,EBP
100019ac  c3                   RET

; ==== FUNCTION FUN_100019ad entry=100019ad sig=undefined __stdcall FUN_100019ad(void)
100019ad  2e8bc0               MOV EAX,EAX
100019b0  b110                 MOV CL,0x10
100019b2  8be5                 MOV ESP,EBP
100019b4  c3                   RET

; ==== FUNCTION FUN_100019b5 entry=100019b5 sig=undefined FUN_100019b5(void)
100019b5  33c0                 XOR EAX,EAX
100019b7  50                   PUSH EAX
100019b8  50                   PUSH EAX
100019b9  50                   PUSH EAX
100019ba  ff7316               PUSH dword ptr [EBX + 0x16]
100019bd  ff731a               PUSH dword ptr [EBX + 0x1a]
100019c0  8b431e               MOV EAX,dword ptr [EBX + 0x1e]
100019c3  89442408             MOV dword ptr [ESP + 0x8],EAX
100019c7  50                   PUSH EAX
100019c8  e8a91c0000           CALL 0x10003676
100019cd  50                   PUSH EAX
100019ce  8b4322               MOV EAX,dword ptr [EBX + 0x22]
100019d1  89442410             MOV dword ptr [ESP + 0x10],EAX
100019d5  50                   PUSH EAX
100019d6  e89b1c0000           CALL 0x10003676
100019db  50                   PUSH EAX
100019dc  e8891c0000           CALL 0x1000366a
100019e1  e887fdffff           CALL 0x1000176d
100019e6  e8851c0000           CALL 0x10003670
100019eb  50                   PUSH EAX
100019ec  8b4322               MOV EAX,dword ptr [EBX + 0x22]
100019ef  0bc0                 OR EAX,EAX
100019f1  7400                 JZ 0x100019f3
100019f3  58                   POP EAX
100019f4  8d0c24               LEA ECX,[ESP]
100019f7  51                   PUSH ECX
100019f8  6802000000           PUSH 0x2
100019fd  e8621c0000           CALL 0x10003664
10001a02  ebac                 JMP 0x100019b0

; ==== FUNCTION FUN_10001a04 entry=10001a04 sig=undefined __stdcall FUN_10001a04(void)
10001a04  33c0                 XOR EAX,EAX
10001a06  50                   PUSH EAX
10001a07  8b4316               MOV EAX,dword ptr [EBX + 0x16]
10001a0a  890424               MOV dword ptr [ESP],EAX
10001a0d  50                   PUSH EAX
10001a0e  e8631c0000           CALL 0x10003676
10001a13  50                   PUSH EAX
10001a14  e8511c0000           CALL 0x1000366a
10001a19  e81afdffff           CALL 0x10001738
10001a1e  e84d1c0000           CALL 0x10003670
10001a23  8bd0                 MOV EDX,EAX
10001a25  c1c210               ROL EDX,0x10
10001a28  8d0c24               LEA ECX,[ESP]
10001a2b  51                   PUSH ECX
10001a2c  6801000000           PUSH 0x1
10001a31  e82e1c0000           CALL 0x10003664
10001a36  e94dffffff           JMP 0x10001988

; ==== FUNCTION FUN_10001a3b entry=10001a3b sig=undefined __stdcall FUN_10001a3b(void)
10001a3b  ff7316               PUSH dword ptr [EBX + 0x16]
10001a3e  ff731a               PUSH dword ptr [EBX + 0x1a]
10001a41  ff731e               PUSH dword ptr [EBX + 0x1e]
10001a44  e8211c0000           CALL 0x1000366a
10001a49  e8b1fcffff           CALL 0x100016ff
10001a4e  e81d1c0000           CALL 0x10003670
10001a53  e950ffffff           JMP 0x100019a8

; ==== FUNCTION FUN_10001a58 entry=10001a58 sig=undefined __stdcall FUN_10001a58(void)
10001a58  33c0                 XOR EAX,EAX
10001a5a  50                   PUSH EAX
10001a5b  8b4316               MOV EAX,dword ptr [EBX + 0x16]
10001a5e  890424               MOV dword ptr [ESP],EAX
10001a61  50                   PUSH EAX
10001a62  e80f1c0000           CALL 0x10003676
10001a67  50                   PUSH EAX
10001a68  e8fd1b0000           CALL 0x1000366a
10001a6d  e858fcffff           CALL 0x100016ca
10001a72  e8f91b0000           CALL 0x10003670
10001a77  8bd0                 MOV EDX,EAX
10001a79  c1c210               ROL EDX,0x10
10001a7c  8d0c24               LEA ECX,[ESP]
10001a7f  51                   PUSH ECX
10001a80  6801000000           PUSH 0x1
10001a85  e8da1b0000           CALL 0x10003664
10001a8a  e9f9feffff           JMP 0x10001988

; ==== FUNCTION FUN_10001a8f entry=10001a8f sig=undefined __stdcall FUN_10001a8f(void)
10001a8f  33c0                 XOR EAX,EAX
10001a91  50                   PUSH EAX
10001a92  50                   PUSH EAX
10001a93  8b4316               MOV EAX,dword ptr [EBX + 0x16]
10001a96  890424               MOV dword ptr [ESP],EAX
10001a99  50                   PUSH EAX
10001a9a  e8d71b0000           CALL 0x10003676
10001a9f  50                   PUSH EAX
10001aa0  ff731a               PUSH dword ptr [EBX + 0x1a]
10001aa3  e8c21b0000           CALL 0x1000366a
10001aa8  e8e8fbffff           CALL 0x10001695
10001aad  e8be1b0000           CALL 0x10003670
10001ab2  50                   PUSH EAX
10001ab3  8b4316               MOV EAX,dword ptr [EBX + 0x16]
10001ab6  0bc0                 OR EAX,EAX
10001ab8  7400                 JZ 0x10001aba
10001aba  58                   POP EAX
10001abb  8d0c24               LEA ECX,[ESP]
10001abe  51                   PUSH ECX
10001abf  6801000000           PUSH 0x1
10001ac4  e89b1b0000           CALL 0x10003664
10001ac9  e9cafeffff           JMP 0x10001998

; ==== FUNCTION FUN_10001ace entry=10001ace sig=undefined __stdcall FUN_10001ace(void)
10001ace  33c0                 XOR EAX,EAX
10001ad0  50                   PUSH EAX
10001ad1  ff7316               PUSH dword ptr [EBX + 0x16]
10001ad4  8b431a               MOV EAX,dword ptr [EBX + 0x1a]
10001ad7  89442404             MOV dword ptr [ESP + 0x4],EAX
10001adb  50                   PUSH EAX
10001adc  e8951b0000           CALL 0x10003676
10001ae1  50                   PUSH EAX
10001ae2  e8831b0000           CALL 0x1000366a
10001ae7  e874fbffff           CALL 0x10001660
10001aec  e87f1b0000           CALL 0x10003670
10001af1  8d0c24               LEA ECX,[ESP]
10001af4  51                   PUSH ECX
10001af5  6801000000           PUSH 0x1
10001afa  e8651b0000           CALL 0x10003664
10001aff  e994feffff           JMP 0x10001998

; ==== FUNCTION FUN_10001b04 entry=10001b04 sig=undefined __stdcall FUN_10001b04(void)
10001b04  33c0                 XOR EAX,EAX
10001b06  50                   PUSH EAX
10001b07  8b4316               MOV EAX,dword ptr [EBX + 0x16]
10001b0a  890424               MOV dword ptr [ESP],EAX
10001b0d  50                   PUSH EAX
10001b0e  e8631b0000           CALL 0x10003676
10001b13  50                   PUSH EAX
10001b14  e8511b0000           CALL 0x1000366a
10001b19  e80dfbffff           CALL 0x1000162b
10001b1e  e84d1b0000           CALL 0x10003670
10001b23  8bd0                 MOV EDX,EAX
10001b25  c1c210               ROL EDX,0x10
10001b28  8d0c24               LEA ECX,[ESP]
10001b2b  51                   PUSH ECX
10001b2c  6801000000           PUSH 0x1
10001b31  e82e1b0000           CALL 0x10003664
10001b36  e94dfeffff           JMP 0x10001988

; ==== FUNCTION FUN_10001b3b entry=10001b3b sig=undefined __stdcall FUN_10001b3b(void)
10001b3b  33c0                 XOR EAX,EAX
10001b3d  50                   PUSH EAX
10001b3e  50                   PUSH EAX
10001b3f  50                   PUSH EAX
10001b40  668b4316             MOV AX,word ptr [EBX + 0x16]
10001b44  50                   PUSH EAX
10001b45  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10001b48  89442404             MOV dword ptr [ESP + 0x4],EAX
10001b4c  50                   PUSH EAX
10001b4d  e8241b0000           CALL 0x10003676
10001b52  50                   PUSH EAX
10001b53  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
10001b56  8944240c             MOV dword ptr [ESP + 0xc],EAX
10001b5a  50                   PUSH EAX
10001b5b  e8161b0000           CALL 0x10003676
10001b60  50                   PUSH EAX
10001b61  e8041b0000           CALL 0x1000366a
10001b66  e887faffff           CALL 0x100015f2
10001b6b  e8001b0000           CALL 0x10003670
10001b70  50                   PUSH EAX
10001b71  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10001b74  0bc0                 OR EAX,EAX
10001b76  7400                 JZ 0x10001b78
10001b78  58                   POP EAX
10001b79  8d0c24               LEA ECX,[ESP]
10001b7c  51                   PUSH ECX
10001b7d  6802000000           PUSH 0x2
10001b82  e8dd1a0000           CALL 0x10003664
10001b87  e914feffff           JMP 0x100019a0

; ==== FUNCTION FUN_10001b8c entry=10001b8c sig=undefined FUN_10001b8c(void)
10001b8c  33c0                 XOR EAX,EAX
10001b8e  50                   PUSH EAX
10001b8f  50                   PUSH EAX
10001b90  50                   PUSH EAX
10001b91  50                   PUSH EAX
10001b92  8b4316               MOV EAX,dword ptr [EBX + 0x16]
10001b95  890424               MOV dword ptr [ESP],EAX
10001b98  50                   PUSH EAX
10001b99  e8d81a0000           CALL 0x10003676
10001b9e  50                   PUSH EAX
10001b9f  8b431a               MOV EAX,dword ptr [EBX + 0x1a]
10001ba2  89442408             MOV dword ptr [ESP + 0x8],EAX
10001ba6  50                   PUSH EAX
10001ba7  e8ca1a0000           CALL 0x10003676
10001bac  50                   PUSH EAX
10001bad  8b431e               MOV EAX,dword ptr [EBX + 0x1e]
10001bb0  89442410             MOV dword ptr [ESP + 0x10],EAX
10001bb4  50                   PUSH EAX
10001bb5  e8bc1a0000           CALL 0x10003676
10001bba  50                   PUSH EAX
10001bbb  e8aa1a0000           CALL 0x1000366a
10001bc0  e8f0f9ffff           CALL 0x100015b5
10001bc5  e8a61a0000           CALL 0x10003670
10001bca  50                   PUSH EAX
10001bcb  8b4316               MOV EAX,dword ptr [EBX + 0x16]
10001bce  0bc0                 OR EAX,EAX
10001bd0  7400                 JZ 0x10001bd2
10001bd2  58                   POP EAX
10001bd3  8d0c24               LEA ECX,[ESP]
10001bd6  51                   PUSH ECX
10001bd7  6803000000           PUSH 0x3
10001bdc  e8831a0000           CALL 0x10003664
10001be1  e9c2fdffff           JMP 0x100019a8

; ==== FUNCTION FUN_10001be6 entry=10001be6 sig=undefined FUN_10001be6(void)
10001be6  33c0                 XOR EAX,EAX
10001be8  50                   PUSH EAX
10001be9  50                   PUSH EAX
10001bea  50                   PUSH EAX
10001beb  50                   PUSH EAX
10001bec  8b4316               MOV EAX,dword ptr [EBX + 0x16]
10001bef  890424               MOV dword ptr [ESP],EAX
10001bf2  50                   PUSH EAX
10001bf3  e87e1a0000           CALL 0x10003676
10001bf8  50                   PUSH EAX
10001bf9  8b431a               MOV EAX,dword ptr [EBX + 0x1a]
10001bfc  89442408             MOV dword ptr [ESP + 0x8],EAX
10001c00  50                   PUSH EAX
10001c01  e8701a0000           CALL 0x10003676
10001c06  50                   PUSH EAX
10001c07  8b431e               MOV EAX,dword ptr [EBX + 0x1e]
10001c0a  89442410             MOV dword ptr [ESP + 0x10],EAX
10001c0e  50                   PUSH EAX
10001c0f  e8621a0000           CALL 0x10003676
10001c14  50                   PUSH EAX
10001c15  e8501a0000           CALL 0x1000366a
10001c1a  e859f9ffff           CALL 0x10001578
10001c1f  e84c1a0000           CALL 0x10003670
10001c24  50                   PUSH EAX
10001c25  8b4316               MOV EAX,dword ptr [EBX + 0x16]
10001c28  0bc0                 OR EAX,EAX
10001c2a  7400                 JZ 0x10001c2c
10001c2c  58                   POP EAX
10001c2d  8d0c24               LEA ECX,[ESP]
10001c30  51                   PUSH ECX
10001c31  6803000000           PUSH 0x3
10001c36  e8291a0000           CALL 0x10003664
10001c3b  e968fdffff           JMP 0x100019a8

; ==== FUNCTION FUN_10001c40 entry=10001c40 sig=undefined __stdcall FUN_10001c40(void)
10001c40  e8251a0000           CALL 0x1000366a
10001c45  e802f9ffff           CALL 0x1000154c
10001c4a  e8211a0000           CALL 0x10003670
10001c4f  e92cfdffff           JMP 0x10001980

; ==== FUNCTION FUN_10001c54 entry=10001c54 sig=undefined __stdcall FUN_10001c54(void)
10001c54  33c0                 XOR EAX,EAX
10001c56  50                   PUSH EAX
10001c57  8b4316               MOV EAX,dword ptr [EBX + 0x16]
10001c5a  890424               MOV dword ptr [ESP],EAX
10001c5d  50                   PUSH EAX
10001c5e  e8131a0000           CALL 0x10003676
10001c63  50                   PUSH EAX
10001c64  e8011a0000           CALL 0x1000366a
10001c69  e8adf8ffff           CALL 0x1000151b
10001c6e  e8fd190000           CALL 0x10003670
10001c73  8d0c24               LEA ECX,[ESP]
10001c76  51                   PUSH ECX
10001c77  6801000000           PUSH 0x1
10001c7c  e8e3190000           CALL 0x10003664
10001c81  e902fdffff           JMP 0x10001988

; ==== FUNCTION FUN_10001c86 entry=10001c86 sig=undefined __stdcall FUN_10001c86(void)
10001c86  33c0                 XOR EAX,EAX
10001c88  50                   PUSH EAX
10001c89  8b4316               MOV EAX,dword ptr [EBX + 0x16]
10001c8c  890424               MOV dword ptr [ESP],EAX
10001c8f  50                   PUSH EAX
10001c90  e8e1190000           CALL 0x10003676
10001c95  50                   PUSH EAX
10001c96  e8cf190000           CALL 0x1000366a
10001c9b  e846f8ffff           CALL 0x100014e6
10001ca0  e8cb190000           CALL 0x10003670
10001ca5  8bd0                 MOV EDX,EAX
10001ca7  c1c210               ROL EDX,0x10
10001caa  8d0c24               LEA ECX,[ESP]
10001cad  51                   PUSH ECX
10001cae  6801000000           PUSH 0x1
10001cb3  e8ac190000           CALL 0x10003664
10001cb8  e9cbfcffff           JMP 0x10001988

; ==== FUNCTION FUN_10001cbd entry=10001cbd sig=undefined __stdcall FUN_10001cbd(void)
10001cbd  33c0                 XOR EAX,EAX
10001cbf  50                   PUSH EAX
10001cc0  ff7316               PUSH dword ptr [EBX + 0x16]
10001cc3  8b431a               MOV EAX,dword ptr [EBX + 0x1a]
10001cc6  89442404             MOV dword ptr [ESP + 0x4],EAX
10001cca  50                   PUSH EAX
10001ccb  e8a6190000           CALL 0x10003676
10001cd0  50                   PUSH EAX
10001cd1  e894190000           CALL 0x1000366a
10001cd6  e8d6f7ffff           CALL 0x100014b1
10001cdb  e890190000           CALL 0x10003670
10001ce0  8d0c24               LEA ECX,[ESP]
10001ce3  51                   PUSH ECX
10001ce4  6801000000           PUSH 0x1
10001ce9  e876190000           CALL 0x10003664
10001cee  e9a5fcffff           JMP 0x10001998

; ==== FUNCTION FUN_10001cf3 entry=10001cf3 sig=undefined __stdcall FUN_10001cf3(void)
10001cf3  33c0                 XOR EAX,EAX
10001cf5  50                   PUSH EAX
10001cf6  50                   PUSH EAX
10001cf7  50                   PUSH EAX
10001cf8  ff7316               PUSH dword ptr [EBX + 0x16]
10001cfb  8b431a               MOV EAX,dword ptr [EBX + 0x1a]
10001cfe  89442404             MOV dword ptr [ESP + 0x4],EAX
10001d02  50                   PUSH EAX
10001d03  e86e190000           CALL 0x10003676
10001d08  50                   PUSH EAX
10001d09  8b431e               MOV EAX,dword ptr [EBX + 0x1e]
10001d0c  8944240c             MOV dword ptr [ESP + 0xc],EAX
10001d10  50                   PUSH EAX
10001d11  e860190000           CALL 0x10003676
10001d16  50                   PUSH EAX
10001d17  e84e190000           CALL 0x1000366a
10001d1c  e857f7ffff           CALL 0x10001478
10001d21  e84a190000           CALL 0x10003670
10001d26  50                   PUSH EAX
10001d27  8b431e               MOV EAX,dword ptr [EBX + 0x1e]
10001d2a  0bc0                 OR EAX,EAX
10001d2c  7400                 JZ 0x10001d2e
10001d2e  58                   POP EAX
10001d2f  8d0c24               LEA ECX,[ESP]
10001d32  51                   PUSH ECX
10001d33  6802000000           PUSH 0x2
10001d38  e827190000           CALL 0x10003664
10001d3d  e966fcffff           JMP 0x100019a8

; ==== FUNCTION FUN_10001d42 entry=10001d42 sig=undefined __stdcall FUN_10001d42(void)
10001d42  ff7316               PUSH dword ptr [EBX + 0x16]
10001d45  ff731a               PUSH dword ptr [EBX + 0x1a]
10001d48  e81d190000           CALL 0x1000366a
10001d4d  e8edf6ffff           CALL 0x1000143f
10001d52  e819190000           CALL 0x10003670
10001d57  e93cfcffff           JMP 0x10001998

; ==== FUNCTION FUN_10001d5c entry=10001d5c sig=undefined __stdcall FUN_10001d5c(void)
10001d5c  33c0                 XOR EAX,EAX
10001d5e  50                   PUSH EAX
10001d5f  ff7316               PUSH dword ptr [EBX + 0x16]
10001d62  8b431a               MOV EAX,dword ptr [EBX + 0x1a]
10001d65  89442404             MOV dword ptr [ESP + 0x4],EAX
10001d69  50                   PUSH EAX
10001d6a  e807190000           CALL 0x10003676
10001d6f  50                   PUSH EAX
10001d70  ff731e               PUSH dword ptr [EBX + 0x1e]
10001d73  e8f2180000           CALL 0x1000366a
10001d78  e885f6ffff           CALL 0x10001402
10001d7d  e8ee180000           CALL 0x10003670
10001d82  8bd0                 MOV EDX,EAX
10001d84  c1c210               ROL EDX,0x10
10001d87  8d0c24               LEA ECX,[ESP]
10001d8a  51                   PUSH ECX
10001d8b  6801000000           PUSH 0x1
10001d90  e8cf180000           CALL 0x10003664
10001d95  e90efcffff           JMP 0x100019a8

; ==== FUNCTION FUN_10001d9a entry=10001d9a sig=undefined __stdcall FUN_10001d9a(void)
10001d9a  ff7316               PUSH dword ptr [EBX + 0x16]
10001d9d  e8c8180000           CALL 0x1000366a
10001da2  e826f6ffff           CALL 0x100013cd
10001da7  e8c4180000           CALL 0x10003670
10001dac  8bd0                 MOV EDX,EAX
10001dae  c1c210               ROL EDX,0x10
10001db1  e9d2fbffff           JMP 0x10001988

; ==== FUNCTION FUN_10001db6 entry=10001db6 sig=undefined __stdcall FUN_10001db6(void)
10001db6  ff7316               PUSH dword ptr [EBX + 0x16]
10001db9  e8ac180000           CALL 0x1000366a
10001dbe  e8d9f5ffff           CALL 0x1000139c
10001dc3  e8a8180000           CALL 0x10003670
10001dc8  e9bbfbffff           JMP 0x10001988

; ==== FUNCTION FUN_10001dcd entry=10001dcd sig=undefined __stdcall FUN_10001dcd(void)
10001dcd  ff7316               PUSH dword ptr [EBX + 0x16]
10001dd0  e895180000           CALL 0x1000366a
10001dd5  e88df5ffff           CALL 0x10001367
10001dda  e891180000           CALL 0x10003670
10001ddf  8bd0                 MOV EDX,EAX
10001de1  c1c210               ROL EDX,0x10
10001de4  e99ffbffff           JMP 0x10001988

; ==== FUNCTION FUN_10001de9 entry=10001de9 sig=undefined __stdcall FUN_10001de9(void)
10001de9  ff7316               PUSH dword ptr [EBX + 0x16]
10001dec  e879180000           CALL 0x1000366a
10001df1  e83cf5ffff           CALL 0x10001332
10001df6  e875180000           CALL 0x10003670
10001dfb  8bd0                 MOV EDX,EAX
10001dfd  c1c210               ROL EDX,0x10
10001e00  e983fbffff           JMP 0x10001988

; ==== FUNCTION FUN_10001e05 entry=10001e05 sig=undefined __stdcall FUN_10001e05(void)
10001e05  ff7316               PUSH dword ptr [EBX + 0x16]
10001e08  ff731a               PUSH dword ptr [EBX + 0x1a]
10001e0b  e85a180000           CALL 0x1000366a
10001e10  e8e4f4ffff           CALL 0x100012f9
10001e15  e856180000           CALL 0x10003670
10001e1a  8bd0                 MOV EDX,EAX
10001e1c  c1c210               ROL EDX,0x10
10001e1f  e974fbffff           JMP 0x10001998

; ==== FUNCTION FUN_10001e24 entry=10001e24 sig=undefined __stdcall FUN_10001e24(void)
10001e24  ff7316               PUSH dword ptr [EBX + 0x16]
10001e27  e83e180000           CALL 0x1000366a
10001e2c  e897f4ffff           CALL 0x100012c8
10001e31  e83a180000           CALL 0x10003670
10001e36  e94dfbffff           JMP 0x10001988

; ==== FUNCTION FUN_10001e3b entry=10001e3b sig=undefined __stdcall FUN_10001e3b(void)
10001e3b  0fbf4316             MOVSX EAX,word ptr [EBX + 0x16]
10001e3f  50                   PUSH EAX
10001e40  ff7318               PUSH dword ptr [EBX + 0x18]
10001e43  e822180000           CALL 0x1000366a
10001e48  e842f4ffff           CALL 0x1000128f
10001e4d  e81e180000           CALL 0x10003670
10001e52  8bd0                 MOV EDX,EAX
10001e54  c1c210               ROL EDX,0x10
10001e57  e934fbffff           JMP 0x10001990

; ==== FUNCTION FUN_10001e5c entry=10001e5c sig=undefined __stdcall FUN_10001e5c(void)
10001e5c  ff7316               PUSH dword ptr [EBX + 0x16]
10001e5f  e806180000           CALL 0x1000366a
10001e64  e8f5f3ffff           CALL 0x1000125e
10001e69  e802180000           CALL 0x10003670
10001e6e  e915fbffff           JMP 0x10001988
; undefined 1 bytes at 10001e73

; ==== FUNCTION KERNEL32.DLL::OutputDebugStringA entry=10001e74 sig=void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
10001e74  ff2534810010         JMP dword ptr [0x10008134]

; ==== FUNCTION FUN_10001e7a entry=10001e7a sig=undefined4 __stdcall FUN_10001e7a(undefined4 param_1, int param_2)
10001e7a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001e7e  83f801               CMP EAX,0x1
10001e81  0f8583000000         JNZ 0x10001f0a
10001e87  e876040000           CALL 0x10002302
10001e8c  ff057c610010         INC dword ptr [0x1000617c]
10001e92  ff1520810010         CALL dword ptr [0x10008120]
10001e98  8ad4                 MOV DL,AH
10001e9a  8bc8                 MOV ECX,EAX
10001e9c  81e2ff000000         AND EDX,0xff
10001ea2  81e1ff000000         AND ECX,0xff
10001ea8  c1e810               SHR EAX,0x10
10001eab  89159c610010         MOV dword ptr [0x1000619c],EDX
10001eb1  890d98610010         MOV dword ptr [0x10006198],ECX
10001eb7  a390610010           MOV [0x10006190],EAX
10001ebc  c1e108               SHL ECX,0x8
10001ebf  03ca                 ADD ECX,EDX
10001ec1  890d94610010         MOV dword ptr [0x10006194],ECX
10001ec7  e8a4020000           CALL 0x10002170
10001ecc  85c0                 TEST EAX,EAX
10001ece  7509                 JNZ 0x10001ed9
10001ed0  e854040000           CALL 0x10002329
10001ed5  33c0                 XOR EAX,EAX
10001ed7  eb76                 JMP 0x10001f4f
10001ed9  e8ea0a0000           CALL 0x100029c8
10001ede  ff151c810010         CALL dword ptr [0x1000811c]
10001ee4  a36c440010           MOV [0x1000446c],EAX
10001ee9  ff1518810010         CALL dword ptr [0x10008118]
10001eef  a380610010           MOV [0x10006180],EAX
10001ef4  e8c40a0000           CALL 0x100029bd
10001ef9  e8d6050000           CALL 0x100024d4
10001efe  e806050000           CALL 0x10002409
10001f03  e837010000           CALL 0x1000203f
10001f08  eb40                 JMP 0x10001f4a
10001f0a  85c0                 TEST EAX,EAX
10001f0c  752d                 JNZ 0x10001f3b
10001f0e  a17c610010           MOV EAX,[0x1000617c]
10001f13  85c0                 TEST EAX,EAX
10001f15  7e20                 JLE 0x10001f37
10001f17  48                   DEC EAX
10001f18  833dc861001000       CMP dword ptr [0x100061c8],0x0
10001f1f  a37c610010           MOV [0x1000617c],EAX
10001f24  7505                 JNZ 0x10001f2b
10001f26  e866010000           CALL 0x10002091
10001f2b  e8a1020000           CALL 0x100021d1
10001f30  e8f4030000           CALL 0x10002329
10001f35  eb13                 JMP 0x10001f4a
10001f37  33c0                 XOR EAX,EAX
10001f39  eb14                 JMP 0x10001f4f
10001f3b  83f803               CMP EAX,0x3
10001f3e  750a                 JNZ 0x10001f4a
10001f40  6a00                 PUSH 0x0
10001f42  e80e030000           CALL 0x10002255
10001f47  83c404               ADD ESP,0x4
10001f4a  b801000000           MOV EAX,0x1
10001f4f  c20c00               RET 0xc

; ==== FUNCTION entry entry=10001f52 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10001f52  55                   PUSH EBP
10001f53  8bec                 MOV EBP,ESP
10001f55  56                   PUSH ESI
10001f56  57                   PUSH EDI
10001f57  bf01000000           MOV EDI,0x1
10001f5c  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10001f5f  3bf7                 CMP ESI,EDI
10001f61  0f8598000000         JNZ 0x10001fff
10001f67  013d7c610010         ADD dword ptr [0x1000617c],EDI
10001f6d  83fe01               CMP ESI,0x1
10001f70  7405                 JZ 0x10001f77
10001f72  83fe02               CMP ESI,0x2
10001f75  7527                 JNZ 0x10001f9e
10001f77  8b0d70440010         MOV ECX,dword ptr [0x10004470]
10001f7d  85c9                 TEST ECX,ECX
10001f7f  740b                 JZ 0x10001f8c
10001f81  ff7510               PUSH dword ptr [EBP + 0x10]
10001f84  56                   PUSH ESI
10001f85  ff7508               PUSH dword ptr [EBP + 0x8]
10001f88  ffd1                 CALL ECX
10001f8a  8bf8                 MOV EDI,EAX
10001f8c  85ff                 TEST EDI,EDI
10001f8e  7420                 JZ 0x10001fb0
10001f90  ff7510               PUSH dword ptr [EBP + 0x10]
10001f93  56                   PUSH ESI
10001f94  ff7508               PUSH dword ptr [EBP + 0x8]
10001f97  e8defeffff           CALL 0x10001e7a
10001f9c  8bf8                 MOV EDI,EAX
10001f9e  85ff                 TEST EDI,EDI
10001fa0  7412                 JZ 0x10001fb4
10001fa2  ff7510               PUSH dword ptr [EBP + 0x10]
10001fa5  56                   PUSH ESI
10001fa6  ff7508               PUSH dword ptr [EBP + 0x8]
10001fa9  e852f0ffff           CALL 0x10001000
10001fae  8bf8                 MOV EDI,EAX
10001fb0  85ff                 TEST EDI,EDI
10001fb2  750f                 JNZ 0x10001fc3
10001fb4  83fe01               CMP ESI,0x1
10001fb7  750a                 JNZ 0x10001fc3
10001fb9  e813020000           CALL 0x100021d1
10001fbe  e866030000           CALL 0x10002329
10001fc3  85f6                 TEST ESI,ESI
10001fc5  7405                 JZ 0x10001fcc
10001fc7  83fe03               CMP ESI,0x3
10001fca  752b                 JNZ 0x10001ff7
10001fcc  ff7510               PUSH dword ptr [EBP + 0x10]
10001fcf  56                   PUSH ESI
10001fd0  ff7508               PUSH dword ptr [EBP + 0x8]
10001fd3  e8a2feffff           CALL 0x10001e7a
10001fd8  85c0                 TEST EAX,EAX
10001fda  7502                 JNZ 0x10001fde
10001fdc  33ff                 XOR EDI,EDI
10001fde  85ff                 TEST EDI,EDI
10001fe0  7415                 JZ 0x10001ff7
10001fe2  8b0d70440010         MOV ECX,dword ptr [0x10004470]
10001fe8  85c9                 TEST ECX,ECX
10001fea  740b                 JZ 0x10001ff7
10001fec  ff7510               PUSH dword ptr [EBP + 0x10]
10001fef  56                   PUSH ESI
10001ff0  ff7508               PUSH dword ptr [EBP + 0x8]
10001ff3  ffd1                 CALL ECX
10001ff5  8bf8                 MOV EDI,EAX
10001ff7  8bc7                 MOV EAX,EDI
10001ff9  5f                   POP EDI
10001ffa  5e                   POP ESI
10001ffb  5d                   POP EBP
10001ffc  c20c00               RET 0xc
10001fff  85f6                 TEST ESI,ESI
10002001  0f8566ffffff         JNZ 0x10001f6d
10002007  a17c610010           MOV EAX,[0x1000617c]
1000200c  85c0                 TEST EAX,EAX
1000200e  7e0b                 JLE 0x1000201b
10002010  48                   DEC EAX
10002011  a37c610010           MOV [0x1000617c],EAX
10002016  e952ffffff           JMP 0x10001f6d
1000201b  33c0                 XOR EAX,EAX
1000201d  ebda                 JMP 0x10001ff9

; ==== FUNCTION FUN_1000201f entry=1000201f sig=undefined __cdecl FUN_1000201f(int param_1)
1000201f  e8960a0000           CALL 0x10002aba
10002024  ff742404             PUSH dword ptr [ESP + 0x4]
10002028  e8b30a0000           CALL 0x10002ae0
1000202d  83c404               ADD ESP,0x4
10002030  68ff000000           PUSH 0xff
10002035  ff1588610010         CALL dword ptr [0x10006188]
1000203b  83c404               ADD ESP,0x4
1000203e  c3                   RET

; ==== FUNCTION __cinit entry=1000203f sig=int __cdecl __cinit(int param_1)
1000203f  a164440010           MOV EAX,[0x10004464]
10002044  85c0                 TEST EAX,EAX
10002046  7402                 JZ 0x1000204a
10002048  ffd0                 CALL EAX
1000204a  682c720010           PUSH 0x1000722c
1000204f  6828720010           PUSH 0x10007228
10002054  e8f7000000           CALL 0x10002150
10002059  83c408               ADD ESP,0x8
1000205c  6824720010           PUSH 0x10007224
10002061  6820720010           PUSH 0x10007220
10002066  e8e5000000           CALL 0x10002150
1000206b  83c408               ADD ESP,0x8
1000206e  c3                   RET

; ==== FUNCTION FUN_1000206f entry=1000206f sig=undefined __cdecl FUN_1000206f(UINT param_1)
1000206f  6a00                 PUSH 0x0
10002071  6a00                 PUSH 0x0
10002073  ff74240c             PUSH dword ptr [ESP + 0xc]
10002077  e833000000           CALL 0x100020af
1000207c  83c40c               ADD ESP,0xc
1000207f  c3                   RET

; ==== FUNCTION FUN_10002080 entry=10002080 sig=undefined __cdecl FUN_10002080(UINT param_1)
10002080  6a00                 PUSH 0x0
10002082  6a01                 PUSH 0x1
10002084  ff74240c             PUSH dword ptr [ESP + 0xc]
10002088  e822000000           CALL 0x100020af
1000208d  83c40c               ADD ESP,0xc
10002090  c3                   RET

; ==== FUNCTION FUN_10002091 entry=10002091 sig=undefined __stdcall FUN_10002091(void)
10002091  6a01                 PUSH 0x1
10002093  6a00                 PUSH 0x0
10002095  6a00                 PUSH 0x0
10002097  e813000000           CALL 0x100020af
1000209c  83c40c               ADD ESP,0xc
1000209f  c3                   RET

; ==== FUNCTION FUN_100020a0 entry=100020a0 sig=undefined __stdcall FUN_100020a0(void)
100020a0  6a01                 PUSH 0x1
100020a2  6a01                 PUSH 0x1
100020a4  6a00                 PUSH 0x0
100020a6  e804000000           CALL 0x100020af
100020ab  83c40c               ADD ESP,0xc
100020ae  c3                   RET

; ==== FUNCTION FUN_100020af entry=100020af sig=undefined __cdecl FUN_100020af(UINT param_1, int param_2, int param_3)
100020af  53                   PUSH EBX
100020b0  56                   PUSH ESI
100020b1  e884000000           CALL 0x1000213a
100020b6  c705c861001001000000 MOV dword ptr [0x100061c8],0x1
100020c0  837c241000           CMP dword ptr [ESP + 0x10],0x0
100020c5  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100020c9  881dc4610010         MOV byte ptr [0x100061c4],BL
100020cf  753f                 JNZ 0x10002110
100020d1  833d6844001000       CMP dword ptr [0x10004468],0x0
100020d8  7424                 JZ 0x100020fe
100020da  8b3560440010         MOV ESI,dword ptr [0x10004460]
100020e0  83ee04               SUB ESI,0x4
100020e3  3b3568440010         CMP ESI,dword ptr [0x10004468]
100020e9  7213                 JC 0x100020fe
100020eb  8b06                 MOV EAX,dword ptr [ESI]
100020ed  85c0                 TEST EAX,EAX
100020ef  7402                 JZ 0x100020f3
100020f1  ffd0                 CALL EAX
100020f3  83ee04               SUB ESI,0x4
100020f6  3b3568440010         CMP ESI,dword ptr [0x10004468]
100020fc  73ed                 JNC 0x100020eb
100020fe  6834720010           PUSH 0x10007234
10002103  6830720010           PUSH 0x10007230
10002108  e843000000           CALL 0x10002150
1000210d  83c408               ADD ESP,0x8
10002110  683c720010           PUSH 0x1000723c
10002115  6838720010           PUSH 0x10007238
1000211a  e831000000           CALL 0x10002150
1000211f  83c408               ADD ESP,0x8
10002122  85db                 TEST EBX,EBX
10002124  7407                 JZ 0x1000212d
10002126  e81a000000           CALL 0x10002145
1000212b  eb0a                 JMP 0x10002137
1000212d  ff74240c             PUSH dword ptr [ESP + 0xc]
10002131  ff1524810010         CALL dword ptr [0x10008124]
10002137  5e                   POP ESI
10002138  5b                   POP EBX
10002139  c3                   RET

; ==== FUNCTION FUN_1000213a entry=1000213a sig=undefined __stdcall FUN_1000213a(void)
1000213a  6a0d                 PUSH 0xd
1000213c  e8a60a0000           CALL 0x10002be7
10002141  83c404               ADD ESP,0x4
10002144  c3                   RET

; ==== FUNCTION FUN_10002145 entry=10002145 sig=undefined __stdcall FUN_10002145(void)
10002145  6a0d                 PUSH 0xd
10002147  e8030b0000           CALL 0x10002c4f
1000214c  83c404               ADD ESP,0x4
1000214f  c3                   RET

; ==== FUNCTION __initterm entry=10002150 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
10002150  56                   PUSH ESI
10002151  57                   PUSH EDI
10002152  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002156  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000215a  3bfe                 CMP EDI,ESI
1000215c  760f                 JBE 0x1000216d
1000215e  8b06                 MOV EAX,dword ptr [ESI]
10002160  85c0                 TEST EAX,EAX
10002162  7402                 JZ 0x10002166
10002164  ffd0                 CALL EAX
10002166  83c604               ADD ESI,0x4
10002169  3bfe                 CMP EDI,ESI
1000216b  77f1                 JA 0x1000215e
1000216d  5f                   POP EDI
1000216e  5e                   POP ESI
1000216f  c3                   RET

; ==== FUNCTION FUN_10002170 entry=10002170 sig=undefined4 __stdcall FUN_10002170(void)
10002170  56                   PUSH ESI
10002171  e8f7090000           CALL 0x10002b6d
10002176  ff1530810010         CALL dword ptr [0x10008130]
1000217c  a3cc610010           MOV [0x100061cc],EAX
10002181  83f8ff               CMP EAX,-0x1
10002184  7447                 JZ 0x100021cd
10002186  6a70                 PUSH 0x70
10002188  6a01                 PUSH 0x1
1000218a  e8660c0000           CALL 0x10002df5
1000218f  83c408               ADD ESP,0x8
10002192  8bf0                 MOV ESI,EAX
10002194  85f6                 TEST ESI,ESI
10002196  7435                 JZ 0x100021cd
10002198  56                   PUSH ESI
10002199  a1cc610010           MOV EAX,[0x100061cc]
1000219e  50                   PUSH EAX
1000219f  ff152c810010         CALL dword ptr [0x1000812c]
100021a5  85c0                 TEST EAX,EAX
100021a7  7424                 JZ 0x100021cd
100021a9  ff1528810010         CALL dword ptr [0x10008128]
100021af  8906                 MOV dword ptr [ESI],EAX
100021b1  b801000000           MOV EAX,0x1
100021b6  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
100021bd  c7465090710010       MOV dword ptr [ESI + 0x50],0x10007190
100021c4  c7461401000000       MOV dword ptr [ESI + 0x14],0x1
100021cb  eb02                 JMP 0x100021cf
100021cd  33c0                 XOR EAX,EAX
100021cf  5e                   POP ESI
100021d0  c3                   RET

; ==== FUNCTION FUN_100021d1 entry=100021d1 sig=undefined __stdcall FUN_100021d1(void)
100021d1  e8b8090000           CALL 0x10002b8e
100021d6  a1cc610010           MOV EAX,[0x100061cc]
100021db  83f8ff               CMP EAX,-0x1
100021de  7411                 JZ 0x100021f1
100021e0  50                   PUSH EAX
100021e1  ff15ec800010         CALL dword ptr [0x100080ec]
100021e7  c705cc610010ffffffff MOV dword ptr [0x100061cc],0xffffffff
100021f1  c3                   RET

; ==== FUNCTION FUN_100021f2 entry=100021f2 sig=DWORD * __stdcall FUN_100021f2(void)
100021f2  56                   PUSH ESI
100021f3  a1cc610010           MOV EAX,[0x100061cc]
100021f8  50                   PUSH EAX
100021f9  ff1538810010         CALL dword ptr [0x10008138]
100021ff  8bf0                 MOV ESI,EAX
10002201  85f6                 TEST ESI,ESI
10002203  754c                 JNZ 0x10002251
10002205  6a70                 PUSH 0x70
10002207  6a01                 PUSH 0x1
10002209  e8e70b0000           CALL 0x10002df5
1000220e  83c408               ADD ESP,0x8
10002211  8bf0                 MOV ESI,EAX
10002213  85f6                 TEST ESI,ESI
10002215  7430                 JZ 0x10002247
10002217  56                   PUSH ESI
10002218  a1cc610010           MOV EAX,[0x100061cc]
1000221d  50                   PUSH EAX
1000221e  ff152c810010         CALL dword ptr [0x1000812c]
10002224  85c0                 TEST EAX,EAX
10002226  741f                 JZ 0x10002247
10002228  ff1528810010         CALL dword ptr [0x10008128]
1000222e  8906                 MOV dword ptr [ESI],EAX
10002230  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
10002237  c7461401000000       MOV dword ptr [ESI + 0x14],0x1
1000223e  c7465090710010       MOV dword ptr [ESI + 0x50],0x10007190
10002245  eb0a                 JMP 0x10002251
10002247  6a10                 PUSH 0x10
10002249  e8d1fdffff           CALL 0x1000201f
1000224e  83c404               ADD ESP,0x4
10002251  8bc6                 MOV EAX,ESI
10002253  5e                   POP ESI
10002254  c3                   RET

; ==== FUNCTION __freeptd entry=10002255 sig=void __cdecl __freeptd(_ptiddata _Ptd)
10002255  833dcc610010ff       CMP dword ptr [0x100061cc],-0x1
1000225c  56                   PUSH ESI
1000225d  0f8491000000         JZ 0x100022f4
10002263  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002267  85f6                 TEST ESI,ESI
10002269  7512                 JNZ 0x1000227d
1000226b  a1cc610010           MOV EAX,[0x100061cc]
10002270  50                   PUSH EAX
10002271  ff1538810010         CALL dword ptr [0x10008138]
10002277  8bf0                 MOV ESI,EAX
10002279  85f6                 TEST ESI,ESI
1000227b  7469                 JZ 0x100022e6
1000227d  8b4624               MOV EAX,dword ptr [ESI + 0x24]
10002280  85c0                 TEST EAX,EAX
10002282  7409                 JZ 0x1000228d
10002284  50                   PUSH EAX
10002285  e8bb0b0000           CALL 0x10002e45
1000228a  83c404               ADD ESP,0x4
1000228d  8b4628               MOV EAX,dword ptr [ESI + 0x28]
10002290  85c0                 TEST EAX,EAX
10002292  7409                 JZ 0x1000229d
10002294  50                   PUSH EAX
10002295  e8ab0b0000           CALL 0x10002e45
1000229a  83c404               ADD ESP,0x4
1000229d  8b4630               MOV EAX,dword ptr [ESI + 0x30]
100022a0  85c0                 TEST EAX,EAX
100022a2  7409                 JZ 0x100022ad
100022a4  50                   PUSH EAX
100022a5  e89b0b0000           CALL 0x10002e45
100022aa  83c404               ADD ESP,0x4
100022ad  8b4638               MOV EAX,dword ptr [ESI + 0x38]
100022b0  85c0                 TEST EAX,EAX
100022b2  7409                 JZ 0x100022bd
100022b4  50                   PUSH EAX
100022b5  e88b0b0000           CALL 0x10002e45
100022ba  83c404               ADD ESP,0x4
100022bd  8b4640               MOV EAX,dword ptr [ESI + 0x40]
100022c0  85c0                 TEST EAX,EAX
100022c2  7409                 JZ 0x100022cd
100022c4  50                   PUSH EAX
100022c5  e87b0b0000           CALL 0x10002e45
100022ca  83c404               ADD ESP,0x4
100022cd  8b4644               MOV EAX,dword ptr [ESI + 0x44]
100022d0  85c0                 TEST EAX,EAX
100022d2  7409                 JZ 0x100022dd
100022d4  50                   PUSH EAX
100022d5  e86b0b0000           CALL 0x10002e45
100022da  83c404               ADD ESP,0x4
100022dd  56                   PUSH ESI
100022de  e8620b0000           CALL 0x10002e45
100022e3  83c404               ADD ESP,0x4
100022e6  6a00                 PUSH 0x0
100022e8  a1cc610010           MOV EAX,[0x100061cc]
100022ed  50                   PUSH EAX
100022ee  ff152c810010         CALL dword ptr [0x1000812c]
100022f4  5e                   POP ESI
100022f5  c3                   RET

; ==== FUNCTION KERNEL32.DLL::GetCurrentThreadId entry=100022f6 sig=DWORD __stdcall GetCurrentThreadId(void)
100022f6  ff2528810010         JMP dword ptr [0x10008128]

; ==== FUNCTION KERNEL32.DLL::GetCurrentThread entry=100022fc sig=HANDLE __stdcall GetCurrentThread(void)
100022fc  ff253c810010         JMP dword ptr [0x1000813c]

; ==== FUNCTION FUN_10002302 entry=10002302 sig=undefined __stdcall FUN_10002302(void)
10002302  f6059161001080       TEST byte ptr [0x10006191],0x80
10002309  741d                 JZ 0x10002328
1000230b  833d9861001004       CMP dword ptr [0x10006198],0x4
10002312  7314                 JNC 0x10002328
10002314  c705ec61001000400000 MOV dword ptr [0x100061ec],0x4000
1000231e  c705f061001000000001 MOV dword ptr [0x100061f0],0x1000000
10002328  c3                   RET

; ==== FUNCTION FUN_10002329 entry=10002329 sig=undefined __stdcall FUN_10002329(void)
10002329  53                   PUSH EBX
1000232a  56                   PUSH ESI
1000232b  57                   PUSH EDI
1000232c  be60410010           MOV ESI,0x10004160
10002331  8b3d40810010         MOV EDI,dword ptr [0x10008140]
10002337  8b1e                 MOV EBX,dword ptr [ESI]
10002339  85db                 TEST EBX,EBX
1000233b  7423                 JZ 0x10002360
1000233d  6800400000           PUSH 0x4000
10002342  ff7604               PUSH dword ptr [ESI + 0x4]
10002345  53                   PUSH EBX
10002346  ffd7                 CALL EDI
10002348  85c0                 TEST EAX,EAX
1000234a  7414                 JZ 0x10002360
1000234c  6800800000           PUSH 0x8000
10002351  6a00                 PUSH 0x0
10002353  53                   PUSH EBX
10002354  ffd7                 CALL EDI
10002356  85c0                 TEST EAX,EAX
10002358  7406                 JZ 0x10002360
1000235a  c70600000000         MOV dword ptr [ESI],0x0
10002360  83c60c               ADD ESI,0xc
10002363  81fe60440010         CMP ESI,0x10004460
10002369  72cc                 JC 0x10002337
1000236b  a150410010           MOV EAX,[0x10004150]
10002370  85c0                 TEST EAX,EAX
10002372  7416                 JZ 0x1000238a
10002374  8b30                 MOV ESI,dword ptr [EAX]
10002376  6800800000           PUSH 0x8000
1000237b  6a00                 PUSH 0x0
1000237d  50                   PUSH EAX
1000237e  ffd7                 CALL EDI
10002380  85c0                 TEST EAX,EAX
10002382  7406                 JZ 0x1000238a
10002384  8bc6                 MOV EAX,ESI
10002386  85f6                 TEST ESI,ESI
10002388  75ea                 JNZ 0x10002374
1000238a  5f                   POP EDI
1000238b  5e                   POP ESI
1000238c  5b                   POP EBX
1000238d  c3                   RET

; ==== FUNCTION FUN_1000238e entry=1000238e sig=undefined4 __stdcall FUN_1000238e(void)
1000238e  6a04                 PUSH 0x4
10002390  6800100000           PUSH 0x1000
10002395  6800100000           PUSH 0x1000
1000239a  6a00                 PUSH 0x0
1000239c  ff1544810010         CALL dword ptr [0x10008144]
100023a2  85c0                 TEST EAX,EAX
100023a4  7504                 JNZ 0x100023aa
100023a6  33c0                 XOR EAX,EAX
100023a8  eb39                 JMP 0x100023e3
100023aa  8b0d50410010         MOV ECX,dword ptr [0x10004150]
100023b0  8908                 MOV dword ptr [EAX],ECX
100023b2  a350410010           MOV [0x10004150],EAX
100023b7  83c008               ADD EAX,0x8
100023ba  8bc8                 MOV ECX,EAX
100023bc  a3d8610010           MOV [0x100061d8],EAX
100023c1  05f00f0000           ADD EAX,0xff0
100023c6  8d5108               LEA EDX,[ECX + 0x8]
100023c9  3bc1                 CMP EAX,ECX
100023cb  760b                 JBE 0x100023d8
100023cd  8911                 MOV dword ptr [ECX],EDX
100023cf  8bca                 MOV ECX,EDX
100023d1  83c208               ADD EDX,0x8
100023d4  3bc1                 CMP EAX,ECX
100023d6  77f5                 JA 0x100023cd
100023d8  c70000000000         MOV dword ptr [EAX],0x0
100023de  b801000000           MOV EAX,0x1
100023e3  c3                   RET

; ==== FUNCTION FUN_100023e4 entry=100023e4 sig=undefined4 * __stdcall FUN_100023e4(void)
100023e4  833dd861001000       CMP dword ptr [0x100061d8],0x0
100023eb  750e                 JNZ 0x100023fb
100023ed  e89cffffff           CALL 0x1000238e
100023f2  85c0                 TEST EAX,EAX
100023f4  b800000000           MOV EAX,0x0
100023f9  740d                 JZ 0x10002408
100023fb  a1d8610010           MOV EAX,[0x100061d8]
10002400  8b10                 MOV EDX,dword ptr [EAX]
10002402  8915d8610010         MOV dword ptr [0x100061d8],EDX
10002408  c3                   RET

; ==== FUNCTION FUN_10002409 entry=10002409 sig=undefined __stdcall FUN_10002409(void)
10002409  83ec04               SUB ESP,0x4
1000240c  8b1580610010         MOV EDX,dword ptr [0x10006180]
10002412  53                   PUSH EBX
10002413  56                   PUSH ESI
10002414  57                   PUSH EDI
10002415  33f6                 XOR ESI,ESI
10002417  55                   PUSH EBP
10002418  803a00               CMP byte ptr [EDX],0x0
1000241b  741a                 JZ 0x10002437
1000241d  803a3d               CMP byte ptr [EDX],0x3d
10002420  7401                 JZ 0x10002423
10002422  46                   INC ESI
10002423  8bfa                 MOV EDI,EDX
10002425  b9ffffffff           MOV ECX,0xffffffff
1000242a  2bc0                 SUB EAX,EAX
1000242c  f2ae                 SCASB.REPNE ES:EDI
1000242e  f7d1                 NOT ECX
10002430  03d1                 ADD EDX,ECX
10002432  803a00               CMP byte ptr [EDX],0x0
10002435  75e6                 JNZ 0x1000241d
10002437  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
1000243e  50                   PUSH EAX
1000243f  e88a0a0000           CALL 0x10002ece
10002444  a3ac610010           MOV [0x100061ac],EAX
10002449  83c404               ADD ESP,0x4
1000244c  8be8                 MOV EBP,EAX
1000244e  85ed                 TEST EBP,EBP
10002450  750a                 JNZ 0x1000245c
10002452  6a09                 PUSH 0x9
10002454  e8c6fbffff           CALL 0x1000201f
10002459  83c404               ADD ESP,0x4
1000245c  8b1d80610010         MOV EBX,dword ptr [0x10006180]
10002462  803b00               CMP byte ptr [EBX],0x0
10002465  745e                 JZ 0x100024c5
10002467  8bfb                 MOV EDI,EBX
10002469  b9ffffffff           MOV ECX,0xffffffff
1000246e  2bc0                 SUB EAX,EAX
10002470  f2ae                 SCASB.REPNE ES:EDI
10002472  f7d1                 NOT ECX
10002474  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002478  803b3d               CMP byte ptr [EBX],0x3d
1000247b  743f                 JZ 0x100024bc
1000247d  51                   PUSH ECX
1000247e  e84b0a0000           CALL 0x10002ece
10002483  83c404               ADD ESP,0x4
10002486  894500               MOV dword ptr [EBP],EAX
10002489  85c0                 TEST EAX,EAX
1000248b  750a                 JNZ 0x10002497
1000248d  6a09                 PUSH 0x9
1000248f  e88bfbffff           CALL 0x1000201f
10002494  83c404               ADD ESP,0x4
10002497  8bfb                 MOV EDI,EBX
10002499  b9ffffffff           MOV ECX,0xffffffff
1000249e  2bc0                 SUB EAX,EAX
100024a0  f2ae                 SCASB.REPNE ES:EDI
100024a2  f7d1                 NOT ECX
100024a4  2bf9                 SUB EDI,ECX
100024a6  8bc1                 MOV EAX,ECX
100024a8  c1e902               SHR ECX,0x2
100024ab  8bf7                 MOV ESI,EDI
100024ad  8b7d00               MOV EDI,dword ptr [EBP]
100024b0  f3a5                 MOVSD.REP ES:EDI,ESI
100024b2  8bc8                 MOV ECX,EAX
100024b4  83c504               ADD EBP,0x4
100024b7  83e103               AND ECX,0x3
100024ba  f3a4                 MOVSB.REP ES:EDI,ESI
100024bc  035c2410             ADD EBX,dword ptr [ESP + 0x10]
100024c0  803b00               CMP byte ptr [EBX],0x0
100024c3  75a2                 JNZ 0x10002467
100024c5  c7450000000000       MOV dword ptr [EBP],0x0
100024cc  5d                   POP EBP
100024cd  5f                   POP EDI
100024ce  5e                   POP ESI
100024cf  5b                   POP EBX
100024d0  83c404               ADD ESP,0x4
100024d3  c3                   RET

; ==== FUNCTION FUN_100024d4 entry=100024d4 sig=undefined __stdcall FUN_100024d4(void)
100024d4  55                   PUSH EBP
100024d5  8bec                 MOV EBP,ESP
100024d7  83ec08               SUB ESP,0x8
100024da  56                   PUSH ESI
100024db  57                   PUSH EDI
100024dc  6804010000           PUSH 0x104
100024e1  be00400010           MOV ESI,0x10004000
100024e6  56                   PUSH ESI
100024e7  6a00                 PUSH 0x0
100024e9  ff1548810010         CALL dword ptr [0x10008148]
100024ef  a16c440010           MOV EAX,[0x1000446c]
100024f4  8935bc610010         MOV dword ptr [0x100061bc],ESI
100024fa  803800               CMP byte ptr [EAX],0x0
100024fd  7406                 JZ 0x10002505
100024ff  8b356c440010         MOV ESI,dword ptr [0x1000446c]
10002505  8d45f8               LEA EAX,[EBP + -0x8]
10002508  8d4dfc               LEA ECX,[EBP + -0x4]
1000250b  50                   PUSH EAX
1000250c  51                   PUSH ECX
1000250d  6a00                 PUSH 0x0
1000250f  6a00                 PUSH 0x0
10002511  56                   PUSH ESI
10002512  e853000000           CALL 0x1000256a
10002517  83c414               ADD ESP,0x14
1000251a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000251d  c1e002               SHL EAX,0x2
10002520  0345f8               ADD EAX,dword ptr [EBP + -0x8]
10002523  50                   PUSH EAX
10002524  e8a5090000           CALL 0x10002ece
10002529  83c404               ADD ESP,0x4
1000252c  8bf8                 MOV EDI,EAX
1000252e  85ff                 TEST EDI,EDI
10002530  750a                 JNZ 0x1000253c
10002532  6a08                 PUSH 0x8
10002534  e8e6faffff           CALL 0x1000201f
10002539  83c404               ADD ESP,0x4
1000253c  8d45f8               LEA EAX,[EBP + -0x8]
1000253f  8d4dfc               LEA ECX,[EBP + -0x4]
10002542  50                   PUSH EAX
10002543  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
10002546  51                   PUSH ECX
10002547  8d0497               LEA EAX,[EDI + EDX*0x4]
1000254a  50                   PUSH EAX
1000254b  57                   PUSH EDI
1000254c  56                   PUSH ESI
1000254d  e818000000           CALL 0x1000256a
10002552  83c414               ADD ESP,0x14
10002555  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10002558  48                   DEC EAX
10002559  893da4610010         MOV dword ptr [0x100061a4],EDI
1000255f  5f                   POP EDI
10002560  a3a0610010           MOV [0x100061a0],EAX
10002565  5e                   POP ESI
10002566  8be5                 MOV ESP,EBP
10002568  5d                   POP EBP
10002569  c3                   RET

; ==== FUNCTION FUN_1000256a entry=1000256a sig=undefined __cdecl FUN_1000256a(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
1000256a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000256e  53                   PUSH EBX
1000256f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002573  56                   PUSH ESI
10002574  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002578  57                   PUSH EDI
10002579  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000257d  55                   PUSH EBP
1000257e  837c241800           CMP dword ptr [ESP + 0x18],0x0
10002583  c70100000000         MOV dword ptr [ECX],0x0
10002589  c70201000000         MOV dword ptr [EDX],0x1
1000258f  740b                 JZ 0x1000259c
10002591  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002595  8344241804           ADD dword ptr [ESP + 0x18],0x4
1000259a  8902                 MOV dword ptr [EDX],EAX
1000259c  803e22               CMP byte ptr [ESI],0x22
1000259f  7445                 JZ 0x100025e6
100025a1  ff01                 INC dword ptr [ECX]
100025a3  85c0                 TEST EAX,EAX
100025a5  7405                 JZ 0x100025ac
100025a7  8a16                 MOV DL,byte ptr [ESI]
100025a9  8810                 MOV byte ptr [EAX],DL
100025ab  40                   INC EAX
100025ac  8a16                 MOV DL,byte ptr [ESI]
100025ae  46                   INC ESI
100025af  0fb6fa               MOVZX EDI,DL
100025b2  f687f961001004       TEST byte ptr [EDI + 0x100061f9],0x4
100025b9  740c                 JZ 0x100025c7
100025bb  ff01                 INC dword ptr [ECX]
100025bd  85c0                 TEST EAX,EAX
100025bf  7405                 JZ 0x100025c6
100025c1  8a1e                 MOV BL,byte ptr [ESI]
100025c3  8818                 MOV byte ptr [EAX],BL
100025c5  40                   INC EAX
100025c6  46                   INC ESI
100025c7  80fa20               CMP DL,0x20
100025ca  7409                 JZ 0x100025d5
100025cc  84d2                 TEST DL,DL
100025ce  7409                 JZ 0x100025d9
100025d0  80fa09               CMP DL,0x9
100025d3  75cc                 JNZ 0x100025a1
100025d5  84d2                 TEST DL,DL
100025d7  7503                 JNZ 0x100025dc
100025d9  4e                   DEC ESI
100025da  eb53                 JMP 0x1000262f
100025dc  85c0                 TEST EAX,EAX
100025de  744f                 JZ 0x1000262f
100025e0  c640ff00             MOV byte ptr [EAX + -0x1],0x0
100025e4  eb49                 JMP 0x1000262f
100025e6  46                   INC ESI
100025e7  803e22               CMP byte ptr [ESI],0x22
100025ea  7433                 JZ 0x1000261f
100025ec  bb04000000           MOV EBX,0x4
100025f1  8a16                 MOV DL,byte ptr [ESI]
100025f3  84d2                 TEST DL,DL
100025f5  7428                 JZ 0x1000261f
100025f7  0fb6d2               MOVZX EDX,DL
100025fa  849af9610010         TEST byte ptr [EDX + 0x100061f9],BL
10002600  740c                 JZ 0x1000260e
10002602  ff01                 INC dword ptr [ECX]
10002604  85c0                 TEST EAX,EAX
10002606  7406                 JZ 0x1000260e
10002608  8a16                 MOV DL,byte ptr [ESI]
1000260a  46                   INC ESI
1000260b  8810                 MOV byte ptr [EAX],DL
1000260d  40                   INC EAX
1000260e  ff01                 INC dword ptr [ECX]
10002610  85c0                 TEST EAX,EAX
10002612  7405                 JZ 0x10002619
10002614  8a16                 MOV DL,byte ptr [ESI]
10002616  8810                 MOV byte ptr [EAX],DL
10002618  40                   INC EAX
10002619  46                   INC ESI
1000261a  803e22               CMP byte ptr [ESI],0x22
1000261d  75d2                 JNZ 0x100025f1
1000261f  ff01                 INC dword ptr [ECX]
10002621  85c0                 TEST EAX,EAX
10002623  7404                 JZ 0x10002629
10002625  c60000               MOV byte ptr [EAX],0x0
10002628  40                   INC EAX
10002629  803e22               CMP byte ptr [ESI],0x22
1000262c  7501                 JNZ 0x1000262f
1000262e  46                   INC ESI
1000262f  33ff                 XOR EDI,EDI
10002631  803e00               CMP byte ptr [ESI],0x0
10002634  0f84de000000         JZ 0x10002718
1000263a  8a16                 MOV DL,byte ptr [ESI]
1000263c  80fa20               CMP DL,0x20
1000263f  7405                 JZ 0x10002646
10002641  80fa09               CMP DL,0x9
10002644  7503                 JNZ 0x10002649
10002646  46                   INC ESI
10002647  ebf1                 JMP 0x1000263a
10002649  803e00               CMP byte ptr [ESI],0x0
1000264c  0f84c6000000         JZ 0x10002718
10002652  837c241800           CMP dword ptr [ESP + 0x18],0x0
10002657  740b                 JZ 0x10002664
10002659  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000265d  8344241804           ADD dword ptr [ESP + 0x18],0x4
10002662  8902                 MOV dword ptr [EDX],EAX
10002664  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10002668  ff02                 INC dword ptr [EDX]
1000266a  bb01000000           MOV EBX,0x1
1000266f  33ed                 XOR EBP,EBP
10002671  803e5c               CMP byte ptr [ESI],0x5c
10002674  7507                 JNZ 0x1000267d
10002676  46                   INC ESI
10002677  45                   INC EBP
10002678  803e5c               CMP byte ptr [ESI],0x5c
1000267b  74f9                 JZ 0x10002676
1000267d  803e22               CMP byte ptr [ESI],0x22
10002680  7523                 JNZ 0x100026a5
10002682  f7c501000000         TEST EBP,0x1
10002688  7519                 JNZ 0x100026a3
1000268a  85ff                 TEST EDI,EDI
1000268c  740c                 JZ 0x1000269a
1000268e  8d5601               LEA EDX,[ESI + 0x1]
10002691  803a22               CMP byte ptr [EDX],0x22
10002694  7504                 JNZ 0x1000269a
10002696  8bf2                 MOV ESI,EDX
10002698  eb02                 JMP 0x1000269c
1000269a  33db                 XOR EBX,EBX
1000269c  83ff01               CMP EDI,0x1
1000269f  1bff                 SBB EDI,EDI
100026a1  f7df                 NEG EDI
100026a3  d1ed                 SHR EBP,0x1
100026a5  8bd5                 MOV EDX,EBP
100026a7  4d                   DEC EBP
100026a8  85d2                 TEST EDX,EDX
100026aa  7411                 JZ 0x100026bd
100026ac  85c0                 TEST EAX,EAX
100026ae  7404                 JZ 0x100026b4
100026b0  c6005c               MOV byte ptr [EAX],0x5c
100026b3  40                   INC EAX
100026b4  8bd5                 MOV EDX,EBP
100026b6  ff01                 INC dword ptr [ECX]
100026b8  4d                   DEC EBP
100026b9  85d2                 TEST EDX,EDX
100026bb  75ef                 JNZ 0x100026ac
100026bd  8a16                 MOV DL,byte ptr [ESI]
100026bf  84d2                 TEST DL,DL
100026c1  7446                 JZ 0x10002709
100026c3  85ff                 TEST EDI,EDI
100026c5  750a                 JNZ 0x100026d1
100026c7  80fa20               CMP DL,0x20
100026ca  743d                 JZ 0x10002709
100026cc  80fa09               CMP DL,0x9
100026cf  7438                 JZ 0x10002709
100026d1  85db                 TEST EBX,EBX
100026d3  742e                 JZ 0x10002703
100026d5  85c0                 TEST EAX,EAX
100026d7  7419                 JZ 0x100026f2
100026d9  0fb6da               MOVZX EBX,DL
100026dc  f683f961001004       TEST byte ptr [EBX + 0x100061f9],0x4
100026e3  7406                 JZ 0x100026eb
100026e5  46                   INC ESI
100026e6  8810                 MOV byte ptr [EAX],DL
100026e8  40                   INC EAX
100026e9  ff01                 INC dword ptr [ECX]
100026eb  8a16                 MOV DL,byte ptr [ESI]
100026ed  8810                 MOV byte ptr [EAX],DL
100026ef  40                   INC EAX
100026f0  eb0f                 JMP 0x10002701
100026f2  0fb6d2               MOVZX EDX,DL
100026f5  f682f961001004       TEST byte ptr [EDX + 0x100061f9],0x4
100026fc  7403                 JZ 0x10002701
100026fe  46                   INC ESI
100026ff  ff01                 INC dword ptr [ECX]
10002701  ff01                 INC dword ptr [ECX]
10002703  46                   INC ESI
10002704  e961ffffff           JMP 0x1000266a
10002709  85c0                 TEST EAX,EAX
1000270b  7404                 JZ 0x10002711
1000270d  c60000               MOV byte ptr [EAX],0x0
10002710  40                   INC EAX
10002711  ff01                 INC dword ptr [ECX]
10002713  e919ffffff           JMP 0x10002631
10002718  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000271d  740a                 JZ 0x10002729
1000271f  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002723  c70200000000         MOV dword ptr [EDX],0x0
10002729  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000272d  5d                   POP EBP
1000272e  5f                   POP EDI
1000272f  5e                   POP ESI
10002730  5b                   POP EBX
10002731  ff02                 INC dword ptr [EDX]
10002733  c3                   RET

; ==== FUNCTION FUN_10002734 entry=10002734 sig=undefined __cdecl FUN_10002734(int param_1)
10002734  c7051463001000000000 MOV dword ptr [0x10006314],0x0
1000273e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002742  83f8fe               CMP EAX,-0x2
10002745  7512                 JNZ 0x10002759
10002747  c7051463001001000000 MOV dword ptr [0x10006314],0x1
10002751  ff1550810010         CALL dword ptr [0x10008150]
10002757  eb15                 JMP 0x1000276e
10002759  83f8fd               CMP EAX,-0x3
1000275c  7510                 JNZ 0x1000276e
1000275e  c7051463001001000000 MOV dword ptr [0x10006314],0x1
10002768  ff254c810010         JMP dword ptr [0x1000814c]
1000276e  c3                   RET

; ==== FUNCTION FUN_1000276f entry=1000276f sig=undefined4 __cdecl FUN_1000276f(int param_1)
1000276f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002773  3da4030000           CMP EAX,0x3a4
10002778  7419                 JZ 0x10002793
1000277a  3da8030000           CMP EAX,0x3a8
1000277f  7419                 JZ 0x1000279a
10002781  3db5030000           CMP EAX,0x3b5
10002786  7419                 JZ 0x100027a1
10002788  3db6030000           CMP EAX,0x3b6
1000278d  7419                 JZ 0x100027a8
1000278f  33c0                 XOR EAX,EAX
10002791  eb1a                 JMP 0x100027ad
10002793  b811040000           MOV EAX,0x411
10002798  eb13                 JMP 0x100027ad
1000279a  b804080000           MOV EAX,0x804
1000279f  eb0c                 JMP 0x100027ad
100027a1  b812040000           MOV EAX,0x412
100027a6  eb05                 JMP 0x100027ad
100027a8  b804040000           MOV EAX,0x404
100027ad  c3                   RET

; ==== FUNCTION FUN_100027ae entry=100027ae sig=undefined __stdcall FUN_100027ae(void)
100027ae  57                   PUSH EDI
100027af  33c0                 XOR EAX,EAX
100027b1  bff8610010           MOV EDI,0x100061f8
100027b6  b940000000           MOV ECX,0x40
100027bb  f3ab                 STOSD.REP ES:EDI
100027bd  aa                   STOSB ES:EDI
100027be  bf08630010           MOV EDI,0x10006308
100027c3  a3fc620010           MOV [0x100062fc],EAX
100027c8  a300630010           MOV [0x10006300],EAX
100027cd  ab                   STOSD ES:EDI
100027ce  ab                   STOSD ES:EDI
100027cf  ab                   STOSD ES:EDI
100027d0  5f                   POP EDI
100027d1  c3                   RET

; ==== FUNCTION FUN_100027d2 entry=100027d2 sig=undefined4 __cdecl FUN_100027d2(int param_1)
100027d2  55                   PUSH EBP
100027d3  8bec                 MOV EBP,ESP
100027d5  83ec1c               SUB ESP,0x1c
100027d8  53                   PUSH EBX
100027d9  56                   PUSH ESI
100027da  57                   PUSH EDI
100027db  6a19                 PUSH 0x19
100027dd  e805040000           CALL 0x10002be7
100027e2  83c404               ADD ESP,0x4
100027e5  ff7508               PUSH dword ptr [EBP + 0x8]
100027e8  e847ffffff           CALL 0x10002734
100027ed  83c404               ADD ESP,0x4
100027f0  8bf0                 MOV ESI,EAX
100027f2  3935fc620010         CMP dword ptr [0x100062fc],ESI
100027f8  7511                 JNZ 0x1000280b
100027fa  6a19                 PUSH 0x19
100027fc  e84e040000           CALL 0x10002c4f
10002801  83c404               ADD ESP,0x4
10002804  33c0                 XOR EAX,EAX
10002806  e9a5010000           JMP 0x100029b0
1000280b  85f6                 TEST ESI,ESI
1000280d  7516                 JNZ 0x10002825
1000280f  e89affffff           CALL 0x100027ae
10002814  6a19                 PUSH 0x19
10002816  e834040000           CALL 0x10002c4f
1000281b  83c404               ADD ESP,0x4
1000281e  33c0                 XOR EAX,EAX
10002820  e98b010000           JMP 0x100029b0
10002825  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000282c  b820630010           MOV EAX,0x10006320
10002831  3930                 CMP dword ptr [EAX],ESI
10002833  0f8493000000         JZ 0x100028cc
10002839  83c030               ADD EAX,0x30
1000283c  ff45fc               INC dword ptr [EBP + -0x4]
1000283f  3d10640010           CMP EAX,0x10006410
10002844  72eb                 JC 0x10002831
10002846  8d45e4               LEA EAX,[EBP + -0x1c]
10002849  50                   PUSH EAX
1000284a  56                   PUSH ESI
1000284b  ff1554810010         CALL dword ptr [0x10008154]
10002851  83f801               CMP EAX,0x1
10002854  0f852b010000         JNZ 0x10002985
1000285a  bff8610010           MOV EDI,0x100061f8
1000285f  33c0                 XOR EAX,EAX
10002861  b940000000           MOV ECX,0x40
10002866  f3ab                 STOSD.REP ES:EDI
10002868  aa                   STOSB ES:EDI
10002869  837de401             CMP dword ptr [EBP + -0x1c],0x1
1000286d  0f86ee000000         JBE 0x10002961
10002873  8d4dea               LEA ECX,[EBP + -0x16]
10002876  3845ea               CMP byte ptr [EBP + -0x16],AL
10002879  7429                 JZ 0x100028a4
1000287b  8a4101               MOV AL,byte ptr [ECX + 0x1]
1000287e  84c0                 TEST AL,AL
10002880  7422                 JZ 0x100028a4
10002882  0fb611               MOVZX EDX,byte ptr [ECX]
10002885  0fb6c0               MOVZX EAX,AL
10002888  3bc2                 CMP EAX,EDX
1000288a  7210                 JC 0x1000289c
1000288c  808af961001004       OR byte ptr [EDX + 0x100061f9],0x4
10002893  0fb64101             MOVZX EAX,byte ptr [ECX + 0x1]
10002897  42                   INC EDX
10002898  3bc2                 CMP EAX,EDX
1000289a  73f0                 JNC 0x1000288c
1000289c  83c102               ADD ECX,0x2
1000289f  803900               CMP byte ptr [ECX],0x0
100028a2  75d7                 JNZ 0x1000287b
100028a4  b801000000           MOV EAX,0x1
100028a9  8088f961001008       OR byte ptr [EAX + 0x100061f9],0x8
100028b0  40                   INC EAX
100028b1  3dff000000           CMP EAX,0xff
100028b6  72f1                 JC 0x100028a9
100028b8  56                   PUSH ESI
100028b9  8935fc620010         MOV dword ptr [0x100062fc],ESI
100028bf  e8abfeffff           CALL 0x1000276f
100028c4  83c404               ADD ESP,0x4
100028c7  e99c000000           JMP 0x10002968
100028cc  bff8610010           MOV EDI,0x100061f8
100028d1  33c0                 XOR EAX,EAX
100028d3  b940000000           MOV ECX,0x40
100028d8  33d2                 XOR EDX,EDX
100028da  f3ab                 STOSD.REP ES:EDI
100028dc  aa                   STOSB ES:EDI
100028dd  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100028e0  6bc006               IMUL EAX,EAX,0x6
100028e3  8945f8               MOV dword ptr [EBP + -0x8],EAX
100028e6  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100028e9  03c2                 ADD EAX,EDX
100028eb  8d3cc530630010       LEA EDI,[EAX*0x8 + 0x10006330]
100028f2  803f00               CMP byte ptr [EDI],0x0
100028f5  742e                 JZ 0x10002925
100028f7  8a4f01               MOV CL,byte ptr [EDI + 0x1]
100028fa  84c9                 TEST CL,CL
100028fc  7427                 JZ 0x10002925
100028fe  0fb607               MOVZX EAX,byte ptr [EDI]
10002901  0fb6c9               MOVZX ECX,CL
10002904  3bc8                 CMP ECX,EAX
10002906  7215                 JC 0x1000291d
10002908  8a8a18630010         MOV CL,byte ptr [EDX + 0x10006318]
1000290e  0888f9610010         OR byte ptr [EAX + 0x100061f9],CL
10002914  40                   INC EAX
10002915  0fb65f01             MOVZX EBX,byte ptr [EDI + 0x1]
10002919  3bd8                 CMP EBX,EAX
1000291b  73f1                 JNC 0x1000290e
1000291d  83c702               ADD EDI,0x2
10002920  803f00               CMP byte ptr [EDI],0x0
10002923  75d2                 JNZ 0x100028f7
10002925  42                   INC EDX
10002926  83fa04               CMP EDX,0x4
10002929  72bb                 JC 0x100028e6
1000292b  56                   PUSH ESI
1000292c  8935fc620010         MOV dword ptr [0x100062fc],ESI
10002932  bf08630010           MOV EDI,0x10006308
10002937  e833feffff           CALL 0x1000276f
1000293c  83c404               ADD ESP,0x4
1000293f  a300630010           MOV [0x10006300],EAX
10002944  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10002947  6a19                 PUSH 0x19
10002949  6bc030               IMUL EAX,EAX,0x30
1000294c  8db024630010         LEA ESI,[EAX + 0x10006324]
10002952  a5                   MOVSD ES:EDI,ESI
10002953  a5                   MOVSD ES:EDI,ESI
10002954  a5                   MOVSD ES:EDI,ESI
10002955  e8f5020000           CALL 0x10002c4f
1000295a  83c404               ADD ESP,0x4
1000295d  33c0                 XOR EAX,EAX
1000295f  eb4f                 JMP 0x100029b0
10002961  33c0                 XOR EAX,EAX
10002963  a3fc620010           MOV [0x100062fc],EAX
10002968  bf08630010           MOV EDI,0x10006308
1000296d  6a19                 PUSH 0x19
1000296f  a300630010           MOV [0x10006300],EAX
10002974  33c0                 XOR EAX,EAX
10002976  ab                   STOSD ES:EDI
10002977  ab                   STOSD ES:EDI
10002978  ab                   STOSD ES:EDI
10002979  e8d1020000           CALL 0x10002c4f
1000297e  83c404               ADD ESP,0x4
10002981  33c0                 XOR EAX,EAX
10002983  eb2b                 JMP 0x100029b0
10002985  833d1463001000       CMP dword ptr [0x10006314],0x0
1000298c  7413                 JZ 0x100029a1
1000298e  e81bfeffff           CALL 0x100027ae
10002993  6a19                 PUSH 0x19
10002995  e8b5020000           CALL 0x10002c4f
1000299a  83c404               ADD ESP,0x4
1000299d  33c0                 XOR EAX,EAX
1000299f  eb0f                 JMP 0x100029b0
100029a1  6a19                 PUSH 0x19
100029a3  e8a7020000           CALL 0x10002c4f
100029a8  83c404               ADD ESP,0x4
100029ab  b8ffffffff           MOV EAX,0xffffffff
100029b0  5f                   POP EDI
100029b1  5e                   POP ESI
100029b2  5b                   POP EBX
100029b3  8be5                 MOV ESP,EBP
100029b5  5d                   POP EBP
100029b6  c3                   RET

; ==== FUNCTION FUN_100029b7 entry=100029b7 sig=undefined4 __stdcall FUN_100029b7(void)
100029b7  a1fc620010           MOV EAX,[0x100062fc]
100029bc  c3                   RET

; ==== FUNCTION FUN_100029bd entry=100029bd sig=undefined __stdcall FUN_100029bd(void)
100029bd  6afd                 PUSH -0x3
100029bf  e80efeffff           CALL 0x100027d2
100029c4  83c404               ADD ESP,0x4
100029c7  c3                   RET

; ==== FUNCTION FUN_100029c8 entry=100029c8 sig=undefined __stdcall FUN_100029c8(void)
100029c8  55                   PUSH EBP
100029c9  8bec                 MOV EBP,ESP
100029cb  83ec48               SUB ESP,0x48
100029ce  53                   PUSH EBX
100029cf  8d45b8               LEA EAX,[EBP + -0x48]
100029d2  56                   PUSH ESI
100029d3  57                   PUSH EDI
100029d4  50                   PUSH EAX
100029d5  ff1560810010         CALL dword ptr [0x10008160]
100029db  837dec00             CMP dword ptr [EBP + -0x14],0x0
100029df  7459                 JZ 0x10002a3a
100029e1  8d7dfc               LEA EDI,[EBP + -0x4]
100029e4  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
100029e7  a5                   MOVSD ES:EDI,ESI
100029e8  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100029eb  3d00010000           CMP EAX,0x100
100029f0  7c05                 JL 0x100029f7
100029f2  b800010000           MOV EAX,0x100
100029f7  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
100029fa  bf18640010           MOV EDI,0x10006418
100029ff  83c604               ADD ESI,0x4
10002a02  8bc8                 MOV ECX,EAX
10002a04  c1e902               SHR ECX,0x2
10002a07  f3a5                 MOVSD.REP ES:EDI,ESI
10002a09  8bc8                 MOV ECX,EAX
10002a0b  83e103               AND ECX,0x3
10002a0e  f3a4                 MOVSB.REP ES:EDI,ESI
10002a10  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10002a13  3d00010000           CMP EAX,0x100
10002a18  7c05                 JL 0x10002a1f
10002a1a  b800010000           MOV EAX,0x100
10002a1f  8d0c8500000000       LEA ECX,[EAX*0x4 + 0x0]
10002a26  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
10002a29  c1e902               SHR ECX,0x2
10002a2c  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10002a2f  bf18650010           MOV EDI,0x10006518
10002a34  8d741004             LEA ESI,[EAX + EDX*0x1 + 0x4]
10002a38  f3a5                 MOVSD.REP ES:EDI,ESI
10002a3a  33ff                 XOR EDI,EDI
10002a3c  be18650010           MOV ESI,0x10006518
10002a41  8b1d5c810010         MOV EBX,dword ptr [0x1000815c]
10002a47  833eff               CMP dword ptr [ESI],-0x1
10002a4a  7554                 JNZ 0x10002aa0
10002a4c  b8f6ffffff           MOV EAX,0xfffffff6
10002a51  81fe18650010         CMP ESI,0x10006518
10002a57  740e                 JZ 0x10002a67
10002a59  8d47ff               LEA EAX,[EDI + -0x1]
10002a5c  83f801               CMP EAX,0x1
10002a5f  b8f5ffffff           MOV EAX,0xfffffff5
10002a64  83d0ff               ADC EAX,-0x1
10002a67  50                   PUSH EAX
10002a68  ff1558810010         CALL dword ptr [0x10008158]
10002a6e  8906                 MOV dword ptr [ESI],EAX
10002a70  83f8ff               CMP EAX,-0x1
10002a73  7432                 JZ 0x10002aa7
10002a75  c6871864001081       MOV byte ptr [EDI + 0x10006418],0x81
10002a7c  50                   PUSH EAX
10002a7d  ffd3                 CALL EBX
10002a7f  25ff000000           AND EAX,0xff
10002a84  83f802               CMP EAX,0x2
10002a87  7509                 JNZ 0x10002a92
10002a89  808f1864001040       OR byte ptr [EDI + 0x10006418],0x40
10002a90  eb15                 JMP 0x10002aa7
10002a92  83f803               CMP EAX,0x3
10002a95  7510                 JNZ 0x10002aa7
10002a97  808f1864001008       OR byte ptr [EDI + 0x10006418],0x8
10002a9e  eb07                 JMP 0x10002aa7
10002aa0  808f1864001080       OR byte ptr [EDI + 0x10006418],0x80
10002aa7  83c604               ADD ESI,0x4
10002aaa  47                   INC EDI
10002aab  81fe20650010         CMP ESI,0x10006520
10002ab1  7694                 JBE 0x10002a47
10002ab3  5f                   POP EDI
10002ab4  5e                   POP ESI
10002ab5  5b                   POP EBX
10002ab6  8be5                 MOV ESP,EBP
10002ab8  5d                   POP EBP
10002ab9  c3                   RET

; ==== FUNCTION FUN_10002aba entry=10002aba sig=undefined __stdcall FUN_10002aba(void)
10002aba  68fc000000           PUSH 0xfc
10002abf  e81c000000           CALL 0x10002ae0
10002ac4  83c404               ADD ESP,0x4
10002ac7  a1806c0010           MOV EAX,[0x10006c80]
10002acc  85c0                 TEST EAX,EAX
10002ace  7402                 JZ 0x10002ad2
10002ad0  ffd0                 CALL EAX
10002ad2  68ff000000           PUSH 0xff
10002ad7  e804000000           CALL 0x10002ae0
10002adc  83c404               ADD ESP,0x4
10002adf  c3                   RET

; ==== FUNCTION FUN_10002ae0 entry=10002ae0 sig=undefined __cdecl FUN_10002ae0(int param_1)
10002ae0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10002ae4  83ec04               SUB ESP,0x4
10002ae7  33c9                 XOR ECX,ECX
10002ae9  b8086c0010           MOV EAX,0x10006c08
10002aee  57                   PUSH EDI
10002aef  3910                 CMP dword ptr [EAX],EDX
10002af1  740b                 JZ 0x10002afe
10002af3  83c008               ADD EAX,0x8
10002af6  41                   INC ECX
10002af7  3d806c0010           CMP EAX,0x10006c80
10002afc  72f1                 JC 0x10002aef
10002afe  3914cd086c0010       CMP dword ptr [ECX*0x8 + 0x10006c08],EDX
10002b05  8d04cd00000000       LEA EAX,[ECX*0x8 + 0x0]
10002b0c  7529                 JNZ 0x10002b37
10002b0e  8b900c6c0010         MOV EDX,dword ptr [EAX + 0x10006c0c]
10002b14  6a00                 PUSH 0x0
10002b16  8d442408             LEA EAX,[ESP + 0x8]
10002b1a  8bfa                 MOV EDI,EDX
10002b1c  50                   PUSH EAX
10002b1d  b9ffffffff           MOV ECX,0xffffffff
10002b22  2bc0                 SUB EAX,EAX
10002b24  f2ae                 SCASB.REPNE ES:EDI
10002b26  f7d1                 NOT ECX
10002b28  49                   DEC ECX
10002b29  a120650010           MOV EAX,[0x10006520]
10002b2e  51                   PUSH ECX
10002b2f  52                   PUSH EDX
10002b30  50                   PUSH EAX
10002b31  ff1564810010         CALL dword ptr [0x10008164]
10002b37  5f                   POP EDI
10002b38  83c404               ADD ESP,0x4
10002b3b  c3                   RET

; ==== FUNCTION FUN_10002b3c entry=10002b3c sig=undefined FUN_10002b3c(void)
10002b3c  33c0                 XOR EAX,EAX
10002b3e  b9086c0010           MOV ECX,0x10006c08
10002b43  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10002b47  3911                 CMP dword ptr [ECX],EDX
10002b49  740c                 JZ 0x10002b57
10002b4b  83c108               ADD ECX,0x8
10002b4e  40                   INC EAX
10002b4f  81f9806c0010         CMP ECX,0x10006c80
10002b55  72f0                 JC 0x10002b47
10002b57  c1e003               SHL EAX,0x3
10002b5a  3990086c0010         CMP dword ptr [EAX + 0x10006c08],EDX
10002b60  7508                 JNZ 0x10002b6a
10002b62  8b800c6c0010         MOV EAX,dword ptr [EAX + 0x10006c0c]
10002b68  eb02                 JMP 0x10002b6c
10002b6a  33c0                 XOR EAX,EAX
10002b6c  c3                   RET

; ==== FUNCTION FUN_10002b6d entry=10002b6d sig=undefined __stdcall FUN_10002b6d(void)
10002b6d  56                   PUSH ESI
10002b6e  a1cc6c0010           MOV EAX,[0x10006ccc]
10002b73  50                   PUSH EAX
10002b74  8b3568810010         MOV ESI,dword ptr [0x10008168]
10002b7a  ffd6                 CALL ESI
10002b7c  ff35bc6c0010         PUSH dword ptr [0x10006cbc]
10002b82  ffd6                 CALL ESI
10002b84  a1ac6c0010           MOV EAX,[0x10006cac]
10002b89  50                   PUSH EAX
10002b8a  ffd6                 CALL ESI
10002b8c  5e                   POP ESI
10002b8d  c3                   RET

; ==== FUNCTION FUN_10002b8e entry=10002b8e sig=undefined __stdcall FUN_10002b8e(void)
10002b8e  53                   PUSH EBX
10002b8f  56                   PUSH ESI
10002b90  57                   PUSH EDI
10002b91  8b356c810010         MOV ESI,dword ptr [0x1000816c]
10002b97  33ff                 XOR EDI,EDI
10002b99  8d1cbd886c0010       LEA EBX,[EDI*0x4 + 0x10006c88]
10002ba0  8b03                 MOV EAX,dword ptr [EBX]
10002ba2  85c0                 TEST EAX,EAX
10002ba4  741c                 JZ 0x10002bc2
10002ba6  83ff11               CMP EDI,0x11
10002ba9  7417                 JZ 0x10002bc2
10002bab  83ff0d               CMP EDI,0xd
10002bae  7412                 JZ 0x10002bc2
10002bb0  83ff09               CMP EDI,0x9
10002bb3  740d                 JZ 0x10002bc2
10002bb5  50                   PUSH EAX
10002bb6  ffd6                 CALL ESI
10002bb8  ff33                 PUSH dword ptr [EBX]
10002bba  e886020000           CALL 0x10002e45
10002bbf  83c404               ADD ESP,0x4
10002bc2  47                   INC EDI
10002bc3  81ff42010000         CMP EDI,0x142
10002bc9  7cce                 JL 0x10002b99
10002bcb  a1ac6c0010           MOV EAX,[0x10006cac]
10002bd0  50                   PUSH EAX
10002bd1  ffd6                 CALL ESI
10002bd3  a1bc6c0010           MOV EAX,[0x10006cbc]
10002bd8  50                   PUSH EAX
10002bd9  ffd6                 CALL ESI
10002bdb  a1cc6c0010           MOV EAX,[0x10006ccc]
10002be0  50                   PUSH EAX
10002be1  ffd6                 CALL ESI
10002be3  5f                   POP EDI
10002be4  5e                   POP ESI
10002be5  5b                   POP EBX
10002be6  c3                   RET

; ==== FUNCTION FUN_10002be7 entry=10002be7 sig=undefined __cdecl FUN_10002be7(int param_1)
10002be7  55                   PUSH EBP
10002be8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002bec  8bec                 MOV EBP,ESP
10002bee  56                   PUSH ESI
10002bef  57                   PUSH EDI
10002bf0  8d3c85886c0010       LEA EDI,[EAX*0x4 + 0x10006c88]
10002bf7  833f00               CMP dword ptr [EDI],0x0
10002bfa  7547                 JNZ 0x10002c43
10002bfc  6a18                 PUSH 0x18
10002bfe  e8cb020000           CALL 0x10002ece
10002c03  83c404               ADD ESP,0x4
10002c06  8bf0                 MOV ESI,EAX
10002c08  85f6                 TEST ESI,ESI
10002c0a  750a                 JNZ 0x10002c16
10002c0c  6a11                 PUSH 0x11
10002c0e  e80cf4ffff           CALL 0x1000201f
10002c13  83c404               ADD ESP,0x4
10002c16  6a11                 PUSH 0x11
10002c18  e8caffffff           CALL 0x10002be7
10002c1d  83c404               ADD ESP,0x4
10002c20  833f00               CMP dword ptr [EDI],0x0
10002c23  750b                 JNZ 0x10002c30
10002c25  56                   PUSH ESI
10002c26  8937                 MOV dword ptr [EDI],ESI
10002c28  ff1568810010         CALL dword ptr [0x10008168]
10002c2e  eb09                 JMP 0x10002c39
10002c30  56                   PUSH ESI
10002c31  e80f020000           CALL 0x10002e45
10002c36  83c404               ADD ESP,0x4
10002c39  6a11                 PUSH 0x11
10002c3b  e80f000000           CALL 0x10002c4f
10002c40  83c404               ADD ESP,0x4
10002c43  ff37                 PUSH dword ptr [EDI]
10002c45  ff1570810010         CALL dword ptr [0x10008170]
10002c4b  5f                   POP EDI
10002c4c  5e                   POP ESI
10002c4d  5d                   POP EBP
10002c4e  c3                   RET

; ==== FUNCTION FUN_10002c4f entry=10002c4f sig=undefined __cdecl FUN_10002c4f(int param_1)
10002c4f  55                   PUSH EBP
10002c50  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002c54  8bec                 MOV EBP,ESP
10002c56  ff3485886c0010       PUSH dword ptr [EAX*0x4 + 0x10006c88]
10002c5d  ff1574810010         CALL dword ptr [0x10008174]
10002c63  5d                   POP EBP
10002c64  c3                   RET

; ==== FUNCTION FUN_10002c65 entry=10002c65 sig=undefined __cdecl FUN_10002c65(LPCSTR param_1)
10002c65  55                   PUSH EBP
10002c66  8bec                 MOV EBP,ESP
10002c68  ff742408             PUSH dword ptr [ESP + 0x8]
10002c6c  6a00                 PUSH 0x0
10002c6e  ff1578810010         CALL dword ptr [0x10008178]
10002c74  68ff000000           PUSH 0xff
10002c79  ff1524810010         CALL dword ptr [0x10008124]
10002c7f  5d                   POP EBP
10002c80  c3                   RET

; ==== FUNCTION FUN_10002c81 entry=10002c81 sig=LONG __cdecl FUN_10002c81(int param_1, _EXCEPTION_POINTERS * param_2)
10002c81  53                   PUSH EBX
10002c82  56                   PUSH ESI
10002c83  57                   PUSH EDI
10002c84  55                   PUSH EBP
10002c85  e868f5ffff           CALL 0x100021f2
10002c8a  ff7050               PUSH dword ptr [EAX + 0x50]
10002c8d  ff742418             PUSH dword ptr [ESP + 0x18]
10002c91  8bf0                 MOV ESI,EAX
10002c93  e82f010000           CALL 0x10002dc7
10002c98  83c408               ADD ESP,0x8
10002c9b  85c0                 TEST EAX,EAX
10002c9d  0f8415010000         JZ 0x10002db8
10002ca3  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10002ca6  85d2                 TEST EDX,EDX
10002ca8  0f840a010000         JZ 0x10002db8
10002cae  83fa05               CMP EDX,0x5
10002cb1  7511                 JNZ 0x10002cc4
10002cb3  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
10002cba  b801000000           MOV EAX,0x1
10002cbf  e9fe000000           JMP 0x10002dc2
10002cc4  83fa01               CMP EDX,0x1
10002cc7  750a                 JNZ 0x10002cd3
10002cc9  b8ffffffff           MOV EAX,0xffffffff
10002cce  e9ef000000           JMP 0x10002dc2
10002cd3  8b7e54               MOV EDI,dword ptr [ESI + 0x54]
10002cd6  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002cda  894e54               MOV dword ptr [ESI + 0x54],ECX
10002cdd  83780408             CMP dword ptr [EAX + 0x4],0x8
10002ce1  0f85b8000000         JNZ 0x10002d9f
10002ce7  8b1d08720010         MOV EBX,dword ptr [0x10007208]
10002ced  8b0d0c720010         MOV ECX,dword ptr [0x1000720c]
10002cf3  03cb                 ADD ECX,EBX
10002cf5  3bcb                 CMP ECX,EBX
10002cf7  7e24                 JLE 0x10002d1d
10002cf9  8bcb                 MOV ECX,EBX
10002cfb  6bc90c               IMUL ECX,ECX,0xc
10002cfe  8b6e50               MOV EBP,dword ptr [ESI + 0x50]
10002d01  83c10c               ADD ECX,0xc
10002d04  43                   INC EBX
10002d05  c7440dfc00000000     MOV dword ptr [EBP + ECX*0x1 + -0x4],0x0
10002d0d  8b2d0c720010         MOV EBP,dword ptr [0x1000720c]
10002d13  032d08720010         ADD EBP,dword ptr [0x10007208]
10002d19  3beb                 CMP EBP,EBX
10002d1b  7fe1                 JG 0x10002cfe
10002d1d  8b5e58               MOV EBX,dword ptr [ESI + 0x58]
10002d20  8b00                 MOV EAX,dword ptr [EAX]
10002d22  3d8e0000c0           CMP EAX,0xc000008e
10002d27  7509                 JNZ 0x10002d32
10002d29  c7465883000000       MOV dword ptr [ESI + 0x58],0x83
10002d30  eb5e                 JMP 0x10002d90
10002d32  3d900000c0           CMP EAX,0xc0000090
10002d37  7509                 JNZ 0x10002d42
10002d39  c7465881000000       MOV dword ptr [ESI + 0x58],0x81
10002d40  eb4e                 JMP 0x10002d90
10002d42  3d910000c0           CMP EAX,0xc0000091
10002d47  7509                 JNZ 0x10002d52
10002d49  c7465884000000       MOV dword ptr [ESI + 0x58],0x84
10002d50  eb3e                 JMP 0x10002d90
10002d52  3d930000c0           CMP EAX,0xc0000093
10002d57  7509                 JNZ 0x10002d62
10002d59  c7465885000000       MOV dword ptr [ESI + 0x58],0x85
10002d60  eb2e                 JMP 0x10002d90
10002d62  3d8d0000c0           CMP EAX,0xc000008d
10002d67  7509                 JNZ 0x10002d72
10002d69  c7465882000000       MOV dword ptr [ESI + 0x58],0x82
10002d70  eb1e                 JMP 0x10002d90
10002d72  3d8f0000c0           CMP EAX,0xc000008f
10002d77  7509                 JNZ 0x10002d82
10002d79  c7465886000000       MOV dword ptr [ESI + 0x58],0x86
10002d80  eb0e                 JMP 0x10002d90
10002d82  3d920000c0           CMP EAX,0xc0000092
10002d87  7507                 JNZ 0x10002d90
10002d89  c746588a000000       MOV dword ptr [ESI + 0x58],0x8a
10002d90  ff7658               PUSH dword ptr [ESI + 0x58]
10002d93  6a08                 PUSH 0x8
10002d95  ffd2                 CALL EDX
10002d97  83c408               ADD ESP,0x8
10002d9a  895e58               MOV dword ptr [ESI + 0x58],EBX
10002d9d  eb0f                 JMP 0x10002dae
10002d9f  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
10002da6  ff7004               PUSH dword ptr [EAX + 0x4]
10002da9  ffd2                 CALL EDX
10002dab  83c404               ADD ESP,0x4
10002dae  b8ffffffff           MOV EAX,0xffffffff
10002db3  897e54               MOV dword ptr [ESI + 0x54],EDI
10002db6  eb0a                 JMP 0x10002dc2
10002db8  ff742418             PUSH dword ptr [ESP + 0x18]
10002dbc  ff157c810010         CALL dword ptr [0x1000817c]
10002dc2  5d                   POP EBP
10002dc3  5f                   POP EDI
10002dc4  5e                   POP ESI
10002dc5  5b                   POP EBX
10002dc6  c3                   RET

; ==== FUNCTION FUN_10002dc7 entry=10002dc7 sig=uint __cdecl FUN_10002dc7(int param_1, int * param_2)
10002dc7  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002dcb  56                   PUSH ESI
10002dcc  8bf0                 MOV ESI,EAX
10002dce  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002dd2  3916                 CMP dword ptr [ESI],EDX
10002dd4  7412                 JZ 0x10002de8
10002dd6  83c60c               ADD ESI,0xc
10002dd9  8b0d14720010         MOV ECX,dword ptr [0x10007214]
10002ddf  6bc90c               IMUL ECX,ECX,0xc
10002de2  03c8                 ADD ECX,EAX
10002de4  3bce                 CMP ECX,ESI
10002de6  77ea                 JA 0x10002dd2
10002de8  8b06                 MOV EAX,dword ptr [ESI]
10002dea  2bc2                 SUB EAX,EDX
10002dec  83f801               CMP EAX,0x1
10002def  1bc0                 SBB EAX,EAX
10002df1  23c6                 AND EAX,ESI
10002df3  5e                   POP ESI
10002df4  c3                   RET

; ==== FUNCTION FUN_10002df5 entry=10002df5 sig=undefined4 * __cdecl FUN_10002df5(int param_1, int param_2)
10002df5  53                   PUSH EBX
10002df6  56                   PUSH ESI
10002df7  57                   PUSH EDI
10002df8  6a09                 PUSH 0x9
10002dfa  e8e8fdffff           CALL 0x10002be7
10002dff  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10002e03  83c404               ADD ESP,0x4
10002e06  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
10002e0b  56                   PUSH ESI
10002e0c  e81b010000           CALL 0x10002f2c
10002e11  83c404               ADD ESP,0x4
10002e14  8bd8                 MOV EBX,EAX
10002e16  85db                 TEST EBX,EBX
10002e18  741b                 JZ 0x10002e35
10002e1a  83c603               ADD ESI,0x3
10002e1d  83e6fc               AND ESI,0xfffffffc
10002e20  8d0c1e               LEA ECX,[ESI + EBX*0x1]
10002e23  3bcb                 CMP ECX,EBX
10002e25  760e                 JBE 0x10002e35
10002e27  2bcb                 SUB ECX,EBX
10002e29  8bfb                 MOV EDI,EBX
10002e2b  83c103               ADD ECX,0x3
10002e2e  33c0                 XOR EAX,EAX
10002e30  c1e902               SHR ECX,0x2
10002e33  f3ab                 STOSD.REP ES:EDI
10002e35  6a09                 PUSH 0x9
10002e37  e813feffff           CALL 0x10002c4f
10002e3c  83c404               ADD ESP,0x4
10002e3f  8bc3                 MOV EAX,EBX
10002e41  5f                   POP EDI
10002e42  5e                   POP ESI
10002e43  5b                   POP EBX
10002e44  c3                   RET

; ==== FUNCTION FUN_10002e45 entry=10002e45 sig=undefined __cdecl FUN_10002e45(int param_1)
10002e45  6a09                 PUSH 0x9
10002e47  e89bfdffff           CALL 0x10002be7
10002e4c  83c404               ADD ESP,0x4
10002e4f  ff742404             PUSH dword ptr [ESP + 0x4]
10002e53  e80e000000           CALL 0x10002e66
10002e58  83c404               ADD ESP,0x4
10002e5b  6a09                 PUSH 0x9
10002e5d  e8edfdffff           CALL 0x10002c4f
10002e62  83c404               ADD ESP,0x4
10002e65  c3                   RET

; ==== FUNCTION FUN_10002e66 entry=10002e66 sig=undefined __cdecl FUN_10002e66(int param_1)
10002e66  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002e6a  56                   PUSH ESI
10002e6b  85c0                 TEST EAX,EAX
10002e6d  745d                 JZ 0x10002ecc
10002e6f  83e804               SUB EAX,0x4
10002e72  8b30                 MOV ESI,dword ptr [EAX]
10002e74  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002e77  80e1fc               AND CL,0xfc
10002e7a  3bc8                 CMP ECX,EAX
10002e7c  7405                 JZ 0x10002e83
10002e7e  e886010000           CALL 0x10003009
10002e83  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002e86  80e1fd               AND CL,0xfd
10002e89  80c901               OR CL,0x1
10002e8c  894e04               MOV dword ptr [ESI + 0x4],ECX
10002e8f  833de4610010ff       CMP dword ptr [0x100061e4],-0x1
10002e96  7421                 JZ 0x10002eb9
10002e98  a1d4610010           MOV EAX,[0x100061d4]
10002e9d  394804               CMP dword ptr [EAX + 0x4],ECX
10002ea0  7617                 JBE 0x10002eb9
10002ea2  8b06                 MOV EAX,dword ptr [ESI]
10002ea4  80e1fc               AND CL,0xfc
10002ea7  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10002eaa  24fc                 AND AL,0xfc
10002eac  2bc1                 SUB EAX,ECX
10002eae  83e804               SUB EAX,0x4
10002eb1  3b05e4610010         CMP EAX,dword ptr [0x100061e4]
10002eb7  730d                 JNC 0x10002ec6
10002eb9  8b06                 MOV EAX,dword ptr [ESI]
10002ebb  8b0dd4610010         MOV ECX,dword ptr [0x100061d4]
10002ec1  394804               CMP dword ptr [EAX + 0x4],ECX
10002ec4  7506                 JNZ 0x10002ecc
10002ec6  8935d4610010         MOV dword ptr [0x100061d4],ESI
10002ecc  5e                   POP ESI
10002ecd  c3                   RET

; ==== FUNCTION FUN_10002ece entry=10002ece sig=undefined __cdecl FUN_10002ece(uint param_1)
10002ece  a11c720010           MOV EAX,[0x1000721c]
10002ed3  50                   PUSH EAX
10002ed4  ff742408             PUSH dword ptr [ESP + 0x8]
10002ed8  e804000000           CALL 0x10002ee1
10002edd  83c408               ADD ESP,0x8
10002ee0  c3                   RET

; ==== FUNCTION FUN_10002ee1 entry=10002ee1 sig=int __cdecl FUN_10002ee1(uint param_1, int param_2)
10002ee1  53                   PUSH EBX
10002ee2  56                   PUSH ESI
10002ee3  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002ee7  57                   PUSH EDI
10002ee8  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002eec  6a09                 PUSH 0x9
10002eee  e8f4fcffff           CALL 0x10002be7
10002ef3  83c404               ADD ESP,0x4
10002ef6  56                   PUSH ESI
10002ef7  e830000000           CALL 0x10002f2c
10002efc  83c404               ADD ESP,0x4
10002eff  8bd8                 MOV EBX,EAX
10002f01  6a09                 PUSH 0x9
10002f03  e847fdffff           CALL 0x10002c4f
10002f08  83c404               ADD ESP,0x4
10002f0b  a118720010           MOV EAX,[0x10007218]
10002f10  85db                 TEST EBX,EBX
10002f12  7512                 JNZ 0x10002f26
10002f14  85ff                 TEST EDI,EDI
10002f16  740e                 JZ 0x10002f26
10002f18  85c0                 TEST EAX,EAX
10002f1a  740a                 JZ 0x10002f26
10002f1c  56                   PUSH ESI
10002f1d  ffd0                 CALL EAX
10002f1f  83c404               ADD ESP,0x4
10002f22  85c0                 TEST EAX,EAX
10002f24  75c6                 JNZ 0x10002eec
10002f26  8bc3                 MOV EAX,EBX
10002f28  5f                   POP EDI
10002f29  5e                   POP ESI
10002f2a  5b                   POP EBX
10002f2b  c3                   RET

; ==== FUNCTION FUN_10002f2c entry=10002f2c sig=int __cdecl FUN_10002f2c(uint param_1)
10002f2c  56                   PUSH ESI
10002f2d  57                   PUSH EDI
10002f2e  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10002f32  81ff00d0ffff         CMP EDI,0xffffd000
10002f38  7604                 JBE 0x10002f3e
10002f3a  33c0                 XOR EAX,EAX
10002f3c  eb7f                 JMP 0x10002fbd
10002f3e  83c703               ADD EDI,0x3
10002f41  83e7fc               AND EDI,0xfffffffc
10002f44  57                   PUSH EDI
10002f45  e8ca000000           CALL 0x10003014
10002f4a  83c404               ADD ESP,0x4
10002f4d  8bf0                 MOV ESI,EAX
10002f4f  85f6                 TEST ESI,ESI
10002f51  7522                 JNZ 0x10002f75
10002f53  57                   PUSH EDI
10002f54  e8ab010000           CALL 0x10003104
10002f59  83c404               ADD ESP,0x4
10002f5c  83f8ff               CMP EAX,-0x1
10002f5f  745f                 JZ 0x10002fc0
10002f61  57                   PUSH EDI
10002f62  e8ad000000           CALL 0x10003014
10002f67  83c404               ADD ESP,0x4
10002f6a  8bf0                 MOV ESI,EAX
10002f6c  85f6                 TEST ESI,ESI
10002f6e  7505                 JNZ 0x10002f75
10002f70  e894000000           CALL 0x10003009
10002f75  8b06                 MOV EAX,dword ptr [ESI]
10002f77  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002f7a  80e1fc               AND CL,0xfc
10002f7d  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10002f80  24fc                 AND AL,0xfc
10002f82  2bc1                 SUB EAX,ECX
10002f84  2bc7                 SUB EAX,EDI
10002f86  83f804               CMP EAX,0x4
10002f89  741a                 JZ 0x10002fa5
10002f8b  57                   PUSH EDI
10002f8c  56                   PUSH ESI
10002f8d  e832000000           CALL 0x10002fc4
10002f92  83c408               ADD ESP,0x8
10002f95  85c0                 TEST EAX,EAX
10002f97  740c                 JZ 0x10002fa5
10002f99  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002f9c  80e1fd               AND CL,0xfd
10002f9f  80c901               OR CL,0x1
10002fa2  894804               MOV dword ptr [EAX + 0x4],ECX
10002fa5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002fa8  24fc                 AND AL,0xfc
10002faa  894604               MOV dword ptr [ESI + 0x4],EAX
10002fad  8b0e                 MOV ECX,dword ptr [ESI]
10002faf  890dd4610010         MOV dword ptr [0x100061d4],ECX
10002fb5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002fb8  24fc                 AND AL,0xfc
10002fba  83c004               ADD EAX,0x4
10002fbd  5f                   POP EDI
10002fbe  5e                   POP ESI
10002fbf  c3                   RET
10002fc0  33c0                 XOR EAX,EAX
10002fc2  ebf9                 JMP 0x10002fbd

; ==== FUNCTION FUN_10002fc4 entry=10002fc4 sig=int * __cdecl FUN_10002fc4(int * param_1, uint param_2)
10002fc4  56                   PUSH ESI
10002fc5  57                   PUSH EDI
10002fc6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002fca  8b06                 MOV EAX,dword ptr [ESI]
10002fcc  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002fcf  80e1fc               AND CL,0xfc
10002fd2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002fd6  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10002fd9  24fc                 AND AL,0xfc
10002fdb  2bc1                 SUB EAX,ECX
10002fdd  83e804               SUB EAX,0x4
10002fe0  3bc7                 CMP EAX,EDI
10002fe2  7620                 JBE 0x10003004
10002fe4  e8fbf3ffff           CALL 0x100023e4
10002fe9  85c0                 TEST EAX,EAX
10002feb  7417                 JZ 0x10003004
10002fed  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002ff0  80e1fc               AND CL,0xfc
10002ff3  8d4c3904             LEA ECX,[ECX + EDI*0x1 + 0x4]
10002ff7  894804               MOV dword ptr [EAX + 0x4],ECX
10002ffa  8901                 MOV dword ptr [ECX],EAX
10002ffc  8b16                 MOV EDX,dword ptr [ESI]
10002ffe  8910                 MOV dword ptr [EAX],EDX
10003000  8906                 MOV dword ptr [ESI],EAX
10003002  eb02                 JMP 0x10003006
10003004  33c0                 XOR EAX,EAX
10003006  5f                   POP EDI
10003007  5e                   POP ESI
10003008  c3                   RET

; ==== FUNCTION FUN_10003009 entry=10003009 sig=undefined __stdcall FUN_10003009(void)
10003009  6a12                 PUSH 0x12
1000300b  e80ff0ffff           CALL 0x1000201f
10003010  83c404               ADD ESP,0x4
10003013  c3                   RET

; ==== FUNCTION FUN_10003014 entry=10003014 sig=int * __cdecl FUN_10003014(uint param_1)
10003014  53                   PUSH EBX
10003015  33c0                 XOR EAX,EAX
10003017  56                   PUSH ESI
10003018  57                   PUSH EDI
10003019  55                   PUSH EBP
1000301a  8b35d4610010         MOV ESI,dword ptr [0x100061d4]
10003020  81fedc610010         CMP ESI,0x100061dc
10003026  7450                 JZ 0x10003078
10003028  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000302b  80e103               AND CL,0x3
1000302e  80f901               CMP CL,0x1
10003031  753b                 JNZ 0x1000306e
10003033  8b3e                 MOV EDI,dword ptr [ESI]
10003035  8b5e04               MOV EBX,dword ptr [ESI + 0x4]
10003038  80e3fc               AND BL,0xfc
1000303b  8b5704               MOV EDX,dword ptr [EDI + 0x4]
1000303e  8bca                 MOV ECX,EDX
10003040  80e1fc               AND CL,0xfc
10003043  2bcb                 SUB ECX,EBX
10003045  83e904               SUB ECX,0x4
10003048  3b4c2414             CMP ECX,dword ptr [ESP + 0x14]
1000304c  0f83a2000000         JNC 0x100030f4
10003052  80e203               AND DL,0x3
10003055  80fa01               CMP DL,0x1
10003058  7514                 JNZ 0x1000306e
1000305a  8b0f                 MOV ECX,dword ptr [EDI]
1000305c  890e                 MOV dword ptr [ESI],ECX
1000305e  8b15d8610010         MOV EDX,dword ptr [0x100061d8]
10003064  8917                 MOV dword ptr [EDI],EDX
10003066  893dd8610010         MOV dword ptr [0x100061d8],EDI
1000306c  ebc5                 JMP 0x10003033
1000306e  8b36                 MOV ESI,dword ptr [ESI]
10003070  81fedc610010         CMP ESI,0x100061dc
10003076  75b0                 JNZ 0x10003028
10003078  8b15d0610010         MOV EDX,dword ptr [0x100061d0]
1000307e  3b15d4610010         CMP EDX,dword ptr [0x100061d4]
10003084  7469                 JZ 0x100030ef
10003086  8d7204               LEA ESI,[EDX + 0x4]
10003089  8b0e                 MOV ECX,dword ptr [ESI]
1000308b  80e103               AND CL,0x3
1000308e  80f901               CMP CL,0x1
10003091  7565                 JNZ 0x100030f8
10003093  8b3a                 MOV EDI,dword ptr [EDX]
10003095  8b2e                 MOV EBP,dword ptr [ESI]
10003097  83e5fc               AND EBP,0xfffffffc
1000309a  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000309d  8bd9                 MOV EBX,ECX
1000309f  80e3fc               AND BL,0xfc
100030a2  2bdd                 SUB EBX,EBP
100030a4  83eb04               SUB EBX,0x4
100030a7  3b5c2414             CMP EBX,dword ptr [ESP + 0x14]
100030ab  7340                 JNC 0x100030ed
100030ad  80e103               AND CL,0x3
100030b0  80f901               CMP CL,0x1
100030b3  7543                 JNZ 0x100030f8
100030b5  8b0f                 MOV ECX,dword ptr [EDI]
100030b7  890a                 MOV dword ptr [EDX],ECX
100030b9  8b1dd8610010         MOV EBX,dword ptr [0x100061d8]
100030bf  891f                 MOV dword ptr [EDI],EBX
100030c1  893dd8610010         MOV dword ptr [0x100061d8],EDI
100030c7  3b3dd4610010         CMP EDI,dword ptr [0x100061d4]
100030cd  75c4                 JNZ 0x10003093
100030cf  8915d4610010         MOV dword ptr [0x100061d4],EDX
100030d5  8b0a                 MOV ECX,dword ptr [EDX]
100030d7  8b36                 MOV ESI,dword ptr [ESI]
100030d9  83e6fc               AND ESI,0xfffffffc
100030dc  8b4904               MOV ECX,dword ptr [ECX + 0x4]
100030df  80e1fc               AND CL,0xfc
100030e2  2bce                 SUB ECX,ESI
100030e4  83e904               SUB ECX,0x4
100030e7  3b4c2414             CMP ECX,dword ptr [ESP + 0x14]
100030eb  7202                 JC 0x100030ef
100030ed  8bc2                 MOV EAX,EDX
100030ef  5d                   POP EBP
100030f0  5f                   POP EDI
100030f1  5e                   POP ESI
100030f2  5b                   POP EBX
100030f3  c3                   RET
100030f4  8bc6                 MOV EAX,ESI
100030f6  ebf7                 JMP 0x100030ef
100030f8  8b12                 MOV EDX,dword ptr [EDX]
100030fa  3b15d4610010         CMP EDX,dword ptr [0x100061d4]
10003100  7584                 JNZ 0x10003086
10003102  ebeb                 JMP 0x100030ef

; ==== FUNCTION FUN_10003104 entry=10003104 sig=undefined4 __cdecl FUN_10003104(int param_1)
10003104  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003108  53                   PUSH EBX
10003109  56                   PUSH ESI
1000310a  81c103100000         ADD ECX,0x1003
10003110  57                   PUSH EDI
10003111  beffffffff           MOV ESI,0xffffffff
10003116  81e100f0ffff         AND ECX,0xfffff000
1000311c  33d2                 XOR EDX,EDX
1000311e  b868410010           MOV EAX,0x10004168
10003123  33ff                 XOR EDI,EDI
10003125  8b18                 MOV EBX,dword ptr [EAX]
10003127  2b58fc               SUB EBX,dword ptr [EAX + -0x4]
1000312a  3bd9                 CMP EBX,ECX
1000312c  7327                 JNC 0x10003155
1000312e  83feff               CMP ESI,-0x1
10003131  7507                 JNZ 0x1000313a
10003133  3978f8               CMP dword ptr [EAX + -0x8],EDI
10003136  7502                 JNZ 0x1000313a
10003138  8bf2                 MOV ESI,EDX
1000313a  83c00c               ADD EAX,0xc
1000313d  42                   INC EDX
1000313e  3d68440010           CMP EAX,0x10004468
10003143  72e0                 JC 0x10003125
10003145  85f6                 TEST ESI,ESI
10003147  7c18                 JL 0x10003161
10003149  51                   PUSH ECX
1000314a  56                   PUSH ESI
1000314b  e81a000000           CALL 0x1000316a
10003150  83c408               ADD ESP,0x8
10003153  eb11                 JMP 0x10003166
10003155  51                   PUSH ECX
10003156  52                   PUSH EDX
10003157  e892000000           CALL 0x100031ee
1000315c  83c408               ADD ESP,0x8
1000315f  eb05                 JMP 0x10003166
10003161  b8ffffffff           MOV EAX,0xffffffff
10003166  5f                   POP EDI
10003167  5e                   POP ESI
10003168  5b                   POP EBX
10003169  c3                   RET

; ==== FUNCTION FUN_1000316a entry=1000316a sig=undefined4 __cdecl FUN_1000316a(int param_1, uint param_2)
1000316a  53                   PUSH EBX
1000316b  a1ec610010           MOV EAX,[0x100061ec]
10003170  56                   PUSH ESI
10003171  57                   PUSH EDI
10003172  8db0ff0f0000         LEA ESI,[EAX + 0xfff]
10003178  81e600f0ffff         AND ESI,0xfffff000
1000317e  3905f0610010         CMP dword ptr [0x100061f0],EAX
10003184  7607                 JBE 0x1000318d
10003186  03c0                 ADD EAX,EAX
10003188  a3ec610010           MOV [0x100061ec],EAX
1000318d  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10003191  3bf7                 CMP ESI,EDI
10003193  7302                 JNC 0x10003197
10003195  8bf7                 MOV ESI,EDI
10003197  6a04                 PUSH 0x4
10003199  6800200000           PUSH 0x2000
1000319e  56                   PUSH ESI
1000319f  6a00                 PUSH 0x0
100031a1  ff1544810010         CALL dword ptr [0x10008144]
100031a7  85c0                 TEST EAX,EAX
100031a9  7436                 JZ 0x100031e1
100031ab  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100031af  57                   PUSH EDI
100031b0  8bcb                 MOV ECX,EBX
100031b2  53                   PUSH EBX
100031b3  6bc90c               IMUL ECX,ECX,0xc
100031b6  898160410010         MOV dword ptr [ECX + 0x10004160],EAX
100031bc  89b168410010         MOV dword ptr [ECX + 0x10004168],ESI
100031c2  c7816441001000000000 MOV dword ptr [ECX + 0x10004164],0x0
100031cc  e81d000000           CALL 0x100031ee
100031d1  83c408               ADD ESP,0x8
100031d4  85c0                 TEST EAX,EAX
100031d6  7412                 JZ 0x100031ea
100031d8  53                   PUSH EBX
100031d9  e8bd000000           CALL 0x1000329b
100031de  83c404               ADD ESP,0x4
100031e1  b8ffffffff           MOV EAX,0xffffffff
100031e6  5f                   POP EDI
100031e7  5e                   POP ESI
100031e8  5b                   POP EBX
100031e9  c3                   RET
100031ea  33c0                 XOR EAX,EAX
100031ec  ebf8                 JMP 0x100031e6

; ==== FUNCTION FUN_100031ee entry=100031ee sig=undefined4 __cdecl FUN_100031ee(int param_1, uint param_2)
100031ee  53                   PUSH EBX
100031ef  56                   PUSH ESI
100031f0  57                   PUSH EDI
100031f1  55                   PUSH EBP
100031f2  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100031f6  6bff0c               IMUL EDI,EDI,0xc
100031f9  8b8764410010         MOV EAX,dword ptr [EDI + 0x10004164]
100031ff  8b8f68410010         MOV ECX,dword ptr [EDI + 0x10004168]
10003205  2bc8                 SUB ECX,EAX
10003207  8b9f60410010         MOV EBX,dword ptr [EDI + 0x10004160]
1000320d  03d8                 ADD EBX,EAX
1000320f  3b4c2418             CMP ECX,dword ptr [ESP + 0x18]
10003213  727c                 JC 0x10003291
10003215  8b2de8610010         MOV EBP,dword ptr [0x100061e8]
1000321b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000321f  81c5ff0f0000         ADD EBP,0xfff
10003225  2bd2                 SUB EDX,EDX
10003227  81e500f0ffff         AND EBP,0xfffff000
1000322d  f7f5                 DIV EBP
1000322f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003233  83fa01               CMP EDX,0x1
10003236  1bf6                 SBB ESI,ESI
10003238  2bd2                 SUB EDX,EDX
1000323a  f7f5                 DIV EBP
1000323c  46                   INC ESI
1000323d  03f0                 ADD ESI,EAX
1000323f  0faff5               IMUL ESI,EBP
10003242  3bf1                 CMP ESI,ECX
10003244  7602                 JBE 0x10003248
10003246  8bf1                 MOV ESI,ECX
10003248  6a04                 PUSH 0x4
1000324a  6800100000           PUSH 0x1000
1000324f  56                   PUSH ESI
10003250  53                   PUSH EBX
10003251  ff1544810010         CALL dword ptr [0x10008144]
10003257  85c0                 TEST EAX,EAX
10003259  b800000000           MOV EAX,0x0
1000325e  7506                 JNZ 0x10003266
10003260  ff1580810010         CALL dword ptr [0x10008180]
10003266  85c0                 TEST EAX,EAX
10003268  740a                 JZ 0x10003274
1000326a  83f808               CMP EAX,0x8
1000326d  7422                 JZ 0x10003291
1000326f  e895fdffff           CALL 0x10003009
10003274  56                   PUSH ESI
10003275  01b764410010         ADD dword ptr [EDI + 0x10004164],ESI
1000327b  53                   PUSH EBX
1000327c  e89e000000           CALL 0x1000331f
10003281  83c408               ADD ESP,0x8
10003284  85c0                 TEST EAX,EAX
10003286  7405                 JZ 0x1000328d
10003288  e87cfdffff           CALL 0x10003009
1000328d  33c0                 XOR EAX,EAX
1000328f  eb05                 JMP 0x10003296
10003291  b8ffffffff           MOV EAX,0xffffffff
10003296  5d                   POP EBP
10003297  5f                   POP EDI
10003298  5e                   POP ESI
10003299  5b                   POP EBX
1000329a  c3                   RET

; ==== FUNCTION FUN_1000329b entry=1000329b sig=undefined __cdecl FUN_1000329b(int param_1)
1000329b  56                   PUSH ESI
1000329c  6800800000           PUSH 0x8000
100032a1  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100032a5  6a00                 PUSH 0x0
100032a7  6bf60c               IMUL ESI,ESI,0xc
100032aa  ffb660410010         PUSH dword ptr [ESI + 0x10004160]
100032b0  ff1540810010         CALL dword ptr [0x10008140]
100032b6  85c0                 TEST EAX,EAX
100032b8  7505                 JNZ 0x100032bf
100032ba  e84afdffff           CALL 0x10003009
100032bf  33c0                 XOR EAX,EAX
100032c1  898660410010         MOV dword ptr [ESI + 0x10004160],EAX
100032c7  898668410010         MOV dword ptr [ESI + 0x10004168],EAX
100032cd  898664410010         MOV dword ptr [ESI + 0x10004164],EAX
100032d3  5e                   POP ESI
100032d4  c3                   RET

; ==== FUNCTION FUN_100032d5 entry=100032d5 sig=undefined4 __cdecl FUN_100032d5(undefined4 * param_1, uint param_2)
100032d5  56                   PUSH ESI
100032d6  57                   PUSH EDI
100032d7  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100032db  85ff                 TEST EDI,EDI
100032dd  7438                 JZ 0x10003317
100032df  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100032e3  f7c603000000         TEST ESI,0x3
100032e9  752c                 JNZ 0x10003317
100032eb  f7c703000000         TEST EDI,0x3
100032f1  7524                 JNZ 0x10003317
100032f3  6a09                 PUSH 0x9
100032f5  e8edf8ffff           CALL 0x10002be7
100032fa  83c404               ADD ESP,0x4
100032fd  57                   PUSH EDI
100032fe  56                   PUSH ESI
100032ff  e81b000000           CALL 0x1000331f
10003304  83c408               ADD ESP,0x8
10003307  8bf8                 MOV EDI,EAX
10003309  6a09                 PUSH 0x9
1000330b  e83ff9ffff           CALL 0x10002c4f
10003310  83c404               ADD ESP,0x4
10003313  8bc7                 MOV EAX,EDI
10003315  eb05                 JMP 0x1000331c
10003317  b8ffffffff           MOV EAX,0xffffffff
1000331c  5f                   POP EDI
1000331d  5e                   POP ESI
1000331e  c3                   RET

; ==== FUNCTION FUN_1000331f entry=1000331f sig=undefined4 __cdecl FUN_1000331f(undefined4 * param_1, int param_2)
1000331f  55                   PUSH EBP
10003320  8bec                 MOV EBP,ESP
10003322  83ec18               SUB ESP,0x18
10003325  56                   PUSH ESI
10003326  57                   PUSH EDI
10003327  33f6                 XOR ESI,ESI
10003329  8d45e8               LEA EAX,[EBP + -0x18]
1000332c  8975e8               MOV dword ptr [EBP + -0x18],ESI
1000332f  8975ec               MOV dword ptr [EBP + -0x14],ESI
10003332  8975f0               MOV dword ptr [EBP + -0x10],ESI
10003335  8975f4               MOV dword ptr [EBP + -0xc],ESI
10003338  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000333b  e8a4f0ffff           CALL 0x100023e4
10003340  8945e8               MOV dword ptr [EBP + -0x18],EAX
10003343  3bc6                 CMP EAX,ESI
10003345  0f84e7010000         JZ 0x10003532
1000334b  e894f0ffff           CALL 0x100023e4
10003350  8945ec               MOV dword ptr [EBP + -0x14],EAX
10003353  3bc6                 CMP EAX,ESI
10003355  0f84d7010000         JZ 0x10003532
1000335b  e884f0ffff           CALL 0x100023e4
10003360  8945f0               MOV dword ptr [EBP + -0x10],EAX
10003363  3bc6                 CMP EAX,ESI
10003365  0f84c7010000         JZ 0x10003532
1000336b  8d45f8               LEA EAX,[EBP + -0x8]
1000336e  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10003371  50                   PUSH EAX
10003372  57                   PUSH EDI
10003373  e85e020000           CALL 0x100035d6
10003378  83c408               ADD ESP,0x8
1000337b  85c0                 TEST EAX,EAX
1000337d  7517                 JNZ 0x10003396
1000337f  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10003382  8b4904               MOV ECX,dword ptr [ECX + 0x4]
10003385  80e103               AND CL,0x3
10003388  80f902               CMP CL,0x2
1000338b  0f85a1010000         JNZ 0x10003532
10003391  8b75f8               MOV ESI,dword ptr [EBP + -0x8]
10003394  eb09                 JMP 0x1000339f
10003396  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10003399  8b31                 MOV ESI,dword ptr [ECX]
1000339b  8345fc04             ADD dword ptr [EBP + -0x4],0x4
1000339f  8bcf                 MOV ECX,EDI
100033a1  897e04               MOV dword ptr [ESI + 0x4],EDI
100033a4  80e1fd               AND CL,0xfd
100033a7  80c901               OR CL,0x1
100033aa  83f8fd               CMP EAX,-0x3
100033ad  894e04               MOV dword ptr [ESI + 0x4],ECX
100033b0  8937                 MOV dword ptr [EDI],ESI
100033b2  0f8484000000         JZ 0x1000343c
100033b8  83f8fe               CMP EAX,-0x2
100033bb  0f84aa000000         JZ 0x1000346b
100033c1  83f8ff               CMP EAX,-0x1
100033c4  0f84ec000000         JZ 0x100034b6
100033ca  85c0                 TEST EAX,EAX
100033cc  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100033cf  0f84ff000000         JZ 0x100034d4
100033d5  8b4004               MOV EAX,dword ptr [EAX + 0x4]
100033d8  2403                 AND AL,0x3
100033da  3c02                 CMP AL,0x2
100033dc  0f8550010000         JNZ 0x10003532
100033e2  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100033e5  8138dc610010         CMP dword ptr [EAX],0x100061dc
100033eb  7519                 JNZ 0x10003406
100033ed  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100033f0  8b550c               MOV EDX,dword ptr [EBP + 0xc]
100033f3  24fc                 AND AL,0xfc
100033f5  03c2                 ADD EAX,EDX
100033f7  3b05e0610010         CMP EAX,dword ptr [0x100061e0]
100033fd  760a                 JBE 0x10003409
100033ff  a3e0610010           MOV [0x100061e0],EAX
10003404  eb03                 JMP 0x10003409
10003406  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10003409  8d45fc               LEA EAX,[EBP + -0x4]
1000340c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
1000340f  50                   PUSH EAX
10003410  ff31                 PUSH dword ptr [ECX]
10003412  52                   PUSH EDX
10003413  56                   PUSH ESI
10003414  e854010000           CALL 0x1000356d
10003419  83c410               ADD ESP,0x10
1000341c  8d4dfc               LEA ECX,[EBP + -0x4]
1000341f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10003422  51                   PUSH ECX
10003423  56                   PUSH ESI
10003424  8b10                 MOV EDX,dword ptr [EAX]
10003426  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10003429  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
1000342c  80e1fc               AND CL,0xfc
1000342f  24fc                 AND AL,0xfc
10003431  2bc8                 SUB ECX,EAX
10003433  51                   PUSH ECX
10003434  ff75f8               PUSH dword ptr [EBP + -0x8]
10003437  e9bc000000           JMP 0x100034f8
1000343c  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000343f  8d4dfc               LEA ECX,[EBP + -0x4]
10003442  51                   PUSH ECX
10003443  68dc610010           PUSH 0x100061dc
10003448  8d0417               LEA EAX,[EDI + EDX*0x1]
1000344b  52                   PUSH EDX
1000344c  56                   PUSH ESI
1000344d  a3e0610010           MOV [0x100061e0],EAX
10003452  e816010000           CALL 0x1000356d
10003457  83c410               ADD ESP,0x10
1000345a  8935d4610010         MOV dword ptr [0x100061d4],ESI
10003460  8935d0610010         MOV dword ptr [0x100061d0],ESI
10003466  e995000000           JMP 0x10003500
1000346b  8d45f8               LEA EAX,[EBP + -0x8]
1000346e  50                   PUSH EAX
1000346f  a1e0610010           MOV EAX,[0x100061e0]
10003474  48                   DEC EAX
10003475  50                   PUSH EAX
10003476  e85b010000           CALL 0x100035d6
1000347b  83c408               ADD ESP,0x8
1000347e  83f801               CMP EAX,0x1
10003481  7405                 JZ 0x10003488
10003483  e881fbffff           CALL 0x10003009
10003488  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000348b  8b10                 MOV EDX,dword ptr [EAX]
1000348d  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10003490  24fc                 AND AL,0xfc
10003492  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10003495  80e1fc               AND CL,0xfc
10003498  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000349b  2bc8                 SUB ECX,EAX
1000349d  03d7                 ADD EDX,EDI
1000349f  8d45fc               LEA EAX,[EBP + -0x4]
100034a2  8915e0610010         MOV dword ptr [0x100061e0],EDX
100034a8  50                   PUSH EAX
100034a9  c706dc610010         MOV dword ptr [ESI],0x100061dc
100034af  56                   PUSH ESI
100034b0  51                   PUSH ECX
100034b1  ff75f8               PUSH dword ptr [EBP + -0x8]
100034b4  eb42                 JMP 0x100034f8
100034b6  8d45fc               LEA EAX,[EBP + -0x4]
100034b9  50                   PUSH EAX
100034ba  ff35d0610010         PUSH dword ptr [0x100061d0]
100034c0  ff750c               PUSH dword ptr [EBP + 0xc]
100034c3  56                   PUSH ESI
100034c4  e8a4000000           CALL 0x1000356d
100034c9  83c410               ADD ESP,0x10
100034cc  8935d0610010         MOV dword ptr [0x100061d0],ESI
100034d2  eb2c                 JMP 0x10003500
100034d4  8b00                 MOV EAX,dword ptr [EAX]
100034d6  3ddc610010           CMP EAX,0x100061dc
100034db  7512                 JNZ 0x100034ef
100034dd  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100034e0  8b4004               MOV EAX,dword ptr [EAX + 0x4]
100034e3  24fc                 AND AL,0xfc
100034e5  03450c               ADD EAX,dword ptr [EBP + 0xc]
100034e8  a3e0610010           MOV [0x100061e0],EAX
100034ed  eb11                 JMP 0x10003500
100034ef  8d4dfc               LEA ECX,[EBP + -0x4]
100034f2  51                   PUSH ECX
100034f3  50                   PUSH EAX
100034f4  ff750c               PUSH dword ptr [EBP + 0xc]
100034f7  56                   PUSH ESI
100034f8  e870000000           CALL 0x1000356d
100034fd  83c410               ADD ESP,0x10
10003500  a1d4610010           MOV EAX,[0x100061d4]
10003505  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10003508  24fc                 AND AL,0xfc
1000350a  3bc7                 CMP EAX,EDI
1000350c  7620                 JBE 0x1000352e
1000350e  8b06                 MOV EAX,dword ptr [ESI]
10003510  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003513  80e1fc               AND CL,0xfc
10003516  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10003519  24fc                 AND AL,0xfc
1000351b  2bc1                 SUB EAX,ECX
1000351d  83e804               SUB EAX,0x4
10003520  3b05e4610010         CMP EAX,dword ptr [0x100061e4]
10003526  7206                 JC 0x1000352e
10003528  8935d4610010         MOV dword ptr [0x100061d4],ESI
1000352e  33c0                 XOR EAX,EAX
10003530  eb35                 JMP 0x10003567
10003532  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003535  833800               CMP dword ptr [EAX],0x0
10003538  7428                 JZ 0x10003562
1000353a  ba04000000           MOV EDX,0x4
1000353f  8b0dd8610010         MOV ECX,dword ptr [0x100061d8]
10003545  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003548  8b30                 MOV ESI,dword ptr [EAX]
1000354a  890e                 MOV dword ptr [ESI],ECX
1000354c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000354f  8b30                 MOV ESI,dword ptr [EAX]
10003551  8935d8610010         MOV dword ptr [0x100061d8],ESI
10003557  0155fc               ADD dword ptr [EBP + -0x4],EDX
1000355a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000355d  833800               CMP dword ptr [EAX],0x0
10003560  75dd                 JNZ 0x1000353f
10003562  b8ffffffff           MOV EAX,0xffffffff
10003567  5f                   POP EDI
10003568  5e                   POP ESI
10003569  8be5                 MOV ESP,EBP
1000356b  5d                   POP EBP
1000356c  c3                   RET

; ==== FUNCTION FUN_1000356d entry=1000356d sig=undefined __cdecl FUN_1000356d(int * param_1, int param_2, int param_3, int * param_4)
1000356d  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10003571  53                   PUSH EBX
10003572  56                   PUSH ESI
10003573  57                   PUSH EDI
10003574  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
10003577  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000357b  8bc7                 MOV EAX,EDI
1000357d  2403                 AND AL,0x3
1000357f  3c02                 CMP AL,0x2
10003581  744d                 JZ 0x100035d0
10003583  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003586  8bc1                 MOV EAX,ECX
10003588  2403                 AND AL,0x3
1000358a  3c02                 CMP AL,0x2
1000358c  7515                 JNZ 0x100035a3
1000358e  83e7fc               AND EDI,0xfffffffc
10003591  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003595  03c7                 ADD EAX,EDI
10003597  894604               MOV dword ptr [ESI + 0x4],EAX
1000359a  24fe                 AND AL,0xfe
1000359c  0c02                 OR AL,0x2
1000359e  894604               MOV dword ptr [ESI + 0x4],EAX
100035a1  eb2d                 JMP 0x100035d0
100035a3  83e7fc               AND EDI,0xfffffffc
100035a6  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100035aa  03df                 ADD EBX,EDI
100035ac  80e1fc               AND CL,0xfc
100035af  3bcb                 CMP ECX,EBX
100035b1  741d                 JZ 0x100035d0
100035b3  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100035b7  8b01                 MOV EAX,dword ptr [ECX]
100035b9  8b38                 MOV EDI,dword ptr [EAX]
100035bb  83c004               ADD EAX,0x4
100035be  8901                 MOV dword ptr [ECX],EAX
100035c0  895f04               MOV dword ptr [EDI + 0x4],EBX
100035c3  80e3fe               AND BL,0xfe
100035c6  80cb02               OR BL,0x2
100035c9  895f04               MOV dword ptr [EDI + 0x4],EBX
100035cc  893a                 MOV dword ptr [EDX],EDI
100035ce  8bd7                 MOV EDX,EDI
100035d0  5f                   POP EDI
100035d1  8932                 MOV dword ptr [EDX],ESI
100035d3  5e                   POP ESI
100035d4  5b                   POP EBX
100035d5  c3                   RET

; ==== FUNCTION FUN_100035d6 entry=100035d6 sig=uint __cdecl FUN_100035d6(uint param_1, undefined4 * param_2)
100035d6  813dd0610010dc610010 CMP dword ptr [0x100061d0],0x100061dc
100035e0  56                   PUSH ESI
100035e1  7507                 JNZ 0x100035ea
100035e3  b8fdffffff           MOV EAX,0xfffffffd
100035e8  eb54                 JMP 0x1000363e
100035ea  a1d0610010           MOV EAX,[0x100061d0]
100035ef  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100035f3  8b4004               MOV EAX,dword ptr [EAX + 0x4]
100035f6  24fc                 AND AL,0xfc
100035f8  3bc2                 CMP EAX,EDX
100035fa  7607                 JBE 0x10003603
100035fc  b8ffffffff           MOV EAX,0xffffffff
10003601  eb3b                 JMP 0x1000363e
10003603  a1e0610010           MOV EAX,[0x100061e0]
10003608  24fc                 AND AL,0xfc
1000360a  3bc2                 CMP EAX,EDX
1000360c  7707                 JA 0x10003615
1000360e  b8feffffff           MOV EAX,0xfffffffe
10003613  eb29                 JMP 0x1000363e
10003615  8b35d0610010         MOV ESI,dword ptr [0x100061d0]
1000361b  8b06                 MOV EAX,dword ptr [ESI]
1000361d  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10003620  80e1fc               AND CL,0xfc
10003623  3bca                 CMP ECX,EDX
10003625  7704                 JA 0x1000362b
10003627  8bf0                 MOV ESI,EAX
10003629  ebf0                 JMP 0x1000361b
1000362b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000362f  8930                 MOV dword ptr [EAX],ESI
10003631  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003634  24fc                 AND AL,0xfc
10003636  2bc2                 SUB EAX,EDX
10003638  83f801               CMP EAX,0x1
1000363b  1bc0                 SBB EAX,EAX
1000363d  40                   INC EAX
1000363e  5e                   POP ESI
1000363f  c3                   RET

; ==== FUNCTION KERNEL32.DLL::SMapLS_IP_EBP_12 entry=10003640 sig=undefined SMapLS_IP_EBP_12(void)
10003640  ff25f0800010         JMP dword ptr [0x100080f0]

; ==== FUNCTION KERNEL32.DLL::SMapLS_IP_EBP_8 entry=10003646 sig=undefined SMapLS_IP_EBP_8(void)
10003646  ff25f4800010         JMP dword ptr [0x100080f4]

; ==== FUNCTION KERNEL32.DLL::MapSL entry=1000364c sig=undefined MapSL(void)
1000364c  ff25f8800010         JMP dword ptr [0x100080f8]

; ==== FUNCTION KERNEL32.DLL::SUnMapLS_IP_EBP_12 entry=10003652 sig=undefined SUnMapLS_IP_EBP_12(void)
10003652  ff25fc800010         JMP dword ptr [0x100080fc]

; ==== FUNCTION KERNEL32.DLL::ThunkConnect32 entry=10003658 sig=undefined ThunkConnect32(void)
10003658  ff2500810010         JMP dword ptr [0x10008100]

; ==== FUNCTION KERNEL32.DLL::SUnMapLS_IP_EBP_8 entry=1000365e sig=undefined SUnMapLS_IP_EBP_8(void)
1000365e  ff2504810010         JMP dword ptr [0x10008104]

; ==== FUNCTION KERNEL32.DLL::UnMapSLFixArray entry=10003664 sig=undefined UnMapSLFixArray(void)
10003664  ff2508810010         JMP dword ptr [0x10008108]

; ==== FUNCTION KERNEL32.DLL::K32Thk1632Prolog entry=1000366a sig=undefined K32Thk1632Prolog(void)
1000366a  ff250c810010         JMP dword ptr [0x1000810c]

; ==== FUNCTION KERNEL32.DLL::K32Thk1632Epilog entry=10003670 sig=undefined K32Thk1632Epilog(void)
10003670  ff2510810010         JMP dword ptr [0x10008110]

; ==== FUNCTION KERNEL32.DLL::MapSLFix entry=10003676 sig=undefined MapSLFix(void)
10003676  ff2514810010         JMP dword ptr [0x10008114]
; undefined 724 bytes at 1000367c
10004150  undefined4 ??
; undefined 12 bytes at 10004154
10004160  undefined4 ??
10004164  undefined4 ??
10004168  undefined4 ??
1000416c  undefined4 ??
10004170  undefined4 ??
10004174  undefined4 ??
; undefined 744 bytes at 10004178
10004460  undefined4 ??
10004464  undefined4 ??
10004468  undefined4 ??
1000446c  undefined4 ??
10004470  undefined4 ??
10005000  IMAGE_DEBUG_DIRECTORY 
1000501c  IMAGE_DEBUG_DIRECTORY 
10005038  IMAGE_DEBUG_DIRECTORY 
; undefined 11 bytes at 10005054
1000505f  ds "{glue to the 16-bit xobjects"
; undefined 388 bytes at 1000507c
10006000  undefined4 00000000h
10006004  ds "\n\rIn DLLEntryPoint: DllMain\r\n"
; undefined 2 bytes at 10006022
10006024  ds "xobglu32.DLL"
; undefined 3 bytes at 10006031
10006034  ds "xobglu16.DLL"
; undefined 3 bytes at 10006041
10006044  ds "\n\rIn DllEntryPoint: thk_ThunkConnect32 ret FALSE\r\n"
; undefined 1 bytes at 10006077
10006078  ds "xobglu32.DLL"
; undefined 3 bytes at 10006085
10006088  ds "xobglu16.DLL"
; undefined 3 bytes at 10006095
10006098  ds "\n\rthkBack_ThunkConnect32 ret FALSE.\n"
; undefined 3 bytes at 100060bd
100060c0  ds "\n\rIn DllEntryPoint: thk_ThunkConnect32 ret TRUE\r\n"
; undefined 138 bytes at 100060f2
1000617c  undefined4 00000000h
10006180  undefined4 00000000h
; undefined 4 bytes at 10006184
10006188  addr 10002080
; undefined 12 bytes at 1000618c
10006198  undefined4 00000000h
; undefined 44 bytes at 1000619c
100061c8  undefined4 00000000h
100061cc  undefined4 FFFFFFFFh
100061d0  addr 100061dc
100061d4  addr 100061dc
100061d8  undefined4 00000000h
100061dc  undefined4 00000000h
100061e0  undefined4 00000000h
100061e4  undefined4 FFFFFFFFh
100061e8  undefined4 00010000h
100061ec  undefined4 00100000h
100061f0  undefined4 01000000h
; undefined 4 bytes at 100061f4
100061f8  undefined4 00000000h
100061fc  undefined1 00h
; undefined 255 bytes at 100061fd
100062fc  undefined4 00000000h
; undefined 8 bytes at 10006300
10006308  undefined4 00000000h
1000630c  undefined4 00000000h
10006310  undefined4 00000000h
10006314  undefined4 00000000h
10006318  undefined1 01h
10006319  undefined1 02h
; undefined 6 bytes at 1000631a
10006320  undefined4 000003A4h
; undefined 44 bytes at 10006324
10006350  undefined4 000003A8h
; undefined 196 bytes at 10006354
10006418  undefined4 00000000h
1000641c  undefined1 00h
; undefined 251 bytes at 1000641d
10006518  undefined4 FFFFFFFFh
1000651c  undefined4 FFFFFFFFh
10006520  undefined4 FFFFFFFFh
; undefined 1268 bytes at 10006524
10006a18  ds "R6002\r\n- floating point not loaded\r\n"
10006a40  ds "R6008\r\n- not enough space for arguments\r\n"
; undefined 2 bytes at 10006a6a
10006a6c  ds "R6009\r\n- not enough space for environment\r\n"
10006a98  ds "\r\nabnormal program termination\r\n"
10006abc  ds "R6016\r\n- not enough space for thread data\r\n"
10006ae8  ds "R6017\r\n- unexpected multithread lock error\r\n"
10006b18  ds "R6018\r\n- unexpected heap error\r\n"
10006b3c  ds "R6019\r\n- unable to open console device\r\n"
10006b68  ds "R6024\r\n- not enough space for _onexit/atexit table"
10006b9c  ds "R6025\r\n- pure virtual function call\r\n"
10006bc4  ds "DOMAIN error\r\n"
10006bd4  ds "SING error\r\n"
10006be4  ds "TLOSS error\r\n"
; undefined 4 bytes at 10006bf4
10006bf8  ds "runtime error "
10006c08  undefined4 00000002h
; undefined 4 bytes at 10006c0c
10006c10  undefined4 00000008h
10006c14  addr 10006a40
10006c18  undefined4 00000009h
10006c1c  addr 10006a6c
; undefined 96 bytes at 10006c20
10006c80  undefined4 00000000h
; undefined 4 bytes at 10006c84
10006c88  undefined4 00000000h
10006c8c  undefined4 00000000h
; undefined 28 bytes at 10006c90
10006cac  addr 10004108
; undefined 12 bytes at 10006cb0
10006cbc  addr 10004120
; undefined 12 bytes at 10006cc0
10006ccc  addr 10004138
; undefined 1336 bytes at 10006cd0
10007208  undefined4 00000003h
1000720c  undefined4 00000007h
; undefined 4 bytes at 10007210
10007214  undefined4 0000000Ah
10007218  undefined4 00000000h
1000721c  undefined4 00000000h
; undefined 480 bytes at 10007220
10008000  ddw 8050h
10008004  ddw 0h
10008008  ddw 0h
1000800c  ddw 819Eh
10008010  ddw 80ECh
10008014  ddw 8050h
10008018  ddw 0h
1000801c  ddw 0h
10008020  ddw 825Ch
10008024  ddw 80ECh
; undefined 40 bytes at 10008028
10008050  ddw 82E0h
10008054  ddw 81ACh
10008058  ddw 81C0h
1000805c  ddw 81D2h
10008060  ddw 81DAh
10008064  ddw 81F0h
10008068  ddw 8202h
1000806c  ddw 8216h
10008070  ddw 8228h
10008074  ddw 823Ch
10008078  ddw 8250h
1000807c  ddw 826Ah
10008080  ddw 8282h
10008084  ddw 8294h
10008088  ddw 82A2h
1000808c  ddw 82B0h
10008090  ddw 82C6h
10008094  ddw 82D4h
10008098  ddw 8188h
1000809c  ddw 82EAh
100080a0  ddw 82F8h
100080a4  ddw 830Ch
100080a8  ddw 831Ah
100080ac  ddw 832Ah
100080b0  ddw 8340h
100080b4  ddw 834Ah
100080b8  ddw 8356h
100080bc  ddw 8362h
100080c0  ddw 8372h
100080c4  ddw 8380h
100080c8  ddw 8392h
100080cc  ddw 839Eh
100080d0  ddw 83BAh
100080d4  ddw 83D2h
100080d8  ddw 83EAh
100080dc  ddw 8402h
100080e0  ddw 8412h
100080e4  ddw 842Eh
; undefined 4 bytes at 100080e8
100080ec  addr 000082e0
100080f0  addr 000081ac
100080f4  addr 000081c0
100080f8  addr 000081d2
100080fc  addr 000081da
10008100  addr 000081f0
10008104  addr 00008202
10008108  addr 00008216
1000810c  addr 00008228
10008110  addr 0000823c
10008114  addr 00008250
10008118  addr 0000826a
1000811c  addr 00008282
10008120  addr 00008294
10008124  addr 000082a2
10008128  addr 000082b0
1000812c  addr 000082c6
10008130  addr 000082d4
10008134  addr 00008188
10008138  addr 000082ea
1000813c  addr 000082f8
10008140  addr 0000830c
10008144  addr 0000831a
10008148  addr 0000832a
1000814c  addr 00008340
10008150  addr 0000834a
10008154  addr 00008356
10008158  addr 00008362
1000815c  addr 00008372
10008160  addr 00008380
10008164  addr 00008392
10008168  addr 0000839e
1000816c  addr 000083ba
10008170  addr 000083d2
10008174  addr 000083ea
10008178  addr 00008402
1000817c  addr 00008412
10008180  addr 0000842e
; undefined 4 bytes at 10008184
10008188  dw 1A0h
1000818a  ds "OutputDebugStringA"
; undefined 1 bytes at 1000819d
1000819e  ds "KERNEL32.dll"
; undefined 1 bytes at 100081ab
100081ac  dw 2Ch
100081ae  ds "SMapLS_IP_EBP_12"
; undefined 1 bytes at 100081bf
100081c0  dw 34h
100081c2  ds "SMapLS_IP_EBP_8"
100081d2  dw 28h
100081d4  ds "MapSL"
100081da  dw 36h
100081dc  ds "SUnMapLS_IP_EBP_12"
; undefined 1 bytes at 100081ef
100081f0  dw 3Fh
100081f2  ds "ThunkConnect32"
; undefined 1 bytes at 10008201
10008202  dw 3Eh
10008204  ds "SUnMapLS_IP_EBP_8"
10008216  dw 41h
10008218  ds "UnMapSLFixArray"
10008228  dw 22h
1000822a  ds "K32Thk1632Prolog"
; undefined 1 bytes at 1000823b
1000823c  dw 21h
1000823e  ds "K32Thk1632Epilog"
; undefined 1 bytes at 1000824f
10008250  dw 29h
10008252  ds "MapSLFix"
; undefined 1 bytes at 1000825b
1000825c  ds "KERNEL32.dll"
; undefined 1 bytes at 10008269
1000826a  dw D0h
1000826c  ds "GetEnvironmentStrings"
10008282  dw 9Fh
10008284  ds "GetCommandLineA"
10008294  dw 137h
10008296  ds "GetVersion"
; undefined 1 bytes at 100082a1
100082a2  dw 62h
100082a4  ds "ExitProcess"
100082b0  dw C7h
100082b2  ds "GetCurrentThreadId"
; undefined 1 bytes at 100082c5
100082c6  dw 222h
100082c8  ds "TlsSetValue"
100082d4  dw 21Fh
100082d6  ds "TlsAlloc"
; undefined 1 bytes at 100082df
100082e0  dw 220h
100082e2  ds "TlsFree"
100082ea  dw 221h
100082ec  ds "TlsGetValue"
100082f8  dw C6h
100082fa  ds "GetCurrentThread"
; undefined 1 bytes at 1000830b
1000830c  dw 233h
1000830e  ds "VirtualFree"
1000831a  dw 231h
1000831c  ds "VirtualAlloc"
; undefined 1 bytes at 10008329
1000832a  dw E9h
1000832c  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000833f
10008340  dw 92h
10008342  ds "GetACP"
; undefined 1 bytes at 10008349
1000834a  dw F6h
1000834c  ds "GetOEMCP"
; undefined 1 bytes at 10008355
10008356  dw 98h
10008358  ds "GetCPInfo"
10008362  dw 116h
10008364  ds "GetStdHandle"
; undefined 1 bytes at 10008371
10008372  dw DCh
10008374  ds "GetFileType"
10008380  dw 114h
10008382  ds "GetStartupInfoA"
10008392  dw 24Fh
10008394  ds "WriteFile"
1000839e  dw 164h
100083a0  ds "InitializeCriticalSection"
100083ba  dw 44h
100083bc  ds "DeleteCriticalSection"
100083d2  dw 4Fh
100083d4  ds "EnterCriticalSection"
; undefined 1 bytes at 100083e9
100083ea  dw 177h
100083ec  ds "LeaveCriticalSection"
; undefined 1 bytes at 10008401
10008402  dw 6Ah
10008404  ds "FatalAppExitA"
10008412  dw 226h
10008414  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 1000842d
1000842e  dw E1h
10008430  ds "GetLastError"
; undefined 451 bytes at 1000843d
10009000  IMAGE_DIRECTORY_ENTRY_EXPORT 
10009028  ibo32 100010df
1000902c  ibo32 100011c3
10009030  ibo32 10001216
10009034  ibo32 100010fa
10009038  ibo32 10001189
1000903c  ibo32 1000116e
10009040  ibo32 1000114f
10009044  ibo32 10001115
10009048  ibo32 10001130
1000904c  ibo32 100011a4
10009050  ibo32 10006158
10009054  ibo32 100060f4
10009058  ibo32 100015f2
1000905c  ibo32 100016ca
10009060  ibo32 10001695
10009064  ibo32 10001738
10009068  ibo32 1000162b
1000906c  ibo32 100016ff
10009070  ibo32 10001660
10009074  ibo32 1000151b
10009078  ibo32 100015b5
1000907c  ibo32 10001578
10009080  ibo32 1000154c
10009084  ibo32 10001402
10009088  ibo32 100013cd
1000908c  ibo32 10001478
10009090  ibo32 100012c8
10009094  ibo32 1000143f
10009098  ibo32 10001332
1000909c  ibo32 10001367
100090a0  ibo32 1000128f
100090a4  ibo32 1000176d
100090a8  ibo32 100012f9
100090ac  ibo32 1000139c
100090b0  ibo32 100014b1
100090b4  ibo32 100014e6
100090b8  ibo32 1000125e
100090bc  ibo32 100091a7
100090c0  ibo32 100091b7
100090c4  ibo32 100091c8
100090c8  ibo32 100091db
100090cc  ibo32 100091ee
100090d0  ibo32 10009205
100090d4  ibo32 10009219
100090d8  ibo32 1000922f
100090dc  ibo32 10009247
100090e0  ibo32 1000925b
100090e4  ibo32 1000941a
100090e8  ibo32 10009278
100090ec  ibo32 1000928c
100090f0  ibo32 1000929c
100090f4  ibo32 100092b3
100090f8  ibo32 100092c9
100090fc  ibo32 100092df
10009100  ibo32 100092ee
10009104  ibo32 10009300
10009108  ibo32 1000930f
1000910c  ibo32 10009321
10009110  ibo32 1000932c
10009114  ibo32 1000933c
10009118  ibo32 1000934e
1000911c  ibo32 10009360
10009120  ibo32 10009371
10009124  ibo32 1000937e
10009128  ibo32 1000938a
1000912c  ibo32 10009399
10009130  ibo32 100093a6
10009134  ibo32 100093b5
10009138  ibo32 100093c1
1000913c  ibo32 100093cc
10009140  ibo32 100093e0
10009144  ibo32 100093ef
10009148  ibo32 100093fd
1000914c  ibo32 1000940c
10009150  dw 0h
10009152  dw 1h
10009154  dw 2h
10009156  dw 3h
10009158  dw 4h
1000915a  dw 5h
1000915c  dw 6h
1000915e  dw 7h
10009160  dw 8h
10009162  dw 9h
10009164  dw 24h
10009166  dw Ah
10009168  dw Bh
1000916a  dw Ch
1000916c  dw Dh
1000916e  dw Eh
10009170  dw Fh
10009172  dw 10h
10009174  dw 11h
10009176  dw 12h
10009178  dw 13h
1000917a  dw 14h
1000917c  dw 15h
1000917e  dw 16h
10009180  dw 17h
10009182  dw 18h
10009184  dw 19h
10009186  dw 1Ah
10009188  dw 1Bh
1000918a  dw 1Ch
1000918c  dw 1Dh
1000918e  dw 1Eh
10009190  dw 1Fh
10009192  dw 20h
10009194  dw 21h
10009196  dw 22h
10009198  dw 23h
1000919a  ds "XOBGLU32.dll"
100091a7  ds "MyLoadLibrary32"
100091b7  ds "ThunkCallFixed32"
100091c8  ds "ThunkCallGeneral32"
100091db  ds "ThunkFreeLibrary32"
100091ee  ds "ThunkFreeXMethHandle32"
10009205  ds "ThunkGetXMethData32"
10009219  ds "ThunkGetXMethHandle32"
1000922f  ds "ThunkGetXMethResource32"
10009247  ds "ThunkGetXMethSize32"
1000925b  ds "ThunkGetXObjectProcAddress32"
10009278  ds "thkBack_ThunkData32"
1000928c  ds "thk_ThunkData32"
1000929c  ds "xConvertMACToDosPath32"
100092b3  ds "xConvertStrToSymbol32"
100092c9  ds "xConvertSymbolToStr32"
100092df  ds "xFindFactory32"
100092ee  ds "xGetLingoGlobal32"
10009300  ds "xSendPerform32"
1000930f  ds "xSetLingoGlobal32"
10009321  ds "xShowMsg32"
1000932c  ds "xfileDlg_Open32"
1000933c  ds "xfileDlg_SaveAs32"
1000934e  ds "xgetStageWindow32"
10009360  ds "xmem_AppendPtr32"
10009371  ds "xmem_Clone32"
1000937e  ds "xmem_Copy32"
1000938a  ds "xmem_Dispose32"
10009399  ds "xmem_Equal32"
100093a6  ds "xmem_GetSize32"
100093b5  ds "xmem_Lock32"
100093c1  ds "xmem_New32"
100093cc  ds "xmem_ReverseBytes32"
100093e0  ds "xmem_SetSize32"
100093ef  ds "xmem_Unlock32"
100093fd  ds "xmem_ZeroPtr32"
1000940c  ds "xstring_New32"
1000941a  ds "_xxobj_Dispose32@4"
; undefined 467 bytes at 1000942d
1000a000  IMAGE_RESOURCE_DIRECTORY 
; undefined 496 bytes at 1000a010
1000b000  IMAGE_BASE_RELOCATION 
1000b008  dw 300Ah
1000b00a  dw 3010h
1000b00c  dw 301Dh
1000b00e  dw 3022h
1000b010  dw 3034h
1000b012  dw 303Ah
1000b014  dw 304Eh
1000b016  dw 3053h
1000b018  dw 3065h
1000b01a  dw 306Bh
1000b01c  dw 307Ch
1000b01e  dw 3082h
1000b020  dw 30BAh
1000b022  dw 30BEh
1000b024  dw 30C2h
1000b026  dw 30C6h
1000b028  dw 30CAh
1000b02a  dw 31D4h
1000b02c  dw 31DFh
1000b02e  dw 3203h
1000b030  dw 3220h
1000b032  dw 322Bh
1000b034  dw 324Ch
1000b036  dw 3266h
1000b038  dw 3276h
1000b03a  dw 3297h
1000b03c  dw 32ABh
1000b03e  dw 32D0h
1000b040  dw 32E0h
1000b042  dw 3301h
1000b044  dw 3315h
1000b046  dw 333Ah
1000b048  dw 334Ah
1000b04a  dw 336Fh
1000b04c  dw 337Fh
1000b04e  dw 33A4h
1000b050  dw 33B4h
1000b052  dw 33D5h
1000b054  dw 33E5h
1000b056  dw 340Ah
1000b058  dw 3422h
1000b05a  dw 3447h
1000b05c  dw 345Bh
1000b05e  dw 3480h
1000b060  dw 3498h
1000b062  dw 34B9h
1000b064  dw 34CDh
1000b066  dw 34EEh
1000b068  dw 34FEh
1000b06a  dw 3523h
1000b06c  dw 3533h
1000b06e  dw 3554h
1000b070  dw 3560h
1000b072  dw 3580h
1000b074  dw 3598h
1000b076  dw 35BDh
1000b078  dw 35D5h
1000b07a  dw 35FAh
1000b07c  dw 3612h
1000b07e  dw 3633h
1000b080  dw 3643h
1000b082  dw 3668h
1000b084  dw 367Ch
1000b086  dw 369Dh
1000b088  dw 36B1h
1000b08a  dw 36D2h
1000b08c  dw 36E2h
1000b08e  dw 3707h
1000b090  dw 371Fh
1000b092  dw 3740h
1000b094  dw 3750h
1000b096  dw 3775h
1000b098  dw 3791h
1000b09a  dw 37AEh
1000b09c  dw 37B3h
1000b09e  dw 37CDh
1000b0a0  dw 37D1h
1000b0a2  dw 37E6h
1000b0a4  dw 3802h
1000b0a6  dw 3819h
1000b0a8  dw 3837h
1000b0aa  dw 3859h
1000b0ac  dw 3873h
1000b0ae  dw 3893h
1000b0b0  dw 38B0h
1000b0b2  dw 38E3h
1000b0b4  dw 38F4h
1000b0b6  dw 38F8h
1000b0b8  dw 38FCh
1000b0ba  dw 3900h
1000b0bc  dw 3904h
1000b0be  dw 3908h
1000b0c0  dw 390Ch
1000b0c2  dw 3910h
1000b0c4  dw 3914h
1000b0c6  dw 3918h
1000b0c8  dw 391Ch
1000b0ca  dw 3920h
1000b0cc  dw 3924h
1000b0ce  dw 3928h
1000b0d0  dw 392Ch
1000b0d2  dw 3930h
1000b0d4  dw 3934h
1000b0d6  dw 3938h
1000b0d8  dw 393Ch
1000b0da  dw 3940h
1000b0dc  dw 3944h
1000b0de  dw 3948h
1000b0e0  dw 394Ch
1000b0e2  dw 3950h
1000b0e4  dw 3954h
1000b0e6  dw 396Eh
1000b0e8  dw 3973h
1000b0ea  dw 3E76h
1000b0ec  dw 3E8Eh
1000b0ee  dw 3E94h
1000b0f0  dw 3EADh
1000b0f2  dw 3EB3h
1000b0f4  dw 3EB8h
1000b0f6  dw 3EC3h
1000b0f8  dw 3EE0h
1000b0fa  dw 3EE5h
1000b0fc  dw 3EEBh
1000b0fe  dw 3EF0h
1000b100  dw 3F0Fh
1000b102  dw 3F1Ah
1000b104  dw 3F20h
1000b106  dw 3F69h
1000b108  dw 3F79h
1000b10a  dw 3FE4h
1000b10c  IMAGE_BASE_RELOCATION 
1000b114  dw 3008h
1000b116  dw 3012h
1000b118  dw 3037h
1000b11a  dw 3040h
1000b11c  dw 304Bh
1000b11e  dw 3050h
1000b120  dw 305Dh
1000b122  dw 3062h
1000b124  dw 30B8h
1000b126  dw 30CBh
1000b128  dw 30D3h
1000b12a  dw 30DCh
1000b12c  dw 30E5h
1000b12e  dw 30F8h
1000b130  dw 30FFh
1000b132  dw 3104h
1000b134  dw 3111h
1000b136  dw 3116h
1000b138  dw 3133h
1000b13a  dw 3178h
1000b13c  dw 317Dh
1000b13e  dw 319Ah
1000b140  dw 31A1h
1000b142  dw 31ABh
1000b144  dw 31C0h
1000b146  dw 31D7h
1000b148  dw 31E3h
1000b14a  dw 31E9h
1000b14c  dw 31F4h
1000b14e  dw 31FBh
1000b150  dw 3219h
1000b152  dw 3220h
1000b154  dw 322Ah
1000b156  dw 3241h
1000b158  dw 3257h
1000b15a  dw 326Ch
1000b15c  dw 3273h
1000b15e  dw 32E9h
1000b160  dw 32F0h
1000b162  dw 32F8h
1000b164  dw 32FEh
1000b166  dw 3304h
1000b168  dw 330Dh
1000b16a  dw 3316h
1000b16c  dw 3320h
1000b16e  dw 332Dh
1000b170  dw 3333h
1000b172  dw 3365h
1000b174  dw 336Ch
1000b176  dw 339Eh
1000b178  dw 33ACh
1000b17a  dw 33B3h
1000b17c  dw 33BDh
1000b17e  dw 33E6h
1000b180  dw 33FCh
1000b182  dw 3404h
1000b184  dw 340Eh
1000b186  dw 3445h
1000b188  dw 345Eh
1000b18a  dw 34E2h
1000b18c  dw 34EBh
1000b18e  dw 34F0h
1000b190  dw 34F6h
1000b192  dw 3501h
1000b194  dw 355Bh
1000b196  dw 3561h
1000b198  dw 35B4h
1000b19a  dw 35FCh
1000b19c  dw 36DEh
1000b19e  dw 36F7h
1000b1a0  dw 3736h
1000b1a2  dw 3749h
1000b1a4  dw 3753h
1000b1a6  dw 3760h
1000b1a8  dw 376Ah
1000b1aa  dw 37B2h
1000b1ac  dw 37BFh
1000b1ae  dw 37C4h
1000b1b0  dw 37C9h
1000b1b2  dw 37F4h
1000b1b4  dw 382Dh
1000b1b6  dw 3840h
1000b1b8  dw 384Dh
1000b1ba  dw 385Bh
1000b1bc  dw 388Eh
1000b1be  dw 38ABh
1000b1c0  dw 38BBh
1000b1c2  dw 38CDh
1000b1c4  dw 38EEh
1000b1c6  dw 390Ah
1000b1c8  dw 3910h
1000b1ca  dw 392Eh
1000b1cc  dw 3933h
1000b1ce  dw 3940h
1000b1d0  dw 394Eh
1000b1d2  dw 3964h
1000b1d4  dw 3969h
1000b1d6  dw 3970h
1000b1d8  dw 3987h
1000b1da  dw 39B8h
1000b1dc  dw 39D7h
1000b1de  dw 39FBh
1000b1e0  dw 3A30h
1000b1e2  dw 3A3Dh
1000b1e4  dw 3A43h
1000b1e6  dw 3A53h
1000b1e8  dw 3A6Ah
1000b1ea  dw 3A77h
1000b1ec  dw 3A8Bh
1000b1ee  dw 3A99h
1000b1f0  dw 3AA2h
1000b1f2  dw 3AADh
1000b1f4  dw 3AC8h
1000b1f6  dw 3AEAh
1000b1f8  dw 3AF8h
1000b1fa  dw 3B01h
1000b1fc  dw 3B10h
1000b1fe  dw 3B2Ah
1000b200  dw 3B33h
1000b202  dw 3B3Fh
1000b204  dw 3B51h
1000b206  dw 3B5Ch
1000b208  dw 3B64h
1000b20a  dw 3B6Fh
1000b20c  dw 3B76h
1000b20e  dw 3B7Eh
1000b210  dw 3B85h
1000b212  dw 3B93h
1000b214  dw 3B9Ch
1000b216  dw 3BCCh
1000b218  dw 3BD4h
1000b21a  dw 3BDCh
1000b21c  dw 3BF3h
1000b21e  dw 3C2Ah
1000b220  dw 3C47h
1000b222  dw 3C59h
1000b224  dw 3C5Fh
1000b226  dw 3C70h
1000b228  dw 3C7Bh
1000b22a  dw 3CE9h
1000b22c  dw 3CEFh
1000b22e  dw 3D0Fh
1000b230  dw 3D15h
1000b232  dw 3DBEh
1000b234  dw 3DDBh
1000b236  dw 3E91h
1000b238  dw 3E99h
1000b23a  dw 3EB3h
1000b23c  dw 3EBDh
1000b23e  dw 3EC8h
1000b240  dw 3ECFh
1000b242  dw 3F0Ch
1000b244  dw 3FB1h
1000b246  dw 0h
1000b248  IMAGE_BASE_RELOCATION 
1000b250  dw 301Ch
1000b252  dw 3022h
1000b254  dw 3060h
1000b256  dw 3068h
1000b258  dw 3072h
1000b25a  dw 307Ah
1000b25c  dw 3080h
1000b25e  dw 30BBh
1000b260  dw 30C3h
1000b262  dw 30C9h
1000b264  dw 30D1h
1000b266  dw 30FCh
1000b268  dw 311Fh
1000b26a  dw 313Fh
1000b26c  dw 316Ch
1000b26e  dw 3180h
1000b270  dw 3189h
1000b272  dw 31A3h
1000b274  dw 31B8h
1000b276  dw 31BEh
1000b278  dw 31C4h
1000b27a  dw 31FBh
1000b27c  dw 3201h
1000b27e  dw 3209h
1000b280  dw 3217h
1000b282  dw 3253h
1000b284  dw 3262h
1000b286  dw 3277h
1000b288  dw 32ACh
1000b28a  dw 32B2h
1000b28c  dw 32C3h
1000b28e  dw 32C9h
1000b290  dw 32CFh
1000b292  dw 33E7h
1000b294  dw 33F9h
1000b296  dw 3400h
1000b298  dw 3444h
1000b29a  dw 344Eh
1000b29c  dw 345Ch
1000b29e  dw 3462h
1000b2a0  dw 3470h
1000b2a2  dw 34A4h
1000b2a4  dw 34ABh
1000b2a6  dw 34BCh
1000b2a8  dw 34CEh
1000b2aa  dw 34D7h
1000b2ac  dw 34E9h
1000b2ae  dw 3501h
1000b2b0  dw 3522h
1000b2b2  dw 352Ah
1000b2b4  dw 3541h
1000b2b6  dw 3553h
1000b2b8  dw 35D8h
1000b2ba  dw 35DCh
1000b2bc  dw 35EBh
1000b2be  dw 3604h
1000b2c0  dw 3617h
1000b2c2  dw 3642h
1000b2c4  dw 3648h
1000b2c6  dw 364Eh
1000b2c8  dw 3654h
1000b2ca  dw 365Ah
1000b2cc  dw 3660h
1000b2ce  dw 3666h
1000b2d0  dw 366Ch
1000b2d2  dw 3672h
1000b2d4  dw 3678h
1000b2d6  dw 367Eh
1000b2d8  dw 3684h
1000b2da  dw 368Ah
1000b2dc  dw 3690h
1000b2de  dw 3696h
1000b2e0  dw 369Ch
1000b2e2  dw 36A2h
1000b2e4  dw 36A8h
1000b2e6  dw 36AEh
1000b2e8  dw 36B4h
1000b2ea  dw 36BAh
1000b2ec  dw 36C0h
1000b2ee  dw 36C6h
1000b2f0  dw 36CCh
1000b2f2  dw 36D2h
1000b2f4  dw 36D8h
1000b2f6  dw 36DEh
1000b2f8  dw 36E4h
1000b2fa  dw 36EAh
1000b2fc  dw 36F0h
1000b2fe  dw 36F6h
1000b300  dw 36FCh
1000b302  dw 3702h
1000b304  dw 3708h
1000b306  dw 370Eh
1000b308  dw 3714h
1000b30a  dw 371Ah
1000b30c  IMAGE_BASE_RELOCATION 
1000b314  dw 3188h
1000b316  dw 31D0h
1000b318  dw 31D4h
1000b31a  dw 3C0Ch
1000b31c  dw 3C14h
1000b31e  dw 3C1Ch
1000b320  dw 3C24h
1000b322  dw 3C2Ch
1000b324  dw 3C34h
1000b326  dw 3C3Ch
1000b328  dw 3C44h
1000b32a  dw 3C4Ch
1000b32c  dw 3C54h
1000b32e  dw 3C5Ch
1000b330  dw 3C64h
1000b332  dw 3C6Ch
1000b334  dw 3C74h
1000b336  dw 3C7Ch
1000b338  dw 3CACh
1000b33a  dw 3CBCh
1000b33c  dw 3CCCh
1000b33e  dw 0h
; undefined 192 bytes at 1000b340
