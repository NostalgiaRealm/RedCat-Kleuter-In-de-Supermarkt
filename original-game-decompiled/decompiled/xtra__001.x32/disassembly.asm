; Ghidra listing for 001.x32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
; undefined 448 bytes at 10000240

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined __stdcall FUN_10001000(int param_1, undefined4 param_2, undefined4 param_3)
10001000  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001004  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001008  52                   PUSH EDX
10001009  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000100d  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001010  52                   PUSH EDX
10001011  50                   PUSH EAX
10001012  8b08                 MOV ECX,dword ptr [EAX]
10001014  ff11                 CALL dword ptr [ECX]
10001016  c20c00               RET 0xc
; undefined 7 bytes at 10001019

; ==== FUNCTION FUN_10001020 entry=10001020 sig=undefined __stdcall FUN_10001020(int param_1)
10001020  56                   PUSH ESI
10001021  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001025  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001028  50                   PUSH EAX
10001029  8b08                 MOV ECX,dword ptr [EAX]
1000102b  ff5104               CALL dword ptr [ECX + 0x4]
1000102e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001031  40                   INC EAX
10001032  894608               MOV dword ptr [ESI + 0x8],EAX
10001035  5e                   POP ESI
10001036  c20400               RET 0x4
; undefined 7 bytes at 10001039

; ==== FUNCTION FUN_10001040 entry=10001040 sig=int __stdcall FUN_10001040(undefined4 * param_1)
10001040  53                   PUSH EBX
10001041  56                   PUSH ESI
10001042  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001046  57                   PUSH EDI
10001047  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000104a  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
1000104d  49                   DEC ECX
1000104e  8bd9                 MOV EBX,ECX
10001050  894e08               MOV dword ptr [ESI + 0x8],ECX
10001053  85db                 TEST EBX,EBX
10001055  7528                 JNZ 0x1000107f
10001057  85f6                 TEST ESI,ESI
10001059  7407                 JZ 0x10001062
1000105b  8bce                 MOV ECX,ESI
1000105d  e8fe000000           CALL 0x10001160
10001062  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001065  50                   PUSH EAX
10001066  56                   PUSH ESI
10001067  e8a41c0000           CALL 0x10002d10
1000106c  8b0d549e0010         MOV ECX,dword ptr [0x10009e54]
10001072  57                   PUSH EDI
10001073  49                   DEC ECX
10001074  890d549e0010         MOV dword ptr [0x10009e54],ECX
1000107a  8b0f                 MOV ECX,dword ptr [EDI]
1000107c  ff5108               CALL dword ptr [ECX + 0x8]
1000107f  8b17                 MOV EDX,dword ptr [EDI]
10001081  57                   PUSH EDI
10001082  ff5208               CALL dword ptr [EDX + 0x8]
10001085  5f                   POP EDI
10001086  8bc3                 MOV EAX,EBX
10001088  5e                   POP ESI
10001089  5b                   POP EBX
1000108a  c20400               RET 0x4
; undefined 3 bytes at 1000108d

; ==== FUNCTION FUN_10001090 entry=10001090 sig=undefined4 __stdcall FUN_10001090(int * param_1, undefined4 * param_2)
10001090  51                   PUSH ECX
10001091  53                   PUSH EBX
10001092  56                   PUSH ESI
10001093  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001097  57                   PUSH EDI
10001098  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
100010a0  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100010a3  50                   PUSH EAX
100010a4  6a0c                 PUSH 0xc
100010a6  e8151c0000           CALL 0x10002cc0
100010ab  8bf8                 MOV EDI,EAX
100010ad  85ff                 TEST EDI,EDI
100010af  7432                 JZ 0x100010e3
100010b1  8b0e                 MOV ECX,dword ptr [ESI]
100010b3  56                   PUSH ESI
100010b4  897704               MOV dword ptr [EDI + 0x4],ESI
100010b7  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
100010be  8b5904               MOV EBX,dword ptr [ECX + 0x4]
100010c1  ffd3                 CALL EBX
100010c3  56                   PUSH ESI
100010c4  ffd3                 CALL EBX
100010c6  a1549e0010           MOV EAX,[0x10009e54]
100010cb  40                   INC EAX
100010cc  85ff                 TEST EDI,EDI
100010ce  a3549e0010           MOV [0x10009e54],EAX
100010d3  740e                 JZ 0x100010e3
100010d5  8d54240c             LEA EDX,[ESP + 0xc]
100010d9  8bcf                 MOV ECX,EDI
100010db  52                   PUSH EDX
100010dc  e85f000000           CALL 0x10001140
100010e1  eb02                 JMP 0x100010e5
100010e3  33c0                 XOR EAX,EAX
100010e5  85c0                 TEST EAX,EAX
100010e7  7423                 JZ 0x1000110c
100010e9  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100010ed  85c9                 TEST ECX,ECX
100010ef  7420                 JZ 0x10001111
100010f1  8b08                 MOV ECX,dword ptr [EAX]
100010f3  50                   PUSH EAX
100010f4  ff5108               CALL dword ptr [ECX + 0x8]
100010f7  33c0                 XOR EAX,EAX
100010f9  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100010fd  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001101  8902                 MOV dword ptr [EDX],EAX
10001103  8bc1                 MOV EAX,ECX
10001105  5f                   POP EDI
10001106  5e                   POP ESI
10001107  5b                   POP EBX
10001108  59                   POP ECX
10001109  c20800               RET 0x8
1000110c  b902000480           MOV ECX,0x80040002
10001111  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001115  5f                   POP EDI
10001116  5e                   POP ESI
10001117  5b                   POP EBX
10001118  8902                 MOV dword ptr [EDX],EAX
1000111a  8bc1                 MOV EAX,ECX
1000111c  59                   POP ECX
1000111d  c20800               RET 0x8

; ==== FUNCTION FUN_10001120 entry=10001120 sig=undefined4 __stdcall FUN_10001120(void)
10001120  33c0                 XOR EAX,EAX
10001122  c20400               RET 0x4
; undefined 11 bytes at 10001125

; ==== FUNCTION FUN_10001130 entry=10001130 sig=undefined __stdcall FUN_10001130(void)
10001130  c20400               RET 0x4

; ==== FUNCTION FUN_10001133 entry=10001133 sig=undefined FUN_10001133(void)
10001133  90                   NOP
10001134  90                   NOP
10001135  90                   NOP
10001136  90                   NOP
10001137  90                   NOP
10001138  90                   NOP
10001139  90                   NOP
1000113a  90                   NOP
1000113b  90                   NOP
1000113c  90                   NOP
1000113d  90                   NOP
1000113e  90                   NOP
1000113f  90                   NOP

; ==== FUNCTION FUN_10001140 entry=10001140 sig=undefined __thiscall FUN_10001140(void * this, undefined4 * param_1)
10001140  8bc1                 MOV EAX,ECX
10001142  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001146  c70050620010         MOV dword ptr [EAX],0x10006250
1000114c  c70100000000         MOV dword ptr [ECX],0x0
10001152  c20400               RET 0x4
; undefined 11 bytes at 10001155

; ==== FUNCTION FUN_10001160 entry=10001160 sig=undefined __fastcall FUN_10001160(undefined4 * param_1)
10001160  c70150620010         MOV dword ptr [ECX],0x10006250
10001166  c3                   RET
; undefined 9 bytes at 10001167

; ==== FUNCTION FUN_10001170 entry=10001170 sig=undefined __stdcall FUN_10001170(undefined4 param_1, int * param_2, undefined4 param_3)
10001170  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001174  8d542408             LEA EDX,[ESP + 0x8]
10001178  52                   PUSH EDX
10001179  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000117d  8b08                 MOV ECX,dword ptr [EAX]
1000117f  6820620010           PUSH 0x10006220
10001184  6830620010           PUSH 0x10006230
10001189  52                   PUSH EDX
1000118a  50                   PUSH EAX
1000118b  ff511c               CALL dword ptr [ECX + 0x1c]
1000118e  85c0                 TEST EAX,EAX
10001190  7518                 JNZ 0x100011aa
10001192  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001196  68a8760010           PUSH 0x100076a8
1000119b  6a00                 PUSH 0x0
1000119d  6830700010           PUSH 0x10007030
100011a2  8b08                 MOV ECX,dword ptr [EAX]
100011a4  6a09                 PUSH 0x9
100011a6  50                   PUSH EAX
100011a7  ff5118               CALL dword ptr [ECX + 0x18]
100011aa  c20c00               RET 0xc
; undefined 3 bytes at 100011ad

; ==== FUNCTION FUN_100011b0 entry=100011b0 sig=int __stdcall FUN_100011b0(undefined4 * param_1)
100011b0  53                   PUSH EBX
100011b1  56                   PUSH ESI
100011b2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100011b6  57                   PUSH EDI
100011b7  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
100011ba  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
100011bd  49                   DEC ECX
100011be  8bd9                 MOV EBX,ECX
100011c0  894e08               MOV dword ptr [ESI + 0x8],ECX
100011c3  85db                 TEST EBX,EBX
100011c5  7528                 JNZ 0x100011ef
100011c7  85f6                 TEST ESI,ESI
100011c9  7407                 JZ 0x100011d2
100011cb  8bce                 MOV ECX,ESI
100011cd  e82e010000           CALL 0x10001300
100011d2  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100011d5  50                   PUSH EAX
100011d6  56                   PUSH ESI
100011d7  e8341b0000           CALL 0x10002d10
100011dc  8b0d549e0010         MOV ECX,dword ptr [0x10009e54]
100011e2  57                   PUSH EDI
100011e3  49                   DEC ECX
100011e4  890d549e0010         MOV dword ptr [0x10009e54],ECX
100011ea  8b0f                 MOV ECX,dword ptr [EDI]
100011ec  ff5108               CALL dword ptr [ECX + 0x8]
100011ef  8b17                 MOV EDX,dword ptr [EDI]
100011f1  57                   PUSH EDI
100011f2  ff5208               CALL dword ptr [EDX + 0x8]
100011f5  5f                   POP EDI
100011f6  8bc3                 MOV EAX,EBX
100011f8  5e                   POP ESI
100011f9  5b                   POP EBX
100011fa  c20400               RET 0x4
; undefined 3 bytes at 100011fd

; ==== FUNCTION FUN_10001200 entry=10001200 sig=undefined4 __stdcall FUN_10001200(int * param_1, undefined4 * param_2)
10001200  51                   PUSH ECX
10001201  53                   PUSH EBX
10001202  56                   PUSH ESI
10001203  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001207  57                   PUSH EDI
10001208  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
10001210  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10001213  50                   PUSH EAX
10001214  6a0c                 PUSH 0xc
10001216  e8a51a0000           CALL 0x10002cc0
1000121b  8bf8                 MOV EDI,EAX
1000121d  85ff                 TEST EDI,EDI
1000121f  7432                 JZ 0x10001253
10001221  8b0e                 MOV ECX,dword ptr [ESI]
10001223  56                   PUSH ESI
10001224  897704               MOV dword ptr [EDI + 0x4],ESI
10001227  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
1000122e  8b5904               MOV EBX,dword ptr [ECX + 0x4]
10001231  ffd3                 CALL EBX
10001233  56                   PUSH ESI
10001234  ffd3                 CALL EBX
10001236  a1549e0010           MOV EAX,[0x10009e54]
1000123b  40                   INC EAX
1000123c  85ff                 TEST EDI,EDI
1000123e  a3549e0010           MOV [0x10009e54],EAX
10001243  740e                 JZ 0x10001253
10001245  8d54240c             LEA EDX,[ESP + 0xc]
10001249  8bcf                 MOV ECX,EDI
1000124b  52                   PUSH EDX
1000124c  e88f000000           CALL 0x100012e0
10001251  eb02                 JMP 0x10001255
10001253  33c0                 XOR EAX,EAX
10001255  85c0                 TEST EAX,EAX
10001257  7423                 JZ 0x1000127c
10001259  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000125d  85c9                 TEST ECX,ECX
1000125f  7420                 JZ 0x10001281
10001261  8b08                 MOV ECX,dword ptr [EAX]
10001263  50                   PUSH EAX
10001264  ff5108               CALL dword ptr [ECX + 0x8]
10001267  33c0                 XOR EAX,EAX
10001269  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000126d  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001271  8902                 MOV dword ptr [EDX],EAX
10001273  8bc1                 MOV EAX,ECX
10001275  5f                   POP EDI
10001276  5e                   POP ESI
10001277  5b                   POP EBX
10001278  59                   POP ECX
10001279  c20800               RET 0x8
1000127c  b902000480           MOV ECX,0x80040002
10001281  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001285  5f                   POP EDI
10001286  5e                   POP ESI
10001287  5b                   POP EBX
10001288  8902                 MOV dword ptr [EDX],EAX
1000128a  8bc1                 MOV EAX,ECX
1000128c  59                   POP ECX
1000128d  c20800               RET 0x8

; ==== FUNCTION FUN_10001290 entry=10001290 sig=uint __stdcall FUN_10001290(int param_1)
10001290  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001294  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10001297  85c0                 TEST EAX,EAX
10001299  7508                 JNZ 0x100012a3
1000129b  b804000480           MOV EAX,0x80040004
100012a0  c20400               RET 0x4
100012a3  8b10                 MOV EDX,dword ptr [EAX]
100012a5  83c118               ADD ECX,0x18
100012a8  51                   PUSH ECX
100012a9  6880610010           PUSH 0x10006180
100012ae  50                   PUSH EAX
100012af  ff12                 CALL dword ptr [EDX]
100012b1  f7d8                 NEG EAX
100012b3  1bc0                 SBB EAX,EAX
100012b5  2504000480           AND EAX,0x80040004
100012ba  c20400               RET 0x4
; undefined 3 bytes at 100012bd

; ==== FUNCTION FUN_100012c0 entry=100012c0 sig=undefined __stdcall FUN_100012c0(int param_1)
100012c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100012c4  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100012c7  85c0                 TEST EAX,EAX
100012c9  7406                 JZ 0x100012d1
100012cb  8b08                 MOV ECX,dword ptr [EAX]
100012cd  50                   PUSH EAX
100012ce  ff5108               CALL dword ptr [ECX + 0x8]
100012d1  c20400               RET 0x4
; undefined 12 bytes at 100012d4

; ==== FUNCTION FUN_100012e0 entry=100012e0 sig=undefined __thiscall FUN_100012e0(void * this, undefined4 * param_1)
100012e0  8bc1                 MOV EAX,ECX
100012e2  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100012e6  c70060620010         MOV dword ptr [EAX],0x10006260
100012ec  c70100000000         MOV dword ptr [ECX],0x0
100012f2  c20400               RET 0x4
; undefined 11 bytes at 100012f5

; ==== FUNCTION FUN_10001300 entry=10001300 sig=undefined __fastcall FUN_10001300(undefined4 * param_1)
10001300  c70160620010         MOV dword ptr [ECX],0x10006260
10001306  c3                   RET
; undefined 9 bytes at 10001307

; ==== FUNCTION FUN_10001310 entry=10001310 sig=undefined4 __stdcall FUN_10001310(int param_1, int param_2)
10001310  81ec54040000         SUB ESP,0x454
10001316  53                   PUSH EBX
10001317  8b9c245c040000       MOV EBX,dword ptr [ESP + 0x45c]
1000131e  55                   PUSH EBP
1000131f  56                   PUSH ESI
10001320  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001323  8bb42468040000       MOV ESI,dword ptr [ESP + 0x468]
1000132a  57                   PUSH EDI
1000132b  33ff                 XOR EDI,EDI
1000132d  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001330  8d6e0c               LEA EBP,[ESI + 0xc]
10001333  55                   PUSH EBP
10001334  57                   PUSH EDI
10001335  8b08                 MOV ECX,dword ptr [EAX]
10001337  50                   PUSH EAX
10001338  896c2438             MOV dword ptr [ESP + 0x38],EBP
1000133c  ff5158               CALL dword ptr [ECX + 0x58]
1000133f  393d489e0010         CMP dword ptr [0x10009e48],EDI
10001345  7560                 JNZ 0x100013a7
10001347  8b5304               MOV EDX,dword ptr [EBX + 0x4]
1000134a  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000134d  8d54241c             LEA EDX,[ESP + 0x1c]
10001351  52                   PUSH EDX
10001352  68e0600010           PUSH 0x100060e0
10001357  8b08                 MOV ECX,dword ptr [EAX]
10001359  50                   PUSH EAX
1000135a  ff11                 CALL dword ptr [ECX]
1000135c  85c0                 TEST EAX,EAX
1000135e  7412                 JZ 0x10001372
10001360  b804000480           MOV EAX,0x80040004
10001365  5f                   POP EDI
10001366  5e                   POP ESI
10001367  5d                   POP EBP
10001368  5b                   POP EBX
10001369  81c454040000         ADD ESP,0x454
1000136f  c20800               RET 0x8
10001372  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001376  8d542434             LEA EDX,[ESP + 0x34]
1000137a  6a07                 PUSH 0x7
1000137c  52                   PUSH EDX
1000137d  8b08                 MOV ECX,dword ptr [EAX]
1000137f  6a01                 PUSH 0x1
10001381  50                   PUSH EAX
10001382  ff510c               CALL dword ptr [ECX + 0xc]
10001385  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001389  50                   PUSH EAX
1000138a  8b08                 MOV ECX,dword ptr [EAX]
1000138c  ff5108               CALL dword ptr [ECX + 0x8]
1000138f  807c243441           CMP byte ptr [ESP + 0x34],0x41
10001394  750b                 JNZ 0x100013a1
10001396  807c243575           CMP byte ptr [ESP + 0x35],0x75
1000139b  0f84b6170000         JZ 0x10002b57
100013a1  ff05489e0010         INC dword ptr [0x10009e48]
100013a7  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100013aa  83f826               CMP EAX,0x26
100013ad  0f87a4170000         JA 0x10002b57
switchD_100013b3::switchD:
100013b3  ff2485682b0010       JMP dword ptr [EAX*0x4 + 0x10002b68]
switchD_100013b3::caseD_1:
100013ba  8b5618               MOV EDX,dword ptr [ESI + 0x18]
100013bd  8b02                 MOV EAX,dword ptr [EDX]
100013bf  89442410             MOV dword ptr [ESP + 0x10],EAX
100013c3  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100013c6  8b5304               MOV EDX,dword ptr [EBX + 0x4]
100013c9  894c2414             MOV dword ptr [ESP + 0x14],ECX
100013cd  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100013d0  8d54241c             LEA EDX,[ESP + 0x1c]
100013d4  52                   PUSH EDX
100013d5  8d542414             LEA EDX,[ESP + 0x14]
100013d9  8b08                 MOV ECX,dword ptr [EAX]
100013db  52                   PUSH EDX
100013dc  50                   PUSH EAX
100013dd  ff5148               CALL dword ptr [ECX + 0x48]
100013e0  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100013e3  55                   PUSH EBP
100013e4  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100013e8  6a03                 PUSH 0x3
100013ea  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100013ed  52                   PUSH EDX
100013ee  57                   PUSH EDI
100013ef  6a14                 PUSH 0x14
100013f1  8b31                 MOV ESI,dword ptr [ECX]
100013f3  e916010000           JMP 0x1000150e
switchD_100013b3::caseD_2:
100013f8  8b5618               MOV EDX,dword ptr [ESI + 0x18]
100013fb  8b02                 MOV EAX,dword ptr [EDX]
100013fd  89442410             MOV dword ptr [ESP + 0x10],EAX
10001401  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10001404  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10001407  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000140b  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000140e  8d54241c             LEA EDX,[ESP + 0x1c]
10001412  52                   PUSH EDX
10001413  8d542414             LEA EDX,[ESP + 0x14]
10001417  8b08                 MOV ECX,dword ptr [EAX]
10001419  52                   PUSH EDX
1000141a  50                   PUSH EAX
1000141b  ff5148               CALL dword ptr [ECX + 0x48]
1000141e  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001421  55                   PUSH EBP
10001422  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10001426  6a03                 PUSH 0x3
10001428  8b4818               MOV ECX,dword ptr [EAX + 0x18]
1000142b  52                   PUSH EDX
1000142c  57                   PUSH EDI
1000142d  6a15                 PUSH 0x15
1000142f  8b31                 MOV ESI,dword ptr [ECX]
10001431  e9d8000000           JMP 0x1000150e
switchD_100013b3::caseD_3:
10001436  8d54241c             LEA EDX,[ESP + 0x1c]
1000143a  57                   PUSH EDI
1000143b  52                   PUSH EDX
1000143c  57                   PUSH EDI
1000143d  6a10                 PUSH 0x10
1000143f  ff1520c30010         CALL dword ptr [0x1000c320]
10001445  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001448  55                   PUSH EBP
10001449  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000144d  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001450  52                   PUSH EDX
10001451  50                   PUSH EAX
10001452  8b08                 MOV ECX,dword ptr [EAX]
10001454  ff5158               CALL dword ptr [ECX + 0x58]
10001457  33c0                 XOR EAX,EAX
10001459  5f                   POP EDI
1000145a  5e                   POP ESI
1000145b  5d                   POP EBP
1000145c  5b                   POP EBX
1000145d  81c454040000         ADD ESP,0x454
10001463  c20800               RET 0x8
switchD_100013b3::caseD_4:
10001466  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001469  8b08                 MOV ECX,dword ptr [EAX]
1000146b  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000146f  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10001472  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001475  89542414             MOV dword ptr [ESP + 0x14],EDX
10001479  8d54241c             LEA EDX,[ESP + 0x1c]
1000147d  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001480  52                   PUSH EDX
10001481  8d542414             LEA EDX,[ESP + 0x14]
10001485  8b08                 MOV ECX,dword ptr [EAX]
10001487  52                   PUSH EDX
10001488  50                   PUSH EAX
10001489  ff5134               CALL dword ptr [ECX + 0x34]
1000148c  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000148f  55                   PUSH EBP
10001490  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10001494  6a03                 PUSH 0x3
10001496  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10001499  57                   PUSH EDI
1000149a  52                   PUSH EDX
1000149b  6a11                 PUSH 0x11
1000149d  8b31                 MOV ESI,dword ptr [ECX]
1000149f  eb6d                 JMP 0x1000150e
switchD_100013b3::caseD_5:
100014a1  8d54241c             LEA EDX,[ESP + 0x1c]
100014a5  57                   PUSH EDI
100014a6  52                   PUSH EDX
100014a7  57                   PUSH EDI
100014a8  6a0e                 PUSH 0xe
100014aa  897c242c             MOV dword ptr [ESP + 0x2c],EDI
100014ae  ff1520c30010         CALL dword ptr [0x1000c320]
100014b4  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100014b7  55                   PUSH EBP
100014b8  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100014bc  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100014bf  52                   PUSH EDX
100014c0  50                   PUSH EAX
100014c1  8b08                 MOV ECX,dword ptr [EAX]
100014c3  ff5158               CALL dword ptr [ECX + 0x58]
100014c6  33c0                 XOR EAX,EAX
100014c8  5f                   POP EDI
100014c9  5e                   POP ESI
100014ca  5d                   POP EBP
100014cb  5b                   POP EBX
100014cc  81c454040000         ADD ESP,0x454
100014d2  c20800               RET 0x8
switchD_100013b3::caseD_6:
100014d5  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100014d8  8b08                 MOV ECX,dword ptr [EAX]
100014da  894c2410             MOV dword ptr [ESP + 0x10],ECX
100014de  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100014e1  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100014e4  89542414             MOV dword ptr [ESP + 0x14],EDX
100014e8  8d54241c             LEA EDX,[ESP + 0x1c]
100014ec  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100014ef  52                   PUSH EDX
100014f0  8d542414             LEA EDX,[ESP + 0x14]
100014f4  8b08                 MOV ECX,dword ptr [EAX]
100014f6  52                   PUSH EDX
100014f7  50                   PUSH EAX
100014f8  ff5134               CALL dword ptr [ECX + 0x34]
100014fb  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100014fe  55                   PUSH EBP
100014ff  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10001503  6a03                 PUSH 0x3
10001505  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10001508  57                   PUSH EDI
10001509  52                   PUSH EDX
1000150a  6a0f                 PUSH 0xf
1000150c  8b31                 MOV ESI,dword ptr [ECX]
1000150e  ff1520c30010         CALL dword ptr [0x1000c320]
10001514  50                   PUSH EAX
10001515  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001518  8b4818               MOV ECX,dword ptr [EAX + 0x18]
1000151b  51                   PUSH ECX
1000151c  ff5658               CALL dword ptr [ESI + 0x58]
1000151f  33c0                 XOR EAX,EAX
10001521  5f                   POP EDI
10001522  5e                   POP ESI
10001523  5d                   POP EBP
10001524  5b                   POP EBX
10001525  81c454040000         ADD ESP,0x454
1000152b  c20800               RET 0x8
switchD_100013b3::caseD_7:
1000152e  8b5618               MOV EDX,dword ptr [ESI + 0x18]
10001531  8b02                 MOV EAX,dword ptr [EDX]
10001533  89442410             MOV dword ptr [ESP + 0x10],EAX
10001537  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
1000153a  8b5304               MOV EDX,dword ptr [EBX + 0x4]
1000153d  894c2414             MOV dword ptr [ESP + 0x14],ECX
10001541  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10001544  8d542430             LEA EDX,[ESP + 0x30]
10001548  52                   PUSH EDX
10001549  8d542414             LEA EDX,[ESP + 0x14]
1000154d  8b08                 MOV ECX,dword ptr [EAX]
1000154f  52                   PUSH EDX
10001550  50                   PUSH EAX
10001551  ff5148               CALL dword ptr [ECX + 0x48]
10001554  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001557  8b4808               MOV ECX,dword ptr [EAX + 0x8]
1000155a  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000155e  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10001561  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001564  89542414             MOV dword ptr [ESP + 0x14],EDX
10001568  8d542428             LEA EDX,[ESP + 0x28]
1000156c  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000156f  52                   PUSH EDX
10001570  8d542414             LEA EDX,[ESP + 0x14]
10001574  8b08                 MOV ECX,dword ptr [EAX]
10001576  52                   PUSH EDX
10001577  50                   PUSH EAX
10001578  ff5148               CALL dword ptr [ECX + 0x48]
1000157b  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000157e  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10001581  894c2410             MOV dword ptr [ESP + 0x10],ECX
10001585  8b5014               MOV EDX,dword ptr [EAX + 0x14]
10001588  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000158b  89542414             MOV dword ptr [ESP + 0x14],EDX
1000158f  8d54241c             LEA EDX,[ESP + 0x1c]
10001593  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001596  52                   PUSH EDX
10001597  8d542414             LEA EDX,[ESP + 0x14]
1000159b  8b08                 MOV ECX,dword ptr [EAX]
1000159d  52                   PUSH EDX
1000159e  50                   PUSH EAX
1000159f  ff5148               CALL dword ptr [ECX + 0x48]
100015a2  bf18770010           MOV EDI,0x10007718
100015a7  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
100015ab  8bf1                 MOV ESI,ECX
100015ad  8a16                 MOV DL,byte ptr [ESI]
100015af  8ac2                 MOV AL,DL
100015b1  3a17                 CMP DL,byte ptr [EDI]
100015b3  751c                 JNZ 0x100015d1
100015b5  84c0                 TEST AL,AL
100015b7  7414                 JZ 0x100015cd
100015b9  8a5601               MOV DL,byte ptr [ESI + 0x1]
100015bc  8ac2                 MOV AL,DL
100015be  3a5701               CMP DL,byte ptr [EDI + 0x1]
100015c1  750e                 JNZ 0x100015d1
100015c3  83c602               ADD ESI,0x2
100015c6  83c702               ADD EDI,0x2
100015c9  84c0                 TEST AL,AL
100015cb  75e0                 JNZ 0x100015ad
100015cd  33c0                 XOR EAX,EAX
100015cf  eb05                 JMP 0x100015d6
100015d1  1bc0                 SBB EAX,EAX
100015d3  83d8ff               SBB EAX,-0x1
100015d6  85c0                 TEST EAX,EAX
100015d8  750a                 JNZ 0x100015e4
100015da  b801000080           MOV EAX,0x80000001
100015df  e9b7000000           JMP 0x1000169b
100015e4  bf04770010           MOV EDI,0x10007704
100015e9  8bf1                 MOV ESI,ECX
100015eb  8a16                 MOV DL,byte ptr [ESI]
100015ed  8ac2                 MOV AL,DL
100015ef  3a17                 CMP DL,byte ptr [EDI]
100015f1  751c                 JNZ 0x1000160f
100015f3  84c0                 TEST AL,AL
100015f5  7414                 JZ 0x1000160b
100015f7  8a5601               MOV DL,byte ptr [ESI + 0x1]
100015fa  8ac2                 MOV AL,DL
100015fc  3a5701               CMP DL,byte ptr [EDI + 0x1]
100015ff  750e                 JNZ 0x1000160f
10001601  83c602               ADD ESI,0x2
10001604  83c702               ADD EDI,0x2
10001607  84c0                 TEST AL,AL
10001609  75e0                 JNZ 0x100015eb
1000160b  33c0                 XOR EAX,EAX
1000160d  eb05                 JMP 0x10001614
1000160f  1bc0                 SBB EAX,EAX
10001611  83d8ff               SBB EAX,-0x1
10001614  85c0                 TEST EAX,EAX
10001616  7507                 JNZ 0x1000161f
10001618  b800000080           MOV EAX,0x80000000
1000161d  eb7c                 JMP 0x1000169b
1000161f  bff0760010           MOV EDI,0x100076f0
10001624  8bf1                 MOV ESI,ECX
10001626  8a16                 MOV DL,byte ptr [ESI]
10001628  8ac2                 MOV AL,DL
1000162a  3a17                 CMP DL,byte ptr [EDI]
1000162c  751c                 JNZ 0x1000164a
1000162e  84c0                 TEST AL,AL
10001630  7414                 JZ 0x10001646
10001632  8a5601               MOV DL,byte ptr [ESI + 0x1]
10001635  8ac2                 MOV AL,DL
10001637  3a5701               CMP DL,byte ptr [EDI + 0x1]
1000163a  750e                 JNZ 0x1000164a
1000163c  83c602               ADD ESI,0x2
1000163f  83c702               ADD EDI,0x2
10001642  84c0                 TEST AL,AL
10001644  75e0                 JNZ 0x10001626
10001646  33c0                 XOR EAX,EAX
10001648  eb05                 JMP 0x1000164f
1000164a  1bc0                 SBB EAX,EAX
1000164c  83d8ff               SBB EAX,-0x1
1000164f  85c0                 TEST EAX,EAX
10001651  7507                 JNZ 0x1000165a
10001653  b802000080           MOV EAX,0x80000002
10001658  eb41                 JMP 0x1000169b
1000165a  bfe4760010           MOV EDI,0x100076e4
1000165f  8bf1                 MOV ESI,ECX
10001661  8a0e                 MOV CL,byte ptr [ESI]
10001663  8a17                 MOV DL,byte ptr [EDI]
10001665  8ac1                 MOV AL,CL
10001667  3aca                 CMP CL,DL
10001669  751e                 JNZ 0x10001689
1000166b  84c0                 TEST AL,AL
1000166d  7416                 JZ 0x10001685
1000166f  8a5601               MOV DL,byte ptr [ESI + 0x1]
10001672  8a4f01               MOV CL,byte ptr [EDI + 0x1]
10001675  8ac2                 MOV AL,DL
10001677  3ad1                 CMP DL,CL
10001679  750e                 JNZ 0x10001689
1000167b  83c602               ADD ESI,0x2
1000167e  83c702               ADD EDI,0x2
10001681  84c0                 TEST AL,AL
10001683  75dc                 JNZ 0x10001661
10001685  33c0                 XOR EAX,EAX
10001687  eb05                 JMP 0x1000168e
10001689  1bc0                 SBB EAX,EAX
1000168b  83d8ff               SBB EAX,-0x1
1000168e  85c0                 TEST EAX,EAX
10001690  b803000080           MOV EAX,0x80000003
10001695  7404                 JZ 0x1000169b
10001697  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000169b  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000169f  8d4c2424             LEA ECX,[ESP + 0x24]
100016a3  51                   PUSH ECX
100016a4  6819000200           PUSH 0x20019
100016a9  6a00                 PUSH 0x0
100016ab  52                   PUSH EDX
100016ac  50                   PUSH EAX
100016ad  ff15f4c10010         CALL dword ptr [0x1000c1f4]
100016b3  85c0                 TEST EAX,EAX
100016b5  0f859c140000         JNZ 0x10002b57
100016bb  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100016bf  8b3df8c10010         MOV EDI,dword ptr [0x1000c1f8]
100016c5  8d44242c             LEA EAX,[ESP + 0x2c]
100016c9  8d4c2420             LEA ECX,[ESP + 0x20]
100016cd  50                   PUSH EAX
100016ce  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100016d2  6a00                 PUSH 0x0
100016d4  51                   PUSH ECX
100016d5  6a00                 PUSH 0x0
100016d7  52                   PUSH EDX
100016d8  50                   PUSH EAX
100016d9  ffd7                 CALL EDI
100016db  85c0                 TEST EAX,EAX
100016dd  0f8574140000         JNZ 0x10002b57
100016e3  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100016e7  48                   DEC EAX
100016e8  7465                 JZ 0x1000174f
100016ea  83e803               SUB EAX,0x3
100016ed  0f8564140000         JNZ 0x10002b57
100016f3  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100016f7  8d4c242c             LEA ECX,[ESP + 0x2c]
100016fb  8d542418             LEA EDX,[ESP + 0x18]
100016ff  51                   PUSH ECX
10001700  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10001704  52                   PUSH EDX
10001705  6a00                 PUSH 0x0
10001707  6a00                 PUSH 0x0
10001709  50                   PUSH EAX
1000170a  51                   PUSH ECX
1000170b  ffd7                 CALL EDI
1000170d  85c0                 TEST EAX,EAX
1000170f  0f8542140000         JNZ 0x10002b57
10001715  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10001719  52                   PUSH EDX
1000171a  ff15fcc10010         CALL dword ptr [0x1000c1fc]
10001720  85c0                 TEST EAX,EAX
10001722  0f852f140000         JNZ 0x10002b57
10001728  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000172b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000172f  81e2ff000000         AND EDX,0xff
10001735  55                   PUSH EBP
10001736  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001739  52                   PUSH EDX
1000173a  50                   PUSH EAX
1000173b  8b08                 MOV ECX,dword ptr [EAX]
1000173d  ff5158               CALL dword ptr [ECX + 0x58]
10001740  33c0                 XOR EAX,EAX
10001742  5f                   POP EDI
10001743  5e                   POP ESI
10001744  5d                   POP EBP
10001745  5b                   POP EBX
10001746  81c454040000         ADD ESP,0x454
1000174c  c20800               RET 0x8
1000174f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10001753  50                   PUSH EAX
10001754  e8c7190000           CALL 0x10003120
10001759  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000175d  83c404               ADD ESP,0x4
10001760  8d4c242c             LEA ECX,[ESP + 0x2c]
10001764  8bf0                 MOV ESI,EAX
10001766  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000176a  51                   PUSH ECX
1000176b  56                   PUSH ESI
1000176c  6a00                 PUSH 0x0
1000176e  6a00                 PUSH 0x0
10001770  52                   PUSH EDX
10001771  50                   PUSH EAX
10001772  ffd7                 CALL EDI
10001774  85c0                 TEST EAX,EAX
10001776  751d                 JNZ 0x10001795
10001778  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000177c  51                   PUSH ECX
1000177d  ff15fcc10010         CALL dword ptr [0x1000c1fc]
10001783  85c0                 TEST EAX,EAX
10001785  750e                 JNZ 0x10001795
10001787  8b5304               MOV EDX,dword ptr [EBX + 0x4]
1000178a  55                   PUSH EBP
1000178b  56                   PUSH ESI
1000178c  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000178f  50                   PUSH EAX
10001790  8b08                 MOV ECX,dword ptr [EAX]
10001792  ff5164               CALL dword ptr [ECX + 0x64]
10001795  56                   PUSH ESI
10001796  e875190000           CALL 0x10003110
1000179b  83c404               ADD ESP,0x4
1000179e  33c0                 XOR EAX,EAX
100017a0  5f                   POP EDI
100017a1  5e                   POP ESI
100017a2  5d                   POP EBP
100017a3  5b                   POP EBX
100017a4  81c454040000         ADD ESP,0x454
100017aa  c20800               RET 0x8
switchD_100013b3::caseD_8:
100017ad  8b5618               MOV EDX,dword ptr [ESI + 0x18]
100017b0  8b02                 MOV EAX,dword ptr [EDX]
100017b2  89442410             MOV dword ptr [ESP + 0x10],EAX
100017b6  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100017b9  8b5304               MOV EDX,dword ptr [EBX + 0x4]
100017bc  894c2414             MOV dword ptr [ESP + 0x14],ECX
100017c0  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100017c3  8d542418             LEA EDX,[ESP + 0x18]
100017c7  52                   PUSH EDX
100017c8  8d542414             LEA EDX,[ESP + 0x14]
100017cc  8b08                 MOV ECX,dword ptr [EAX]
100017ce  52                   PUSH EDX
100017cf  50                   PUSH EAX
100017d0  ff5148               CALL dword ptr [ECX + 0x48]
100017d3  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100017d6  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100017d9  894c2410             MOV dword ptr [ESP + 0x10],ECX
100017dd  8b500c               MOV EDX,dword ptr [EAX + 0xc]
100017e0  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100017e3  89542414             MOV dword ptr [ESP + 0x14],EDX
100017e7  8d542420             LEA EDX,[ESP + 0x20]
100017eb  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100017ee  52                   PUSH EDX
100017ef  8d542414             LEA EDX,[ESP + 0x14]
100017f3  8b08                 MOV ECX,dword ptr [EAX]
100017f5  52                   PUSH EDX
100017f6  50                   PUSH EAX
100017f7  ff5148               CALL dword ptr [ECX + 0x48]
100017fa  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100017fd  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10001800  894c2410             MOV dword ptr [ESP + 0x10],ECX
10001804  8b5014               MOV EDX,dword ptr [EAX + 0x14]
10001807  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000180a  89542414             MOV dword ptr [ESP + 0x14],EDX
1000180e  8d54241c             LEA EDX,[ESP + 0x1c]
10001812  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001815  52                   PUSH EDX
10001816  8d542414             LEA EDX,[ESP + 0x14]
1000181a  8b08                 MOV ECX,dword ptr [EAX]
1000181c  52                   PUSH EDX
1000181d  50                   PUSH EAX
1000181e  ff5148               CALL dword ptr [ECX + 0x48]
10001821  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001824  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10001828  bf18770010           MOV EDI,0x10007718
1000182d  8bf5                 MOV ESI,EBP
1000182f  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10001832  894c2410             MOV dword ptr [ESP + 0x10],ECX
10001836  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
10001839  89542414             MOV dword ptr [ESP + 0x14],EDX
1000183d  8a0e                 MOV CL,byte ptr [ESI]
1000183f  8a17                 MOV DL,byte ptr [EDI]
10001841  8ac1                 MOV AL,CL
10001843  3aca                 CMP CL,DL
10001845  751e                 JNZ 0x10001865
10001847  84c0                 TEST AL,AL
10001849  7416                 JZ 0x10001861
1000184b  8a5601               MOV DL,byte ptr [ESI + 0x1]
1000184e  8a4f01               MOV CL,byte ptr [EDI + 0x1]
10001851  8ac2                 MOV AL,DL
10001853  3ad1                 CMP DL,CL
10001855  750e                 JNZ 0x10001865
10001857  83c602               ADD ESI,0x2
1000185a  83c702               ADD EDI,0x2
1000185d  84c0                 TEST AL,AL
1000185f  75dc                 JNZ 0x1000183d
10001861  33c0                 XOR EAX,EAX
10001863  eb05                 JMP 0x1000186a
10001865  1bc0                 SBB EAX,EAX
10001867  83d8ff               SBB EAX,-0x1
1000186a  85c0                 TEST EAX,EAX
1000186c  750a                 JNZ 0x10001878
1000186e  b801000080           MOV EAX,0x80000001
10001873  e9c2000000           JMP 0x1000193a
10001878  bf04770010           MOV EDI,0x10007704
1000187d  8bf5                 MOV ESI,EBP
1000187f  8a0e                 MOV CL,byte ptr [ESI]
10001881  8a17                 MOV DL,byte ptr [EDI]
10001883  8ac1                 MOV AL,CL
10001885  3aca                 CMP CL,DL
10001887  751e                 JNZ 0x100018a7
10001889  84c0                 TEST AL,AL
1000188b  7416                 JZ 0x100018a3
1000188d  8a5601               MOV DL,byte ptr [ESI + 0x1]
10001890  8a4f01               MOV CL,byte ptr [EDI + 0x1]
10001893  8ac2                 MOV AL,DL
10001895  3ad1                 CMP DL,CL
10001897  750e                 JNZ 0x100018a7
10001899  83c602               ADD ESI,0x2
1000189c  83c702               ADD EDI,0x2
1000189f  84c0                 TEST AL,AL
100018a1  75dc                 JNZ 0x1000187f
100018a3  33c0                 XOR EAX,EAX
100018a5  eb05                 JMP 0x100018ac
100018a7  1bc0                 SBB EAX,EAX
100018a9  83d8ff               SBB EAX,-0x1
100018ac  85c0                 TEST EAX,EAX
100018ae  750a                 JNZ 0x100018ba
100018b0  b800000080           MOV EAX,0x80000000
100018b5  e980000000           JMP 0x1000193a
100018ba  bff0760010           MOV EDI,0x100076f0
100018bf  8bf5                 MOV ESI,EBP
100018c1  8a0e                 MOV CL,byte ptr [ESI]
100018c3  8a17                 MOV DL,byte ptr [EDI]
100018c5  8ac1                 MOV AL,CL
100018c7  3aca                 CMP CL,DL
100018c9  751e                 JNZ 0x100018e9
100018cb  84c0                 TEST AL,AL
100018cd  7416                 JZ 0x100018e5
100018cf  8a5601               MOV DL,byte ptr [ESI + 0x1]
100018d2  8a4f01               MOV CL,byte ptr [EDI + 0x1]
100018d5  8ac2                 MOV AL,DL
100018d7  3ad1                 CMP DL,CL
100018d9  750e                 JNZ 0x100018e9
100018db  83c602               ADD ESI,0x2
100018de  83c702               ADD EDI,0x2
100018e1  84c0                 TEST AL,AL
100018e3  75dc                 JNZ 0x100018c1
100018e5  33c0                 XOR EAX,EAX
100018e7  eb05                 JMP 0x100018ee
100018e9  1bc0                 SBB EAX,EAX
100018eb  83d8ff               SBB EAX,-0x1
100018ee  85c0                 TEST EAX,EAX
100018f0  7507                 JNZ 0x100018f9
100018f2  b802000080           MOV EAX,0x80000002
100018f7  eb41                 JMP 0x1000193a
100018f9  bfe4760010           MOV EDI,0x100076e4
100018fe  8bf5                 MOV ESI,EBP
10001900  8a0e                 MOV CL,byte ptr [ESI]
10001902  8a17                 MOV DL,byte ptr [EDI]
10001904  8ac1                 MOV AL,CL
10001906  3aca                 CMP CL,DL
10001908  751e                 JNZ 0x10001928
1000190a  84c0                 TEST AL,AL
1000190c  7416                 JZ 0x10001924
1000190e  8a5601               MOV DL,byte ptr [ESI + 0x1]
10001911  8a4f01               MOV CL,byte ptr [EDI + 0x1]
10001914  8ac2                 MOV AL,DL
10001916  3ad1                 CMP DL,CL
10001918  750e                 JNZ 0x10001928
1000191a  83c602               ADD ESI,0x2
1000191d  83c702               ADD EDI,0x2
10001920  84c0                 TEST AL,AL
10001922  75dc                 JNZ 0x10001900
10001924  33c0                 XOR EAX,EAX
10001926  eb05                 JMP 0x1000192d
10001928  1bc0                 SBB EAX,EAX
1000192a  83d8ff               SBB EAX,-0x1
1000192d  85c0                 TEST EAX,EAX
1000192f  b803000080           MOV EAX,0x80000003
10001934  7404                 JZ 0x1000193a
10001936  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000193a  8d4c2434             LEA ECX,[ESP + 0x34]
1000193e  8d542424             LEA EDX,[ESP + 0x24]
10001942  51                   PUSH ECX
10001943  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10001947  52                   PUSH EDX
10001948  6a00                 PUSH 0x0
1000194a  6806000200           PUSH 0x20006
1000194f  6a00                 PUSH 0x0
10001951  6a00                 PUSH 0x0
10001953  6a00                 PUSH 0x0
10001955  51                   PUSH ECX
10001956  50                   PUSH EAX
10001957  ff1500c20010         CALL dword ptr [0x1000c200]
1000195d  85c0                 TEST EAX,EAX
1000195f  0f85f2110000         JNZ 0x10002b57
10001965  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10001968  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000196b  8d542428             LEA EDX,[ESP + 0x28]
1000196f  52                   PUSH EDX
10001970  8d542414             LEA EDX,[ESP + 0x14]
10001974  8b08                 MOV ECX,dword ptr [EAX]
10001976  52                   PUSH EDX
10001977  50                   PUSH EAX
10001978  ff5148               CALL dword ptr [ECX + 0x48]
1000197b  85c0                 TEST EAX,EAX
1000197d  7541                 JNZ 0x100019c0
1000197f  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10001983  83c9ff               OR ECX,0xffffffff
10001986  8bfa                 MOV EDI,EDX
10001988  f2ae                 SCASB.REPNE ES:EDI
1000198a  f7d1                 NOT ECX
1000198c  49                   DEC ECX
1000198d  51                   PUSH ECX
1000198e  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10001992  52                   PUSH EDX
10001993  6a01                 PUSH 0x1
10001995  50                   PUSH EAX
10001996  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000199a  50                   PUSH EAX
1000199b  51                   PUSH ECX
1000199c  ff1504c20010         CALL dword ptr [0x1000c204]
100019a2  85c0                 TEST EAX,EAX
100019a4  746d                 JZ 0x10001a13
100019a6  8b542424             MOV EDX,dword ptr [ESP + 0x24]
100019aa  52                   PUSH EDX
100019ab  ff15fcc10010         CALL dword ptr [0x1000c1fc]
100019b1  33c0                 XOR EAX,EAX
100019b3  5f                   POP EDI
100019b4  5e                   POP ESI
100019b5  5d                   POP EBP
100019b6  5b                   POP EBX
100019b7  81c454040000         ADD ESP,0x454
100019bd  c20800               RET 0x8
100019c0  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100019c3  8d542430             LEA EDX,[ESP + 0x30]
100019c7  52                   PUSH EDX
100019c8  8d542414             LEA EDX,[ESP + 0x14]
100019cc  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100019cf  52                   PUSH EDX
100019d0  50                   PUSH EAX
100019d1  8b08                 MOV ECX,dword ptr [EAX]
100019d3  ff5134               CALL dword ptr [ECX + 0x34]
100019d6  85c0                 TEST EAX,EAX
100019d8  756e                 JNZ 0x10001a48
100019da  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100019de  8b542424             MOV EDX,dword ptr [ESP + 0x24]
100019e2  8d442430             LEA EAX,[ESP + 0x30]
100019e6  6a04                 PUSH 0x4
100019e8  50                   PUSH EAX
100019e9  6a04                 PUSH 0x4
100019eb  6a00                 PUSH 0x0
100019ed  51                   PUSH ECX
100019ee  52                   PUSH EDX
100019ef  ff1504c20010         CALL dword ptr [0x1000c204]
100019f5  85c0                 TEST EAX,EAX
100019f7  741a                 JZ 0x10001a13
100019f9  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100019fd  50                   PUSH EAX
100019fe  ff15fcc10010         CALL dword ptr [0x1000c1fc]
10001a04  33c0                 XOR EAX,EAX
10001a06  5f                   POP EDI
10001a07  5e                   POP ESI
10001a08  5d                   POP EBP
10001a09  5b                   POP EBX
10001a0a  81c454040000         ADD ESP,0x454
10001a10  c20800               RET 0x8
10001a13  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10001a17  51                   PUSH ECX
10001a18  ff15fcc10010         CALL dword ptr [0x1000c1fc]
10001a1e  85c0                 TEST EAX,EAX
10001a20  0f8531110000         JNZ 0x10002b57
10001a26  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10001a29  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10001a2c  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10001a30  52                   PUSH EDX
10001a31  6a01                 PUSH 0x1
10001a33  8b08                 MOV ECX,dword ptr [EAX]
10001a35  50                   PUSH EAX
10001a36  ff5158               CALL dword ptr [ECX + 0x58]
10001a39  33c0                 XOR EAX,EAX
10001a3b  5f                   POP EDI
10001a3c  5e                   POP ESI
10001a3d  5d                   POP EBP
10001a3e  5b                   POP EBX
10001a3f  81c454040000         ADD ESP,0x454
10001a45  c20800               RET 0x8
10001a48  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10001a4c  50                   PUSH EAX
10001a4d  ff15fcc10010         CALL dword ptr [0x1000c1fc]
10001a53  33c0                 XOR EAX,EAX
10001a55  5f                   POP EDI
10001a56  5e                   POP ESI
10001a57  5d                   POP EBP
10001a58  5b                   POP EBX
10001a59  81c454040000         ADD ESP,0x454
10001a5f  c20800               RET 0x8
switchD_100013b3::caseD_9:
10001a62  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
10001a65  8b11                 MOV EDX,dword ptr [ECX]
10001a67  89542410             MOV dword ptr [ESP + 0x10],EDX
10001a6b  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001a6e  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10001a71  89442414             MOV dword ptr [ESP + 0x14],EAX
10001a75  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10001a78  8d4c241c             LEA ECX,[ESP + 0x1c]
10001a7c  51                   PUSH ECX
10001a7d  8d4c2414             LEA ECX,[ESP + 0x14]
10001a81  8b10                 MOV EDX,dword ptr [EAX]
10001a83  51                   PUSH ECX
10001a84  50                   PUSH EAX
10001a85  ff5248               CALL dword ptr [EDX + 0x48]
10001a88  8b3524c30010         MOV ESI,dword ptr [0x1000c324]
10001a8e  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10001a92  52                   PUSH EDX
10001a93  ffd6                 CALL ESI
10001a95  8bf8                 MOV EDI,EAX
10001a97  ff1528c30010         CALL dword ptr [0x1000c328]
10001a9d  3bc7                 CMP EAX,EDI
10001a9f  0f84b2100000         JZ 0x10002b57
10001aa5  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001aa8  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10001aac  55                   PUSH EBP
10001aad  52                   PUSH EDX
10001aae  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10001ab1  8b39                 MOV EDI,dword ptr [ECX]
10001ab3  ffd6                 CALL ESI
10001ab5  50                   PUSH EAX
10001ab6  ff152cc30010         CALL dword ptr [0x1000c32c]
10001abc  50                   PUSH EAX
10001abd  ff1518c30010         CALL dword ptr [0x1000c318]
10001ac3  50                   PUSH EAX
10001ac4  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001ac7  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10001aca  51                   PUSH ECX
10001acb  ff5758               CALL dword ptr [EDI + 0x58]
10001ace  33c0                 XOR EAX,EAX
10001ad0  5f                   POP EDI
10001ad1  5e                   POP ESI
10001ad2  5d                   POP EBP
10001ad3  5b                   POP EBX
10001ad4  81c454040000         ADD ESP,0x454
10001ada  c20800               RET 0x8
switchD_100013b3::caseD_a:
10001add  8b5618               MOV EDX,dword ptr [ESI + 0x18]
10001ae0  8b02                 MOV EAX,dword ptr [EDX]
10001ae2  89442410             MOV dword ptr [ESP + 0x10],EAX
10001ae6  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10001ae9  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10001aec  894c2414             MOV dword ptr [ESP + 0x14],ECX
10001af0  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10001af3  8d542420             LEA EDX,[ESP + 0x20]
10001af7  52                   PUSH EDX
10001af8  8d542414             LEA EDX,[ESP + 0x14]
10001afc  8b08                 MOV ECX,dword ptr [EAX]
10001afe  52                   PUSH EDX
10001aff  50                   PUSH EAX
10001b00  ff5134               CALL dword ptr [ECX + 0x34]
10001b03  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001b06  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10001b09  894c2410             MOV dword ptr [ESP + 0x10],ECX
10001b0d  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10001b10  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001b13  89542414             MOV dword ptr [ESP + 0x14],EDX
10001b17  8d542418             LEA EDX,[ESP + 0x18]
10001b1b  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001b1e  52                   PUSH EDX
10001b1f  8d542414             LEA EDX,[ESP + 0x14]
10001b23  8b08                 MOV ECX,dword ptr [EAX]
10001b25  52                   PUSH EDX
10001b26  50                   PUSH EAX
10001b27  ff5134               CALL dword ptr [ECX + 0x34]
10001b2a  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001b2d  55                   PUSH EBP
10001b2e  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10001b32  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10001b35  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10001b39  52                   PUSH EDX
10001b3a  50                   PUSH EAX
10001b3b  8b31                 MOV ESI,dword ptr [ECX]
10001b3d  ff151cc30010         CALL dword ptr [0x1000c31c]
10001b43  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10001b46  50                   PUSH EAX
10001b47  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10001b4a  52                   PUSH EDX
10001b4b  ff5658               CALL dword ptr [ESI + 0x58]
10001b4e  33c0                 XOR EAX,EAX
10001b50  5f                   POP EDI
10001b51  5e                   POP ESI
10001b52  5d                   POP EBP
10001b53  5b                   POP EBX
10001b54  81c454040000         ADD ESP,0x454
10001b5a  c20800               RET 0x8
switchD_100013b3::caseD_b:
10001b5d  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001b60  8b08                 MOV ECX,dword ptr [EAX]
10001b62  894c2410             MOV dword ptr [ESP + 0x10],ECX
10001b66  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10001b69  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001b6c  89542414             MOV dword ptr [ESP + 0x14],EDX
10001b70  8d542434             LEA EDX,[ESP + 0x34]
10001b74  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001b77  52                   PUSH EDX
10001b78  8d542414             LEA EDX,[ESP + 0x14]
10001b7c  8b08                 MOV ECX,dword ptr [EAX]
10001b7e  52                   PUSH EDX
10001b7f  50                   PUSH EAX
10001b80  ff5154               CALL dword ptr [ECX + 0x54]
10001b83  85c0                 TEST EAX,EAX
10001b85  754e                 JNZ 0x10001bd5
10001b87  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10001b8b  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
10001b8f  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10001b93  89442444             MOV dword ptr [ESP + 0x44],EAX
10001b97  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10001b9b  894c2448             MOV dword ptr [ESP + 0x48],ECX
10001b9f  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10001ba2  8954244c             MOV dword ptr [ESP + 0x4c],EDX
10001ba6  89442450             MOV dword ptr [ESP + 0x50],EAX
10001baa  8d442444             LEA EAX,[ESP + 0x44]
10001bae  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10001bb1  55                   PUSH EBP
10001bb2  50                   PUSH EAX
10001bb3  8b32                 MOV ESI,dword ptr [EDX]
10001bb5  ff1534c30010         CALL dword ptr [0x1000c334]
10001bbb  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10001bbe  50                   PUSH EAX
10001bbf  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10001bc2  52                   PUSH EDX
10001bc3  ff5658               CALL dword ptr [ESI + 0x58]
10001bc6  33c0                 XOR EAX,EAX
10001bc8  5f                   POP EDI
10001bc9  5e                   POP ESI
10001bca  5d                   POP EBP
10001bcb  5b                   POP EBX
10001bcc  81c454040000         ADD ESP,0x454
10001bd2  c20800               RET 0x8
10001bd5  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001bd8  8d542418             LEA EDX,[ESP + 0x18]
10001bdc  52                   PUSH EDX
10001bdd  8d542414             LEA EDX,[ESP + 0x14]
10001be1  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001be4  52                   PUSH EDX
10001be5  50                   PUSH EAX
10001be6  8b08                 MOV ECX,dword ptr [EAX]
10001be8  ff5134               CALL dword ptr [ECX + 0x34]
10001beb  85c0                 TEST EAX,EAX
10001bed  0f85640f0000         JNZ 0x10002b57
10001bf3  397c2418             CMP dword ptr [ESP + 0x18],EDI
10001bf7  0f855a0f0000         JNZ 0x10002b57
10001bfd  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001c00  55                   PUSH EBP
10001c01  57                   PUSH EDI
10001c02  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10001c05  8b31                 MOV ESI,dword ptr [ECX]
10001c07  ff1534c30010         CALL dword ptr [0x1000c334]
10001c0d  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10001c10  50                   PUSH EAX
10001c11  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10001c14  50                   PUSH EAX
10001c15  ff5658               CALL dword ptr [ESI + 0x58]
10001c18  33c0                 XOR EAX,EAX
10001c1a  5f                   POP EDI
10001c1b  5e                   POP ESI
10001c1c  5d                   POP EBP
10001c1d  5b                   POP EBX
10001c1e  81c454040000         ADD ESP,0x454
10001c24  c20800               RET 0x8
switchD_100013b3::caseD_c:
10001c27  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
10001c2a  8b11                 MOV EDX,dword ptr [ECX]
10001c2c  89542410             MOV dword ptr [ESP + 0x10],EDX
10001c30  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001c33  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10001c36  89442414             MOV dword ptr [ESP + 0x14],EAX
10001c3a  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10001c3d  8d4c2418             LEA ECX,[ESP + 0x18]
10001c41  51                   PUSH ECX
10001c42  8d4c2414             LEA ECX,[ESP + 0x14]
10001c46  8b10                 MOV EDX,dword ptr [EAX]
10001c48  51                   PUSH ECX
10001c49  50                   PUSH EAX
10001c4a  ff5234               CALL dword ptr [EDX + 0x34]
10001c4d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001c51  83f807               CMP EAX,0x7
10001c54  0f8ffd0e0000         JG 0x10002b57
10001c5a  83f801               CMP EAX,0x1
10001c5d  0f8cf40e0000         JL 0x10002b57
10001c63  48                   DEC EAX
10001c64  83f806               CMP EAX,0x6
10001c67  7738                 JA 0x10001ca1
switchD_10001c69::switchD:
10001c69  ff2485042c0010       JMP dword ptr [EAX*0x4 + 0x10002c04]
switchD_10001c69::caseD_1:
10001c70  b802000000           MOV EAX,0x2
10001c75  eb2e                 JMP 0x10001ca5
switchD_10001c69::caseD_2:
10001c77  b804000000           MOV EAX,0x4
10001c7c  eb27                 JMP 0x10001ca5
switchD_10001c69::caseD_3:
10001c7e  b808000000           MOV EAX,0x8
10001c83  eb20                 JMP 0x10001ca5
switchD_10001c69::caseD_4:
10001c85  b810000000           MOV EAX,0x10
10001c8a  eb19                 JMP 0x10001ca5
switchD_10001c69::caseD_5:
10001c8c  b820000000           MOV EAX,0x20
10001c91  eb12                 JMP 0x10001ca5
switchD_10001c69::caseD_6:
10001c93  b840000000           MOV EAX,0x40
10001c98  eb0b                 JMP 0x10001ca5
switchD_10001c69::caseD_7:
10001c9a  b801000000           MOV EAX,0x1
10001c9f  eb04                 JMP 0x10001ca5
10001ca1  8b442434             MOV EAX,dword ptr [ESP + 0x34]
switchD_10001c69::default:
10001ca5  57                   PUSH EDI
10001ca6  57                   PUSH EDI
10001ca7  57                   PUSH EDI
10001ca8  57                   PUSH EDI
10001ca9  50                   PUSH EAX
10001caa  ff1538c30010         CALL dword ptr [0x1000c338]
10001cb0  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10001cb3  55                   PUSH EBP
10001cb4  6a01                 PUSH 0x1
10001cb6  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10001cb9  50                   PUSH EAX
10001cba  8b08                 MOV ECX,dword ptr [EAX]
10001cbc  ff5158               CALL dword ptr [ECX + 0x58]
10001cbf  33c0                 XOR EAX,EAX
10001cc1  5f                   POP EDI
10001cc2  5e                   POP ESI
10001cc3  5d                   POP EBP
10001cc4  5b                   POP EBX
10001cc5  81c454040000         ADD ESP,0x454
10001ccb  c20800               RET 0x8
switchD_100013b3::caseD_d:
10001cce  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10001cd1  55                   PUSH EBP
10001cd2  8d4c2438             LEA ECX,[ESP + 0x38]
10001cd6  57                   PUSH EDI
10001cd7  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10001cda  51                   PUSH ECX
10001cdb  6a01                 PUSH 0x1
10001cdd  6a61                 PUSH 0x61
10001cdf  8b30                 MOV ESI,dword ptr [EAX]
10001ce1  ff1520c30010         CALL dword ptr [0x1000c320]
10001ce7  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10001cea  50                   PUSH EAX
10001ceb  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10001cee  50                   PUSH EAX
10001cef  ff5658               CALL dword ptr [ESI + 0x58]
10001cf2  33c0                 XOR EAX,EAX
10001cf4  5f                   POP EDI
10001cf5  5e                   POP ESI
10001cf6  5d                   POP EBP
10001cf7  5b                   POP EBX
10001cf8  81c454040000         ADD ESP,0x454
10001cfe  c20800               RET 0x8
switchD_100013b3::caseD_e:
10001d01  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10001d04  55                   PUSH EBP
10001d05  8d442438             LEA EAX,[ESP + 0x38]
10001d09  57                   PUSH EDI
10001d0a  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10001d0d  50                   PUSH EAX
10001d0e  57                   PUSH EDI
10001d0f  6a61                 PUSH 0x61
10001d11  8b32                 MOV ESI,dword ptr [EDX]
10001d13  ff1520c30010         CALL dword ptr [0x1000c320]
10001d19  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10001d1c  50                   PUSH EAX
10001d1d  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10001d20  52                   PUSH EDX
10001d21  ff5658               CALL dword ptr [ESI + 0x58]
10001d24  33c0                 XOR EAX,EAX
10001d26  5f                   POP EDI
10001d27  5e                   POP ESI
10001d28  5d                   POP EBP
10001d29  5b                   POP EBX
10001d2a  81c454040000         ADD ESP,0x454
10001d30  c20800               RET 0x8
switchD_100013b3::caseD_f:
10001d33  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001d36  8b08                 MOV ECX,dword ptr [EAX]
10001d38  894c2410             MOV dword ptr [ESP + 0x10],ECX
10001d3c  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10001d3f  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001d42  89542414             MOV dword ptr [ESP + 0x14],EDX
10001d46  8d542418             LEA EDX,[ESP + 0x18]
10001d4a  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001d4d  52                   PUSH EDX
10001d4e  8d542414             LEA EDX,[ESP + 0x14]
10001d52  8b08                 MOV ECX,dword ptr [EAX]
10001d54  52                   PUSH EDX
10001d55  50                   PUSH EAX
10001d56  ff5134               CALL dword ptr [ECX + 0x34]
10001d59  8b3d3cc30010         MOV EDI,dword ptr [0x1000c33c]
10001d5f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001d63  50                   PUSH EAX
10001d64  8bf0                 MOV ESI,EAX
10001d66  ffd7                 CALL EDI
10001d68  0fbfc0               MOVSX EAX,AX
10001d6b  c1e810               SHR EAX,0x10
10001d6e  741e                 JZ 0x10001d8e
10001d70  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10001d73  55                   PUSH EBP
10001d74  6a01                 PUSH 0x1
10001d76  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10001d79  50                   PUSH EAX
10001d7a  8b10                 MOV EDX,dword ptr [EAX]
10001d7c  ff5258               CALL dword ptr [EDX + 0x58]
10001d7f  33c0                 XOR EAX,EAX
10001d81  5f                   POP EDI
10001d82  5e                   POP ESI
10001d83  5d                   POP EBP
10001d84  5b                   POP EBX
10001d85  81c454040000         ADD ESP,0x454
10001d8b  c20800               RET 0x8
10001d8e  56                   PUSH ESI
10001d8f  ffd7                 CALL EDI
10001d91  6685c0               TEST AX,AX
10001d94  0f84bd0d0000         JZ 0x10002b57
10001d9a  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001d9d  55                   PUSH EBP
10001d9e  6aff                 PUSH -0x1
10001da0  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001da3  50                   PUSH EAX
10001da4  8b08                 MOV ECX,dword ptr [EAX]
10001da6  ff5158               CALL dword ptr [ECX + 0x58]
10001da9  33c0                 XOR EAX,EAX
10001dab  5f                   POP EDI
10001dac  5e                   POP ESI
10001dad  5d                   POP EBP
10001dae  5b                   POP EBX
10001daf  81c454040000         ADD ESP,0x454
10001db5  c20800               RET 0x8
switchD_100013b3::caseD_10:
10001db8  8b5618               MOV EDX,dword ptr [ESI + 0x18]
10001dbb  8b02                 MOV EAX,dword ptr [EDX]
10001dbd  89442410             MOV dword ptr [ESP + 0x10],EAX
10001dc1  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10001dc4  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10001dc7  894c2414             MOV dword ptr [ESP + 0x14],ECX
10001dcb  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10001dce  8d54241c             LEA EDX,[ESP + 0x1c]
10001dd2  52                   PUSH EDX
10001dd3  8d542414             LEA EDX,[ESP + 0x14]
10001dd7  8b08                 MOV ECX,dword ptr [EAX]
10001dd9  52                   PUSH EDX
10001dda  50                   PUSH EAX
10001ddb  ff5148               CALL dword ptr [ECX + 0x48]
10001dde  57                   PUSH EDI
10001ddf  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10001de3  50                   PUSH EAX
10001de4  68d8760010           PUSH 0x100076d8
10001de9  57                   PUSH EDI
10001dea  ff1518c20010         CALL dword ptr [0x1000c218]
10001df0  85c0                 TEST EAX,EAX
10001df2  7447                 JZ 0x10001e3b
10001df4  68d8760010           PUSH 0x100076d8
10001df9  ff151cc20010         CALL dword ptr [0x1000c21c]
10001dff  85c0                 TEST EAX,EAX
10001e01  741e                 JZ 0x10001e21
10001e03  57                   PUSH EDI
10001e04  57                   PUSH EDI
10001e05  6a1d                 PUSH 0x1d
10001e07  68ffff0000           PUSH 0xffff
10001e0c  ff1530c30010         CALL dword ptr [0x1000c330]
10001e12  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10001e15  55                   PUSH EBP
10001e16  6a01                 PUSH 0x1
10001e18  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10001e1b  50                   PUSH EAX
10001e1c  8b10                 MOV EDX,dword ptr [EAX]
10001e1e  ff5258               CALL dword ptr [EDX + 0x58]
10001e21  68d8760010           PUSH 0x100076d8
10001e26  ff1530c20010         CALL dword ptr [0x1000c230]
10001e2c  33c0                 XOR EAX,EAX
10001e2e  5f                   POP EDI
10001e2f  5e                   POP ESI
10001e30  5d                   POP EBP
10001e31  5b                   POP EBX
10001e32  81c454040000         ADD ESP,0x454
10001e38  c20800               RET 0x8
10001e3b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001e3f  50                   PUSH EAX
10001e40  ff151cc20010         CALL dword ptr [0x1000c21c]
10001e46  eb31                 JMP 0x10001e79
switchD_100013b3::caseD_11:
10001e48  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001e4b  8b08                 MOV ECX,dword ptr [EAX]
10001e4d  894c2410             MOV dword ptr [ESP + 0x10],ECX
10001e51  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10001e54  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001e57  89542414             MOV dword ptr [ESP + 0x14],EDX
10001e5b  8d542418             LEA EDX,[ESP + 0x18]
10001e5f  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001e62  52                   PUSH EDX
10001e63  8d542414             LEA EDX,[ESP + 0x14]
10001e67  8b08                 MOV ECX,dword ptr [EAX]
10001e69  52                   PUSH EDX
10001e6a  50                   PUSH EAX
10001e6b  ff5148               CALL dword ptr [ECX + 0x48]
10001e6e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001e72  50                   PUSH EAX
10001e73  ff1520c20010         CALL dword ptr [0x1000c220]
10001e79  85c0                 TEST EAX,EAX
10001e7b  0f84d60c0000         JZ 0x10002b57
10001e81  57                   PUSH EDI
10001e82  57                   PUSH EDI
10001e83  6a1d                 PUSH 0x1d
10001e85  68ffff0000           PUSH 0xffff
10001e8a  ff1530c30010         CALL dword ptr [0x1000c330]
10001e90  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10001e93  55                   PUSH EBP
10001e94  6a01                 PUSH 0x1
10001e96  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10001e99  50                   PUSH EAX
10001e9a  8b10                 MOV EDX,dword ptr [EAX]
10001e9c  ff5258               CALL dword ptr [EDX + 0x58]
10001e9f  33c0                 XOR EAX,EAX
10001ea1  5f                   POP EDI
10001ea2  5e                   POP ESI
10001ea3  5d                   POP EBP
10001ea4  5b                   POP EBX
10001ea5  81c454040000         ADD ESP,0x454
10001eab  c20800               RET 0x8
switchD_100013b3::caseD_12:
10001eae  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001eb1  8b08                 MOV ECX,dword ptr [EAX]
10001eb3  894c2410             MOV dword ptr [ESP + 0x10],ECX
10001eb7  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10001eba  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001ebd  89542414             MOV dword ptr [ESP + 0x14],EDX
10001ec1  8d542430             LEA EDX,[ESP + 0x30]
10001ec5  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001ec8  52                   PUSH EDX
10001ec9  8d542414             LEA EDX,[ESP + 0x14]
10001ecd  8b08                 MOV ECX,dword ptr [EAX]
10001ecf  52                   PUSH EDX
10001ed0  50                   PUSH EAX
10001ed1  ff5148               CALL dword ptr [ECX + 0x48]
10001ed4  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001ed7  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10001eda  894c2410             MOV dword ptr [ESP + 0x10],ECX
10001ede  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10001ee1  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001ee4  89542414             MOV dword ptr [ESP + 0x14],EDX
10001ee8  8d542428             LEA EDX,[ESP + 0x28]
10001eec  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001eef  52                   PUSH EDX
10001ef0  8d542414             LEA EDX,[ESP + 0x14]
10001ef4  8b08                 MOV ECX,dword ptr [EAX]
10001ef6  52                   PUSH EDX
10001ef7  50                   PUSH EAX
10001ef8  ff5148               CALL dword ptr [ECX + 0x48]
10001efb  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001efe  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10001f01  894c2410             MOV dword ptr [ESP + 0x10],ECX
10001f05  8b5014               MOV EDX,dword ptr [EAX + 0x14]
10001f08  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001f0b  89542414             MOV dword ptr [ESP + 0x14],EDX
10001f0f  8d542418             LEA EDX,[ESP + 0x18]
10001f13  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001f16  52                   PUSH EDX
10001f17  8d542414             LEA EDX,[ESP + 0x14]
10001f1b  8b08                 MOV ECX,dword ptr [EAX]
10001f1d  52                   PUSH EDX
10001f1e  50                   PUSH EAX
10001f1f  ff5134               CALL dword ptr [ECX + 0x34]
10001f22  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001f25  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10001f28  894c2410             MOV dword ptr [ESP + 0x10],ECX
10001f2c  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
10001f2f  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001f32  89542414             MOV dword ptr [ESP + 0x14],EDX
10001f36  8d542420             LEA EDX,[ESP + 0x20]
10001f3a  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10001f3d  52                   PUSH EDX
10001f3e  8d542414             LEA EDX,[ESP + 0x14]
10001f42  8b08                 MOV ECX,dword ptr [EAX]
10001f44  52                   PUSH EDX
10001f45  50                   PUSH EAX
10001f46  ff5134               CALL dword ptr [ECX + 0x34]
10001f49  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001f4d  48                   DEC EAX
10001f4e  83f805               CMP EAX,0x5
10001f51  772c                 JA 0x10001f7f
switchD_10001f53::switchD:
10001f53  ff2485202c0010       JMP dword ptr [EAX*0x4 + 0x10002c20]
switchD_10001f53::caseD_1:
10001f5a  bf02000000           MOV EDI,0x2
10001f5f  eb1e                 JMP 0x10001f7f
switchD_10001f53::caseD_2:
10001f61  33ff                 XOR EDI,EDI
10001f63  eb1a                 JMP 0x10001f7f
switchD_10001f53::caseD_3:
10001f65  bf01000000           MOV EDI,0x1
10001f6a  eb13                 JMP 0x10001f7f
switchD_10001f53::caseD_4:
10001f6c  bf05000000           MOV EDI,0x5
10001f71  eb0c                 JMP 0x10001f7f
switchD_10001f53::caseD_5:
10001f73  bf04000000           MOV EDI,0x4
10001f78  eb05                 JMP 0x10001f7f
switchD_10001f53::caseD_6:
10001f7a  bf03000000           MOV EDI,0x3
switchD_10001f53::default:
10001f7f  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10001f83  8d41ff               LEA EAX,[ECX + -0x1]
10001f86  83f803               CMP EAX,0x3
10001f89  7719                 JA 0x10001fa4
switchD_10001f8b::switchD:
10001f8b  ff2485382c0010       JMP dword ptr [EAX*0x4 + 0x10002c38]
switchD_10001f8b::caseD_1:
10001f92  83cf30               OR EDI,0x30
10001f95  eb0d                 JMP 0x10001fa4
switchD_10001f8b::caseD_2:
10001f97  83cf40               OR EDI,0x40
10001f9a  eb08                 JMP 0x10001fa4
switchD_10001f8b::caseD_3:
10001f9c  83cf20               OR EDI,0x20
10001f9f  eb03                 JMP 0x10001fa4
switchD_10001f8b::caseD_4:
10001fa1  83cf10               OR EDI,0x10
switchD_10001f8b::default:
10001fa4  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10001fa7  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10001faa  8d54241c             LEA EDX,[ESP + 0x1c]
10001fae  52                   PUSH EDX
10001faf  8d542438             LEA EDX,[ESP + 0x38]
10001fb3  8b08                 MOV ECX,dword ptr [EAX]
10001fb5  52                   PUSH EDX
10001fb6  50                   PUSH EAX
10001fb7  ff91a8000000         CALL dword ptr [ECX + 0xa8]
10001fbd  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001fc0  55                   PUSH EBP
10001fc1  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10001fc5  57                   PUSH EDI
10001fc6  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10001fc9  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10001fcd  52                   PUSH EDX
10001fce  50                   PUSH EAX
10001fcf  8b31                 MOV ESI,dword ptr [ECX]
10001fd1  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10001fd5  51                   PUSH ECX
10001fd6  ff1544c30010         CALL dword ptr [0x1000c344]
10001fdc  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10001fdf  50                   PUSH EAX
10001fe0  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10001fe3  50                   PUSH EAX
10001fe4  ff5658               CALL dword ptr [ESI + 0x58]
10001fe7  33c0                 XOR EAX,EAX
10001fe9  5f                   POP EDI
10001fea  5e                   POP ESI
10001feb  5d                   POP EBP
10001fec  5b                   POP EBX
10001fed  81c454040000         ADD ESP,0x454
10001ff3  c20800               RET 0x8
switchD_100013b3::caseD_13:
10001ff6  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
10001ff9  8b11                 MOV EDX,dword ptr [ECX]
10001ffb  89542410             MOV dword ptr [ESP + 0x10],EDX
10001fff  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10002002  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10002005  89442414             MOV dword ptr [ESP + 0x14],EAX
10002009  8b4118               MOV EAX,dword ptr [ECX + 0x18]
1000200c  8d4c2418             LEA ECX,[ESP + 0x18]
10002010  51                   PUSH ECX
10002011  8d4c2414             LEA ECX,[ESP + 0x14]
10002015  8b10                 MOV EDX,dword ptr [EAX]
10002017  51                   PUSH ECX
10002018  50                   PUSH EAX
10002019  ff5234               CALL dword ptr [EDX + 0x34]
1000201c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002020  83f803               CMP EAX,0x3
10002023  0f8f2e0b0000         JG 0x10002b57
10002029  83f801               CMP EAX,0x1
1000202c  0f8c250b0000         JL 0x10002b57
10002032  48                   DEC EAX
10002033  7414                 JZ 0x10002049
10002035  48                   DEC EAX
10002036  740a                 JZ 0x10002042
10002038  48                   DEC EAX
10002039  7515                 JNZ 0x10002050
1000203b  be09000000           MOV ESI,0x9
10002040  eb12                 JMP 0x10002054
10002042  be06000000           MOV ESI,0x6
10002047  eb0b                 JMP 0x10002054
10002049  be03000000           MOV ESI,0x3
1000204e  eb04                 JMP 0x10002054
10002050  8b742434             MOV ESI,dword ptr [ESP + 0x34]
10002054  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10002057  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000205a  8d542420             LEA EDX,[ESP + 0x20]
1000205e  52                   PUSH EDX
1000205f  8d542438             LEA EDX,[ESP + 0x38]
10002063  8b08                 MOV ECX,dword ptr [EAX]
10002065  52                   PUSH EDX
10002066  50                   PUSH EAX
10002067  ff91a8000000         CALL dword ptr [ECX + 0xa8]
1000206d  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002070  55                   PUSH EBP
10002071  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10002075  56                   PUSH ESI
10002076  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002079  52                   PUSH EDX
1000207a  8b39                 MOV EDI,dword ptr [ECX]
1000207c  ff1548c30010         CALL dword ptr [0x1000c348]
10002082  50                   PUSH EAX
10002083  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002086  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002089  51                   PUSH ECX
1000208a  ff5758               CALL dword ptr [EDI + 0x58]
1000208d  33c0                 XOR EAX,EAX
1000208f  5f                   POP EDI
10002090  5e                   POP ESI
10002091  5d                   POP EBP
10002092  5b                   POP EBX
10002093  81c454040000         ADD ESP,0x454
10002099  c20800               RET 0x8
switchD_100013b3::caseD_14:
1000209c  8b5618               MOV EDX,dword ptr [ESI + 0x18]
1000209f  8b02                 MOV EAX,dword ptr [EDX]
100020a1  89442410             MOV dword ptr [ESP + 0x10],EAX
100020a5  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100020a8  8b5304               MOV EDX,dword ptr [EBX + 0x4]
100020ab  894c2414             MOV dword ptr [ESP + 0x14],ECX
100020af  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100020b2  8d542418             LEA EDX,[ESP + 0x18]
100020b6  52                   PUSH EDX
100020b7  8d542414             LEA EDX,[ESP + 0x14]
100020bb  8b08                 MOV ECX,dword ptr [EAX]
100020bd  52                   PUSH EDX
100020be  50                   PUSH EAX
100020bf  ff5148               CALL dword ptr [ECX + 0x48]
100020c2  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100020c5  8d542420             LEA EDX,[ESP + 0x20]
100020c9  52                   PUSH EDX
100020ca  8d542438             LEA EDX,[ESP + 0x38]
100020ce  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100020d1  52                   PUSH EDX
100020d2  50                   PUSH EAX
100020d3  8b08                 MOV ECX,dword ptr [EAX]
100020d5  ff91a8000000         CALL dword ptr [ECX + 0xa8]
100020db  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100020de  55                   PUSH EBP
100020df  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100020e3  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100020e6  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100020ea  52                   PUSH EDX
100020eb  50                   PUSH EAX
100020ec  8b31                 MOV ESI,dword ptr [ECX]
100020ee  ff1540c30010         CALL dword ptr [0x1000c340]
100020f4  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
100020f7  50                   PUSH EAX
100020f8  8b5118               MOV EDX,dword ptr [ECX + 0x18]
100020fb  52                   PUSH EDX
100020fc  ff5658               CALL dword ptr [ESI + 0x58]
100020ff  33c0                 XOR EAX,EAX
10002101  5f                   POP EDI
10002102  5e                   POP ESI
10002103  5d                   POP EBP
10002104  5b                   POP EBX
10002105  81c454040000         ADD ESP,0x454
1000210b  c20800               RET 0x8
switchD_100013b3::caseD_15:
1000210e  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002111  8b08                 MOV ECX,dword ptr [EAX]
10002113  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002117  8b5004               MOV EDX,dword ptr [EAX + 0x4]
1000211a  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000211d  89542414             MOV dword ptr [ESP + 0x14],EDX
10002121  8d542418             LEA EDX,[ESP + 0x18]
10002125  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002128  52                   PUSH EDX
10002129  8d542414             LEA EDX,[ESP + 0x14]
1000212d  8b08                 MOV ECX,dword ptr [EAX]
1000212f  52                   PUSH EDX
10002130  50                   PUSH EAX
10002131  ff5134               CALL dword ptr [ECX + 0x34]
10002134  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002138  83f803               CMP EAX,0x3
1000213b  0f8f160a0000         JG 0x10002b57
10002141  83f801               CMP EAX,0x1
10002144  0f8c0d0a0000         JL 0x10002b57
1000214a  48                   DEC EAX
1000214b  7411                 JZ 0x1000215e
1000214d  48                   DEC EAX
1000214e  7407                 JZ 0x10002157
10002150  48                   DEC EAX
10002151  7512                 JNZ 0x10002165
10002153  33f6                 XOR ESI,ESI
10002155  eb12                 JMP 0x10002169
10002157  be01000000           MOV ESI,0x1
1000215c  eb0b                 JMP 0x10002169
1000215e  be02000000           MOV ESI,0x2
10002163  eb04                 JMP 0x10002169
10002165  8b742434             MOV ESI,dword ptr [ESP + 0x34]
10002169  83fe01               CMP ESI,0x1
1000216c  7405                 JZ 0x10002173
1000216e  83fe02               CMP ESI,0x2
10002171  7561                 JNZ 0x100021d4
10002173  8d442420             LEA EAX,[ESP + 0x20]
10002177  50                   PUSH EAX
10002178  6a28                 PUSH 0x28
1000217a  ff152cc20010         CALL dword ptr [0x1000c22c]
10002180  50                   PUSH EAX
10002181  ff1508c20010         CALL dword ptr [0x1000c208]
10002187  85c0                 TEST EAX,EAX
10002189  7449                 JZ 0x100021d4
1000218b  8d4c2434             LEA ECX,[ESP + 0x34]
1000218f  51                   PUSH ECX
10002190  68c4760010           PUSH 0x100076c4
10002195  57                   PUSH EDI
10002196  ff150cc20010         CALL dword ptr [0x1000c20c]
1000219c  85c0                 TEST EAX,EAX
1000219e  7434                 JZ 0x100021d4
100021a0  8b542434             MOV EDX,dword ptr [ESP + 0x34]
100021a4  8b442438             MOV EAX,dword ptr [ESP + 0x38]
100021a8  57                   PUSH EDI
100021a9  57                   PUSH EDI
100021aa  8d4c244c             LEA ECX,[ESP + 0x4c]
100021ae  89542450             MOV dword ptr [ESP + 0x50],EDX
100021b2  8b542428             MOV EDX,dword ptr [ESP + 0x28]
100021b6  57                   PUSH EDI
100021b7  51                   PUSH ECX
100021b8  57                   PUSH EDI
100021b9  52                   PUSH EDX
100021ba  c744245c01000000     MOV dword ptr [ESP + 0x5c],0x1
100021c2  89442464             MOV dword ptr [ESP + 0x64],EAX
100021c6  c744246802000000     MOV dword ptr [ESP + 0x68],0x2
100021ce  ff1510c20010         CALL dword ptr [0x1000c210]
100021d4  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100021d7  55                   PUSH EBP
100021d8  57                   PUSH EDI
100021d9  56                   PUSH ESI
100021da  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100021dd  8b11                 MOV EDX,dword ptr [ECX]
100021df  89542434             MOV dword ptr [ESP + 0x34],EDX
100021e3  ff154cc30010         CALL dword ptr [0x1000c34c]
100021e9  8b5304               MOV EDX,dword ptr [EBX + 0x4]
100021ec  50                   PUSH EAX
100021ed  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
100021f1  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100021f4  50                   PUSH EAX
100021f5  ff5158               CALL dword ptr [ECX + 0x58]
100021f8  33c0                 XOR EAX,EAX
100021fa  5f                   POP EDI
100021fb  5e                   POP ESI
100021fc  5d                   POP EBP
100021fd  5b                   POP EBX
100021fe  81c454040000         ADD ESP,0x454
10002204  c20800               RET 0x8
switchD_100013b3::caseD_16:
10002207  8b5618               MOV EDX,dword ptr [ESI + 0x18]
1000220a  8b02                 MOV EAX,dword ptr [EDX]
1000220c  89442410             MOV dword ptr [ESP + 0x10],EAX
10002210  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002213  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10002216  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000221a  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000221d  8d542420             LEA EDX,[ESP + 0x20]
10002221  52                   PUSH EDX
10002222  8d542414             LEA EDX,[ESP + 0x14]
10002226  8b08                 MOV ECX,dword ptr [EAX]
10002228  52                   PUSH EDX
10002229  50                   PUSH EAX
1000222a  ff5148               CALL dword ptr [ECX + 0x48]
1000222d  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002230  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10002233  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002237  8b500c               MOV EDX,dword ptr [EAX + 0xc]
1000223a  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000223d  89542414             MOV dword ptr [ESP + 0x14],EDX
10002241  8d542418             LEA EDX,[ESP + 0x18]
10002245  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002248  52                   PUSH EDX
10002249  8d542414             LEA EDX,[ESP + 0x14]
1000224d  8b08                 MOV ECX,dword ptr [EAX]
1000224f  52                   PUSH EDX
10002250  50                   PUSH EAX
10002251  ff5148               CALL dword ptr [ECX + 0x48]
10002254  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002257  55                   PUSH EBP
10002258  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000225c  57                   PUSH EDI
1000225d  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002260  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10002264  52                   PUSH EDX
10002265  50                   PUSH EAX
10002266  8b31                 MOV ESI,dword ptr [ECX]
10002268  ff1528c20010         CALL dword ptr [0x1000c228]
1000226e  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10002271  50                   PUSH EAX
10002272  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10002275  52                   PUSH EDX
10002276  ff5658               CALL dword ptr [ESI + 0x58]
10002279  33c0                 XOR EAX,EAX
1000227b  5f                   POP EDI
1000227c  5e                   POP ESI
1000227d  5d                   POP EBP
1000227e  5b                   POP EBX
1000227f  81c454040000         ADD ESP,0x454
10002285  c20800               RET 0x8
switchD_100013b3::caseD_17:
10002288  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000228b  8b08                 MOV ECX,dword ptr [EAX]
1000228d  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002291  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002294  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002297  89542414             MOV dword ptr [ESP + 0x14],EDX
1000229b  8d542420             LEA EDX,[ESP + 0x20]
1000229f  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100022a2  52                   PUSH EDX
100022a3  8d542414             LEA EDX,[ESP + 0x14]
100022a7  8b08                 MOV ECX,dword ptr [EAX]
100022a9  52                   PUSH EDX
100022aa  50                   PUSH EAX
100022ab  ff5148               CALL dword ptr [ECX + 0x48]
100022ae  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100022b1  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100022b4  894c2410             MOV dword ptr [ESP + 0x10],ECX
100022b8  8b500c               MOV EDX,dword ptr [EAX + 0xc]
100022bb  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100022be  89542414             MOV dword ptr [ESP + 0x14],EDX
100022c2  8d542418             LEA EDX,[ESP + 0x18]
100022c6  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100022c9  52                   PUSH EDX
100022ca  8d542414             LEA EDX,[ESP + 0x14]
100022ce  8b08                 MOV ECX,dword ptr [EAX]
100022d0  52                   PUSH EDX
100022d1  50                   PUSH EAX
100022d2  ff5148               CALL dword ptr [ECX + 0x48]
100022d5  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100022d8  55                   PUSH EBP
100022d9  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100022dd  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100022e0  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100022e4  52                   PUSH EDX
100022e5  50                   PUSH EAX
100022e6  8b31                 MOV ESI,dword ptr [ECX]
100022e8  ff1534c20010         CALL dword ptr [0x1000c234]
100022ee  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
100022f1  50                   PUSH EAX
100022f2  8b5118               MOV EDX,dword ptr [ECX + 0x18]
100022f5  52                   PUSH EDX
100022f6  ff5658               CALL dword ptr [ESI + 0x58]
100022f9  33c0                 XOR EAX,EAX
100022fb  5f                   POP EDI
100022fc  5e                   POP ESI
100022fd  5d                   POP EBP
100022fe  5b                   POP EBX
100022ff  81c454040000         ADD ESP,0x454
10002305  c20800               RET 0x8
switchD_100013b3::caseD_18:
10002308  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000230b  8b08                 MOV ECX,dword ptr [EAX]
1000230d  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002311  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002314  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002317  89542414             MOV dword ptr [ESP + 0x14],EDX
1000231b  8d542418             LEA EDX,[ESP + 0x18]
1000231f  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002322  52                   PUSH EDX
10002323  8d542414             LEA EDX,[ESP + 0x14]
10002327  8b08                 MOV ECX,dword ptr [EAX]
10002329  52                   PUSH EDX
1000232a  50                   PUSH EAX
1000232b  ff5148               CALL dword ptr [ECX + 0x48]
1000232e  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002331  55                   PUSH EBP
10002332  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002336  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002339  52                   PUSH EDX
1000233a  8b31                 MOV ESI,dword ptr [ECX]
1000233c  ff1530c20010         CALL dword ptr [0x1000c230]
10002342  50                   PUSH EAX
10002343  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002346  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002349  51                   PUSH ECX
1000234a  ff5658               CALL dword ptr [ESI + 0x58]
1000234d  33c0                 XOR EAX,EAX
1000234f  5f                   POP EDI
10002350  5e                   POP ESI
10002351  5d                   POP EBP
10002352  5b                   POP EBX
10002353  81c454040000         ADD ESP,0x454
10002359  c20800               RET 0x8
switchD_100013b3::caseD_19:
1000235c  8b5618               MOV EDX,dword ptr [ESI + 0x18]
1000235f  8b02                 MOV EAX,dword ptr [EDX]
10002361  89442410             MOV dword ptr [ESP + 0x10],EAX
10002365  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002368  8b5304               MOV EDX,dword ptr [EBX + 0x4]
1000236b  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000236f  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002372  8d542418             LEA EDX,[ESP + 0x18]
10002376  52                   PUSH EDX
10002377  8d542414             LEA EDX,[ESP + 0x14]
1000237b  8b08                 MOV ECX,dword ptr [EAX]
1000237d  52                   PUSH EDX
1000237e  50                   PUSH EAX
1000237f  ff5148               CALL dword ptr [ECX + 0x48]
10002382  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002385  55                   PUSH EBP
10002386  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000238a  57                   PUSH EDI
1000238b  8b4818               MOV ECX,dword ptr [EAX + 0x18]
1000238e  52                   PUSH EDX
1000238f  8b31                 MOV ESI,dword ptr [ECX]
10002391  ff1550c20010         CALL dword ptr [0x1000c250]
10002397  50                   PUSH EAX
10002398  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000239b  8b4818               MOV ECX,dword ptr [EAX + 0x18]
1000239e  51                   PUSH ECX
1000239f  ff5658               CALL dword ptr [ESI + 0x58]
100023a2  33c0                 XOR EAX,EAX
100023a4  5f                   POP EDI
100023a5  5e                   POP ESI
100023a6  5d                   POP EBP
100023a7  5b                   POP EBX
100023a8  81c454040000         ADD ESP,0x454
100023ae  c20800               RET 0x8
switchD_100013b3::caseD_1a:
100023b1  8b5618               MOV EDX,dword ptr [ESI + 0x18]
100023b4  8b02                 MOV EAX,dword ptr [EDX]
100023b6  89442410             MOV dword ptr [ESP + 0x10],EAX
100023ba  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100023bd  8b5304               MOV EDX,dword ptr [EBX + 0x4]
100023c0  894c2414             MOV dword ptr [ESP + 0x14],ECX
100023c4  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100023c7  8d542418             LEA EDX,[ESP + 0x18]
100023cb  52                   PUSH EDX
100023cc  8d542414             LEA EDX,[ESP + 0x14]
100023d0  8b08                 MOV ECX,dword ptr [EAX]
100023d2  52                   PUSH EDX
100023d3  50                   PUSH EAX
100023d4  ff5148               CALL dword ptr [ECX + 0x48]
100023d7  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100023da  55                   PUSH EBP
100023db  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100023df  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100023e2  52                   PUSH EDX
100023e3  8b31                 MOV ESI,dword ptr [ECX]
100023e5  ff154cc20010         CALL dword ptr [0x1000c24c]
100023eb  50                   PUSH EAX
100023ec  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100023ef  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100023f2  51                   PUSH ECX
100023f3  ff5658               CALL dword ptr [ESI + 0x58]
100023f6  33c0                 XOR EAX,EAX
100023f8  5f                   POP EDI
100023f9  5e                   POP ESI
100023fa  5d                   POP EBP
100023fb  5b                   POP EBX
100023fc  81c454040000         ADD ESP,0x454
10002402  c20800               RET 0x8
switchD_100013b3::caseD_1b:
10002405  8b5618               MOV EDX,dword ptr [ESI + 0x18]
10002408  8b02                 MOV EAX,dword ptr [EDX]
1000240a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000240e  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002411  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10002414  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002418  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000241b  8d542418             LEA EDX,[ESP + 0x18]
1000241f  52                   PUSH EDX
10002420  8d542414             LEA EDX,[ESP + 0x14]
10002424  8b08                 MOV ECX,dword ptr [EAX]
10002426  52                   PUSH EDX
10002427  50                   PUSH EAX
10002428  ff5148               CALL dword ptr [ECX + 0x48]
1000242b  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000242e  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10002431  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002435  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10002438  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000243b  89542414             MOV dword ptr [ESP + 0x14],EDX
1000243f  8d54241c             LEA EDX,[ESP + 0x1c]
10002443  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002446  52                   PUSH EDX
10002447  8d542414             LEA EDX,[ESP + 0x14]
1000244b  8b08                 MOV ECX,dword ptr [EAX]
1000244d  52                   PUSH EDX
1000244e  50                   PUSH EAX
1000244f  ff5134               CALL dword ptr [ECX + 0x34]
10002452  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002456  c744244480000000     MOV dword ptr [ESP + 0x44],0x80
1000245e  83f807               CMP EAX,0x7
10002461  c744244820000000     MOV dword ptr [ESP + 0x48],0x20
10002469  c744244c02000000     MOV dword ptr [ESP + 0x4c],0x2
10002471  c744245001000000     MOV dword ptr [ESP + 0x50],0x1
10002479  c744245404000000     MOV dword ptr [ESP + 0x54],0x4
10002481  c744245800010000     MOV dword ptr [ESP + 0x58],0x100
10002489  c744245c10000000     MOV dword ptr [ESP + 0x5c],0x10
10002491  c744246000080000     MOV dword ptr [ESP + 0x60],0x800
10002499  0f8fb8060000         JG 0x10002b57
1000249f  3bc7                 CMP EAX,EDI
100024a1  0f8cb0060000         JL 0x10002b57
100024a7  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100024ab  50                   PUSH EAX
100024ac  ff1594c20010         CALL dword ptr [0x1000c294]
100024b2  83f8ff               CMP EAX,-0x1
100024b5  753d                 JNZ 0x100024f4
100024b7  8b3588c20010         MOV ESI,dword ptr [0x1000c288]
100024bd  ffd6                 CALL ESI
100024bf  83f802               CMP EAX,0x2
100024c2  740b                 JZ 0x100024cf
100024c4  ffd6                 CALL ESI
100024c6  83f803               CMP EAX,0x3
100024c9  0f8588060000         JNZ 0x10002b57
100024cf  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
100024d2  55                   PUSH EBP
100024d3  6aff                 PUSH -0x1
100024d5  8b4118               MOV EAX,dword ptr [ECX + 0x18]
100024d8  50                   PUSH EAX
100024d9  8b10                 MOV EDX,dword ptr [EAX]
100024db  ff5258               CALL dword ptr [EDX + 0x58]
100024de  57                   PUSH EDI
100024df  ff158cc20010         CALL dword ptr [0x1000c28c]
100024e5  33c0                 XOR EAX,EAX
100024e7  5f                   POP EDI
100024e8  5e                   POP ESI
100024e9  5d                   POP EBP
100024ea  5b                   POP EBX
100024eb  81c454040000         ADD ESP,0x454
100024f1  c20800               RET 0x8
100024f4  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100024f8  85448c44             TEST dword ptr [ESP + ECX*0x4 + 0x44],EAX
100024fc  0f8455060000         JZ 0x10002b57
10002502  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10002505  55                   PUSH EBP
10002506  6a01                 PUSH 0x1
10002508  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000250b  50                   PUSH EAX
1000250c  8b08                 MOV ECX,dword ptr [EAX]
1000250e  ff5158               CALL dword ptr [ECX + 0x58]
10002511  33c0                 XOR EAX,EAX
10002513  5f                   POP EDI
10002514  5e                   POP ESI
10002515  5d                   POP EBP
10002516  5b                   POP EBX
10002517  81c454040000         ADD ESP,0x454
1000251d  c20800               RET 0x8
switchD_100013b3::caseD_1c:
10002520  8b5618               MOV EDX,dword ptr [ESI + 0x18]
10002523  8b02                 MOV EAX,dword ptr [EDX]
10002525  89442410             MOV dword ptr [ESP + 0x10],EAX
10002529  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
1000252c  8b5304               MOV EDX,dword ptr [EBX + 0x4]
1000252f  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002533  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002536  8d54242c             LEA EDX,[ESP + 0x2c]
1000253a  52                   PUSH EDX
1000253b  8d542414             LEA EDX,[ESP + 0x14]
1000253f  8b08                 MOV ECX,dword ptr [EAX]
10002541  52                   PUSH EDX
10002542  50                   PUSH EAX
10002543  ff5148               CALL dword ptr [ECX + 0x48]
10002546  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002549  8b4808               MOV ECX,dword ptr [EAX + 0x8]
1000254c  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002550  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10002553  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002556  89542414             MOV dword ptr [ESP + 0x14],EDX
1000255a  8d54241c             LEA EDX,[ESP + 0x1c]
1000255e  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002561  52                   PUSH EDX
10002562  8d542414             LEA EDX,[ESP + 0x14]
10002566  8b08                 MOV ECX,dword ptr [EAX]
10002568  52                   PUSH EDX
10002569  50                   PUSH EAX
1000256a  ff5134               CALL dword ptr [ECX + 0x34]
1000256d  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002571  83f805               CMP EAX,0x5
10002574  0f8fdd050000         JG 0x10002b57
1000257a  3bc7                 CMP EAX,EDI
1000257c  0f8cd5050000         JL 0x10002b57
10002582  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10002586  50                   PUSH EAX
10002587  ff1594c20010         CALL dword ptr [0x1000c294]
1000258d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10002591  83f905               CMP ECX,0x5
10002594  7721                 JA 0x100025b7
switchD_10002596::switchD:
10002596  ff248d482c0010       JMP dword ptr [ECX*0x4 + 0x10002c48]
switchD_10002596::caseD_0:
1000259d  b880000000           MOV EAX,0x80
100025a2  eb13                 JMP 0x100025b7
switchD_10002596::caseD_1:
100025a4  0c20                 OR AL,0x20
100025a6  eb0f                 JMP 0x100025b7
switchD_10002596::caseD_2:
100025a8  0c02                 OR AL,0x2
100025aa  eb0b                 JMP 0x100025b7
switchD_10002596::caseD_3:
100025ac  0c01                 OR AL,0x1
100025ae  eb07                 JMP 0x100025b7
switchD_10002596::caseD_4:
100025b0  0c04                 OR AL,0x4
100025b2  eb03                 JMP 0x100025b7
switchD_10002596::caseD_5:
100025b4  80cc01               OR AH,0x1
switchD_10002596::default:
100025b7  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
100025ba  55                   PUSH EBP
100025bb  50                   PUSH EAX
100025bc  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100025c0  8b5118               MOV EDX,dword ptr [ECX + 0x18]
100025c3  50                   PUSH EAX
100025c4  8b32                 MOV ESI,dword ptr [EDX]
100025c6  ff1590c20010         CALL dword ptr [0x1000c290]
100025cc  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
100025cf  50                   PUSH EAX
100025d0  8b5118               MOV EDX,dword ptr [ECX + 0x18]
100025d3  52                   PUSH EDX
100025d4  ff5658               CALL dword ptr [ESI + 0x58]
100025d7  33c0                 XOR EAX,EAX
100025d9  5f                   POP EDI
100025da  5e                   POP ESI
100025db  5d                   POP EBP
100025dc  5b                   POP EBX
100025dd  81c454040000         ADD ESP,0x454
100025e3  c20800               RET 0x8
switchD_100013b3::caseD_1d:
100025e6  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100025e9  8b08                 MOV ECX,dword ptr [EAX]
100025eb  894c2410             MOV dword ptr [ESP + 0x10],ECX
100025ef  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100025f2  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100025f5  89542414             MOV dword ptr [ESP + 0x14],EDX
100025f9  8d542418             LEA EDX,[ESP + 0x18]
100025fd  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002600  52                   PUSH EDX
10002601  8d542414             LEA EDX,[ESP + 0x14]
10002605  8b08                 MOV ECX,dword ptr [EAX]
10002607  52                   PUSH EDX
10002608  50                   PUSH EAX
10002609  ff5148               CALL dword ptr [ECX + 0x48]
1000260c  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000260f  8d542420             LEA EDX,[ESP + 0x20]
10002613  52                   PUSH EDX
10002614  8d542438             LEA EDX,[ESP + 0x38]
10002618  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000261b  52                   PUSH EDX
1000261c  50                   PUSH EAX
1000261d  8b08                 MOV ECX,dword ptr [EAX]
1000261f  ff91a8000000         CALL dword ptr [ECX + 0xa8]
10002625  6a01                 PUSH 0x1
10002627  57                   PUSH EDI
10002628  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000262c  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10002630  57                   PUSH EDI
10002631  50                   PUSH EAX
10002632  68bc760010           PUSH 0x100076bc
10002637  eb51                 JMP 0x1000268a
switchD_100013b3::caseD_1e:
10002639  8b5618               MOV EDX,dword ptr [ESI + 0x18]
1000263c  8b02                 MOV EAX,dword ptr [EDX]
1000263e  89442410             MOV dword ptr [ESP + 0x10],EAX
10002642  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002645  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10002648  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000264c  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000264f  8d542418             LEA EDX,[ESP + 0x18]
10002653  52                   PUSH EDX
10002654  8d542414             LEA EDX,[ESP + 0x14]
10002658  8b08                 MOV ECX,dword ptr [EAX]
1000265a  52                   PUSH EDX
1000265b  50                   PUSH EAX
1000265c  ff5148               CALL dword ptr [ECX + 0x48]
1000265f  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002662  8d542420             LEA EDX,[ESP + 0x20]
10002666  52                   PUSH EDX
10002667  8d542438             LEA EDX,[ESP + 0x38]
1000266b  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000266e  52                   PUSH EDX
1000266f  50                   PUSH EAX
10002670  8b08                 MOV ECX,dword ptr [EAX]
10002672  ff91a8000000         CALL dword ptr [ECX + 0xa8]
10002678  6a01                 PUSH 0x1
1000267a  57                   PUSH EDI
1000267b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000267f  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10002683  57                   PUSH EDI
10002684  50                   PUSH EAX
10002685  68b4760010           PUSH 0x100076b4
1000268a  51                   PUSH ECX
1000268b  ff150cc30010         CALL dword ptr [0x1000c30c]
10002691  83f820               CMP EAX,0x20
10002694  0f8cbd040000         JL 0x10002b57
1000269a  8b5304               MOV EDX,dword ptr [EBX + 0x4]
1000269d  55                   PUSH EBP
1000269e  6a01                 PUSH 0x1
100026a0  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100026a3  50                   PUSH EAX
100026a4  8b08                 MOV ECX,dword ptr [EAX]
100026a6  ff5158               CALL dword ptr [ECX + 0x58]
100026a9  33c0                 XOR EAX,EAX
100026ab  5f                   POP EDI
100026ac  5e                   POP ESI
100026ad  5d                   POP EBP
100026ae  5b                   POP EBX
100026af  81c454040000         ADD ESP,0x454
100026b5  c20800               RET 0x8
switchD_100013b3::caseD_1f:
100026b8  8b5618               MOV EDX,dword ptr [ESI + 0x18]
100026bb  8b02                 MOV EAX,dword ptr [EDX]
100026bd  89442410             MOV dword ptr [ESP + 0x10],EAX
100026c1  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100026c4  8b5304               MOV EDX,dword ptr [EBX + 0x4]
100026c7  894c2414             MOV dword ptr [ESP + 0x14],ECX
100026cb  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100026ce  8d542418             LEA EDX,[ESP + 0x18]
100026d2  52                   PUSH EDX
100026d3  8d542414             LEA EDX,[ESP + 0x14]
100026d7  8b08                 MOV ECX,dword ptr [EAX]
100026d9  52                   PUSH EDX
100026da  50                   PUSH EAX
100026db  ff5148               CALL dword ptr [ECX + 0x48]
100026de  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100026e1  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100026e4  894c2410             MOV dword ptr [ESP + 0x10],ECX
100026e8  8b500c               MOV EDX,dword ptr [EAX + 0xc]
100026eb  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100026ee  89542414             MOV dword ptr [ESP + 0x14],EDX
100026f2  8d54242c             LEA EDX,[ESP + 0x2c]
100026f6  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100026f9  52                   PUSH EDX
100026fa  8d542414             LEA EDX,[ESP + 0x14]
100026fe  8b08                 MOV ECX,dword ptr [EAX]
10002700  52                   PUSH EDX
10002701  50                   PUSH EAX
10002702  ff5148               CALL dword ptr [ECX + 0x48]
10002705  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002708  8b4810               MOV ECX,dword ptr [EAX + 0x10]
1000270b  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000270f  8b5014               MOV EDX,dword ptr [EAX + 0x14]
10002712  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002715  89542414             MOV dword ptr [ESP + 0x14],EDX
10002719  8d542428             LEA EDX,[ESP + 0x28]
1000271d  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002720  52                   PUSH EDX
10002721  8d542414             LEA EDX,[ESP + 0x14]
10002725  8b08                 MOV ECX,dword ptr [EAX]
10002727  52                   PUSH EDX
10002728  50                   PUSH EAX
10002729  ff5148               CALL dword ptr [ECX + 0x48]
1000272c  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000272f  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002732  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002736  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
10002739  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000273c  89542414             MOV dword ptr [ESP + 0x14],EDX
10002740  8d542420             LEA EDX,[ESP + 0x20]
10002744  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002747  52                   PUSH EDX
10002748  8d542414             LEA EDX,[ESP + 0x14]
1000274c  8b08                 MOV ECX,dword ptr [EAX]
1000274e  52                   PUSH EDX
1000274f  50                   PUSH EAX
10002750  ff5148               CALL dword ptr [ECX + 0x48]
10002753  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002756  8b4820               MOV ECX,dword ptr [EAX + 0x20]
10002759  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000275d  8b5024               MOV EDX,dword ptr [EAX + 0x24]
10002760  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002763  89542414             MOV dword ptr [ESP + 0x14],EDX
10002767  8d542430             LEA EDX,[ESP + 0x30]
1000276b  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000276e  52                   PUSH EDX
1000276f  8d542414             LEA EDX,[ESP + 0x14]
10002773  8b08                 MOV ECX,dword ptr [EAX]
10002775  52                   PUSH EDX
10002776  50                   PUSH EAX
10002777  ff5148               CALL dword ptr [ECX + 0x48]
1000277a  8d442424             LEA EAX,[ESP + 0x24]
1000277e  50                   PUSH EAX
1000277f  6870630010           PUSH 0x10006370
10002784  6a01                 PUSH 0x1
10002786  57                   PUSH EDI
10002787  6880620010           PUSH 0x10006280
1000278c  ff1554c30010         CALL dword ptr [0x1000c354]
10002792  85c0                 TEST EAX,EAX
10002794  0f85bd030000         JNZ 0x10002b57
1000279a  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000279e  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100027a2  52                   PUSH EDX
100027a3  50                   PUSH EAX
100027a4  8b08                 MOV ECX,dword ptr [EAX]
100027a6  ff5150               CALL dword ptr [ECX + 0x50]
100027a9  85c0                 TEST EAX,EAX
100027ab  0f858e000000         JNZ 0x1000283f
100027b1  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100027b5  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100027b9  52                   PUSH EDX
100027ba  50                   PUSH EAX
100027bb  8b08                 MOV ECX,dword ptr [EAX]
100027bd  ff5124               CALL dword ptr [ECX + 0x24]
100027c0  85c0                 TEST EAX,EAX
100027c2  757b                 JNZ 0x1000283f
100027c4  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100027c8  8b542428             MOV EDX,dword ptr [ESP + 0x28]
100027cc  52                   PUSH EDX
100027cd  50                   PUSH EAX
100027ce  8b08                 MOV ECX,dword ptr [EAX]
100027d0  ff512c               CALL dword ptr [ECX + 0x2c]
100027d3  85c0                 TEST EAX,EAX
100027d5  7568                 JNZ 0x1000283f
100027d7  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100027db  8b542430             MOV EDX,dword ptr [ESP + 0x30]
100027df  57                   PUSH EDI
100027e0  52                   PUSH EDX
100027e1  8b08                 MOV ECX,dword ptr [EAX]
100027e3  50                   PUSH EAX
100027e4  ff5144               CALL dword ptr [ECX + 0x44]
100027e7  85c0                 TEST EAX,EAX
100027e9  7554                 JNZ 0x1000283f
100027eb  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100027ef  8d54241c             LEA EDX,[ESP + 0x1c]
100027f3  52                   PUSH EDX
100027f4  6870660010           PUSH 0x10006670
100027f9  8b08                 MOV ECX,dword ptr [EAX]
100027fb  50                   PUSH EAX
100027fc  ff11                 CALL dword ptr [ECX]
100027fe  85c0                 TEST EAX,EAX
10002800  7547                 JNZ 0x10002849
10002802  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10002806  8d442464             LEA EAX,[ESP + 0x64]
1000280a  6804010000           PUSH 0x104
1000280f  50                   PUSH EAX
10002810  6aff                 PUSH -0x1
10002812  51                   PUSH ECX
10002813  57                   PUSH EDI
10002814  57                   PUSH EDI
10002815  ff1580c20010         CALL dword ptr [0x1000c280]
1000281b  8d4c2464             LEA ECX,[ESP + 0x64]
1000281f  6a01                 PUSH 0x1
10002821  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10002825  51                   PUSH ECX
10002826  50                   PUSH EAX
10002827  8b10                 MOV EDX,dword ptr [EAX]
10002829  ff5218               CALL dword ptr [EDX + 0x18]
1000282c  85c0                 TEST EAX,EAX
1000282e  750f                 JNZ 0x1000283f
10002830  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10002833  55                   PUSH EBP
10002834  6a01                 PUSH 0x1
10002836  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002839  50                   PUSH EAX
1000283a  8b08                 MOV ECX,dword ptr [EAX]
1000283c  ff5158               CALL dword ptr [ECX + 0x58]
1000283f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002843  50                   PUSH EAX
10002844  8b08                 MOV ECX,dword ptr [EAX]
10002846  ff5108               CALL dword ptr [ECX + 0x8]
10002849  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000284d  50                   PUSH EAX
1000284e  8b10                 MOV EDX,dword ptr [EAX]
10002850  ff5208               CALL dword ptr [EDX + 0x8]
10002853  33c0                 XOR EAX,EAX
10002855  5f                   POP EDI
10002856  5e                   POP ESI
10002857  5d                   POP EBP
10002858  5b                   POP EBX
10002859  81c454040000         ADD ESP,0x454
1000285f  c20800               RET 0x8
switchD_100013b3::caseD_20:
10002862  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002865  8b08                 MOV ECX,dword ptr [EAX]
10002867  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000286b  8b5004               MOV EDX,dword ptr [EAX + 0x4]
1000286e  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002871  89542414             MOV dword ptr [ESP + 0x14],EDX
10002875  8d542418             LEA EDX,[ESP + 0x18]
10002879  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000287c  52                   PUSH EDX
1000287d  8d542414             LEA EDX,[ESP + 0x14]
10002881  8b08                 MOV ECX,dword ptr [EAX]
10002883  52                   PUSH EDX
10002884  50                   PUSH EAX
10002885  ff5148               CALL dword ptr [ECX + 0x48]
10002888  8d442464             LEA EAX,[ESP + 0x64]
1000288c  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002890  50                   PUSH EAX
10002891  57                   PUSH EDI
10002892  51                   PUSH ECX
10002893  ff1510c30010         CALL dword ptr [0x1000c310]
10002899  83f820               CMP EAX,0x20
1000289c  0f8cb5020000         JL 0x10002b57
100028a2  8b5304               MOV EDX,dword ptr [EBX + 0x4]
100028a5  55                   PUSH EBP
100028a6  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100028a9  8d542468             LEA EDX,[ESP + 0x68]
100028ad  52                   PUSH EDX
100028ae  50                   PUSH EAX
100028af  8b08                 MOV ECX,dword ptr [EAX]
100028b1  ff5164               CALL dword ptr [ECX + 0x64]
100028b4  33c0                 XOR EAX,EAX
100028b6  5f                   POP EDI
100028b7  5e                   POP ESI
100028b8  5d                   POP EBP
100028b9  5b                   POP EBX
100028ba  81c454040000         ADD ESP,0x454
100028c0  c20800               RET 0x8
switchD_100013b3::caseD_21:
100028c3  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100028c6  8b08                 MOV ECX,dword ptr [EAX]
100028c8  894c2410             MOV dword ptr [ESP + 0x10],ECX
100028cc  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100028cf  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100028d2  89542414             MOV dword ptr [ESP + 0x14],EDX
100028d6  8d542418             LEA EDX,[ESP + 0x18]
100028da  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100028dd  52                   PUSH EDX
100028de  8d542414             LEA EDX,[ESP + 0x14]
100028e2  8b08                 MOV ECX,dword ptr [EAX]
100028e4  52                   PUSH EDX
100028e5  50                   PUSH EAX
100028e6  ff5148               CALL dword ptr [ECX + 0x48]
100028e9  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100028ec  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100028ef  894c2410             MOV dword ptr [ESP + 0x10],ECX
100028f3  8b500c               MOV EDX,dword ptr [EAX + 0xc]
100028f6  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100028f9  89542414             MOV dword ptr [ESP + 0x14],EDX
100028fd  8d542428             LEA EDX,[ESP + 0x28]
10002901  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002904  52                   PUSH EDX
10002905  8d542414             LEA EDX,[ESP + 0x14]
10002909  8b08                 MOV ECX,dword ptr [EAX]
1000290b  52                   PUSH EDX
1000290c  50                   PUSH EAX
1000290d  ff5148               CALL dword ptr [ECX + 0x48]
10002910  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002913  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10002916  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000291a  8b5014               MOV EDX,dword ptr [EAX + 0x14]
1000291d  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002920  89542414             MOV dword ptr [ESP + 0x14],EDX
10002924  8d542420             LEA EDX,[ESP + 0x20]
10002928  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000292b  52                   PUSH EDX
1000292c  8d542414             LEA EDX,[ESP + 0x14]
10002930  8b08                 MOV ECX,dword ptr [EAX]
10002932  52                   PUSH EDX
10002933  50                   PUSH EAX
10002934  ff5148               CALL dword ptr [ECX + 0x48]
10002937  8d4c2464             LEA ECX,[ESP + 0x64]
1000293b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000293f  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10002943  50                   PUSH EAX
10002944  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10002948  6800040000           PUSH 0x400
1000294d  51                   PUSH ECX
1000294e  684c9e0010           PUSH 0x10009e4c
10002953  52                   PUSH EDX
10002954  50                   PUSH EAX
10002955  ff1598c20010         CALL dword ptr [0x1000c298]
1000295b  85c0                 TEST EAX,EAX
1000295d  0f84f4010000         JZ 0x10002b57
10002963  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10002966  55                   PUSH EBP
10002967  8b4118               MOV EAX,dword ptr [ECX + 0x18]
1000296a  8d4c2468             LEA ECX,[ESP + 0x68]
1000296e  51                   PUSH ECX
1000296f  50                   PUSH EAX
10002970  8b10                 MOV EDX,dword ptr [EAX]
10002972  ff5264               CALL dword ptr [EDX + 0x64]
10002975  33c0                 XOR EAX,EAX
10002977  5f                   POP EDI
10002978  5e                   POP ESI
10002979  5d                   POP EBP
1000297a  5b                   POP EBX
1000297b  81c454040000         ADD ESP,0x454
10002981  c20800               RET 0x8
switchD_100013b3::caseD_22:
10002984  8b5618               MOV EDX,dword ptr [ESI + 0x18]
10002987  8b02                 MOV EAX,dword ptr [EDX]
10002989  89442410             MOV dword ptr [ESP + 0x10],EAX
1000298d  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002990  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10002993  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002997  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000299a  8d542418             LEA EDX,[ESP + 0x18]
1000299e  52                   PUSH EDX
1000299f  8d542414             LEA EDX,[ESP + 0x14]
100029a3  8b08                 MOV ECX,dword ptr [EAX]
100029a5  52                   PUSH EDX
100029a6  50                   PUSH EAX
100029a7  ff5148               CALL dword ptr [ECX + 0x48]
100029aa  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100029ad  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100029b0  894c2410             MOV dword ptr [ESP + 0x10],ECX
100029b4  8b500c               MOV EDX,dword ptr [EAX + 0xc]
100029b7  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100029ba  89542414             MOV dword ptr [ESP + 0x14],EDX
100029be  8d542430             LEA EDX,[ESP + 0x30]
100029c2  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100029c5  52                   PUSH EDX
100029c6  8d542414             LEA EDX,[ESP + 0x14]
100029ca  8b08                 MOV ECX,dword ptr [EAX]
100029cc  52                   PUSH EDX
100029cd  50                   PUSH EAX
100029ce  ff5148               CALL dword ptr [ECX + 0x48]
100029d1  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100029d4  8b4810               MOV ECX,dword ptr [EAX + 0x10]
100029d7  894c2410             MOV dword ptr [ESP + 0x10],ECX
100029db  8b5014               MOV EDX,dword ptr [EAX + 0x14]
100029de  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100029e1  89542414             MOV dword ptr [ESP + 0x14],EDX
100029e5  8d542428             LEA EDX,[ESP + 0x28]
100029e9  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100029ec  52                   PUSH EDX
100029ed  8d542414             LEA EDX,[ESP + 0x14]
100029f1  8b08                 MOV ECX,dword ptr [EAX]
100029f3  52                   PUSH EDX
100029f4  50                   PUSH EAX
100029f5  ff5148               CALL dword ptr [ECX + 0x48]
100029f8  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100029fb  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100029fe  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002a02  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
10002a05  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002a08  89542414             MOV dword ptr [ESP + 0x14],EDX
10002a0c  8d542420             LEA EDX,[ESP + 0x20]
10002a10  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002a13  52                   PUSH EDX
10002a14  8d542414             LEA EDX,[ESP + 0x14]
10002a18  8b08                 MOV ECX,dword ptr [EAX]
10002a1a  52                   PUSH EDX
10002a1b  50                   PUSH EAX
10002a1c  ff5148               CALL dword ptr [ECX + 0x48]
10002a1f  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002a22  55                   PUSH EBP
10002a23  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002a27  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002a2a  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10002a2e  52                   PUSH EDX
10002a2f  8b542438             MOV EDX,dword ptr [ESP + 0x38]
10002a33  8b31                 MOV ESI,dword ptr [ECX]
10002a35  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10002a39  50                   PUSH EAX
10002a3a  51                   PUSH ECX
10002a3b  52                   PUSH EDX
10002a3c  ff159cc20010         CALL dword ptr [0x1000c29c]
10002a42  50                   PUSH EAX
10002a43  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002a46  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002a49  51                   PUSH ECX
10002a4a  ff5658               CALL dword ptr [ESI + 0x58]
10002a4d  33c0                 XOR EAX,EAX
10002a4f  5f                   POP EDI
10002a50  5e                   POP ESI
10002a51  5d                   POP EBP
10002a52  5b                   POP EBX
10002a53  81c454040000         ADD ESP,0x454
10002a59  c20800               RET 0x8
switchD_100013b3::caseD_23:
10002a5c  8b5618               MOV EDX,dword ptr [ESI + 0x18]
10002a5f  8b02                 MOV EAX,dword ptr [EDX]
10002a61  89442410             MOV dword ptr [ESP + 0x10],EAX
10002a65  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002a68  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10002a6b  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002a6f  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002a72  8d542418             LEA EDX,[ESP + 0x18]
10002a76  52                   PUSH EDX
10002a77  8d542414             LEA EDX,[ESP + 0x14]
10002a7b  8b08                 MOV ECX,dword ptr [EAX]
10002a7d  52                   PUSH EDX
10002a7e  50                   PUSH EAX
10002a7f  ff5148               CALL dword ptr [ECX + 0x48]
10002a82  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002a85  55                   PUSH EBP
10002a86  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002a8a  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002a8d  52                   PUSH EDX
10002a8e  8b31                 MOV ESI,dword ptr [ECX]
10002a90  ff15a0c20010         CALL dword ptr [0x1000c2a0]
10002a96  50                   PUSH EAX
10002a97  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002a9a  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002a9d  51                   PUSH ECX
10002a9e  ff5658               CALL dword ptr [ESI + 0x58]
10002aa1  33c0                 XOR EAX,EAX
10002aa3  5f                   POP EDI
10002aa4  5e                   POP ESI
10002aa5  5d                   POP EBP
10002aa6  5b                   POP EBX
10002aa7  81c454040000         ADD ESP,0x454
10002aad  c20800               RET 0x8
switchD_100013b3::caseD_24:
10002ab0  8d542464             LEA EDX,[ESP + 0x64]
10002ab4  6804010000           PUSH 0x104
10002ab9  52                   PUSH EDX
10002aba  ff15a4c20010         CALL dword ptr [0x1000c2a4]
10002ac0  85c0                 TEST EAX,EAX
10002ac2  0f868f000000         JBE 0x10002b57
10002ac8  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002acb  8d542464             LEA EDX,[ESP + 0x64]
10002acf  55                   PUSH EBP
10002ad0  52                   PUSH EDX
10002ad1  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002ad4  50                   PUSH EAX
10002ad5  8b08                 MOV ECX,dword ptr [EAX]
10002ad7  ff5164               CALL dword ptr [ECX + 0x64]
10002ada  33c0                 XOR EAX,EAX
10002adc  5f                   POP EDI
10002add  5e                   POP ESI
10002ade  5d                   POP EBP
10002adf  5b                   POP EBX
10002ae0  81c454040000         ADD ESP,0x454
10002ae6  c20800               RET 0x8
switchD_100013b3::caseD_25:
10002ae9  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002aec  8b08                 MOV ECX,dword ptr [EAX]
10002aee  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002af2  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002af5  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002af8  89542414             MOV dword ptr [ESP + 0x14],EDX
10002afc  8d542418             LEA EDX,[ESP + 0x18]
10002b00  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002b03  52                   PUSH EDX
10002b04  8d542414             LEA EDX,[ESP + 0x14]
10002b08  8b08                 MOV ECX,dword ptr [EAX]
10002b0a  52                   PUSH EDX
10002b0b  50                   PUSH EAX
10002b0c  ff5148               CALL dword ptr [ECX + 0x48]
10002b0f  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002b12  55                   PUSH EBP
10002b13  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002b17  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002b1a  52                   PUSH EDX
10002b1b  8b31                 MOV ESI,dword ptr [ECX]
10002b1d  ff15acc20010         CALL dword ptr [0x1000c2ac]
10002b23  50                   PUSH EAX
10002b24  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002b27  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002b2a  51                   PUSH ECX
10002b2b  ff5658               CALL dword ptr [ESI + 0x58]
10002b2e  33c0                 XOR EAX,EAX
10002b30  5f                   POP EDI
10002b31  5e                   POP ESI
10002b32  5d                   POP EBP
10002b33  5b                   POP EBX
10002b34  81c454040000         ADD ESP,0x454
10002b3a  c20800               RET 0x8
switchD_100013b3::caseD_26:
10002b3d  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10002b40  55                   PUSH EBP
10002b41  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002b44  8b30                 MOV ESI,dword ptr [EAX]
10002b46  ff15a8c20010         CALL dword ptr [0x1000c2a8]
10002b4c  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10002b4f  50                   PUSH EAX
10002b50  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10002b53  52                   PUSH EDX
10002b54  ff5664               CALL dword ptr [ESI + 0x64]
switchD_100013b3::caseD_0:
10002b57  5f                   POP EDI
10002b58  5e                   POP ESI
10002b59  5d                   POP EBP
10002b5a  33c0                 XOR EAX,EAX
10002b5c  5b                   POP EBX
10002b5d  81c454040000         ADD ESP,0x454
10002b63  c20800               RET 0x8

; ==== FUNCTION FUN_10002b66 entry=10002b66 sig=undefined __fastcall FUN_10002b66(byte * param_1, double * param_2)
10002b66  8bff                 MOV EDI,EDI
switchD_100013b3::switchdataD_10002b68:
10002b68  addr 10002b57
10002b6c  addr 100013ba
10002b70  addr 100013f8
10002b74  addr 10001436
10002b78  addr 10001466
10002b7c  addr 100014a1
10002b80  addr 100014d5
10002b84  addr 1000152e
10002b88  addr 100017ad
10002b8c  addr 10001a62
10002b90  addr 10001add
10002b94  addr 10001b5d
10002b98  addr 10001c27
10002b9c  addr 10001cce
10002ba0  addr 10001d01
10002ba4  addr 10001d33
10002ba8  addr 10001db8
10002bac  addr 10001e48
10002bb0  addr 10001eae
10002bb4  addr 10001ff6
10002bb8  addr 1000209c
10002bbc  addr 1000210e
10002bc0  addr 10002207
10002bc4  addr 10002288
10002bc8  addr 10002308
10002bcc  addr 1000235c
10002bd0  addr 100023b1
10002bd4  addr 10002405
10002bd8  addr 10002520
10002bdc  addr 100025e6
10002be0  addr 10002639
10002be4  addr 100026b8
10002be8  addr 10002862
10002bec  addr 100028c3
10002bf0  addr 10002984
10002bf4  addr 10002a5c
10002bf8  addr 10002ab0
10002bfc  addr 10002ae9
10002c00  addr 10002b3d
switchD_10001c69::switchdataD_10002c04:
10002c04  addr 10001c70
10002c08  addr 10001c77
10002c0c  addr 10001c7e
10002c10  addr 10001c85
10002c14  addr 10001c8c
10002c18  addr 10001c93
10002c1c  addr 10001c9a
switchD_10001f53::switchdataD_10002c20:
10002c20  addr 10001f5a
10002c24  addr 10001f61
10002c28  addr 10001f65
10002c2c  addr 10001f6c
10002c30  addr 10001f73
10002c34  addr 10001f7a
switchD_10001f8b::switchdataD_10002c38:
10002c38  addr 10001f92
10002c3c  addr 10001f97
10002c40  addr 10001f9c
10002c44  addr 10001fa1
switchD_10002596::switchdataD_10002c48:
10002c48  addr 1000259d
10002c4c  addr 100025a4
10002c50  addr 100025a8
10002c54  addr 100025ac
10002c58  addr 100025b0
10002c5c  addr 100025b4

; ==== FUNCTION FUN_10002c60 entry=10002c60 sig=undefined4 __stdcall FUN_10002c60(undefined4 param_1)
10002c60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002c64  a3509e0010           MOV [0x10009e50],EAX
10002c69  b801000000           MOV EAX,0x1
10002c6e  c20c00               RET 0xc
; undefined 15 bytes at 10002c71

; ==== FUNCTION FUN_10002c80 entry=10002c80 sig=undefined4 __stdcall FUN_10002c80(int * param_1, int * param_2)
10002c80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002c84  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002c88  56                   PUSH ESI
10002c89  8b10                 MOV EDX,dword ptr [EAX]
10002c8b  8b31                 MOV ESI,dword ptr [ECX]
10002c8d  3bd6                 CMP EDX,ESI
10002c8f  7527                 JNZ 0x10002cb8
10002c91  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002c94  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10002c97  3bd6                 CMP EDX,ESI
10002c99  751d                 JNZ 0x10002cb8
10002c9b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10002c9e  8b7108               MOV ESI,dword ptr [ECX + 0x8]
10002ca1  3bd6                 CMP EDX,ESI
10002ca3  7513                 JNZ 0x10002cb8
10002ca5  8b400c               MOV EAX,dword ptr [EAX + 0xc]
10002ca8  8b510c               MOV EDX,dword ptr [ECX + 0xc]
10002cab  3bc2                 CMP EAX,EDX
10002cad  7509                 JNZ 0x10002cb8
10002caf  b801000000           MOV EAX,0x1
10002cb4  5e                   POP ESI
10002cb5  c20800               RET 0x8
10002cb8  33c0                 XOR EAX,EAX
10002cba  5e                   POP ESI
10002cbb  c20800               RET 0x8
; undefined 2 bytes at 10002cbe

; ==== FUNCTION FUN_10002cc0 entry=10002cc0 sig=int __stdcall FUN_10002cc0(undefined4 param_1, int * param_2)
10002cc0  53                   PUSH EBX
10002cc1  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002cc5  55                   PUSH EBP
10002cc6  56                   PUSH ESI
10002cc7  8b03                 MOV EAX,dword ptr [EBX]
10002cc9  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10002ccd  57                   PUSH EDI
10002cce  56                   PUSH ESI
10002ccf  8b680c               MOV EBP,dword ptr [EAX + 0xc]
10002cd2  53                   PUSH EBX
10002cd3  ffd5                 CALL EBP
10002cd5  85c0                 TEST EAX,EAX
10002cd7  7530                 JNZ 0x10002d09
10002cd9  6a00                 PUSH 0x0
10002cdb  e850040000           CALL 0x10003130
10002ce0  83c404               ADD ESP,0x4
10002ce3  8bf8                 MOV EDI,EAX
10002ce5  57                   PUSH EDI
10002ce6  e845040000           CALL 0x10003130
10002ceb  83c404               ADD ESP,0x4
10002cee  85ff                 TEST EDI,EDI
10002cf0  7415                 JZ 0x10002d07
10002cf2  56                   PUSH ESI
10002cf3  ffd7                 CALL EDI
10002cf5  83c404               ADD ESP,0x4
10002cf8  56                   PUSH ESI
10002cf9  53                   PUSH EBX
10002cfa  ffd5                 CALL EBP
10002cfc  85c0                 TEST EAX,EAX
10002cfe  74d9                 JZ 0x10002cd9
10002d00  5f                   POP EDI
10002d01  5e                   POP ESI
10002d02  5d                   POP EBP
10002d03  5b                   POP EBX
10002d04  c20800               RET 0x8
10002d07  33c0                 XOR EAX,EAX
10002d09  5f                   POP EDI
10002d0a  5e                   POP ESI
10002d0b  5d                   POP EBP
10002d0c  5b                   POP EBX
10002d0d  c20800               RET 0x8

; ==== FUNCTION FUN_10002d10 entry=10002d10 sig=undefined __stdcall FUN_10002d10(undefined4 param_1, int * param_2)
10002d10  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002d14  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10002d18  52                   PUSH EDX
10002d19  50                   PUSH EAX
10002d1a  8b08                 MOV ECX,dword ptr [EAX]
10002d1c  ff5110               CALL dword ptr [ECX + 0x10]
10002d1f  c20800               RET 0x8
; undefined 14 bytes at 10002d22

; ==== FUNCTION DllGetClassObject entry=10002d30 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
10002d30  b805000480           MOV EAX,0x80040005
10002d35  c20c00               RET 0xc
; undefined 8 bytes at 10002d38

; ==== FUNCTION DllCanUnloadNow entry=10002d40 sig=HRESULT __stdcall DllCanUnloadNow(void)
10002d40  a1549e0010           MOV EAX,[0x10009e54]
10002d45  f7d8                 NEG EAX
10002d47  1bc0                 SBB EAX,EAX
10002d49  2503000480           AND EAX,0x80040003
10002d4e  c3                   RET
; undefined 1 bytes at 10002d4f

; ==== FUNCTION FUN_10002d50 entry=10002d50 sig=undefined4 __stdcall FUN_10002d50(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10002d50  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002d54  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002d58  8b08                 MOV ECX,dword ptr [EAX]
10002d5a  8911                 MOV dword ptr [ECX],EDX
10002d5c  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002d5f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10002d63  8911                 MOV dword ptr [ECX],EDX
10002d65  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10002d68  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002d6c  8911                 MOV dword ptr [ECX],EDX
10002d6e  c6400c01             MOV byte ptr [EAX + 0xc],0x1
10002d72  b801000000           MOV EAX,0x1
10002d77  c21800               RET 0x18
; undefined 6 bytes at 10002d7a

; ==== FUNCTION DllGetClassForm entry=10002d80 sig=int __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10002d80  83ec10               SUB ESP,0x10
10002d83  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002d87  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10002d8b  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10002d8f  89442400             MOV dword ptr [ESP],EAX
10002d93  8d442400             LEA EAX,[ESP]
10002d97  894c2404             MOV dword ptr [ESP + 0x4],ECX
10002d9b  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002d9f  50                   PUSH EAX
10002da0  6a00                 PUSH 0x0
10002da2  68502d0010           PUSH 0x10002d50
10002da7  51                   PUSH ECX
10002da8  89542418             MOV dword ptr [ESP + 0x18],EDX
10002dac  c644241c00           MOV byte ptr [ESP + 0x1c],0x0
10002db1  e81a000000           CALL 0x10002dd0
10002db6  8a44240c             MOV AL,byte ptr [ESP + 0xc]
10002dba  f6d8                 NEG AL
10002dbc  1bc0                 SBB EAX,EAX
10002dbe  25fbfffb7f           AND EAX,0x7ffbfffb
10002dc3  0505000480           ADD EAX,0x80040005
10002dc8  83c410               ADD ESP,0x10
10002dcb  c21000               RET 0x10
; undefined 2 bytes at 10002dce

; ==== FUNCTION FUN_10002dd0 entry=10002dd0 sig=int __stdcall FUN_10002dd0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
10002dd0  53                   PUSH EBX
10002dd1  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
10002dd5  55                   PUSH EBP
10002dd6  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
10002dda  56                   PUSH ESI
10002ddb  33f6                 XOR ESI,ESI
10002ddd  57                   PUSH EDI
10002dde  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10002de2  85db                 TEST EBX,EBX
10002de4  741b                 JZ 0x10002e01
10002de6  6840620010           PUSH 0x10006240
10002deb  53                   PUSH EBX
10002dec  e88ffeffff           CALL 0x10002c80
10002df1  85c0                 TEST EAX,EAX
10002df3  750c                 JNZ 0x10002e01
10002df5  b840620010           MOV EAX,0x10006240
10002dfa  3d10600010           CMP EAX,0x10006010
10002dff  7555                 JNZ 0x10002e56
10002e01  85ed                 TEST EBP,EBP
10002e03  741d                 JZ 0x10002e22
10002e05  57                   PUSH EDI
10002e06  6830110010           PUSH 0x10001130
10002e0b  6820110010           PUSH 0x10001120
10002e10  6a18                 PUSH 0x18
10002e12  6840000001           PUSH 0x1000040
10002e17  6840620010           PUSH 0x10006240
10002e1c  ffd5                 CALL EBP
10002e1e  8bf0                 MOV ESI,EAX
10002e20  eb02                 JMP 0x10002e24
10002e22  33f6                 XOR ESI,ESI
10002e24  85f6                 TEST ESI,ESI
10002e26  0f8597000000         JNZ 0x10002ec3
10002e2c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002e30  85c0                 TEST EAX,EAX
10002e32  7422                 JZ 0x10002e56
10002e34  57                   PUSH EDI
10002e35  6890100010           PUSH 0x10001090
10002e3a  6840000001           PUSH 0x1000040
10002e3f  68a0600010           PUSH 0x100060a0
10002e44  6840000001           PUSH 0x1000040
10002e49  6840620010           PUSH 0x10006240
10002e4e  ffd0                 CALL EAX
10002e50  8bf0                 MOV ESI,EAX
10002e52  85f6                 TEST ESI,ESI
10002e54  756d                 JNZ 0x10002ec3
10002e56  85db                 TEST EBX,EBX
10002e58  741c                 JZ 0x10002e76
10002e5a  6830620010           PUSH 0x10006230
10002e5f  53                   PUSH EBX
10002e60  e81bfeffff           CALL 0x10002c80
10002e65  85c0                 TEST EAX,EAX
10002e67  750d                 JNZ 0x10002e76
10002e69  b930620010           MOV ECX,0x10006230
10002e6e  81f910600010         CMP ECX,0x10006010
10002e74  754d                 JNZ 0x10002ec3
10002e76  85ed                 TEST EBP,EBP
10002e78  741d                 JZ 0x10002e97
10002e7a  57                   PUSH EDI
10002e7b  68c0120010           PUSH 0x100012c0
10002e80  6890120010           PUSH 0x10001290
10002e85  6a1c                 PUSH 0x1c
10002e87  6840000001           PUSH 0x1000040
10002e8c  6830620010           PUSH 0x10006230
10002e91  ffd5                 CALL EBP
10002e93  8bf0                 MOV ESI,EAX
10002e95  eb02                 JMP 0x10002e99
10002e97  33f6                 XOR ESI,ESI
10002e99  85f6                 TEST ESI,ESI
10002e9b  7526                 JNZ 0x10002ec3
10002e9d  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002ea1  85c0                 TEST EAX,EAX
10002ea3  741e                 JZ 0x10002ec3
10002ea5  57                   PUSH EDI
10002ea6  6800120010           PUSH 0x10001200
10002eab  6840000001           PUSH 0x1000040
10002eb0  6820620010           PUSH 0x10006220
10002eb5  6840000001           PUSH 0x1000040
10002eba  6830620010           PUSH 0x10006230
10002ebf  ffd0                 CALL EAX
10002ec1  8bf0                 MOV ESI,EAX
10002ec3  8bc6                 MOV EAX,ESI
10002ec5  5f                   POP EDI
10002ec6  5e                   POP ESI
10002ec7  5d                   POP EBP
10002ec8  5b                   POP EBX
10002ec9  c21000               RET 0x10
; undefined 4 bytes at 10002ecc

; ==== FUNCTION FUN_10002ed0 entry=10002ed0 sig=undefined4 __stdcall FUN_10002ed0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10002ed0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002ed4  56                   PUSH ESI
10002ed5  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10002ed9  8b06                 MOV EAX,dword ptr [ESI]
10002edb  50                   PUSH EAX
10002edc  51                   PUSH ECX
10002edd  e89efdffff           CALL 0x10002c80
10002ee2  85c0                 TEST EAX,EAX
10002ee4  7410                 JZ 0x10002ef6
10002ee6  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002eea  b801000000           MOV EAX,0x1
10002eef  895604               MOV dword ptr [ESI + 0x4],EDX
10002ef2  5e                   POP ESI
10002ef3  c21800               RET 0x18
10002ef6  33c0                 XOR EAX,EAX
10002ef8  5e                   POP ESI
10002ef9  c21800               RET 0x18
; undefined 4 bytes at 10002efc

; ==== FUNCTION DllGetInterface entry=10002f00 sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
10002f00  83ec08               SUB ESP,0x8
10002f03  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10002f07  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002f0b  8d4c2400             LEA ECX,[ESP]
10002f0f  89442400             MOV dword ptr [ESP],EAX
10002f13  51                   PUSH ECX
10002f14  68d02e0010           PUSH 0x10002ed0
10002f19  6a00                 PUSH 0x0
10002f1b  52                   PUSH EDX
10002f1c  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10002f24  e8a7feffff           CALL 0x10002dd0
10002f29  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002f2d  85c0                 TEST EAX,EAX
10002f2f  7412                 JZ 0x10002f43
10002f31  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002f35  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002f39  51                   PUSH ECX
10002f3a  52                   PUSH EDX
10002f3b  ffd0                 CALL EAX
10002f3d  83c408               ADD ESP,0x8
10002f40  c21000               RET 0x10
10002f43  b804000480           MOV EAX,0x80040004
10002f48  83c408               ADD ESP,0x8
10002f4b  c21000               RET 0x10
; undefined 2 bytes at 10002f4e

; ==== FUNCTION FUN_10002f50 entry=10002f50 sig=undefined4 __stdcall FUN_10002f50(undefined4 * param_1, undefined4 param_2)
10002f50  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002f54  56                   PUSH ESI
10002f55  8b30                 MOV ESI,dword ptr [EAX]
10002f57  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002f5a  46                   INC ESI
10002f5b  85c9                 TEST ECX,ECX
10002f5d  8930                 MOV dword ptr [EAX],ESI
10002f5f  7460                 JZ 0x10002fc1
10002f61  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002f65  8b32                 MOV ESI,dword ptr [EDX]
10002f67  8931                 MOV dword ptr [ECX],ESI
10002f69  8b7204               MOV ESI,dword ptr [EDX + 0x4]
10002f6c  897104               MOV dword ptr [ECX + 0x4],ESI
10002f6f  8b7208               MOV ESI,dword ptr [EDX + 0x8]
10002f72  897108               MOV dword ptr [ECX + 0x8],ESI
10002f75  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10002f78  89510c               MOV dword ptr [ECX + 0xc],EDX
10002f7b  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002f7e  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002f82  895110               MOV dword ptr [ECX + 0x10],EDX
10002f85  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002f88  8b1530600010         MOV EDX,dword ptr [0x10006030]
10002f8e  83c114               ADD ECX,0x14
10002f91  8911                 MOV dword ptr [ECX],EDX
10002f93  8b1534600010         MOV EDX,dword ptr [0x10006034]
10002f99  895104               MOV dword ptr [ECX + 0x4],EDX
10002f9c  8b1538600010         MOV EDX,dword ptr [0x10006038]
10002fa2  895108               MOV dword ptr [ECX + 0x8],EDX
10002fa5  8b153c600010         MOV EDX,dword ptr [0x1000603c]
10002fab  89510c               MOV dword ptr [ECX + 0xc],EDX
10002fae  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002fb1  c7412401000000       MOV dword ptr [ECX + 0x24],0x1
10002fb8  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002fbb  83c128               ADD ECX,0x28
10002fbe  894804               MOV dword ptr [EAX + 0x4],ECX
10002fc1  33c0                 XOR EAX,EAX
10002fc3  5e                   POP ESI
10002fc4  c21800               RET 0x18
; undefined 9 bytes at 10002fc7

; ==== FUNCTION FUN_10002fd0 entry=10002fd0 sig=undefined4 __stdcall FUN_10002fd0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
10002fd0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002fd4  56                   PUSH ESI
10002fd5  8b30                 MOV ESI,dword ptr [EAX]
10002fd7  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002fda  46                   INC ESI
10002fdb  85c9                 TEST ECX,ECX
10002fdd  8930                 MOV dword ptr [EAX],ESI
10002fdf  7457                 JZ 0x10003038
10002fe1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002fe5  8b32                 MOV ESI,dword ptr [EDX]
10002fe7  8931                 MOV dword ptr [ECX],ESI
10002fe9  8b7204               MOV ESI,dword ptr [EDX + 0x4]
10002fec  897104               MOV dword ptr [ECX + 0x4],ESI
10002fef  8b7208               MOV ESI,dword ptr [EDX + 0x8]
10002ff2  897108               MOV dword ptr [ECX + 0x8],ESI
10002ff5  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10002ff8  89510c               MOV dword ptr [ECX + 0xc],EDX
10002ffb  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002ffe  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10003002  895110               MOV dword ptr [ECX + 0x10],EDX
10003005  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10003008  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000300c  83c114               ADD ECX,0x14
1000300f  8b32                 MOV ESI,dword ptr [EDX]
10003011  8931                 MOV dword ptr [ECX],ESI
10003013  8b7204               MOV ESI,dword ptr [EDX + 0x4]
10003016  897104               MOV dword ptr [ECX + 0x4],ESI
10003019  8b7208               MOV ESI,dword ptr [EDX + 0x8]
1000301c  897108               MOV dword ptr [ECX + 0x8],ESI
1000301f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10003022  89510c               MOV dword ptr [ECX + 0xc],EDX
10003025  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10003028  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000302c  895124               MOV dword ptr [ECX + 0x24],EDX
1000302f  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10003032  83c128               ADD ECX,0x28
10003035  894804               MOV dword ptr [EAX + 0x4],ECX
10003038  33c0                 XOR EAX,EAX
1000303a  5e                   POP ESI
1000303b  c21800               RET 0x18
; undefined 2 bytes at 1000303e

; ==== FUNCTION DllGetClassInfo entry=10003040 sig=undefined4 __stdcall DllGetClassInfo(int * param_1)
10003040  83ec08               SUB ESP,0x8
10003043  8d442400             LEA EAX,[ESP]
10003047  c744240000000000     MOV dword ptr [ESP],0x0
1000304f  50                   PUSH EAX
10003050  68d02f0010           PUSH 0x10002fd0
10003055  68502f0010           PUSH 0x10002f50
1000305a  6a00                 PUSH 0x0
1000305c  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10003064  e867fdffff           CALL 0x10002dd0
10003069  8b442400             MOV EAX,dword ptr [ESP]
1000306d  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003071  40                   INC EAX
10003072  8b11                 MOV EDX,dword ptr [ECX]
10003074  8d0480               LEA EAX,[EAX + EAX*0x4]
10003077  c1e003               SHL EAX,0x3
1000307a  50                   PUSH EAX
1000307b  51                   PUSH ECX
1000307c  ff520c               CALL dword ptr [EDX + 0xc]
1000307f  85c0                 TEST EAX,EAX
10003081  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003085  8901                 MOV dword ptr [ECX],EAX
10003087  750b                 JNZ 0x10003094
10003089  b802000480           MOV EAX,0x80040002
1000308e  83c408               ADD ESP,0x8
10003091  c20800               RET 0x8
10003094  8d542400             LEA EDX,[ESP]
10003098  89442404             MOV dword ptr [ESP + 0x4],EAX
1000309c  52                   PUSH EDX
1000309d  68d02f0010           PUSH 0x10002fd0
100030a2  68502f0010           PUSH 0x10002f50
100030a7  6a00                 PUSH 0x0
100030a9  e822fdffff           CALL 0x10002dd0
100030ae  8b0d00600010         MOV ECX,dword ptr [0x10006000]
100030b4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100030b8  8908                 MOV dword ptr [EAX],ECX
100030ba  8b1504600010         MOV EDX,dword ptr [0x10006004]
100030c0  895004               MOV dword ptr [EAX + 0x4],EDX
100030c3  8b0d08600010         MOV ECX,dword ptr [0x10006008]
100030c9  894808               MOV dword ptr [EAX + 0x8],ECX
100030cc  8b150c600010         MOV EDX,dword ptr [0x1000600c]
100030d2  89500c               MOV dword ptr [EAX + 0xc],EDX
100030d5  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100030d9  8b0d00600010         MOV ECX,dword ptr [0x10006000]
100030df  83c014               ADD EAX,0x14
100030e2  8908                 MOV dword ptr [EAX],ECX
100030e4  8b1504600010         MOV EDX,dword ptr [0x10006004]
100030ea  895004               MOV dword ptr [EAX + 0x4],EDX
100030ed  8b0d08600010         MOV ECX,dword ptr [0x10006008]
100030f3  894808               MOV dword ptr [EAX + 0x8],ECX
100030f6  8b150c600010         MOV EDX,dword ptr [0x1000600c]
100030fc  89500c               MOV dword ptr [EAX + 0xc],EDX
100030ff  33c0                 XOR EAX,EAX
10003101  83c408               ADD ESP,0x8
10003104  c20800               RET 0x8
; undefined 9 bytes at 10003107

; ==== FUNCTION FUN_10003110 entry=10003110 sig=undefined __cdecl FUN_10003110(undefined * param_1)
10003110  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003114  50                   PUSH EAX
10003115  e8c6020000           CALL 0x100033e0
1000311a  83c404               ADD ESP,0x4
1000311d  c3                   RET
; undefined 2 bytes at 1000311e

; ==== FUNCTION FUN_10003120 entry=10003120 sig=undefined __cdecl FUN_10003120(uint param_1)
10003120  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003124  6a01                 PUSH 0x1
10003126  50                   PUSH EAX
10003127  e844030000           CALL 0x10003470
1000312c  83c408               ADD ESP,0x8
1000312f  c3                   RET

; ==== FUNCTION FUN_10003130 entry=10003130 sig=undefined4 __cdecl FUN_10003130(undefined4 param_1)
10003130  56                   PUSH ESI
10003131  6a09                 PUSH 0x9
10003133  e898040000           CALL 0x100035d0
10003138  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000313c  8b35589e0010         MOV ESI,dword ptr [0x10009e58]
10003142  83c404               ADD ESP,0x4
10003145  a3589e0010           MOV [0x10009e58],EAX
1000314a  6a09                 PUSH 0x9
1000314c  e8ff040000           CALL 0x10003650
10003151  83c404               ADD ESP,0x4
10003154  8bc6                 MOV EAX,ESI
10003156  5e                   POP ESI
10003157  c3                   RET
; undefined 8 bytes at 10003158

; ==== FUNCTION FUN_10003160 entry=10003160 sig=undefined4 __cdecl FUN_10003160(undefined4 param_1)
10003160  a1589e0010           MOV EAX,[0x10009e58]
10003165  85c0                 TEST EAX,EAX
10003167  7414                 JZ 0x1000317d
10003169  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000316d  51                   PUSH ECX
1000316e  ffd0                 CALL EAX
10003170  83c404               ADD ESP,0x4
10003173  85c0                 TEST EAX,EAX
10003175  7406                 JZ 0x1000317d
10003177  b801000000           MOV EAX,0x1
1000317c  c3                   RET
1000317d  33c0                 XOR EAX,EAX
1000317f  c3                   RET

; ==== FUNCTION FUN_10003180 entry=10003180 sig=undefined4 __stdcall FUN_10003180(undefined4 param_1, int param_2)
10003180  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003184  83f801               CMP EAX,0x1
10003187  0f85ff000000         JNZ 0x1000328c
1000318d  ff15c8c20010         CALL dword ptr [0x1000c2c8]
10003193  8b0d6c9e0010         MOV ECX,dword ptr [0x10009e6c]
10003199  a3d49e0010           MOV [0x10009ed4],EAX
1000319e  85c9                 TEST ECX,ECX
100031a0  753e                 JNZ 0x100031e0
100031a2  3c03                 CMP AL,0x3
100031a4  7511                 JNZ 0x100031b7
100031a6  a900000080           TEST EAX,0x80000000
100031ab  740a                 JZ 0x100031b7
100031ad  6a02                 PUSH 0x2
100031af  e8cc130000           CALL 0x10004580
100031b4  83c404               ADD ESP,0x4
100031b7  6888660010           PUSH 0x10006688
100031bc  ff15c4c20010         CALL dword ptr [0x1000c2c4]
100031c2  85c0                 TEST EAX,EAX
100031c4  741a                 JZ 0x100031e0
100031c6  6880660010           PUSH 0x10006680
100031cb  50                   PUSH EAX
100031cc  ff15c0c20010         CALL dword ptr [0x1000c2c0]
100031d2  85c0                 TEST EAX,EAX
100031d4  740a                 JZ 0x100031e0
100031d6  6a01                 PUSH 0x1
100031d8  e8a3130000           CALL 0x10004580
100031dd  83c404               ADD ESP,0x4
100031e0  e81b130000           CALL 0x10004500
100031e5  85c0                 TEST EAX,EAX
100031e7  7503                 JNZ 0x100031ec
100031e9  c20c00               RET 0xc
100031ec  8b0dd49e0010         MOV ECX,dword ptr [0x10009ed4]
100031f2  33d2                 XOR EDX,EDX
100031f4  8bc1                 MOV EAX,ECX
100031f6  8ad5                 MOV DL,CH
100031f8  25ff000000           AND EAX,0xff
100031fd  8915e09e0010         MOV dword ptr [0x10009ee0],EDX
10003203  a3dc9e0010           MOV [0x10009edc],EAX
10003208  c1e008               SHL EAX,0x8
1000320b  03c2                 ADD EAX,EDX
1000320d  c1e910               SHR ECX,0x10
10003210  a3d89e0010           MOV [0x10009ed8],EAX
10003215  890dd49e0010         MOV dword ptr [0x10009ed4],ECX
1000321b  e890060000           CALL 0x100038b0
10003220  85c0                 TEST EAX,EAX
10003222  750a                 JNZ 0x1000322e
10003224  e817130000           CALL 0x10004540
10003229  33c0                 XOR EAX,EAX
1000322b  c20c00               RET 0xc
1000322e  ff15a8c20010         CALL dword ptr [0x1000c2a8]
10003234  a3d0b20010           MOV [0x1000b2d0],EAX
10003239  e862110000           CALL 0x100043a0
1000323e  8b0dd0b20010         MOV ECX,dword ptr [0x1000b2d0]
10003244  a3609e0010           MOV [0x10009e60],EAX
10003249  85c9                 TEST ECX,ECX
1000324b  7430                 JZ 0x1000327d
1000324d  85c0                 TEST EAX,EAX
1000324f  742c                 JZ 0x1000327d
10003251  e82a080000           CALL 0x10003a80
10003256  e835110000           CALL 0x10004390
1000325b  e8800b0000           CALL 0x10003de0
10003260  e88b0a0000           CALL 0x10003cf0
10003265  e8e6040000           CALL 0x10003750
1000326a  a15c9e0010           MOV EAX,[0x10009e5c]
1000326f  40                   INC EAX
10003270  a35c9e0010           MOV [0x10009e5c],EAX
10003275  b801000000           MOV EAX,0x1
1000327a  c20c00               RET 0xc
1000327d  e88e060000           CALL 0x10003910
10003282  e8b9120000           CALL 0x10004540
10003287  33c0                 XOR EAX,EAX
10003289  c20c00               RET 0xc
1000328c  85c0                 TEST EAX,EAX
1000328e  753c                 JNZ 0x100032cc
10003290  a15c9e0010           MOV EAX,[0x10009e5c]
10003295  85c0                 TEST EAX,EAX
10003297  7e2e                 JLE 0x100032c7
10003299  8bc8                 MOV ECX,EAX
1000329b  a10c9f0010           MOV EAX,[0x10009f0c]
100032a0  49                   DEC ECX
100032a1  85c0                 TEST EAX,EAX
100032a3  890d5c9e0010         MOV dword ptr [0x10009e5c],ECX
100032a9  7505                 JNZ 0x100032b0
100032ab  e8f0040000           CALL 0x100037a0
100032b0  e8db090000           CALL 0x10003c90
100032b5  e856060000           CALL 0x10003910
100032ba  e881120000           CALL 0x10004540
100032bf  b801000000           MOV EAX,0x1
100032c4  c20c00               RET 0xc
100032c7  33c0                 XOR EAX,EAX
100032c9  c20c00               RET 0xc
100032cc  83f803               CMP EAX,0x3
100032cf  750a                 JNZ 0x100032db
100032d1  6a00                 PUSH 0x0
100032d3  e808070000           CALL 0x100039e0
100032d8  83c404               ADD ESP,0x4
100032db  b801000000           MOV EAX,0x1
100032e0  c20c00               RET 0xc
; undefined 13 bytes at 100032e3

; ==== FUNCTION entry entry=100032f0 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
100032f0  53                   PUSH EBX
100032f1  55                   PUSH EBP
100032f2  56                   PUSH ESI
100032f3  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100032f7  85f6                 TEST ESI,ESI
100032f9  57                   PUSH EDI
100032fa  b801000000           MOV EAX,0x1
100032ff  7513                 JNZ 0x10003314
10003301  8b0d5c9e0010         MOV ECX,dword ptr [0x10009e5c]
10003307  85c9                 TEST ECX,ECX
10003309  7509                 JNZ 0x10003314
1000330b  33c0                 XOR EAX,EAX
1000330d  5f                   POP EDI
1000330e  5e                   POP ESI
1000330f  5d                   POP EBP
10003310  5b                   POP EBX
10003311  c20c00               RET 0xc
10003314  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10003318  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000331c  83fe01               CMP ESI,0x1
1000331f  7405                 JZ 0x10003326
10003321  83fe02               CMP ESI,0x2
10003324  7528                 JNZ 0x1000334e
10003326  8b0dd4b20010         MOV ECX,dword ptr [0x1000b2d4]
1000332c  85c9                 TEST ECX,ECX
1000332e  7405                 JZ 0x10003335
10003330  57                   PUSH EDI
10003331  56                   PUSH ESI
10003332  53                   PUSH EBX
10003333  ffd1                 CALL ECX
10003335  85c0                 TEST EAX,EAX
10003337  740c                 JZ 0x10003345
10003339  57                   PUSH EDI
1000333a  56                   PUSH ESI
1000333b  53                   PUSH EBX
1000333c  e83ffeffff           CALL 0x10003180
10003341  85c0                 TEST EAX,EAX
10003343  7509                 JNZ 0x1000334e
10003345  33c0                 XOR EAX,EAX
10003347  5f                   POP EDI
10003348  5e                   POP ESI
10003349  5d                   POP EBP
1000334a  5b                   POP EBX
1000334b  c20c00               RET 0xc
1000334e  57                   PUSH EDI
1000334f  56                   PUSH ESI
10003350  53                   PUSH EBX
10003351  e80af9ffff           CALL 0x10002c60
10003356  83fe01               CMP ESI,0x1
10003359  8be8                 MOV EBP,EAX
1000335b  750c                 JNZ 0x10003369
1000335d  85ed                 TEST EBP,EBP
1000335f  7508                 JNZ 0x10003369
10003361  57                   PUSH EDI
10003362  50                   PUSH EAX
10003363  53                   PUSH EBX
10003364  e817feffff           CALL 0x10003180
10003369  85f6                 TEST ESI,ESI
1000336b  7405                 JZ 0x10003372
1000336d  83fe03               CMP ESI,0x3
10003370  7522                 JNZ 0x10003394
10003372  57                   PUSH EDI
10003373  56                   PUSH ESI
10003374  53                   PUSH EBX
10003375  e806feffff           CALL 0x10003180
1000337a  85c0                 TEST EAX,EAX
1000337c  7502                 JNZ 0x10003380
1000337e  33ed                 XOR EBP,EBP
10003380  85ed                 TEST EBP,EBP
10003382  7410                 JZ 0x10003394
10003384  a1d4b20010           MOV EAX,[0x1000b2d4]
10003389  85c0                 TEST EAX,EAX
1000338b  7407                 JZ 0x10003394
1000338d  57                   PUSH EDI
1000338e  56                   PUSH ESI
1000338f  53                   PUSH EBX
10003390  ffd0                 CALL EAX
10003392  8be8                 MOV EBP,EAX
10003394  5f                   POP EDI
10003395  8bc5                 MOV EAX,EBP
10003397  5e                   POP ESI
10003398  5d                   POP EBP
10003399  5b                   POP EBX
1000339a  c20c00               RET 0xc
; undefined 3 bytes at 1000339d

; ==== FUNCTION __amsg_exit entry=100033a0 sig=void __cdecl __amsg_exit(int param_1)
100033a0  a1689e0010           MOV EAX,[0x10009e68]
100033a5  83f801               CMP EAX,0x1
100033a8  740d                 JZ 0x100033b7
100033aa  85c0                 TEST EAX,EAX
100033ac  750e                 JNZ 0x100033bc
100033ae  833d6c9e001001       CMP dword ptr [0x10009e6c],0x1
100033b5  7505                 JNZ 0x100033bc
100033b7  e8d4110000           CALL 0x10004590
100033bc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100033c0  50                   PUSH EAX
100033c1  e80a120000           CALL 0x100045d0
100033c6  83c404               ADD ESP,0x4
100033c9  68ff000000           PUSH 0xff
100033ce  ff152c770010         CALL dword ptr [0x1000772c]
100033d4  83c404               ADD ESP,0x4
100033d7  c3                   RET
; undefined 8 bytes at 100033d8

; ==== FUNCTION FUN_100033e0 entry=100033e0 sig=undefined __cdecl FUN_100033e0(undefined * param_1)
100033e0  51                   PUSH ECX
100033e1  56                   PUSH ESI
100033e2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100033e6  85f6                 TEST ESI,ESI
100033e8  745b                 JZ 0x10003445
100033ea  6a09                 PUSH 0x9
100033ec  e8df010000           CALL 0x100035d0
100033f1  83c404               ADD ESP,0x4
100033f4  8d44240c             LEA EAX,[ESP + 0xc]
100033f8  8d4c2404             LEA ECX,[ESP + 0x4]
100033fc  50                   PUSH EAX
100033fd  51                   PUSH ECX
100033fe  56                   PUSH ESI
100033ff  e84c160000           CALL 0x10004a50
10003404  83c40c               ADD ESP,0xc
10003407  85c0                 TEST EAX,EAX
10003409  7420                 JZ 0x1000342b
1000340b  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000340f  50                   PUSH EAX
10003410  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003414  52                   PUSH EDX
10003415  50                   PUSH EAX
10003416  e895160000           CALL 0x10004ab0
1000341b  83c40c               ADD ESP,0xc
1000341e  6a09                 PUSH 0x9
10003420  e82b020000           CALL 0x10003650
10003425  83c404               ADD ESP,0x4
10003428  5e                   POP ESI
10003429  59                   POP ECX
1000342a  c3                   RET
1000342b  6a09                 PUSH 0x9
1000342d  e81e020000           CALL 0x10003650
10003432  8b0da4b10010         MOV ECX,dword ptr [0x1000b1a4]
10003438  83c404               ADD ESP,0x4
1000343b  56                   PUSH ESI
1000343c  6a00                 PUSH 0x0
1000343e  51                   PUSH ECX
1000343f  ff15ccc20010         CALL dword ptr [0x1000c2cc]
10003445  5e                   POP ESI
10003446  59                   POP ECX
10003447  c3                   RET
; undefined 8 bytes at 10003448

; ==== FUNCTION FUN_10003450 entry=10003450 sig=undefined __cdecl FUN_10003450(uint param_1)
10003450  a150a10010           MOV EAX,[0x1000a150]
10003455  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003459  50                   PUSH EAX
1000345a  51                   PUSH ECX
1000345b  e810000000           CALL 0x10003470
10003460  83c408               ADD ESP,0x8
10003463  c3                   RET
; undefined 12 bytes at 10003464

; ==== FUNCTION FUN_10003470 entry=10003470 sig=int * __cdecl FUN_10003470(uint param_1, int param_2)
10003470  56                   PUSH ESI
10003471  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003475  83fee0               CMP ESI,-0x20
10003478  57                   PUSH EDI
10003479  7734                 JA 0x100034af
1000347b  85f6                 TEST ESI,ESI
1000347d  7505                 JNZ 0x10003484
1000347f  be01000000           MOV ESI,0x1
10003484  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10003488  83fee0               CMP ESI,-0x20
1000348b  770b                 JA 0x10003498
1000348d  56                   PUSH ESI
1000348e  e82d000000           CALL 0x100034c0
10003493  83c404               ADD ESP,0x4
10003496  eb02                 JMP 0x1000349a
10003498  33c0                 XOR EAX,EAX
1000349a  85c0                 TEST EAX,EAX
1000349c  7513                 JNZ 0x100034b1
1000349e  85ff                 TEST EDI,EDI
100034a0  740f                 JZ 0x100034b1
100034a2  56                   PUSH ESI
100034a3  e8b8fcffff           CALL 0x10003160
100034a8  83c404               ADD ESP,0x4
100034ab  85c0                 TEST EAX,EAX
100034ad  75d9                 JNZ 0x10003488
100034af  33c0                 XOR EAX,EAX
100034b1  5f                   POP EDI
100034b2  5e                   POP ESI
100034b3  c3                   RET
; undefined 12 bytes at 100034b4

; ==== FUNCTION FUN_100034c0 entry=100034c0 sig=int * __cdecl FUN_100034c0(int param_1)
100034c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100034c4  56                   PUSH ESI
100034c5  57                   PUSH EDI
100034c6  8d700f               LEA ESI,[EAX + 0xf]
100034c9  a1d4990010           MOV EAX,[0x100099d4]
100034ce  83e6f0               AND ESI,0xfffffff0
100034d1  3bf0                 CMP ESI,EAX
100034d3  772d                 JA 0x10003502
100034d5  6a09                 PUSH 0x9
100034d7  e8f4000000           CALL 0x100035d0
100034dc  8bce                 MOV ECX,ESI
100034de  83c404               ADD ESP,0x4
100034e1  c1e904               SHR ECX,0x4
100034e4  51                   PUSH ECX
100034e5  e826160000           CALL 0x10004b10
100034ea  83c404               ADD ESP,0x4
100034ed  8bf8                 MOV EDI,EAX
100034ef  6a09                 PUSH 0x9
100034f1  e85a010000           CALL 0x10003650
100034f6  83c404               ADD ESP,0x4
100034f9  85ff                 TEST EDI,EDI
100034fb  7405                 JZ 0x10003502
100034fd  8bc7                 MOV EAX,EDI
100034ff  5f                   POP EDI
10003500  5e                   POP ESI
10003501  c3                   RET
10003502  8b15a4b10010         MOV EDX,dword ptr [0x1000b1a4]
10003508  56                   PUSH ESI
10003509  6a00                 PUSH 0x0
1000350b  52                   PUSH EDX
1000350c  ff15d0c20010         CALL dword ptr [0x1000c2d0]
10003512  5f                   POP EDI
10003513  5e                   POP ESI
10003514  c3                   RET
; undefined 11 bytes at 10003515

; ==== FUNCTION FUN_10003520 entry=10003520 sig=undefined __stdcall FUN_10003520(void)
10003520  a174770010           MOV EAX,[0x10007774]
10003525  56                   PUSH ESI
10003526  8b35d4c20010         MOV ESI,dword ptr [0x1000c2d4]
1000352c  50                   PUSH EAX
1000352d  ffd6                 CALL ESI
1000352f  8b0d64770010         MOV ECX,dword ptr [0x10007764]
10003535  51                   PUSH ECX
10003536  ffd6                 CALL ESI
10003538  8b1554770010         MOV EDX,dword ptr [0x10007754]
1000353e  52                   PUSH EDX
1000353f  ffd6                 CALL ESI
10003541  a134770010           MOV EAX,[0x10007734]
10003546  50                   PUSH EAX
10003547  ffd6                 CALL ESI
10003549  5e                   POP ESI
1000354a  c3                   RET
; undefined 5 bytes at 1000354b

; ==== FUNCTION FUN_10003550 entry=10003550 sig=undefined __stdcall FUN_10003550(void)
10003550  56                   PUSH ESI
10003551  57                   PUSH EDI
10003552  8b3dd8c20010         MOV EDI,dword ptr [0x1000c2d8]
10003558  be30770010           MOV ESI,0x10007730
1000355d  8b06                 MOV EAX,dword ptr [ESI]
1000355f  85c0                 TEST EAX,EAX
10003561  742e                 JZ 0x10003591
10003563  81fe74770010         CMP ESI,0x10007774
10003569  7426                 JZ 0x10003591
1000356b  81fe64770010         CMP ESI,0x10007764
10003571  741e                 JZ 0x10003591
10003573  81fe54770010         CMP ESI,0x10007754
10003579  7416                 JZ 0x10003591
1000357b  81fe34770010         CMP ESI,0x10007734
10003581  740e                 JZ 0x10003591
10003583  50                   PUSH EAX
10003584  ffd7                 CALL EDI
10003586  8b06                 MOV EAX,dword ptr [ESI]
10003588  50                   PUSH EAX
10003589  e852feffff           CALL 0x100033e0
1000358e  83c404               ADD ESP,0x4
10003591  83c604               ADD ESI,0x4
10003594  81fef0770010         CMP ESI,0x100077f0
1000359a  7cc1                 JL 0x1000355d
1000359c  8b0d54770010         MOV ECX,dword ptr [0x10007754]
100035a2  51                   PUSH ECX
100035a3  ffd7                 CALL EDI
100035a5  8b1564770010         MOV EDX,dword ptr [0x10007764]
100035ab  52                   PUSH EDX
100035ac  ffd7                 CALL EDI
100035ae  a174770010           MOV EAX,[0x10007774]
100035b3  50                   PUSH EAX
100035b4  ffd7                 CALL EDI
100035b6  8b0d34770010         MOV ECX,dword ptr [0x10007734]
100035bc  51                   PUSH ECX
100035bd  ffd7                 CALL EDI
100035bf  5f                   POP EDI
100035c0  5e                   POP ESI
100035c1  c3                   RET
; undefined 14 bytes at 100035c2

; ==== FUNCTION FUN_100035d0 entry=100035d0 sig=undefined __cdecl FUN_100035d0(int param_1)
100035d0  55                   PUSH EBP
100035d1  8bec                 MOV EBP,ESP
100035d3  57                   PUSH EDI
100035d4  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
100035d7  8b04bd30770010       MOV EAX,dword ptr [EDI*0x4 + 0x10007730]
100035de  85c0                 TEST EAX,EAX
100035e0  7553                 JNZ 0x10003635
100035e2  56                   PUSH ESI
100035e3  6a18                 PUSH 0x18
100035e5  e866feffff           CALL 0x10003450
100035ea  8bf0                 MOV ESI,EAX
100035ec  83c404               ADD ESP,0x4
100035ef  85f6                 TEST ESI,ESI
100035f1  750a                 JNZ 0x100035fd
100035f3  6a11                 PUSH 0x11
100035f5  e8a6fdffff           CALL 0x100033a0
100035fa  83c404               ADD ESP,0x4
100035fd  6a11                 PUSH 0x11
100035ff  e8ccffffff           CALL 0x100035d0
10003604  8b04bd30770010       MOV EAX,dword ptr [EDI*0x4 + 0x10007730]
1000360b  83c404               ADD ESP,0x4
1000360e  85c0                 TEST EAX,EAX
10003610  56                   PUSH ESI
10003611  750f                 JNZ 0x10003622
10003613  ff15d4c20010         CALL dword ptr [0x1000c2d4]
10003619  8934bd30770010       MOV dword ptr [EDI*0x4 + 0x10007730],ESI
10003620  eb08                 JMP 0x1000362a
10003622  e8b9fdffff           CALL 0x100033e0
10003627  83c404               ADD ESP,0x4
1000362a  6a11                 PUSH 0x11
1000362c  e81f000000           CALL 0x10003650
10003631  83c404               ADD ESP,0x4
10003634  5e                   POP ESI
10003635  8b04bd30770010       MOV EAX,dword ptr [EDI*0x4 + 0x10007730]
1000363c  50                   PUSH EAX
1000363d  ff15dcc20010         CALL dword ptr [0x1000c2dc]
10003643  5f                   POP EDI
10003644  5d                   POP EBP
10003645  c3                   RET
; undefined 10 bytes at 10003646

; ==== FUNCTION FUN_10003650 entry=10003650 sig=undefined __cdecl FUN_10003650(int param_1)
10003650  55                   PUSH EBP
10003651  8bec                 MOV EBP,ESP
10003653  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003656  8b0c8530770010       MOV ECX,dword ptr [EAX*0x4 + 0x10007730]
1000365d  51                   PUSH ECX
1000365e  ff15b4c20010         CALL dword ptr [0x1000c2b4]
10003664  5d                   POP EBP
10003665  c3                   RET
; undefined 10 bytes at 10003666

; ==== FUNCTION FUN_10003670 entry=10003670 sig=undefined __cdecl FUN_10003670(uint param_1)
10003670  55                   PUSH EBP
10003671  8bec                 MOV EBP,ESP
10003673  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003676  3dd8990010           CMP EAX,0x100099d8
1000367b  721d                 JC 0x1000369a
1000367d  3d389c0010           CMP EAX,0x10009c38
10003682  7716                 JA 0x1000369a
10003684  2dd8990010           SUB EAX,0x100099d8
10003689  c1f805               SAR EAX,0x5
1000368c  83c01c               ADD EAX,0x1c
1000368f  50                   PUSH EAX
10003690  e83bffffff           CALL 0x100035d0
10003695  83c404               ADD ESP,0x4
10003698  5d                   POP EBP
10003699  c3                   RET
1000369a  83c020               ADD EAX,0x20
1000369d  50                   PUSH EAX
1000369e  ff15dcc20010         CALL dword ptr [0x1000c2dc]
100036a4  5d                   POP EBP
100036a5  c3                   RET
; undefined 10 bytes at 100036a6

; ==== FUNCTION FUN_100036b0 entry=100036b0 sig=undefined __cdecl FUN_100036b0(int param_1, int param_2)
100036b0  55                   PUSH EBP
100036b1  8bec                 MOV EBP,ESP
100036b3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100036b6  83f814               CMP EAX,0x14
100036b9  7d0e                 JGE 0x100036c9
100036bb  83c01c               ADD EAX,0x1c
100036be  50                   PUSH EAX
100036bf  e80cffffff           CALL 0x100035d0
100036c4  83c404               ADD ESP,0x4
100036c7  5d                   POP EBP
100036c8  c3                   RET
100036c9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100036cc  83c020               ADD EAX,0x20
100036cf  50                   PUSH EAX
100036d0  ff15dcc20010         CALL dword ptr [0x1000c2dc]
100036d6  5d                   POP EBP
100036d7  c3                   RET
; undefined 8 bytes at 100036d8

; ==== FUNCTION FUN_100036e0 entry=100036e0 sig=undefined __cdecl FUN_100036e0(uint param_1)
100036e0  55                   PUSH EBP
100036e1  8bec                 MOV EBP,ESP
100036e3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100036e6  3dd8990010           CMP EAX,0x100099d8
100036eb  721d                 JC 0x1000370a
100036ed  3d389c0010           CMP EAX,0x10009c38
100036f2  7716                 JA 0x1000370a
100036f4  2dd8990010           SUB EAX,0x100099d8
100036f9  c1f805               SAR EAX,0x5
100036fc  83c01c               ADD EAX,0x1c
100036ff  50                   PUSH EAX
10003700  e84bffffff           CALL 0x10003650
10003705  83c404               ADD ESP,0x4
10003708  5d                   POP EBP
10003709  c3                   RET
1000370a  83c020               ADD EAX,0x20
1000370d  50                   PUSH EAX
1000370e  ff15b4c20010         CALL dword ptr [0x1000c2b4]
10003714  5d                   POP EBP
10003715  c3                   RET
; undefined 10 bytes at 10003716

; ==== FUNCTION FUN_10003720 entry=10003720 sig=undefined __cdecl FUN_10003720(int param_1, int param_2)
10003720  55                   PUSH EBP
10003721  8bec                 MOV EBP,ESP
10003723  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003726  83f814               CMP EAX,0x14
10003729  7d0e                 JGE 0x10003739
1000372b  83c01c               ADD EAX,0x1c
1000372e  50                   PUSH EAX
1000372f  e81cffffff           CALL 0x10003650
10003734  83c404               ADD ESP,0x4
10003737  5d                   POP EBP
10003738  c3                   RET
10003739  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000373c  83c020               ADD EAX,0x20
1000373f  50                   PUSH EAX
10003740  ff15b4c20010         CALL dword ptr [0x1000c2b4]
10003746  5d                   POP EBP
10003747  c3                   RET
; undefined 8 bytes at 10003748

; ==== FUNCTION FUN_10003750 entry=10003750 sig=undefined __stdcall FUN_10003750(void)
10003750  a1ccb20010           MOV EAX,[0x1000b2cc]
10003755  85c0                 TEST EAX,EAX
10003757  7402                 JZ 0x1000375b
10003759  ffd0                 CALL EAX
1000375b  6810700010           PUSH 0x10007010
10003760  6808700010           PUSH 0x10007008
10003765  e826010000           CALL 0x10003890
1000376a  83c408               ADD ESP,0x8
1000376d  6804700010           PUSH 0x10007004
10003772  6800700010           PUSH 0x10007000
10003777  e814010000           CALL 0x10003890
1000377c  83c408               ADD ESP,0x8
1000377f  c3                   RET

; ==== FUNCTION __exit entry=10003780 sig=noreturn void __cdecl __exit(int _Code)
10003780  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003784  6a00                 PUSH 0x0
10003786  6a01                 PUSH 0x1
10003788  50                   PUSH EAX
10003789  e822000000           CALL 0x100037b0
1000378e  83c40c               ADD ESP,0xc
10003791  c3                   RET
; undefined 14 bytes at 10003792

; ==== FUNCTION FUN_100037a0 entry=100037a0 sig=undefined __stdcall FUN_100037a0(void)
100037a0  6a01                 PUSH 0x1
100037a2  6a00                 PUSH 0x0
100037a4  6a00                 PUSH 0x0
100037a6  e805000000           CALL 0x100037b0
100037ab  83c40c               ADD ESP,0xc
100037ae  c3                   RET
; undefined 1 bytes at 100037af

; ==== FUNCTION FUN_100037b0 entry=100037b0 sig=undefined __cdecl FUN_100037b0(UINT param_1, int param_2, int param_3)
100037b0  53                   PUSH EBX
100037b1  55                   PUSH EBP
100037b2  56                   PUSH ESI
100037b3  e8b8000000           CALL 0x10003870
100037b8  a1109f0010           MOV EAX,[0x10009f10]
100037bd  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
100037c1  83f801               CMP EAX,0x1
100037c4  750e                 JNZ 0x100037d4
100037c6  55                   PUSH EBP
100037c7  ff152cc20010         CALL dword ptr [0x1000c22c]
100037cd  50                   PUSH EAX
100037ce  ff15e8c20010         CALL dword ptr [0x1000c2e8]
100037d4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100037d8  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
100037dc  85c0                 TEST EAX,EAX
100037de  c7050c9f001001000000 MOV dword ptr [0x10009f0c],0x1
100037e8  881d089f0010         MOV byte ptr [0x10009f08],BL
100037ee  753e                 JNZ 0x1000382e
100037f0  8b0dc8b20010         MOV ECX,dword ptr [0x1000b2c8]
100037f6  85c9                 TEST ECX,ECX
100037f8  7422                 JZ 0x1000381c
100037fa  8b35c4b20010         MOV ESI,dword ptr [0x1000b2c4]
10003800  83ee04               SUB ESI,0x4
10003803  3bf1                 CMP ESI,ECX
10003805  7215                 JC 0x1000381c
10003807  8b06                 MOV EAX,dword ptr [ESI]
10003809  85c0                 TEST EAX,EAX
1000380b  7408                 JZ 0x10003815
1000380d  ffd0                 CALL EAX
1000380f  8b0dc8b20010         MOV ECX,dword ptr [0x1000b2c8]
10003815  83ee04               SUB ESI,0x4
10003818  3bf1                 CMP ESI,ECX
1000381a  73eb                 JNC 0x10003807
1000381c  681c700010           PUSH 0x1000701c
10003821  6814700010           PUSH 0x10007014
10003826  e865000000           CALL 0x10003890
1000382b  83c408               ADD ESP,0x8
1000382e  6824700010           PUSH 0x10007024
10003833  6820700010           PUSH 0x10007020
10003838  e853000000           CALL 0x10003890
1000383d  83c408               ADD ESP,0x8
10003840  85db                 TEST EBX,EBX
10003842  7409                 JZ 0x1000384d
10003844  e837000000           CALL 0x10003880
10003849  5e                   POP ESI
1000384a  5d                   POP EBP
1000384b  5b                   POP EBX
1000384c  c3                   RET
1000384d  55                   PUSH EBP
1000384e  c705109f001001000000 MOV dword ptr [0x10009f10],0x1
10003858  ff15b0c20010         CALL dword ptr [0x1000c2b0]
1000385e  5e                   POP ESI
1000385f  5d                   POP EBP
10003860  5b                   POP EBX
10003861  c3                   RET
; undefined 14 bytes at 10003862

; ==== FUNCTION FUN_10003870 entry=10003870 sig=undefined __stdcall FUN_10003870(void)
10003870  6a0d                 PUSH 0xd
10003872  e859fdffff           CALL 0x100035d0
10003877  83c404               ADD ESP,0x4
1000387a  c3                   RET
; undefined 5 bytes at 1000387b

; ==== FUNCTION FUN_10003880 entry=10003880 sig=undefined __stdcall FUN_10003880(void)
10003880  6a0d                 PUSH 0xd
10003882  e8c9fdffff           CALL 0x10003650
10003887  83c404               ADD ESP,0x4
1000388a  c3                   RET
; undefined 5 bytes at 1000388b

; ==== FUNCTION FUN_10003890 entry=10003890 sig=undefined __cdecl FUN_10003890(undefined4 * param_1, undefined4 * param_2)
10003890  56                   PUSH ESI
10003891  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003895  57                   PUSH EDI
10003896  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000389a  3bf7                 CMP ESI,EDI
1000389c  730f                 JNC 0x100038ad
1000389e  8b06                 MOV EAX,dword ptr [ESI]
100038a0  85c0                 TEST EAX,EAX
100038a2  7402                 JZ 0x100038a6
100038a4  ffd0                 CALL EAX
100038a6  83c604               ADD ESI,0x4
100038a9  3bf7                 CMP ESI,EDI
100038ab  72f1                 JC 0x1000389e
100038ad  5f                   POP EDI
100038ae  5e                   POP ESI
100038af  c3                   RET

; ==== FUNCTION FUN_100038b0 entry=100038b0 sig=undefined4 __stdcall FUN_100038b0(void)
100038b0  56                   PUSH ESI
100038b1  e86afcffff           CALL 0x10003520
100038b6  ff15f4c20010         CALL dword ptr [0x1000c2f4]
100038bc  83f8ff               CMP EAX,-0x1
100038bf  a3f0770010           MOV [0x100077f0],EAX
100038c4  7442                 JZ 0x10003908
100038c6  6a74                 PUSH 0x74
100038c8  6a01                 PUSH 0x1
100038ca  e8e1160000           CALL 0x10004fb0
100038cf  8bf0                 MOV ESI,EAX
100038d1  83c408               ADD ESP,0x8
100038d4  85f6                 TEST ESI,ESI
100038d6  7430                 JZ 0x10003908
100038d8  a1f0770010           MOV EAX,[0x100077f0]
100038dd  56                   PUSH ESI
100038de  50                   PUSH EAX
100038df  ff15f0c20010         CALL dword ptr [0x1000c2f0]
100038e5  85c0                 TEST EAX,EAX
100038e7  741f                 JZ 0x10003908
100038e9  56                   PUSH ESI
100038ea  e851000000           CALL 0x10003940
100038ef  83c404               ADD ESP,0x4
100038f2  ff15ecc20010         CALL dword ptr [0x1000c2ec]
100038f8  8906                 MOV dword ptr [ESI],EAX
100038fa  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
10003901  b801000000           MOV EAX,0x1
10003906  5e                   POP ESI
10003907  c3                   RET
10003908  33c0                 XOR EAX,EAX
1000390a  5e                   POP ESI
1000390b  c3                   RET
; undefined 4 bytes at 1000390c

; ==== FUNCTION FUN_10003910 entry=10003910 sig=undefined __stdcall FUN_10003910(void)
10003910  e83bfcffff           CALL 0x10003550
10003915  a1f0770010           MOV EAX,[0x100077f0]
1000391a  83f8ff               CMP EAX,-0x1
1000391d  7411                 JZ 0x10003930
1000391f  50                   PUSH EAX
10003920  ff15f8c20010         CALL dword ptr [0x1000c2f8]
10003926  c705f0770010ffffffff MOV dword ptr [0x100077f0],0xffffffff
10003930  c3                   RET
; undefined 15 bytes at 10003931

; ==== FUNCTION FUN_10003940 entry=10003940 sig=undefined __cdecl FUN_10003940(int param_1)
10003940  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003944  c74050589c0010       MOV dword ptr [EAX + 0x50],0x10009c58
1000394b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10003952  c3                   RET
; undefined 13 bytes at 10003953

; ==== FUNCTION FUN_10003960 entry=10003960 sig=DWORD * __stdcall FUN_10003960(void)
10003960  56                   PUSH ESI
10003961  57                   PUSH EDI
10003962  ff1588c20010         CALL dword ptr [0x1000c288]
10003968  8bf8                 MOV EDI,EAX
1000396a  a1f0770010           MOV EAX,[0x100077f0]
1000396f  50                   PUSH EAX
10003970  ff15fcc20010         CALL dword ptr [0x1000c2fc]
10003976  8bf0                 MOV ESI,EAX
10003978  85f6                 TEST ESI,ESI
1000397a  7552                 JNZ 0x100039ce
1000397c  6a74                 PUSH 0x74
1000397e  6a01                 PUSH 0x1
10003980  e82b160000           CALL 0x10004fb0
10003985  8bf0                 MOV ESI,EAX
10003987  83c408               ADD ESP,0x8
1000398a  85f6                 TEST ESI,ESI
1000398c  7436                 JZ 0x100039c4
1000398e  8b0df0770010         MOV ECX,dword ptr [0x100077f0]
10003994  56                   PUSH ESI
10003995  51                   PUSH ECX
10003996  ff15f0c20010         CALL dword ptr [0x1000c2f0]
1000399c  85c0                 TEST EAX,EAX
1000399e  7424                 JZ 0x100039c4
100039a0  56                   PUSH ESI
100039a1  e89affffff           CALL 0x10003940
100039a6  83c404               ADD ESP,0x4
100039a9  ff15ecc20010         CALL dword ptr [0x1000c2ec]
100039af  57                   PUSH EDI
100039b0  8906                 MOV dword ptr [ESI],EAX
100039b2  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
100039b9  ff158cc20010         CALL dword ptr [0x1000c28c]
100039bf  8bc6                 MOV EAX,ESI
100039c1  5f                   POP EDI
100039c2  5e                   POP ESI
100039c3  c3                   RET
100039c4  6a10                 PUSH 0x10
100039c6  e8d5f9ffff           CALL 0x100033a0
100039cb  83c404               ADD ESP,0x4
100039ce  57                   PUSH EDI
100039cf  ff158cc20010         CALL dword ptr [0x1000c28c]
100039d5  8bc6                 MOV EAX,ESI
100039d7  5f                   POP EDI
100039d8  5e                   POP ESI
100039d9  c3                   RET

; ==== FUNCTION FUN_100039da entry=100039da sig=undefined FUN_100039da(void)
100039da  90                   NOP
100039db  90                   NOP
100039dc  90                   NOP
100039dd  90                   NOP
100039de  90                   NOP
100039df  90                   NOP

; ==== FUNCTION FUN_100039e0 entry=100039e0 sig=undefined __cdecl FUN_100039e0(undefined * param_1)
100039e0  a1f0770010           MOV EAX,[0x100077f0]
100039e5  83f8ff               CMP EAX,-0x1
100039e8  0f848e000000         JZ 0x10003a7c
100039ee  56                   PUSH ESI
100039ef  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100039f3  85f6                 TEST ESI,ESI
100039f5  750d                 JNZ 0x10003a04
100039f7  50                   PUSH EAX
100039f8  ff15fcc20010         CALL dword ptr [0x1000c2fc]
100039fe  8bf0                 MOV ESI,EAX
10003a00  85f6                 TEST ESI,ESI
10003a02  7469                 JZ 0x10003a6d
10003a04  8b4624               MOV EAX,dword ptr [ESI + 0x24]
10003a07  85c0                 TEST EAX,EAX
10003a09  7409                 JZ 0x10003a14
10003a0b  50                   PUSH EAX
10003a0c  e8cff9ffff           CALL 0x100033e0
10003a11  83c404               ADD ESP,0x4
10003a14  8b4628               MOV EAX,dword ptr [ESI + 0x28]
10003a17  85c0                 TEST EAX,EAX
10003a19  7409                 JZ 0x10003a24
10003a1b  50                   PUSH EAX
10003a1c  e8bff9ffff           CALL 0x100033e0
10003a21  83c404               ADD ESP,0x4
10003a24  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10003a27  85c0                 TEST EAX,EAX
10003a29  7409                 JZ 0x10003a34
10003a2b  50                   PUSH EAX
10003a2c  e8aff9ffff           CALL 0x100033e0
10003a31  83c404               ADD ESP,0x4
10003a34  8b4638               MOV EAX,dword ptr [ESI + 0x38]
10003a37  85c0                 TEST EAX,EAX
10003a39  7409                 JZ 0x10003a44
10003a3b  50                   PUSH EAX
10003a3c  e89ff9ffff           CALL 0x100033e0
10003a41  83c404               ADD ESP,0x4
10003a44  8b4640               MOV EAX,dword ptr [ESI + 0x40]
10003a47  85c0                 TEST EAX,EAX
10003a49  7409                 JZ 0x10003a54
10003a4b  50                   PUSH EAX
10003a4c  e88ff9ffff           CALL 0x100033e0
10003a51  83c404               ADD ESP,0x4
10003a54  8b4644               MOV EAX,dword ptr [ESI + 0x44]
10003a57  85c0                 TEST EAX,EAX
10003a59  7409                 JZ 0x10003a64
10003a5b  50                   PUSH EAX
10003a5c  e87ff9ffff           CALL 0x100033e0
10003a61  83c404               ADD ESP,0x4
10003a64  56                   PUSH ESI
10003a65  e876f9ffff           CALL 0x100033e0
10003a6a  83c404               ADD ESP,0x4
10003a6d  a1f0770010           MOV EAX,[0x100077f0]
10003a72  6a00                 PUSH 0x0
10003a74  50                   PUSH EAX
10003a75  ff15f0c20010         CALL dword ptr [0x1000c2f0]
10003a7b  5e                   POP ESI
10003a7c  c3                   RET
; undefined 3 bytes at 10003a7d

; ==== FUNCTION FUN_10003a80 entry=10003a80 sig=undefined __stdcall FUN_10003a80(void)
10003a80  83ec48               SUB ESP,0x48
10003a83  53                   PUSH EBX
10003a84  55                   PUSH EBP
10003a85  56                   PUSH ESI
10003a86  57                   PUSH EDI
10003a87  6880040000           PUSH 0x480
10003a8c  e8bff9ffff           CALL 0x10003450
10003a91  8bf0                 MOV ESI,EAX
10003a93  33ff                 XOR EDI,EDI
10003a95  83c404               ADD ESP,0x4
10003a98  3bf7                 CMP ESI,EDI
10003a9a  750a                 JNZ 0x10003aa6
10003a9c  6a1b                 PUSH 0x1b
10003a9e  e8fdf8ffff           CALL 0x100033a0
10003aa3  83c404               ADD ESP,0x4
10003aa6  8d8680040000         LEA EAX,[ESI + 0x480]
10003aac  8935c0b10010         MOV dword ptr [0x1000b1c0],ESI
10003ab2  3bf0                 CMP ESI,EAX
10003ab4  c705c0b2001020000000 MOV dword ptr [0x1000b2c0],0x20
10003abe  b30a                 MOV BL,0xa
10003ac0  7323                 JNC 0x10003ae5
10003ac2  c6460400             MOV byte ptr [ESI + 0x4],0x0
10003ac6  c706ffffffff         MOV dword ptr [ESI],0xffffffff
10003acc  885e05               MOV byte ptr [ESI + 0x5],BL
10003acf  897e08               MOV dword ptr [ESI + 0x8],EDI
10003ad2  8b0dc0b10010         MOV ECX,dword ptr [0x1000b1c0]
10003ad8  83c624               ADD ESI,0x24
10003adb  81c180040000         ADD ECX,0x480
10003ae1  3bf1                 CMP ESI,ECX
10003ae3  72dd                 JC 0x10003ac2
10003ae5  8d542414             LEA EDX,[ESP + 0x14]
10003ae9  52                   PUSH EDX
10003aea  ff15e4c20010         CALL dword ptr [0x1000c2e4]
10003af0  66397c2446           CMP word ptr [ESP + 0x46],DI
10003af5  0f84fd000000         JZ 0x10003bf8
10003afb  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10003aff  3bc7                 CMP EAX,EDI
10003b01  0f84f1000000         JZ 0x10003bf8
10003b07  8b08                 MOV ECX,dword ptr [EAX]
10003b09  8d7804               LEA EDI,[EAX + 0x4]
10003b0c  81f900080000         CMP ECX,0x800
10003b12  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003b16  8d2c0f               LEA EBP,[EDI + ECX*0x1]
10003b19  7c08                 JL 0x10003b23
10003b1b  c744241000080000     MOV dword ptr [ESP + 0x10],0x800
10003b23  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003b27  8b0dc0b20010         MOV ECX,dword ptr [0x1000b2c0]
10003b2d  3bc8                 CMP ECX,EAX
10003b2f  7d70                 JGE 0x10003ba1
10003b31  bec4b10010           MOV ESI,0x1000b1c4
10003b36  6880040000           PUSH 0x480
10003b3b  e810f9ffff           CALL 0x10003450
10003b40  33c9                 XOR ECX,ECX
10003b42  83c404               ADD ESP,0x4
10003b45  3bc1                 CMP EAX,ECX
10003b47  744c                 JZ 0x10003b95
10003b49  8b15c0b20010         MOV EDX,dword ptr [0x1000b2c0]
10003b4f  8906                 MOV dword ptr [ESI],EAX
10003b51  83c220               ADD EDX,0x20
10003b54  8915c0b20010         MOV dword ptr [0x1000b2c0],EDX
10003b5a  8d9080040000         LEA EDX,[EAX + 0x480]
10003b60  3bc2                 CMP EAX,EDX
10003b62  731f                 JNC 0x10003b83
10003b64  c6400400             MOV byte ptr [EAX + 0x4],0x0
10003b68  c700ffffffff         MOV dword ptr [EAX],0xffffffff
10003b6e  885805               MOV byte ptr [EAX + 0x5],BL
10003b71  894808               MOV dword ptr [EAX + 0x8],ECX
10003b74  8b16                 MOV EDX,dword ptr [ESI]
10003b76  83c024               ADD EAX,0x24
10003b79  81c280040000         ADD EDX,0x480
10003b7f  3bc2                 CMP EAX,EDX
10003b81  72e1                 JC 0x10003b64
10003b83  a1c0b20010           MOV EAX,[0x1000b2c0]
10003b88  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003b8c  83c604               ADD ESI,0x4
10003b8f  3bc2                 CMP EAX,EDX
10003b91  7ca3                 JL 0x10003b36
10003b93  eb0e                 JMP 0x10003ba3
10003b95  8b15c0b20010         MOV EDX,dword ptr [0x1000b2c0]
10003b9b  89542410             MOV dword ptr [ESP + 0x10],EDX
10003b9f  eb02                 JMP 0x10003ba3
10003ba1  33c9                 XOR ECX,ECX
10003ba3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003ba7  33f6                 XOR ESI,ESI
10003ba9  3bc1                 CMP EAX,ECX
10003bab  7e4b                 JLE 0x10003bf8
10003bad  8b4d00               MOV ECX,dword ptr [EBP]
10003bb0  83f9ff               CMP ECX,-0x1
10003bb3  7436                 JZ 0x10003beb
10003bb5  8a07                 MOV AL,byte ptr [EDI]
10003bb7  a801                 TEST AL,0x1
10003bb9  7430                 JZ 0x10003beb
10003bbb  a808                 TEST AL,0x8
10003bbd  750b                 JNZ 0x10003bca
10003bbf  51                   PUSH ECX
10003bc0  ff15e0c20010         CALL dword ptr [0x1000c2e0]
10003bc6  85c0                 TEST EAX,EAX
10003bc8  7421                 JZ 0x10003beb
10003bca  8bce                 MOV ECX,ESI
10003bcc  8bc6                 MOV EAX,ESI
10003bce  c1f905               SAR ECX,0x5
10003bd1  83e01f               AND EAX,0x1f
10003bd4  8d14c0               LEA EDX,[EAX + EAX*0x8]
10003bd7  8b048dc0b10010       MOV EAX,dword ptr [ECX*0x4 + 0x1000b1c0]
10003bde  8b4d00               MOV ECX,dword ptr [EBP]
10003be1  8d0490               LEA EAX,[EAX + EDX*0x4]
10003be4  8908                 MOV dword ptr [EAX],ECX
10003be6  8a17                 MOV DL,byte ptr [EDI]
10003be8  885004               MOV byte ptr [EAX + 0x4],DL
10003beb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003bef  46                   INC ESI
10003bf0  47                   INC EDI
10003bf1  83c504               ADD EBP,0x4
10003bf4  3bf0                 CMP ESI,EAX
10003bf6  7cb5                 JL 0x10003bad
10003bf8  8b1d04c30010         MOV EBX,dword ptr [0x1000c304]
10003bfe  33ed                 XOR EBP,EBP
10003c00  8b0dc0b10010         MOV ECX,dword ptr [0x1000b1c0]
10003c06  8d44ed00             LEA EAX,[EBP + EBP*0x8]
10003c0a  8d3481               LEA ESI,[ECX + EAX*0x4]
10003c0d  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
10003c10  83f8ff               CMP EAX,-0x1
10003c13  7554                 JNZ 0x10003c69
10003c15  85ed                 TEST EBP,EBP
10003c17  c6460481             MOV byte ptr [ESI + 0x4],0x81
10003c1b  7507                 JNZ 0x10003c24
10003c1d  b8f6ffffff           MOV EAX,0xfffffff6
10003c22  eb0a                 JMP 0x10003c2e
10003c24  8bc5                 MOV EAX,EBP
10003c26  48                   DEC EAX
10003c27  f7d8                 NEG EAX
10003c29  1bc0                 SBB EAX,EAX
10003c2b  83c0f5               ADD EAX,-0xb
10003c2e  50                   PUSH EAX
10003c2f  ffd3                 CALL EBX
10003c31  8bf8                 MOV EDI,EAX
10003c33  83ffff               CMP EDI,-0x1
10003c36  742a                 JZ 0x10003c62
10003c38  57                   PUSH EDI
10003c39  ff15e0c20010         CALL dword ptr [0x1000c2e0]
10003c3f  85c0                 TEST EAX,EAX
10003c41  741f                 JZ 0x10003c62
10003c43  25ff000000           AND EAX,0xff
10003c48  893e                 MOV dword ptr [ESI],EDI
10003c4a  83f802               CMP EAX,0x2
10003c4d  7507                 JNZ 0x10003c56
10003c4f  8a4604               MOV AL,byte ptr [ESI + 0x4]
10003c52  0c40                 OR AL,0x40
10003c54  eb18                 JMP 0x10003c6e
10003c56  83f803               CMP EAX,0x3
10003c59  7516                 JNZ 0x10003c71
10003c5b  8a4604               MOV AL,byte ptr [ESI + 0x4]
10003c5e  0c08                 OR AL,0x8
10003c60  eb0c                 JMP 0x10003c6e
10003c62  8a4604               MOV AL,byte ptr [ESI + 0x4]
10003c65  0c40                 OR AL,0x40
10003c67  eb05                 JMP 0x10003c6e
10003c69  8a4604               MOV AL,byte ptr [ESI + 0x4]
10003c6c  0c80                 OR AL,0x80
10003c6e  884604               MOV byte ptr [ESI + 0x4],AL
10003c71  45                   INC EBP
10003c72  83fd03               CMP EBP,0x3
10003c75  7c89                 JL 0x10003c00
10003c77  8b15c0b20010         MOV EDX,dword ptr [0x1000b2c0]
10003c7d  52                   PUSH EDX
10003c7e  ff1500c30010         CALL dword ptr [0x1000c300]
10003c84  5f                   POP EDI
10003c85  5e                   POP ESI
10003c86  5d                   POP EBP
10003c87  5b                   POP EBX
10003c88  83c448               ADD ESP,0x48
10003c8b  c3                   RET
; undefined 4 bytes at 10003c8c

; ==== FUNCTION FUN_10003c90 entry=10003c90 sig=undefined __stdcall FUN_10003c90(void)
10003c90  53                   PUSH EBX
10003c91  55                   PUSH EBP
10003c92  8b2dd8c20010         MOV EBP,dword ptr [0x1000c2d8]
10003c98  56                   PUSH ESI
10003c99  57                   PUSH EDI
10003c9a  bbc0b10010           MOV EBX,0x1000b1c0
10003c9f  8b33                 MOV ESI,dword ptr [EBX]
10003ca1  85f6                 TEST ESI,ESI
10003ca3  743a                 JZ 0x10003cdf
10003ca5  8d8680040000         LEA EAX,[ESI + 0x480]
10003cab  3bf0                 CMP ESI,EAX
10003cad  731f                 JNC 0x10003cce
10003caf  8d7e0c               LEA EDI,[ESI + 0xc]
10003cb2  8b47fc               MOV EAX,dword ptr [EDI + -0x4]
10003cb5  85c0                 TEST EAX,EAX
10003cb7  7403                 JZ 0x10003cbc
10003cb9  57                   PUSH EDI
10003cba  ffd5                 CALL EBP
10003cbc  8b0b                 MOV ECX,dword ptr [EBX]
10003cbe  83c624               ADD ESI,0x24
10003cc1  81c180040000         ADD ECX,0x480
10003cc7  83c724               ADD EDI,0x24
10003cca  3bf1                 CMP ESI,ECX
10003ccc  72e4                 JC 0x10003cb2
10003cce  8b13                 MOV EDX,dword ptr [EBX]
10003cd0  52                   PUSH EDX
10003cd1  e80af7ffff           CALL 0x100033e0
10003cd6  83c404               ADD ESP,0x4
10003cd9  c70300000000         MOV dword ptr [EBX],0x0
10003cdf  83c304               ADD EBX,0x4
10003ce2  81fbc0b20010         CMP EBX,0x1000b2c0
10003ce8  7cb5                 JL 0x10003c9f
10003cea  5f                   POP EDI
10003ceb  5e                   POP ESI
10003cec  5d                   POP EBP
10003ced  5b                   POP EBX
10003cee  c3                   RET
; undefined 1 bytes at 10003cef

; ==== FUNCTION FUN_10003cf0 entry=10003cf0 sig=undefined __stdcall FUN_10003cf0(void)
10003cf0  51                   PUSH ECX
10003cf1  8b15609e0010         MOV EDX,dword ptr [0x10009e60]
10003cf7  53                   PUSH EBX
10003cf8  55                   PUSH EBP
10003cf9  56                   PUSH ESI
10003cfa  8a02                 MOV AL,byte ptr [EDX]
10003cfc  33f6                 XOR ESI,ESI
10003cfe  84c0                 TEST AL,AL
10003d00  57                   PUSH EDI
10003d01  741d                 JZ 0x10003d20
10003d03  3c3d                 CMP AL,0x3d
10003d05  7401                 JZ 0x10003d08
10003d07  46                   INC ESI
10003d08  8bfa                 MOV EDI,EDX
10003d0a  83c9ff               OR ECX,0xffffffff
10003d0d  33c0                 XOR EAX,EAX
10003d0f  f2ae                 SCASB.REPNE ES:EDI
10003d11  f7d1                 NOT ECX
10003d13  49                   DEC ECX
10003d14  8a440a01             MOV AL,byte ptr [EDX + ECX*0x1 + 0x1]
10003d18  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
10003d1c  84c0                 TEST AL,AL
10003d1e  75e3                 JNZ 0x10003d03
10003d20  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
10003d27  50                   PUSH EAX
10003d28  e823f7ffff           CALL 0x10003450
10003d2d  8bf0                 MOV ESI,EAX
10003d2f  83c404               ADD ESP,0x4
10003d32  85f6                 TEST ESI,ESI
10003d34  89742410             MOV dword ptr [ESP + 0x10],ESI
10003d38  8935f09e0010         MOV dword ptr [0x10009ef0],ESI
10003d3e  750a                 JNZ 0x10003d4a
10003d40  6a09                 PUSH 0x9
10003d42  e859f6ffff           CALL 0x100033a0
10003d47  83c404               ADD ESP,0x4
10003d4a  8b2d609e0010         MOV EBP,dword ptr [0x10009e60]
10003d50  8a5500               MOV DL,byte ptr [EBP]
10003d53  84d2                 TEST DL,DL
10003d55  7463                 JZ 0x10003dba
10003d57  8bfd                 MOV EDI,EBP
10003d59  83c9ff               OR ECX,0xffffffff
10003d5c  33c0                 XOR EAX,EAX
10003d5e  f2ae                 SCASB.REPNE ES:EDI
10003d60  f7d1                 NOT ECX
10003d62  49                   DEC ECX
10003d63  8bd9                 MOV EBX,ECX
10003d65  43                   INC EBX
10003d66  80fa3d               CMP DL,0x3d
10003d69  7445                 JZ 0x10003db0
10003d6b  53                   PUSH EBX
10003d6c  e8dff6ffff           CALL 0x10003450
10003d71  83c404               ADD ESP,0x4
10003d74  8906                 MOV dword ptr [ESI],EAX
10003d76  85c0                 TEST EAX,EAX
10003d78  750a                 JNZ 0x10003d84
10003d7a  6a09                 PUSH 0x9
10003d7c  e81ff6ffff           CALL 0x100033a0
10003d81  83c404               ADD ESP,0x4
10003d84  8bfd                 MOV EDI,EBP
10003d86  83c9ff               OR ECX,0xffffffff
10003d89  33c0                 XOR EAX,EAX
10003d8b  f2ae                 SCASB.REPNE ES:EDI
10003d8d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003d91  f7d1                 NOT ECX
10003d93  2bf9                 SUB EDI,ECX
10003d95  8bd1                 MOV EDX,ECX
10003d97  8bf7                 MOV ESI,EDI
10003d99  8b38                 MOV EDI,dword ptr [EAX]
10003d9b  c1e902               SHR ECX,0x2
10003d9e  f3a5                 MOVSD.REP ES:EDI,ESI
10003da0  8bca                 MOV ECX,EDX
10003da2  83e103               AND ECX,0x3
10003da5  83c004               ADD EAX,0x4
10003da8  f3a4                 MOVSB.REP ES:EDI,ESI
10003daa  89442410             MOV dword ptr [ESP + 0x10],EAX
10003dae  8bf0                 MOV ESI,EAX
10003db0  8a541d00             MOV DL,byte ptr [EBP + EBX*0x1]
10003db4  03eb                 ADD EBP,EBX
10003db6  84d2                 TEST DL,DL
10003db8  759d                 JNZ 0x10003d57
10003dba  a1609e0010           MOV EAX,[0x10009e60]
10003dbf  50                   PUSH EAX
10003dc0  e81bf6ffff           CALL 0x100033e0
10003dc5  83c404               ADD ESP,0x4
10003dc8  c705609e001000000000 MOV dword ptr [0x10009e60],0x0
10003dd2  c70600000000         MOV dword ptr [ESI],0x0
10003dd8  5f                   POP EDI
10003dd9  5e                   POP ESI
10003dda  5d                   POP EBP
10003ddb  5b                   POP EBX
10003ddc  59                   POP ECX
10003ddd  c3                   RET
; undefined 2 bytes at 10003dde

; ==== FUNCTION FUN_10003de0 entry=10003de0 sig=undefined __stdcall FUN_10003de0(void)
10003de0  83ec08               SUB ESP,0x8
10003de3  56                   PUSH ESI
10003de4  57                   PUSH EDI
10003de5  6804010000           PUSH 0x104
10003dea  68189f0010           PUSH 0x10009f18
10003def  6a00                 PUSH 0x0
10003df1  ff1584c20010         CALL dword ptr [0x1000c284]
10003df7  8b3dd0b20010         MOV EDI,dword ptr [0x1000b2d0]
10003dfd  c705009f0010189f0010 MOV dword ptr [0x10009f00],0x10009f18
10003e07  803f00               CMP byte ptr [EDI],0x0
10003e0a  7505                 JNZ 0x10003e11
10003e0c  bf189f0010           MOV EDI,0x10009f18
10003e11  8d44240c             LEA EAX,[ESP + 0xc]
10003e15  8d4c2408             LEA ECX,[ESP + 0x8]
10003e19  50                   PUSH EAX
10003e1a  51                   PUSH ECX
10003e1b  6a00                 PUSH 0x0
10003e1d  6a00                 PUSH 0x0
10003e1f  57                   PUSH EDI
10003e20  e85b000000           CALL 0x10003e80
10003e25  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10003e29  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10003e2d  83c414               ADD ESP,0x14
10003e30  8d0c82               LEA ECX,[EDX + EAX*0x4]
10003e33  51                   PUSH ECX
10003e34  e817f6ffff           CALL 0x10003450
10003e39  8bf0                 MOV ESI,EAX
10003e3b  83c404               ADD ESP,0x4
10003e3e  85f6                 TEST ESI,ESI
10003e40  750a                 JNZ 0x10003e4c
10003e42  6a08                 PUSH 0x8
10003e44  e857f5ffff           CALL 0x100033a0
10003e49  83c404               ADD ESP,0x4
10003e4c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003e50  8d54240c             LEA EDX,[ESP + 0xc]
10003e54  52                   PUSH EDX
10003e55  8d44240c             LEA EAX,[ESP + 0xc]
10003e59  8d148e               LEA EDX,[ESI + ECX*0x4]
10003e5c  50                   PUSH EAX
10003e5d  52                   PUSH EDX
10003e5e  56                   PUSH ESI
10003e5f  57                   PUSH EDI
10003e60  e81b000000           CALL 0x10003e80
10003e65  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10003e69  83c414               ADD ESP,0x14
10003e6c  48                   DEC EAX
10003e6d  8935e89e0010         MOV dword ptr [0x10009ee8],ESI
10003e73  5f                   POP EDI
10003e74  a3e49e0010           MOV [0x10009ee4],EAX
10003e79  5e                   POP ESI
10003e7a  83c408               ADD ESP,0x8
10003e7d  c3                   RET
; undefined 2 bytes at 10003e7e

; ==== FUNCTION FUN_10003e80 entry=10003e80 sig=undefined __cdecl FUN_10003e80(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10003e80  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003e84  53                   PUSH EBX
10003e85  55                   PUSH EBP
10003e86  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
10003e8a  56                   PUSH ESI
10003e8b  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10003e8f  57                   PUSH EDI
10003e90  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
10003e94  85ed                 TEST EBP,EBP
10003e96  c70700000000         MOV dword ptr [EDI],0x0
10003e9c  c70001000000         MOV dword ptr [EAX],0x1
10003ea2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003ea6  bb04000000           MOV EBX,0x4
10003eab  7409                 JZ 0x10003eb6
10003ead  897500               MOV dword ptr [EBP],ESI
10003eb0  03eb                 ADD EBP,EBX
10003eb2  896c2418             MOV dword ptr [ESP + 0x18],EBP
10003eb6  803822               CMP byte ptr [EAX],0x22
10003eb9  7556                 JNZ 0x10003f11
10003ebb  8a4801               MOV CL,byte ptr [EAX + 0x1]
10003ebe  40                   INC EAX
10003ebf  80f922               CMP CL,0x22
10003ec2  7438                 JZ 0x10003efc
10003ec4  84c9                 TEST CL,CL
10003ec6  7434                 JZ 0x10003efc
10003ec8  81e1ff000000         AND ECX,0xff
10003ece  849921a00010         TEST byte ptr [ECX + 0x1000a021],BL
10003ed4  740f                 JZ 0x10003ee5
10003ed6  8b17                 MOV EDX,dword ptr [EDI]
10003ed8  42                   INC EDX
10003ed9  85f6                 TEST ESI,ESI
10003edb  8917                 MOV dword ptr [EDI],EDX
10003edd  7406                 JZ 0x10003ee5
10003edf  8a08                 MOV CL,byte ptr [EAX]
10003ee1  880e                 MOV byte ptr [ESI],CL
10003ee3  46                   INC ESI
10003ee4  40                   INC EAX
10003ee5  8b17                 MOV EDX,dword ptr [EDI]
10003ee7  42                   INC EDX
10003ee8  85f6                 TEST ESI,ESI
10003eea  8917                 MOV dword ptr [EDI],EDX
10003eec  7405                 JZ 0x10003ef3
10003eee  8a10                 MOV DL,byte ptr [EAX]
10003ef0  8816                 MOV byte ptr [ESI],DL
10003ef2  46                   INC ESI
10003ef3  8a4801               MOV CL,byte ptr [EAX + 0x1]
10003ef6  40                   INC EAX
10003ef7  80f922               CMP CL,0x22
10003efa  75c8                 JNZ 0x10003ec4
10003efc  8b17                 MOV EDX,dword ptr [EDI]
10003efe  42                   INC EDX
10003eff  85f6                 TEST ESI,ESI
10003f01  8917                 MOV dword ptr [EDI],EDX
10003f03  7404                 JZ 0x10003f09
10003f05  c60600               MOV byte ptr [ESI],0x0
10003f08  46                   INC ESI
10003f09  803822               CMP byte ptr [EAX],0x22
10003f0c  7556                 JNZ 0x10003f64
10003f0e  40                   INC EAX
10003f0f  eb53                 JMP 0x10003f64
10003f11  8b17                 MOV EDX,dword ptr [EDI]
10003f13  42                   INC EDX
10003f14  85f6                 TEST ESI,ESI
10003f16  8917                 MOV dword ptr [EDI],EDX
10003f18  7405                 JZ 0x10003f1f
10003f1a  8a08                 MOV CL,byte ptr [EAX]
10003f1c  880e                 MOV byte ptr [ESI],CL
10003f1e  46                   INC ESI
10003f1f  8a08                 MOV CL,byte ptr [EAX]
10003f21  40                   INC EAX
10003f22  884c2424             MOV byte ptr [ESP + 0x24],CL
10003f26  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10003f2a  81e2ff000000         AND EDX,0xff
10003f30  849a21a00010         TEST byte ptr [EDX + 0x1000a021],BL
10003f36  740f                 JZ 0x10003f47
10003f38  8b17                 MOV EDX,dword ptr [EDI]
10003f3a  42                   INC EDX
10003f3b  85f6                 TEST ESI,ESI
10003f3d  8917                 MOV dword ptr [EDI],EDX
10003f3f  7405                 JZ 0x10003f46
10003f41  8a10                 MOV DL,byte ptr [EAX]
10003f43  8816                 MOV byte ptr [ESI],DL
10003f45  46                   INC ESI
10003f46  40                   INC EAX
10003f47  80f920               CMP CL,0x20
10003f4a  7409                 JZ 0x10003f55
10003f4c  84c9                 TEST CL,CL
10003f4e  7409                 JZ 0x10003f59
10003f50  80f909               CMP CL,0x9
10003f53  75bc                 JNZ 0x10003f11
10003f55  84c9                 TEST CL,CL
10003f57  7503                 JNZ 0x10003f5c
10003f59  48                   DEC EAX
10003f5a  eb08                 JMP 0x10003f64
10003f5c  85f6                 TEST ESI,ESI
10003f5e  7404                 JZ 0x10003f64
10003f60  c646ff00             MOV byte ptr [ESI + -0x1],0x0
10003f64  33d2                 XOR EDX,EDX
10003f66  89542424             MOV dword ptr [ESP + 0x24],EDX
10003f6a  803800               CMP byte ptr [EAX],0x0
10003f6d  0f8403010000         JZ 0x10004076
10003f73  8a08                 MOV CL,byte ptr [EAX]
10003f75  80f920               CMP CL,0x20
10003f78  7405                 JZ 0x10003f7f
10003f7a  80f909               CMP CL,0x9
10003f7d  7503                 JNZ 0x10003f82
10003f7f  40                   INC EAX
10003f80  ebf1                 JMP 0x10003f73
10003f82  803800               CMP byte ptr [EAX],0x0
10003f85  0f84eb000000         JZ 0x10004076
10003f8b  85ed                 TEST EBP,EBP
10003f8d  7409                 JZ 0x10003f98
10003f8f  897500               MOV dword ptr [EBP],ESI
10003f92  03eb                 ADD EBP,EBX
10003f94  896c2418             MOV dword ptr [ESP + 0x18],EBP
10003f98  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10003f9c  ff01                 INC dword ptr [ECX]
10003f9e  8a18                 MOV BL,byte ptr [EAX]
10003fa0  33c9                 XOR ECX,ECX
10003fa2  80fb5c               CMP BL,0x5c
10003fa5  bd01000000           MOV EBP,0x1
10003faa  750a                 JNZ 0x10003fb6
10003fac  8a5801               MOV BL,byte ptr [EAX + 0x1]
10003faf  40                   INC EAX
10003fb0  41                   INC ECX
10003fb1  80fb5c               CMP BL,0x5c
10003fb4  74f6                 JZ 0x10003fac
10003fb6  803822               CMP byte ptr [EAX],0x22
10003fb9  7525                 JNZ 0x10003fe0
10003fbb  f6c101               TEST CL,0x1
10003fbe  751e                 JNZ 0x10003fde
10003fc0  85d2                 TEST EDX,EDX
10003fc2  7409                 JZ 0x10003fcd
10003fc4  80780122             CMP byte ptr [EAX + 0x1],0x22
10003fc8  7503                 JNZ 0x10003fcd
10003fca  40                   INC EAX
10003fcb  eb02                 JMP 0x10003fcf
10003fcd  33ed                 XOR EBP,EBP
10003fcf  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10003fd3  33d2                 XOR EDX,EDX
10003fd5  85db                 TEST EBX,EBX
10003fd7  0f94c2               SETZ DL
10003fda  89542424             MOV dword ptr [ESP + 0x24],EDX
10003fde  d1e9                 SHR ECX,0x1
10003fe0  8bd9                 MOV EBX,ECX
10003fe2  49                   DEC ECX
10003fe3  85db                 TEST EBX,EBX
10003fe5  7411                 JZ 0x10003ff8
10003fe7  41                   INC ECX
10003fe8  85f6                 TEST ESI,ESI
10003fea  7404                 JZ 0x10003ff0
10003fec  c6065c               MOV byte ptr [ESI],0x5c
10003fef  46                   INC ESI
10003ff0  8b1f                 MOV EBX,dword ptr [EDI]
10003ff2  43                   INC EBX
10003ff3  49                   DEC ECX
10003ff4  891f                 MOV dword ptr [EDI],EBX
10003ff6  75f0                 JNZ 0x10003fe8
10003ff8  8a08                 MOV CL,byte ptr [EAX]
10003ffa  84c9                 TEST CL,CL
10003ffc  745d                 JZ 0x1000405b
10003ffe  85d2                 TEST EDX,EDX
10004000  750a                 JNZ 0x1000400c
10004002  80f920               CMP CL,0x20
10004005  7454                 JZ 0x1000405b
10004007  80f909               CMP CL,0x9
1000400a  744f                 JZ 0x1000405b
1000400c  85ed                 TEST EBP,EBP
1000400e  7445                 JZ 0x10004055
10004010  85f6                 TEST ESI,ESI
10004012  742a                 JZ 0x1000403e
10004014  8bd9                 MOV EBX,ECX
10004016  81e3ff000000         AND EBX,0xff
1000401c  f68321a0001004       TEST byte ptr [EBX + 0x1000a021],0x4
10004023  7409                 JZ 0x1000402e
10004025  880e                 MOV byte ptr [ESI],CL
10004027  8b0f                 MOV ECX,dword ptr [EDI]
10004029  46                   INC ESI
1000402a  40                   INC EAX
1000402b  41                   INC ECX
1000402c  890f                 MOV dword ptr [EDI],ECX
1000402e  8a08                 MOV CL,byte ptr [EAX]
10004030  880e                 MOV byte ptr [ESI],CL
10004032  8b0f                 MOV ECX,dword ptr [EDI]
10004034  46                   INC ESI
10004035  41                   INC ECX
10004036  890f                 MOV dword ptr [EDI],ECX
10004038  40                   INC EAX
10004039  e960ffffff           JMP 0x10003f9e
1000403e  81e1ff000000         AND ECX,0xff
10004044  f68121a0001004       TEST byte ptr [ECX + 0x1000a021],0x4
1000404b  7406                 JZ 0x10004053
1000404d  8b0f                 MOV ECX,dword ptr [EDI]
1000404f  40                   INC EAX
10004050  41                   INC ECX
10004051  890f                 MOV dword ptr [EDI],ECX
10004053  ff07                 INC dword ptr [EDI]
10004055  40                   INC EAX
10004056  e943ffffff           JMP 0x10003f9e
1000405b  85f6                 TEST ESI,ESI
1000405d  7404                 JZ 0x10004063
1000405f  c60600               MOV byte ptr [ESI],0x0
10004062  46                   INC ESI
10004063  8b0f                 MOV ECX,dword ptr [EDI]
10004065  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10004069  41                   INC ECX
1000406a  bb04000000           MOV EBX,0x4
1000406f  890f                 MOV dword ptr [EDI],ECX
10004071  e9f4feffff           JMP 0x10003f6a
10004076  85ed                 TEST EBP,EBP
10004078  7407                 JZ 0x10004081
1000407a  c7450000000000       MOV dword ptr [EBP],0x0
10004081  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004085  5f                   POP EDI
10004086  5e                   POP ESI
10004087  5d                   POP EBP
10004088  8b08                 MOV ECX,dword ptr [EAX]
1000408a  5b                   POP EBX
1000408b  41                   INC ECX
1000408c  8908                 MOV dword ptr [EAX],ECX
1000408e  c3                   RET
; undefined 1 bytes at 1000408f

; ==== FUNCTION FUN_10004090 entry=10004090 sig=undefined4 __cdecl FUN_10004090(int param_1)
10004090  83ec14               SUB ESP,0x14
10004093  53                   PUSH EBX
10004094  55                   PUSH EBP
10004095  56                   PUSH ESI
10004096  57                   PUSH EDI
10004097  6a19                 PUSH 0x19
10004099  e832f5ffff           CALL 0x100035d0
1000409e  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100040a2  83c404               ADD ESP,0x4
100040a5  50                   PUSH EAX
100040a6  e805020000           CALL 0x100042b0
100040ab  8be8                 MOV EBP,EAX
100040ad  a124a10010           MOV EAX,[0x1000a124]
100040b2  83c404               ADD ESP,0x4
100040b5  3be8                 CMP EBP,EAX
100040b7  896c2428             MOV dword ptr [ESP + 0x28],EBP
100040bb  7514                 JNZ 0x100040d1
100040bd  6a19                 PUSH 0x19
100040bf  e88cf5ffff           CALL 0x10003650
100040c4  83c404               ADD ESP,0x4
100040c7  33c0                 XOR EAX,EAX
100040c9  5f                   POP EDI
100040ca  5e                   POP ESI
100040cb  5d                   POP EBP
100040cc  5b                   POP EBX
100040cd  83c414               ADD ESP,0x14
100040d0  c3                   RET
100040d1  33f6                 XOR ESI,ESI
100040d3  3bee                 CMP EBP,ESI
100040d5  0f84f2000000         JZ 0x100041cd
100040db  33d2                 XOR EDX,EDX
100040dd  b828780010           MOV EAX,0x10007828
100040e2  3928                 CMP dword ptr [EAX],EBP
100040e4  0f8411010000         JZ 0x100041fb
100040ea  83c030               ADD EAX,0x30
100040ed  42                   INC EDX
100040ee  3d18790010           CMP EAX,0x10007918
100040f3  72ed                 JC 0x100040e2
100040f5  8d4c2410             LEA ECX,[ESP + 0x10]
100040f9  51                   PUSH ECX
100040fa  55                   PUSH EBP
100040fb  ff15bcc20010         CALL dword ptr [0x1000c2bc]
10004101  83f801               CMP EAX,0x1
10004104  0f85bb000000         JNZ 0x100041c5
1000410a  b940000000           MOV ECX,0x40
1000410f  33c0                 XOR EAX,EAX
10004111  bf20a00010           MOV EDI,0x1000a020
10004116  f3ab                 STOSD.REP ES:EDI
10004118  aa                   STOSB ES:EDI
10004119  837c241001           CMP dword ptr [ESP + 0x10],0x1
1000411e  7671                 JBE 0x10004191
10004120  8a442416             MOV AL,byte ptr [ESP + 0x16]
10004124  84c0                 TEST AL,AL
10004126  7437                 JZ 0x1000415f
10004128  8d542417             LEA EDX,[ESP + 0x17]
1000412c  8a0a                 MOV CL,byte ptr [EDX]
1000412e  84c9                 TEST CL,CL
10004130  742d                 JZ 0x1000415f
10004132  33c0                 XOR EAX,EAX
10004134  81e1ff000000         AND ECX,0xff
1000413a  8a42ff               MOV AL,byte ptr [EDX + -0x1]
1000413d  3bc1                 CMP EAX,ECX
1000413f  7714                 JA 0x10004155
10004141  8a9821a00010         MOV BL,byte ptr [EAX + 0x1000a021]
10004147  80cb04               OR BL,0x4
1000414a  889821a00010         MOV byte ptr [EAX + 0x1000a021],BL
10004150  40                   INC EAX
10004151  3bc1                 CMP EAX,ECX
10004153  76ec                 JBE 0x10004141
10004155  8a4201               MOV AL,byte ptr [EDX + 0x1]
10004158  83c202               ADD EDX,0x2
1000415b  84c0                 TEST AL,AL
1000415d  75cd                 JNZ 0x1000412c
1000415f  b801000000           MOV EAX,0x1
10004164  8a9821a00010         MOV BL,byte ptr [EAX + 0x1000a021]
1000416a  80cb08               OR BL,0x8
1000416d  889821a00010         MOV byte ptr [EAX + 0x1000a021],BL
10004173  40                   INC EAX
10004174  3dff000000           CMP EAX,0xff
10004179  72e9                 JC 0x10004164
1000417b  55                   PUSH EBP
1000417c  892d24a10010         MOV dword ptr [0x1000a124],EBP
10004182  e879010000           CALL 0x10004300
10004187  83c404               ADD ESP,0x4
1000418a  a328a10010           MOV [0x1000a128],EAX
1000418f  eb0c                 JMP 0x1000419d
10004191  893524a10010         MOV dword ptr [0x1000a124],ESI
10004197  893528a10010         MOV dword ptr [0x1000a128],ESI
1000419d  33d2                 XOR EDX,EDX
1000419f  6a19                 PUSH 0x19
100041a1  891530a10010         MOV dword ptr [0x1000a130],EDX
100041a7  891534a10010         MOV dword ptr [0x1000a134],EDX
100041ad  891538a10010         MOV dword ptr [0x1000a138],EDX
100041b3  e898f4ffff           CALL 0x10003650
100041b8  83c404               ADD ESP,0x4
100041bb  33c0                 XOR EAX,EAX
100041bd  5f                   POP EDI
100041be  5e                   POP ESI
100041bf  5d                   POP EBP
100041c0  5b                   POP EBX
100041c1  83c414               ADD ESP,0x14
100041c4  c3                   RET
100041c5  39353ca10010         CMP dword ptr [0x1000a13c],ESI
100041cb  7419                 JZ 0x100041e6
100041cd  e88e010000           CALL 0x10004360
100041d2  6a19                 PUSH 0x19
100041d4  e877f4ffff           CALL 0x10003650
100041d9  83c404               ADD ESP,0x4
100041dc  33c0                 XOR EAX,EAX
100041de  5f                   POP EDI
100041df  5e                   POP ESI
100041e0  5d                   POP EBP
100041e1  5b                   POP EBX
100041e2  83c414               ADD ESP,0x14
100041e5  c3                   RET
100041e6  6a19                 PUSH 0x19
100041e8  e863f4ffff           CALL 0x10003650
100041ed  83c404               ADD ESP,0x4
100041f0  83c8ff               OR EAX,0xffffffff
100041f3  5f                   POP EDI
100041f4  5e                   POP ESI
100041f5  5d                   POP EBP
100041f6  5b                   POP EBX
100041f7  83c414               ADD ESP,0x14
100041fa  c3                   RET
100041fb  b940000000           MOV ECX,0x40
10004200  33c0                 XOR EAX,EAX
10004202  bf20a00010           MOV EDI,0x1000a020
10004207  8d1c52               LEA EBX,[EDX + EDX*0x2]
1000420a  f3ab                 STOSD.REP ES:EDI
1000420c  aa                   STOSB ES:EDI
1000420d  33ff                 XOR EDI,EDI
1000420f  c1e304               SHL EBX,0x4
10004212  8dab38780010         LEA EBP,[EBX + 0x10007838]
10004218  8a4500               MOV AL,byte ptr [EBP]
1000421b  8bf5                 MOV ESI,EBP
1000421d  84c0                 TEST AL,AL
1000421f  7430                 JZ 0x10004251
10004221  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10004224  84c9                 TEST CL,CL
10004226  7429                 JZ 0x10004251
10004228  33c0                 XOR EAX,EAX
1000422a  81e1ff000000         AND ECX,0xff
10004230  8a06                 MOV AL,byte ptr [ESI]
10004232  3bc1                 CMP EAX,ECX
10004234  7711                 JA 0x10004247
10004236  8a9720780010         MOV DL,byte ptr [EDI + 0x10007820]
1000423c  089021a00010         OR byte ptr [EAX + 0x1000a021],DL
10004242  40                   INC EAX
10004243  3bc1                 CMP EAX,ECX
10004245  76f5                 JBE 0x1000423c
10004247  8a4602               MOV AL,byte ptr [ESI + 0x2]
1000424a  83c602               ADD ESI,0x2
1000424d  84c0                 TEST AL,AL
1000424f  75d0                 JNZ 0x10004221
10004251  47                   INC EDI
10004252  83c508               ADD EBP,0x8
10004255  83ff04               CMP EDI,0x4
10004258  72be                 JC 0x10004218
1000425a  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000425e  50                   PUSH EAX
1000425f  a324a10010           MOV [0x1000a124],EAX
10004264  e897000000           CALL 0x10004300
10004269  8b8b2c780010         MOV ECX,dword ptr [EBX + 0x1000782c]
1000426f  8b9330780010         MOV EDX,dword ptr [EBX + 0x10007830]
10004275  a328a10010           MOV [0x1000a128],EAX
1000427a  8d832c780010         LEA EAX,[EBX + 0x1000782c]
10004280  83c404               ADD ESP,0x4
10004283  890d30a10010         MOV dword ptr [0x1000a130],ECX
10004289  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000428c  891534a10010         MOV dword ptr [0x1000a134],EDX
10004292  6a19                 PUSH 0x19
10004294  a338a10010           MOV [0x1000a138],EAX
10004299  e8b2f3ffff           CALL 0x10003650
1000429e  83c404               ADD ESP,0x4
100042a1  33c0                 XOR EAX,EAX
100042a3  5f                   POP EDI
100042a4  5e                   POP ESI
100042a5  5d                   POP EBP
100042a6  5b                   POP EBX
100042a7  83c414               ADD ESP,0x14
100042aa  c3                   RET
; undefined 5 bytes at 100042ab

; ==== FUNCTION FUN_100042b0 entry=100042b0 sig=int __cdecl FUN_100042b0(int param_1)
100042b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100042b4  c7053ca1001000000000 MOV dword ptr [0x1000a13c],0x0
100042be  83f8fe               CMP EAX,-0x2
100042c1  7510                 JNZ 0x100042d3
100042c3  c7053ca1001001000000 MOV dword ptr [0x1000a13c],0x1
100042cd  ff2578c20010         JMP dword ptr [0x1000c278]
100042d3  83f8fd               CMP EAX,-0x3
100042d6  7510                 JNZ 0x100042e8
100042d8  c7053ca1001001000000 MOV dword ptr [0x1000a13c],0x1
100042e2  ff25b8c20010         JMP dword ptr [0x1000c2b8]
100042e8  83f8fc               CMP EAX,-0x4
100042eb  750f                 JNZ 0x100042fc
100042ed  a170a10010           MOV EAX,[0x1000a170]
100042f2  c7053ca1001001000000 MOV dword ptr [0x1000a13c],0x1
100042fc  c3                   RET
; undefined 3 bytes at 100042fd

; ==== FUNCTION FUN_10004300 entry=10004300 sig=undefined4 __cdecl FUN_10004300(undefined4 param_1)
10004300  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004304  055cfcffff           ADD EAX,0xfffffc5c
10004309  83f812               CMP EAX,0x12
1000430c  7727                 JA 0x10004335
1000430e  33c9                 XOR ECX,ECX
10004310  8a884c430010         MOV CL,byte ptr [EAX + 0x1000434c]
switchD_10004316::switchD:
10004316  ff248d38430010       JMP dword ptr [ECX*0x4 + 0x10004338]
switchD_10004316::caseD_3a4:
1000431d  b811040000           MOV EAX,0x411
10004322  c3                   RET
switchD_10004316::caseD_3a8:
10004323  b804080000           MOV EAX,0x804
10004328  c3                   RET
switchD_10004316::caseD_3b5:
10004329  b812040000           MOV EAX,0x412
1000432e  c3                   RET
switchD_10004316::caseD_3b6:
1000432f  b804040000           MOV EAX,0x404
10004334  c3                   RET
switchD_10004316::caseD_3a5:
10004335  33c0                 XOR EAX,EAX
10004337  c3                   RET
switchD_10004316::switchdataD_10004338:
10004338  addr 1000431d
1000433c  addr 10004323
10004340  addr 10004329
10004344  addr 1000432f
10004348  addr 10004335
switchD_10004316::switchdataD_1000434c:
1000434c  db 0h
1000434d  db 4h
1000434e  db 4h
1000434f  db 4h
10004350  db 1h
10004351  db 4h
10004352  db 4h
10004353  db 4h
10004354  db 4h
10004355  db 4h
10004356  db 4h
10004357  db 4h
10004358  db 4h
10004359  db 4h
1000435a  db 4h
1000435b  db 4h
1000435c  db 4h
1000435d  db 2h
1000435e  db 3h
; undefined 1 bytes at 1000435f

; ==== FUNCTION FUN_10004360 entry=10004360 sig=undefined __stdcall FUN_10004360(void)
10004360  57                   PUSH EDI
10004361  b940000000           MOV ECX,0x40
10004366  33c0                 XOR EAX,EAX
10004368  bf20a00010           MOV EDI,0x1000a020
1000436d  f3ab                 STOSD.REP ES:EDI
1000436f  aa                   STOSB ES:EDI
10004370  33c0                 XOR EAX,EAX
10004372  5f                   POP EDI
10004373  a324a10010           MOV [0x1000a124],EAX
10004378  a328a10010           MOV [0x1000a128],EAX
1000437d  a330a10010           MOV [0x1000a130],EAX
10004382  a334a10010           MOV [0x1000a134],EAX
10004387  a338a10010           MOV [0x1000a138],EAX
1000438c  c3                   RET
; undefined 3 bytes at 1000438d

; ==== FUNCTION FUN_10004390 entry=10004390 sig=undefined __stdcall FUN_10004390(void)
10004390  6afd                 PUSH -0x3
10004392  e8f9fcffff           CALL 0x10004090
10004397  83c404               ADD ESP,0x4
1000439a  c3                   RET
; undefined 5 bytes at 1000439b

; ==== FUNCTION FUN_100043a0 entry=100043a0 sig=LPSTR __stdcall FUN_100043a0(void)
100043a0  a144a10010           MOV EAX,[0x1000a144]
100043a5  53                   PUSH EBX
100043a6  55                   PUSH EBP
100043a7  8b2d6cc20010         MOV EBP,dword ptr [0x1000c26c]
100043ad  56                   PUSH ESI
100043ae  33f6                 XOR ESI,ESI
100043b0  33db                 XOR EBX,EBX
100043b2  57                   PUSH EDI
100043b3  8b3d68c20010         MOV EDI,dword ptr [0x1000c268]
100043b9  85c0                 TEST EAX,EAX
100043bb  7525                 JNZ 0x100043e2
100043bd  ffd7                 CALL EDI
100043bf  8bf0                 MOV ESI,EAX
100043c1  85f6                 TEST ESI,ESI
100043c3  7407                 JZ 0x100043cc
100043c5  b801000000           MOV EAX,0x1
100043ca  eb11                 JMP 0x100043dd
100043cc  ffd5                 CALL EBP
100043ce  8bd8                 MOV EBX,EAX
100043d0  85db                 TEST EBX,EBX
100043d2  0f8417010000         JZ 0x100044ef
100043d8  b802000000           MOV EAX,0x2
100043dd  a344a10010           MOV [0x1000a144],EAX
100043e2  83f801               CMP EAX,0x1
100043e5  0f8597000000         JNZ 0x10004482
100043eb  85f6                 TEST ESI,ESI
100043ed  750c                 JNZ 0x100043fb
100043ef  ffd7                 CALL EDI
100043f1  8bf0                 MOV ESI,EAX
100043f3  85f6                 TEST ESI,ESI
100043f5  0f84f4000000         JZ 0x100044ef
100043fb  66833e00             CMP word ptr [ESI],0x0
100043ff  8bc6                 MOV EAX,ESI
10004401  7412                 JZ 0x10004415
10004403  83c002               ADD EAX,0x2
10004406  66833800             CMP word ptr [EAX],0x0
1000440a  75f7                 JNZ 0x10004403
1000440c  83c002               ADD EAX,0x2
1000440f  66833800             CMP word ptr [EAX],0x0
10004413  75ee                 JNZ 0x10004403
10004415  2bc6                 SUB EAX,ESI
10004417  6a00                 PUSH 0x0
10004419  d1f8                 SAR EAX,0x1
1000441b  40                   INC EAX
1000441c  6a00                 PUSH 0x0
1000441e  8be8                 MOV EBP,EAX
10004420  6a00                 PUSH 0x0
10004422  6a00                 PUSH 0x0
10004424  55                   PUSH EBP
10004425  56                   PUSH ESI
10004426  6a00                 PUSH 0x0
10004428  6a00                 PUSH 0x0
1000442a  ff1564c20010         CALL dword ptr [0x1000c264]
10004430  8bf8                 MOV EDI,EAX
10004432  85ff                 TEST EDI,EDI
10004434  743e                 JZ 0x10004474
10004436  57                   PUSH EDI
10004437  e814f0ffff           CALL 0x10003450
1000443c  8bd8                 MOV EBX,EAX
1000443e  83c404               ADD ESP,0x4
10004441  85db                 TEST EBX,EBX
10004443  742f                 JZ 0x10004474
10004445  6a00                 PUSH 0x0
10004447  6a00                 PUSH 0x0
10004449  57                   PUSH EDI
1000444a  53                   PUSH EBX
1000444b  55                   PUSH EBP
1000444c  56                   PUSH ESI
1000444d  6a00                 PUSH 0x0
1000444f  6a00                 PUSH 0x0
10004451  ff1564c20010         CALL dword ptr [0x1000c264]
10004457  85c0                 TEST EAX,EAX
10004459  750b                 JNZ 0x10004466
1000445b  53                   PUSH EBX
1000445c  e87fefffff           CALL 0x100033e0
10004461  83c404               ADD ESP,0x4
10004464  33db                 XOR EBX,EBX
10004466  56                   PUSH ESI
10004467  ff1570c20010         CALL dword ptr [0x1000c270]
1000446d  8bc3                 MOV EAX,EBX
1000446f  5f                   POP EDI
10004470  5e                   POP ESI
10004471  5d                   POP EBP
10004472  5b                   POP EBX
10004473  c3                   RET
10004474  56                   PUSH ESI
10004475  ff1570c20010         CALL dword ptr [0x1000c270]
1000447b  33c0                 XOR EAX,EAX
1000447d  5f                   POP EDI
1000447e  5e                   POP ESI
1000447f  5d                   POP EBP
10004480  5b                   POP EBX
10004481  c3                   RET
10004482  83f802               CMP EAX,0x2
10004485  7568                 JNZ 0x100044ef
10004487  85db                 TEST EBX,EBX
10004489  7508                 JNZ 0x10004493
1000448b  ffd5                 CALL EBP
1000448d  8bd8                 MOV EBX,EAX
1000448f  85db                 TEST EBX,EBX
10004491  745c                 JZ 0x100044ef
10004493  8a0b                 MOV CL,byte ptr [EBX]
10004495  8bc3                 MOV EAX,EBX
10004497  84c9                 TEST CL,CL
10004499  7410                 JZ 0x100044ab
1000449b  8a4801               MOV CL,byte ptr [EAX + 0x1]
1000449e  40                   INC EAX
1000449f  84c9                 TEST CL,CL
100044a1  75f8                 JNZ 0x1000449b
100044a3  8a4801               MOV CL,byte ptr [EAX + 0x1]
100044a6  40                   INC EAX
100044a7  84c9                 TEST CL,CL
100044a9  75f0                 JNZ 0x1000449b
100044ab  2bc3                 SUB EAX,EBX
100044ad  40                   INC EAX
100044ae  8bf0                 MOV ESI,EAX
100044b0  56                   PUSH ESI
100044b1  e89aefffff           CALL 0x10003450
100044b6  8be8                 MOV EBP,EAX
100044b8  83c404               ADD ESP,0x4
100044bb  85ed                 TEST EBP,EBP
100044bd  750e                 JNZ 0x100044cd
100044bf  53                   PUSH EBX
100044c0  ff1574c20010         CALL dword ptr [0x1000c274]
100044c6  33c0                 XOR EAX,EAX
100044c8  5f                   POP EDI
100044c9  5e                   POP ESI
100044ca  5d                   POP EBP
100044cb  5b                   POP EBX
100044cc  c3                   RET
100044cd  8bce                 MOV ECX,ESI
100044cf  8bf3                 MOV ESI,EBX
100044d1  8bc1                 MOV EAX,ECX
100044d3  8bfd                 MOV EDI,EBP
100044d5  c1e902               SHR ECX,0x2
100044d8  f3a5                 MOVSD.REP ES:EDI,ESI
100044da  8bc8                 MOV ECX,EAX
100044dc  53                   PUSH EBX
100044dd  83e103               AND ECX,0x3
100044e0  f3a4                 MOVSB.REP ES:EDI,ESI
100044e2  ff1574c20010         CALL dword ptr [0x1000c274]
100044e8  8bc5                 MOV EAX,EBP
100044ea  5f                   POP EDI
100044eb  5e                   POP ESI
100044ec  5d                   POP EBP
100044ed  5b                   POP EBX
100044ee  c3                   RET
100044ef  5f                   POP EDI
100044f0  5e                   POP ESI
100044f1  5d                   POP EBP
100044f2  33c0                 XOR EAX,EAX
100044f4  5b                   POP EBX
100044f5  c3                   RET
; undefined 10 bytes at 100044f6

; ==== FUNCTION FUN_10004500 entry=10004500 sig=undefined4 __stdcall FUN_10004500(void)
10004500  6a00                 PUSH 0x0
10004502  6800100000           PUSH 0x1000
10004507  6a00                 PUSH 0x0
10004509  ff155cc20010         CALL dword ptr [0x1000c25c]
1000450f  85c0                 TEST EAX,EAX
10004511  a3a4b10010           MOV [0x1000b1a4],EAX
10004516  7501                 JNZ 0x10004519
10004518  c3                   RET
10004519  e892020000           CALL 0x100047b0
1000451e  85c0                 TEST EAX,EAX
10004520  750f                 JNZ 0x10004531
10004522  a1a4b10010           MOV EAX,[0x1000b1a4]
10004527  50                   PUSH EAX
10004528  ff1560c20010         CALL dword ptr [0x1000c260]
1000452e  33c0                 XOR EAX,EAX
10004530  c3                   RET
10004531  b801000000           MOV EAX,0x1
10004536  c3                   RET
; undefined 9 bytes at 10004537

; ==== FUNCTION FUN_10004540 entry=10004540 sig=undefined __stdcall FUN_10004540(void)
10004540  56                   PUSH ESI
10004541  57                   PUSH EDI
10004542  8b3d58c20010         MOV EDI,dword ptr [0x1000c258]
10004548  beb0790010           MOV ESI,0x100079b0
1000454d  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10004550  85c0                 TEST EAX,EAX
10004552  740a                 JZ 0x1000455e
10004554  6800800000           PUSH 0x8000
10004559  6a00                 PUSH 0x0
1000455b  50                   PUSH EAX
1000455c  ffd7                 CALL EDI
1000455e  8b36                 MOV ESI,dword ptr [ESI]
10004560  81feb0790010         CMP ESI,0x100079b0
10004566  75e5                 JNZ 0x1000454d
10004568  a1a4b10010           MOV EAX,[0x1000b1a4]
1000456d  50                   PUSH EAX
1000456e  ff1560c20010         CALL dword ptr [0x1000c260]
10004574  5f                   POP EDI
10004575  5e                   POP ESI
10004576  c3                   RET
; undefined 9 bytes at 10004577

; ==== FUNCTION FUN_10004580 entry=10004580 sig=undefined __cdecl FUN_10004580(undefined4 param_1)
10004580  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004584  a36c9e0010           MOV [0x10009e6c],EAX
10004589  c3                   RET
; undefined 6 bytes at 1000458a

; ==== FUNCTION FUN_10004590 entry=10004590 sig=undefined __stdcall FUN_10004590(void)
10004590  a1689e0010           MOV EAX,[0x10009e68]
10004595  83f801               CMP EAX,0x1
10004598  740d                 JZ 0x100045a7
1000459a  85c0                 TEST EAX,EAX
1000459c  752e                 JNZ 0x100045cc
1000459e  833d6c9e001001       CMP dword ptr [0x10009e6c],0x1
100045a5  7525                 JNZ 0x100045cc
100045a7  68fc000000           PUSH 0xfc
100045ac  e81f000000           CALL 0x100045d0
100045b1  a148a10010           MOV EAX,[0x1000a148]
100045b6  83c404               ADD ESP,0x4
100045b9  85c0                 TEST EAX,EAX
100045bb  7402                 JZ 0x100045bf
100045bd  ffd0                 CALL EAX
100045bf  68ff000000           PUSH 0xff
100045c4  e807000000           CALL 0x100045d0
100045c9  83c404               ADD ESP,0x4
100045cc  c3                   RET
; undefined 3 bytes at 100045cd

; ==== FUNCTION FUN_100045d0 entry=100045d0 sig=undefined __cdecl FUN_100045d0(undefined * param_1)
100045d0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100045d4  81eca8010000         SUB ESP,0x1a8
100045da  b820790010           MOV EAX,0x10007920
100045df  53                   PUSH EBX
100045e0  55                   PUSH EBP
100045e1  56                   PUSH ESI
100045e2  57                   PUSH EDI
100045e3  33ed                 XOR EBP,EBP
100045e5  3b08                 CMP ECX,dword ptr [EAX]
100045e7  740b                 JZ 0x100045f4
100045e9  83c008               ADD EAX,0x8
100045ec  45                   INC EBP
100045ed  3db0790010           CMP EAX,0x100079b0
100045f2  72f1                 JC 0x100045e5
100045f4  3b0ced20790010       CMP ECX,dword ptr [EBP*0x8 + 0x10007920]
100045fb  0f859a010000         JNZ 0x1000479b
10004601  a1689e0010           MOV EAX,[0x10009e68]
10004606  83f801               CMP EAX,0x1
10004609  0f844e010000         JZ 0x1000475d
1000460f  85c0                 TEST EAX,EAX
10004611  750d                 JNZ 0x10004620
10004613  833d6c9e001001       CMP dword ptr [0x10009e6c],0x1
1000461a  0f843d010000         JZ 0x1000475d
10004620  81f9fc000000         CMP ECX,0xfc
10004626  0f846f010000         JZ 0x1000479b
1000462c  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10004633  6804010000           PUSH 0x104
10004638  50                   PUSH EAX
10004639  6a00                 PUSH 0x0
1000463b  ff1584c20010         CALL dword ptr [0x1000c284]
10004641  85c0                 TEST EAX,EAX
10004643  7516                 JNZ 0x1000465b
10004645  b905000000           MOV ECX,0x5
1000464a  be70690010           MOV ESI,0x10006970
1000464f  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10004656  f3a5                 MOVSD.REP ES:EDI,ESI
10004658  66a5                 MOVSW ES:EDI,ESI
1000465a  a4                   MOVSB ES:EDI,ESI
1000465b  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10004662  83c9ff               OR ECX,0xffffffff
10004665  33c0                 XOR EAX,EAX
10004667  8d9c24b4000000       LEA EBX,[ESP + 0xb4]
1000466e  f2ae                 SCASB.REPNE ES:EDI
10004670  f7d1                 NOT ECX
10004672  83f93c               CMP ECX,0x3c
10004675  762d                 JBE 0x100046a4
10004677  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
1000467e  83c9ff               OR ECX,0xffffffff
10004681  f2ae                 SCASB.REPNE ES:EDI
10004683  f7d1                 NOT ECX
10004685  49                   DEC ECX
10004686  6a03                 PUSH 0x3
10004688  8bd9                 MOV EBX,ECX
1000468a  8d8c24b8000000       LEA ECX,[ESP + 0xb8]
10004691  83e93b               SUB ECX,0x3b
10004694  686c690010           PUSH 0x1000696c
10004699  03d9                 ADD EBX,ECX
1000469b  53                   PUSH EBX
1000469c  e84f0a0000           CALL 0x100050f0
100046a1  83c40c               ADD ESP,0xc
100046a4  b906000000           MOV ECX,0x6
100046a9  be50690010           MOV ESI,0x10006950
100046ae  8d7c2414             LEA EDI,[ESP + 0x14]
100046b2  33c0                 XOR EAX,EAX
100046b4  f3a5                 MOVSD.REP ES:EDI,ESI
100046b6  66a5                 MOVSW ES:EDI,ESI
100046b8  83c9ff               OR ECX,0xffffffff
100046bb  8bfb                 MOV EDI,EBX
100046bd  f2ae                 SCASB.REPNE ES:EDI
100046bf  f7d1                 NOT ECX
100046c1  2bf9                 SUB EDI,ECX
100046c3  8d542414             LEA EDX,[ESP + 0x14]
100046c7  8bd9                 MOV EBX,ECX
100046c9  8bf7                 MOV ESI,EDI
100046cb  83c9ff               OR ECX,0xffffffff
100046ce  8bfa                 MOV EDI,EDX
100046d0  f2ae                 SCASB.REPNE ES:EDI
100046d2  8bcb                 MOV ECX,EBX
100046d4  4f                   DEC EDI
100046d5  c1e902               SHR ECX,0x2
100046d8  f3a5                 MOVSD.REP ES:EDI,ESI
100046da  8bcb                 MOV ECX,EBX
100046dc  8d542414             LEA EDX,[ESP + 0x14]
100046e0  83e103               AND ECX,0x3
100046e3  6810200100           PUSH 0x12010
100046e8  f3a4                 MOVSB.REP ES:EDI,ESI
100046ea  bf4c690010           MOV EDI,0x1000694c
100046ef  83c9ff               OR ECX,0xffffffff
100046f2  f2ae                 SCASB.REPNE ES:EDI
100046f4  f7d1                 NOT ECX
100046f6  2bf9                 SUB EDI,ECX
100046f8  6824690010           PUSH 0x10006924
100046fd  8bf7                 MOV ESI,EDI
100046ff  8bd9                 MOV EBX,ECX
10004701  8bfa                 MOV EDI,EDX
10004703  83c9ff               OR ECX,0xffffffff
10004706  f2ae                 SCASB.REPNE ES:EDI
10004708  8bcb                 MOV ECX,EBX
1000470a  4f                   DEC EDI
1000470b  c1e902               SHR ECX,0x2
1000470e  f3a5                 MOVSD.REP ES:EDI,ESI
10004710  8bcb                 MOV ECX,EBX
10004712  8d54241c             LEA EDX,[ESP + 0x1c]
10004716  83e103               AND ECX,0x3
10004719  f3a4                 MOVSB.REP ES:EDI,ESI
1000471b  8b3ced24790010       MOV EDI,dword ptr [EBP*0x8 + 0x10007924]
10004722  83c9ff               OR ECX,0xffffffff
10004725  f2ae                 SCASB.REPNE ES:EDI
10004727  f7d1                 NOT ECX
10004729  2bf9                 SUB EDI,ECX
1000472b  8bf7                 MOV ESI,EDI
1000472d  8bd9                 MOV EBX,ECX
1000472f  8bfa                 MOV EDI,EDX
10004731  83c9ff               OR ECX,0xffffffff
10004734  f2ae                 SCASB.REPNE ES:EDI
10004736  8bcb                 MOV ECX,EBX
10004738  4f                   DEC EDI
10004739  c1e902               SHR ECX,0x2
1000473c  f3a5                 MOVSD.REP ES:EDI,ESI
1000473e  8bcb                 MOV ECX,EBX
10004740  8d44241c             LEA EAX,[ESP + 0x1c]
10004744  83e103               AND ECX,0x3
10004747  50                   PUSH EAX
10004748  f3a4                 MOVSB.REP ES:EDI,ESI
1000474a  e811090000           CALL 0x10005060
1000474f  83c40c               ADD ESP,0xc
10004752  5f                   POP EDI
10004753  5e                   POP ESI
10004754  5d                   POP EBP
10004755  5b                   POP EBX
10004756  81c4a8010000         ADD ESP,0x1a8
1000475c  c3                   RET
1000475d  a1c0b10010           MOV EAX,[0x1000b1c0]
10004762  85c0                 TEST EAX,EAX
10004764  7408                 JZ 0x1000476e
10004766  8b7048               MOV ESI,dword ptr [EAX + 0x48]
10004769  83feff               CMP ESI,-0x1
1000476c  750a                 JNZ 0x10004778
1000476e  6af4                 PUSH -0xc
10004770  ff1504c30010         CALL dword ptr [0x1000c304]
10004776  8bf0                 MOV ESI,EAX
10004778  8b14ed24790010       MOV EDX,dword ptr [EBP*0x8 + 0x10007924]
1000477f  8d4c2410             LEA ECX,[ESP + 0x10]
10004783  6a00                 PUSH 0x0
10004785  51                   PUSH ECX
10004786  8bfa                 MOV EDI,EDX
10004788  83c9ff               OR ECX,0xffffffff
1000478b  33c0                 XOR EAX,EAX
1000478d  f2ae                 SCASB.REPNE ES:EDI
1000478f  f7d1                 NOT ECX
10004791  49                   DEC ECX
10004792  51                   PUSH ECX
10004793  52                   PUSH EDX
10004794  56                   PUSH ESI
10004795  ff1554c20010         CALL dword ptr [0x1000c254]
1000479b  5f                   POP EDI
1000479c  5e                   POP ESI
1000479d  5d                   POP EBP
1000479e  5b                   POP EBX
1000479f  81c4a8010000         ADD ESP,0x1a8
100047a5  c3                   RET
; undefined 10 bytes at 100047a6

; ==== FUNCTION FUN_100047b0 entry=100047b0 sig=undefined * * __stdcall FUN_100047b0(void)
100047b0  a1c0790010           MOV EAX,[0x100079c0]
100047b5  55                   PUSH EBP
100047b6  56                   PUSH ESI
100047b7  83f8ff               CMP EAX,-0x1
100047ba  57                   PUSH EDI
100047bb  7507                 JNZ 0x100047c4
100047bd  bdb0790010           MOV EBP,0x100079b0
100047c2  eb1d                 JMP 0x100047e1
100047c4  a1a4b10010           MOV EAX,[0x1000b1a4]
100047c9  6820200000           PUSH 0x2020
100047ce  6a00                 PUSH 0x0
100047d0  50                   PUSH EAX
100047d1  ff15d0c20010         CALL dword ptr [0x1000c2d0]
100047d7  8be8                 MOV EBP,EAX
100047d9  85ed                 TEST EBP,EBP
100047db  0f842b010000         JZ 0x1000490c
100047e1  8b3d7cc20010         MOV EDI,dword ptr [0x1000c27c]
100047e7  6a04                 PUSH 0x4
100047e9  6800200000           PUSH 0x2000
100047ee  6800004000           PUSH 0x400000
100047f3  6a00                 PUSH 0x0
100047f5  ffd7                 CALL EDI
100047f7  8bf0                 MOV ESI,EAX
100047f9  85f6                 TEST ESI,ESI
100047fb  0f84f4000000         JZ 0x100048f5
10004801  6a04                 PUSH 0x4
10004803  6800100000           PUSH 0x1000
10004808  6800000100           PUSH 0x10000
1000480d  56                   PUSH ESI
1000480e  ffd7                 CALL EDI
10004810  85c0                 TEST EAX,EAX
10004812  0f84cf000000         JZ 0x100048e7
10004818  81fdb0790010         CMP EBP,0x100079b0
1000481e  7528                 JNZ 0x10004848
10004820  a1b0790010           MOV EAX,[0x100079b0]
10004825  85c0                 TEST EAX,EAX
10004827  750a                 JNZ 0x10004833
10004829  c705b0790010b0790010 MOV dword ptr [0x100079b0],0x100079b0
10004833  a1b4790010           MOV EAX,[0x100079b4]
10004838  85c0                 TEST EAX,EAX
1000483a  7527                 JNZ 0x10004863
1000483c  c705b4790010b0790010 MOV dword ptr [0x100079b4],0x100079b0
10004846  eb1b                 JMP 0x10004863
10004848  c74500b0790010       MOV dword ptr [EBP],0x100079b0
1000484f  8b0db4790010         MOV ECX,dword ptr [0x100079b4]
10004855  894d04               MOV dword ptr [EBP + 0x4],ECX
10004858  892db4790010         MOV dword ptr [0x100079b4],EBP
1000485e  8b5504               MOV EDX,dword ptr [EBP + 0x4]
10004861  892a                 MOV dword ptr [EDX],EBP
10004863  8d8600004000         LEA EAX,[ESI + 0x400000]
10004869  8d4d18               LEA ECX,[EBP + 0x18]
1000486c  8d9598000000         LEA EDX,[EBP + 0x98]
10004872  894514               MOV dword ptr [EBP + 0x14],EAX
10004875  897510               MOV dword ptr [EBP + 0x10],ESI
10004878  894d08               MOV dword ptr [EBP + 0x8],ECX
1000487b  89550c               MOV dword ptr [EBP + 0xc],EDX
1000487e  33c0                 XOR EAX,EAX
10004880  bff1000000           MOV EDI,0xf1
10004885  33d2                 XOR EDX,EDX
10004887  83f810               CMP EAX,0x10
1000488a  0f9dc2               SETGE DL
1000488d  4a                   DEC EDX
1000488e  83c108               ADD ECX,0x8
10004891  23d7                 AND EDX,EDI
10004893  4a                   DEC EDX
10004894  40                   INC EAX
10004895  8951f8               MOV dword ptr [ECX + -0x8],EDX
10004898  8979fc               MOV dword ptr [ECX + -0x4],EDI
1000489b  3d00040000           CMP EAX,0x400
100048a0  7ce3                 JL 0x10004885
100048a2  b900400000           MOV ECX,0x4000
100048a7  33c0                 XOR EAX,EAX
100048a9  8bfe                 MOV EDI,ESI
100048ab  f3ab                 STOSD.REP ES:EDI
100048ad  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100048b0  0500000100           ADD EAX,0x10000
100048b5  3bf0                 CMP ESI,EAX
100048b7  7328                 JNC 0x100048e1
100048b9  b9f0000000           MOV ECX,0xf0
100048be  b0ff                 MOV AL,0xff
100048c0  8d5608               LEA EDX,[ESI + 0x8]
100048c3  894e04               MOV dword ptr [ESI + 0x4],ECX
100048c6  8916                 MOV dword ptr [ESI],EDX
100048c8  8886f8000000         MOV byte ptr [ESI + 0xf8],AL
100048ce  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100048d1  81c600100000         ADD ESI,0x1000
100048d7  81c200000100         ADD EDX,0x10000
100048dd  3bf2                 CMP ESI,EDX
100048df  72df                 JC 0x100048c0
100048e1  8bc5                 MOV EAX,EBP
100048e3  5f                   POP EDI
100048e4  5e                   POP ESI
100048e5  5d                   POP EBP
100048e6  c3                   RET
100048e7  6800800000           PUSH 0x8000
100048ec  6a00                 PUSH 0x0
100048ee  56                   PUSH ESI
100048ef  ff1558c20010         CALL dword ptr [0x1000c258]
100048f5  81fdb0790010         CMP EBP,0x100079b0
100048fb  740f                 JZ 0x1000490c
100048fd  a1a4b10010           MOV EAX,[0x1000b1a4]
10004902  55                   PUSH EBP
10004903  6a00                 PUSH 0x0
10004905  50                   PUSH EAX
10004906  ff15ccc20010         CALL dword ptr [0x1000c2cc]
1000490c  5f                   POP EDI
1000490d  5e                   POP ESI
1000490e  33c0                 XOR EAX,EAX
10004910  5d                   POP EBP
10004911  c3                   RET
; undefined 14 bytes at 10004912

; ==== FUNCTION FUN_10004920 entry=10004920 sig=undefined __cdecl FUN_10004920(undefined * * param_1)
10004920  56                   PUSH ESI
10004921  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004925  6800800000           PUSH 0x8000
1000492a  6a00                 PUSH 0x0
1000492c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000492f  50                   PUSH EAX
10004930  ff1558c20010         CALL dword ptr [0x1000c258]
10004936  3935d0990010         CMP dword ptr [0x100099d0],ESI
1000493c  7509                 JNZ 0x10004947
1000493e  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004941  890dd0990010         MOV dword ptr [0x100099d0],ECX
10004947  81feb0790010         CMP ESI,0x100079b0
1000494d  7420                 JZ 0x1000496f
1000494f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10004952  8b06                 MOV EAX,dword ptr [ESI]
10004954  56                   PUSH ESI
10004955  6a00                 PUSH 0x0
10004957  8902                 MOV dword ptr [EDX],EAX
10004959  8b0e                 MOV ECX,dword ptr [ESI]
1000495b  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000495e  895104               MOV dword ptr [ECX + 0x4],EDX
10004961  a1a4b10010           MOV EAX,[0x1000b1a4]
10004966  50                   PUSH EAX
10004967  ff15ccc20010         CALL dword ptr [0x1000c2cc]
1000496d  5e                   POP ESI
1000496e  c3                   RET
1000496f  c705c0790010ffffffff MOV dword ptr [0x100079c0],0xffffffff
10004979  5e                   POP ESI
1000497a  c3                   RET
; undefined 5 bytes at 1000497b

; ==== FUNCTION FUN_10004980 entry=10004980 sig=undefined __cdecl FUN_10004980(int param_1)
10004980  53                   PUSH EBX
10004981  55                   PUSH EBP
10004982  56                   PUSH ESI
10004983  57                   PUSH EDI
10004984  8b3db4790010         MOV EDI,dword ptr [0x100079b4]
1000498a  837f10ff             CMP dword ptr [EDI + 0x10],-0x1
1000498e  0f84a0000000         JZ 0x10004a34
10004994  33ed                 XOR EBP,EBP
10004996  8db710200000         LEA ESI,[EDI + 0x2010]
1000499c  bb00f03f00           MOV EBX,0x3ff000
100049a1  813ef0000000         CMP dword ptr [ESI],0xf0
100049a7  7547                 JNZ 0x100049f0
100049a9  8b4710               MOV EAX,dword ptr [EDI + 0x10]
100049ac  6800400000           PUSH 0x4000
100049b1  03c3                 ADD EAX,EBX
100049b3  6800100000           PUSH 0x1000
100049b8  50                   PUSH EAX
100049b9  ff1558c20010         CALL dword ptr [0x1000c258]
100049bf  85c0                 TEST EAX,EAX
100049c1  742d                 JZ 0x100049f0
100049c3  c706ffffffff         MOV dword ptr [ESI],0xffffffff
100049c9  8b154ca10010         MOV EDX,dword ptr [0x1000a14c]
100049cf  4a                   DEC EDX
100049d0  89154ca10010         MOV dword ptr [0x1000a14c],EDX
100049d6  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100049d9  85c0                 TEST EAX,EAX
100049db  7404                 JZ 0x100049e1
100049dd  3bc6                 CMP EAX,ESI
100049df  7603                 JBE 0x100049e4
100049e1  89770c               MOV dword ptr [EDI + 0xc],ESI
100049e4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100049e8  45                   INC EBP
100049e9  48                   DEC EAX
100049ea  89442414             MOV dword ptr [ESP + 0x14],EAX
100049ee  740d                 JZ 0x100049fd
100049f0  81eb00100000         SUB EBX,0x1000
100049f6  83ee08               SUB ESI,0x8
100049f9  85db                 TEST EBX,EBX
100049fb  7da4                 JGE 0x100049a1
100049fd  8bd7                 MOV EDX,EDI
100049ff  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
10004a02  85ed                 TEST EBP,EBP
10004a04  742e                 JZ 0x10004a34
10004a06  837a18ff             CMP dword ptr [EDX + 0x18],-0x1
10004a0a  7528                 JNZ 0x10004a34
10004a0c  b801000000           MOV EAX,0x1
10004a11  8d4a20               LEA ECX,[EDX + 0x20]
10004a14  8339ff               CMP dword ptr [ECX],-0x1
10004a17  750b                 JNZ 0x10004a24
10004a19  40                   INC EAX
10004a1a  83c108               ADD ECX,0x8
10004a1d  3d00040000           CMP EAX,0x400
10004a22  7cf0                 JL 0x10004a14
10004a24  3d00040000           CMP EAX,0x400
10004a29  7509                 JNZ 0x10004a34
10004a2b  52                   PUSH EDX
10004a2c  e8effeffff           CALL 0x10004920
10004a31  83c404               ADD ESP,0x4
10004a34  3b3db4790010         CMP EDI,dword ptr [0x100079b4]
10004a3a  740c                 JZ 0x10004a48
10004a3c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004a40  85c0                 TEST EAX,EAX
10004a42  0f8f42ffffff         JG 0x1000498a
10004a48  5f                   POP EDI
10004a49  5e                   POP ESI
10004a4a  5d                   POP EBP
10004a4b  5b                   POP EBX
10004a4c  c3                   RET
; undefined 3 bytes at 10004a4d

; ==== FUNCTION FUN_10004a50 entry=10004a50 sig=int __cdecl FUN_10004a50(undefined * param_1, undefined4 * param_2, uint * param_3)
10004a50  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004a54  b8b0790010           MOV EAX,0x100079b0
10004a59  3b4810               CMP ECX,dword ptr [EAX + 0x10]
10004a5c  7605                 JBE 0x10004a63
10004a5e  3b4814               CMP ECX,dword ptr [EAX + 0x14]
10004a61  720b                 JC 0x10004a6e
10004a63  8b00                 MOV EAX,dword ptr [EAX]
10004a65  3db0790010           CMP EAX,0x100079b0
10004a6a  743a                 JZ 0x10004aa6
10004a6c  ebeb                 JMP 0x10004a59
10004a6e  f6c10f               TEST CL,0xf
10004a71  7533                 JNZ 0x10004aa6
10004a73  8bd1                 MOV EDX,ECX
10004a75  81e2ff0f0000         AND EDX,0xfff
10004a7b  81fa00010000         CMP EDX,0x100
10004a81  7223                 JC 0x10004aa6
10004a83  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10004a87  8902                 MOV dword ptr [EDX],EAX
10004a89  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10004a8d  8bc1                 MOV EAX,ECX
10004a8f  2500f0ffff           AND EAX,0xfffff000
10004a94  2bc8                 SUB ECX,EAX
10004a96  8902                 MOV dword ptr [EDX],EAX
10004a98  81e900010000         SUB ECX,0x100
10004a9e  c1f904               SAR ECX,0x4
10004aa1  8d440108             LEA EAX,[ECX + EAX*0x1 + 0x8]
10004aa5  c3                   RET
10004aa6  33c0                 XOR EAX,EAX
10004aa8  c3                   RET
; undefined 7 bytes at 10004aa9

; ==== FUNCTION FUN_10004ab0 entry=10004ab0 sig=undefined __cdecl FUN_10004ab0(int param_1, int param_2, byte * param_3)
10004ab0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004ab4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004ab8  56                   PUSH ESI
10004ab9  33d2                 XOR EDX,EDX
10004abb  2b4810               SUB ECX,dword ptr [EAX + 0x10]
10004abe  c1f90c               SAR ECX,0xc
10004ac1  8b74c818             MOV ESI,dword ptr [EAX + ECX*0x8 + 0x18]
10004ac5  8d44c818             LEA EAX,[EAX + ECX*0x8 + 0x18]
10004ac9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004acd  8a11                 MOV DL,byte ptr [ECX]
10004acf  03f2                 ADD ESI,EDX
10004ad1  8930                 MOV dword ptr [EAX],ESI
10004ad3  c60100               MOV byte ptr [ECX],0x0
10004ad6  8b08                 MOV ECX,dword ptr [EAX]
10004ad8  c74004f1000000       MOV dword ptr [EAX + 0x4],0xf1
10004adf  81f9f0000000         CMP ECX,0xf0
10004ae5  751a                 JNZ 0x10004b01
10004ae7  a14ca10010           MOV EAX,[0x1000a14c]
10004aec  40                   INC EAX
10004aed  83f820               CMP EAX,0x20
10004af0  a34ca10010           MOV [0x1000a14c],EAX
10004af5  750a                 JNZ 0x10004b01
10004af7  6a10                 PUSH 0x10
10004af9  e882feffff           CALL 0x10004980
10004afe  83c404               ADD ESP,0x4
10004b01  5e                   POP ESI
10004b02  c3                   RET
; undefined 13 bytes at 10004b03

; ==== FUNCTION FUN_10004b10 entry=10004b10 sig=int * __cdecl FUN_10004b10(uint param_1)
10004b10  51                   PUSH ECX
10004b11  8b0dd0990010         MOV ECX,dword ptr [0x100099d0]
10004b17  53                   PUSH EBX
10004b18  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10004b1c  55                   PUSH EBP
10004b1d  56                   PUSH ESI
10004b1e  57                   PUSH EDI
10004b1f  894c2410             MOV dword ptr [ESP + 0x10],ECX
10004b23  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10004b26  83f8ff               CMP EAX,-0x1
10004b29  0f8485000000         JZ 0x10004bb4
10004b2f  8b7908               MOV EDI,dword ptr [ECX + 0x8]
10004b32  8da918200000         LEA EBP,[ECX + 0x2018]
10004b38  8bf7                 MOV ESI,EDI
10004b3a  2bf1                 SUB ESI,ECX
10004b3c  83ee18               SUB ESI,0x18
10004b3f  c1fe03               SAR ESI,0x3
10004b42  c1e60c               SHL ESI,0xc
10004b45  03f0                 ADD ESI,EAX
10004b47  3bfd                 CMP EDI,EBP
10004b49  732e                 JNC 0x10004b79
10004b4b  8b07                 MOV EAX,dword ptr [EDI]
10004b4d  3bc3                 CMP EAX,EBX
10004b4f  7c1b                 JL 0x10004b6c
10004b51  395f04               CMP dword ptr [EDI + 0x4],EBX
10004b54  7616                 JBE 0x10004b6c
10004b56  53                   PUSH EBX
10004b57  50                   PUSH EAX
10004b58  56                   PUSH ESI
10004b59  e8f2010000           CALL 0x10004d50
10004b5e  83c40c               ADD ESP,0xc
10004b61  85c0                 TEST EAX,EAX
10004b63  7563                 JNZ 0x10004bc8
10004b65  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004b69  895f04               MOV dword ptr [EDI + 0x4],EBX
10004b6c  83c708               ADD EDI,0x8
10004b6f  81c600100000         ADD ESI,0x1000
10004b75  3bfd                 CMP EDI,EBP
10004b77  72d2                 JC 0x10004b4b
10004b79  8b6908               MOV EBP,dword ptr [ECX + 0x8]
10004b7c  8b7910               MOV EDI,dword ptr [ECX + 0x10]
10004b7f  8d7118               LEA ESI,[ECX + 0x18]
10004b82  3bf5                 CMP ESI,EBP
10004b84  732e                 JNC 0x10004bb4
10004b86  8b06                 MOV EAX,dword ptr [ESI]
10004b88  3bc3                 CMP EAX,EBX
10004b8a  7c1b                 JL 0x10004ba7
10004b8c  395e04               CMP dword ptr [ESI + 0x4],EBX
10004b8f  7616                 JBE 0x10004ba7
10004b91  53                   PUSH EBX
10004b92  50                   PUSH EAX
10004b93  57                   PUSH EDI
10004b94  e8b7010000           CALL 0x10004d50
10004b99  83c40c               ADD ESP,0xc
10004b9c  85c0                 TEST EAX,EAX
10004b9e  7541                 JNZ 0x10004be1
10004ba0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004ba4  895e04               MOV dword ptr [ESI + 0x4],EBX
10004ba7  83c608               ADD ESI,0x8
10004baa  81c700100000         ADD EDI,0x1000
10004bb0  3bf5                 CMP ESI,EBP
10004bb2  72d2                 JC 0x10004b86
10004bb4  8b09                 MOV ECX,dword ptr [ECX]
10004bb6  a1d0990010           MOV EAX,[0x100099d0]
10004bbb  3bc8                 CMP ECX,EAX
10004bbd  894c2410             MOV dword ptr [ESP + 0x10],ECX
10004bc1  7437                 JZ 0x10004bfa
10004bc3  e95bffffff           JMP 0x10004b23
10004bc8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004bcc  890dd0990010         MOV dword ptr [0x100099d0],ECX
10004bd2  8b17                 MOV EDX,dword ptr [EDI]
10004bd4  2bd3                 SUB EDX,EBX
10004bd6  8917                 MOV dword ptr [EDI],EDX
10004bd8  897908               MOV dword ptr [ECX + 0x8],EDI
10004bdb  5f                   POP EDI
10004bdc  5e                   POP ESI
10004bdd  5d                   POP EBP
10004bde  5b                   POP EBX
10004bdf  59                   POP ECX
10004be0  c3                   RET
10004be1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004be5  890dd0990010         MOV dword ptr [0x100099d0],ECX
10004beb  8b16                 MOV EDX,dword ptr [ESI]
10004bed  2bd3                 SUB EDX,EBX
10004bef  8916                 MOV dword ptr [ESI],EDX
10004bf1  897108               MOV dword ptr [ECX + 0x8],ESI
10004bf4  5f                   POP EDI
10004bf5  5e                   POP ESI
10004bf6  5d                   POP EBP
10004bf7  5b                   POP EBX
10004bf8  59                   POP ECX
10004bf9  c3                   RET
10004bfa  bdb0790010           MOV EBP,0x100079b0
10004bff  83c9ff               OR ECX,0xffffffff
10004c02  394d10               CMP dword ptr [EBP + 0x10],ECX
10004c05  7407                 JZ 0x10004c0e
10004c07  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004c0a  85c0                 TEST EAX,EAX
10004c0c  7511                 JNZ 0x10004c1f
10004c0e  8b6d00               MOV EBP,dword ptr [EBP]
10004c11  81fdb0790010         CMP EBP,0x100079b0
10004c17  0f84e0000000         JZ 0x10004cfd
10004c1d  ebe3                 JMP 0x10004c02
10004c1f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004c22  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10004c25  8bf8                 MOV EDI,EAX
10004c27  89442418             MOV dword ptr [ESP + 0x18],EAX
10004c2b  2bfd                 SUB EDI,EBP
10004c2d  8b10                 MOV EDX,dword ptr [EAX]
10004c2f  83ef18               SUB EDI,0x18
10004c32  c1ff03               SAR EDI,0x3
10004c35  c1e70c               SHL EDI,0xc
10004c38  03fe                 ADD EDI,ESI
10004c3a  33f6                 XOR ESI,ESI
10004c3c  3bd1                 CMP EDX,ECX
10004c3e  7510                 JNZ 0x10004c50
10004c40  83fe10               CMP ESI,0x10
10004c43  7d0b                 JGE 0x10004c50
10004c45  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10004c48  83c008               ADD EAX,0x8
10004c4b  46                   INC ESI
10004c4c  3bd1                 CMP EDX,ECX
10004c4e  74f0                 JZ 0x10004c40
10004c50  8bc6                 MOV EAX,ESI
10004c52  6a04                 PUSH 0x4
10004c54  c1e00c               SHL EAX,0xc
10004c57  6800100000           PUSH 0x1000
10004c5c  50                   PUSH EAX
10004c5d  57                   PUSH EDI
10004c5e  89442420             MOV dword ptr [ESP + 0x20],EAX
10004c62  ff157cc20010         CALL dword ptr [0x1000c27c]
10004c68  3bc7                 CMP EAX,EDI
10004c6a  0f85cb000000         JNZ 0x10004d3b
10004c70  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10004c74  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004c78  33c9                 XOR ECX,ECX
10004c7a  85f6                 TEST ESI,ESI
10004c7c  8bca                 MOV ECX,EDX
10004c7e  7e32                 JLE 0x10004cb2
10004c80  8d4704               LEA EAX,[EDI + 0x4]
10004c83  8d5004               LEA EDX,[EAX + 0x4]
10004c86  c700f0000000         MOV dword ptr [EAX],0xf0
10004c8c  8950fc               MOV dword ptr [EAX + -0x4],EDX
10004c8f  c680f4000000ff       MOV byte ptr [EAX + 0xf4],0xff
10004c96  c701f0000000         MOV dword ptr [ECX],0xf0
10004c9c  c74104f1000000       MOV dword ptr [ECX + 0x4],0xf1
10004ca3  0500100000           ADD EAX,0x1000
10004ca8  83c108               ADD ECX,0x8
10004cab  4e                   DEC ESI
10004cac  75d5                 JNZ 0x10004c83
10004cae  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10004cb2  8d8518200000         LEA EAX,[EBP + 0x2018]
10004cb8  892dd0990010         MOV dword ptr [0x100099d0],EBP
10004cbe  3bc8                 CMP ECX,EAX
10004cc0  730e                 JNC 0x10004cd0
10004cc2  8339ff               CMP dword ptr [ECX],-0x1
10004cc5  7407                 JZ 0x10004cce
10004cc7  83c108               ADD ECX,0x8
10004cca  3bc8                 CMP ECX,EAX
10004ccc  72f4                 JC 0x10004cc2
10004cce  3bc8                 CMP ECX,EAX
10004cd0  1bc0                 SBB EAX,EAX
10004cd2  23c1                 AND EAX,ECX
10004cd4  89450c               MOV dword ptr [EBP + 0xc],EAX
10004cd7  885f08               MOV byte ptr [EDI + 0x8],BL
10004cda  895508               MOV dword ptr [EBP + 0x8],EDX
10004cdd  8b0a                 MOV ECX,dword ptr [EDX]
10004cdf  2bcb                 SUB ECX,EBX
10004ce1  890a                 MOV dword ptr [EDX],ECX
10004ce3  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10004ce6  2bc3                 SUB EAX,EBX
10004ce8  8d4c1f08             LEA ECX,[EDI + EBX*0x1 + 0x8]
10004cec  894704               MOV dword ptr [EDI + 0x4],EAX
10004cef  890f                 MOV dword ptr [EDI],ECX
10004cf1  8d8700010000         LEA EAX,[EDI + 0x100]
10004cf7  5f                   POP EDI
10004cf8  5e                   POP ESI
10004cf9  5d                   POP EBP
10004cfa  5b                   POP EBX
10004cfb  59                   POP ECX
10004cfc  c3                   RET
10004cfd  e8aefaffff           CALL 0x100047b0
10004d02  85c0                 TEST EAX,EAX
10004d04  7435                 JZ 0x10004d3b
10004d06  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10004d09  885908               MOV byte ptr [ECX + 0x8],BL
10004d0c  8d541908             LEA EDX,[ECX + EBX*0x1 + 0x8]
10004d10  a3d0990010           MOV [0x100099d0],EAX
10004d15  8911                 MOV dword ptr [ECX],EDX
10004d17  baf0000000           MOV EDX,0xf0
10004d1c  2bd3                 SUB EDX,EBX
10004d1e  81e3ff000000         AND EBX,0xff
10004d24  895104               MOV dword ptr [ECX + 0x4],EDX
10004d27  8b5018               MOV EDX,dword ptr [EAX + 0x18]
10004d2a  2bd3                 SUB EDX,EBX
10004d2c  895018               MOV dword ptr [EAX + 0x18],EDX
10004d2f  8d8100010000         LEA EAX,[ECX + 0x100]
10004d35  5f                   POP EDI
10004d36  5e                   POP ESI
10004d37  5d                   POP EBP
10004d38  5b                   POP EBX
10004d39  59                   POP ECX
10004d3a  c3                   RET
10004d3b  5f                   POP EDI
10004d3c  5e                   POP ESI
10004d3d  5d                   POP EBP
10004d3e  33c0                 XOR EAX,EAX
10004d40  5b                   POP EBX
10004d41  59                   POP ECX
10004d42  c3                   RET
; undefined 13 bytes at 10004d43

; ==== FUNCTION FUN_10004d50 entry=10004d50 sig=int __cdecl FUN_10004d50(int * param_1, uint param_2, uint param_3)
10004d50  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10004d54  53                   PUSH EBX
10004d55  55                   PUSH EBP
10004d56  56                   PUSH ESI
10004d57  57                   PUSH EDI
10004d58  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10004d5c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10004d5f  8b0f                 MOV ECX,dword ptr [EDI]
10004d61  3bc2                 CMP EAX,EDX
10004d63  894c2414             MOV dword ptr [ESP + 0x14],ECX
10004d67  8bf1                 MOV ESI,ECX
10004d69  8d9ff8000000         LEA EBX,[EDI + 0xf8]
10004d6f  723a                 JC 0x10004dab
10004d71  8d0411               LEA EAX,[ECX + EDX*0x1]
10004d74  8811                 MOV byte ptr [ECX],DL
10004d76  3bc3                 CMP EAX,EBX
10004d78  7310                 JNC 0x10004d8a
10004d7a  8b37                 MOV ESI,dword ptr [EDI]
10004d7c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10004d7f  03f2                 ADD ESI,EDX
10004d81  2bc2                 SUB EAX,EDX
10004d83  8937                 MOV dword ptr [EDI],ESI
10004d85  894704               MOV dword ptr [EDI + 0x4],EAX
10004d88  eb0c                 JMP 0x10004d96
10004d8a  8d5708               LEA EDX,[EDI + 0x8]
10004d8d  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
10004d94  8917                 MOV dword ptr [EDI],EDX
10004d96  8d047f               LEA EAX,[EDI + EDI*0x2]
10004d99  8d0480               LEA EAX,[EAX + EAX*0x4]
10004d9c  8bd0                 MOV EDX,EAX
10004d9e  8d4108               LEA EAX,[ECX + 0x8]
10004da1  c1e004               SHL EAX,0x4
10004da4  2bc2                 SUB EAX,EDX
10004da6  5f                   POP EDI
10004da7  5e                   POP ESI
10004da8  5d                   POP EBP
10004da9  5b                   POP EBX
10004daa  c3                   RET
10004dab  03c1                 ADD EAX,ECX
10004dad  803800               CMP byte ptr [EAX],0x0
10004db0  7402                 JZ 0x10004db4
10004db2  8bf0                 MOV ESI,EAX
10004db4  8d0416               LEA EAX,[ESI + EDX*0x1]
10004db7  3bc3                 CMP EAX,EBX
10004db9  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10004dbd  7375                 JNC 0x10004e34
10004dbf  8a06                 MOV AL,byte ptr [ESI]
10004dc1  84c0                 TEST AL,AL
10004dc3  753c                 JNZ 0x10004e01
10004dc5  807e0100             CMP byte ptr [ESI + 0x1],0x0
10004dc9  8d4601               LEA EAX,[ESI + 0x1]
10004dcc  b901000000           MOV ECX,0x1
10004dd1  7507                 JNZ 0x10004dda
10004dd3  40                   INC EAX
10004dd4  41                   INC ECX
10004dd5  803800               CMP byte ptr [EAX],0x0
10004dd8  74f9                 JZ 0x10004dd3
10004dda  3bca                 CMP ECX,EDX
10004ddc  7339                 JNC 0x10004e17
10004dde  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10004de2  3bf5                 CMP ESI,EBP
10004de4  7509                 JNZ 0x10004def
10004de6  894f04               MOV dword ptr [EDI + 0x4],ECX
10004de9  8bf0                 MOV ESI,EAX
10004deb  8bcd                 MOV ECX,EBP
10004ded  eb19                 JMP 0x10004e08
10004def  2bd9                 SUB EBX,ECX
10004df1  3bda                 CMP EBX,EDX
10004df3  0f82c2000000         JC 0x10004ebb
10004df9  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004dfd  8bf0                 MOV ESI,EAX
10004dff  eb07                 JMP 0x10004e08
10004e01  25ff000000           AND EAX,0xff
10004e06  03f0                 ADD ESI,EAX
10004e08  8d2c16               LEA EBP,[ESI + EDX*0x1]
10004e0b  8d87f8000000         LEA EAX,[EDI + 0xf8]
10004e11  3be8                 CMP EBP,EAX
10004e13  72aa                 JC 0x10004dbf
10004e15  eb1d                 JMP 0x10004e34
10004e17  8d0416               LEA EAX,[ESI + EDX*0x1]
10004e1a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
10004e20  3bc3                 CMP EAX,EBX
10004e22  7309                 JNC 0x10004e2d
10004e24  2bca                 SUB ECX,EDX
10004e26  8907                 MOV dword ptr [EDI],EAX
10004e28  894f04               MOV dword ptr [EDI + 0x4],ECX
10004e2b  eb79                 JMP 0x10004ea6
10004e2d  8d4f08               LEA ECX,[EDI + 0x8]
10004e30  890f                 MOV dword ptr [EDI],ECX
10004e32  eb6b                 JMP 0x10004e9f
10004e34  8d6f08               LEA EBP,[EDI + 0x8]
10004e37  8bf5                 MOV ESI,EBP
10004e39  3bf1                 CMP ESI,ECX
10004e3b  737e                 JNC 0x10004ebb
10004e3d  8d0c16               LEA ECX,[ESI + EDX*0x1]
10004e40  8d87f8000000         LEA EAX,[EDI + 0xf8]
10004e46  3bc8                 CMP ECX,EAX
10004e48  7371                 JNC 0x10004ebb
10004e4a  8a06                 MOV AL,byte ptr [ESI]
10004e4c  84c0                 TEST AL,AL
10004e4e  7523                 JNZ 0x10004e73
10004e50  807e0100             CMP byte ptr [ESI + 0x1],0x0
10004e54  8d4601               LEA EAX,[ESI + 0x1]
10004e57  b901000000           MOV ECX,0x1
10004e5c  7507                 JNZ 0x10004e65
10004e5e  40                   INC EAX
10004e5f  41                   INC ECX
10004e60  803800               CMP byte ptr [EAX],0x0
10004e63  74f9                 JZ 0x10004e5e
10004e65  3bca                 CMP ECX,EDX
10004e67  731e                 JNC 0x10004e87
10004e69  2bd9                 SUB EBX,ECX
10004e6b  3bda                 CMP EBX,EDX
10004e6d  724c                 JC 0x10004ebb
10004e6f  8bf0                 MOV ESI,EAX
10004e71  eb07                 JMP 0x10004e7a
10004e73  25ff000000           AND EAX,0xff
10004e78  03f0                 ADD ESI,EAX
10004e7a  3b742414             CMP ESI,dword ptr [ESP + 0x14]
10004e7e  72bd                 JC 0x10004e3d
10004e80  33c0                 XOR EAX,EAX
10004e82  5f                   POP EDI
10004e83  5e                   POP ESI
10004e84  5d                   POP EBP
10004e85  5b                   POP EBX
10004e86  c3                   RET
10004e87  8d0416               LEA EAX,[ESI + EDX*0x1]
10004e8a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
10004e90  3bc3                 CMP EAX,EBX
10004e92  7309                 JNC 0x10004e9d
10004e94  2bca                 SUB ECX,EDX
10004e96  8907                 MOV dword ptr [EDI],EAX
10004e98  894f04               MOV dword ptr [EDI + 0x4],ECX
10004e9b  eb09                 JMP 0x10004ea6
10004e9d  892f                 MOV dword ptr [EDI],EBP
10004e9f  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
10004ea6  8d047f               LEA EAX,[EDI + EDI*0x2]
10004ea9  8816                 MOV byte ptr [ESI],DL
10004eab  8d1480               LEA EDX,[EAX + EAX*0x4]
10004eae  8d4608               LEA EAX,[ESI + 0x8]
10004eb1  c1e004               SHL EAX,0x4
10004eb4  2bc2                 SUB EAX,EDX
10004eb6  5f                   POP EDI
10004eb7  5e                   POP ESI
10004eb8  5d                   POP EBP
10004eb9  5b                   POP EBX
10004eba  c3                   RET
10004ebb  5f                   POP EDI
10004ebc  5e                   POP ESI
10004ebd  5d                   POP EBP
10004ebe  33c0                 XOR EAX,EAX
10004ec0  5b                   POP EBX
10004ec1  c3                   RET
; undefined 14 bytes at 10004ec2

; ==== FUNCTION FUN_10004ed0 entry=10004ed0 sig=undefined __stdcall FUN_10004ed0(void)
10004ed0  a1a0b10010           MOV EAX,[0x1000b1a0]
10004ed5  56                   PUSH ESI
10004ed6  85c0                 TEST EAX,EAX
10004ed8  7507                 JNZ 0x10004ee1
10004eda  b800020000           MOV EAX,0x200
10004edf  eb0a                 JMP 0x10004eeb
10004ee1  83f814               CMP EAX,0x14
10004ee4  7d0a                 JGE 0x10004ef0
10004ee6  b814000000           MOV EAX,0x14
10004eeb  a3a0b10010           MOV [0x1000b1a0],EAX
10004ef0  6a04                 PUSH 0x4
10004ef2  50                   PUSH EAX
10004ef3  e8b8000000           CALL 0x10004fb0
10004ef8  83c408               ADD ESP,0x8
10004efb  a380a10010           MOV [0x1000a180],EAX
10004f00  85c0                 TEST EAX,EAX
10004f02  752e                 JNZ 0x10004f32
10004f04  6a04                 PUSH 0x4
10004f06  6a14                 PUSH 0x14
10004f08  c705a0b1001014000000 MOV dword ptr [0x1000b1a0],0x14
10004f12  e899000000           CALL 0x10004fb0
10004f17  83c408               ADD ESP,0x8
10004f1a  a380a10010           MOV [0x1000a180],EAX
10004f1f  85c0                 TEST EAX,EAX
10004f21  750f                 JNZ 0x10004f32
10004f23  6a1a                 PUSH 0x1a
10004f25  e876e4ffff           CALL 0x100033a0
10004f2a  a180a10010           MOV EAX,[0x1000a180]
10004f2f  83c404               ADD ESP,0x4
10004f32  33d2                 XOR EDX,EDX
10004f34  b9d8990010           MOV ECX,0x100099d8
10004f39  eb05                 JMP 0x10004f40
10004f3b  a180a10010           MOV EAX,[0x1000a180]
10004f40  890c10               MOV dword ptr [EAX + EDX*0x1],ECX
10004f43  83c120               ADD ECX,0x20
10004f46  83c204               ADD EDX,0x4
10004f49  81f9589c0010         CMP ECX,0x10009c58
10004f4f  7cea                 JL 0x10004f3b
10004f51  33c9                 XOR ECX,ECX
10004f53  bae8990010           MOV EDX,0x100099e8
10004f58  8bf1                 MOV ESI,ECX
10004f5a  8bc1                 MOV EAX,ECX
10004f5c  c1fe05               SAR ESI,0x5
10004f5f  83e01f               AND EAX,0x1f
10004f62  8b34b5c0b10010       MOV ESI,dword ptr [ESI*0x4 + 0x1000b1c0]
10004f69  8d04c0               LEA EAX,[EAX + EAX*0x8]
10004f6c  8b0486               MOV EAX,dword ptr [ESI + EAX*0x4]
10004f6f  83f8ff               CMP EAX,-0x1
10004f72  7404                 JZ 0x10004f78
10004f74  85c0                 TEST EAX,EAX
10004f76  7506                 JNZ 0x10004f7e
10004f78  c702ffffffff         MOV dword ptr [EDX],0xffffffff
10004f7e  83c220               ADD EDX,0x20
10004f81  41                   INC ECX
10004f82  81fa489a0010         CMP EDX,0x10009a48
10004f88  7cce                 JL 0x10004f58
10004f8a  5e                   POP ESI
10004f8b  c3                   RET

; ==== FUNCTION FUN_10004f8c entry=10004f8c sig=undefined FUN_10004f8c(void)
10004f8c  90                   NOP
10004f8d  90                   NOP
10004f8e  90                   NOP
10004f8f  90                   NOP
10004f90  e8ab030000           CALL 0x10005340
10004f95  a0089f0010           MOV AL,[0x10009f08]
10004f9a  84c0                 TEST AL,AL
10004f9c  7405                 JZ 0x10004fa3
10004f9e  e94d020000           JMP 0x100051f0
10004fa3  c3                   RET

; ==== FUNCTION FUN_10004fa4 entry=10004fa4 sig=undefined FUN_10004fa4(void)
10004fa4  90                   NOP
10004fa5  90                   NOP
10004fa6  90                   NOP
10004fa7  90                   NOP
10004fa8  90                   NOP
10004fa9  90                   NOP
10004faa  90                   NOP
10004fab  90                   NOP
10004fac  90                   NOP
10004fad  90                   NOP
10004fae  90                   NOP
10004faf  90                   NOP

; ==== FUNCTION FUN_10004fb0 entry=10004fb0 sig=int * __cdecl FUN_10004fb0(int param_1, int param_2)
10004fb0  53                   PUSH EBX
10004fb1  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10004fb5  0faf5c2408           IMUL EBX,dword ptr [ESP + 0x8]
10004fba  55                   PUSH EBP
10004fbb  56                   PUSH ESI
10004fbc  83fbe0               CMP EBX,-0x20
10004fbf  57                   PUSH EDI
10004fc0  7711                 JA 0x10004fd3
10004fc2  85db                 TEST EBX,EBX
10004fc4  7608                 JBE 0x10004fce
10004fc6  83c30f               ADD EBX,0xf
10004fc9  83e3f0               AND EBX,0xfffffff0
10004fcc  eb05                 JMP 0x10004fd3
10004fce  bb10000000           MOV EBX,0x10
10004fd3  8b2dd0c20010         MOV EBP,dword ptr [0x1000c2d0]
10004fd9  33f6                 XOR ESI,ESI
10004fdb  83fbe0               CMP EBX,-0x20
10004fde  7755                 JA 0x10005035
10004fe0  3b1dd4990010         CMP EBX,dword ptr [0x100099d4]
10004fe6  773c                 JA 0x10005024
10004fe8  6a09                 PUSH 0x9
10004fea  e8e1e5ffff           CALL 0x100035d0
10004fef  8bc3                 MOV EAX,EBX
10004ff1  83c404               ADD ESP,0x4
10004ff4  c1e804               SHR EAX,0x4
10004ff7  50                   PUSH EAX
10004ff8  e813fbffff           CALL 0x10004b10
10004ffd  83c404               ADD ESP,0x4
10005000  8bf0                 MOV ESI,EAX
10005002  6a09                 PUSH 0x9
10005004  e847e6ffff           CALL 0x10003650
10005009  83c404               ADD ESP,0x4
1000500c  85f6                 TEST ESI,ESI
1000500e  7418                 JZ 0x10005028
10005010  8bcb                 MOV ECX,EBX
10005012  33c0                 XOR EAX,EAX
10005014  8bd1                 MOV EDX,ECX
10005016  8bfe                 MOV EDI,ESI
10005018  c1e902               SHR ECX,0x2
1000501b  f3ab                 STOSD.REP ES:EDI
1000501d  8bca                 MOV ECX,EDX
1000501f  83e103               AND ECX,0x3
10005022  f3aa                 STOSB.REP ES:EDI
10005024  85f6                 TEST ESI,ESI
10005026  752c                 JNZ 0x10005054
10005028  a1a4b10010           MOV EAX,[0x1000b1a4]
1000502d  53                   PUSH EBX
1000502e  6a08                 PUSH 0x8
10005030  50                   PUSH EAX
10005031  ffd5                 CALL EBP
10005033  8bf0                 MOV ESI,EAX
10005035  85f6                 TEST ESI,ESI
10005037  751b                 JNZ 0x10005054
10005039  a150a10010           MOV EAX,[0x1000a150]
1000503e  85c0                 TEST EAX,EAX
10005040  7412                 JZ 0x10005054
10005042  53                   PUSH EBX
10005043  e818e1ffff           CALL 0x10003160
10005048  83c404               ADD ESP,0x4
1000504b  85c0                 TEST EAX,EAX
1000504d  758a                 JNZ 0x10004fd9
1000504f  5f                   POP EDI
10005050  5e                   POP ESI
10005051  5d                   POP EBP
10005052  5b                   POP EBX
10005053  c3                   RET
10005054  8bc6                 MOV EAX,ESI
10005056  5f                   POP EDI
10005057  5e                   POP ESI
10005058  5d                   POP EBP
10005059  5b                   POP EBX
1000505a  c3                   RET
; undefined 5 bytes at 1000505b

; ==== FUNCTION FUN_10005060 entry=10005060 sig=int __cdecl FUN_10005060(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10005060  a174a10010           MOV EAX,[0x1000a174]
10005065  53                   PUSH EBX
10005066  33db                 XOR EBX,EBX
10005068  56                   PUSH ESI
10005069  85c0                 TEST EAX,EAX
1000506b  57                   PUSH EDI
1000506c  7542                 JNZ 0x100050b0
1000506e  68b8690010           PUSH 0x100069b8
10005073  ff1548c20010         CALL dword ptr [0x1000c248]
10005079  8bf0                 MOV ESI,EAX
1000507b  85f6                 TEST ESI,ESI
1000507d  746a                 JZ 0x100050e9
1000507f  8b3dc0c20010         MOV EDI,dword ptr [0x1000c2c0]
10005085  68ac690010           PUSH 0x100069ac
1000508a  56                   PUSH ESI
1000508b  ffd7                 CALL EDI
1000508d  85c0                 TEST EAX,EAX
1000508f  a374a10010           MOV [0x1000a174],EAX
10005094  7453                 JZ 0x100050e9
10005096  689c690010           PUSH 0x1000699c
1000509b  56                   PUSH ESI
1000509c  ffd7                 CALL EDI
1000509e  6888690010           PUSH 0x10006988
100050a3  56                   PUSH ESI
100050a4  a378a10010           MOV [0x1000a178],EAX
100050a9  ffd7                 CALL EDI
100050ab  a37ca10010           MOV [0x1000a17c],EAX
100050b0  a178a10010           MOV EAX,[0x1000a178]
100050b5  85c0                 TEST EAX,EAX
100050b7  7404                 JZ 0x100050bd
100050b9  ffd0                 CALL EAX
100050bb  8bd8                 MOV EBX,EAX
100050bd  85db                 TEST EBX,EBX
100050bf  740e                 JZ 0x100050cf
100050c1  a17ca10010           MOV EAX,[0x1000a17c]
100050c6  85c0                 TEST EAX,EAX
100050c8  7405                 JZ 0x100050cf
100050ca  53                   PUSH EBX
100050cb  ffd0                 CALL EAX
100050cd  8bd8                 MOV EBX,EAX
100050cf  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100050d3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100050d7  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100050db  50                   PUSH EAX
100050dc  51                   PUSH ECX
100050dd  52                   PUSH EDX
100050de  53                   PUSH EBX
100050df  ff1574a10010         CALL dword ptr [0x1000a174]
100050e5  5f                   POP EDI
100050e6  5e                   POP ESI
100050e7  5b                   POP EBX
100050e8  c3                   RET
100050e9  5f                   POP EDI
100050ea  5e                   POP ESI
100050eb  33c0                 XOR EAX,EAX
100050ed  5b                   POP EBX
100050ee  c3                   RET
; undefined 1 bytes at 100050ef

; ==== FUNCTION _strncpy entry=100050f0 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
100050f0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100050f4  57                   PUSH EDI
100050f5  85c9                 TEST ECX,ECX
100050f7  747a                 JZ 0x10005173
100050f9  56                   PUSH ESI
100050fa  53                   PUSH EBX
100050fb  8bd9                 MOV EBX,ECX
100050fd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005101  f7c603000000         TEST ESI,0x3
10005107  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000510b  7507                 JNZ 0x10005114
1000510d  c1e902               SHR ECX,0x2
10005110  756f                 JNZ 0x10005181
10005112  eb21                 JMP 0x10005135
10005114  8a06                 MOV AL,byte ptr [ESI]
10005116  46                   INC ESI
10005117  8807                 MOV byte ptr [EDI],AL
10005119  47                   INC EDI
1000511a  49                   DEC ECX
1000511b  7425                 JZ 0x10005142
1000511d  84c0                 TEST AL,AL
1000511f  7429                 JZ 0x1000514a
10005121  f7c603000000         TEST ESI,0x3
10005127  75eb                 JNZ 0x10005114
10005129  8bd9                 MOV EBX,ECX
1000512b  c1e902               SHR ECX,0x2
1000512e  7551                 JNZ 0x10005181
10005130  83e303               AND EBX,0x3
10005133  740d                 JZ 0x10005142
10005135  8a06                 MOV AL,byte ptr [ESI]
10005137  46                   INC ESI
10005138  8807                 MOV byte ptr [EDI],AL
1000513a  47                   INC EDI
1000513b  84c0                 TEST AL,AL
1000513d  742f                 JZ 0x1000516e
1000513f  4b                   DEC EBX
10005140  75f3                 JNZ 0x10005135
10005142  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005146  5b                   POP EBX
10005147  5e                   POP ESI
10005148  5f                   POP EDI
10005149  c3                   RET
1000514a  f7c703000000         TEST EDI,0x3
10005150  7412                 JZ 0x10005164
10005152  8807                 MOV byte ptr [EDI],AL
10005154  47                   INC EDI
10005155  49                   DEC ECX
10005156  0f848a000000         JZ 0x100051e6
1000515c  f7c703000000         TEST EDI,0x3
10005162  75ee                 JNZ 0x10005152
10005164  8bd9                 MOV EBX,ECX
10005166  c1e902               SHR ECX,0x2
10005169  756c                 JNZ 0x100051d7
1000516b  8807                 MOV byte ptr [EDI],AL
1000516d  47                   INC EDI
1000516e  4b                   DEC EBX
1000516f  75fa                 JNZ 0x1000516b
10005171  5b                   POP EBX
10005172  5e                   POP ESI
10005173  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005177  5f                   POP EDI
10005178  c3                   RET
10005179  8917                 MOV dword ptr [EDI],EDX
1000517b  83c704               ADD EDI,0x4
1000517e  49                   DEC ECX
1000517f  74af                 JZ 0x10005130
10005181  bafffefe7e           MOV EDX,0x7efefeff
10005186  8b06                 MOV EAX,dword ptr [ESI]
10005188  03d0                 ADD EDX,EAX
1000518a  83f0ff               XOR EAX,0xffffffff
1000518d  33c2                 XOR EAX,EDX
1000518f  8b16                 MOV EDX,dword ptr [ESI]
10005191  83c604               ADD ESI,0x4
10005194  a900010181           TEST EAX,0x81010100
10005199  74de                 JZ 0x10005179
1000519b  84d2                 TEST DL,DL
1000519d  742c                 JZ 0x100051cb
1000519f  84f6                 TEST DH,DH
100051a1  741e                 JZ 0x100051c1
100051a3  f7c20000ff00         TEST EDX,0xff0000
100051a9  740c                 JZ 0x100051b7
100051ab  f7c2000000ff         TEST EDX,0xff000000
100051b1  75c6                 JNZ 0x10005179
100051b3  8917                 MOV dword ptr [EDI],EDX
100051b5  eb18                 JMP 0x100051cf
100051b7  81e2ffff0000         AND EDX,0xffff
100051bd  8917                 MOV dword ptr [EDI],EDX
100051bf  eb0e                 JMP 0x100051cf
100051c1  81e2ff000000         AND EDX,0xff
100051c7  8917                 MOV dword ptr [EDI],EDX
100051c9  eb04                 JMP 0x100051cf
100051cb  33d2                 XOR EDX,EDX
100051cd  8917                 MOV dword ptr [EDI],EDX
100051cf  83c704               ADD EDI,0x4
100051d2  33c0                 XOR EAX,EAX
100051d4  49                   DEC ECX
100051d5  740a                 JZ 0x100051e1
100051d7  33c0                 XOR EAX,EAX
100051d9  8907                 MOV dword ptr [EDI],EAX
100051db  83c704               ADD EDI,0x4
100051de  49                   DEC ECX
100051df  75f8                 JNZ 0x100051d9
100051e1  83e303               AND EBX,0x3
100051e4  7585                 JNZ 0x1000516b
100051e6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100051ea  5b                   POP EBX
100051eb  5e                   POP ESI
100051ec  5f                   POP EDI
100051ed  c3                   RET
; undefined 2 bytes at 100051ee

; ==== FUNCTION FUN_100051f0 entry=100051f0 sig=int __stdcall FUN_100051f0(void)
100051f0  55                   PUSH EBP
100051f1  56                   PUSH ESI
100051f2  6a02                 PUSH 0x2
100051f4  33ed                 XOR EBP,EBP
100051f6  e8d5e3ffff           CALL 0x100035d0
100051fb  a1a0b10010           MOV EAX,[0x1000b1a0]
10005200  be03000000           MOV ESI,0x3
10005205  83c404               ADD ESP,0x4
10005208  3bc6                 CMP EAX,ESI
1000520a  7e68                 JLE 0x10005274
1000520c  57                   PUSH EDI
1000520d  8b3dd8c20010         MOV EDI,dword ptr [0x1000c2d8]
10005213  53                   PUSH EBX
10005214  b383                 MOV BL,0x83
10005216  a180a10010           MOV EAX,[0x1000a180]
1000521b  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
1000521e  85c0                 TEST EAX,EAX
10005220  7446                 JZ 0x10005268
10005222  84580c               TEST byte ptr [EAX + 0xc],BL
10005225  740f                 JZ 0x10005236
10005227  50                   PUSH EAX
10005228  e8e3010000           CALL 0x10005410
1000522d  83c404               ADD ESP,0x4
10005230  83f8ff               CMP EAX,-0x1
10005233  7401                 JZ 0x10005236
10005235  45                   INC EBP
10005236  83fe14               CMP ESI,0x14
10005239  7c2d                 JL 0x10005268
1000523b  8b0d80a10010         MOV ECX,dword ptr [0x1000a180]
10005241  8b14b1               MOV EDX,dword ptr [ECX + ESI*0x4]
10005244  83c220               ADD EDX,0x20
10005247  52                   PUSH EDX
10005248  ffd7                 CALL EDI
1000524a  a180a10010           MOV EAX,[0x1000a180]
1000524f  8b0cb0               MOV ECX,dword ptr [EAX + ESI*0x4]
10005252  51                   PUSH ECX
10005253  e888e1ffff           CALL 0x100033e0
10005258  8b1580a10010         MOV EDX,dword ptr [0x1000a180]
1000525e  83c404               ADD ESP,0x4
10005261  c704b200000000       MOV dword ptr [EDX + ESI*0x4],0x0
10005268  a1a0b10010           MOV EAX,[0x1000b1a0]
1000526d  46                   INC ESI
1000526e  3bf0                 CMP ESI,EAX
10005270  7ca4                 JL 0x10005216
10005272  5b                   POP EBX
10005273  5f                   POP EDI
10005274  6a02                 PUSH 0x2
10005276  e8d5e3ffff           CALL 0x10003650
1000527b  83c404               ADD ESP,0x4
1000527e  8bc5                 MOV EAX,EBP
10005280  5e                   POP ESI
10005281  5d                   POP EBP
10005282  c3                   RET

; ==== FUNCTION FUN_10005283 entry=10005283 sig=undefined FUN_10005283(void)
10005283  90                   NOP
10005284  90                   NOP
10005285  90                   NOP
10005286  90                   NOP
10005287  90                   NOP
10005288  90                   NOP
10005289  90                   NOP
1000528a  90                   NOP
1000528b  90                   NOP
1000528c  90                   NOP
1000528d  90                   NOP
1000528e  90                   NOP
1000528f  90                   NOP

; ==== FUNCTION FUN_10005290 entry=10005290 sig=int __cdecl FUN_10005290(int * param_1)
10005290  56                   PUSH ESI
10005291  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005295  56                   PUSH ESI
10005296  e835000000           CALL 0x100052d0
1000529b  83c404               ADD ESP,0x4
1000529e  85c0                 TEST EAX,EAX
100052a0  7405                 JZ 0x100052a7
100052a2  83c8ff               OR EAX,0xffffffff
100052a5  5e                   POP ESI
100052a6  c3                   RET
100052a7  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100052aa  f6c440               TEST AH,0x40
100052ad  7412                 JZ 0x100052c1
100052af  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100052b2  50                   PUSH EAX
100052b3  e808020000           CALL 0x100054c0
100052b8  83c404               ADD ESP,0x4
100052bb  f7d8                 NEG EAX
100052bd  1bc0                 SBB EAX,EAX
100052bf  5e                   POP ESI
100052c0  c3                   RET
100052c1  33c0                 XOR EAX,EAX
100052c3  5e                   POP ESI
100052c4  c3                   RET

; ==== FUNCTION FUN_100052c5 entry=100052c5 sig=undefined FUN_100052c5(void)
100052c5  90                   NOP
100052c6  90                   NOP
100052c7  90                   NOP
100052c8  90                   NOP
100052c9  90                   NOP
100052ca  90                   NOP
100052cb  90                   NOP
100052cc  90                   NOP
100052cd  90                   NOP
100052ce  90                   NOP
100052cf  90                   NOP

; ==== FUNCTION FUN_100052d0 entry=100052d0 sig=undefined4 __cdecl FUN_100052d0(int * param_1)
100052d0  53                   PUSH EBX
100052d1  56                   PUSH ESI
100052d2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100052d6  33db                 XOR EBX,EBX
100052d8  57                   PUSH EDI
100052d9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100052dc  8bc8                 MOV ECX,EAX
100052de  83e103               AND ECX,0x3
100052e1  80f902               CMP CL,0x2
100052e4  7546                 JNZ 0x1000532c
100052e6  a908010000           TEST EAX,0x108
100052eb  743f                 JZ 0x1000532c
100052ed  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100052f0  8b3e                 MOV EDI,dword ptr [ESI]
100052f2  2bf8                 SUB EDI,EAX
100052f4  85ff                 TEST EDI,EDI
100052f6  7e34                 JLE 0x1000532c
100052f8  8b5610               MOV EDX,dword ptr [ESI + 0x10]
100052fb  57                   PUSH EDI
100052fc  50                   PUSH EAX
100052fd  52                   PUSH EDX
100052fe  e85d020000           CALL 0x10005560
10005303  83c40c               ADD ESP,0xc
10005306  3bc7                 CMP EAX,EDI
10005308  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000530b  7517                 JNZ 0x10005324
1000530d  a880                 TEST AL,0x80
1000530f  741b                 JZ 0x1000532c
10005311  24fd                 AND AL,0xfd
10005313  895e04               MOV dword ptr [ESI + 0x4],EBX
10005316  89460c               MOV dword ptr [ESI + 0xc],EAX
10005319  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000531c  8906                 MOV dword ptr [ESI],EAX
1000531e  8bc3                 MOV EAX,EBX
10005320  5f                   POP EDI
10005321  5e                   POP ESI
10005322  5b                   POP EBX
10005323  c3                   RET
10005324  0c20                 OR AL,0x20
10005326  83cbff               OR EBX,0xffffffff
10005329  89460c               MOV dword ptr [ESI + 0xc],EAX
1000532c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000532f  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10005336  8906                 MOV dword ptr [ESI],EAX
10005338  5f                   POP EDI
10005339  8bc3                 MOV EAX,EBX
1000533b  5e                   POP ESI
1000533c  5b                   POP EBX
1000533d  c3                   RET

; ==== FUNCTION FUN_1000533e entry=1000533e sig=undefined FUN_1000533e(void)
1000533e  90                   NOP
1000533f  90                   NOP

; ==== FUNCTION FUN_10005340 entry=10005340 sig=undefined __stdcall FUN_10005340(void)
10005340  6a01                 PUSH 0x1

; ==== FUNCTION FUN_10005342 entry=10005342 sig=undefined FUN_10005342(void)
10005342  e809000000           CALL 0x10005350
10005347  83c404               ADD ESP,0x4
1000534a  c3                   RET

; ==== FUNCTION FUN_1000534b entry=1000534b sig=undefined FUN_1000534b(void)
1000534b  90                   NOP
1000534c  90                   NOP
1000534d  90                   NOP
1000534e  90                   NOP
1000534f  90                   NOP

; ==== FUNCTION FUN_10005350 entry=10005350 sig=int __stdcall FUN_10005350(int param_1)
10005350  51                   PUSH ECX

; ==== FUNCTION FUN_10005351 entry=10005351 sig=undefined FUN_10005351(void)
10005351  53                   PUSH EBX
10005352  55                   PUSH EBP
10005353  56                   PUSH ESI
10005354  57                   PUSH EDI
10005355  33f6                 XOR ESI,ESI
10005357  6a02                 PUSH 0x2
10005359  89742414             MOV dword ptr [ESP + 0x14],ESI
1000535d  33ed                 XOR EBP,EBP
1000535f  e86ce2ffff           CALL 0x100035d0
10005364  a1a0b10010           MOV EAX,[0x1000b1a0]
10005369  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000536d  83c404               ADD ESP,0x4
10005370  3bc6                 CMP EAX,ESI
10005372  7e7c                 JLE 0x100053f0
10005374  b383                 MOV BL,0x83
10005376  a180a10010           MOV EAX,[0x1000a180]
1000537b  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
1000537e  85c0                 TEST EAX,EAX
10005380  7464                 JZ 0x100053e6
10005382  84580c               TEST byte ptr [EAX + 0xc],BL
10005385  745f                 JZ 0x100053e6
10005387  50                   PUSH EAX
10005388  56                   PUSH ESI
10005389  e822e3ffff           CALL 0x100036b0
1000538e  8b0d80a10010         MOV ECX,dword ptr [0x1000a180]
10005394  83c408               ADD ESP,0x8
10005397  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
1000539a  8b480c               MOV ECX,dword ptr [EAX + 0xc]
1000539d  84cb                 TEST BL,CL
1000539f  7432                 JZ 0x100053d3
100053a1  83ff01               CMP EDI,0x1
100053a4  7514                 JNZ 0x100053ba
100053a6  50                   PUSH EAX
100053a7  e8e4feffff           CALL 0x10005290
100053ac  83c404               ADD ESP,0x4
100053af  83f8ff               CMP EAX,-0x1
100053b2  741f                 JZ 0x100053d3
100053b4  ff442410             INC dword ptr [ESP + 0x10]
100053b8  eb19                 JMP 0x100053d3
100053ba  85ff                 TEST EDI,EDI
100053bc  7515                 JNZ 0x100053d3
100053be  f6c102               TEST CL,0x2
100053c1  7410                 JZ 0x100053d3
100053c3  50                   PUSH EAX
100053c4  e8c7feffff           CALL 0x10005290
100053c9  83c404               ADD ESP,0x4
100053cc  83f8ff               CMP EAX,-0x1
100053cf  7502                 JNZ 0x100053d3
100053d1  0be8                 OR EBP,EAX
100053d3  8b1580a10010         MOV EDX,dword ptr [0x1000a180]
100053d9  8b04b2               MOV EAX,dword ptr [EDX + ESI*0x4]
100053dc  50                   PUSH EAX
100053dd  56                   PUSH ESI
100053de  e83de3ffff           CALL 0x10003720
100053e3  83c408               ADD ESP,0x8
100053e6  a1a0b10010           MOV EAX,[0x1000b1a0]
100053eb  46                   INC ESI
100053ec  3bf0                 CMP ESI,EAX
100053ee  7c86                 JL 0x10005376
100053f0  6a02                 PUSH 0x2
100053f2  e859e2ffff           CALL 0x10003650
100053f7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100053fb  83c404               ADD ESP,0x4
100053fe  83ff01               CMP EDI,0x1
10005401  7402                 JZ 0x10005405
10005403  8bc5                 MOV EAX,EBP
10005405  5f                   POP EDI
10005406  5e                   POP ESI
10005407  5d                   POP EBP
10005408  5b                   POP EBX
10005409  59                   POP ECX
1000540a  c3                   RET

; ==== FUNCTION FUN_1000540b entry=1000540b sig=undefined FUN_1000540b(void)
1000540b  90                   NOP
1000540c  90                   NOP
1000540d  90                   NOP
1000540e  90                   NOP
1000540f  90                   NOP

; ==== FUNCTION FUN_10005410 entry=10005410 sig=undefined4 __stdcall FUN_10005410(uint param_1)
10005410  56                   PUSH ESI

; ==== FUNCTION FUN_10005411 entry=10005411 sig=undefined FUN_10005411(void)
10005411  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005415  57                   PUSH EDI
10005416  83cfff               OR EDI,0xffffffff
10005419  f6460c40             TEST byte ptr [ESI + 0xc],0x40
1000541d  740c                 JZ 0x1000542b
1000541f  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10005426  8bc7                 MOV EAX,EDI
10005428  5f                   POP EDI
10005429  5e                   POP ESI
1000542a  c3                   RET
1000542b  56                   PUSH ESI
1000542c  e83fe2ffff           CALL 0x10003670
10005431  83c404               ADD ESP,0x4
10005434  56                   PUSH ESI
10005435  e816000000           CALL 0x10005450
1000543a  83c404               ADD ESP,0x4
1000543d  8bf8                 MOV EDI,EAX
1000543f  56                   PUSH ESI
10005440  e89be2ffff           CALL 0x100036e0
10005445  83c404               ADD ESP,0x4
10005448  8bc7                 MOV EAX,EDI
1000544a  5f                   POP EDI
1000544b  5e                   POP ESI
1000544c  c3                   RET

; ==== FUNCTION FUN_1000544d entry=1000544d sig=undefined FUN_1000544d(void)
1000544d  90                   NOP
1000544e  90                   NOP
1000544f  90                   NOP

; ==== FUNCTION FUN_10005450 entry=10005450 sig=undefined4 __stdcall FUN_10005450(int * param_1)
10005450  56                   PUSH ESI

; ==== FUNCTION FUN_10005451 entry=10005451 sig=undefined FUN_10005451(void)
10005451  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005455  57                   PUSH EDI
10005456  83cfff               OR EDI,0xffffffff
10005459  f6460c83             TEST byte ptr [ESI + 0xc],0x83
1000545d  744a                 JZ 0x100054a9
1000545f  56                   PUSH ESI
10005460  e86bfeffff           CALL 0x100052d0
10005465  83c404               ADD ESP,0x4
10005468  8bf8                 MOV EDI,EAX
1000546a  56                   PUSH ESI
1000546b  e880040000           CALL 0x100058f0
10005470  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10005473  83c404               ADD ESP,0x4
10005476  50                   PUSH EAX
10005477  e874030000           CALL 0x100057f0
1000547c  83c404               ADD ESP,0x4
1000547f  85c0                 TEST EAX,EAX
10005481  7d0f                 JGE 0x10005492
10005483  83cfff               OR EDI,0xffffffff
10005486  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000548d  8bc7                 MOV EAX,EDI
1000548f  5f                   POP EDI
10005490  5e                   POP ESI
10005491  c3                   RET
10005492  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
10005495  85c0                 TEST EAX,EAX
10005497  7410                 JZ 0x100054a9
10005499  50                   PUSH EAX
1000549a  e841dfffff           CALL 0x100033e0
1000549f  83c404               ADD ESP,0x4
100054a2  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
100054a9  8bc7                 MOV EAX,EDI
100054ab  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
100054b2  5f                   POP EDI
100054b3  5e                   POP ESI
100054b4  c3                   RET

; ==== FUNCTION FUN_100054b5 entry=100054b5 sig=undefined FUN_100054b5(void)
100054b5  90                   NOP
100054b6  90                   NOP
100054b7  90                   NOP
100054b8  90                   NOP
100054b9  90                   NOP
100054ba  90                   NOP
100054bb  90                   NOP
100054bc  90                   NOP
100054bd  90                   NOP
100054be  90                   NOP
100054bf  90                   NOP

; ==== FUNCTION FUN_100054c0 entry=100054c0 sig=undefined4 __stdcall FUN_100054c0(uint param_1)
100054c0  a1c0b20010           MOV EAX,[0x1000b2c0]

; ==== FUNCTION FUN_100054c5 entry=100054c5 sig=undefined FUN_100054c5(void)
100054c5  55                   PUSH EBP
100054c6  56                   PUSH ESI
100054c7  57                   PUSH EDI
100054c8  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100054cc  3bf8                 CMP EDI,EAX
100054ce  737c                 JNC 0x1000554c
100054d0  8bc7                 MOV EAX,EDI
100054d2  c1f805               SAR EAX,0x5
100054d5  8d2c85c0b10010       LEA EBP,[EAX*0x4 + 0x1000b1c0]
100054dc  8bc7                 MOV EAX,EDI
100054de  83e01f               AND EAX,0x1f
100054e1  8b4d00               MOV ECX,dword ptr [EBP]
100054e4  8d34c0               LEA ESI,[EAX + EAX*0x8]
100054e7  c1e602               SHL ESI,0x2
100054ea  f644310401           TEST byte ptr [ECX + ESI*0x1 + 0x4],0x1
100054ef  745b                 JZ 0x1000554c
100054f1  57                   PUSH EDI
100054f2  e829050000           CALL 0x10005a20
100054f7  8b5500               MOV EDX,dword ptr [EBP]
100054fa  83c404               ADD ESP,0x4
100054fd  f644320401           TEST byte ptr [EDX + ESI*0x1 + 0x4],0x1
10005502  742b                 JZ 0x1000552f
10005504  57                   PUSH EDI
10005505  e8c6040000           CALL 0x100059d0
1000550a  83c404               ADD ESP,0x4
1000550d  50                   PUSH EAX
1000550e  ff1544c20010         CALL dword ptr [0x1000c244]
10005514  85c0                 TEST EAX,EAX
10005516  750a                 JNZ 0x10005522
10005518  ff1588c20010         CALL dword ptr [0x1000c288]
1000551e  8bf0                 MOV ESI,EAX
10005520  eb02                 JMP 0x10005524
10005522  33f6                 XOR ESI,ESI
10005524  85f6                 TEST ESI,ESI
10005526  7415                 JZ 0x1000553d
10005528  e823060000           CALL 0x10005b50
1000552d  8930                 MOV dword ptr [EAX],ESI
1000552f  e80c060000           CALL 0x10005b40
10005534  c70009000000         MOV dword ptr [EAX],0x9
1000553a  83ceff               OR ESI,0xffffffff
1000553d  57                   PUSH EDI
1000553e  e84d050000           CALL 0x10005a90
10005543  83c404               ADD ESP,0x4
10005546  8bc6                 MOV EAX,ESI
10005548  5f                   POP EDI
10005549  5e                   POP ESI
1000554a  5d                   POP EBP
1000554b  c3                   RET
1000554c  e8ef050000           CALL 0x10005b40
10005551  5f                   POP EDI
10005552  c70009000000         MOV dword ptr [EAX],0x9
10005558  5e                   POP ESI
10005559  83c8ff               OR EAX,0xffffffff
1000555c  5d                   POP EBP
1000555d  c3                   RET

; ==== FUNCTION FUN_1000555e entry=1000555e sig=undefined FUN_1000555e(void)
1000555e  90                   NOP
1000555f  90                   NOP

; ==== FUNCTION FUN_10005560 entry=10005560 sig=undefined4 __stdcall FUN_10005560(uint param_1, undefined4 param_2, undefined4 param_3)
10005560  a1c0b20010           MOV EAX,[0x1000b2c0]

; ==== FUNCTION FUN_10005565 entry=10005565 sig=undefined FUN_10005565(void)
10005565  56                   PUSH ESI
10005566  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000556a  57                   PUSH EDI
1000556b  3bf0                 CMP ESI,EAX
1000556d  7347                 JNC 0x100055b6
1000556f  8bc6                 MOV EAX,ESI
10005571  8bce                 MOV ECX,ESI
10005573  83e01f               AND EAX,0x1f
10005576  c1f905               SAR ECX,0x5
10005579  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000557c  8b048dc0b10010       MOV EAX,dword ptr [ECX*0x4 + 0x1000b1c0]
10005583  f644900401           TEST byte ptr [EAX + EDX*0x4 + 0x4],0x1
10005588  742c                 JZ 0x100055b6
1000558a  56                   PUSH ESI
1000558b  e890040000           CALL 0x10005a20
10005590  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10005594  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10005598  83c404               ADD ESP,0x4
1000559b  51                   PUSH ECX
1000559c  52                   PUSH EDX
1000559d  56                   PUSH ESI
1000559e  e83d000000           CALL 0x100055e0
100055a3  83c40c               ADD ESP,0xc
100055a6  8bf8                 MOV EDI,EAX
100055a8  56                   PUSH ESI
100055a9  e8e2040000           CALL 0x10005a90
100055ae  83c404               ADD ESP,0x4
100055b1  8bc7                 MOV EAX,EDI
100055b3  5f                   POP EDI
100055b4  5e                   POP ESI
100055b5  c3                   RET
100055b6  e885050000           CALL 0x10005b40
100055bb  c70009000000         MOV dword ptr [EAX],0x9
100055c1  e88a050000           CALL 0x10005b50
100055c6  c70000000000         MOV dword ptr [EAX],0x0
100055cc  5f                   POP EDI
100055cd  83c8ff               OR EAX,0xffffffff
100055d0  5e                   POP ESI
100055d1  c3                   RET

; ==== FUNCTION FUN_100055d2 entry=100055d2 sig=undefined FUN_100055d2(void)
100055d2  90                   NOP
100055d3  90                   NOP
100055d4  90                   NOP
100055d5  90                   NOP
100055d6  90                   NOP
100055d7  90                   NOP
100055d8  90                   NOP
100055d9  90                   NOP
100055da  90                   NOP
100055db  90                   NOP
100055dc  90                   NOP
100055dd  90                   NOP
100055de  90                   NOP
100055df  90                   NOP

; ==== FUNCTION FUN_100055e0 entry=100055e0 sig=int __stdcall FUN_100055e0(uint param_1, char * param_2, uint param_3)
100055e0  81ec1c040000         SUB ESP,0x41c

; ==== FUNCTION FUN_100055e6 entry=100055e6 sig=undefined FUN_100055e6(void)
100055e6  53                   PUSH EBX
100055e7  8b9c242c040000       MOV EBX,dword ptr [ESP + 0x42c]
100055ee  55                   PUSH EBP
100055ef  33ed                 XOR EBP,EBP
100055f1  56                   PUSH ESI
100055f2  3bdd                 CMP EBX,EBP
100055f4  57                   PUSH EDI
100055f5  896c2410             MOV dword ptr [ESP + 0x10],EBP
100055f9  896c2420             MOV dword ptr [ESP + 0x20],EBP
100055fd  750d                 JNZ 0x1000560c
100055ff  33c0                 XOR EAX,EAX
10005601  5f                   POP EDI
10005602  5e                   POP ESI
10005603  5d                   POP EBP
10005604  5b                   POP EBX
10005605  81c41c040000         ADD ESP,0x41c
1000560b  c3                   RET
1000560c  8b8c2430040000       MOV ECX,dword ptr [ESP + 0x430]
10005613  8bc1                 MOV EAX,ECX
10005615  c1f805               SAR EAX,0x5
10005618  8d3c85c0b10010       LEA EDI,[EAX*0x4 + 0x1000b1c0]
1000561f  8bc1                 MOV EAX,ECX
10005621  83e01f               AND EAX,0x1f
10005624  897c2424             MOV dword ptr [ESP + 0x24],EDI
10005628  8b17                 MOV EDX,dword ptr [EDI]
1000562a  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000562d  c1e602               SHL ESI,0x2
10005630  89742414             MOV dword ptr [ESP + 0x14],ESI
10005634  f644160420           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x20
10005639  740c                 JZ 0x10005647
1000563b  6a02                 PUSH 0x2
1000563d  55                   PUSH EBP
1000563e  51                   PUSH ECX
1000563f  e81c050000           CALL 0x10005b60
10005644  83c40c               ADD ESP,0xc
10005647  8b07                 MOV EAX,dword ptr [EDI]
10005649  03c6                 ADD EAX,ESI
1000564b  f6400480             TEST byte ptr [EAX + 0x4],0x80
1000564f  0f8454010000         JZ 0x100057a9
10005655  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
1000565c  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
10005664  85db                 TEST EBX,EBX
10005666  8bfd                 MOV EDI,EBP
10005668  0f8683000000         JBE 0x100056f1
1000566e  8d442428             LEA EAX,[ESP + 0x28]
10005672  8bcf                 MOV ECX,EDI
10005674  2bcd                 SUB ECX,EBP
10005676  3bcb                 CMP ECX,EBX
10005678  7328                 JNC 0x100056a2
1000567a  8a0f                 MOV CL,byte ptr [EDI]
1000567c  47                   INC EDI
1000567d  80f90a               CMP CL,0xa
10005680  750d                 JNZ 0x1000568f
10005682  8b742420             MOV ESI,dword ptr [ESP + 0x20]
10005686  c6000d               MOV byte ptr [EAX],0xd
10005689  46                   INC ESI
1000568a  40                   INC EAX
1000568b  89742420             MOV dword ptr [ESP + 0x20],ESI
1000568f  8808                 MOV byte ptr [EAX],CL
10005691  40                   INC EAX
10005692  8bd0                 MOV EDX,EAX
10005694  8d4c2428             LEA ECX,[ESP + 0x28]
10005698  2bd1                 SUB EDX,ECX
1000569a  81fa00040000         CMP EDX,0x400
100056a0  7cd0                 JL 0x10005672
100056a2  8bf0                 MOV ESI,EAX
100056a4  8d542428             LEA EDX,[ESP + 0x28]
100056a8  8d44241c             LEA EAX,[ESP + 0x1c]
100056ac  2bf2                 SUB ESI,EDX
100056ae  8b542424             MOV EDX,dword ptr [ESP + 0x24]
100056b2  6a00                 PUSH 0x0
100056b4  50                   PUSH EAX
100056b5  8d4c2430             LEA ECX,[ESP + 0x30]
100056b9  8b02                 MOV EAX,dword ptr [EDX]
100056bb  56                   PUSH ESI
100056bc  51                   PUSH ECX
100056bd  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100056c1  8b1401               MOV EDX,dword ptr [ECX + EAX*0x1]
100056c4  52                   PUSH EDX
100056c5  ff1554c20010         CALL dword ptr [0x1000c254]
100056cb  85c0                 TEST EAX,EAX
100056cd  0f84c7000000         JZ 0x1000579a
100056d3  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100056d7  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100056db  03d0                 ADD EDX,EAX
100056dd  3bc6                 CMP EAX,ESI
100056df  89542410             MOV dword ptr [ESP + 0x10],EDX
100056e3  7c08                 JL 0x100056ed
100056e5  8bc7                 MOV EAX,EDI
100056e7  2bc5                 SUB EAX,EBP
100056e9  3bc3                 CMP EAX,EBX
100056eb  7281                 JC 0x1000566e
100056ed  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100056f1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100056f5  85c0                 TEST EAX,EAX
100056f7  0f858c000000         JNZ 0x10005789
100056fd  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005701  85c0                 TEST EAX,EAX
10005703  7440                 JZ 0x10005745
10005705  83f805               CMP EAX,0x5
10005708  7524                 JNZ 0x1000572e
1000570a  e831040000           CALL 0x10005b40
1000570f  c70009000000         MOV dword ptr [EAX],0x9
10005715  e836040000           CALL 0x10005b50
1000571a  c70005000000         MOV dword ptr [EAX],0x5
10005720  83c8ff               OR EAX,0xffffffff
10005723  5f                   POP EDI
10005724  5e                   POP ESI
10005725  5d                   POP EBP
10005726  5b                   POP EBX
10005727  81c41c040000         ADD ESP,0x41c
1000572d  c3                   RET
1000572e  50                   PUSH EAX
1000572f  e88c030000           CALL 0x10005ac0
10005734  83c404               ADD ESP,0x4
10005737  83c8ff               OR EAX,0xffffffff
1000573a  5f                   POP EDI
1000573b  5e                   POP ESI
1000573c  5d                   POP EBP
1000573d  5b                   POP EBX
1000573e  81c41c040000         ADD ESP,0x41c
10005744  c3                   RET
10005745  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10005749  8b11                 MOV EDX,dword ptr [ECX]
1000574b  f644160440           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x40
10005750  7413                 JZ 0x10005765
10005752  807d001a             CMP byte ptr [EBP],0x1a
10005756  750d                 JNZ 0x10005765
10005758  33c0                 XOR EAX,EAX
1000575a  5f                   POP EDI
1000575b  5e                   POP ESI
1000575c  5d                   POP EBP
1000575d  5b                   POP EBX
1000575e  81c41c040000         ADD ESP,0x41c
10005764  c3                   RET
10005765  e8d6030000           CALL 0x10005b40
1000576a  c7001c000000         MOV dword ptr [EAX],0x1c
10005770  e8db030000           CALL 0x10005b50
10005775  c70000000000         MOV dword ptr [EAX],0x0
1000577b  83c8ff               OR EAX,0xffffffff
1000577e  5f                   POP EDI
1000577f  5e                   POP ESI
10005780  5d                   POP EBP
10005781  5b                   POP EBX
10005782  81c41c040000         ADD ESP,0x41c
10005788  c3                   RET
10005789  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000578d  5f                   POP EDI
1000578e  5e                   POP ESI
1000578f  5d                   POP EBP
10005790  2bc1                 SUB EAX,ECX
10005792  5b                   POP EBX
10005793  81c41c040000         ADD ESP,0x41c
10005799  c3                   RET
1000579a  ff1588c20010         CALL dword ptr [0x1000c288]
100057a0  89442418             MOV dword ptr [ESP + 0x18],EAX
100057a4  e944ffffff           JMP 0x100056ed
100057a9  8b10                 MOV EDX,dword ptr [EAX]
100057ab  8d4c241c             LEA ECX,[ESP + 0x1c]
100057af  55                   PUSH EBP
100057b0  8bac2438040000       MOV EBP,dword ptr [ESP + 0x438]
100057b7  51                   PUSH ECX
100057b8  53                   PUSH EBX
100057b9  55                   PUSH EBP
100057ba  52                   PUSH EDX
100057bb  ff1554c20010         CALL dword ptr [0x1000c254]
100057c1  85c0                 TEST EAX,EAX
100057c3  7415                 JZ 0x100057da
100057c5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100057c9  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
100057d1  89442410             MOV dword ptr [ESP + 0x10],EAX
100057d5  e917ffffff           JMP 0x100056f1
100057da  ff1588c20010         CALL dword ptr [0x1000c288]
100057e0  89442418             MOV dword ptr [ESP + 0x18],EAX
100057e4  e908ffffff           JMP 0x100056f1

; ==== FUNCTION FUN_100057e9 entry=100057e9 sig=undefined FUN_100057e9(void)
100057e9  90                   NOP
100057ea  90                   NOP
100057eb  90                   NOP
100057ec  90                   NOP
100057ed  90                   NOP
100057ee  90                   NOP
100057ef  90                   NOP

; ==== FUNCTION FUN_100057f0 entry=100057f0 sig=undefined4 __stdcall FUN_100057f0(uint param_1)
100057f0  a1c0b20010           MOV EAX,[0x1000b2c0]

; ==== FUNCTION FUN_100057f5 entry=100057f5 sig=undefined FUN_100057f5(void)
100057f5  56                   PUSH ESI
100057f6  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100057fa  57                   PUSH EDI
100057fb  3bf0                 CMP ESI,EAX
100057fd  733d                 JNC 0x1000583c
100057ff  8bc6                 MOV EAX,ESI
10005801  8bce                 MOV ECX,ESI
10005803  83e01f               AND EAX,0x1f
10005806  c1f905               SAR ECX,0x5
10005809  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000580c  8b048dc0b10010       MOV EAX,dword ptr [ECX*0x4 + 0x1000b1c0]
10005813  f644900401           TEST byte ptr [EAX + EDX*0x4 + 0x4],0x1
10005818  7422                 JZ 0x1000583c
1000581a  56                   PUSH ESI
1000581b  e800020000           CALL 0x10005a20
10005820  83c404               ADD ESP,0x4
10005823  56                   PUSH ESI
10005824  e837000000           CALL 0x10005860
10005829  83c404               ADD ESP,0x4
1000582c  8bf8                 MOV EDI,EAX
1000582e  56                   PUSH ESI
1000582f  e85c020000           CALL 0x10005a90
10005834  83c404               ADD ESP,0x4
10005837  8bc7                 MOV EAX,EDI
10005839  5f                   POP EDI
1000583a  5e                   POP ESI
1000583b  c3                   RET
1000583c  e8ff020000           CALL 0x10005b40
10005841  c70009000000         MOV dword ptr [EAX],0x9
10005847  e804030000           CALL 0x10005b50
1000584c  c70000000000         MOV dword ptr [EAX],0x0
10005852  5f                   POP EDI
10005853  83c8ff               OR EAX,0xffffffff
10005856  5e                   POP ESI
10005857  c3                   RET

; ==== FUNCTION FUN_10005858 entry=10005858 sig=undefined FUN_10005858(void)
10005858  90                   NOP
10005859  90                   NOP
1000585a  90                   NOP
1000585b  90                   NOP
1000585c  90                   NOP
1000585d  90                   NOP
1000585e  90                   NOP
1000585f  90                   NOP

; ==== FUNCTION FUN_10005860 entry=10005860 sig=undefined4 __stdcall FUN_10005860(HANDLE param_1)
10005860  56                   PUSH ESI

; ==== FUNCTION FUN_10005861 entry=10005861 sig=undefined FUN_10005861(void)
10005861  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005865  57                   PUSH EDI
10005866  56                   PUSH ESI
10005867  e864010000           CALL 0x100059d0
1000586c  83c404               ADD ESP,0x4
1000586f  83f8ff               CMP EAX,-0x1
10005872  7442                 JZ 0x100058b6
10005874  83fe01               CMP ESI,0x1
10005877  7405                 JZ 0x1000587e
10005879  83fe02               CMP ESI,0x2
1000587c  751a                 JNZ 0x10005898
1000587e  6a01                 PUSH 0x1
10005880  e84b010000           CALL 0x100059d0
10005885  83c404               ADD ESP,0x4
10005888  8bf8                 MOV EDI,EAX
1000588a  6a02                 PUSH 0x2
1000588c  e83f010000           CALL 0x100059d0
10005891  83c404               ADD ESP,0x4
10005894  3bf8                 CMP EDI,EAX
10005896  741e                 JZ 0x100058b6
10005898  56                   PUSH ESI
10005899  e832010000           CALL 0x100059d0
1000589e  83c404               ADD ESP,0x4
100058a1  50                   PUSH EAX
100058a2  ff1540c20010         CALL dword ptr [0x1000c240]
100058a8  85c0                 TEST EAX,EAX
100058aa  750a                 JNZ 0x100058b6
100058ac  ff1588c20010         CALL dword ptr [0x1000c288]
100058b2  8bf8                 MOV EDI,EAX
100058b4  eb02                 JMP 0x100058b8
100058b6  33ff                 XOR EDI,EDI
100058b8  56                   PUSH ESI
100058b9  e872000000           CALL 0x10005930
100058be  8bc6                 MOV EAX,ESI
100058c0  83e61f               AND ESI,0x1f
100058c3  c1f805               SAR EAX,0x5
100058c6  8d0cf6               LEA ECX,[ESI + ESI*0x8]
100058c9  83c404               ADD ESP,0x4
100058cc  8b1485c0b10010       MOV EDX,dword ptr [EAX*0x4 + 0x1000b1c0]
100058d3  85ff                 TEST EDI,EDI
100058d5  c6448a0400           MOV byte ptr [EDX + ECX*0x4 + 0x4],0x0
100058da  740f                 JZ 0x100058eb
100058dc  57                   PUSH EDI
100058dd  e8de010000           CALL 0x10005ac0
100058e2  83c404               ADD ESP,0x4
100058e5  83c8ff               OR EAX,0xffffffff
100058e8  5f                   POP EDI
100058e9  5e                   POP ESI
100058ea  c3                   RET
100058eb  5f                   POP EDI
100058ec  33c0                 XOR EAX,EAX
100058ee  5e                   POP ESI
100058ef  c3                   RET

; ==== FUNCTION FUN_100058f0 entry=100058f0 sig=undefined __stdcall FUN_100058f0(undefined4 * param_1)
100058f0  56                   PUSH ESI

; ==== FUNCTION FUN_100058f1 entry=100058f1 sig=undefined FUN_100058f1(void)
100058f1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100058f5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100058f8  a883                 TEST AL,0x83
100058fa  7425                 JZ 0x10005921
100058fc  a808                 TEST AL,0x8
100058fe  7421                 JZ 0x10005921
10005900  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10005903  50                   PUSH EAX
10005904  e8d7daffff           CALL 0x100033e0
10005909  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000590c  83c404               ADD ESP,0x4
1000590f  25f7fbffff           AND EAX,0xfffffbf7
10005914  89460c               MOV dword ptr [ESI + 0xc],EAX
10005917  33c0                 XOR EAX,EAX
10005919  8906                 MOV dword ptr [ESI],EAX
1000591b  894608               MOV dword ptr [ESI + 0x8],EAX
1000591e  894604               MOV dword ptr [ESI + 0x4],EAX
10005921  5e                   POP ESI
10005922  c3                   RET

; ==== FUNCTION FUN_10005923 entry=10005923 sig=undefined FUN_10005923(void)
10005923  90                   NOP
10005924  90                   NOP
10005925  90                   NOP
10005926  90                   NOP
10005927  90                   NOP
10005928  90                   NOP
10005929  90                   NOP
1000592a  90                   NOP
1000592b  90                   NOP
1000592c  90                   NOP
1000592d  90                   NOP
1000592e  90                   NOP
1000592f  90                   NOP

; ==== FUNCTION FUN_10005930 entry=10005930 sig=undefined4 __stdcall FUN_10005930(uint param_1)
10005930  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_10005934 entry=10005934 sig=undefined FUN_10005934(void)
10005934  a1c0b20010           MOV EAX,[0x1000b2c0]
10005939  53                   PUSH EBX
1000593a  56                   PUSH ESI
1000593b  3bc8                 CMP ECX,EAX
1000593d  57                   PUSH EDI
1000593e  7366                 JNC 0x100059a6
10005940  8bc1                 MOV EAX,ECX
10005942  c1f805               SAR EAX,0x5
10005945  8d3c85c0b10010       LEA EDI,[EAX*0x4 + 0x1000b1c0]
1000594c  8bc1                 MOV EAX,ECX
1000594e  83e01f               AND EAX,0x1f
10005951  8b17                 MOV EDX,dword ptr [EDI]
10005953  8d34c0               LEA ESI,[EAX + EAX*0x8]
10005956  c1e602               SHL ESI,0x2
10005959  8a5c3204             MOV BL,byte ptr [EDX + ESI*0x1 + 0x4]
1000595d  8d0432               LEA EAX,[EDX + ESI*0x1]
10005960  ba01000000           MOV EDX,0x1
10005965  84da                 TEST DL,BL
10005967  743d                 JZ 0x100059a6
10005969  8338ff               CMP dword ptr [EAX],-0x1
1000596c  7438                 JZ 0x100059a6
1000596e  39156c9e0010         CMP dword ptr [0x10009e6c],EDX
10005974  7521                 JNZ 0x10005997
10005976  83e900               SUB ECX,0x0
10005979  7412                 JZ 0x1000598d
1000597b  49                   DEC ECX
1000597c  7409                 JZ 0x10005987
1000597e  49                   DEC ECX
1000597f  7516                 JNZ 0x10005997
10005981  6a00                 PUSH 0x0
10005983  6af4                 PUSH -0xc
10005985  eb0a                 JMP 0x10005991
10005987  6a00                 PUSH 0x0
10005989  6af5                 PUSH -0xb
1000598b  eb04                 JMP 0x10005991
1000598d  6a00                 PUSH 0x0
1000598f  6af6                 PUSH -0xa
10005991  ff153cc20010         CALL dword ptr [0x1000c23c]
10005997  8b07                 MOV EAX,dword ptr [EDI]
10005999  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
100059a0  33c0                 XOR EAX,EAX
100059a2  5f                   POP EDI
100059a3  5e                   POP ESI
100059a4  5b                   POP EBX
100059a5  c3                   RET
100059a6  e895010000           CALL 0x10005b40
100059ab  c70009000000         MOV dword ptr [EAX],0x9
100059b1  e89a010000           CALL 0x10005b50
100059b6  5f                   POP EDI
100059b7  c70000000000         MOV dword ptr [EAX],0x0
100059bd  5e                   POP ESI
100059be  83c8ff               OR EAX,0xffffffff
100059c1  5b                   POP EBX
100059c2  c3                   RET

; ==== FUNCTION FUN_100059c3 entry=100059c3 sig=undefined FUN_100059c3(void)
100059c3  90                   NOP
100059c4  90                   NOP
100059c5  90                   NOP
100059c6  90                   NOP
100059c7  90                   NOP
100059c8  90                   NOP
100059c9  90                   NOP
100059ca  90                   NOP
100059cb  90                   NOP
100059cc  90                   NOP
100059cd  90                   NOP
100059ce  90                   NOP
100059cf  90                   NOP

; ==== FUNCTION FUN_100059d0 entry=100059d0 sig=undefined4 __cdecl FUN_100059d0(uint param_1)
100059d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100059d4  8b0dc0b20010         MOV ECX,dword ptr [0x1000b2c0]
100059da  3bc1                 CMP EAX,ECX
100059dc  7321                 JNC 0x100059ff
100059de  8bc8                 MOV ECX,EAX
100059e0  83e01f               AND EAX,0x1f
100059e3  c1f905               SAR ECX,0x5
100059e6  8d14c0               LEA EDX,[EAX + EAX*0x8]
100059e9  8b048dc0b10010       MOV EAX,dword ptr [ECX*0x4 + 0x1000b1c0]
100059f0  8a4c9004             MOV CL,byte ptr [EAX + EDX*0x4 + 0x4]
100059f4  8d0490               LEA EAX,[EAX + EDX*0x4]
100059f7  f6c101               TEST CL,0x1
100059fa  7403                 JZ 0x100059ff
100059fc  8b00                 MOV EAX,dword ptr [EAX]
100059fe  c3                   RET
100059ff  e83c010000           CALL 0x10005b40
10005a04  c70009000000         MOV dword ptr [EAX],0x9
10005a0a  e841010000           CALL 0x10005b50
10005a0f  c70000000000         MOV dword ptr [EAX],0x0
10005a15  83c8ff               OR EAX,0xffffffff
10005a18  c3                   RET

; ==== FUNCTION FUN_10005a19 entry=10005a19 sig=undefined FUN_10005a19(void)
10005a19  90                   NOP
10005a1a  90                   NOP
10005a1b  90                   NOP
10005a1c  90                   NOP
10005a1d  90                   NOP
10005a1e  90                   NOP
10005a1f  90                   NOP

; ==== FUNCTION FUN_10005a20 entry=10005a20 sig=undefined __stdcall FUN_10005a20(uint param_1)
10005a20  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_10005a24 entry=10005a24 sig=undefined FUN_10005a24(void)
10005a24  53                   PUSH EBX
10005a25  8bc8                 MOV ECX,EAX
10005a27  83e01f               AND EAX,0x1f
10005a2a  c1f905               SAR ECX,0x5
10005a2d  56                   PUSH ESI
10005a2e  57                   PUSH EDI
10005a2f  8b348dc0b10010       MOV ESI,dword ptr [ECX*0x4 + 0x1000b1c0]
10005a36  8d1c8dc0b10010       LEA EBX,[ECX*0x4 + 0x1000b1c0]
10005a3d  8d3cc0               LEA EDI,[EAX + EAX*0x8]
10005a40  c1e702               SHL EDI,0x2
10005a43  03f7                 ADD ESI,EDI
10005a45  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10005a48  85c0                 TEST EAX,EAX
10005a4a  7528                 JNZ 0x10005a74
10005a4c  6a11                 PUSH 0x11
10005a4e  e87ddbffff           CALL 0x100035d0
10005a53  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10005a56  83c404               ADD ESP,0x4
10005a59  85c0                 TEST EAX,EAX
10005a5b  750d                 JNZ 0x10005a6a
10005a5d  8d560c               LEA EDX,[ESI + 0xc]
10005a60  52                   PUSH EDX
10005a61  ff15d4c20010         CALL dword ptr [0x1000c2d4]
10005a67  ff4608               INC dword ptr [ESI + 0x8]
10005a6a  6a11                 PUSH 0x11
10005a6c  e8dfdbffff           CALL 0x10003650
10005a71  83c404               ADD ESP,0x4
10005a74  8b03                 MOV EAX,dword ptr [EBX]
10005a76  8d4c380c             LEA ECX,[EAX + EDI*0x1 + 0xc]
10005a7a  51                   PUSH ECX
10005a7b  ff15dcc20010         CALL dword ptr [0x1000c2dc]
10005a81  5f                   POP EDI
10005a82  5e                   POP ESI
10005a83  5b                   POP EBX
10005a84  c3                   RET

; ==== FUNCTION FUN_10005a85 entry=10005a85 sig=undefined FUN_10005a85(void)
10005a85  90                   NOP
10005a86  90                   NOP
10005a87  90                   NOP
10005a88  90                   NOP
10005a89  90                   NOP
10005a8a  90                   NOP
10005a8b  90                   NOP
10005a8c  90                   NOP
10005a8d  90                   NOP
10005a8e  90                   NOP
10005a8f  90                   NOP

; ==== FUNCTION FUN_10005a90 entry=10005a90 sig=undefined __stdcall FUN_10005a90(uint param_1)
10005a90  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_10005a94 entry=10005a94 sig=undefined FUN_10005a94(void)
10005a94  8bc8                 MOV ECX,EAX
10005a96  83e01f               AND EAX,0x1f
10005a99  c1f905               SAR ECX,0x5
10005a9c  8d14c0               LEA EDX,[EAX + EAX*0x8]
10005a9f  8b048dc0b10010       MOV EAX,dword ptr [ECX*0x4 + 0x1000b1c0]
10005aa6  8d4c900c             LEA ECX,[EAX + EDX*0x4 + 0xc]
10005aaa  51                   PUSH ECX
10005aab  ff15b4c20010         CALL dword ptr [0x1000c2b4]
10005ab1  c3                   RET

; ==== FUNCTION FUN_10005ab2 entry=10005ab2 sig=undefined FUN_10005ab2(void)
10005ab2  90                   NOP
10005ab3  90                   NOP
10005ab4  90                   NOP
10005ab5  90                   NOP
10005ab6  90                   NOP
10005ab7  90                   NOP
10005ab8  90                   NOP
10005ab9  90                   NOP
10005aba  90                   NOP
10005abb  90                   NOP
10005abc  90                   NOP
10005abd  90                   NOP
10005abe  90                   NOP
10005abf  90                   NOP

; ==== FUNCTION FUN_10005ac0 entry=10005ac0 sig=undefined __cdecl FUN_10005ac0(uint param_1)
10005ac0  56                   PUSH ESI
10005ac1  e88a000000           CALL 0x10005b50
10005ac6  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005aca  33f6                 XOR ESI,ESI
10005acc  8908                 MOV dword ptr [EAX],ECX
10005ace  b8e09c0010           MOV EAX,0x10009ce0
10005ad3  3b08                 CMP ECX,dword ptr [EAX]
10005ad5  744c                 JZ 0x10005b23
10005ad7  83c008               ADD EAX,0x8
10005ada  46                   INC ESI
10005adb  3d489e0010           CMP EAX,0x10009e48
10005ae0  72f1                 JC 0x10005ad3
10005ae2  83f913               CMP ECX,0x13
10005ae5  7212                 JC 0x10005af9
10005ae7  83f924               CMP ECX,0x24
10005aea  770d                 JA 0x10005af9
10005aec  e84f000000           CALL 0x10005b40
10005af1  c7000d000000         MOV dword ptr [EAX],0xd
10005af7  5e                   POP ESI
10005af8  c3                   RET
10005af9  81f9bc000000         CMP ECX,0xbc
10005aff  7215                 JC 0x10005b16
10005b01  81f9ca000000         CMP ECX,0xca
10005b07  770d                 JA 0x10005b16
10005b09  e832000000           CALL 0x10005b40
10005b0e  c70008000000         MOV dword ptr [EAX],0x8
10005b14  5e                   POP ESI
10005b15  c3                   RET
10005b16  e825000000           CALL 0x10005b40
10005b1b  c70016000000         MOV dword ptr [EAX],0x16
10005b21  5e                   POP ESI
10005b22  c3                   RET
10005b23  e818000000           CALL 0x10005b40
10005b28  8b0cf5e49c0010       MOV ECX,dword ptr [ESI*0x8 + 0x10009ce4]
10005b2f  5e                   POP ESI
10005b30  8908                 MOV dword ptr [EAX],ECX
10005b32  c3                   RET

; ==== FUNCTION FUN_10005b33 entry=10005b33 sig=undefined FUN_10005b33(void)
10005b33  90                   NOP
10005b34  90                   NOP
10005b35  90                   NOP
10005b36  90                   NOP
10005b37  90                   NOP
10005b38  90                   NOP
10005b39  90                   NOP
10005b3a  90                   NOP
10005b3b  90                   NOP
10005b3c  90                   NOP
10005b3d  90                   NOP
10005b3e  90                   NOP
10005b3f  90                   NOP

; ==== FUNCTION FUN_10005b40 entry=10005b40 sig=DWORD * __stdcall FUN_10005b40(void)
10005b40  e81bdeffff           CALL 0x10003960
10005b45  83c008               ADD EAX,0x8
10005b48  c3                   RET

; ==== FUNCTION FUN_10005b49 entry=10005b49 sig=undefined FUN_10005b49(void)
10005b49  90                   NOP
10005b4a  90                   NOP
10005b4b  90                   NOP
10005b4c  90                   NOP
10005b4d  90                   NOP
10005b4e  90                   NOP
10005b4f  90                   NOP

; ==== FUNCTION FUN_10005b50 entry=10005b50 sig=DWORD * __stdcall FUN_10005b50(void)
10005b50  e80bdeffff           CALL 0x10003960

; ==== FUNCTION FUN_10005b55 entry=10005b55 sig=undefined FUN_10005b55(void)
10005b55  83c00c               ADD EAX,0xc
10005b58  c3                   RET

; ==== FUNCTION FUN_10005b59 entry=10005b59 sig=undefined FUN_10005b59(void)
10005b59  90                   NOP
10005b5a  90                   NOP
10005b5b  90                   NOP
10005b5c  90                   NOP
10005b5d  90                   NOP
10005b5e  90                   NOP
10005b5f  90                   NOP

; ==== FUNCTION FUN_10005b60 entry=10005b60 sig=DWORD __stdcall FUN_10005b60(uint param_1, undefined4 param_2, LONG param_3, DWORD param_4)
10005b60  56                   PUSH ESI

; ==== FUNCTION FUN_10005b61 entry=10005b61 sig=undefined FUN_10005b61(void)
10005b61  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005b65  57                   PUSH EDI
10005b66  56                   PUSH ESI
10005b67  e864feffff           CALL 0x100059d0
10005b6c  83c404               ADD ESP,0x4
10005b6f  83f8ff               CMP EAX,-0x1
10005b72  7511                 JNZ 0x10005b85
10005b74  e8c7ffffff           CALL 0x10005b40
10005b79  c70009000000         MOV dword ptr [EAX],0x9
10005b7f  83c8ff               OR EAX,0xffffffff
10005b82  5f                   POP EDI
10005b83  5e                   POP ESI
10005b84  c3                   RET
10005b85  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10005b89  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10005b8d  51                   PUSH ECX
10005b8e  6a00                 PUSH 0x0
10005b90  52                   PUSH EDX
10005b91  50                   PUSH EAX
10005b92  ff1538c20010         CALL dword ptr [0x1000c238]
10005b98  8bf8                 MOV EDI,EAX
10005b9a  83ffff               CMP EDI,-0x1
10005b9d  7508                 JNZ 0x10005ba7
10005b9f  ff1588c20010         CALL dword ptr [0x1000c288]
10005ba5  eb02                 JMP 0x10005ba9
10005ba7  33c0                 XOR EAX,EAX
10005ba9  85c0                 TEST EAX,EAX
10005bab  740f                 JZ 0x10005bbc
10005bad  50                   PUSH EAX
10005bae  e80dffffff           CALL 0x10005ac0
10005bb3  83c404               ADD ESP,0x4
10005bb6  83c8ff               OR EAX,0xffffffff
10005bb9  5f                   POP EDI
10005bba  5e                   POP ESI
10005bbb  c3                   RET
10005bbc  8bc6                 MOV EAX,ESI
10005bbe  83e61f               AND ESI,0x1f
10005bc1  c1f805               SAR EAX,0x5
10005bc4  8d0cf6               LEA ECX,[ESI + ESI*0x8]
10005bc7  8b1485c0b10010       MOV EDX,dword ptr [EAX*0x4 + 0x1000b1c0]
10005bce  8d448a04             LEA EAX,[EDX + ECX*0x4 + 0x4]
10005bd2  8a4c8a04             MOV CL,byte ptr [EDX + ECX*0x4 + 0x4]
10005bd6  80e1fd               AND CL,0xfd
10005bd9  8808                 MOV byte ptr [EAX],CL
10005bdb  8bc7                 MOV EAX,EDI
10005bdd  5f                   POP EDI
10005bde  5e                   POP ESI
10005bdf  c3                   RET

; ==== FUNCTION FUN_10005be0 entry=10005be0 sig=undefined FUN_10005be0(void)
10005be0  0000                 ADD byte ptr [EAX],AL
10005be2  0000                 ADD byte ptr [EAX],AL
10005be4  0000                 ADD byte ptr [EAX],AL
10005be6  0000                 ADD byte ptr [EAX],AL
10005be8  0000                 ADD byte ptr [EAX],AL
10005bea  0000                 ADD byte ptr [EAX],AL
10005bec  0000                 ADD byte ptr [EAX],AL
10005bee  0000                 ADD byte ptr [EAX],AL
10005bf0  0000                 ADD byte ptr [EAX],AL
10005bf2  0000                 ADD byte ptr [EAX],AL
10005bf4  0000                 ADD byte ptr [EAX],AL
10005bf6  0000                 ADD byte ptr [EAX],AL
10005bf8  0000                 ADD byte ptr [EAX],AL
10005bfa  0000                 ADD byte ptr [EAX],AL
10005bfc  0000                 ADD byte ptr [EAX],AL
10005bfe  0000                 ADD byte ptr [EAX],AL
10006000  undefined4 00000000h
10006004  undefined4 00000000h
10006008  undefined4 00000000h
1000600c  undefined4 00000000h
; undefined 32 bytes at 10006010
10006030  undefined4 00000001h
10006034  undefined4 00000000h
10006038  undefined4 000000C0h
1000603c  undefined4 46000000h
; undefined 528 bytes at 10006040
10006250  addr 10001000
10006254  addr 10001020
10006258  addr 10001040
1000625c  addr 10001170
10006260  addr 10001000
10006264  addr 10001020
10006268  addr 100011b0
1000626c  addr 10001310
; undefined 1039 bytes at 10006270
1000667f  ds "FIsTNT"
10006688  ds "kernel32.dll"
; undefined 3 bytes at 10006695
10006698  ds "runtime error "
; undefined 4 bytes at 100066a8
100066ac  ds "TLOSS error\r\n"
100066bc  ds "SING error\r\n"
100066cc  ds "DOMAIN error\r\n"
100066dc  ds "R6028\r\n- unable to initialize heap\r\n"
10006704  ds "R6027\r\n- not enough space for lowio initialization\r\n"
1000673c  ds "R6026\r\n- not enough space for stdio initialization\r\n"
10006774  ds "R6025\r\n- pure virtual function call\r\n"
1000679c  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
100067d4  ds "R6019\r\n- unable to open console device\r\n"
10006800  ds "R6018\r\n- unexpected heap error\r\n"
10006824  ds "R6017\r\n- unexpected multithread lock error\r\n"
10006854  ds "R6016\r\n- not enough space for thread data\r\n"
10006880  ds "\r\nabnormal program termination\r\n"
100068a4  ds "R6009\r\n- not enough space for environment\r\n"
100068d0  ds "R6008\r\n- not enough space for arguments\r\n"
100068fc  ds "R6002\r\n- floating point not loaded\r\n"
10006924  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 10006949
1000694c  undefined4 00000A0Ah
10006950  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 1000696c
10006970  ds "<program name unknown>"
10006988  ds "GetLastActivePopup"
; undefined 1 bytes at 1000699b
1000699c  ds "GetActiveWindow"
100069ac  ds "MessageBoxA"
100069b8  ds "user32.dll"
; undefined 13 bytes at 100069c3
100069d0  IMAGE_DIRECTORY_ENTRY_EXPORT 
100069f8  ibo32 10002d40
100069fc  ibo32 10002d80
10006a00  ibo32 10003040
10006a04  ibo32 10002d30
10006a08  ibo32 10002f00
10006a0c  ibo32 10006a37
10006a10  ibo32 10006a47
10006a14  ibo32 10006a57
10006a18  ibo32 10006a67
10006a1c  ibo32 10006a79
10006a20  dw 0h
10006a22  dw 1h
10006a24  dw 2h
10006a26  dw 3h
10006a28  dw 4h
10006a2a  ds "DirectOS.x32"
10006a37  ds "DllCanUnloadNow"
10006a47  ds "DllGetClassForm"
10006a57  ds "DllGetClassInfo"
10006a67  ds "DllGetClassObject"
10006a79  ds "DllGetInterface"
; undefined 423 bytes at 10006a89
10007030  ds "xtra DirectOS\nnew object me\n--\n-- DirectOS Xtra(TM) version 1.2.2\n--\n-- Programmed by Tomer Berda, DirectXtras LLC.\n-- Copyright 1997-1998.\n--\n* Set...
100076a8  ds "msgTable"
; undefined 3 bytes at 100076b1
100076b4  ds "print"
; undefined 10 bytes at 100076ba
100076c4  ds "SeShutdownPrivilege"
100076d8  ds "c:\\DOS.fot"
; undefined 1 bytes at 100076e3
100076e4  ds "HKEY_USERS"
100076f0  ds "HKEY_LOCAL_MACHINE"
10007704  ds "HKEY_CLASSES_ROOT"
10007718  ds "HKEY_CURRENT_USER"
1000772c  addr 10003780
10007730  undefined4 00000000h
10007734  addr 10009e70
; undefined 28 bytes at 10007738
10007754  addr 10009ea0
; undefined 12 bytes at 10007758
10007764  addr 10009eb8
; undefined 12 bytes at 10007768
10007774  addr 10009e88
; undefined 120 bytes at 10007778
100077f0  undefined4 FFFFFFFFh
; undefined 44 bytes at 100077f4
10007820  undefined1 01h
10007821  undefined1 02h
; undefined 6 bytes at 10007822
10007828  undefined4 000003A4h
; undefined 44 bytes at 1000782c
10007858  undefined4 000003A8h
1000785c  undefined4 A3DAA3C1h
10007860  undefined4 00000020h
10007864  undefined4 00000000h
10007868  undefined1 00h
10007869  undefined1 00h
1000786a  undefined1 00h
; undefined 5 bytes at 1000786b
10007870  undefined1 00h
10007871  undefined1 00h
10007872  undefined1 00h
10007873  undefined1 00h
; undefined 172 bytes at 10007874
10007920  undefined4 00000002h
; undefined 4 bytes at 10007924
10007928  undefined4 00000008h
; undefined 4 bytes at 1000792c
10007930  undefined4 00000009h
10007934  addr 100068a4
; undefined 120 bytes at 10007938
100079b0  addr 100079b0
100079b4  addr 100079b0
100079b8  addr 100079c8
100079bc  addr 100079c8
100079c0  undefined4 FFFFFFFFh
100079c4  undefined4 FFFFFFFFh
100079c8  undefined4 000000F0h
100079cc  undefined4 000000F1h
100079d0  undefined4 00000000h
100079d4  undefined4 00000000h
100079d8  undefined4 00000000h
; undefined 8156 bytes at 100079dc
100099b8  undefined4 00000000h
; undefined 4 bytes at 100099bc
100099c0  undefined4 00000000h
; undefined 12 bytes at 100099c4
100099d0  addr 100079b0
100099d4  undefined4 000001E0h
100099d8  addr 1000a1a0
; undefined 12 bytes at 100099dc
100099e8  undefined4 00000000h
; undefined 28 bytes at 100099ec
10009a08  undefined4 00000001h
; undefined 724 bytes at 10009a0c
10009ce0  undefined4 00000001h
; undefined 4 bytes at 10009ce4
10009ce8  undefined4 00000002h
; undefined 348 bytes at 10009cec
10009e48  undefined4 00000000h
; undefined 8 bytes at 10009e4c
10009e54  undefined4 00000000h
10009e58  undefined4 00000000h
10009e5c  undefined4 00000000h
10009e60  undefined4 00000000h
; undefined 4 bytes at 10009e64
10009e68  undefined4 00000000h
10009e6c  undefined4 00000000h
; undefined 100 bytes at 10009e70
10009ed4  undefined4 00000000h
; undefined 48 bytes at 10009ed8
10009f08  undefined1 00h
; undefined 3 bytes at 10009f09
10009f0c  undefined4 00000000h
10009f10  undefined4 00000000h
; undefined 268 bytes at 10009f14
1000a020  undefined4 00000000h
1000a024  undefined1 00h
; undefined 255 bytes at 1000a025
1000a124  undefined4 00000000h
; undefined 20 bytes at 1000a128
1000a13c  undefined4 00000000h
; undefined 4 bytes at 1000a140
1000a144  undefined4 00000000h
1000a148  undefined4 00000000h
1000a14c  undefined4 00000000h
1000a150  undefined4 00000000h
; undefined 28 bytes at 1000a154
1000a170  undefined4 00000000h
1000a174  undefined4 00000000h
1000a178  undefined4 00000000h
1000a17c  undefined4 00000000h
1000a180  undefined4 00000000h
; undefined 4124 bytes at 1000a184
1000b1a0  undefined4 00000000h
1000b1a4  undefined4 00000000h
; undefined 24 bytes at 1000b1a8
1000b1c0  undefined4 00000000h
1000b1c4  undefined4 00000000h
; undefined 248 bytes at 1000b1c8
1000b2c0  undefined4 00000000h
1000b2c4  undefined4 00000000h
1000b2c8  undefined4 00000000h
1000b2cc  undefined4 00000000h
1000b2d0  undefined4 00000000h
1000b2d4  undefined4 00000000h
1000c000  ddw C0C0h
1000c004  ddw 0h
1000c008  ddw 0h
1000c00c  ddw C4ACh
1000c010  ddw C228h
1000c014  ddw C1B0h
1000c018  ddw 0h
1000c01c  ddw 0h
1000c020  ddw C598h
1000c024  ddw C318h
1000c028  ddw C0B0h
1000c02c  ddw 0h
1000c030  ddw 0h
1000c034  ddw C5ECh
1000c038  ddw C218h
1000c03c  ddw C08Ch
1000c040  ddw 0h
1000c044  ddw 0h
1000c048  ddw C690h
1000c04c  ddw C1F4h
1000c050  ddw C1A4h
1000c054  ddw 0h
1000c058  ddw 0h
1000c05c  ddw C6C0h
1000c060  ddw C30Ch
1000c064  ddw C1ECh
1000c068  ddw 0h
1000c06c  ddw 0h
1000c070  ddw C6E0h
1000c074  ddw C354h
; undefined 20 bytes at 1000c078
1000c08c  ddw C680h
1000c090  ddw C66Ch
1000c094  ddw C65Eh
1000c098  ddw C64Ch
1000c09c  ddw C63Ah
1000c0a0  ddw C626h
1000c0a4  ddw C60Eh
1000c0a8  ddw C5F6h
; undefined 4 bytes at 1000c0ac
1000c0b0  ddw C5CEh
1000c0b4  ddw C5BAh
1000c0b8  ddw C5A4h
; undefined 4 bytes at 1000c0bc
1000c0c0  ddw C47Eh
1000c0c4  ddw C48Ah
1000c0c8  ddw C49Eh
1000c0cc  ddw C472h
1000c0d0  ddw C982h
1000c0d4  ddw C972h
1000c0d8  ddw C964h
1000c0dc  ddw C950h
1000c0e0  ddw C940h
1000c0e4  ddw C44Ah
1000c0e8  ddw C45Eh
1000c0ec  ddw C924h
1000c0f0  ddw C916h
1000c0f4  ddw C908h
1000c0f8  ddw C8FAh
1000c0fc  ddw C8E4h
1000c100  ddw C8CAh
1000c104  ddw C8B2h
1000c108  ddw C898h
1000c10c  ddw C87Eh
1000c110  ddw C872h
1000c114  ddw C930h
1000c118  ddw C3E8h
1000c11c  ddw C846h
1000c120  ddw C424h
1000c124  ddw C414h
1000c128  ddw C3FEh
1000c12c  ddw C434h
1000c130  ddw C3CCh
1000c134  ddw C3AEh
1000c138  ddw C39Eh
1000c13c  ddw C386h
1000c140  ddw C35Ch
1000c144  ddw C36Eh
1000c148  ddw C79Ah
1000c14c  ddw C782h
1000c150  ddw C868h
1000c154  ddw C85Ch
1000c158  ddw C6EAh
1000c15c  ddw C6FCh
1000c160  ddw C710h
1000c164  ddw C71Eh
1000c168  ddw C72Ah
1000c16c  ddw C736h
1000c170  ddw C752h
1000c174  ddw C76Ah
1000c178  ddw C826h
1000c17c  ddw C834h
1000c180  ddw C7A8h
1000c184  ddw C7BCh
1000c188  ddw C7D2h
1000c18c  ddw C7E0h
1000c190  ddw C7ECh
1000c194  ddw C7F6h
1000c198  ddw C804h
1000c19c  ddw C816h
; undefined 4 bytes at 1000c1a0
1000c1a4  ddw C6B0h
1000c1a8  ddw C69Eh
; undefined 4 bytes at 1000c1ac
1000c1b0  ddw C542h
1000c1b4  ddw C532h
1000c1b8  ddw C580h
1000c1bc  ddw C56Ah
1000c1c0  ddw C55Eh
1000c1c4  ddw C552h
1000c1c8  ddw C4F8h
1000c1cc  ddw C524h
1000c1d0  ddw C516h
1000c1d4  ddw C508h
1000c1d8  ddw C4CAh
1000c1dc  ddw C4EAh
1000c1e0  ddw C4DCh
1000c1e4  ddw C4BAh
; undefined 4 bytes at 1000c1e8
1000c1ec  ddw C6CCh
; undefined 4 bytes at 1000c1f0
1000c1f4  addr 0000c680
1000c1f8  addr 0000c66c
1000c1fc  addr 0000c65e
1000c200  addr 0000c64c
1000c204  addr 0000c63a
1000c208  addr 0000c626
1000c20c  addr 0000c60e
1000c210  addr 0000c5f6
; undefined 4 bytes at 1000c214
1000c218  addr 0000c5ce
1000c21c  addr 0000c5ba
1000c220  addr 0000c5a4
; undefined 4 bytes at 1000c224
1000c228  addr 0000c47e
1000c22c  addr 0000c48a
1000c230  addr 0000c49e
1000c234  addr 0000c472
1000c238  addr 0000c982
1000c23c  addr 0000c972
1000c240  addr 0000c964
1000c244  addr 0000c950
1000c248  addr 0000c940
1000c24c  addr 0000c44a
1000c250  addr 0000c45e
1000c254  addr 0000c924
1000c258  addr 0000c916
1000c25c  addr 0000c908
1000c260  addr 0000c8fa
1000c264  addr 0000c8e4
1000c268  addr 0000c8ca
1000c26c  addr 0000c8b2
1000c270  addr 0000c898
1000c274  addr 0000c87e
1000c278  addr 0000c872
1000c27c  addr 0000c930
1000c280  addr 0000c3e8
1000c284  addr 0000c846
1000c288  addr 0000c424
1000c28c  addr 0000c414
1000c290  addr 0000c3fe
1000c294  addr 0000c434
1000c298  addr 0000c3cc
1000c29c  addr 0000c3ae
1000c2a0  addr 0000c39e
1000c2a4  addr 0000c386
1000c2a8  addr 0000c35c
1000c2ac  addr 0000c36e
1000c2b0  addr 0000c79a
1000c2b4  addr 0000c782
1000c2b8  addr 0000c868
1000c2bc  addr 0000c85c
1000c2c0  addr 0000c6ea
1000c2c4  addr 0000c6fc
1000c2c8  addr 0000c710
1000c2cc  addr 0000c71e
1000c2d0  addr 0000c72a
1000c2d4  addr 0000c736
1000c2d8  addr 0000c752
1000c2dc  addr 0000c76a
1000c2e0  addr 0000c826
1000c2e4  addr 0000c834
1000c2e8  addr 0000c7a8
1000c2ec  addr 0000c7bc
1000c2f0  addr 0000c7d2
1000c2f4  addr 0000c7e0
1000c2f8  addr 0000c7ec
1000c2fc  addr 0000c7f6
1000c300  addr 0000c804
1000c304  addr 0000c816
; undefined 4 bytes at 1000c308
1000c30c  addr 0000c6b0
1000c310  addr 0000c69e
; undefined 4 bytes at 1000c314
1000c318  addr 0000c542
1000c31c  addr 0000c532
1000c320  addr 0000c580
1000c324  addr 0000c56a
1000c328  addr 0000c55e
1000c32c  addr 0000c552
1000c330  addr 0000c4f8
1000c334  addr 0000c524
1000c338  addr 0000c516
1000c33c  addr 0000c508
1000c340  addr 0000c4ca
1000c344  addr 0000c4ea
1000c348  addr 0000c4dc
1000c34c  addr 0000c4ba
; undefined 4 bytes at 1000c350
1000c354  addr 0000c6cc
; undefined 4 bytes at 1000c358
1000c35c  dw AAh
1000c35e  ds "GetCommandLineA"
1000c36e  dw 20Ch
1000c370  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 1000c385
1000c386  dw 151h
1000c388  ds "GetWindowsDirectoryA"
; undefined 1 bytes at 1000c39d
1000c39e  dw DFh
1000c3a0  ds "GetDriveTypeA"
1000c3ae  dw 27Fh
1000c3b0  ds "WritePrivateProfileStringA"
; undefined 1 bytes at 1000c3cb
1000c3cc  dw 112h
1000c3ce  ds "GetPrivateProfileStringA"
; undefined 1 bytes at 1000c3e7
1000c3e8  dw 1ABh
1000c3ea  ds "MultiByteToWideChar"
1000c3fe  dw 217h
1000c400  ds "SetFileAttributesA"
; undefined 1 bytes at 1000c413
1000c414  dw 21Eh
1000c416  ds "SetLastError"
; undefined 1 bytes at 1000c423
1000c424  dw F4h
1000c426  ds "GetLastError"
; undefined 1 bytes at 1000c433
1000c434  dw E8h
1000c436  ds "GetFileAttributesA"
; undefined 1 bytes at 1000c449
1000c44a  dw 1DFh
1000c44c  ds "RemoveDirectoryA"
; undefined 1 bytes at 1000c45d
1000c45e  dw 2Ah
1000c460  ds "CreateDirectoryA"
; undefined 1 bytes at 1000c471
1000c472  dw 1A6h
1000c474  ds "MoveFileA"
1000c47e  dw 25h
1000c480  ds "CopyFileA"
1000c48a  dw D3h
1000c48c  ds "GetCurrentProcess"
1000c49e  dw 4Eh
1000c4a0  ds "DeleteFileA"
1000c4ac  ds "KERNEL32.dll"
; undefined 1 bytes at 1000c4b9
1000c4ba  dw CBh
1000c4bc  ds "ExitWindowsEx"
1000c4ca  dw 221h
1000c4cc  ds "SetWindowTextA"
; undefined 1 bytes at 1000c4db
1000c4dc  dw 22Dh
1000c4de  ds "ShowWindow"
; undefined 1 bytes at 1000c4e9
1000c4ea  dw 195h
1000c4ec  ds "MessageBoxA"
1000c4f8  dw 1DAh
1000c4fa  ds "SendMessageA"
; undefined 1 bytes at 1000c507
1000c508  dw 101h
1000c50a  ds "GetKeyState"
1000c516  dw 263h
1000c518  ds "mouse_event"
1000c524  dw 37h
1000c526  ds "ClipCursor"
; undefined 1 bytes at 1000c531
1000c532  dw 1EEh
1000c534  ds "SetCursorPos"
; undefined 1 bytes at 1000c541
1000c542  dw 87h
1000c544  ds "DestroyCursor"
1000c552  dw 1ECh
1000c554  ds "SetCursor"
1000c55e  dw EBh
1000c560  ds "GetCursor"
1000c56a  dw 173h
1000c56c  ds "LoadCursorFromFileA"
1000c580  dw 234h
1000c582  ds "SystemParametersInfoA"
1000c598  ds "USER32.dll"
; undefined 1 bytes at 1000c5a3
1000c5a4  dw 13Bh
1000c5a6  ds "RemoveFontResourceA"
1000c5ba  dw 2h
1000c5bc  ds "AddFontResourceA"
; undefined 1 bytes at 1000c5cd
1000c5ce  dw 3Eh
1000c5d0  ds "CreateScalableFontResourceA"
1000c5ec  ds "GDI32.dll"
1000c5f6  dw Ah
1000c5f8  ds "AdjustTokenPrivileges"
1000c60e  dw BFh
1000c610  ds "LookupPrivilegeValueA"
1000c626  dw 104h
1000c628  ds "OpenProcessToken"
; undefined 1 bytes at 1000c639
1000c63a  dw 141h
1000c63c  ds "RegSetValueExA"
; undefined 1 bytes at 1000c64b
1000c64c  dw 11Bh
1000c64e  ds "RegCreateKeyExA"
1000c65e  dw 117h
1000c660  ds "RegCloseKey"
1000c66c  dw 136h
1000c66e  ds "RegQueryValueExA"
; undefined 1 bytes at 1000c67f
1000c680  dw 12Eh
1000c682  ds "RegOpenKeyExA"
1000c690  ds "ADVAPI32.dll"
; undefined 1 bytes at 1000c69d
1000c69e  dw 21h
1000c6a0  ds "FindExecutableA"
1000c6b0  dw 61h
1000c6b2  ds "ShellExecuteA"
1000c6c0  ds "SHELL32.dll"
1000c6cc  dw Ch
1000c6ce  ds "CoCreateInstance"
; undefined 1 bytes at 1000c6df
1000c6e0  ds "ole32.dll"
1000c6ea  dw 116h
1000c6ec  ds "GetProcAddress"
; undefined 1 bytes at 1000c6fb
1000c6fc  dw FEh
1000c6fe  ds "GetModuleHandleA"
; undefined 1 bytes at 1000c70f
1000c710  dw 14Ch
1000c712  ds "GetVersion"
; undefined 1 bytes at 1000c71d
1000c71e  dw 16Eh
1000c720  ds "HeapFree"
; undefined 1 bytes at 1000c729
1000c72a  dw 168h
1000c72c  ds "HeapAlloc"
1000c736  dw 179h
1000c738  ds "InitializeCriticalSection"
1000c752  dw 4Ch
1000c754  ds "DeleteCriticalSection"
1000c76a  dw 58h
1000c76c  ds "EnterCriticalSection"
; undefined 1 bytes at 1000c781
1000c782  dw 18Fh
1000c784  ds "LeaveCriticalSection"
; undefined 1 bytes at 1000c799
1000c79a  dw 6Bh
1000c79c  ds "ExitProcess"
1000c7a8  dw 246h
1000c7aa  ds "TerminateProcess"
; undefined 1 bytes at 1000c7bb
1000c7bc  dw D6h
1000c7be  ds "GetCurrentThreadId"
; undefined 1 bytes at 1000c7d1
1000c7d2  dw 24Bh
1000c7d4  ds "TlsSetValue"
1000c7e0  dw 248h
1000c7e2  ds "TlsAlloc"
; undefined 1 bytes at 1000c7eb
1000c7ec  dw 249h
1000c7ee  ds "TlsFree"
1000c7f6  dw 24Ah
1000c7f8  ds "TlsGetValue"
1000c804  dw 21Bh
1000c806  ds "SetHandleCount"
; undefined 1 bytes at 1000c815
1000c816  dw 12Ah
1000c818  ds "GetStdHandle"
; undefined 1 bytes at 1000c825
1000c826  dw EFh
1000c828  ds "GetFileType"
1000c834  dw 128h
1000c836  ds "GetStartupInfoA"
1000c846  dw FCh
1000c848  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000c85b
1000c85c  dw A3h
1000c85e  ds "GetCPInfo"
1000c868  dw 9Dh
1000c86a  ds "GetACP"
; undefined 1 bytes at 1000c871
1000c872  dw 109h
1000c874  ds "GetOEMCP"
; undefined 1 bytes at 1000c87d
1000c87e  dw 96h
1000c880  ds "FreeEnvironmentStringsA"
1000c898  dw 97h
1000c89a  ds "FreeEnvironmentStringsW"
1000c8b2  dw E1h
1000c8b4  ds "GetEnvironmentStrings"
1000c8ca  dw E3h
1000c8cc  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 1000c8e3
1000c8e4  dw 26Eh
1000c8e6  ds "WideCharToMultiByte"
1000c8fa  dw 16Ch
1000c8fc  ds "HeapDestroy"
1000c908  dw 16Ah
1000c90a  ds "HeapCreate"
; undefined 1 bytes at 1000c915
1000c916  dw 25Eh
1000c918  ds "VirtualFree"
1000c924  dw 27Bh
1000c926  ds "WriteFile"
1000c930  dw 25Bh
1000c932  ds "VirtualAlloc"
; undefined 1 bytes at 1000c93f
1000c940  dw 190h
1000c942  ds "LoadLibraryA"
; undefined 1 bytes at 1000c94f
1000c950  dw 8Eh
1000c952  ds "FlushFileBuffers"
; undefined 1 bytes at 1000c963
1000c964  dw 18h
1000c966  ds "CloseHandle"
1000c972  dw 229h
1000c974  ds "SetStdHandle"
; undefined 1 bytes at 1000c981
1000c982  dw 219h
1000c984  ds "SetFilePointer"
; undefined 109 bytes at 1000c993
1000d000  IMAGE_BASE_RELOCATION 
1000d008  dw 306Eh
1000d00a  dw 3076h
1000d00c  dw 30C7h
1000d00e  dw 30CFh
1000d010  dw 3148h
1000d012  dw 3162h
1000d014  dw 3180h
1000d016  dw 3185h
1000d018  dw 3197h
1000d01a  dw 319Eh
1000d01c  dw 31DEh
1000d01e  dw 31E6h
1000d020  dw 3237h
1000d022  dw 323Fh
1000d024  dw 32AAh
1000d026  dw 32E8h
1000d028  dw 3302h
1000d02a  dw 3341h
1000d02c  dw 3353h
1000d02e  dw 33A3h
1000d030  dw 33B6h
1000d032  dw 3441h
1000d034  dw 34B0h
1000d036  dw 3510h
1000d038  dw 35A3h
1000d03a  dw 35E5h
1000d03c  dw 3620h
1000d03e  dw 365Bh
1000d040  dw 36AFh
1000d042  dw 36C1h
1000d044  dw 371Ch
1000d046  dw 377Fh
1000d048  dw 3829h
1000d04a  dw 3879h
1000d04c  dw 38BBh
1000d04e  dw 38FAh
1000d050  dw 3959h
1000d052  dw 399Eh
1000d054  dw 39ADh
1000d056  dw 39F1h
1000d058  dw 3A00h
1000d05a  dw 3A1Ah
1000d05c  dw 3A4Fh
1000d05e  dw 3A8Ah
1000d060  dw 3A99h
1000d062  dw 3AB8h
1000d064  dw 3ABFh
1000d066  dw 3B3Fh
1000d068  dw 3BB7h
1000d06a  dw 3C09h
1000d06c  dw 3C6Ch
1000d06e  dw 3CACh
1000d070  dw 3CE3h
1000d072  dw 3D15h
1000d074  dw 3D5Bh
1000d076  dw 3DE5h
1000d078  dw 3DECh
1000d07a  dw 3DF5h
1000d07c  dw 3DFBh
1000d07e  dw 3E0Eh
1000d080  dw 3E22h
1000d082  dw 3E28h
1000d084  dw 3E42h
1000d086  dw 3E75h
1000d088  dw 3E8Ch
1000d08a  dw 3F56h
1000d08c  dw 3F8Eh
1000d08e  dw 3FD8h
1000d090  IMAGE_BASE_RELOCATION 
1000d098  dw 307Eh
1000d09a  dw 30F0h
1000d09c  dw 317Ch
1000d09e  dw 3183h
1000d0a0  dw 3191h
1000d0a2  dw 3198h
1000d0a4  dw 31D0h
1000d0a6  dw 31E5h
1000d0a8  dw 326Ah
1000d0aa  dw 32EAh
1000d0ac  dw 333Eh
1000d0ae  dw 3393h
1000d0b0  dw 33E7h
1000d0b2  dw 34AEh
1000d0b4  dw 34B9h
1000d0b6  dw 34E1h
1000d0b8  dw 3589h
1000d0ba  dw 3599h
1000d0bc  dw 35C8h
1000d0be  dw 3633h
1000d0c0  dw 3686h
1000d0c2  dw 368Dh
1000d0c4  dw 3780h
1000d0c6  dw 3788h
1000d0c8  dw 378Eh
1000d0ca  dw 37F5h
1000d0cc  dw 3817h
1000d0ce  dw 3895h
1000d0d0  dw 394Fh
1000d0d2  dw 3957h
1000d0d4  dw 3A3Eh
1000d0d6  dw 3A92h
1000d0d8  dw 3ABCh
1000d0da  dw 3B1Fh
1000d0dc  dw 3B48h
1000d0de  dw 3B68h
1000d0e0  dw 3B6Ch
1000d0e2  dw 3B70h
1000d0e4  dw 3B74h
1000d0e6  dw 3B78h
1000d0e8  dw 3B7Ch
1000d0ea  dw 3B80h
1000d0ec  dw 3B84h
1000d0ee  dw 3B88h
1000d0f0  dw 3B8Ch
1000d0f2  dw 3B90h
1000d0f4  dw 3B94h
1000d0f6  dw 3B98h
1000d0f8  dw 3B9Ch
1000d0fa  dw 3BA0h
1000d0fc  dw 3BA4h
1000d0fe  dw 3BA8h
1000d100  dw 3BACh
1000d102  dw 3BB0h
1000d104  dw 3BB4h
1000d106  dw 3BB8h
1000d108  dw 3BBCh
1000d10a  dw 3BC0h
1000d10c  dw 3BC4h
1000d10e  dw 3BC8h
1000d110  dw 3BCCh
1000d112  dw 3BD0h
1000d114  dw 3BD4h
1000d116  dw 3BD8h
1000d118  dw 3BDCh
1000d11a  dw 3BE0h
1000d11c  dw 3BE4h
1000d11e  dw 3BE8h
1000d120  dw 3BECh
1000d122  dw 3BF0h
1000d124  dw 3BF4h
1000d126  dw 3BF8h
1000d128  dw 3BFCh
1000d12a  dw 3C00h
1000d12c  dw 3C04h
1000d12e  dw 3C08h
1000d130  dw 3C0Ch
1000d132  dw 3C10h
1000d134  dw 3C14h
1000d136  dw 3C18h
1000d138  dw 3C1Ch
1000d13a  dw 3C20h
1000d13c  dw 3C24h
1000d13e  dw 3C28h
1000d140  dw 3C2Ch
1000d142  dw 3C30h
1000d144  dw 3C34h
1000d146  dw 3C38h
1000d148  dw 3C3Ch
1000d14a  dw 3C40h
1000d14c  dw 3C44h
1000d14e  dw 3C48h
1000d150  dw 3C4Ch
1000d152  dw 3C50h
1000d154  dw 3C54h
1000d156  dw 3C58h
1000d158  dw 3C5Ch
1000d15a  dw 3C65h
1000d15c  dw 3D41h
1000d15e  dw 3DA3h
1000d160  dw 3DE7h
1000d162  dw 3DF6h
1000d164  dw 3DFBh
1000d166  dw 3E07h
1000d168  dw 3E0Ch
1000d16a  dw 3E18h
1000d16c  dw 3E36h
1000d16e  dw 3E40h
1000d170  dw 3E4Ah
1000d172  dw 3E5Bh
1000d174  dw 3E6Ah
1000d176  dw 3E70h
1000d178  dw 3E7Ch
1000d17a  dw 3E81h
1000d17c  dw 3E8Dh
1000d17e  dw 3EA7h
1000d180  dw 3EB1h
1000d182  dw 3EBBh
1000d184  dw 3F15h
1000d186  dw 3F8Ah
1000d188  dw 3F95h
1000d18a  dw 3F9Eh
1000d18c  dw 3FA7h
1000d18e  dw 0h
1000d190  IMAGE_BASE_RELOCATION 
1000d198  dw 3051h
1000d19a  dw 3056h
1000d19c  dw 309Eh
1000d19e  dw 30A3h
1000d1a0  dw 30B0h
1000d1a2  dw 30BCh
1000d1a4  dw 30C5h
1000d1a6  dw 30CEh
1000d1a8  dw 30DBh
1000d1aa  dw 30E6h
1000d1ac  dw 30EFh
1000d1ae  dw 30F8h
1000d1b0  dw 313Eh
1000d1b2  dw 3146h
1000d1b4  dw 3161h
1000d1b6  dw 318Fh
1000d1b8  dw 3195h
1000d1ba  dw 319Ah
1000d1bc  dw 31B8h
1000d1be  dw 31BEh
1000d1c0  dw 31C7h
1000d1c2  dw 31CEh
1000d1c4  dw 31EEh
1000d1c6  dw 31FFh
1000d1c8  dw 3204h
1000d1ca  dw 3211h
1000d1cc  dw 3217h
1000d1ce  dw 3230h
1000d1d0  dw 3235h
1000d1d2  dw 3240h
1000d1d4  dw 3245h
1000d1d6  dw 326Bh
1000d1d8  dw 3271h
1000d1da  dw 3291h
1000d1dc  dw 329Ch
1000d1de  dw 32A5h
1000d1e0  dw 3303h
1000d1e2  dw 3328h
1000d1e4  dw 3385h
1000d1e6  dw 33A1h
1000d1e8  dw 33B0h
1000d1ea  dw 33D0h
1000d1ec  dw 3434h
1000d1ee  dw 3441h
1000d1f0  dw 3451h
1000d1f2  dw 34CAh
1000d1f4  dw 3504h
1000d1f6  dw 350Eh
1000d1f8  dw 3521h
1000d1fa  dw 3528h
1000d1fc  dw 3531h
1000d1fe  dw 353Ah
1000d200  dw 3542h
1000d202  dw 3554h
1000d204  dw 3559h
1000d206  dw 3565h
1000d208  dw 356Dh
1000d20a  dw 3575h
1000d20c  dw 357Dh
1000d20e  dw 3596h
1000d210  dw 359Eh
1000d212  dw 35A7h
1000d214  dw 35AFh
1000d216  dw 35B8h
1000d218  dw 35DAh
1000d21a  dw 3607h
1000d21c  dw 3615h
1000d21e  dw 361Ch
1000d220  dw 3638h
1000d222  dw 363Fh
1000d224  dw 3659h
1000d226  dw 3660h
1000d228  dw 3677h
1000d22a  dw 367Eh
1000d22c  dw 3685h
1000d22e  dw 36A0h
1000d230  dw 36D2h
1000d232  dw 36E7h
1000d234  dw 36EEh
1000d236  dw 36F5h
1000d238  dw 3710h
1000d23a  dw 3742h
1000d23c  dw 3751h
1000d23e  dw 375Ch
1000d240  dw 3761h
1000d242  dw 376Eh
1000d244  dw 3773h
1000d246  dw 37B9h
1000d248  dw 37C9h
1000d24a  dw 37D0h
1000d24c  dw 37E0h
1000d24e  dw 37EAh
1000d250  dw 37F2h
1000d252  dw 37FCh
1000d254  dw 3811h
1000d256  dw 381Dh
1000d258  dw 3822h
1000d25a  dw 382Fh
1000d25c  dw 3834h
1000d25e  dw 3850h
1000d260  dw 385Ah
1000d262  dw 38B8h
1000d264  dw 38C0h
1000d266  dw 38D9h
1000d268  dw 38E1h
1000d26a  dw 38F4h
1000d26c  dw 3916h
1000d26e  dw 3922h
1000d270  dw 3928h
1000d272  dw 3947h
1000d274  dw 3964h
1000d276  dw 396Bh
1000d278  dw 3972h
1000d27a  dw 3990h
1000d27c  dw 3998h
1000d27e  dw 39ABh
1000d280  dw 39BBh
1000d282  dw 39D1h
1000d284  dw 39E1h
1000d286  dw 39FAh
1000d288  dw 3A6Eh
1000d28a  dw 3A77h
1000d28c  dw 3AAEh
1000d28e  dw 3AB6h
1000d290  dw 3AD4h
1000d292  dw 3AECh
1000d294  dw 3B29h
1000d296  dw 3B32h
1000d298  dw 3B4Bh
1000d29a  dw 3B56h
1000d29c  dw 3B84h
1000d29e  dw 3B97h
1000d2a0  dw 3BC2h
1000d2a2  dw 3BDAh
1000d2a4  dw 3BFAh
1000d2a6  dw 3C02h
1000d2a8  dw 3C3Bh
1000d2aa  dw 3C79h
1000d2ac  dw 3C80h
1000d2ae  dw 3C94h
1000d2b0  dw 3C9Bh
1000d2b2  dw 3CE4h
1000d2b4  dw 3CF3h
1000d2b6  dw 3D3Ah
1000d2b8  dw 3D4Ch
1000d2ba  dw 3DBBh
1000d2bc  dw 3DCAh
1000d2be  dw 3DEBh
1000d2c0  dw 3DF3h
1000d2c2  dw 3DF9h
1000d2c4  dw 3DFFh
1000d2c6  dw 3E03h
1000d2c8  dw 3E0Dh
1000d2ca  dw 3E6Fh
1000d2cc  dw 3E75h
1000d2ce  dw 3ED0h
1000d2d0  dw 3F32h
1000d2d2  dw 0h
1000d2d4  IMAGE_BASE_RELOCATION 
1000d2dc  dw 301Eh
1000d2de  dw 3046h
1000d2e0  dw 30AEh
1000d2e2  dw 30DEh
1000d2e4  dw 30EFh
1000d2e6  dw 30FDh
1000d2e8  dw 3112h
1000d2ea  dw 3143h
1000d2ec  dw 314Ch
1000d2ee  dw 3166h
1000d2f0  dw 316Fh
1000d2f2  dw 317Eh
1000d2f4  dw 318Bh
1000d2f6  dw 3193h
1000d2f8  dw 3199h
1000d2fa  dw 31A3h
1000d2fc  dw 31A9h
1000d2fe  dw 31AFh
1000d300  dw 31C7h
1000d302  dw 3203h
1000d304  dw 3214h
1000d306  dw 3238h
1000d308  dw 323Eh
1000d30a  dw 3260h
1000d30c  dw 326Bh
1000d30e  dw 3271h
1000d310  dw 3276h
1000d312  dw 327Ch
1000d314  dw 3285h
1000d316  dw 328Eh
1000d318  dw 3295h
1000d31a  dw 32B6h
1000d31c  dw 32C5h
1000d31e  dw 32CFh
1000d320  dw 32DAh
1000d322  dw 32E4h
1000d324  dw 32EEh
1000d326  dw 32F4h
1000d328  dw 3312h
1000d32a  dw 3319h
1000d32c  dw 3338h
1000d32e  dw 333Ch
1000d330  dw 3340h
1000d332  dw 3344h
1000d334  dw 3348h
1000d336  dw 3369h
1000d338  dw 3374h
1000d33a  dw 3379h
1000d33c  dw 337Eh
1000d33e  dw 3383h
1000d340  dw 3388h
1000d342  dw 33A1h
1000d344  dw 33A9h
1000d346  dw 33B5h
1000d348  dw 33DEh
1000d34a  dw 342Ch
1000d34c  dw 3453h
1000d34e  dw 3469h
1000d350  dw 3477h
1000d352  dw 34C2h
1000d354  dw 34E4h
1000d356  dw 350Bh
1000d358  dw 3512h
1000d35a  dw 3523h
1000d35c  dw 352Ah
1000d35e  dw 3544h
1000d360  dw 3549h
1000d362  dw 3562h
1000d364  dw 3569h
1000d366  dw 3570h
1000d368  dw 3585h
1000d36a  dw 3591h
1000d36c  dw 35A0h
1000d36e  dw 35B2h
1000d370  dw 35DBh
1000d372  dw 35EEh
1000d374  dw 35F7h
1000d376  dw 3602h
1000d378  dw 3615h
1000d37a  dw 363Dh
1000d37c  dw 364Bh
1000d37e  dw 3695h
1000d380  dw 36AAh
1000d382  dw 36EBh
1000d384  dw 36F9h
1000d386  dw 371Eh
1000d388  dw 375Eh
1000d38a  dw 3772h
1000d38c  dw 377Bh
1000d38e  dw 3797h
1000d390  dw 37B1h
1000d392  dw 37BEh
1000d394  dw 37C5h
1000d396  dw 37D3h
1000d398  dw 37E3h
1000d39a  dw 381Ah
1000d39c  dw 3821h
1000d39e  dw 382Bh
1000d3a0  dw 382Fh
1000d3a2  dw 3834h
1000d3a4  dw 383Eh
1000d3a6  dw 3842h
1000d3a8  dw 384Bh
1000d3aa  dw 3851h
1000d3ac  dw 385Ah
1000d3ae  dw 38F1h
1000d3b0  dw 38F7h
1000d3b2  dw 38FEh
1000d3b4  dw 3908h
1000d3b6  dw 3932h
1000d3b8  dw 3938h
1000d3ba  dw 3943h
1000d3bc  dw 3949h
1000d3be  dw 3962h
1000d3c0  dw 3969h
1000d3c2  dw 3971h
1000d3c4  dw 3986h
1000d3c6  dw 39BBh
1000d3c8  dw 39CBh
1000d3ca  dw 39D2h
1000d3cc  dw 3A36h
1000d3ce  dw 3A55h
1000d3d0  dw 3A66h
1000d3d2  dw 3AE8h
1000d3d4  dw 3AF1h
1000d3d6  dw 3B13h
1000d3d8  dw 3BB7h
1000d3da  dw 3BCEh
1000d3dc  dw 3BE7h
1000d3de  dw 3BFBh
1000d3e0  dw 3C13h
1000d3e2  dw 3C64h
1000d3e4  dw 3CBAh
1000d3e6  dw 3D11h
1000d3e8  dw 3ED1h
1000d3ea  dw 3EECh
1000d3ec  dw 3EFCh
1000d3ee  dw 3F0Ah
1000d3f0  dw 3F1Bh
1000d3f2  dw 3F2Bh
1000d3f4  dw 3F35h
1000d3f6  dw 3F3Ch
1000d3f8  dw 3F4Bh
1000d3fa  dw 3F54h
1000d3fc  dw 3F65h
1000d3fe  dw 3F84h
1000d400  dw 3F96h
1000d402  dw 3FD5h
1000d404  dw 3FE2h
1000d406  dw 0h
1000d408  IMAGE_BASE_RELOCATION 
1000d410  dw 3029h
1000d412  dw 303Ah
1000d414  dw 3061h
1000d416  dw 306Fh
1000d418  dw 3075h
1000d41a  dw 3081h
1000d41c  dw 3086h
1000d41e  dw 3090h
1000d420  dw 3097h
1000d422  dw 309Fh
1000d424  dw 30A5h
1000d426  dw 30ACh
1000d428  dw 30B1h
1000d42a  dw 30C2h
1000d42c  dw 30E1h
1000d42e  dw 31FCh
1000d430  dw 320Fh
1000d432  dw 3217h
1000d434  dw 323Dh
1000d436  dw 324Bh
1000d438  dw 325Ah
1000d43a  dw 3269h
1000d43c  dw 3365h
1000d43e  dw 3377h
1000d440  dw 3390h
1000d442  dw 33D5h
1000d444  dw 33E7h
1000d446  dw 34C1h
1000d448  dw 34D8h
1000d44a  dw 3510h
1000d44c  dw 351Ah
1000d44e  dw 3561h
1000d450  dw 357Fh
1000d452  dw 361Bh
1000d454  dw 36C7h
1000d456  dw 379Ch
1000d458  dw 37BDh
1000d45a  dw 37DCh
1000d45c  dw 37F1h
1000d45e  dw 380Fh
1000d460  dw 38A4h
1000d462  dw 38AEh
1000d464  dw 38CFh
1000d466  dw 3935h
1000d468  dw 3948h
1000d46a  dw 3970h
1000d46c  dw 3993h
1000d46e  dw 39D6h
1000d470  dw 39ECh
1000d472  dw 3A32h
1000d474  dw 3A39h
1000d476  dw 3A63h
1000d478  dw 3A7Dh
1000d47a  dw 3AA2h
1000d47c  dw 3AADh
1000d47e  dw 3ACFh
1000d480  dw 3ADCh
1000d482  dw 3B2Bh
1000d484  dw 3B94h
1000d486  dw 3BA1h
1000d488  dw 3BCAh
1000d48a  dw 0h
1000d48c  IMAGE_BASE_RELOCATION 
1000d494  dw 3250h
1000d496  dw 3254h
1000d498  dw 3258h
1000d49a  dw 325Ch
1000d49c  dw 3260h
1000d49e  dw 3264h
1000d4a0  dw 3268h
1000d4a2  dw 326Ch
1000d4a4  IMAGE_BASE_RELOCATION 
1000d4ac  dw 300Ch
1000d4ae  dw 3018h
1000d4b0  dw 372Ch
1000d4b2  dw 3734h
1000d4b4  dw 3754h
1000d4b6  dw 3764h
1000d4b8  dw 3774h
1000d4ba  dw 3924h
1000d4bc  dw 392Ch
1000d4be  dw 3934h
1000d4c0  dw 393Ch
1000d4c2  dw 3944h
1000d4c4  dw 394Ch
1000d4c6  dw 3954h
1000d4c8  dw 395Ch
1000d4ca  dw 3964h
1000d4cc  dw 396Ch
1000d4ce  dw 3974h
1000d4d0  dw 397Ch
1000d4d2  dw 3984h
1000d4d4  dw 398Ch
1000d4d6  dw 3994h
1000d4d8  dw 399Ch
1000d4da  dw 39A4h
1000d4dc  dw 39ACh
1000d4de  dw 39B0h
1000d4e0  dw 39B4h
1000d4e2  dw 39B8h
1000d4e4  dw 39BCh
1000d4e6  dw 0h
1000d4e8  IMAGE_BASE_RELOCATION 
1000d4f0  dw 39D0h
1000d4f2  dw 39D8h
1000d4f4  dw 39E0h
1000d4f6  dw 0h
; undefined 776 bytes at 1000d4f8
