; Ghidra listing for InetWH32.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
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

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined4 __stdcall FUN_10001000(undefined4 param_1, int param_2)
10001000  81ec94000000         SUB ESP,0x94
10001006  83bc249c00000001     CMP dword ptr [ESP + 0x9c],0x1
1000100e  7530                 JNZ 0x10001040
10001010  8b842498000000       MOV EAX,dword ptr [ESP + 0x98]
10001017  8d4c2400             LEA ECX,[ESP]
1000101b  51                   PUSH ECX
1000101c  a300600010           MOV [0x10006000],EAX
10001021  c744240494000000     MOV dword ptr [ESP + 0x4],0x94
10001029  ff15c4b10010         CALL dword ptr [0x1000b1c4]
1000102f  837c241002           CMP dword ptr [ESP + 0x10],0x2
10001034  750a                 JNZ 0x10001040
10001036  c7050090001001000000 MOV dword ptr [0x10009000],0x1
10001040  b801000000           MOV EAX,0x1
10001045  81c494000000         ADD ESP,0x94
1000104b  c20c00               RET 0xc
; undefined 2 bytes at 1000104e

; ==== FUNCTION FindActiveBrowser entry=10001050 sig=int __stdcall FindActiveBrowser(void)
10001050  b818220000           MOV EAX,0x2218
10001055  e812170000           CALL 0x1000276c
1000105a  c744240000000000     MOV dword ptr [ESP],0x0
10001062  53                   PUSH EBX
10001063  56                   PUSH ESI
10001064  57                   PUSH EDI
10001065  55                   PUSH EBP
10001066  6a10                 PUSH 0x10
10001068  e8c4150000           CALL 0x10002631
1000106d  89442418             MOV dword ptr [ESP + 0x18],EAX
10001071  83c404               ADD ESP,0x4
10001074  be08900010           MOV ESI,0x10009008
10001079  6a10                 PUSH 0x10
1000107b  e8b1150000           CALL 0x10002631
10001080  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10001084  89442424             MOV dword ptr [ESP + 0x24],EAX
10001088  83c404               ADD ESP,0x4
1000108b  8be8                 MOV EBP,EAX
1000108d  8b3d54b20010         MOV EDI,dword ptr [0x1000b254]
10001093  6a14                 PUSH 0x14
10001095  83c608               ADD ESI,0x8
10001098  83c504               ADD EBP,0x4
1000109b  e891150000           CALL 0x10002631
100010a0  8903                 MOV dword ptr [EBX],EAX
100010a2  83c404               ADD ESP,0x4
100010a5  83c304               ADD EBX,0x4
100010a8  6804010000           PUSH 0x104
100010ad  e87f150000           CALL 0x10002631
100010b2  83c404               ADD ESP,0x4
100010b5  8945fc               MOV dword ptr [EBP + -0x4],EAX
100010b8  8b43fc               MOV EAX,dword ptr [EBX + -0x4]
100010bb  8b4ef8               MOV ECX,dword ptr [ESI + -0x8]
100010be  6a14                 PUSH 0x14
100010c0  8b1500600010         MOV EDX,dword ptr [0x10006000]
100010c6  50                   PUSH EAX
100010c7  51                   PUSH ECX
100010c8  52                   PUSH EDX
100010c9  ffd7                 CALL EDI
100010cb  6804010000           PUSH 0x104
100010d0  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100010d3  51                   PUSH ECX
100010d4  8b53fc               MOV EDX,dword ptr [EBX + -0x4]
100010d7  52                   PUSH EDX
100010d8  e8e3030000           CALL 0x100014c0
100010dd  83c40c               ADD ESP,0xc
100010e0  81fe28900010         CMP ESI,0x10009028
100010e6  72ab                 JC 0x10001093
100010e8  833d0090001000       CMP dword ptr [0x10009000],0x0
100010ef  0f8437010000         JZ 0x1000122c
100010f5  8d842428020000       LEA EAX,[ESP + 0x228]
100010fc  6800010000           PUSH 0x100
10001101  50                   PUSH EAX
10001102  e839050000           CALL 0x10001640
10001107  8984242c010000       MOV dword ptr [ESP + 0x12c],EAX
1000110e  83c408               ADD ESP,0x8
10001111  85c0                 TEST EAX,EAX
10001113  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
1000111b  7464                 JZ 0x10001181
1000111d  8d9c2438020000       LEA EBX,[ESP + 0x238]
10001124  8b35a8b10010         MOV ESI,dword ptr [0x1000b1a8]
1000112a  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000112f  7550                 JNZ 0x10001181
10001131  bd0c900010           MOV EBP,0x1000900c
10001136  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000113a  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000113f  752c                 JNZ 0x1000116d
10001141  8b07                 MOV EAX,dword ptr [EDI]
10001143  50                   PUSH EAX
10001144  53                   PUSH EBX
10001145  ffd6                 CALL ESI
10001147  85c0                 TEST EAX,EAX
10001149  7514                 JNZ 0x1000115f
1000114b  8b4500               MOV EAX,dword ptr [EBP]
1000114e  8b4bf0               MOV ECX,dword ptr [EBX + -0x10]
10001151  50                   PUSH EAX
10001152  51                   PUSH ECX
10001153  e858020000           CALL 0x100013b0
10001158  89442418             MOV dword ptr [ESP + 0x18],EAX
1000115c  83c408               ADD ESP,0x8
1000115f  83c508               ADD EBP,0x8
10001162  83c704               ADD EDI,0x4
10001165  81fd2c900010         CMP EBP,0x1000902c
1000116b  72cd                 JC 0x1000113a
1000116d  83c320               ADD EBX,0x20
10001170  ff442424             INC dword ptr [ESP + 0x24]
10001174  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10001178  3b842424010000       CMP EAX,dword ptr [ESP + 0x124]
1000117f  72a9                 JC 0x1000112a
10001181  33db                 XOR EBX,EBX
10001183  395c2410             CMP dword ptr [ESP + 0x10],EBX
10001187  0f85ef010000         JNZ 0x1000137c
1000118d  8d442420             LEA EAX,[ESP + 0x20]
10001191  bf0c900010           MOV EDI,0x1000900c
10001196  8b3550b20010         MOV ESI,dword ptr [0x1000b250]
1000119c  8b2d4cb20010         MOV EBP,dword ptr [0x1000b24c]
100011a2  895c2420             MOV dword ptr [ESP + 0x20],EBX
100011a6  89842424010000       MOV dword ptr [ESP + 0x124],EAX
100011ad  395c2420             CMP dword ptr [ESP + 0x20],EBX
100011b1  0f85c5010000         JNZ 0x1000137c
100011b7  c784242801000074900010 MOV dword ptr [ESP + 0x128],0x10009074
100011c2  8d842424010000       LEA EAX,[ESP + 0x124]
100011c9  50                   PUSH EAX
100011ca  6870150010           PUSH 0x10001570
100011cf  ffd6                 CALL ESI
100011d1  395c2420             CMP dword ptr [ESP + 0x20],EBX
100011d5  743b                 JZ 0x10001212
100011d7  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100011db  50                   PUSH EAX
100011dc  ff1548b20010         CALL dword ptr [0x1000b248]
100011e2  85c0                 TEST EAX,EAX
100011e4  7409                 JZ 0x100011ef
100011e6  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100011ea  6a09                 PUSH 0x9
100011ec  50                   PUSH EAX
100011ed  ffd5                 CALL EBP
100011ef  8d442410             LEA EAX,[ESP + 0x10]
100011f3  8b0f                 MOV ECX,dword ptr [EDI]
100011f5  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100011f9  89442424             MOV dword ptr [ESP + 0x24],EAX
100011fd  8d442424             LEA EAX,[ESP + 0x24]
10001201  894c2428             MOV dword ptr [ESP + 0x28],ECX
10001205  50                   PUSH EAX
10001206  68f0150010           PUSH 0x100015f0
1000120b  52                   PUSH EDX
1000120c  ff1544b20010         CALL dword ptr [0x1000b244]
10001212  83c708               ADD EDI,0x8
10001215  81ff2c900010         CMP EDI,0x1000902c
1000121b  7290                 JC 0x100011ad
1000121d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001221  5d                   POP EBP
10001222  5f                   POP EDI
10001223  5e                   POP ESI
10001224  5b                   POP EBX
10001225  81c418220000         ADD ESP,0x2218
1000122b  c3                   RET
1000122c  6864900010           PUSH 0x10009064
10001231  ff15b4b10010         CALL dword ptr [0x1000b1b4]
10001237  8be8                 MOV EBP,EAX
10001239  6848900010           PUSH 0x10009048
1000123e  55                   PUSH EBP
1000123f  8b1da4b10010         MOV EBX,dword ptr [0x1000b1a4]
10001245  ffd3                 CALL EBX
10001247  8bf0                 MOV ESI,EAX
10001249  6838900010           PUSH 0x10009038
1000124e  55                   PUSH EBP
1000124f  ffd3                 CALL EBX
10001251  8bf8                 MOV EDI,EAX
10001253  6828900010           PUSH 0x10009028
10001258  55                   PUSH EBP
10001259  ffd3                 CALL EBX
1000125b  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000125f  85f6                 TEST ESI,ESI
10001261  0f8424010000         JZ 0x1000138b
10001267  85ff                 TEST EDI,EDI
10001269  0f841c010000         JZ 0x1000138b
1000126f  85c0                 TEST EAX,EAX
10001271  0f8414010000         JZ 0x1000138b
10001277  6a00                 PUSH 0x0
10001279  6a02                 PUSH 0x2
1000127b  ffd6                 CALL ESI
1000127d  89442418             MOV dword ptr [ESP + 0x18],EAX
10001281  83f8ff               CMP EAX,-0x1
10001284  0f84f2000000         JZ 0x1000137c
1000128a  8d842428020000       LEA EAX,[ESP + 0x228]
10001291  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001295  c784242802000028010000 MOV dword ptr [ESP + 0x228],0x128
100012a0  50                   PUSH EAX
100012a1  51                   PUSH ECX
100012a2  ffd7                 CALL EDI
100012a4  85c0                 TEST EAX,EAX
100012a6  0f84c5000000         JZ 0x10001371
100012ac  8b35a8b10010         MOV ESI,dword ptr [0x1000b1a8]
100012b2  837c241000           CMP dword ptr [ESP + 0x10],0x0
100012b7  0f85b4000000         JNZ 0x10001371
100012bd  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100012c1  bf0c900010           MOV EDI,0x1000900c
100012c6  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
100012ca  837c241000           CMP dword ptr [ESP + 0x10],0x0
100012cf  0f8583000000         JNZ 0x10001358
100012d5  8b4500               MOV EAX,dword ptr [EBP]
100012d8  8d8c244c020000       LEA ECX,[ESP + 0x24c]
100012df  50                   PUSH EAX
100012e0  51                   PUSH ECX
100012e1  ffd6                 CALL ESI
100012e3  85c0                 TEST EAX,EAX
100012e5  7445                 JZ 0x1000132c
100012e7  8d442424             LEA EAX,[ESP + 0x24]
100012eb  8d8c2424010000       LEA ECX,[ESP + 0x124]
100012f2  8d94244c020000       LEA EDX,[ESP + 0x24c]
100012f9  50                   PUSH EAX
100012fa  51                   PUSH ECX
100012fb  6a00                 PUSH 0x0
100012fd  6a00                 PUSH 0x0
100012ff  52                   PUSH EDX
10001300  e8d1110000           CALL 0x100024d6
10001305  8d4c2438             LEA ECX,[ESP + 0x38]
10001309  8d942438010000       LEA EDX,[ESP + 0x138]
10001310  83c414               ADD ESP,0x14
10001313  51                   PUSH ECX
10001314  52                   PUSH EDX
10001315  ff15b8b10010         CALL dword ptr [0x1000b1b8]
1000131b  8b0b                 MOV ECX,dword ptr [EBX]
1000131d  8d942424010000       LEA EDX,[ESP + 0x124]
10001324  51                   PUSH ECX
10001325  52                   PUSH EDX
10001326  ffd6                 CALL ESI
10001328  85c0                 TEST EAX,EAX
1000132a  7517                 JNZ 0x10001343
1000132c  8b07                 MOV EAX,dword ptr [EDI]
1000132e  8b8c2430020000       MOV ECX,dword ptr [ESP + 0x230]
10001335  50                   PUSH EAX
10001336  51                   PUSH ECX
10001337  e874000000           CALL 0x100013b0
1000133c  89442418             MOV dword ptr [ESP + 0x18],EAX
10001340  83c408               ADD ESP,0x8
10001343  83c304               ADD EBX,0x4
10001346  83c708               ADD EDI,0x8
10001349  83c504               ADD EBP,0x4
1000134c  81ff2c900010         CMP EDI,0x1000902c
10001352  0f8272ffffff         JC 0x100012ca
10001358  8d842428020000       LEA EAX,[ESP + 0x228]
1000135f  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001363  50                   PUSH EAX
10001364  51                   PUSH ECX
10001365  ff542424             CALL dword ptr [ESP + 0x24]
10001369  85c0                 TEST EAX,EAX
1000136b  0f8541ffffff         JNZ 0x100012b2
10001371  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001375  50                   PUSH EAX
10001376  ff1514b20010         CALL dword ptr [0x1000b214]
1000137c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001380  5d                   POP EBP
10001381  5f                   POP EDI
10001382  5e                   POP ESI
10001383  5b                   POP EBX
10001384  81c418220000         ADD ESP,0x2218
1000138a  c3                   RET
1000138b  6a08                 PUSH 0x8
1000138d  e8ce100000           CALL 0x10002460
10001392  83c404               ADD ESP,0x4
10001395  33c0                 XOR EAX,EAX
10001397  5d                   POP EBP
10001398  5f                   POP EDI
10001399  5e                   POP ESI
1000139a  5b                   POP EBX
1000139b  81c418220000         ADD ESP,0x2218
100013a1  c3                   RET
; undefined 14 bytes at 100013a2

; ==== FUNCTION FUN_100013b0 entry=100013b0 sig=undefined4 __cdecl FUN_100013b0(undefined4 param_1, undefined4 param_2)
100013b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100013b4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100013b8  83ec0c               SUB ESP,0xc
100013bb  89442400             MOV dword ptr [ESP],EAX
100013bf  894c2404             MOV dword ptr [ESP + 0x4],ECX
100013c3  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
100013cb  8d442400             LEA EAX,[ESP]
100013cf  50                   PUSH EAX
100013d0  68f0130010           PUSH 0x100013f0
100013d5  ff1550b20010         CALL dword ptr [0x1000b250]
100013db  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100013df  83c40c               ADD ESP,0xc
100013e2  c3                   RET
; undefined 13 bytes at 100013e3

; ==== FUNCTION FUN_100013f0 entry=100013f0 sig=undefined4 __stdcall FUN_100013f0(HWND param_1, DWORD * param_2)
100013f0  83ec04               SUB ESP,0x4
100013f3  56                   PUSH ESI
100013f4  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100013f8  56                   PUSH ESI
100013f9  ff1558b20010         CALL dword ptr [0x1000b258]
100013ff  85c0                 TEST EAX,EAX
10001401  745d                 JZ 0x10001460
10001403  56                   PUSH ESI
10001404  ff159cb20010         CALL dword ptr [0x1000b29c]
1000140a  85c0                 TEST EAX,EAX
1000140c  7452                 JZ 0x10001460
1000140e  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10001416  8d442404             LEA EAX,[ESP + 0x4]
1000141a  50                   PUSH EAX
1000141b  56                   PUSH ESI
1000141c  ff1598b20010         CALL dword ptr [0x1000b298]
10001422  85c0                 TEST EAX,EAX
10001424  750c                 JNZ 0x10001432
10001426  b801000000           MOV EAX,0x1
1000142b  5e                   POP ESI
1000142c  83c404               ADD ESP,0x4
1000142f  c20800               RET 0x8
10001432  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001436  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000143a  3908                 CMP dword ptr [EAX],ECX
1000143c  7516                 JNZ 0x10001454
1000143e  50                   PUSH EAX
1000143f  6870140010           PUSH 0x10001470
10001444  56                   PUSH ESI
10001445  ff1544b20010         CALL dword ptr [0x1000b244]
1000144b  33c0                 XOR EAX,EAX
1000144d  5e                   POP ESI
1000144e  83c404               ADD ESP,0x4
10001451  c20800               RET 0x8
10001454  b801000000           MOV EAX,0x1
10001459  5e                   POP ESI
1000145a  83c404               ADD ESP,0x4
1000145d  c20800               RET 0x8
10001460  b801000000           MOV EAX,0x1
10001465  5e                   POP ESI
10001466  83c404               ADD ESP,0x4
10001469  c20800               RET 0x8
; undefined 4 bytes at 1000146c

; ==== FUNCTION FUN_10001470 entry=10001470 sig=undefined4 __stdcall FUN_10001470(HWND param_1, int param_2)
10001470  56                   PUSH ESI
10001471  57                   PUSH EDI
10001472  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001476  56                   PUSH ESI
10001477  ff1558b20010         CALL dword ptr [0x1000b258]
1000147d  85c0                 TEST EAX,EAX
1000147f  7431                 JZ 0x100014b2
10001481  56                   PUSH ESI
10001482  ff159cb20010         CALL dword ptr [0x1000b29c]
10001488  85c0                 TEST EAX,EAX
1000148a  7426                 JZ 0x100014b2
1000148c  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10001490  6af4                 PUSH -0xc
10001492  56                   PUSH ESI
10001493  ff1594b20010         CALL dword ptr [0x1000b294]
10001499  3b4704               CMP EAX,dword ptr [EDI + 0x4]
1000149c  750a                 JNZ 0x100014a8
1000149e  33c0                 XOR EAX,EAX
100014a0  897708               MOV dword ptr [EDI + 0x8],ESI
100014a3  5f                   POP EDI
100014a4  5e                   POP ESI
100014a5  c20800               RET 0x8
100014a8  b801000000           MOV EAX,0x1
100014ad  5f                   POP EDI
100014ae  5e                   POP ESI
100014af  c20800               RET 0x8
100014b2  b801000000           MOV EAX,0x1
100014b7  5f                   POP EDI
100014b8  5e                   POP ESI
100014b9  c20800               RET 0x8
; undefined 4 bytes at 100014bc

; ==== FUNCTION FUN_100014c0 entry=100014c0 sig=undefined4 __cdecl FUN_100014c0(LPCSTR param_1, LPBYTE param_2, DWORD param_3)
100014c0  81ec0c010000         SUB ESP,0x10c
100014c6  8b0d00600010         MOV ECX,dword ptr [0x10006000]
100014cc  8d44240c             LEA EAX,[ESP + 0xc]
100014d0  56                   PUSH ESI
100014d1  6800010000           PUSH 0x100
100014d6  50                   PUSH EAX
100014d7  6a05                 PUSH 0x5
100014d9  51                   PUSH ECX
100014da  ff1554b20010         CALL dword ptr [0x1000b254]
100014e0  8b8c2414010000       MOV ECX,dword ptr [ESP + 0x114]
100014e7  8d442410             LEA EAX,[ESP + 0x10]
100014eb  51                   PUSH ECX
100014ec  50                   PUSH EAX
100014ed  ff15b8b10010         CALL dword ptr [0x1000b1b8]
100014f3  8d4c2404             LEA ECX,[ESP + 0x4]
100014f7  8d442410             LEA EAX,[ESP + 0x10]
100014fb  51                   PUSH ECX
100014fc  6a01                 PUSH 0x1
100014fe  6a00                 PUSH 0x0
10001500  50                   PUSH EAX
10001501  6802000080           PUSH 0x80000002
10001506  ff158cb10010         CALL dword ptr [0x1000b18c]
1000150c  85c0                 TEST EAX,EAX
1000150e  754c                 JNZ 0x1000155c
10001510  8b84241c010000       MOV EAX,dword ptr [ESP + 0x11c]
10001517  8bb42418010000       MOV ESI,dword ptr [ESP + 0x118]
1000151e  8d4c240c             LEA ECX,[ESP + 0xc]
10001522  89442408             MOV dword ptr [ESP + 0x8],EAX
10001526  8d442408             LEA EAX,[ESP + 0x8]
1000152a  50                   PUSH EAX
1000152b  56                   PUSH ESI
1000152c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001530  51                   PUSH ECX
10001531  6a00                 PUSH 0x0
10001533  6a00                 PUSH 0x0
10001535  50                   PUSH EAX
10001536  ff1588b10010         CALL dword ptr [0x1000b188]
1000153c  85c0                 TEST EAX,EAX
1000153e  7523                 JNZ 0x10001563
10001540  6a00                 PUSH 0x0
10001542  56                   PUSH ESI
10001543  e87d400000           CALL 0x100055c5
10001548  83c408               ADD ESP,0x8
1000154b  85c0                 TEST EAX,EAX
1000154d  7514                 JNZ 0x10001563
1000154f  b801000000           MOV EAX,0x1
10001554  5e                   POP ESI
10001555  81c40c010000         ADD ESP,0x10c
1000155b  c3                   RET
1000155c  8bb42418010000       MOV ESI,dword ptr [ESP + 0x118]
10001563  33c0                 XOR EAX,EAX
10001565  c60600               MOV byte ptr [ESI],0x0
10001568  5e                   POP ESI
10001569  81c40c010000         ADD ESP,0x10c
1000156f  c3                   RET

; ==== FUNCTION FUN_10001570 entry=10001570 sig=undefined4 __stdcall FUN_10001570(HWND param_1, undefined4 * param_2)
10001570  81ec00010000         SUB ESP,0x100
10001576  53                   PUSH EBX
10001577  56                   PUSH ESI
10001578  8bb4240c010000       MOV ESI,dword ptr [ESP + 0x10c]
1000157f  57                   PUSH EDI
10001580  56                   PUSH ESI
10001581  ff1558b20010         CALL dword ptr [0x1000b258]
10001587  85c0                 TEST EAX,EAX
10001589  7453                 JZ 0x100015de
1000158b  56                   PUSH ESI
1000158c  ff159cb20010         CALL dword ptr [0x1000b29c]
10001592  85c0                 TEST EAX,EAX
10001594  7448                 JZ 0x100015de
10001596  56                   PUSH ESI
10001597  ff158cb20010         CALL dword ptr [0x1000b28c]
1000159d  85c0                 TEST EAX,EAX
1000159f  753d                 JNZ 0x100015de
100015a1  8d44240c             LEA EAX,[ESP + 0xc]
100015a5  6800010000           PUSH 0x100
100015aa  50                   PUSH EAX
100015ab  56                   PUSH ESI
100015ac  ff1590b20010         CALL dword ptr [0x1000b290]
100015b2  8bbc2414010000       MOV EDI,dword ptr [ESP + 0x114]
100015b9  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
100015bc  53                   PUSH EBX
100015bd  ff15b0b10010         CALL dword ptr [0x1000b1b0]
100015c3  50                   PUSH EAX
100015c4  53                   PUSH EBX
100015c5  8d442414             LEA EAX,[ESP + 0x14]
100015c9  50                   PUSH EAX
100015ca  e849400000           CALL 0x10005618
100015cf  83c40c               ADD ESP,0xc
100015d2  85c0                 TEST EAX,EAX
100015d4  7508                 JNZ 0x100015de
100015d6  8b07                 MOV EAX,dword ptr [EDI]
100015d8  8930                 MOV dword ptr [EAX],ESI
100015da  33c0                 XOR EAX,EAX
100015dc  eb05                 JMP 0x100015e3
100015de  b801000000           MOV EAX,0x1
100015e3  5f                   POP EDI
100015e4  5e                   POP ESI
100015e5  5b                   POP EBX
100015e6  81c400010000         ADD ESP,0x100
100015ec  c20800               RET 0x8
; undefined 1 bytes at 100015ef

; ==== FUNCTION FUN_100015f0 entry=100015f0 sig=undefined4 __stdcall FUN_100015f0(HWND param_1, undefined4 * param_2)
100015f0  56                   PUSH ESI
100015f1  57                   PUSH EDI
100015f2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100015f6  56                   PUSH ESI
100015f7  ff1558b20010         CALL dword ptr [0x1000b258]
100015fd  85c0                 TEST EAX,EAX
100015ff  7432                 JZ 0x10001633
10001601  56                   PUSH ESI
10001602  ff159cb20010         CALL dword ptr [0x1000b29c]
10001608  85c0                 TEST EAX,EAX
1000160a  7427                 JZ 0x10001633
1000160c  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10001610  6af4                 PUSH -0xc
10001612  56                   PUSH ESI
10001613  ff1594b20010         CALL dword ptr [0x1000b294]
10001619  3b4704               CMP EAX,dword ptr [EDI + 0x4]
1000161c  750b                 JNZ 0x10001629
1000161e  8b07                 MOV EAX,dword ptr [EDI]
10001620  5f                   POP EDI
10001621  8930                 MOV dword ptr [EAX],ESI
10001623  33c0                 XOR EAX,EAX
10001625  5e                   POP ESI
10001626  c20800               RET 0x8
10001629  b801000000           MOV EAX,0x1
1000162e  5f                   POP EDI
1000162f  5e                   POP ESI
10001630  c20800               RET 0x8
10001633  b801000000           MOV EAX,0x1
10001638  5f                   POP EDI
10001639  5e                   POP ESI
1000163a  c20800               RET 0x8
; undefined 3 bytes at 1000163d

; ==== FUNCTION FUN_10001640 entry=10001640 sig=uint __cdecl FUN_10001640(int * param_1, uint param_2)
10001640  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001644  81ec1c050000         SUB ESP,0x51c
1000164a  48                   DEC EAX
1000164b  53                   PUSH EBX
1000164c  56                   PUSH ESI
1000164d  33db                 XOR EBX,EBX
1000164f  8d8c2424010000       LEA ECX,[ESP + 0x124]
10001656  57                   PUSH EDI
10001657  89442420             MOV dword ptr [ESP + 0x20],EAX
1000165b  55                   PUSH EBP
1000165c  6a09                 PUSH 0x9
1000165e  68b8900010           PUSH 0x100090b8
10001663  68b0900010           PUSH 0x100090b0
10001668  51                   PUSH ECX
10001669  e82a140000           CALL 0x10002a98
1000166e  8d4c2430             LEA ECX,[ESP + 0x30]
10001672  8d94243c010000       LEA EDX,[ESP + 0x13c]
10001679  83c410               ADD ESP,0x10
1000167c  51                   PUSH ECX
1000167d  6819000200           PUSH 0x20019
10001682  53                   PUSH EBX
10001683  52                   PUSH EDX
10001684  6802000080           PUSH 0x80000002
10001689  ff158cb10010         CALL dword ptr [0x1000b18c]
1000168f  85c0                 TEST EAX,EAX
10001691  0f85c3030000         JNZ 0x10001a5a
10001697  8d442410             LEA EAX,[ESP + 0x10]
1000169b  8d4c2418             LEA ECX,[ESP + 0x18]
1000169f  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100016a3  50                   PUSH EAX
100016a4  53                   PUSH EBX
100016a5  51                   PUSH ECX
100016a6  53                   PUSH EBX
100016a7  68a4900010           PUSH 0x100090a4
100016ac  52                   PUSH EDX
100016ad  ff1588b10010         CALL dword ptr [0x1000b188]
100016b3  85c0                 TEST EAX,EAX
100016b5  0f859f030000         JNZ 0x10001a5a
100016bb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100016bf  50                   PUSH EAX
100016c0  e86c0f0000           CALL 0x10002631
100016c5  83c404               ADD ESP,0x4
100016c8  8bd8                 MOV EBX,EAX
100016ca  85db                 TEST EBX,EBX
100016cc  0f8495030000         JZ 0x10001a67
100016d2  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100016d6  8bfb                 MOV EDI,EBX
100016d8  33c0                 XOR EAX,EAX
100016da  8bca                 MOV ECX,EDX
100016dc  c1e902               SHR ECX,0x2
100016df  f3ab                 STOSD.REP ES:EDI
100016e1  8bca                 MOV ECX,EDX
100016e3  83e103               AND ECX,0x3
100016e6  f3aa                 STOSB.REP ES:EDI
100016e8  8d442410             LEA EAX,[ESP + 0x10]
100016ec  8d4c2418             LEA ECX,[ESP + 0x18]
100016f0  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100016f4  50                   PUSH EAX
100016f5  53                   PUSH EBX
100016f6  51                   PUSH ECX
100016f7  6a00                 PUSH 0x0
100016f9  68a4900010           PUSH 0x100090a4
100016fe  52                   PUSH EDX
100016ff  ff1588b10010         CALL dword ptr [0x1000b188]
10001705  85c0                 TEST EAX,EAX
10001707  0f854d030000         JNZ 0x10001a5a
1000170d  8beb                 MOV EBP,EBX
1000170f  803b00               CMP byte ptr [EBX],0x0
10001712  0f8421010000         JZ 0x10001839
10001718  3beb                 CMP EBP,EBX
1000171a  7639                 JBE 0x10001755
1000171c  8d7dfe               LEA EDI,[EBP + -0x2]
1000171f  be01000000           MOV ESI,0x1
10001724  3935ac930010         CMP dword ptr [0x100093ac],ESI
1000172a  7e10                 JLE 0x1000173c
1000172c  0fbe07               MOVSX EAX,byte ptr [EDI]
1000172f  6a04                 PUSH 0x4
10001731  50                   PUSH EAX
10001732  e8e6120000           CALL 0x10002a1d
10001737  83c408               ADD ESP,0x8
1000173a  eb12                 JMP 0x1000174e
1000173c  0fbe17               MOVSX EDX,byte ptr [EDI]
1000173f  8b0da0910010         MOV ECX,dword ptr [0x100091a0]
10001745  33c0                 XOR EAX,EAX
10001747  668b0451             MOV AX,word ptr [ECX + EDX*0x2]
1000174b  83e004               AND EAX,0x4
1000174e  85c0                 TEST EAX,EAX
10001750  7403                 JZ 0x10001755
10001752  4f                   DEC EDI
10001753  ebcf                 JMP 0x10001724
10001755  689c900010           PUSH 0x1000909c
1000175a  55                   PUSH EBP
1000175b  e8803f0000           CALL 0x100056e0
10001760  83c408               ADD ESP,0x8
10001763  85c0                 TEST EAX,EAX
10001765  7560                 JNZ 0x100017c7
10001767  8d7dfe               LEA EDI,[EBP + -0x2]
1000176a  be01000000           MOV ESI,0x1
1000176f  3935ac930010         CMP dword ptr [0x100093ac],ESI
10001775  7e10                 JLE 0x10001787
10001777  0fbe07               MOVSX EAX,byte ptr [EDI]
1000177a  6a04                 PUSH 0x4
1000177c  50                   PUSH EAX
1000177d  e89b120000           CALL 0x10002a1d
10001782  83c408               ADD ESP,0x8
10001785  eb12                 JMP 0x10001799
10001787  0fbe17               MOVSX EDX,byte ptr [EDI]
1000178a  8b0da0910010         MOV ECX,dword ptr [0x100091a0]
10001790  33c0                 XOR EAX,EAX
10001792  668b0451             MOV AX,word ptr [ECX + EDX*0x2]
10001796  83e004               AND EAX,0x4
10001799  85c0                 TEST EAX,EAX
1000179b  7403                 JZ 0x100017a0
1000179d  4f                   DEC EDI
1000179e  ebcf                 JMP 0x1000176f
100017a0  47                   INC EDI
100017a1  b9ffffffff           MOV ECX,0xffffffff
100017a6  2bc0                 SUB EAX,EAX
100017a8  f2ae                 SCASB.REPNE ES:EDI
100017aa  f7d1                 NOT ECX
100017ac  2bf9                 SUB EDI,ECX
100017ae  8bc1                 MOV EAX,ECX
100017b0  c1e902               SHR ECX,0x2
100017b3  8bf7                 MOV ESI,EDI
100017b5  8dbc242c010000       LEA EDI,[ESP + 0x12c]
100017bc  f3a5                 MOVSD.REP ES:EDI,ESI
100017be  8bc8                 MOV ECX,EAX
100017c0  83e103               AND ECX,0x3
100017c3  f3a4                 MOVSB.REP ES:EDI,ESI
100017c5  eb59                 JMP 0x10001820
100017c7  6890900010           PUSH 0x10009090
100017cc  55                   PUSH EBP
100017cd  e80e3f0000           CALL 0x100056e0
100017d2  83c408               ADD ESP,0x8
100017d5  85c0                 TEST EAX,EAX
100017d7  7547                 JNZ 0x10001820
100017d9  8d7dfe               LEA EDI,[EBP + -0x2]
100017dc  be01000000           MOV ESI,0x1
100017e1  3935ac930010         CMP dword ptr [0x100093ac],ESI
100017e7  7e10                 JLE 0x100017f9
100017e9  0fbe07               MOVSX EAX,byte ptr [EDI]
100017ec  6a04                 PUSH 0x4
100017ee  50                   PUSH EAX
100017ef  e829120000           CALL 0x10002a1d
100017f4  83c408               ADD ESP,0x8
100017f7  eb12                 JMP 0x1000180b
100017f9  0fbe17               MOVSX EDX,byte ptr [EDI]
100017fc  8b0da0910010         MOV ECX,dword ptr [0x100091a0]
10001802  33c0                 XOR EAX,EAX
10001804  668b0451             MOV AX,word ptr [ECX + EDX*0x2]
10001808  83e004               AND EAX,0x4
1000180b  85c0                 TEST EAX,EAX
1000180d  7403                 JZ 0x10001812
1000180f  4f                   DEC EDI
10001810  ebcf                 JMP 0x100017e1
10001812  47                   INC EDI
10001813  57                   PUSH EDI
10001814  e86f110000           CALL 0x10002988
10001819  89442420             MOV dword ptr [ESP + 0x20],EAX
1000181d  83c404               ADD ESP,0x4
10001820  8bfd                 MOV EDI,EBP
10001822  b9ffffffff           MOV ECX,0xffffffff
10001827  2bc0                 SUB EAX,EAX
10001829  f2ae                 SCASB.REPNE ES:EDI
1000182b  f7d1                 NOT ECX
1000182d  03e9                 ADD EBP,ECX
1000182f  807d0000             CMP byte ptr [EBP],0x0
10001833  0f85dffeffff         JNZ 0x10001718
10001839  53                   PUSH EBX
1000183a  e85a0f0000           CALL 0x10002799
1000183f  c744241400c80000     MOV dword ptr [ESP + 0x14],0xc800
10001847  83c404               ADD ESP,0x4
1000184a  6800c80000           PUSH 0xc800
1000184f  e8dd0d0000           CALL 0x10002631
10001854  83c404               ADD ESP,0x4
10001857  8bd8                 MOV EBX,EAX
10001859  85db                 TEST EBX,EBX
1000185b  0f8406020000         JZ 0x10001a67
10001861  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10001865  8bfb                 MOV EDI,EBX
10001867  33c0                 XOR EAX,EAX
10001869  8bca                 MOV ECX,EDX
1000186b  c1e902               SHR ECX,0x2
1000186e  f3ab                 STOSD.REP ES:EDI
10001870  8bca                 MOV ECX,EDX
10001872  bd45000000           MOV EBP,0x45
10001877  83e103               AND ECX,0x3
1000187a  f3aa                 STOSB.REP ES:EDI
1000187c  33f6                 XOR ESI,ESI
1000187e  8d442410             LEA EAX,[ESP + 0x10]
10001882  8d4c2418             LEA ECX,[ESP + 0x18]
10001886  8d94242c010000       LEA EDX,[ESP + 0x12c]
1000188d  50                   PUSH EAX
1000188e  53                   PUSH EBX
1000188f  51                   PUSH ECX
10001890  56                   PUSH ESI
10001891  52                   PUSH EDX
10001892  6804000080           PUSH 0x80000004
10001897  ff1588b10010         CALL dword ptr [0x1000b188]
1000189d  85c0                 TEST EAX,EAX
1000189f  7520                 JNZ 0x100018c1
100018a1  39742410             CMP dword ptr [ESP + 0x10],ESI
100018a5  761a                 JBE 0x100018c1
100018a7  66833b50             CMP word ptr [EBX],0x50
100018ab  7514                 JNZ 0x100018c1
100018ad  66396b02             CMP word ptr [EBX + 0x2],BP
100018b1  750e                 JNZ 0x100018c1
100018b3  66837b0452           CMP word ptr [EBX + 0x4],0x52
100018b8  7507                 JNZ 0x100018c1
100018ba  66837b0646           CMP word ptr [EBX + 0x6],0x46
100018bf  743b                 JZ 0x100018fc
100018c1  3dea000000           CMP EAX,0xea
100018c6  0f858e010000         JNZ 0x10001a5a
100018cc  8144241000640000     ADD dword ptr [ESP + 0x10],0x6400
100018d4  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100018d8  50                   PUSH EAX
100018d9  53                   PUSH EBX
100018da  e8430f0000           CALL 0x10002822
100018df  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100018e3  8bf8                 MOV EDI,EAX
100018e5  83c408               ADD ESP,0x8
100018e8  8bd8                 MOV EBX,EAX
100018ea  33c0                 XOR EAX,EAX
100018ec  8bca                 MOV ECX,EDX
100018ee  c1e902               SHR ECX,0x2
100018f1  f3ab                 STOSD.REP ES:EDI
100018f3  8bca                 MOV ECX,EDX
100018f5  83e103               AND ECX,0x3
100018f8  f3aa                 STOSB.REP ES:EDI
100018fa  eb82                 JMP 0x1000187e
100018fc  8b5318               MOV EDX,dword ptr [EBX + 0x18]
100018ff  33f6                 XOR ESI,ESI
10001901  03d3                 ADD EDX,EBX
10001903  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10001906  8b4220               MOV EAX,dword ptr [EDX + 0x20]
10001909  03ca                 ADD ECX,EDX
1000190b  3bc6                 CMP EAX,ESI
1000190d  741a                 JZ 0x10001929
1000190f  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10001913  397904               CMP dword ptr [ECX + 0x4],EDI
10001916  740a                 JZ 0x10001922
10001918  83c128               ADD ECX,0x28
1000191b  46                   INC ESI
1000191c  3bf0                 CMP ESI,EAX
1000191e  72ef                 JC 0x1000190f
10001920  eb07                 JMP 0x10001929
10001922  8b4124               MOV EAX,dword ptr [ECX + 0x24]
10001925  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10001929  8b4228               MOV EAX,dword ptr [EDX + 0x28]
1000192c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10001930  3bc1                 CMP EAX,ECX
10001932  7202                 JC 0x10001936
10001934  8bc1                 MOV EAX,ECX
10001936  89842434050000       MOV dword ptr [ESP + 0x534],EAX
1000193d  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001940  03c2                 ADD EAX,EDX
10001942  83bc243405000000     CMP dword ptr [ESP + 0x534],0x0
1000194a  89442414             MOV dword ptr [ESP + 0x14],EAX
1000194e  0f8406010000         JZ 0x10001a5a
10001954  8b842434050000       MOV EAX,dword ptr [ESP + 0x534]
1000195b  8bac2430050000       MOV EBP,dword ptr [ESP + 0x530]
10001962  89442424             MOV dword ptr [ESP + 0x24],EAX
10001966  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000196a  6a00                 PUSH 0x0
1000196c  8d54242c             LEA EDX,[ESP + 0x2c]
10001970  6a00                 PUSH 0x0
10001972  8b4010               MOV EAX,dword ptr [EAX + 0x10]
10001975  6804010000           PUSH 0x104
1000197a  03442420             ADD EAX,dword ptr [ESP + 0x20]
1000197e  52                   PUSH EDX
1000197f  6aff                 PUSH -0x1
10001981  50                   PUSH EAX
10001982  6a00                 PUSH 0x0
10001984  6a00                 PUSH 0x0
10001986  ff15a0b10010         CALL dword ptr [0x1000b1a0]
1000198c  85c0                 TEST EAX,EAX
1000198e  7525                 JNZ 0x100019b5
10001990  bf88900010           MOV EDI,0x10009088
10001995  b9ffffffff           MOV ECX,0xffffffff
1000199a  2bc0                 SUB EAX,EAX
1000199c  f2ae                 SCASB.REPNE ES:EDI
1000199e  f7d1                 NOT ECX
100019a0  2bf9                 SUB EDI,ECX
100019a2  8bc1                 MOV EAX,ECX
100019a4  c1e902               SHR ECX,0x2
100019a7  8bf7                 MOV ESI,EDI
100019a9  8d7d10               LEA EDI,[EBP + 0x10]
100019ac  f3a5                 MOVSD.REP ES:EDI,ESI
100019ae  8bc8                 MOV ECX,EAX
100019b0  83e103               AND ECX,0x3
100019b3  f3a4                 MOVSB.REP ES:EDI,ESI
100019b5  8d7c2428             LEA EDI,[ESP + 0x28]
100019b9  b9ffffffff           MOV ECX,0xffffffff
100019be  2bc0                 SUB EAX,EAX
100019c0  f2ae                 SCASB.REPNE ES:EDI
100019c2  f7d1                 NOT ECX
100019c4  83c103               ADD ECX,0x3
100019c7  83f910               CMP ECX,0x10
100019ca  7755                 JA 0x10001a21
100019cc  8d7c2428             LEA EDI,[ESP + 0x28]
100019d0  b9ffffffff           MOV ECX,0xffffffff
100019d5  2bc0                 SUB EAX,EAX
100019d7  f2ae                 SCASB.REPNE ES:EDI
100019d9  f7d1                 NOT ECX
100019db  2bf9                 SUB EDI,ECX
100019dd  8bd1                 MOV EDX,ECX
100019df  c1e902               SHR ECX,0x2
100019e2  8bf7                 MOV ESI,EDI
100019e4  8d7d10               LEA EDI,[EBP + 0x10]
100019e7  f3a5                 MOVSD.REP ES:EDI,ESI
100019e9  8bca                 MOV ECX,EDX
100019eb  83e103               AND ECX,0x3
100019ee  f3a4                 MOVSB.REP ES:EDI,ESI
100019f0  bf80900010           MOV EDI,0x10009080
100019f5  b9ffffffff           MOV ECX,0xffffffff
100019fa  2bc0                 SUB EAX,EAX
100019fc  f2ae                 SCASB.REPNE ES:EDI
100019fe  f7d1                 NOT ECX
10001a00  2bf9                 SUB EDI,ECX
10001a02  8bd1                 MOV EDX,ECX
10001a04  8bf7                 MOV ESI,EDI
10001a06  b9ffffffff           MOV ECX,0xffffffff
10001a0b  8d7d10               LEA EDI,[EBP + 0x10]
10001a0e  2bc0                 SUB EAX,EAX
10001a10  f2ae                 SCASB.REPNE ES:EDI
10001a12  4f                   DEC EDI
10001a13  8bca                 MOV ECX,EDX
10001a15  c1e902               SHR ECX,0x2
10001a18  f3a5                 MOVSD.REP ES:EDI,ESI
10001a1a  8bca                 MOV ECX,EDX
10001a1c  83e103               AND ECX,0x3
10001a1f  f3a4                 MOVSB.REP ES:EDI,ESI
10001a21  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001a25  8b08                 MOV ECX,dword ptr [EAX]
10001a27  03c8                 ADD ECX,EAX
10001a29  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001a2d  c7450800000000       MOV dword ptr [EBP + 0x8],0x0
10001a34  8b0401               MOV EAX,dword ptr [ECX + EAX*0x1]
10001a37  894500               MOV dword ptr [EBP],EAX
10001a3a  85c0                 TEST EAX,EAX
10001a3c  7507                 JNZ 0x10001a45
10001a3e  c74500feffffff       MOV dword ptr [EBP],0xfffffffe
10001a45  83c520               ADD EBP,0x20
10001a48  8b01                 MOV EAX,dword ptr [ECX]
10001a4a  03c1                 ADD EAX,ECX
10001a4c  ff4c2424             DEC dword ptr [ESP + 0x24]
10001a50  89442414             MOV dword ptr [ESP + 0x14],EAX
10001a54  0f850cffffff         JNZ 0x10001966
10001a5a  85db                 TEST EBX,EBX
10001a5c  7409                 JZ 0x10001a67
10001a5e  53                   PUSH EBX
10001a5f  e8350d0000           CALL 0x10002799
10001a64  83c404               ADD ESP,0x4
10001a67  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10001a6b  8b3590b10010         MOV ESI,dword ptr [0x1000b190]
10001a71  50                   PUSH EAX
10001a72  ffd6                 CALL ESI
10001a74  6804000080           PUSH 0x80000004
10001a79  ffd6                 CALL ESI
10001a7b  8b842434050000       MOV EAX,dword ptr [ESP + 0x534]
10001a82  5d                   POP EBP
10001a83  5f                   POP EDI
10001a84  5e                   POP ESI
10001a85  5b                   POP EBX
10001a86  81c41c050000         ADD ESP,0x51c
10001a8c  c3                   RET
; undefined 3 bytes at 10001a8d

; ==== FUNCTION LaunchBrowser entry=10001a90 sig=undefined4 __stdcall LaunchBrowser(undefined4 param_1, int param_2, undefined4 param_3)
10001a90  81ece4010000         SUB ESP,0x1e4
10001a96  83bc24ec01000000     CMP dword ptr [ESP + 0x1ec],0x0
10001a9e  57                   PUSH EDI
10001a9f  747e                 JZ 0x10001b1f
10001aa1  8b8424f4010000       MOV EAX,dword ptr [ESP + 0x1f4]
10001aa8  8b8c24ec010000       MOV ECX,dword ptr [ESP + 0x1ec]
10001aaf  8d542458             LEA EDX,[ESP + 0x58]
10001ab3  50                   PUSH EAX
10001ab4  51                   PUSH ECX
10001ab5  68f0900010           PUSH 0x100090f0
10001aba  52                   PUSH EDX
10001abb  ff1588b20010         CALL dword ptr [0x1000b288]
10001ac1  8d7c2424             LEA EDI,[ESP + 0x24]
10001ac5  83c410               ADD ESP,0x10
10001ac8  33c0                 XOR EAX,EAX
10001aca  b911000000           MOV ECX,0x11
10001acf  f3ab                 STOSD.REP ES:EDI
10001ad1  8d4c2404             LEA ECX,[ESP + 0x4]
10001ad5  8d542414             LEA EDX,[ESP + 0x14]
10001ad9  c744241444000000     MOV dword ptr [ESP + 0x14],0x44
10001ae1  51                   PUSH ECX
10001ae2  52                   PUSH EDX
10001ae3  50                   PUSH EAX
10001ae4  50                   PUSH EAX
10001ae5  50                   PUSH EAX
10001ae6  50                   PUSH EAX
10001ae7  50                   PUSH EAX
10001ae8  50                   PUSH EAX
10001ae9  8d442478             LEA EAX,[ESP + 0x78]
10001aed  50                   PUSH EAX
10001aee  6a00                 PUSH 0x0
10001af0  ff15c0b10010         CALL dword ptr [0x1000b1c0]
10001af6  85c0                 TEST EAX,EAX
10001af8  7516                 JNZ 0x10001b10
10001afa  6a0d                 PUSH 0xd
10001afc  e85f090000           CALL 0x10002460
10001b01  83c404               ADD ESP,0x4
10001b04  33c0                 XOR EAX,EAX
10001b06  5f                   POP EDI
10001b07  81c4e4010000         ADD ESP,0x1e4
10001b0d  c20c00               RET 0xc
10001b10  b801000000           MOV EAX,0x1
10001b15  5f                   POP EDI
10001b16  81c4e4010000         ADD ESP,0x1e4
10001b1c  c20c00               RET 0xc
10001b1f  33c0                 XOR EAX,EAX
10001b21  5f                   POP EDI
10001b22  81c4e4010000         ADD ESP,0x1e4
10001b28  c20c00               RET 0xc
; undefined 5 bytes at 10001b2b

; ==== FUNCTION FUN_10001b30 entry=10001b30 sig=undefined4 __cdecl FUN_10001b30(HWND param_1, LPARAM param_2)
10001b30  53                   PUSH EBX
10001b31  56                   PUSH ESI
10001b32  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001b36  57                   PUSH EDI
10001b37  56                   PUSH ESI
10001b38  8b1d8cb20010         MOV EBX,dword ptr [0x1000b28c]
10001b3e  ffd3                 CALL EBX
10001b40  50                   PUSH EAX
10001b41  8bf8                 MOV EDI,EAX
10001b43  ffd3                 CALL EBX
10001b45  85c0                 TEST EAX,EAX
10001b47  7409                 JZ 0x10001b52
10001b49  8bf8                 MOV EDI,EAX
10001b4b  50                   PUSH EAX
10001b4c  ffd3                 CALL EBX
10001b4e  85c0                 TEST EAX,EAX
10001b50  75f7                 JNZ 0x10001b49
10001b52  6a03                 PUSH 0x3
10001b54  6a00                 PUSH 0x0
10001b56  6a00                 PUSH 0x0
10001b58  6a00                 PUSH 0x0
10001b5a  6a00                 PUSH 0x0
10001b5c  6a00                 PUSH 0x0
10001b5e  57                   PUSH EDI
10001b5f  ff157cb20010         CALL dword ptr [0x1000b27c]
10001b65  57                   PUSH EDI
10001b66  ff1548b20010         CALL dword ptr [0x1000b248]
10001b6c  85c0                 TEST EAX,EAX
10001b6e  7409                 JZ 0x10001b79
10001b70  6a09                 PUSH 0x9
10001b72  57                   PUSH EDI
10001b73  ff154cb20010         CALL dword ptr [0x1000b24c]
10001b79  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001b7d  50                   PUSH EAX
10001b7e  6a00                 PUSH 0x0
10001b80  6a0c                 PUSH 0xc
10001b82  56                   PUSH ESI
10001b83  ff1580b20010         CALL dword ptr [0x1000b280]
10001b89  6801001c00           PUSH 0x1c0001
10001b8e  8b3d84b20010         MOV EDI,dword ptr [0x1000b284]
10001b94  6a0d                 PUSH 0xd
10001b96  6800010000           PUSH 0x100
10001b9b  56                   PUSH ESI
10001b9c  ffd7                 CALL EDI
10001b9e  6801001cc0           PUSH 0xc01c0001
10001ba3  6a0d                 PUSH 0xd
10001ba5  6801010000           PUSH 0x101
10001baa  56                   PUSH ESI
10001bab  ffd7                 CALL EDI
10001bad  b801000000           MOV EAX,0x1
10001bb2  5f                   POP EDI
10001bb3  5e                   POP ESI
10001bb4  5b                   POP EBX
10001bb5  c3                   RET
; undefined 10 bytes at 10001bb6

; ==== FUNCTION BrowserNameFromSystem entry=10001bc0 sig=undefined4 __stdcall BrowserNameFromSystem(LPSTR param_1, undefined4 * param_2)
10001bc0  81ec20040000         SUB ESP,0x420
10001bc6  53                   PUSH EBX
10001bc7  56                   PUSH ESI
10001bc8  8bb4242c040000       MOV ESI,dword ptr [ESP + 0x42c]
10001bcf  57                   PUSH EDI
10001bd0  8d842428030000       LEA EAX,[ESP + 0x328]
10001bd7  55                   PUSH EBP
10001bd8  6804010000           PUSH 0x104
10001bdd  8b3d54b20010         MOV EDI,dword ptr [0x1000b254]
10001be3  50                   PUSH EAX
10001be4  c60600               MOV byte ptr [ESI],0x0
10001be7  6a06                 PUSH 0x6
10001be9  8b0d00600010         MOV ECX,dword ptr [0x10006000]
10001bef  51                   PUSH ECX
10001bf0  ffd7                 CALL EDI
10001bf2  8d4c2414             LEA ECX,[ESP + 0x14]
10001bf6  8d84242c030000       LEA EAX,[ESP + 0x32c]
10001bfd  51                   PUSH ECX
10001bfe  6819000200           PUSH 0x20019
10001c03  6a00                 PUSH 0x0
10001c05  50                   PUSH EAX
10001c06  6802000080           PUSH 0x80000002
10001c0b  ff158cb10010         CALL dword ptr [0x1000b18c]
10001c11  85c0                 TEST EAX,EAX
10001c13  756a                 JNZ 0x10001c7f
10001c15  8d84242c020000       LEA EAX,[ESP + 0x22c]
10001c1c  8d8c242c030000       LEA ECX,[ESP + 0x32c]
10001c23  8d94242c010000       LEA EDX,[ESP + 0x12c]
10001c2a  50                   PUSH EAX
10001c2b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001c2f  51                   PUSH ECX
10001c30  c784243402000004010000 MOV dword ptr [ESP + 0x234],0x104
10001c3b  c784243401000001000000 MOV dword ptr [ESP + 0x134],0x1
10001c46  52                   PUSH EDX
10001c47  6a00                 PUSH 0x0
10001c49  6824910010           PUSH 0x10009124
10001c4e  50                   PUSH EAX
10001c4f  ff1588b10010         CALL dword ptr [0x1000b188]
10001c55  85c0                 TEST EAX,EAX
10001c57  7526                 JNZ 0x10001c7f
10001c59  8d84242c030000       LEA EAX,[ESP + 0x32c]
10001c60  50                   PUSH EAX
10001c61  56                   PUSH ESI
10001c62  ff15bcb10010         CALL dword ptr [0x1000b1bc]
10001c68  8b8c2438040000       MOV ECX,dword ptr [ESP + 0x438]
10001c6f  b801000000           MOV EAX,0x1
10001c74  c70101000000         MOV dword ptr [ECX],0x1
10001c7a  e921010000           JMP 0x10001da0
10001c7f  33db                 XOR EBX,EBX
10001c81  bdf8900010           MOV EBP,0x100090f8
10001c86  8d442418             LEA EAX,[ESP + 0x18]
10001c8a  6a14                 PUSH 0x14
10001c8c  50                   PUSH EAX
10001c8d  8b4d00               MOV ECX,dword ptr [EBP]
10001c90  51                   PUSH ECX
10001c91  8b1500600010         MOV EDX,dword ptr [0x10006000]
10001c97  52                   PUSH EDX
10001c98  ffd7                 CALL EDI
10001c9a  85c0                 TEST EAX,EAX
10001c9c  7426                 JZ 0x10001cc4
10001c9e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001ca1  8d8c242c030000       LEA ECX,[ESP + 0x32c]
10001ca8  8d542418             LEA EDX,[ESP + 0x18]
10001cac  50                   PUSH EAX
10001cad  6804010000           PUSH 0x104
10001cb2  51                   PUSH ECX
10001cb3  52                   PUSH EDX
10001cb4  e8f7000000           CALL 0x10001db0
10001cb9  83c410               ADD ESP,0x10
10001cbc  85c0                 TEST EAX,EAX
10001cbe  0f85af000000         JNZ 0x10001d73
10001cc4  83c50c               ADD EBP,0xc
10001cc7  43                   INC EBX
10001cc8  81fd1c910010         CMP EBP,0x1000911c
10001cce  72b6                 JC 0x10001c86
10001cd0  8d84242c030000       LEA EAX,[ESP + 0x32c]
10001cd7  6804010000           PUSH 0x104
10001cdc  50                   PUSH EAX
10001cdd  6820910010           PUSH 0x10009120
10001ce2  681c910010           PUSH 0x1000911c
10001ce7  6874900010           PUSH 0x10009074
10001cec  ff15acb10010         CALL dword ptr [0x1000b1ac]
10001cf2  85c0                 TEST EAX,EAX
10001cf4  0f84a4000000         JZ 0x10001d9e
10001cfa  80bc242c0300007e     CMP byte ptr [ESP + 0x32c],0x7e
10001d02  0f8496000000         JZ 0x10001d9e
10001d08  8d84242c020000       LEA EAX,[ESP + 0x22c]
10001d0f  8d4c242c             LEA ECX,[ESP + 0x2c]
10001d13  8d94242c010000       LEA EDX,[ESP + 0x12c]
10001d1a  50                   PUSH EAX
10001d1b  8d442414             LEA EAX,[ESP + 0x14]
10001d1f  51                   PUSH ECX
10001d20  8d8c2434030000       LEA ECX,[ESP + 0x334]
10001d27  52                   PUSH EDX
10001d28  50                   PUSH EAX
10001d29  51                   PUSH ECX
10001d2a  e8a7070000           CALL 0x100024d6
10001d2f  8d4c2424             LEA ECX,[ESP + 0x24]
10001d33  83c414               ADD ESP,0x14
10001d36  51                   PUSH ECX
10001d37  56                   PUSH ESI
10001d38  ff15bcb10010         CALL dword ptr [0x1000b1bc]
10001d3e  8d8c242c010000       LEA ECX,[ESP + 0x12c]
10001d45  8b3db8b10010         MOV EDI,dword ptr [0x1000b1b8]
10001d4b  51                   PUSH ECX
10001d4c  56                   PUSH ESI
10001d4d  ffd7                 CALL EDI
10001d4f  8d4c242c             LEA ECX,[ESP + 0x2c]
10001d53  51                   PUSH ECX
10001d54  56                   PUSH ESI
10001d55  ffd7                 CALL EDI
10001d57  6880900010           PUSH 0x10009080
10001d5c  56                   PUSH ESI
10001d5d  ffd7                 CALL EDI
10001d5f  8b842438040000       MOV EAX,dword ptr [ESP + 0x438]
10001d66  c70001000000         MOV dword ptr [EAX],0x1
10001d6c  b801000000           MOV EAX,0x1
10001d71  eb2d                 JMP 0x10001da0
10001d73  8d84242c030000       LEA EAX,[ESP + 0x32c]
10001d7a  8b2dbcb10010         MOV EBP,dword ptr [0x1000b1bc]
10001d80  50                   PUSH EAX
10001d81  56                   PUSH ESI
10001d82  ffd5                 CALL EBP
10001d84  8d145b               LEA EDX,[EBX + EBX*0x2]
10001d87  8b842438040000       MOV EAX,dword ptr [ESP + 0x438]
10001d8e  8b0c95fc900010       MOV ECX,dword ptr [EDX*0x4 + 0x100090fc]
10001d95  8908                 MOV dword ptr [EAX],ECX
10001d97  b801000000           MOV EAX,0x1
10001d9c  eb02                 JMP 0x10001da0
10001d9e  33c0                 XOR EAX,EAX
10001da0  5d                   POP EBP
10001da1  5f                   POP EDI
10001da2  5e                   POP ESI
10001da3  5b                   POP EBX
10001da4  81c420040000         ADD ESP,0x420
10001daa  c20800               RET 0x8
; undefined 3 bytes at 10001dad

; ==== FUNCTION FUN_10001db0 entry=10001db0 sig=undefined4 __cdecl FUN_10001db0(LPCSTR param_1, LPBYTE param_2, HKEY param_3, int param_4)
10001db0  81ec0c020000         SUB ESP,0x20c
10001db6  83bc241c02000000     CMP dword ptr [ESP + 0x21c],0x0
10001dbe  53                   PUSH EBX
10001dbf  56                   PUSH ESI
10001dc0  57                   PUSH EDI
10001dc1  55                   PUSH EBP
10001dc2  6800010000           PUSH 0x100
10001dc7  0f85aa000000         JNZ 0x10001e77
10001dcd  8d842420010000       LEA EAX,[ESP + 0x120]
10001dd4  8b0d00600010         MOV ECX,dword ptr [0x10006000]
10001dda  50                   PUSH EAX
10001ddb  6a05                 PUSH 0x5
10001ddd  51                   PUSH ECX
10001dde  ff1554b20010         CALL dword ptr [0x1000b254]
10001de4  8b8c2420020000       MOV ECX,dword ptr [ESP + 0x220]
10001deb  8d84241c010000       LEA EAX,[ESP + 0x11c]
10001df2  51                   PUSH ECX
10001df3  50                   PUSH EAX
10001df4  ff15b8b10010         CALL dword ptr [0x1000b1b8]
10001dfa  8d4c2414             LEA ECX,[ESP + 0x14]
10001dfe  8d84241c010000       LEA EAX,[ESP + 0x11c]
10001e05  51                   PUSH ECX
10001e06  8b2d8cb10010         MOV EBP,dword ptr [0x1000b18c]
10001e0c  6a01                 PUSH 0x1
10001e0e  6a00                 PUSH 0x0
10001e10  50                   PUSH EAX
10001e11  6802000080           PUSH 0x80000002
10001e16  ffd5                 CALL EBP
10001e18  85c0                 TEST EAX,EAX
10001e1a  0f8584010000         JNZ 0x10001fa4
10001e20  8b842428020000       MOV EAX,dword ptr [ESP + 0x228]
10001e27  8bb42424020000       MOV ESI,dword ptr [ESP + 0x224]
10001e2e  8d4c241c             LEA ECX,[ESP + 0x1c]
10001e32  89442418             MOV dword ptr [ESP + 0x18],EAX
10001e36  8d442418             LEA EAX,[ESP + 0x18]
10001e3a  50                   PUSH EAX
10001e3b  56                   PUSH ESI
10001e3c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001e40  51                   PUSH ECX
10001e41  6a00                 PUSH 0x0
10001e43  6a00                 PUSH 0x0
10001e45  50                   PUSH EAX
10001e46  ff1588b10010         CALL dword ptr [0x1000b188]
10001e4c  85c0                 TEST EAX,EAX
10001e4e  0f8557010000         JNZ 0x10001fab
10001e54  6a00                 PUSH 0x0
10001e56  56                   PUSH ESI
10001e57  e869370000           CALL 0x100055c5
10001e5c  83c408               ADD ESP,0x8
10001e5f  85c0                 TEST EAX,EAX
10001e61  0f8544010000         JNZ 0x10001fab
10001e67  b801000000           MOV EAX,0x1
10001e6c  5d                   POP EBP
10001e6d  5f                   POP EDI
10001e6e  5e                   POP ESI
10001e6f  5b                   POP EBX
10001e70  81c40c020000         ADD ESP,0x20c
10001e76  c3                   RET
10001e77  8d442420             LEA EAX,[ESP + 0x20]
10001e7b  8b0d00600010         MOV ECX,dword ptr [0x10006000]
10001e81  50                   PUSH EAX
10001e82  8b3554b20010         MOV ESI,dword ptr [0x1000b254]
10001e88  6a11                 PUSH 0x11
10001e8a  51                   PUSH ECX
10001e8b  ffd6                 CALL ESI
10001e8d  8b8c2420020000       MOV ECX,dword ptr [ESP + 0x220]
10001e94  8d44241c             LEA EAX,[ESP + 0x1c]
10001e98  51                   PUSH ECX
10001e99  8b1db8b10010         MOV EBX,dword ptr [0x1000b1b8]
10001e9f  50                   PUSH EAX
10001ea0  ffd3                 CALL EBX
10001ea2  8d4c241c             LEA ECX,[ESP + 0x1c]
10001ea6  6844910010           PUSH 0x10009144
10001eab  51                   PUSH ECX
10001eac  ffd3                 CALL EBX
10001eae  8d442410             LEA EAX,[ESP + 0x10]
10001eb2  8d4c241c             LEA ECX,[ESP + 0x1c]
10001eb6  50                   PUSH EAX
10001eb7  8b2d8cb10010         MOV EBP,dword ptr [0x1000b18c]
10001ebd  6a01                 PUSH 0x1
10001ebf  6a00                 PUSH 0x0
10001ec1  51                   PUSH ECX
10001ec2  6802000080           PUSH 0x80000002
10001ec7  ffd5                 CALL EBP
10001ec9  85c0                 TEST EAX,EAX
10001ecb  0f85d3000000         JNZ 0x10001fa4
10001ed1  8d442414             LEA EAX,[ESP + 0x14]
10001ed5  8d8c241c010000       LEA ECX,[ESP + 0x11c]
10001edc  8d542418             LEA EDX,[ESP + 0x18]
10001ee0  50                   PUSH EAX
10001ee1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001ee5  51                   PUSH ECX
10001ee6  52                   PUSH EDX
10001ee7  8b3d88b10010         MOV EDI,dword ptr [0x1000b188]
10001eed  c744242000010000     MOV dword ptr [ESP + 0x20],0x100
10001ef5  6a00                 PUSH 0x0
10001ef7  6a00                 PUSH 0x0
10001ef9  50                   PUSH EAX
10001efa  ffd7                 CALL EDI
10001efc  85c0                 TEST EAX,EAX
10001efe  0f85a0000000         JNZ 0x10001fa4
10001f04  8d44241c             LEA EAX,[ESP + 0x1c]
10001f08  6800010000           PUSH 0x100
10001f0d  50                   PUSH EAX
10001f0e  8b0d00600010         MOV ECX,dword ptr [0x10006000]
10001f14  6a11                 PUSH 0x11
10001f16  51                   PUSH ECX
10001f17  ffd6                 CALL ESI
10001f19  8d4c241c             LEA ECX,[ESP + 0x1c]
10001f1d  683c910010           PUSH 0x1000913c
10001f22  51                   PUSH ECX
10001f23  ffd3                 CALL EBX
10001f25  8d8c241c010000       LEA ECX,[ESP + 0x11c]
10001f2c  8d54241c             LEA EDX,[ESP + 0x1c]
10001f30  51                   PUSH ECX
10001f31  52                   PUSH EDX
10001f32  ffd3                 CALL EBX
10001f34  8d4c241c             LEA ECX,[ESP + 0x1c]
10001f38  682c910010           PUSH 0x1000912c
10001f3d  51                   PUSH ECX
10001f3e  ffd3                 CALL EBX
10001f40  8d4c2410             LEA ECX,[ESP + 0x10]
10001f44  8d54241c             LEA EDX,[ESP + 0x1c]
10001f48  51                   PUSH ECX
10001f49  6a01                 PUSH 0x1
10001f4b  6a00                 PUSH 0x0
10001f4d  52                   PUSH EDX
10001f4e  6802000080           PUSH 0x80000002
10001f53  ffd5                 CALL EBP
10001f55  85c0                 TEST EAX,EAX
10001f57  754b                 JNZ 0x10001fa4
10001f59  8b842428020000       MOV EAX,dword ptr [ESP + 0x228]
10001f60  8bb42424020000       MOV ESI,dword ptr [ESP + 0x224]
10001f67  8d4c2418             LEA ECX,[ESP + 0x18]
10001f6b  89442414             MOV dword ptr [ESP + 0x14],EAX
10001f6f  8d442414             LEA EAX,[ESP + 0x14]
10001f73  50                   PUSH EAX
10001f74  56                   PUSH ESI
10001f75  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001f79  51                   PUSH ECX
10001f7a  6a00                 PUSH 0x0
10001f7c  6a00                 PUSH 0x0
10001f7e  50                   PUSH EAX
10001f7f  ffd7                 CALL EDI
10001f81  85c0                 TEST EAX,EAX
10001f83  7526                 JNZ 0x10001fab
10001f85  6a00                 PUSH 0x0
10001f87  56                   PUSH ESI
10001f88  e838360000           CALL 0x100055c5
10001f8d  83c408               ADD ESP,0x8
10001f90  85c0                 TEST EAX,EAX
10001f92  7517                 JNZ 0x10001fab
10001f94  b801000000           MOV EAX,0x1
10001f99  5d                   POP EBP
10001f9a  5f                   POP EDI
10001f9b  5e                   POP ESI
10001f9c  5b                   POP EBX
10001f9d  81c40c020000         ADD ESP,0x20c
10001fa3  c3                   RET
10001fa4  8bb42424020000       MOV ESI,dword ptr [ESP + 0x224]
10001fab  33c0                 XOR EAX,EAX
10001fad  5d                   POP EBP
10001fae  5f                   POP EDI
10001faf  c60600               MOV byte ptr [ESI],0x0
10001fb2  5e                   POP ESI
10001fb3  5b                   POP EBX
10001fb4  81c40c020000         ADD ESP,0x20c
10001fba  c3                   RET
; undefined 5 bytes at 10001fbb

; ==== FUNCTION BrowserNameFromUser entry=10001fc0 sig=undefined4 __stdcall BrowserNameFromUser(char * param_1)
10001fc0  56                   PUSH ESI
10001fc1  6a00                 PUSH 0x0
10001fc3  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001fc7  6800200010           PUSH 0x10002000
10001fcc  6a00                 PUSH 0x0
10001fce  6a65                 PUSH 0x65
10001fd0  c60600               MOV byte ptr [ESI],0x0
10001fd3  a100600010           MOV EAX,[0x10006000]
10001fd8  893504600010         MOV dword ptr [0x10006004],ESI
10001fde  50                   PUSH EAX
10001fdf  ff1578b20010         CALL dword ptr [0x1000b278]
10001fe5  85c0                 TEST EAX,EAX
10001fe7  740e                 JZ 0x10001ff7
10001fe9  803e00               CMP byte ptr [ESI],0x0
10001fec  7409                 JZ 0x10001ff7
10001fee  b801000000           MOV EAX,0x1
10001ff3  5e                   POP ESI
10001ff4  c20400               RET 0x4
10001ff7  33c0                 XOR EAX,EAX
10001ff9  5e                   POP ESI
10001ffa  c20400               RET 0x4
; undefined 3 bytes at 10001ffd

; ==== FUNCTION FUN_10002000 entry=10002000 sig=undefined4 __stdcall FUN_10002000(HWND param_1, int param_2, short param_3)
10002000  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002004  83ec4c               SUB ESP,0x4c
10002007  3d10010000           CMP EAX,0x110
1000200c  56                   PUSH ESI
1000200d  57                   PUSH EDI
1000200e  7411                 JZ 0x10002021
10002010  3d11010000           CMP EAX,0x111
10002015  747d                 JZ 0x10002094
10002017  33c0                 XOR EAX,EAX
10002019  5f                   POP EDI
1000201a  5e                   POP ESI
1000201b  83c44c               ADD ESP,0x4c
1000201e  c21000               RET 0x10
10002021  8d442408             LEA EAX,[ESP + 0x8]
10002025  8b742458             MOV ESI,dword ptr [ESP + 0x58]
10002029  50                   PUSH EAX
1000202a  56                   PUSH ESI
1000202b  ff1560b20010         CALL dword ptr [0x1000b260]
10002031  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002035  8d4c2408             LEA ECX,[ESP + 0x8]
10002039  f7d8                 NEG EAX
1000203b  50                   PUSH EAX
1000203c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002040  f7d8                 NEG EAX
10002042  50                   PUSH EAX
10002043  51                   PUSH ECX
10002044  ff1564b20010         CALL dword ptr [0x1000b264]
1000204a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000204e  6a00                 PUSH 0x0
10002050  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002054  51                   PUSH ECX
10002055  50                   PUSH EAX
10002056  8b3d68b20010         MOV EDI,dword ptr [0x1000b268]
1000205c  6a01                 PUSH 0x1
1000205e  ffd7                 CALL EDI
10002060  2b442420             SUB EAX,dword ptr [ESP + 0x20]
10002064  99                   CDQ
10002065  2bc2                 SUB EAX,EDX
10002067  c1f801               SAR EAX,0x1
1000206a  50                   PUSH EAX
1000206b  6a00                 PUSH 0x0
1000206d  ffd7                 CALL EDI
1000206f  2b442420             SUB EAX,dword ptr [ESP + 0x20]
10002073  99                   CDQ
10002074  2bc2                 SUB EAX,EDX
10002076  c1f801               SAR EAX,0x1
10002079  83c004               ADD EAX,0x4
1000207c  83e0f8               AND EAX,0xfffffff8
1000207f  50                   PUSH EAX
10002080  56                   PUSH ESI
10002081  ff156cb20010         CALL dword ptr [0x1000b26c]
10002087  b801000000           MOV EAX,0x1
1000208c  5f                   POP EDI
1000208d  5e                   POP ESI
1000208e  83c44c               ADD ESP,0x4c
10002091  c21000               RET 0x10
10002094  8b442460             MOV EAX,dword ptr [ESP + 0x60]
10002098  25ffff0000           AND EAX,0xffff
1000209d  83f801               CMP EAX,0x1
100020a0  7416                 JZ 0x100020b8
100020a2  83f802               CMP EAX,0x2
100020a5  7428                 JZ 0x100020cf
100020a7  3de9030000           CMP EAX,0x3e9
100020ac  7438                 JZ 0x100020e6
100020ae  33c0                 XOR EAX,EAX
100020b0  5f                   POP EDI
100020b1  5e                   POP ESI
100020b2  83c44c               ADD ESP,0x4c
100020b5  c21000               RET 0x10
100020b8  8b742458             MOV ESI,dword ptr [ESP + 0x58]
100020bc  6a01                 PUSH 0x1
100020be  56                   PUSH ESI
100020bf  ff1570b20010         CALL dword ptr [0x1000b270]
100020c5  33c0                 XOR EAX,EAX
100020c7  5f                   POP EDI
100020c8  5e                   POP ESI
100020c9  83c44c               ADD ESP,0x4c
100020cc  c21000               RET 0x10
100020cf  8b742458             MOV ESI,dword ptr [ESP + 0x58]
100020d3  6a00                 PUSH 0x0
100020d5  56                   PUSH ESI
100020d6  ff1570b20010         CALL dword ptr [0x1000b270]
100020dc  33c0                 XOR EAX,EAX
100020de  5f                   POP EDI
100020df  5e                   POP ESI
100020e0  83c44c               ADD ESP,0x4c
100020e3  c21000               RET 0x10
100020e6  a104600010           MOV EAX,[0x10006004]
100020eb  8d7c2408             LEA EDI,[ESP + 0x8]
100020ef  b913000000           MOV ECX,0x13
100020f4  c60000               MOV byte ptr [EAX],0x0
100020f7  33c0                 XOR EAX,EAX
100020f9  f3ab                 STOSD.REP ES:EDI
100020fb  8b742458             MOV ESI,dword ptr [ESP + 0x58]
100020ff  a104600010           MOV EAX,[0x10006004]
10002104  8d4c2408             LEA ECX,[ESP + 0x8]
10002108  8974240c             MOV dword ptr [ESP + 0xc],ESI
1000210c  c74424084c000000     MOV dword ptr [ESP + 0x8],0x4c
10002114  c74424144c910010     MOV dword ptr [ESP + 0x14],0x1000914c
1000211c  89442424             MOV dword ptr [ESP + 0x24],EAX
10002120  51                   PUSH ECX
10002121  c744242c04010000     MOV dword ptr [ESP + 0x2c],0x104
10002129  c744244000100000     MOV dword ptr [ESP + 0x40],0x1000
10002131  e89a030000           CALL 0x100024d0
10002136  85c0                 TEST EAX,EAX
10002138  7412                 JZ 0x1000214c
1000213a  a104600010           MOV EAX,[0x10006004]
1000213f  50                   PUSH EAX
10002140  68ea030000           PUSH 0x3ea
10002145  56                   PUSH ESI
10002146  ff1574b20010         CALL dword ptr [0x1000b274]
1000214c  b801000000           MOV EAX,0x1
10002151  5f                   POP EDI
10002152  5e                   POP ESI
10002153  83c44c               ADD ESP,0x4c
10002156  c21000               RET 0x10
; undefined 7 bytes at 10002159

; ==== FUNCTION StoreBrowserName entry=10002160 sig=undefined4 __stdcall StoreBrowserName(BYTE * param_1)
10002160  81ec08010000         SUB ESP,0x108
10002166  8b0d00600010         MOV ECX,dword ptr [0x10006000]
1000216c  8d442408             LEA EAX,[ESP + 0x8]
10002170  56                   PUSH ESI
10002171  6800010000           PUSH 0x100
10002176  50                   PUSH EAX
10002177  6a06                 PUSH 0x6
10002179  51                   PUSH ECX
1000217a  ff1554b20010         CALL dword ptr [0x1000b254]
10002180  8d4c2408             LEA ECX,[ESP + 0x8]
10002184  8d442404             LEA EAX,[ESP + 0x4]
10002188  51                   PUSH ECX
10002189  50                   PUSH EAX
1000218a  8d542414             LEA EDX,[ESP + 0x14]
1000218e  6a00                 PUSH 0x0
10002190  6806000200           PUSH 0x20006
10002195  6a00                 PUSH 0x0
10002197  6868910010           PUSH 0x10009168
1000219c  6a00                 PUSH 0x0
1000219e  52                   PUSH EDX
1000219f  6802000080           PUSH 0x80000002
100021a4  ff1598b10010         CALL dword ptr [0x1000b198]
100021aa  85c0                 TEST EAX,EAX
100021ac  7416                 JZ 0x100021c4
100021ae  6a0c                 PUSH 0xc
100021b0  e8ab020000           CALL 0x10002460
100021b5  83c404               ADD ESP,0x4
100021b8  33c0                 XOR EAX,EAX
100021ba  5e                   POP ESI
100021bb  81c408010000         ADD ESP,0x108
100021c1  c20400               RET 0x4
100021c4  8bb42410010000       MOV ESI,dword ptr [ESP + 0x110]
100021cb  56                   PUSH ESI
100021cc  ff15b0b10010         CALL dword ptr [0x1000b1b0]
100021d2  50                   PUSH EAX
100021d3  56                   PUSH ESI
100021d4  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100021d8  6a01                 PUSH 0x1
100021da  6a00                 PUSH 0x0
100021dc  6824910010           PUSH 0x10009124
100021e1  50                   PUSH EAX
100021e2  ff1594b10010         CALL dword ptr [0x1000b194]
100021e8  85c0                 TEST EAX,EAX
100021ea  7416                 JZ 0x10002202
100021ec  6a0c                 PUSH 0xc
100021ee  e86d020000           CALL 0x10002460
100021f3  83c404               ADD ESP,0x4
100021f6  33c0                 XOR EAX,EAX
100021f8  5e                   POP ESI
100021f9  81c408010000         ADD ESP,0x108
100021ff  c20400               RET 0x4
10002202  b801000000           MOV EAX,0x1
10002207  5e                   POP ESI
10002208  81c408010000         ADD ESP,0x108
1000220e  c20400               RET 0x4
; undefined 15 bytes at 10002211

; ==== FUNCTION INETWH_Initialize entry=10002220 sig=undefined __stdcall INETWH_Initialize(void)
10002220  e8db000000           CALL 0x10002300
10002225  83f801               CMP EAX,0x1
10002228  740a                 JZ 0x10002234
1000222a  6a0f                 PUSH 0xf
1000222c  e82f020000           CALL 0x10002460
10002231  83c404               ADD ESP,0x4
10002234  c3                   RET
; undefined 11 bytes at 10002235

; ==== FUNCTION Internet entry=10002240 sig=undefined __stdcall Internet(LPARAM param_1)
10002240  81ec08010000         SUB ESP,0x108
10002246  e805eeffff           CALL 0x10001050
1000224b  85c0                 TEST EAX,EAX
1000224d  7417                 JZ 0x10002266
1000224f  8b8c240c010000       MOV ECX,dword ptr [ESP + 0x10c]
10002256  51                   PUSH ECX
10002257  50                   PUSH EAX
10002258  e8d3f8ffff           CALL 0x10001b30
1000225d  81c410010000         ADD ESP,0x110
10002263  c20400               RET 0x4
10002266  8d442400             LEA EAX,[ESP]
1000226a  8d4c2404             LEA ECX,[ESP + 0x4]
1000226e  c744240002000000     MOV dword ptr [ESP],0x2
10002276  50                   PUSH EAX
10002277  51                   PUSH ECX
10002278  e843f9ffff           CALL 0x10001bc0
1000227d  85c0                 TEST EAX,EAX
1000227f  7546                 JNZ 0x100022c7
10002281  8d442404             LEA EAX,[ESP + 0x4]
10002285  50                   PUSH EAX
10002286  e835fdffff           CALL 0x10001fc0
1000228b  85c0                 TEST EAX,EAX
1000228d  744f                 JZ 0x100022de
1000228f  8d442404             LEA EAX,[ESP + 0x4]
10002293  6880910010           PUSH 0x10009180
10002298  6a01                 PUSH 0x1
1000229a  50                   PUSH EAX
1000229b  e8f0f7ffff           CALL 0x10001a90
100022a0  85c0                 TEST EAX,EAX
100022a2  7510                 JNZ 0x100022b4
100022a4  6a0d                 PUSH 0xd
100022a6  e8b5010000           CALL 0x10002460
100022ab  81c40c010000         ADD ESP,0x10c
100022b1  c20400               RET 0x4
100022b4  8d442404             LEA EAX,[ESP + 0x4]
100022b8  50                   PUSH EAX
100022b9  e8a2feffff           CALL 0x10002160
100022be  81c408010000         ADD ESP,0x108
100022c4  c20400               RET 0x4
100022c7  8b8c240c010000       MOV ECX,dword ptr [ESP + 0x10c]
100022ce  8b442400             MOV EAX,dword ptr [ESP]
100022d2  8d542404             LEA EDX,[ESP + 0x4]
100022d6  51                   PUSH ECX
100022d7  50                   PUSH EAX
100022d8  52                   PUSH EDX
100022d9  e8b2f7ffff           CALL 0x10001a90
100022de  81c408010000         ADD ESP,0x108
100022e4  c20400               RET 0x4
; undefined 9 bytes at 100022e7

; ==== FUNCTION Inet entry=100022f0 sig=undefined __stdcall Inet(LPARAM param_1)
100022f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100022f4  50                   PUSH EAX
100022f5  e846ffffff           CALL 0x10002240
100022fa  c20400               RET 0x4
; undefined 3 bytes at 100022fd

; ==== FUNCTION FUN_10002300 entry=10002300 sig=undefined4 __stdcall FUN_10002300(void)
10002300  83ec10               SUB ESP,0x10
10002303  56                   PUSH ESI
10002304  6a00                 PUSH 0x0
10002306  6a08                 PUSH 0x8
10002308  ff1528600010         CALL dword ptr [0x10006028]
1000230e  8bf0                 MOV ESI,EAX
10002310  6a02                 PUSH 0x2
10002312  56                   PUSH ESI
10002313  ff1514600010         CALL dword ptr [0x10006014]
10002319  85c0                 TEST EAX,EAX
1000231b  744f                 JZ 0x1000236c
1000231d  6a02                 PUSH 0x2
1000231f  6894910010           PUSH 0x10009194
10002324  50                   PUSH EAX
10002325  ff151c600010         CALL dword ptr [0x1000601c]
1000232b  85c0                 TEST EAX,EAX
1000232d  743d                 JZ 0x1000236c
1000232f  8d4c2404             LEA ECX,[ESP + 0x4]
10002333  6a10                 PUSH 0x10
10002335  51                   PUSH ECX
10002336  50                   PUSH EAX
10002337  ff1518600010         CALL dword ptr [0x10006018]
1000233d  83f8ff               CMP EAX,-0x1
10002340  742a                 JZ 0x1000236c
10002342  b888910010           MOV EAX,0x10009188
10002347  33c9                 XOR ECX,ECX
10002349  8a4c2406             MOV CL,byte ptr [ESP + 0x6]
1000234d  3908                 CMP dword ptr [EAX],ECX
1000234f  7414                 JZ 0x10002365
10002351  83c004               ADD EAX,0x4
10002354  3d94910010           CMP EAX,0x10009194
10002359  72f2                 JC 0x1000234d
1000235b  b801000000           MOV EAX,0x1
10002360  5e                   POP ESI
10002361  83c410               ADD ESP,0x10
10002364  c3                   RET
10002365  33c0                 XOR EAX,EAX
10002367  5e                   POP ESI
10002368  83c410               ADD ESP,0x10
1000236b  c3                   RET
1000236c  56                   PUSH ESI
1000236d  e827040000           CALL 0x10002799
10002372  83c404               ADD ESP,0x4
10002375  b802000000           MOV EAX,0x2
1000237a  5e                   POP ESI
1000237b  83c410               ADD ESP,0x10
1000237e  c3                   RET
; undefined 1 bytes at 1000237f

; ==== FUNCTION LDLLHandler entry=10002380 sig=undefined4 __stdcall LDLLHandler(short param_1, int param_2)
10002380  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002384  25ffff0000           AND EAX,0xffff
10002389  83f801               CMP EAX,0x1
1000238c  740a                 JZ 0x10002398
1000238e  83f80a               CMP EAX,0xa
10002391  740d                 JZ 0x100023a0
10002393  33c0                 XOR EAX,EAX
10002395  c20c00               RET 0xc
10002398  b810000000           MOV EAX,0x10
1000239d  c20c00               RET 0xc
100023a0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100023a4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100023a8  50                   PUSH EAX
100023a9  51                   PUSH ECX
100023aa  e811000000           CALL 0x100023c0
100023af  83c408               ADD ESP,0x8
100023b2  c20c00               RET 0xc
; undefined 11 bytes at 100023b5

; ==== FUNCTION FUN_100023c0 entry=100023c0 sig=undefined4 __cdecl FUN_100023c0(int param_1)
100023c0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100023c4  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100023c7  a314600010           MOV [0x10006014],EAX
100023cc  8b5108               MOV EDX,dword ptr [ECX + 0x8]
100023cf  891510600010         MOV dword ptr [0x10006010],EDX
100023d5  8b410c               MOV EAX,dword ptr [ECX + 0xc]
100023d8  a31c600010           MOV [0x1000601c],EAX
100023dd  8b5110               MOV EDX,dword ptr [ECX + 0x10]
100023e0  891540600010         MOV dword ptr [0x10006040],EDX
100023e6  8b4114               MOV EAX,dword ptr [ECX + 0x14]
100023e9  a318600010           MOV [0x10006018],EAX
100023ee  8b5118               MOV EDX,dword ptr [ECX + 0x18]
100023f1  891508600010         MOV dword ptr [0x10006008],EDX
100023f7  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
100023fa  a320600010           MOV [0x10006020],EAX
100023ff  8b5120               MOV EDX,dword ptr [ECX + 0x20]
10002402  89153c600010         MOV dword ptr [0x1000603c],EDX
10002408  8b4124               MOV EAX,dword ptr [ECX + 0x24]
1000240b  a30c600010           MOV [0x1000600c],EAX
10002410  8b5128               MOV EDX,dword ptr [ECX + 0x28]
10002413  891530600010         MOV dword ptr [0x10006030],EDX
10002419  8b412c               MOV EAX,dword ptr [ECX + 0x2c]
1000241c  a338600010           MOV [0x10006038],EAX
10002421  8b5130               MOV EDX,dword ptr [ECX + 0x30]
10002424  891524600010         MOV dword ptr [0x10006024],EDX
1000242a  8b4134               MOV EAX,dword ptr [ECX + 0x34]
1000242d  a32c600010           MOV [0x1000602c],EAX
10002432  8b5138               MOV EDX,dword ptr [ECX + 0x38]
10002435  891534600010         MOV dword ptr [0x10006034],EDX
1000243b  8b413c               MOV EAX,dword ptr [ECX + 0x3c]
1000243e  a328600010           MOV [0x10006028],EAX
10002443  b801000000           MOV EAX,0x1
10002448  8b4940               MOV ECX,dword ptr [ECX + 0x40]
1000244b  890d44600010         MOV dword ptr [0x10006044],ECX
10002451  c3                   RET
; undefined 14 bytes at 10002452

; ==== FUNCTION FUN_10002460 entry=10002460 sig=int __cdecl FUN_10002460(UINT param_1)
10002460  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002464  81ec50010000         SUB ESP,0x150
1000246a  8b1500600010         MOV EDX,dword ptr [0x10006000]
10002470  56                   PUSH ESI
10002471  8d442454             LEA EAX,[ESP + 0x54]
10002475  6800010000           PUSH 0x100
1000247a  50                   PUSH EAX
1000247b  8b3554b20010         MOV ESI,dword ptr [0x1000b254]
10002481  51                   PUSH ECX
10002482  52                   PUSH EDX
10002483  ffd6                 CALL ESI
10002485  85c0                 TEST EAX,EAX
10002487  750a                 JNZ 0x10002493
10002489  33c0                 XOR EAX,EAX
1000248b  5e                   POP ESI
1000248c  81c450010000         ADD ESP,0x150
10002492  c3                   RET
10002493  8d442404             LEA EAX,[ESP + 0x4]
10002497  6a50                 PUSH 0x50
10002499  50                   PUSH EAX
1000249a  8b0d00600010         MOV ECX,dword ptr [0x10006000]
100024a0  6a07                 PUSH 0x7
100024a2  51                   PUSH ECX
100024a3  ffd6                 CALL ESI
100024a5  85c0                 TEST EAX,EAX
100024a7  750a                 JNZ 0x100024b3
100024a9  33c0                 XOR EAX,EAX
100024ab  5e                   POP ESI
100024ac  81c450010000         ADD ESP,0x150
100024b2  c3                   RET
100024b3  8d442404             LEA EAX,[ESP + 0x4]
100024b7  6a40                 PUSH 0x40
100024b9  8d4c2458             LEA ECX,[ESP + 0x58]
100024bd  50                   PUSH EAX
100024be  51                   PUSH ECX
100024bf  6a00                 PUSH 0x0
100024c1  ff155cb20010         CALL dword ptr [0x1000b25c]
100024c7  5e                   POP ESI
100024c8  81c450010000         ADD ESP,0x150
100024ce  c3                   RET
; undefined 1 bytes at 100024cf

; ==== FUNCTION COMDLG32.DLL::GetOpenFileNameA entry=100024d0 sig=BOOL __stdcall GetOpenFileNameA(LPOPENFILENAMEA param_1)
100024d0  ff25a4b20010         JMP dword ptr [0x1000b2a4]

; ==== FUNCTION FUN_100024d6 entry=100024d6 sig=undefined __cdecl FUN_100024d6(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
100024d6  83ec08               SUB ESP,0x8
100024d9  53                   PUSH EBX
100024da  56                   PUSH ESI
100024db  57                   PUSH EDI
100024dc  33db                 XOR EBX,EBX
100024de  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100024e2  55                   PUSH EBP
100024e3  8b742420             MOV ESI,dword ptr [ESP + 0x20]
100024e7  895c2410             MOV dword ptr [ESP + 0x10],EBX
100024eb  807f013a             CMP byte ptr [EDI + 0x1],0x3a
100024ef  7518                 JNZ 0x10002509
100024f1  3bf3                 CMP ESI,EBX
100024f3  740f                 JZ 0x10002504
100024f5  6a02                 PUSH 0x2
100024f7  57                   PUSH EDI
100024f8  56                   PUSH ESI
100024f9  e8b8070000           CALL 0x10002cb6
100024fe  83c40c               ADD ESP,0xc
10002501  885e02               MOV byte ptr [ESI + 0x2],BL
10002504  83c702               ADD EDI,0x2
10002507  eb07                 JMP 0x10002510
10002509  85f6                 TEST ESI,ESI
1000250b  7403                 JZ 0x10002510
1000250d  c60600               MOV byte ptr [ESI],0x0
10002510  8bf7                 MOV ESI,EDI
10002512  803f00               CMP byte ptr [EDI],0x0
10002515  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
1000251d  7434                 JZ 0x10002553
1000251f  b904000000           MOV ECX,0x4
10002524  8a06                 MOV AL,byte ptr [ESI]
10002526  0fb6d0               MOVZX EDX,AL
10002529  848ad1930010         TEST byte ptr [EDX + 0x100093d1],CL
1000252f  7403                 JZ 0x10002534
10002531  46                   INC ESI
10002532  eb19                 JMP 0x1000254d
10002534  3c2f                 CMP AL,0x2f
10002536  740e                 JZ 0x10002546
10002538  3c5c                 CMP AL,0x5c
1000253a  740a                 JZ 0x10002546
1000253c  3c2e                 CMP AL,0x2e
1000253e  750d                 JNZ 0x1000254d
10002540  89742410             MOV dword ptr [ESP + 0x10],ESI
10002544  eb07                 JMP 0x1000254d
10002546  8d4601               LEA EAX,[ESI + 0x1]
10002549  89442414             MOV dword ptr [ESP + 0x14],EAX
1000254d  46                   INC ESI
1000254e  803e00               CMP byte ptr [ESI],0x0
10002551  75d1                 JNZ 0x10002524
10002553  837c241400           CMP dword ptr [ESP + 0x14],0x0
10002558  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
1000255c  742c                 JZ 0x1000258a
1000255e  85ed                 TEST EBP,EBP
10002560  7422                 JZ 0x10002584
10002562  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10002566  2bdf                 SUB EBX,EDI
10002568  81fbff000000         CMP EBX,0xff
1000256e  7205                 JC 0x10002575
10002570  bbff000000           MOV EBX,0xff
10002575  53                   PUSH EBX
10002576  57                   PUSH EDI
10002577  55                   PUSH EBP
10002578  e839070000           CALL 0x10002cb6
1000257d  83c40c               ADD ESP,0xc
10002580  c6042b00             MOV byte ptr [EBX + EBP*0x1],0x0
10002584  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002588  eb08                 JMP 0x10002592
1000258a  85ed                 TEST EBP,EBP
1000258c  7404                 JZ 0x10002592
1000258e  c6450000             MOV byte ptr [EBP],0x0
10002592  837c241000           CMP dword ptr [ESP + 0x10],0x0
10002597  745e                 JZ 0x100025f7
10002599  3b7c2410             CMP EDI,dword ptr [ESP + 0x10]
1000259d  7758                 JA 0x100025f7
1000259f  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
100025a3  85ed                 TEST EBP,EBP
100025a5  7423                 JZ 0x100025ca
100025a7  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100025ab  2bdf                 SUB EBX,EDI
100025ad  81fbff000000         CMP EBX,0xff
100025b3  7205                 JC 0x100025ba
100025b5  bbff000000           MOV EBX,0xff
100025ba  53                   PUSH EBX
100025bb  57                   PUSH EDI
100025bc  55                   PUSH EBP
100025bd  e8f4060000           CALL 0x10002cb6
100025c2  c6441d0000           MOV byte ptr [EBP + EBX*0x1],0x0
100025c7  83c40c               ADD ESP,0xc
100025ca  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
100025ce  85ff                 TEST EDI,EDI
100025d0  7457                 JZ 0x10002629
100025d2  2b742410             SUB ESI,dword ptr [ESP + 0x10]
100025d6  81feff000000         CMP ESI,0xff
100025dc  7205                 JC 0x100025e3
100025de  beff000000           MOV ESI,0xff
100025e3  56                   PUSH ESI
100025e4  ff742414             PUSH dword ptr [ESP + 0x14]
100025e8  57                   PUSH EDI
100025e9  e8c8060000           CALL 0x10002cb6
100025ee  83c40c               ADD ESP,0xc
100025f1  c6043700             MOV byte ptr [EDI + ESI*0x1],0x0
100025f5  eb32                 JMP 0x10002629
100025f7  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
100025fb  85ed                 TEST EBP,EBP
100025fd  741f                 JZ 0x1000261e
100025ff  2bf7                 SUB ESI,EDI
10002601  81feff000000         CMP ESI,0xff
10002607  7205                 JC 0x1000260e
10002609  beff000000           MOV ESI,0xff
1000260e  56                   PUSH ESI
1000260f  57                   PUSH EDI
10002610  55                   PUSH EBP
10002611  e8a0060000           CALL 0x10002cb6
10002616  c644350000           MOV byte ptr [EBP + ESI*0x1],0x0
1000261b  83c40c               ADD ESP,0xc
1000261e  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10002622  85ff                 TEST EDI,EDI
10002624  7403                 JZ 0x10002629
10002626  c60700               MOV byte ptr [EDI],0x0
10002629  5d                   POP EBP
1000262a  5f                   POP EDI
1000262b  5e                   POP ESI
1000262c  5b                   POP EBX
1000262d  83c408               ADD ESP,0x8
10002630  c3                   RET

; ==== FUNCTION FUN_10002631 entry=10002631 sig=undefined __cdecl FUN_10002631(uint param_1)
10002631  a1e8950010           MOV EAX,[0x100095e8]
10002636  50                   PUSH EAX
10002637  ff742408             PUSH dword ptr [ESP + 0x8]
1000263b  e804000000           CALL 0x10002644
10002640  83c408               ADD ESP,0x8
10002643  c3                   RET

; ==== FUNCTION FUN_10002644 entry=10002644 sig=int __cdecl FUN_10002644(uint param_1, int param_2)
10002644  53                   PUSH EBX
10002645  56                   PUSH ESI
10002646  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000264a  57                   PUSH EDI
1000264b  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000264f  6a09                 PUSH 0x9
10002651  e8060a0000           CALL 0x1000305c
10002656  83c404               ADD ESP,0x4
10002659  56                   PUSH ESI
1000265a  e830000000           CALL 0x1000268f
1000265f  83c404               ADD ESP,0x4
10002662  8bd8                 MOV EBX,EAX
10002664  6a09                 PUSH 0x9
10002666  e8590a0000           CALL 0x100030c4
1000266b  83c404               ADD ESP,0x4
1000266e  a19c910010           MOV EAX,[0x1000919c]
10002673  85db                 TEST EBX,EBX
10002675  7512                 JNZ 0x10002689
10002677  85ff                 TEST EDI,EDI
10002679  740e                 JZ 0x10002689
1000267b  85c0                 TEST EAX,EAX
1000267d  740a                 JZ 0x10002689
1000267f  56                   PUSH ESI
10002680  ffd0                 CALL EAX
10002682  83c404               ADD ESP,0x4
10002685  85c0                 TEST EAX,EAX
10002687  75c6                 JNZ 0x1000264f
10002689  8bc3                 MOV EAX,EBX
1000268b  5f                   POP EDI
1000268c  5e                   POP ESI
1000268d  5b                   POP EBX
1000268e  c3                   RET

; ==== FUNCTION FUN_1000268f entry=1000268f sig=int __cdecl FUN_1000268f(uint param_1)
1000268f  56                   PUSH ESI
10002690  57                   PUSH EDI
10002691  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10002695  81ff00d0ffff         CMP EDI,0xffffd000
1000269b  7604                 JBE 0x100026a1
1000269d  33c0                 XOR EAX,EAX
1000269f  eb7f                 JMP 0x10002720
100026a1  83c703               ADD EDI,0x3
100026a4  83e7fc               AND EDI,0xfffffffc
100026a7  57                   PUSH EDI
100026a8  e83f0b0000           CALL 0x100031ec
100026ad  83c404               ADD ESP,0x4
100026b0  8bf0                 MOV ESI,EAX
100026b2  85f6                 TEST ESI,ESI
100026b4  7522                 JNZ 0x100026d8
100026b6  57                   PUSH EDI
100026b7  e8200c0000           CALL 0x100032dc
100026bc  83c404               ADD ESP,0x4
100026bf  83f8ff               CMP EAX,-0x1
100026c2  745f                 JZ 0x10002723
100026c4  57                   PUSH EDI
100026c5  e8220b0000           CALL 0x100031ec
100026ca  83c404               ADD ESP,0x4
100026cd  8bf0                 MOV ESI,EAX
100026cf  85f6                 TEST ESI,ESI
100026d1  7505                 JNZ 0x100026d8
100026d3  e8090b0000           CALL 0x100031e1
100026d8  8b06                 MOV EAX,dword ptr [ESI]
100026da  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100026dd  80e1fc               AND CL,0xfc
100026e0  8b4004               MOV EAX,dword ptr [EAX + 0x4]
100026e3  24fc                 AND AL,0xfc
100026e5  2bc1                 SUB EAX,ECX
100026e7  2bc7                 SUB EAX,EDI
100026e9  83f804               CMP EAX,0x4
100026ec  741a                 JZ 0x10002708
100026ee  57                   PUSH EDI
100026ef  56                   PUSH ESI
100026f0  e832000000           CALL 0x10002727
100026f5  83c408               ADD ESP,0x8
100026f8  85c0                 TEST EAX,EAX
100026fa  740c                 JZ 0x10002708
100026fc  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100026ff  80e1fd               AND CL,0xfd
10002702  80c901               OR CL,0x1
10002705  894804               MOV dword ptr [EAX + 0x4],ECX
10002708  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000270b  24fc                 AND AL,0xfc
1000270d  894604               MOV dword ptr [ESI + 0x4],EAX
10002710  8b0e                 MOV ECX,dword ptr [ESI]
10002712  890dfc9a0010         MOV dword ptr [0x10009afc],ECX
10002718  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000271b  24fc                 AND AL,0xfc
1000271d  83c004               ADD EAX,0x4
10002720  5f                   POP EDI
10002721  5e                   POP ESI
10002722  c3                   RET
10002723  33c0                 XOR EAX,EAX
10002725  ebf9                 JMP 0x10002720

; ==== FUNCTION FUN_10002727 entry=10002727 sig=int * __cdecl FUN_10002727(int * param_1, uint param_2)
10002727  56                   PUSH ESI
10002728  57                   PUSH EDI
10002729  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000272d  8b06                 MOV EAX,dword ptr [ESI]
1000272f  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002732  80e1fc               AND CL,0xfc
10002735  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002739  8b4004               MOV EAX,dword ptr [EAX + 0x4]
1000273c  24fc                 AND AL,0xfc
1000273e  2bc1                 SUB EAX,ECX
10002740  83e804               SUB EAX,0x4
10002743  3bc7                 CMP EAX,EDI
10002745  7620                 JBE 0x10002767
10002747  e8700a0000           CALL 0x100031bc
1000274c  85c0                 TEST EAX,EAX
1000274e  7417                 JZ 0x10002767
10002750  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002753  80e1fc               AND CL,0xfc
10002756  8d4c3904             LEA ECX,[ECX + EDI*0x1 + 0x4]
1000275a  894804               MOV dword ptr [EAX + 0x4],ECX
1000275d  8901                 MOV dword ptr [ECX],EAX
1000275f  8b16                 MOV EDX,dword ptr [ESI]
10002761  8910                 MOV dword ptr [EAX],EDX
10002763  8906                 MOV dword ptr [ESI],EAX
10002765  eb02                 JMP 0x10002769
10002767  33c0                 XOR EAX,EAX
10002769  5f                   POP EDI
1000276a  5e                   POP ESI
1000276b  c3                   RET

; ==== FUNCTION FUN_1000276c entry=1000276c sig=undefined __stdcall FUN_1000276c(void)
1000276c  51                   PUSH ECX
1000276d  8bcc                 MOV ECX,ESP
1000276f  83c108               ADD ECX,0x8
10002772  3d00100000           CMP EAX,0x1000
10002777  7210                 JC 0x10002789
10002779  81e900100000         SUB ECX,0x1000
1000277f  830900               OR dword ptr [ECX],0x0
10002782  2d00100000           SUB EAX,0x1000
10002787  ebe9                 JMP 0x10002772
10002789  2bc8                 SUB ECX,EAX
1000278b  830900               OR dword ptr [ECX],0x0
1000278e  8bc4                 MOV EAX,ESP
10002790  8be1                 MOV ESP,ECX
10002792  8b08                 MOV ECX,dword ptr [EAX]
10002794  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10002797  ffe0                 JMP EAX

; ==== FUNCTION FUN_10002799 entry=10002799 sig=undefined __cdecl FUN_10002799(int param_1)
10002799  6a09                 PUSH 0x9
1000279b  e8bc080000           CALL 0x1000305c
100027a0  83c404               ADD ESP,0x4
100027a3  ff742404             PUSH dword ptr [ESP + 0x4]
100027a7  e80e000000           CALL 0x100027ba
100027ac  83c404               ADD ESP,0x4
100027af  6a09                 PUSH 0x9
100027b1  e80e090000           CALL 0x100030c4
100027b6  83c404               ADD ESP,0x4
100027b9  c3                   RET

; ==== FUNCTION FUN_100027ba entry=100027ba sig=undefined __cdecl FUN_100027ba(int param_1)
100027ba  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100027be  56                   PUSH ESI
100027bf  85c0                 TEST EAX,EAX
100027c1  745d                 JZ 0x10002820
100027c3  83e804               SUB EAX,0x4
100027c6  8b30                 MOV ESI,dword ptr [EAX]
100027c8  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100027cb  80e1fc               AND CL,0xfc
100027ce  3bc8                 CMP ECX,EAX
100027d0  7405                 JZ 0x100027d7
100027d2  e80a0a0000           CALL 0x100031e1
100027d7  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100027da  80e1fd               AND CL,0xfd
100027dd  80c901               OR CL,0x1
100027e0  894e04               MOV dword ptr [ESI + 0x4],ECX
100027e3  833d0c9b0010ff       CMP dword ptr [0x10009b0c],-0x1
100027ea  7421                 JZ 0x1000280d
100027ec  a1fc9a0010           MOV EAX,[0x10009afc]
100027f1  394804               CMP dword ptr [EAX + 0x4],ECX
100027f4  7617                 JBE 0x1000280d
100027f6  8b06                 MOV EAX,dword ptr [ESI]
100027f8  80e1fc               AND CL,0xfc
100027fb  8b4004               MOV EAX,dword ptr [EAX + 0x4]
100027fe  24fc                 AND AL,0xfc
10002800  2bc1                 SUB EAX,ECX
10002802  83e804               SUB EAX,0x4
10002805  3b050c9b0010         CMP EAX,dword ptr [0x10009b0c]
1000280b  730d                 JNC 0x1000281a
1000280d  8b06                 MOV EAX,dword ptr [ESI]
1000280f  8b0dfc9a0010         MOV ECX,dword ptr [0x10009afc]
10002815  394804               CMP dword ptr [EAX + 0x4],ECX
10002818  7506                 JNZ 0x10002820
1000281a  8935fc9a0010         MOV dword ptr [0x10009afc],ESI
10002820  5e                   POP ESI
10002821  c3                   RET

; ==== FUNCTION FUN_10002822 entry=10002822 sig=undefined4 * __cdecl FUN_10002822(undefined4 * param_1, uint param_2)
10002822  83ec08               SUB ESP,0x8
10002825  53                   PUSH EBX
10002826  56                   PUSH ESI
10002827  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000282b  57                   PUSH EDI
1000282c  55                   PUSH EBP
1000282d  85db                 TEST EBX,EBX
1000282f  7511                 JNZ 0x10002842
10002831  ff742420             PUSH dword ptr [ESP + 0x20]
10002835  e8f7fdffff           CALL 0x10002631
1000283a  83c404               ADD ESP,0x4
1000283d  e9e2000000           JMP 0x10002924
10002842  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10002846  85ff                 TEST EDI,EDI
10002848  7510                 JNZ 0x1000285a
1000284a  53                   PUSH EBX
1000284b  e849ffffff           CALL 0x10002799
10002850  83c404               ADD ESP,0x4
10002853  33c0                 XOR EAX,EAX
10002855  e9ca000000           JMP 0x10002924
1000285a  81ff00d0ffff         CMP EDI,0xffffd000
10002860  7607                 JBE 0x10002869
10002862  33c0                 XOR EAX,EAX
10002864  e9bb000000           JMP 0x10002924
10002869  83c703               ADD EDI,0x3
1000286c  6a09                 PUSH 0x9
1000286e  83e7fc               AND EDI,0xfffffffc
10002871  e8e6070000           CALL 0x1000305c
10002876  83c404               ADD ESP,0x4
10002879  8b73fc               MOV ESI,dword ptr [EBX + -0x4]
1000287c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000287f  24fc                 AND AL,0xfc
10002881  2bc3                 SUB EAX,EBX
10002883  83f8fc               CMP EAX,-0x4
10002886  7405                 JZ 0x1000288d
10002888  e854090000           CALL 0x100031e1
1000288d  8b06                 MOV EAX,dword ptr [ESI]
1000288f  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10002892  24fc                 AND AL,0xfc
10002894  2bc3                 SUB EAX,EBX
10002896  8be8                 MOV EBP,EAX
10002898  89442414             MOV dword ptr [ESP + 0x14],EAX
1000289c  3bf8                 CMP EDI,EAX
1000289e  7241                 JC 0x100028e1
100028a0  8d442414             LEA EAX,[ESP + 0x14]
100028a4  57                   PUSH EDI
100028a5  50                   PUSH EAX
100028a6  56                   PUSH ESI
100028a7  e880000000           CALL 0x1000292c
100028ac  83c40c               ADD ESP,0xc
100028af  85c0                 TEST EAX,EAX
100028b1  742e                 JZ 0x100028e1
100028b3  57                   PUSH EDI
100028b4  e8d6fdffff           CALL 0x1000268f
100028b9  89442414             MOV dword ptr [ESP + 0x14],EAX
100028bd  83c404               ADD ESP,0x4
100028c0  85c0                 TEST EAX,EAX
100028c2  7452                 JZ 0x10002916
100028c4  8bf8                 MOV EDI,EAX
100028c6  8bf3                 MOV ESI,EBX
100028c8  8bcd                 MOV ECX,EBP
100028ca  c1e902               SHR ECX,0x2
100028cd  f3a5                 MOVSD.REP ES:EDI,ESI
100028cf  8bcd                 MOV ECX,EBP
100028d1  53                   PUSH EBX
100028d2  83e103               AND ECX,0x3
100028d5  f3a4                 MOVSB.REP ES:EDI,ESI
100028d7  e8defeffff           CALL 0x100027ba
100028dc  83c404               ADD ESP,0x4
100028df  eb35                 JMP 0x10002916
100028e1  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100028e4  8bc1                 MOV EAX,ECX
100028e6  2403                 AND AL,0x3
100028e8  3c01                 CMP AL,0x1
100028ea  7506                 JNZ 0x100028f2
100028ec  80e1fc               AND CL,0xfc
100028ef  894e04               MOV dword ptr [ESI + 0x4],ECX
100028f2  3b7c2414             CMP EDI,dword ptr [ESP + 0x14]
100028f6  731a                 JNC 0x10002912
100028f8  57                   PUSH EDI
100028f9  56                   PUSH ESI
100028fa  e828feffff           CALL 0x10002727
100028ff  83c408               ADD ESP,0x8
10002902  85c0                 TEST EAX,EAX
10002904  740c                 JZ 0x10002912
10002906  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002909  80e1fd               AND CL,0xfd
1000290c  80c901               OR CL,0x1
1000290f  894804               MOV dword ptr [EAX + 0x4],ECX
10002912  895c2410             MOV dword ptr [ESP + 0x10],EBX
10002916  6a09                 PUSH 0x9
10002918  e8a7070000           CALL 0x100030c4
1000291d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002921  83c404               ADD ESP,0x4
10002924  5d                   POP EBP
10002925  5f                   POP EDI
10002926  5e                   POP ESI
10002927  5b                   POP EBX
10002928  83c408               ADD ESP,0x8
1000292b  c3                   RET

; ==== FUNCTION FUN_1000292c entry=1000292c sig=int __cdecl FUN_1000292c(int * param_1, uint * param_2, uint param_3)
1000292c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002930  56                   PUSH ESI
10002931  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002935  57                   PUSH EDI
10002936  8b31                 MOV ESI,dword ptr [ECX]
10002938  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000293b  2403                 AND AL,0x3
1000293d  3c01                 CMP AL,0x1
1000293f  753c                 JNZ 0x1000297d
10002941  8b06                 MOV EAX,dword ptr [ESI]
10002943  8901                 MOV dword ptr [ECX],EAX
10002945  3b35fc9a0010         CMP ESI,dword ptr [0x10009afc]
1000294b  7506                 JNZ 0x10002953
1000294d  890dfc9a0010         MOV dword ptr [0x10009afc],ECX
10002953  8b06                 MOV EAX,dword ptr [ESI]
10002955  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
10002958  83e7fc               AND EDI,0xfffffffc
1000295b  8b4004               MOV EAX,dword ptr [EAX + 0x4]
1000295e  24fc                 AND AL,0xfc
10002960  2bc7                 SUB EAX,EDI
10002962  0102                 ADD dword ptr [EDX],EAX
10002964  8b3d009b0010         MOV EDI,dword ptr [0x10009b00]
1000296a  893e                 MOV dword ptr [ESI],EDI
1000296c  8935009b0010         MOV dword ptr [0x10009b00],ESI
10002972  8b31                 MOV ESI,dword ptr [ECX]
10002974  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002977  2403                 AND AL,0x3
10002979  3c01                 CMP AL,0x1
1000297b  74c4                 JZ 0x10002941
1000297d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002981  5f                   POP EDI
10002982  5e                   POP ESI
10002983  3902                 CMP dword ptr [EDX],EAX
10002985  1bc0                 SBB EAX,EAX
10002987  c3                   RET

; ==== FUNCTION FUN_10002988 entry=10002988 sig=int __cdecl FUN_10002988(byte * param_1)
10002988  53                   PUSH EBX
10002989  56                   PUSH ESI
1000298a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000298e  57                   PUSH EDI
1000298f  55                   PUSH EBP
10002990  bf01000000           MOV EDI,0x1
10002995  393dac930010         CMP dword ptr [0x100093ac],EDI
1000299b  7e10                 JLE 0x100029ad
1000299d  0fb606               MOVZX EAX,byte ptr [ESI]
100029a0  6a08                 PUSH 0x8
100029a2  50                   PUSH EAX
100029a3  e875000000           CALL 0x10002a1d
100029a8  83c408               ADD ESP,0x8
100029ab  eb10                 JMP 0x100029bd
100029ad  8b0da0910010         MOV ECX,dword ptr [0x100091a0]
100029b3  0fb606               MOVZX EAX,byte ptr [ESI]
100029b6  668b0441             MOV AX,word ptr [ECX + EAX*0x2]
100029ba  83e008               AND EAX,0x8
100029bd  85c0                 TEST EAX,EAX
100029bf  7403                 JZ 0x100029c4
100029c1  46                   INC ESI
100029c2  ebd1                 JMP 0x10002995
100029c4  0fb63e               MOVZX EDI,byte ptr [ESI]
100029c7  46                   INC ESI
100029c8  8bef                 MOV EBP,EDI
100029ca  83ff2d               CMP EDI,0x2d
100029cd  7405                 JZ 0x100029d4
100029cf  83ff2b               CMP EDI,0x2b
100029d2  7504                 JNZ 0x100029d8
100029d4  0fb63e               MOVZX EDI,byte ptr [ESI]
100029d7  46                   INC ESI
100029d8  33db                 XOR EBX,EBX
100029da  833dac93001001       CMP dword ptr [0x100093ac],0x1
100029e1  7e0d                 JLE 0x100029f0
100029e3  6a04                 PUSH 0x4
100029e5  57                   PUSH EDI
100029e6  e832000000           CALL 0x10002a1d
100029eb  83c408               ADD ESP,0x8
100029ee  eb0c                 JMP 0x100029fc
100029f0  a1a0910010           MOV EAX,[0x100091a0]
100029f5  668b0478             MOV AX,word ptr [EAX + EDI*0x2]
100029f9  83e004               AND EAX,0x4
100029fc  85c0                 TEST EAX,EAX
100029fe  740d                 JZ 0x10002a0d
10002a00  6bdb0a               IMUL EBX,EBX,0xa
10002a03  8d5c3bd0             LEA EBX,[EBX + EDI*0x1 + -0x30]
10002a07  0fb63e               MOVZX EDI,byte ptr [ESI]
10002a0a  46                   INC ESI
10002a0b  ebcd                 JMP 0x100029da
10002a0d  8bc3                 MOV EAX,EBX
10002a0f  83fd2d               CMP EBP,0x2d
10002a12  7504                 JNZ 0x10002a18
10002a14  f7db                 NEG EBX
10002a16  8bc3                 MOV EAX,EBX
10002a18  5d                   POP EBP
10002a19  5f                   POP EDI
10002a1a  5e                   POP ESI
10002a1b  5b                   POP EBX
10002a1c  c3                   RET

; ==== FUNCTION FUN_10002a1d entry=10002a1d sig=ushort __cdecl FUN_10002a1d(int param_1, ushort param_2)
10002a1d  55                   PUSH EBP
10002a1e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002a22  8bec                 MOV EBP,ESP
10002a24  83ec08               SUB ESP,0x8
10002a27  8d4101               LEA EAX,[ECX + 0x1]
10002a2a  53                   PUSH EBX
10002a2b  3d00010000           CMP EAX,0x100
10002a30  770b                 JA 0x10002a3d
10002a32  a1a0910010           MOV EAX,[0x100091a0]
10002a37  0fb70448             MOVZX EAX,word ptr [EAX + ECX*0x2]
10002a3b  eb53                 JMP 0x10002a90
10002a3d  8add                 MOV BL,CH
10002a3f  8b15a0910010         MOV EDX,dword ptr [0x100091a0]
10002a45  0fb6c3               MOVZX EAX,BL
10002a48  f644420180           TEST byte ptr [EDX + EAX*0x2 + 0x1],0x80
10002a4d  7411                 JZ 0x10002a60
10002a4f  b802000000           MOV EAX,0x2
10002a54  885df8               MOV byte ptr [EBP + -0x8],BL
10002a57  c645fa00             MOV byte ptr [EBP + -0x6],0x0
10002a5b  884df9               MOV byte ptr [EBP + -0x7],CL
10002a5e  eb0c                 JMP 0x10002a6c
10002a60  b801000000           MOV EAX,0x1
10002a65  884df8               MOV byte ptr [EBP + -0x8],CL
10002a68  c645f900             MOV byte ptr [EBP + -0x7],0x0
10002a6c  6a00                 PUSH 0x0
10002a6e  8d4dfe               LEA ECX,[EBP + -0x2]
10002a71  6a00                 PUSH 0x0
10002a73  8d55f8               LEA EDX,[EBP + -0x8]
10002a76  51                   PUSH ECX
10002a77  50                   PUSH EAX
10002a78  52                   PUSH EDX
10002a79  6a01                 PUSH 0x1
10002a7b  e82d0a0000           CALL 0x100034ad
10002a80  83c418               ADD ESP,0x18
10002a83  85c0                 TEST EAX,EAX
10002a85  b800000000           MOV EAX,0x0
10002a8a  7407                 JZ 0x10002a93
10002a8c  0fb745fe             MOVZX EAX,word ptr [EBP + -0x2]
10002a90  23450c               AND EAX,dword ptr [EBP + 0xc]
10002a93  5b                   POP EBX
10002a94  8be5                 MOV ESP,EBP
10002a96  5d                   POP EBP
10002a97  c3                   RET

; ==== FUNCTION FUN_10002a98 entry=10002a98 sig=int __cdecl FUN_10002a98(undefined1 * param_1, char * param_2)
10002a98  55                   PUSH EBP
10002a99  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002a9d  8bec                 MOV EBP,ESP
10002a9f  83ec20               SUB ESP,0x20
10002aa2  56                   PUSH ESI
10002aa3  8d4d10               LEA ECX,[EBP + 0x10]
10002aa6  c745ec42000000       MOV dword ptr [EBP + -0x14],0x42
10002aad  51                   PUSH ECX
10002aae  8945e8               MOV dword ptr [EBP + -0x18],EAX
10002ab1  8945e0               MOV dword ptr [EBP + -0x20],EAX
10002ab4  8d45e0               LEA EAX,[EBP + -0x20]
10002ab7  c745e4ffffff7f       MOV dword ptr [EBP + -0x1c],0x7fffffff
10002abe  ff750c               PUSH dword ptr [EBP + 0xc]
10002ac1  50                   PUSH EAX
10002ac2  e83d0c0000           CALL 0x10003704
10002ac7  83c40c               ADD ESP,0xc
10002aca  8bf0                 MOV ESI,EAX
10002acc  ff4de4               DEC dword ptr [EBP + -0x1c]
10002acf  780b                 JS 0x10002adc
10002ad1  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
10002ad4  c60000               MOV byte ptr [EAX],0x0
10002ad7  ff45e0               INC dword ptr [EBP + -0x20]
10002ada  eb0e                 JMP 0x10002aea
10002adc  8d45e0               LEA EAX,[EBP + -0x20]
10002adf  50                   PUSH EAX
10002ae0  6a00                 PUSH 0x0
10002ae2  e8110b0000           CALL 0x100035f8
10002ae7  83c408               ADD ESP,0x8
10002aea  8bc6                 MOV EAX,ESI
10002aec  5e                   POP ESI
10002aed  8be5                 MOV ESP,EBP
10002aef  5d                   POP EBP
10002af0  c3                   RET

; ==== FUNCTION FUN_10002af1 entry=10002af1 sig=undefined4 __stdcall FUN_10002af1(undefined4 param_1, int param_2)
10002af1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002af5  83f801               CMP EAX,0x1
10002af8  0f8583000000         JNZ 0x10002b81
10002afe  e8d7050000           CALL 0x100030da
10002b03  ff05bc930010         INC dword ptr [0x100093bc]
10002b09  ff15c8b10010         CALL dword ptr [0x1000b1c8]
10002b0f  8ad4                 MOV DL,AH
10002b11  8bc8                 MOV ECX,EAX
10002b13  81e2ff000000         AND EDX,0xff
10002b19  81e1ff000000         AND ECX,0xff
10002b1f  c1e810               SHR EAX,0x10
10002b22  89159c9b0010         MOV dword ptr [0x10009b9c],EDX
10002b28  890d989b0010         MOV dword ptr [0x10009b98],ECX
10002b2e  a3909b0010           MOV [0x10009b90],EAX
10002b33  c1e108               SHL ECX,0x8
10002b36  03ca                 ADD ECX,EDX
10002b38  890d949b0010         MOV dword ptr [0x10009b94],ECX
10002b3e  e8f8150000           CALL 0x1000413b
10002b43  85c0                 TEST EAX,EAX
10002b45  7509                 JNZ 0x10002b50
10002b47  e8b5050000           CALL 0x10003101
10002b4c  33c0                 XOR EAX,EAX
10002b4e  eb76                 JMP 0x10002bc6
10002b50  e8971a0000           CALL 0x100045ec
10002b55  ff15d0b10010         CALL dword ptr [0x1000b1d0]
10002b5b  a3b0740010           MOV [0x100074b0],EAX
10002b60  ff1524b20010         CALL dword ptr [0x1000b224]
10002b66  a3c0930010           MOV [0x100093c0],EAX
10002b6b  e867040000           CALL 0x10002fd7
10002b70  e817180000           CALL 0x1000438c
10002b75  e847170000           CALL 0x100042c1
10002b7a  e8ab140000           CALL 0x1000402a
10002b7f  eb40                 JMP 0x10002bc1
10002b81  85c0                 TEST EAX,EAX
10002b83  752d                 JNZ 0x10002bb2
10002b85  a1bc930010           MOV EAX,[0x100093bc]
10002b8a  85c0                 TEST EAX,EAX
10002b8c  7e20                 JLE 0x10002bae
10002b8e  48                   DEC EAX
10002b8f  833dc89b001000       CMP dword ptr [0x10009bc8],0x0
10002b96  a3bc930010           MOV [0x100093bc],EAX
10002b9b  7505                 JNZ 0x10002ba2
10002b9d  e8c9140000           CALL 0x1000406b
10002ba2  e8f5150000           CALL 0x1000419c
10002ba7  e855050000           CALL 0x10003101
10002bac  eb13                 JMP 0x10002bc1
10002bae  33c0                 XOR EAX,EAX
10002bb0  eb14                 JMP 0x10002bc6
10002bb2  83f803               CMP EAX,0x3
10002bb5  750a                 JNZ 0x10002bc1
10002bb7  6a00                 PUSH 0x0
10002bb9  e862160000           CALL 0x10004220
10002bbe  83c404               ADD ESP,0x4
10002bc1  b801000000           MOV EAX,0x1
10002bc6  c20c00               RET 0xc

; ==== FUNCTION entry entry=10002bc9 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10002bc9  55                   PUSH EBP
10002bca  8bec                 MOV EBP,ESP
10002bcc  56                   PUSH ESI
10002bcd  57                   PUSH EDI
10002bce  bf01000000           MOV EDI,0x1
10002bd3  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10002bd6  3bf7                 CMP ESI,EDI
10002bd8  0f8598000000         JNZ 0x10002c76
10002bde  013dbc930010         ADD dword ptr [0x100093bc],EDI
10002be4  83fe01               CMP ESI,0x1
10002be7  7405                 JZ 0x10002bee
10002be9  83fe02               CMP ESI,0x2
10002bec  7527                 JNZ 0x10002c15
10002bee  8b0db4740010         MOV ECX,dword ptr [0x100074b4]
10002bf4  85c9                 TEST ECX,ECX
10002bf6  740b                 JZ 0x10002c03
10002bf8  ff7510               PUSH dword ptr [EBP + 0x10]
10002bfb  56                   PUSH ESI
10002bfc  ff7508               PUSH dword ptr [EBP + 0x8]
10002bff  ffd1                 CALL ECX
10002c01  8bf8                 MOV EDI,EAX
10002c03  85ff                 TEST EDI,EDI
10002c05  7420                 JZ 0x10002c27
10002c07  ff7510               PUSH dword ptr [EBP + 0x10]
10002c0a  56                   PUSH ESI
10002c0b  ff7508               PUSH dword ptr [EBP + 0x8]
10002c0e  e8defeffff           CALL 0x10002af1
10002c13  8bf8                 MOV EDI,EAX
10002c15  85ff                 TEST EDI,EDI
10002c17  7412                 JZ 0x10002c2b
10002c19  ff7510               PUSH dword ptr [EBP + 0x10]
10002c1c  56                   PUSH ESI
10002c1d  ff7508               PUSH dword ptr [EBP + 0x8]
10002c20  e8dbe3ffff           CALL 0x10001000
10002c25  8bf8                 MOV EDI,EAX
10002c27  85ff                 TEST EDI,EDI
10002c29  750f                 JNZ 0x10002c3a
10002c2b  83fe01               CMP ESI,0x1
10002c2e  750a                 JNZ 0x10002c3a
10002c30  e867150000           CALL 0x1000419c
10002c35  e8c7040000           CALL 0x10003101
10002c3a  85f6                 TEST ESI,ESI
10002c3c  7405                 JZ 0x10002c43
10002c3e  83fe03               CMP ESI,0x3
10002c41  752b                 JNZ 0x10002c6e
10002c43  ff7510               PUSH dword ptr [EBP + 0x10]
10002c46  56                   PUSH ESI
10002c47  ff7508               PUSH dword ptr [EBP + 0x8]
10002c4a  e8a2feffff           CALL 0x10002af1
10002c4f  85c0                 TEST EAX,EAX
10002c51  7502                 JNZ 0x10002c55
10002c53  33ff                 XOR EDI,EDI
10002c55  85ff                 TEST EDI,EDI
10002c57  7415                 JZ 0x10002c6e
10002c59  8b0db4740010         MOV ECX,dword ptr [0x100074b4]
10002c5f  85c9                 TEST ECX,ECX
10002c61  740b                 JZ 0x10002c6e
10002c63  ff7510               PUSH dword ptr [EBP + 0x10]
10002c66  56                   PUSH ESI
10002c67  ff7508               PUSH dword ptr [EBP + 0x8]
10002c6a  ffd1                 CALL ECX
10002c6c  8bf8                 MOV EDI,EAX
10002c6e  8bc7                 MOV EAX,EDI
10002c70  5f                   POP EDI
10002c71  5e                   POP ESI
10002c72  5d                   POP EBP
10002c73  c20c00               RET 0xc
10002c76  85f6                 TEST ESI,ESI
10002c78  0f8566ffffff         JNZ 0x10002be4
10002c7e  a1bc930010           MOV EAX,[0x100093bc]
10002c83  85c0                 TEST EAX,EAX
10002c85  7e0b                 JLE 0x10002c92
10002c87  48                   DEC EAX
10002c88  a3bc930010           MOV [0x100093bc],EAX
10002c8d  e952ffffff           JMP 0x10002be4
10002c92  33c0                 XOR EAX,EAX
10002c94  ebda                 JMP 0x10002c70

; ==== FUNCTION FUN_10002c96 entry=10002c96 sig=undefined __cdecl FUN_10002c96(int param_1)
10002c96  e8431a0000           CALL 0x100046de
10002c9b  ff742404             PUSH dword ptr [ESP + 0x4]
10002c9f  e8601a0000           CALL 0x10004704
10002ca4  83c404               ADD ESP,0x4
10002ca7  68ff000000           PUSH 0xff
10002cac  ff15c8930010         CALL dword ptr [0x100093c8]
10002cb2  83c404               ADD ESP,0x4
10002cb5  c3                   RET

; ==== FUNCTION FUN_10002cb6 entry=10002cb6 sig=byte * __cdecl FUN_10002cb6(byte * param_1, byte * param_2, int param_3)
10002cb6  833dd494001000       CMP dword ptr [0x100094d4],0x0
10002cbd  53                   PUSH EBX
10002cbe  56                   PUSH ESI
10002cbf  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002cc3  57                   PUSH EDI
10002cc4  55                   PUSH EBP
10002cc5  8bfe                 MOV EDI,ESI
10002cc7  7513                 JNZ 0x10002cdc
10002cc9  ff74241c             PUSH dword ptr [ESP + 0x1c]
10002ccd  ff74241c             PUSH dword ptr [ESP + 0x1c]
10002cd1  56                   PUSH ESI
10002cd2  e8891a0000           CALL 0x10004760
10002cd7  83c40c               ADD ESP,0xc
10002cda  eb61                 JMP 0x10002d3d
10002cdc  6a19                 PUSH 0x19
10002cde  e879030000           CALL 0x1000305c
10002ce3  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10002ce7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10002ceb  83c404               ADD ESP,0x4
10002cee  b904000000           MOV ECX,0x4
10002cf3  85d2                 TEST EDX,EDX
10002cf5  7428                 JZ 0x10002d1f
10002cf7  4a                   DEC EDX
10002cf8  8a03                 MOV AL,byte ptr [EBX]
10002cfa  0fb6e8               MOVZX EBP,AL
10002cfd  848dd1930010         TEST byte ptr [EBP + 0x100093d1],CL
10002d03  743d                 JZ 0x10002d42
10002d05  43                   INC EBX
10002d06  8806                 MOV byte ptr [ESI],AL
10002d08  46                   INC ESI
10002d09  85d2                 TEST EDX,EDX
10002d0b  7441                 JZ 0x10002d4e
10002d0d  4a                   DEC EDX
10002d0e  8bee                 MOV EBP,ESI
10002d10  46                   INC ESI
10002d11  8a03                 MOV AL,byte ptr [EBX]
10002d13  43                   INC EBX
10002d14  884500               MOV byte ptr [EBP],AL
10002d17  84c0                 TEST AL,AL
10002d19  75d8                 JNZ 0x10002cf3
10002d1b  c646fe00             MOV byte ptr [ESI + -0x2],0x0
10002d1f  8bc2                 MOV EAX,EDX
10002d21  4a                   DEC EDX
10002d22  85c0                 TEST EAX,EAX
10002d24  740b                 JZ 0x10002d31
10002d26  8bc2                 MOV EAX,EDX
10002d28  c60600               MOV byte ptr [ESI],0x0
10002d2b  46                   INC ESI
10002d2c  4a                   DEC EDX
10002d2d  85c0                 TEST EAX,EAX
10002d2f  75f5                 JNZ 0x10002d26
10002d31  6a19                 PUSH 0x19
10002d33  e88c030000           CALL 0x100030c4
10002d38  83c404               ADD ESP,0x4
10002d3b  8bc7                 MOV EAX,EDI
10002d3d  5d                   POP EBP
10002d3e  5f                   POP EDI
10002d3f  5e                   POP ESI
10002d40  5b                   POP EBX
10002d41  c3                   RET
10002d42  8806                 MOV byte ptr [ESI],AL
10002d44  8bee                 MOV EBP,ESI
10002d46  46                   INC ESI
10002d47  43                   INC EBX
10002d48  84c0                 TEST AL,AL
10002d4a  75a7                 JNZ 0x10002cf3
10002d4c  ebd1                 JMP 0x10002d1f
10002d4e  c646ff00             MOV byte ptr [ESI + -0x1],0x0
10002d52  ebcb                 JMP 0x10002d1f

; ==== FUNCTION FUN_10002d54 entry=10002d54 sig=undefined __cdecl FUN_10002d54(int param_1)
10002d54  c705ec94001000000000 MOV dword ptr [0x100094ec],0x0
10002d5e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002d62  83f8fe               CMP EAX,-0x2
10002d65  7512                 JNZ 0x10002d79
10002d67  c705ec94001001000000 MOV dword ptr [0x100094ec],0x1
10002d71  ff1534b20010         CALL dword ptr [0x1000b234]
10002d77  eb15                 JMP 0x10002d8e
10002d79  83f8fd               CMP EAX,-0x3
10002d7c  7510                 JNZ 0x10002d8e
10002d7e  c705ec94001001000000 MOV dword ptr [0x100094ec],0x1
10002d88  ff25ccb10010         JMP dword ptr [0x1000b1cc]
10002d8e  c3                   RET

; ==== FUNCTION FUN_10002d8f entry=10002d8f sig=undefined4 __cdecl FUN_10002d8f(int param_1)
10002d8f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002d93  3da4030000           CMP EAX,0x3a4
10002d98  7419                 JZ 0x10002db3
10002d9a  3da8030000           CMP EAX,0x3a8
10002d9f  7419                 JZ 0x10002dba
10002da1  3db5030000           CMP EAX,0x3b5
10002da6  7419                 JZ 0x10002dc1
10002da8  3db6030000           CMP EAX,0x3b6
10002dad  7419                 JZ 0x10002dc8
10002daf  33c0                 XOR EAX,EAX
10002db1  eb1a                 JMP 0x10002dcd
10002db3  b811040000           MOV EAX,0x411
10002db8  eb13                 JMP 0x10002dcd
10002dba  b804080000           MOV EAX,0x804
10002dbf  eb0c                 JMP 0x10002dcd
10002dc1  b812040000           MOV EAX,0x412
10002dc6  eb05                 JMP 0x10002dcd
10002dc8  b804040000           MOV EAX,0x404
10002dcd  c3                   RET

; ==== FUNCTION FUN_10002dce entry=10002dce sig=undefined __stdcall FUN_10002dce(void)
10002dce  57                   PUSH EDI
10002dcf  33c0                 XOR EAX,EAX
10002dd1  bfd0930010           MOV EDI,0x100093d0
10002dd6  b940000000           MOV ECX,0x40
10002ddb  f3ab                 STOSD.REP ES:EDI
10002ddd  aa                   STOSB ES:EDI
10002dde  bfe0940010           MOV EDI,0x100094e0
10002de3  a3d4940010           MOV [0x100094d4],EAX
10002de8  a3d8940010           MOV [0x100094d8],EAX
10002ded  ab                   STOSD ES:EDI
10002dee  ab                   STOSD ES:EDI
10002def  ab                   STOSD ES:EDI
10002df0  5f                   POP EDI
10002df1  c3                   RET

; ==== FUNCTION FUN_10002df2 entry=10002df2 sig=undefined4 __cdecl FUN_10002df2(int param_1)
10002df2  55                   PUSH EBP
10002df3  8bec                 MOV EBP,ESP
10002df5  83ec1c               SUB ESP,0x1c
10002df8  53                   PUSH EBX
10002df9  56                   PUSH ESI
10002dfa  57                   PUSH EDI
10002dfb  6a19                 PUSH 0x19
10002dfd  e85a020000           CALL 0x1000305c
10002e02  83c404               ADD ESP,0x4
10002e05  ff7508               PUSH dword ptr [EBP + 0x8]
10002e08  e847ffffff           CALL 0x10002d54
10002e0d  83c404               ADD ESP,0x4
10002e10  8bf0                 MOV ESI,EAX
10002e12  3935d4940010         CMP dword ptr [0x100094d4],ESI
10002e18  7511                 JNZ 0x10002e2b
10002e1a  6a19                 PUSH 0x19
10002e1c  e8a3020000           CALL 0x100030c4
10002e21  83c404               ADD ESP,0x4
10002e24  33c0                 XOR EAX,EAX
10002e26  e9a5010000           JMP 0x10002fd0
10002e2b  85f6                 TEST ESI,ESI
10002e2d  7516                 JNZ 0x10002e45
10002e2f  e89affffff           CALL 0x10002dce
10002e34  6a19                 PUSH 0x19
10002e36  e889020000           CALL 0x100030c4
10002e3b  83c404               ADD ESP,0x4
10002e3e  33c0                 XOR EAX,EAX
10002e40  e98b010000           JMP 0x10002fd0
10002e45  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10002e4c  b8f8940010           MOV EAX,0x100094f8
10002e51  3930                 CMP dword ptr [EAX],ESI
10002e53  0f8493000000         JZ 0x10002eec
10002e59  83c030               ADD EAX,0x30
10002e5c  ff45fc               INC dword ptr [EBP + -0x4]
10002e5f  3de8950010           CMP EAX,0x100095e8
10002e64  72eb                 JC 0x10002e51
10002e66  8d45e4               LEA EAX,[EBP + -0x1c]
10002e69  50                   PUSH EAX
10002e6a  56                   PUSH ESI
10002e6b  ff1538b20010         CALL dword ptr [0x1000b238]
10002e71  83f801               CMP EAX,0x1
10002e74  0f852b010000         JNZ 0x10002fa5
10002e7a  bfd0930010           MOV EDI,0x100093d0
10002e7f  33c0                 XOR EAX,EAX
10002e81  b940000000           MOV ECX,0x40
10002e86  f3ab                 STOSD.REP ES:EDI
10002e88  aa                   STOSB ES:EDI
10002e89  837de401             CMP dword ptr [EBP + -0x1c],0x1
10002e8d  0f86ee000000         JBE 0x10002f81
10002e93  8d4dea               LEA ECX,[EBP + -0x16]
10002e96  3845ea               CMP byte ptr [EBP + -0x16],AL
10002e99  7429                 JZ 0x10002ec4
10002e9b  8a4101               MOV AL,byte ptr [ECX + 0x1]
10002e9e  84c0                 TEST AL,AL
10002ea0  7422                 JZ 0x10002ec4
10002ea2  0fb611               MOVZX EDX,byte ptr [ECX]
10002ea5  0fb6c0               MOVZX EAX,AL
10002ea8  3bc2                 CMP EAX,EDX
10002eaa  7210                 JC 0x10002ebc
10002eac  808ad193001004       OR byte ptr [EDX + 0x100093d1],0x4
10002eb3  0fb64101             MOVZX EAX,byte ptr [ECX + 0x1]
10002eb7  42                   INC EDX
10002eb8  3bc2                 CMP EAX,EDX
10002eba  73f0                 JNC 0x10002eac
10002ebc  83c102               ADD ECX,0x2
10002ebf  803900               CMP byte ptr [ECX],0x0
10002ec2  75d7                 JNZ 0x10002e9b
10002ec4  b801000000           MOV EAX,0x1
10002ec9  8088d193001008       OR byte ptr [EAX + 0x100093d1],0x8
10002ed0  40                   INC EAX
10002ed1  3dff000000           CMP EAX,0xff
10002ed6  72f1                 JC 0x10002ec9
10002ed8  56                   PUSH ESI
10002ed9  8935d4940010         MOV dword ptr [0x100094d4],ESI
10002edf  e8abfeffff           CALL 0x10002d8f
10002ee4  83c404               ADD ESP,0x4
10002ee7  e99c000000           JMP 0x10002f88
10002eec  bfd0930010           MOV EDI,0x100093d0
10002ef1  33c0                 XOR EAX,EAX
10002ef3  b940000000           MOV ECX,0x40
10002ef8  33d2                 XOR EDX,EDX
10002efa  f3ab                 STOSD.REP ES:EDI
10002efc  aa                   STOSB ES:EDI
10002efd  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10002f00  6bc006               IMUL EAX,EAX,0x6
10002f03  8945f8               MOV dword ptr [EBP + -0x8],EAX
10002f06  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002f09  03c2                 ADD EAX,EDX
10002f0b  8d3cc508950010       LEA EDI,[EAX*0x8 + 0x10009508]
10002f12  803f00               CMP byte ptr [EDI],0x0
10002f15  742e                 JZ 0x10002f45
10002f17  8a4f01               MOV CL,byte ptr [EDI + 0x1]
10002f1a  84c9                 TEST CL,CL
10002f1c  7427                 JZ 0x10002f45
10002f1e  0fb607               MOVZX EAX,byte ptr [EDI]
10002f21  0fb6c9               MOVZX ECX,CL
10002f24  3bc8                 CMP ECX,EAX
10002f26  7215                 JC 0x10002f3d
10002f28  8a8af0940010         MOV CL,byte ptr [EDX + 0x100094f0]
10002f2e  0888d1930010         OR byte ptr [EAX + 0x100093d1],CL
10002f34  40                   INC EAX
10002f35  0fb65f01             MOVZX EBX,byte ptr [EDI + 0x1]
10002f39  3bd8                 CMP EBX,EAX
10002f3b  73f1                 JNC 0x10002f2e
10002f3d  83c702               ADD EDI,0x2
10002f40  803f00               CMP byte ptr [EDI],0x0
10002f43  75d2                 JNZ 0x10002f17
10002f45  42                   INC EDX
10002f46  83fa04               CMP EDX,0x4
10002f49  72bb                 JC 0x10002f06
10002f4b  56                   PUSH ESI
10002f4c  8935d4940010         MOV dword ptr [0x100094d4],ESI
10002f52  bfe0940010           MOV EDI,0x100094e0
10002f57  e833feffff           CALL 0x10002d8f
10002f5c  83c404               ADD ESP,0x4
10002f5f  a3d8940010           MOV [0x100094d8],EAX
10002f64  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10002f67  6a19                 PUSH 0x19
10002f69  6bc030               IMUL EAX,EAX,0x30
10002f6c  8db0fc940010         LEA ESI,[EAX + 0x100094fc]
10002f72  a5                   MOVSD ES:EDI,ESI
10002f73  a5                   MOVSD ES:EDI,ESI
10002f74  a5                   MOVSD ES:EDI,ESI
10002f75  e84a010000           CALL 0x100030c4
10002f7a  83c404               ADD ESP,0x4
10002f7d  33c0                 XOR EAX,EAX
10002f7f  eb4f                 JMP 0x10002fd0
10002f81  33c0                 XOR EAX,EAX
10002f83  a3d4940010           MOV [0x100094d4],EAX
10002f88  bfe0940010           MOV EDI,0x100094e0
10002f8d  6a19                 PUSH 0x19
10002f8f  a3d8940010           MOV [0x100094d8],EAX
10002f94  33c0                 XOR EAX,EAX
10002f96  ab                   STOSD ES:EDI
10002f97  ab                   STOSD ES:EDI
10002f98  ab                   STOSD ES:EDI
10002f99  e826010000           CALL 0x100030c4
10002f9e  83c404               ADD ESP,0x4
10002fa1  33c0                 XOR EAX,EAX
10002fa3  eb2b                 JMP 0x10002fd0
10002fa5  833dec94001000       CMP dword ptr [0x100094ec],0x0
10002fac  7413                 JZ 0x10002fc1
10002fae  e81bfeffff           CALL 0x10002dce
10002fb3  6a19                 PUSH 0x19
10002fb5  e80a010000           CALL 0x100030c4
10002fba  83c404               ADD ESP,0x4
10002fbd  33c0                 XOR EAX,EAX
10002fbf  eb0f                 JMP 0x10002fd0
10002fc1  6a19                 PUSH 0x19
10002fc3  e8fc000000           CALL 0x100030c4
10002fc8  83c404               ADD ESP,0x4
10002fcb  b8ffffffff           MOV EAX,0xffffffff
10002fd0  5f                   POP EDI
10002fd1  5e                   POP ESI
10002fd2  5b                   POP EBX
10002fd3  8be5                 MOV ESP,EBP
10002fd5  5d                   POP EBP
10002fd6  c3                   RET

; ==== FUNCTION FUN_10002fd7 entry=10002fd7 sig=undefined __stdcall FUN_10002fd7(void)
10002fd7  6afd                 PUSH -0x3
10002fd9  e814feffff           CALL 0x10002df2
10002fde  83c404               ADD ESP,0x4
10002fe1  c3                   RET

; ==== FUNCTION FUN_10002fe2 entry=10002fe2 sig=undefined __stdcall FUN_10002fe2(void)
10002fe2  56                   PUSH ESI
10002fe3  a134960010           MOV EAX,[0x10009634]
10002fe8  50                   PUSH EAX
10002fe9  8b3530b20010         MOV ESI,dword ptr [0x1000b230]
10002fef  ffd6                 CALL ESI
10002ff1  ff3524960010         PUSH dword ptr [0x10009624]
10002ff7  ffd6                 CALL ESI
10002ff9  a114960010           MOV EAX,[0x10009614]
10002ffe  50                   PUSH EAX
10002fff  ffd6                 CALL ESI
10003001  5e                   POP ESI
10003002  c3                   RET

; ==== FUNCTION FUN_10003003 entry=10003003 sig=undefined __stdcall FUN_10003003(void)
10003003  53                   PUSH EBX
10003004  56                   PUSH ESI
10003005  57                   PUSH EDI
10003006  8b353cb20010         MOV ESI,dword ptr [0x1000b23c]
1000300c  33ff                 XOR EDI,EDI
1000300e  8d1cbdf0950010       LEA EBX,[EDI*0x4 + 0x100095f0]
10003015  8b03                 MOV EAX,dword ptr [EBX]
10003017  85c0                 TEST EAX,EAX
10003019  741c                 JZ 0x10003037
1000301b  83ff11               CMP EDI,0x11
1000301e  7417                 JZ 0x10003037
10003020  83ff0d               CMP EDI,0xd
10003023  7412                 JZ 0x10003037
10003025  83ff09               CMP EDI,0x9
10003028  740d                 JZ 0x10003037
1000302a  50                   PUSH EAX
1000302b  ffd6                 CALL ESI
1000302d  ff33                 PUSH dword ptr [EBX]
1000302f  e865f7ffff           CALL 0x10002799
10003034  83c404               ADD ESP,0x4
10003037  47                   INC EDI
10003038  81ff42010000         CMP EDI,0x142
1000303e  7cce                 JL 0x1000300e
10003040  a114960010           MOV EAX,[0x10009614]
10003045  50                   PUSH EAX
10003046  ffd6                 CALL ESI
10003048  a124960010           MOV EAX,[0x10009624]
1000304d  50                   PUSH EAX
1000304e  ffd6                 CALL ESI
10003050  a134960010           MOV EAX,[0x10009634]
10003055  50                   PUSH EAX
10003056  ffd6                 CALL ESI
10003058  5f                   POP EDI
10003059  5e                   POP ESI
1000305a  5b                   POP EBX
1000305b  c3                   RET

; ==== FUNCTION FUN_1000305c entry=1000305c sig=undefined __cdecl FUN_1000305c(int param_1)
1000305c  55                   PUSH EBP
1000305d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003061  8bec                 MOV EBP,ESP
10003063  56                   PUSH ESI
10003064  57                   PUSH EDI
10003065  8d3c85f0950010       LEA EDI,[EAX*0x4 + 0x100095f0]
1000306c  833f00               CMP dword ptr [EDI],0x0
1000306f  7547                 JNZ 0x100030b8
10003071  6a18                 PUSH 0x18
10003073  e8b9f5ffff           CALL 0x10002631
10003078  83c404               ADD ESP,0x4
1000307b  8bf0                 MOV ESI,EAX
1000307d  85f6                 TEST ESI,ESI
1000307f  750a                 JNZ 0x1000308b
10003081  6a11                 PUSH 0x11
10003083  e80efcffff           CALL 0x10002c96
10003088  83c404               ADD ESP,0x4
1000308b  6a11                 PUSH 0x11
1000308d  e8caffffff           CALL 0x1000305c
10003092  83c404               ADD ESP,0x4
10003095  833f00               CMP dword ptr [EDI],0x0
10003098  750b                 JNZ 0x100030a5
1000309a  56                   PUSH ESI
1000309b  8937                 MOV dword ptr [EDI],ESI
1000309d  ff1530b20010         CALL dword ptr [0x1000b230]
100030a3  eb09                 JMP 0x100030ae
100030a5  56                   PUSH ESI
100030a6  e8eef6ffff           CALL 0x10002799
100030ab  83c404               ADD ESP,0x4
100030ae  6a11                 PUSH 0x11
100030b0  e80f000000           CALL 0x100030c4
100030b5  83c404               ADD ESP,0x4
100030b8  ff37                 PUSH dword ptr [EDI]
100030ba  ff152cb20010         CALL dword ptr [0x1000b22c]
100030c0  5f                   POP EDI
100030c1  5e                   POP ESI
100030c2  5d                   POP EBP
100030c3  c3                   RET

; ==== FUNCTION FUN_100030c4 entry=100030c4 sig=undefined __cdecl FUN_100030c4(int param_1)
100030c4  55                   PUSH EBP
100030c5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100030c9  8bec                 MOV EBP,ESP
100030cb  ff3485f0950010       PUSH dword ptr [EAX*0x4 + 0x100095f0]
100030d2  ff1520b20010         CALL dword ptr [0x1000b220]
100030d8  5d                   POP EBP
100030d9  c3                   RET

; ==== FUNCTION FUN_100030da entry=100030da sig=undefined __stdcall FUN_100030da(void)
100030da  f605919b001080       TEST byte ptr [0x10009b91],0x80
100030e1  741d                 JZ 0x10003100
100030e3  833d989b001004       CMP dword ptr [0x10009b98],0x4
100030ea  7314                 JNC 0x10003100
100030ec  c705149b001000400000 MOV dword ptr [0x10009b14],0x4000
100030f6  c705189b001000000001 MOV dword ptr [0x10009b18],0x1000000
10003100  c3                   RET

; ==== FUNCTION FUN_10003101 entry=10003101 sig=undefined __stdcall FUN_10003101(void)
10003101  53                   PUSH EBX
10003102  56                   PUSH ESI
10003103  57                   PUSH EDI
10003104  beb0710010           MOV ESI,0x100071b0
10003109  8b3d28b20010         MOV EDI,dword ptr [0x1000b228]
1000310f  8b1e                 MOV EBX,dword ptr [ESI]
10003111  85db                 TEST EBX,EBX
10003113  7423                 JZ 0x10003138
10003115  6800400000           PUSH 0x4000
1000311a  ff7604               PUSH dword ptr [ESI + 0x4]
1000311d  53                   PUSH EBX
1000311e  ffd7                 CALL EDI
10003120  85c0                 TEST EAX,EAX
10003122  7414                 JZ 0x10003138
10003124  6800800000           PUSH 0x8000
10003129  6a00                 PUSH 0x0
1000312b  53                   PUSH EBX
1000312c  ffd7                 CALL EDI
1000312e  85c0                 TEST EAX,EAX
10003130  7406                 JZ 0x10003138
10003132  c70600000000         MOV dword ptr [ESI],0x0
10003138  83c60c               ADD ESI,0xc
1000313b  81feb0740010         CMP ESI,0x100074b0
10003141  72cc                 JC 0x1000310f
10003143  a1ac710010           MOV EAX,[0x100071ac]
10003148  85c0                 TEST EAX,EAX
1000314a  7416                 JZ 0x10003162
1000314c  8b30                 MOV ESI,dword ptr [EAX]
1000314e  6800800000           PUSH 0x8000
10003153  6a00                 PUSH 0x0
10003155  50                   PUSH EAX
10003156  ffd7                 CALL EDI
10003158  85c0                 TEST EAX,EAX
1000315a  7406                 JZ 0x10003162
1000315c  8bc6                 MOV EAX,ESI
1000315e  85f6                 TEST ESI,ESI
10003160  75ea                 JNZ 0x1000314c
10003162  5f                   POP EDI
10003163  5e                   POP ESI
10003164  5b                   POP EBX
10003165  c3                   RET

; ==== FUNCTION FUN_10003166 entry=10003166 sig=undefined4 __stdcall FUN_10003166(void)
10003166  6a04                 PUSH 0x4
10003168  6800100000           PUSH 0x1000
1000316d  6800100000           PUSH 0x1000
10003172  6a00                 PUSH 0x0
10003174  ff1518b20010         CALL dword ptr [0x1000b218]
1000317a  85c0                 TEST EAX,EAX
1000317c  7504                 JNZ 0x10003182
1000317e  33c0                 XOR EAX,EAX
10003180  eb39                 JMP 0x100031bb
10003182  8b0dac710010         MOV ECX,dword ptr [0x100071ac]
10003188  8908                 MOV dword ptr [EAX],ECX
1000318a  a3ac710010           MOV [0x100071ac],EAX
1000318f  83c008               ADD EAX,0x8
10003192  8bc8                 MOV ECX,EAX
10003194  a3009b0010           MOV [0x10009b00],EAX
10003199  05f00f0000           ADD EAX,0xff0
1000319e  8d5108               LEA EDX,[ECX + 0x8]
100031a1  3bc1                 CMP EAX,ECX
100031a3  760b                 JBE 0x100031b0
100031a5  8911                 MOV dword ptr [ECX],EDX
100031a7  8bca                 MOV ECX,EDX
100031a9  83c208               ADD EDX,0x8
100031ac  3bc1                 CMP EAX,ECX
100031ae  77f5                 JA 0x100031a5
100031b0  c70000000000         MOV dword ptr [EAX],0x0
100031b6  b801000000           MOV EAX,0x1
100031bb  c3                   RET

; ==== FUNCTION FUN_100031bc entry=100031bc sig=undefined4 * __stdcall FUN_100031bc(void)
100031bc  833d009b001000       CMP dword ptr [0x10009b00],0x0
100031c3  750e                 JNZ 0x100031d3
100031c5  e89cffffff           CALL 0x10003166
100031ca  85c0                 TEST EAX,EAX
100031cc  b800000000           MOV EAX,0x0
100031d1  740d                 JZ 0x100031e0
100031d3  a1009b0010           MOV EAX,[0x10009b00]
100031d8  8b10                 MOV EDX,dword ptr [EAX]
100031da  8915009b0010         MOV dword ptr [0x10009b00],EDX
100031e0  c3                   RET

; ==== FUNCTION FUN_100031e1 entry=100031e1 sig=undefined __stdcall FUN_100031e1(void)
100031e1  6a12                 PUSH 0x12
100031e3  e8aefaffff           CALL 0x10002c96
100031e8  83c404               ADD ESP,0x4
100031eb  c3                   RET

; ==== FUNCTION FUN_100031ec entry=100031ec sig=int * __cdecl FUN_100031ec(uint param_1)
100031ec  53                   PUSH EBX
100031ed  33c0                 XOR EAX,EAX
100031ef  56                   PUSH ESI
100031f0  57                   PUSH EDI
100031f1  55                   PUSH EBP
100031f2  8b35fc9a0010         MOV ESI,dword ptr [0x10009afc]
100031f8  81fe049b0010         CMP ESI,0x10009b04
100031fe  7450                 JZ 0x10003250
10003200  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003203  80e103               AND CL,0x3
10003206  80f901               CMP CL,0x1
10003209  753b                 JNZ 0x10003246
1000320b  8b3e                 MOV EDI,dword ptr [ESI]
1000320d  8b5e04               MOV EBX,dword ptr [ESI + 0x4]
10003210  80e3fc               AND BL,0xfc
10003213  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10003216  8bca                 MOV ECX,EDX
10003218  80e1fc               AND CL,0xfc
1000321b  2bcb                 SUB ECX,EBX
1000321d  83e904               SUB ECX,0x4
10003220  3b4c2414             CMP ECX,dword ptr [ESP + 0x14]
10003224  0f83a2000000         JNC 0x100032cc
1000322a  80e203               AND DL,0x3
1000322d  80fa01               CMP DL,0x1
10003230  7514                 JNZ 0x10003246
10003232  8b0f                 MOV ECX,dword ptr [EDI]
10003234  890e                 MOV dword ptr [ESI],ECX
10003236  8b15009b0010         MOV EDX,dword ptr [0x10009b00]
1000323c  8917                 MOV dword ptr [EDI],EDX
1000323e  893d009b0010         MOV dword ptr [0x10009b00],EDI
10003244  ebc5                 JMP 0x1000320b
10003246  8b36                 MOV ESI,dword ptr [ESI]
10003248  81fe049b0010         CMP ESI,0x10009b04
1000324e  75b0                 JNZ 0x10003200
10003250  8b15f89a0010         MOV EDX,dword ptr [0x10009af8]
10003256  3b15fc9a0010         CMP EDX,dword ptr [0x10009afc]
1000325c  7469                 JZ 0x100032c7
1000325e  8d7204               LEA ESI,[EDX + 0x4]
10003261  8b0e                 MOV ECX,dword ptr [ESI]
10003263  80e103               AND CL,0x3
10003266  80f901               CMP CL,0x1
10003269  7565                 JNZ 0x100032d0
1000326b  8b3a                 MOV EDI,dword ptr [EDX]
1000326d  8b2e                 MOV EBP,dword ptr [ESI]
1000326f  83e5fc               AND EBP,0xfffffffc
10003272  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10003275  8bd9                 MOV EBX,ECX
10003277  80e3fc               AND BL,0xfc
1000327a  2bdd                 SUB EBX,EBP
1000327c  83eb04               SUB EBX,0x4
1000327f  3b5c2414             CMP EBX,dword ptr [ESP + 0x14]
10003283  7340                 JNC 0x100032c5
10003285  80e103               AND CL,0x3
10003288  80f901               CMP CL,0x1
1000328b  7543                 JNZ 0x100032d0
1000328d  8b0f                 MOV ECX,dword ptr [EDI]
1000328f  890a                 MOV dword ptr [EDX],ECX
10003291  8b1d009b0010         MOV EBX,dword ptr [0x10009b00]
10003297  891f                 MOV dword ptr [EDI],EBX
10003299  893d009b0010         MOV dword ptr [0x10009b00],EDI
1000329f  3b3dfc9a0010         CMP EDI,dword ptr [0x10009afc]
100032a5  75c4                 JNZ 0x1000326b
100032a7  8915fc9a0010         MOV dword ptr [0x10009afc],EDX
100032ad  8b0a                 MOV ECX,dword ptr [EDX]
100032af  8b36                 MOV ESI,dword ptr [ESI]
100032b1  83e6fc               AND ESI,0xfffffffc
100032b4  8b4904               MOV ECX,dword ptr [ECX + 0x4]
100032b7  80e1fc               AND CL,0xfc
100032ba  2bce                 SUB ECX,ESI
100032bc  83e904               SUB ECX,0x4
100032bf  3b4c2414             CMP ECX,dword ptr [ESP + 0x14]
100032c3  7202                 JC 0x100032c7
100032c5  8bc2                 MOV EAX,EDX
100032c7  5d                   POP EBP
100032c8  5f                   POP EDI
100032c9  5e                   POP ESI
100032ca  5b                   POP EBX
100032cb  c3                   RET
100032cc  8bc6                 MOV EAX,ESI
100032ce  ebf7                 JMP 0x100032c7
100032d0  8b12                 MOV EDX,dword ptr [EDX]
100032d2  3b15fc9a0010         CMP EDX,dword ptr [0x10009afc]
100032d8  7584                 JNZ 0x1000325e
100032da  ebeb                 JMP 0x100032c7

; ==== FUNCTION FUN_100032dc entry=100032dc sig=undefined4 __cdecl FUN_100032dc(int param_1)
100032dc  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100032e0  53                   PUSH EBX
100032e1  56                   PUSH ESI
100032e2  81c103100000         ADD ECX,0x1003
100032e8  57                   PUSH EDI
100032e9  beffffffff           MOV ESI,0xffffffff
100032ee  81e100f0ffff         AND ECX,0xfffff000
100032f4  33d2                 XOR EDX,EDX
100032f6  b8b8710010           MOV EAX,0x100071b8
100032fb  33ff                 XOR EDI,EDI
100032fd  8b18                 MOV EBX,dword ptr [EAX]
100032ff  2b58fc               SUB EBX,dword ptr [EAX + -0x4]
10003302  3bd9                 CMP EBX,ECX
10003304  7327                 JNC 0x1000332d
10003306  83feff               CMP ESI,-0x1
10003309  7507                 JNZ 0x10003312
1000330b  3978f8               CMP dword ptr [EAX + -0x8],EDI
1000330e  7502                 JNZ 0x10003312
10003310  8bf2                 MOV ESI,EDX
10003312  83c00c               ADD EAX,0xc
10003315  42                   INC EDX
10003316  3db8740010           CMP EAX,0x100074b8
1000331b  72e0                 JC 0x100032fd
1000331d  85f6                 TEST ESI,ESI
1000331f  7c18                 JL 0x10003339
10003321  51                   PUSH ECX
10003322  56                   PUSH ESI
10003323  e81a000000           CALL 0x10003342
10003328  83c408               ADD ESP,0x8
1000332b  eb11                 JMP 0x1000333e
1000332d  51                   PUSH ECX
1000332e  52                   PUSH EDX
1000332f  e892000000           CALL 0x100033c6
10003334  83c408               ADD ESP,0x8
10003337  eb05                 JMP 0x1000333e
10003339  b8ffffffff           MOV EAX,0xffffffff
1000333e  5f                   POP EDI
1000333f  5e                   POP ESI
10003340  5b                   POP EBX
10003341  c3                   RET

; ==== FUNCTION FUN_10003342 entry=10003342 sig=undefined4 __cdecl FUN_10003342(int param_1, uint param_2)
10003342  53                   PUSH EBX
10003343  a1149b0010           MOV EAX,[0x10009b14]
10003348  56                   PUSH ESI
10003349  57                   PUSH EDI
1000334a  8db0ff0f0000         LEA ESI,[EAX + 0xfff]
10003350  81e600f0ffff         AND ESI,0xfffff000
10003356  3905189b0010         CMP dword ptr [0x10009b18],EAX
1000335c  7607                 JBE 0x10003365
1000335e  03c0                 ADD EAX,EAX
10003360  a3149b0010           MOV [0x10009b14],EAX
10003365  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10003369  3bf7                 CMP ESI,EDI
1000336b  7302                 JNC 0x1000336f
1000336d  8bf7                 MOV ESI,EDI
1000336f  6a04                 PUSH 0x4
10003371  6800200000           PUSH 0x2000
10003376  56                   PUSH ESI
10003377  6a00                 PUSH 0x0
10003379  ff1518b20010         CALL dword ptr [0x1000b218]
1000337f  85c0                 TEST EAX,EAX
10003381  7436                 JZ 0x100033b9
10003383  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10003387  57                   PUSH EDI
10003388  8bcb                 MOV ECX,EBX
1000338a  53                   PUSH EBX
1000338b  6bc90c               IMUL ECX,ECX,0xc
1000338e  8981b0710010         MOV dword ptr [ECX + 0x100071b0],EAX
10003394  89b1b8710010         MOV dword ptr [ECX + 0x100071b8],ESI
1000339a  c781b471001000000000 MOV dword ptr [ECX + 0x100071b4],0x0
100033a4  e81d000000           CALL 0x100033c6
100033a9  83c408               ADD ESP,0x8
100033ac  85c0                 TEST EAX,EAX
100033ae  7412                 JZ 0x100033c2
100033b0  53                   PUSH EBX
100033b1  e8bd000000           CALL 0x10003473
100033b6  83c404               ADD ESP,0x4
100033b9  b8ffffffff           MOV EAX,0xffffffff
100033be  5f                   POP EDI
100033bf  5e                   POP ESI
100033c0  5b                   POP EBX
100033c1  c3                   RET
100033c2  33c0                 XOR EAX,EAX
100033c4  ebf8                 JMP 0x100033be

; ==== FUNCTION FUN_100033c6 entry=100033c6 sig=undefined4 __cdecl FUN_100033c6(int param_1, uint param_2)
100033c6  53                   PUSH EBX
100033c7  56                   PUSH ESI
100033c8  57                   PUSH EDI
100033c9  55                   PUSH EBP
100033ca  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100033ce  6bff0c               IMUL EDI,EDI,0xc
100033d1  8b87b4710010         MOV EAX,dword ptr [EDI + 0x100071b4]
100033d7  8b8fb8710010         MOV ECX,dword ptr [EDI + 0x100071b8]
100033dd  2bc8                 SUB ECX,EAX
100033df  8b9fb0710010         MOV EBX,dword ptr [EDI + 0x100071b0]
100033e5  03d8                 ADD EBX,EAX
100033e7  3b4c2418             CMP ECX,dword ptr [ESP + 0x18]
100033eb  727c                 JC 0x10003469
100033ed  8b2d109b0010         MOV EBP,dword ptr [0x10009b10]
100033f3  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100033f7  81c5ff0f0000         ADD EBP,0xfff
100033fd  2bd2                 SUB EDX,EDX
100033ff  81e500f0ffff         AND EBP,0xfffff000
10003405  f7f5                 DIV EBP
10003407  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000340b  83fa01               CMP EDX,0x1
1000340e  1bf6                 SBB ESI,ESI
10003410  2bd2                 SUB EDX,EDX
10003412  f7f5                 DIV EBP
10003414  46                   INC ESI
10003415  03f0                 ADD ESI,EAX
10003417  0faff5               IMUL ESI,EBP
1000341a  3bf1                 CMP ESI,ECX
1000341c  7602                 JBE 0x10003420
1000341e  8bf1                 MOV ESI,ECX
10003420  6a04                 PUSH 0x4
10003422  6800100000           PUSH 0x1000
10003427  56                   PUSH ESI
10003428  53                   PUSH EBX
10003429  ff1518b20010         CALL dword ptr [0x1000b218]
1000342f  85c0                 TEST EAX,EAX
10003431  b800000000           MOV EAX,0x0
10003436  7506                 JNZ 0x1000343e
10003438  ff1508b20010         CALL dword ptr [0x1000b208]
1000343e  85c0                 TEST EAX,EAX
10003440  740a                 JZ 0x1000344c
10003442  83f808               CMP EAX,0x8
10003445  7422                 JZ 0x10003469
10003447  e895fdffff           CALL 0x100031e1
1000344c  56                   PUSH ESI
1000344d  01b7b4710010         ADD dword ptr [EDI + 0x100071b4],ESI
10003453  53                   PUSH EBX
10003454  e82b130000           CALL 0x10004784
10003459  83c408               ADD ESP,0x8
1000345c  85c0                 TEST EAX,EAX
1000345e  7405                 JZ 0x10003465
10003460  e87cfdffff           CALL 0x100031e1
10003465  33c0                 XOR EAX,EAX
10003467  eb05                 JMP 0x1000346e
10003469  b8ffffffff           MOV EAX,0xffffffff
1000346e  5d                   POP EBP
1000346f  5f                   POP EDI
10003470  5e                   POP ESI
10003471  5b                   POP EBX
10003472  c3                   RET

; ==== FUNCTION FUN_10003473 entry=10003473 sig=undefined __cdecl FUN_10003473(int param_1)
10003473  56                   PUSH ESI
10003474  6800800000           PUSH 0x8000
10003479  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000347d  6a00                 PUSH 0x0
1000347f  6bf60c               IMUL ESI,ESI,0xc
10003482  ffb6b0710010         PUSH dword ptr [ESI + 0x100071b0]
10003488  ff1528b20010         CALL dword ptr [0x1000b228]
1000348e  85c0                 TEST EAX,EAX
10003490  7505                 JNZ 0x10003497
10003492  e84afdffff           CALL 0x100031e1
10003497  33c0                 XOR EAX,EAX
10003499  8986b0710010         MOV dword ptr [ESI + 0x100071b0],EAX
1000349f  8986b8710010         MOV dword ptr [ESI + 0x100071b8],EAX
100034a5  8986b4710010         MOV dword ptr [ESI + 0x100071b4],EAX
100034ab  5e                   POP ESI
100034ac  c3                   RET

; ==== FUNCTION FUN_100034ad entry=100034ad sig=int __cdecl FUN_100034ad(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, UINT param_5, int param_6)
100034ad  83ec04               SUB ESP,0x4
100034b0  a1289b0010           MOV EAX,[0x10009b28]
100034b5  85c0                 TEST EAX,EAX
100034b7  53                   PUSH EBX
100034b8  56                   PUSH ESI
100034b9  57                   PUSH EDI
100034ba  55                   PUSH EBP
100034bb  754a                 JNZ 0x10003507
100034bd  68349b0010           PUSH 0x10009b34
100034c2  ff15b4b10010         CALL dword ptr [0x1000b1b4]
100034c8  8bf0                 MOV ESI,EAX
100034ca  85f6                 TEST ESI,ESI
100034cc  7507                 JNZ 0x100034d5
100034ce  33c0                 XOR EAX,EAX
100034d0  e91b010000           JMP 0x100035f0
100034d5  68449b0010           PUSH 0x10009b44
100034da  8b3da4b10010         MOV EDI,dword ptr [0x1000b1a4]
100034e0  56                   PUSH ESI
100034e1  ffd7                 CALL EDI
100034e3  a32c9b0010           MOV [0x10009b2c],EAX
100034e8  85c0                 TEST EAX,EAX
100034ea  744f                 JZ 0x1000353b
100034ec  8d4c2412             LEA ECX,[ESP + 0x12]
100034f0  51                   PUSH ECX
100034f1  6a01                 PUSH 0x1
100034f3  68549b0010           PUSH 0x10009b54
100034f8  6a01                 PUSH 0x1
100034fa  6a00                 PUSH 0x0
100034fc  ffd0                 CALL EAX
100034fe  85c0                 TEST EAX,EAX
10003500  7439                 JZ 0x1000353b
10003502  b802000000           MOV EAX,0x2
10003507  a3289b0010           MOV [0x10009b28],EAX
1000350c  83f802               CMP EAX,0x2
1000350f  755d                 JNZ 0x1000356e
10003511  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10003515  85c9                 TEST ECX,ECX
10003517  7506                 JNZ 0x1000351f
10003519  8b0d50a40010         MOV ECX,dword ptr [0x1000a450]
1000351f  ff742424             PUSH dword ptr [ESP + 0x24]
10003523  ff742424             PUSH dword ptr [ESP + 0x24]
10003527  ff742424             PUSH dword ptr [ESP + 0x24]
1000352b  ff742424             PUSH dword ptr [ESP + 0x24]
1000352f  51                   PUSH ECX
10003530  ff152c9b0010         CALL dword ptr [0x10009b2c]
10003536  e9b5000000           JMP 0x100035f0
1000353b  68589b0010           PUSH 0x10009b58
10003540  56                   PUSH ESI
10003541  ffd7                 CALL EDI
10003543  a3309b0010           MOV [0x10009b30],EAX
10003548  85c0                 TEST EAX,EAX
1000354a  741b                 JZ 0x10003567
1000354c  8d4c2412             LEA ECX,[ESP + 0x12]
10003550  51                   PUSH ECX
10003551  6a01                 PUSH 0x1
10003553  68689b0010           PUSH 0x10009b68
10003558  6a01                 PUSH 0x1
1000355a  ffd0                 CALL EAX
1000355c  85c0                 TEST EAX,EAX
1000355e  7407                 JZ 0x10003567
10003560  b801000000           MOV EAX,0x1
10003565  eba0                 JMP 0x10003507
10003567  33c0                 XOR EAX,EAX
10003569  e982000000           JMP 0x100035f0
1000356e  a3289b0010           MOV [0x10009b28],EAX
10003573  83f801               CMP EAX,0x1
10003576  7578                 JNZ 0x100035f0
10003578  33db                 XOR EBX,EBX
1000357a  33f6                 XOR ESI,ESI
1000357c  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
10003580  3bfb                 CMP EDI,EBX
10003582  7506                 JNZ 0x1000358a
10003584  8b3d60a40010         MOV EDI,dword ptr [0x1000a460]
1000358a  6a00                 PUSH 0x0
1000358c  a164a40010           MOV EAX,[0x1000a464]
10003591  6a00                 PUSH 0x0
10003593  0c01                 OR AL,0x1
10003595  ff742428             PUSH dword ptr [ESP + 0x28]
10003599  ff742428             PUSH dword ptr [ESP + 0x28]
1000359d  50                   PUSH EAX
1000359e  57                   PUSH EDI
1000359f  ff1504b20010         CALL dword ptr [0x1000b204]
100035a5  8be8                 MOV EBP,EAX
100035a7  85ed                 TEST EBP,EBP
100035a9  743a                 JZ 0x100035e5
100035ab  55                   PUSH EBP
100035ac  6a02                 PUSH 0x2
100035ae  e8d7150000           CALL 0x10004b8a
100035b3  83c408               ADD ESP,0x8
100035b6  8bf0                 MOV ESI,EAX
100035b8  85f6                 TEST ESI,ESI
100035ba  7429                 JZ 0x100035e5
100035bc  55                   PUSH EBP
100035bd  56                   PUSH ESI
100035be  ff742428             PUSH dword ptr [ESP + 0x28]
100035c2  ff742428             PUSH dword ptr [ESP + 0x28]
100035c6  6a01                 PUSH 0x1
100035c8  57                   PUSH EDI
100035c9  ff1504b20010         CALL dword ptr [0x1000b204]
100035cf  85c0                 TEST EAX,EAX
100035d1  7412                 JZ 0x100035e5
100035d3  ff742424             PUSH dword ptr [ESP + 0x24]
100035d7  50                   PUSH EAX
100035d8  56                   PUSH ESI
100035d9  ff742424             PUSH dword ptr [ESP + 0x24]
100035dd  ff15309b0010         CALL dword ptr [0x10009b30]
100035e3  8bd8                 MOV EBX,EAX
100035e5  56                   PUSH ESI
100035e6  e8aef1ffff           CALL 0x10002799
100035eb  83c404               ADD ESP,0x4
100035ee  8bc3                 MOV EAX,EBX
100035f0  5d                   POP EBP
100035f1  5f                   POP EDI
100035f2  5e                   POP ESI
100035f3  5b                   POP EBX
100035f4  83c404               ADD ESP,0x4
100035f7  c3                   RET

; ==== FUNCTION FUN_100035f8 entry=100035f8 sig=uint __cdecl FUN_100035f8(uint param_1, int * param_2)
100035f8  53                   PUSH EBX
100035f9  56                   PUSH ESI
100035fa  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100035fe  57                   PUSH EDI
100035ff  55                   PUSH EBP
10003600  8b7e10               MOV EDI,dword ptr [ESI + 0x10]
10003603  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003606  a882                 TEST AL,0x82
10003608  0f84e7000000         JZ 0x100036f5
1000360e  a840                 TEST AL,0x40
10003610  0f85df000000         JNZ 0x100036f5
10003616  a801                 TEST AL,0x1
10003618  741b                 JZ 0x10003635
1000361a  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10003621  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003624  a810                 TEST AL,0x10
10003626  0f84c9000000         JZ 0x100036f5
1000362c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000362f  8906                 MOV dword ptr [ESI],EAX
10003631  80660cfe             AND byte ptr [ESI + 0xc],0xfe
10003635  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003638  33ed                 XOR EBP,EBP
1000363a  0c02                 OR AL,0x2
1000363c  89460c               MOV dword ptr [ESI + 0xc],EAX
1000363f  24ef                 AND AL,0xef
10003641  89460c               MOV dword ptr [ESI + 0xc],EAX
10003644  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000364b  f7460c0c010000       TEST dword ptr [ESI + 0xc],0x10c
10003652  7526                 JNZ 0x1000367a
10003654  81fe90a40010         CMP ESI,0x1000a490
1000365a  7408                 JZ 0x10003664
1000365c  81feb0a40010         CMP ESI,0x1000a4b0
10003662  750d                 JNZ 0x10003671
10003664  57                   PUSH EDI
10003665  e85f180000           CALL 0x10004ec9
1000366a  83c404               ADD ESP,0x4
1000366d  85c0                 TEST EAX,EAX
1000366f  7509                 JNZ 0x1000367a
10003671  56                   PUSH ESI
10003672  e807180000           CALL 0x10004e7e
10003677  83c404               ADD ESP,0x4
1000367a  f7460c08010000       TEST dword ptr [ESI + 0xc],0x108
10003681  7447                 JZ 0x100036ca
10003683  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003686  8b1e                 MOV EBX,dword ptr [ESI]
10003688  2bd8                 SUB EBX,EAX
1000368a  40                   INC EAX
1000368b  8906                 MOV dword ptr [ESI],EAX
1000368d  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10003690  48                   DEC EAX
10003691  85db                 TEST EBX,EBX
10003693  894604               MOV dword ptr [ESI + 0x4],EAX
10003696  7e11                 JLE 0x100036a9
10003698  53                   PUSH EBX
10003699  ff7608               PUSH dword ptr [ESI + 0x8]
1000369c  57                   PUSH EDI
1000369d  e866150000           CALL 0x10004c08
100036a2  83c40c               ADD ESP,0xc
100036a5  8be8                 MOV EBP,EAX
100036a7  eb16                 JMP 0x100036bf
100036a9  f687d89b001020       TEST byte ptr [EDI + 0x10009bd8],0x20
100036b0  740d                 JZ 0x100036bf
100036b2  6a02                 PUSH 0x2
100036b4  6a00                 PUSH 0x0
100036b6  57                   PUSH EDI
100036b7  e818170000           CALL 0x10004dd4
100036bc  83c40c               ADD ESP,0xc
100036bf  8a442414             MOV AL,byte ptr [ESP + 0x14]
100036c3  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
100036c6  8801                 MOV byte ptr [ECX],AL
100036c8  eb16                 JMP 0x100036e0
100036ca  bb01000000           MOV EBX,0x1
100036cf  8d442414             LEA EAX,[ESP + 0x14]
100036d3  53                   PUSH EBX
100036d4  50                   PUSH EAX
100036d5  57                   PUSH EDI
100036d6  e82d150000           CALL 0x10004c08
100036db  83c40c               ADD ESP,0xc
100036de  8be8                 MOV EBP,EAX
100036e0  3beb                 CMP EBP,EBX
100036e2  7406                 JZ 0x100036ea
100036e4  804e0c20             OR byte ptr [ESI + 0xc],0x20
100036e8  eb10                 JMP 0x100036fa
100036ea  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100036ee  25ff000000           AND EAX,0xff
100036f3  eb0a                 JMP 0x100036ff
100036f5  0c20                 OR AL,0x20
100036f7  89460c               MOV dword ptr [ESI + 0xc],EAX
100036fa  b8ffffffff           MOV EAX,0xffffffff
100036ff  5d                   POP EBP
10003700  5f                   POP EDI
10003701  5e                   POP ESI
10003702  5b                   POP EBX
10003703  c3                   RET

; ==== FUNCTION FUN_10003704 entry=10003704 sig=int __cdecl FUN_10003704(int * param_1, char * param_2, undefined4 * param_3)
10003704  55                   PUSH EBP
10003705  8bec                 MOV EBP,ESP
10003707  81ec54020000         SUB ESP,0x254
1000370d  53                   PUSH EBX
1000370e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003711  56                   PUSH ESI
10003712  ff450c               INC dword ptr [EBP + 0xc]
10003715  c745e400000000       MOV dword ptr [EBP + -0x1c],0x0
1000371c  57                   PUSH EDI
1000371d  8a00                 MOV AL,byte ptr [EAX]
1000371f  8845f8               MOV byte ptr [EBP + -0x8],AL
10003722  84c0                 TEST AL,AL
10003724  c745c400000000       MOV dword ptr [EBP + -0x3c],0x0
1000372b  0f84f5010000         JZ 0x10003926
10003731  8b7df8               MOV EDI,dword ptr [EBP + -0x8]
10003734  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10003737  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
1000373a  837de400             CMP dword ptr [EBP + -0x1c],0x0
1000373e  0f8ce2010000         JL 0x10003926
10003744  807df820             CMP byte ptr [EBP + -0x8],0x20
10003748  7c15                 JL 0x1000375f
1000374a  807df878             CMP byte ptr [EBP + -0x8],0x78
1000374e  7f0f                 JG 0x1000375f
10003750  0fbe45f8             MOVSX EAX,byte ptr [EBP + -0x8]
10003754  8a80e07f0010         MOV AL,byte ptr [EAX + 0x10007fe0]
1000375a  83e00f               AND EAX,0xf
1000375d  eb02                 JMP 0x10003761
1000375f  33c0                 XOR EAX,EAX
10003761  8b4dc4               MOV ECX,dword ptr [EBP + -0x3c]
10003764  8a84c100800010       MOV AL,byte ptr [ECX + EAX*0x8 + 0x10008000]
1000376b  c0f804               SAR AL,0x4
1000376e  0fbec8               MOVSX ECX,AL
10003771  83f907               CMP ECX,0x7
10003774  8bc1                 MOV EAX,ECX
10003776  894dc4               MOV dword ptr [EBP + -0x3c],ECX
10003779  0f8794010000         JA 0x10003913
switchD_1000377f::switchD:
1000377f  ff2485b53e0010       JMP dword ptr [EAX*0x4 + 0x10003eb5]
switchD_1000377f::caseD_1:
10003786  c745bc00000000       MOV dword ptr [EBP + -0x44],0x0
1000378d  c745c000000000       MOV dword ptr [EBP + -0x40],0x0
10003794  c745d000000000       MOV dword ptr [EBP + -0x30],0x0
1000379b  c745d400000000       MOV dword ptr [EBP + -0x2c],0x0
100037a2  c745e8ffffffff       MOV dword ptr [EBP + -0x18],0xffffffff
100037a9  33db                 XOR EBX,EBX
100037ab  895dc8               MOV dword ptr [EBP + -0x38],EBX
100037ae  e960010000           JMP 0x10003913
switchD_1000377f::caseD_2:
100037b3  0fbe45f8             MOVSX EAX,byte ptr [EBP + -0x8]
100037b7  83f820               CMP EAX,0x20
100037ba  7419                 JZ 0x100037d5
100037bc  83f823               CMP EAX,0x23
100037bf  741c                 JZ 0x100037dd
100037c1  83f82b               CMP EAX,0x2b
100037c4  741f                 JZ 0x100037e5
100037c6  83f82d               CMP EAX,0x2d
100037c9  7422                 JZ 0x100037ed
100037cb  83f830               CMP EAX,0x30
100037ce  7425                 JZ 0x100037f5
100037d0  e93e010000           JMP 0x10003913
100037d5  80cb02               OR BL,0x2
100037d8  e936010000           JMP 0x10003913
100037dd  80cb80               OR BL,0x80
100037e0  e92e010000           JMP 0x10003913
100037e5  80cb01               OR BL,0x1
100037e8  e926010000           JMP 0x10003913
100037ed  80cb04               OR BL,0x4
100037f0  e91e010000           JMP 0x10003913
100037f5  80cb08               OR BL,0x8
100037f8  e916010000           JMP 0x10003913
switchD_1000377f::caseD_3:
100037fd  807df82a             CMP byte ptr [EBP + -0x8],0x2a
10003801  7524                 JNZ 0x10003827
10003803  8d4510               LEA EAX,[EBP + 0x10]
10003806  50                   PUSH EAX
10003807  e8eb070000           CALL 0x10003ff7
1000380c  83c404               ADD ESP,0x4
1000380f  8945d0               MOV dword ptr [EBP + -0x30],EAX
10003812  85c0                 TEST EAX,EAX
10003814  0f8df9000000         JGE 0x10003913
1000381a  f7d8                 NEG EAX
1000381c  80cb04               OR BL,0x4
1000381f  8945d0               MOV dword ptr [EBP + -0x30],EAX
10003822  e9ec000000           JMP 0x10003913
10003827  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
1000382a  6bc90a               IMUL ECX,ECX,0xa
1000382d  0fbe45f8             MOVSX EAX,byte ptr [EBP + -0x8]
10003831  8d4408d0             LEA EAX,[EAX + ECX*0x1 + -0x30]
10003835  8945d0               MOV dword ptr [EBP + -0x30],EAX
10003838  e9d6000000           JMP 0x10003913
switchD_1000377f::caseD_4:
1000383d  c745e800000000       MOV dword ptr [EBP + -0x18],0x0
10003844  e9ca000000           JMP 0x10003913
switchD_1000377f::caseD_5:
10003849  807df82a             CMP byte ptr [EBP + -0x8],0x2a
1000384d  7523                 JNZ 0x10003872
1000384f  8d4510               LEA EAX,[EBP + 0x10]
10003852  50                   PUSH EAX
10003853  e89f070000           CALL 0x10003ff7
10003858  83c404               ADD ESP,0x4
1000385b  8945e8               MOV dword ptr [EBP + -0x18],EAX
1000385e  85c0                 TEST EAX,EAX
10003860  0f8dad000000         JGE 0x10003913
10003866  c745e8ffffffff       MOV dword ptr [EBP + -0x18],0xffffffff
1000386d  e9a1000000           JMP 0x10003913
10003872  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10003875  6bc90a               IMUL ECX,ECX,0xa
10003878  0fbe45f8             MOVSX EAX,byte ptr [EBP + -0x8]
1000387c  8d4408d0             LEA EAX,[EAX + ECX*0x1 + -0x30]
10003880  8945e8               MOV dword ptr [EBP + -0x18],EAX
10003883  e98b000000           JMP 0x10003913
switchD_1000377f::caseD_6:
10003888  0fbe45f8             MOVSX EAX,byte ptr [EBP + -0x8]
1000388c  83f849               CMP EAX,0x49
1000388f  741d                 JZ 0x100038ae
10003891  83f868               CMP EAX,0x68
10003894  0f8496000000         JZ 0x10003930
1000389a  83f86c               CMP EAX,0x6c
1000389d  0f8492000000         JZ 0x10003935
100038a3  83f877               CMP EAX,0x77
100038a6  0f848e000000         JZ 0x1000393a
100038ac  eb65                 JMP 0x10003913
100038ae  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100038b1  803836               CMP byte ptr [EAX],0x36
100038b4  750f                 JNZ 0x100038c5
100038b6  80780134             CMP byte ptr [EAX + 0x1],0x34
100038ba  7509                 JNZ 0x100038c5
100038bc  83450c02             ADD dword ptr [EBP + 0xc],0x2
100038c0  80cf80               OR BH,0x80
100038c3  eb4e                 JMP 0x10003913
100038c5  c745c400000000       MOV dword ptr [EBP + -0x3c],0x0
switchD_1000377f::caseD_0:
100038cc  c745c800000000       MOV dword ptr [EBP + -0x38],0x0
100038d3  8b0da0910010         MOV ECX,dword ptr [0x100091a0]
100038d9  0fb645f8             MOVZX EAX,byte ptr [EBP + -0x8]
100038dd  f644410180           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
100038e2  741d                 JZ 0x10003901
100038e4  0fbe4df8             MOVSX ECX,byte ptr [EBP + -0x8]
100038e8  8d45e4               LEA EAX,[EBP + -0x1c]
100038eb  50                   PUSH EAX
100038ec  56                   PUSH ESI
100038ed  51                   PUSH ECX
100038ee  e85c060000           CALL 0x10003f4f
100038f3  83c40c               ADD ESP,0xc
100038f6  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100038f9  ff450c               INC dword ptr [EBP + 0xc]
100038fc  8a00                 MOV AL,byte ptr [EAX]
100038fe  8845f8               MOV byte ptr [EBP + -0x8],AL
10003901  0fbe4df8             MOVSX ECX,byte ptr [EBP + -0x8]
10003905  8d45e4               LEA EAX,[EBP + -0x1c]
10003908  50                   PUSH EAX
10003909  56                   PUSH ESI
1000390a  51                   PUSH ECX
1000390b  e83f060000           CALL 0x10003f4f
10003910  83c40c               ADD ESP,0xc
switchD_1000377f::default:
10003913  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003916  ff450c               INC dword ptr [EBP + 0xc]
10003919  8a00                 MOV AL,byte ptr [EAX]
1000391b  8845f8               MOV byte ptr [EBP + -0x8],AL
1000391e  84c0                 TEST AL,AL
10003920  0f8514feffff         JNZ 0x1000373a
10003926  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10003929  5f                   POP EDI
1000392a  5e                   POP ESI
1000392b  5b                   POP EBX
1000392c  8be5                 MOV ESP,EBP
1000392e  5d                   POP EBP
1000392f  c3                   RET
10003930  80cb20               OR BL,0x20
10003933  ebde                 JMP 0x10003913
10003935  80cb10               OR BL,0x10
10003938  ebd9                 JMP 0x10003913
1000393a  80cf08               OR BH,0x8
1000393d  ebd4                 JMP 0x10003913
switchD_1000377f::caseD_7:
1000393f  0fbe45f8             MOVSX EAX,byte ptr [EBP + -0x8]
10003943  83e843               SUB EAX,0x43
10003946  83f835               CMP EAX,0x35
10003949  0f875f040000         JA 0x10003dae
1000394f  0fb688193f0010       MOVZX ECX,byte ptr [EAX + 0x10003f19]
switchD_10003956::switchD:
10003956  ff248dd53e0010       JMP dword ptr [ECX*0x4 + 0x10003ed5]
switchD_10003956::caseD_43:
1000395d  f7c330080000         TEST EBX,0x830
10003963  7503                 JNZ 0x10003968
10003965  80cf08               OR BH,0x8
switchD_10003956::caseD_63:
10003968  f7c310080000         TEST EBX,0x810
1000396e  8d4510               LEA EAX,[EBP + 0x10]
10003971  50                   PUSH EAX
10003972  0f84ea030000         JZ 0x10003d62
10003978  e89d060000           CALL 0x1000401a
1000397d  83c404               ADD ESP,0x4
10003980  50                   PUSH EAX
10003981  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
10003987  50                   PUSH EAX
10003988  e856150000           CALL 0x10004ee3
1000398d  83c408               ADD ESP,0x8
10003990  8bf8                 MOV EDI,EAX
10003992  85ff                 TEST EDI,EDI
10003994  0f8ddb030000         JGE 0x10003d75
1000399a  c745c001000000       MOV dword ptr [EBP + -0x40],0x1
100039a1  e9cf030000           JMP 0x10003d75
switchD_10003956::caseD_45:
100039a6  c745bc01000000       MOV dword ptr [EBP + -0x44],0x1
100039ad  8045f820             ADD byte ptr [EBP + -0x8],0x20
switchD_10003956::caseD_65:
100039b1  80cb40               OR BL,0x40
100039b4  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
100039ba  837de800             CMP dword ptr [EBP + -0x18],0x0
100039be  8945ec               MOV dword ptr [EBP + -0x14],EAX
100039c1  0f8df6020000         JGE 0x10003cbd
100039c7  c745e806000000       MOV dword ptr [EBP + -0x18],0x6
100039ce  e9f9020000           JMP 0x10003ccc
switchD_10003956::caseD_53:
100039d3  f7c330080000         TEST EBX,0x830
100039d9  7503                 JNZ 0x100039de
100039db  80cf08               OR BH,0x8
switchD_10003956::caseD_73:
100039de  837de8ff             CMP dword ptr [EBP + -0x18],-0x1
100039e2  b8ffffff7f           MOV EAX,0x7fffffff
100039e7  7403                 JZ 0x100039ec
100039e9  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
100039ec  8945f8               MOV dword ptr [EBP + -0x8],EAX
100039ef  8d4510               LEA EAX,[EBP + 0x10]
100039f2  50                   PUSH EAX
100039f3  e8ff050000           CALL 0x10003ff7
100039f8  83c404               ADD ESP,0x4
100039fb  8945ec               MOV dword ptr [EBP + -0x14],EAX
100039fe  f7c310080000         TEST EBX,0x810
10003a04  0f8476030000         JZ 0x10003d80
10003a0a  85c0                 TEST EAX,EAX
10003a0c  7508                 JNZ 0x10003a16
10003a0e  a1889b0010           MOV EAX,[0x10009b88]
10003a13  8945ec               MOV dword ptr [EBP + -0x14],EAX
10003a16  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10003a19  33ff                 XOR EDI,EDI
10003a1b  8945dc               MOV dword ptr [EBP + -0x24],EAX
10003a1e  397df8               CMP dword ptr [EBP + -0x8],EDI
10003a21  c745c801000000       MOV dword ptr [EBP + -0x38],0x1
10003a28  0f8e80030000         JLE 0x10003dae
10003a2e  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10003a31  668b00               MOV AX,word ptr [EAX]
10003a34  6685c0               TEST AX,AX
10003a37  0f8471030000         JZ 0x10003dae
10003a3d  50                   PUSH EAX
10003a3e  8d45f4               LEA EAX,[EBP + -0xc]
10003a41  50                   PUSH EAX
10003a42  e89c140000           CALL 0x10004ee3
10003a47  83c408               ADD ESP,0x8
10003a4a  85c0                 TEST EAX,EAX
10003a4c  0f845c030000         JZ 0x10003dae
10003a52  8345dc02             ADD dword ptr [EBP + -0x24],0x2
10003a56  03f8                 ADD EDI,EAX
10003a58  3b7df8               CMP EDI,dword ptr [EBP + -0x8]
10003a5b  7cd1                 JL 0x10003a2e
10003a5d  e94c030000           JMP 0x10003dae
switchD_10003956::caseD_5a:
10003a62  8d4510               LEA EAX,[EBP + 0x10]
10003a65  50                   PUSH EAX
10003a66  e88c050000           CALL 0x10003ff7
10003a6b  83c404               ADD ESP,0x4
10003a6e  85c0                 TEST EAX,EAX
10003a70  7432                 JZ 0x10003aa4
10003a72  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10003a75  85c9                 TEST ECX,ECX
10003a77  742b                 JZ 0x10003aa4
10003a79  f6c708               TEST BH,0x8
10003a7c  7414                 JZ 0x10003a92
10003a7e  c745c801000000       MOV dword ptr [EBP + -0x38],0x1
10003a85  0fbf38               MOVSX EDI,word ptr [EAX]
10003a88  d1ef                 SHR EDI,0x1
10003a8a  894dec               MOV dword ptr [EBP + -0x14],ECX
10003a8d  e91c030000           JMP 0x10003dae
10003a92  c745c800000000       MOV dword ptr [EBP + -0x38],0x0
10003a99  0fbf38               MOVSX EDI,word ptr [EAX]
10003a9c  894dec               MOV dword ptr [EBP + -0x14],ECX
10003a9f  e90a030000           JMP 0x10003dae
10003aa4  a1749b0010           MOV EAX,[0x10009b74]
10003aa9  b9ffffffff           MOV ECX,0xffffffff
10003aae  8bf8                 MOV EDI,EAX
10003ab0  8945ec               MOV dword ptr [EBP + -0x14],EAX
10003ab3  2bc0                 SUB EAX,EAX
10003ab5  f2ae                 SCASB.REPNE ES:EDI
10003ab7  f7d1                 NOT ECX
10003ab9  8d79ff               LEA EDI,[ECX + -0x1]
10003abc  e9ed020000           JMP 0x10003dae
switchD_10003956::caseD_64:
10003ac1  c745d80a000000       MOV dword ptr [EBP + -0x28],0xa
10003ac8  80cb40               OR BL,0x40
10003acb  eb65                 JMP 0x10003b32
switchD_10003956::caseD_6e:
10003acd  8d4510               LEA EAX,[EBP + 0x10]
10003ad0  50                   PUSH EAX
10003ad1  e821050000           CALL 0x10003ff7
10003ad6  83c404               ADD ESP,0x4
10003ad9  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10003adc  f6c320               TEST BL,0x20
10003adf  7405                 JZ 0x10003ae6
10003ae1  668908               MOV word ptr [EAX],CX
10003ae4  eb02                 JMP 0x10003ae8
10003ae6  8908                 MOV dword ptr [EAX],ECX
10003ae8  c745c001000000       MOV dword ptr [EBP + -0x40],0x1
10003aef  e9ba020000           JMP 0x10003dae
switchD_10003956::caseD_6f:
10003af4  c745d808000000       MOV dword ptr [EBP + -0x28],0x8
10003afb  f6c380               TEST BL,0x80
10003afe  7432                 JZ 0x10003b32
10003b00  80cf02               OR BH,0x2
10003b03  eb2d                 JMP 0x10003b32
switchD_10003956::caseD_70:
10003b05  c745e808000000       MOV dword ptr [EBP + -0x18],0x8
switchD_10003956::caseD_58:
10003b0c  c745cc07000000       MOV dword ptr [EBP + -0x34],0x7
10003b13  c745d810000000       MOV dword ptr [EBP + -0x28],0x10
10003b1a  f6c380               TEST BL,0x80
10003b1d  7413                 JZ 0x10003b32
10003b1f  c645f630             MOV byte ptr [EBP + -0xa],0x30
10003b23  c745d402000000       MOV dword ptr [EBP + -0x2c],0x2
10003b2a  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
10003b2d  0451                 ADD AL,0x51
10003b2f  8845f7               MOV byte ptr [EBP + -0x9],AL
10003b32  f6c780               TEST BH,0x80
10003b35  7426                 JZ 0x10003b5d
10003b37  8d4510               LEA EAX,[EBP + 0x10]
10003b3a  50                   PUSH EAX
10003b3b  e8c6040000           CALL 0x10004006
10003b40  83c404               ADD ESP,0x4
10003b43  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003b46  8955fc               MOV dword ptr [EBP + -0x4],EDX
10003b49  eb6d                 JMP 0x10003bb8
switchD_10003956::caseD_75:
10003b4b  c745d80a000000       MOV dword ptr [EBP + -0x28],0xa
10003b52  ebde                 JMP 0x10003b32
switchD_10003956::caseD_78:
10003b54  c745cc27000000       MOV dword ptr [EBP + -0x34],0x27
10003b5b  ebb6                 JMP 0x10003b13
10003b5d  f6c320               TEST BL,0x20
10003b60  742a                 JZ 0x10003b8c
10003b62  f6c340               TEST BL,0x40
10003b65  8d4510               LEA EAX,[EBP + 0x10]
10003b68  50                   PUSH EAX
10003b69  7414                 JZ 0x10003b7f
10003b6b  e887040000           CALL 0x10003ff7
10003b70  0fbfc0               MOVSX EAX,AX
10003b73  83c404               ADD ESP,0x4
10003b76  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003b79  99                   CDQ
10003b7a  8955fc               MOV dword ptr [EBP + -0x4],EDX
10003b7d  eb39                 JMP 0x10003bb8
10003b7f  e873040000           CALL 0x10003ff7
10003b84  0fb7c0               MOVZX EAX,AX
10003b87  83c404               ADD ESP,0x4
10003b8a  eb22                 JMP 0x10003bae
10003b8c  f6c340               TEST BL,0x40
10003b8f  8d4510               LEA EAX,[EBP + 0x10]
10003b92  50                   PUSH EAX
10003b93  7411                 JZ 0x10003ba6
10003b95  e85d040000           CALL 0x10003ff7
10003b9a  83c404               ADD ESP,0x4
10003b9d  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003ba0  99                   CDQ
10003ba1  8955fc               MOV dword ptr [EBP + -0x4],EDX
10003ba4  eb12                 JMP 0x10003bb8
10003ba6  e84c040000           CALL 0x10003ff7
10003bab  83c404               ADD ESP,0x4
10003bae  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003bb1  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10003bb8  f6c340               TEST BL,0x40
10003bbb  7426                 JZ 0x10003be3
10003bbd  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10003bc1  7f20                 JG 0x10003be3
10003bc3  7c06                 JL 0x10003bcb
10003bc5  837df800             CMP dword ptr [EBP + -0x8],0x0
10003bc9  7318                 JNC 0x10003be3
10003bcb  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10003bce  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10003bd1  f7d8                 NEG EAX
10003bd3  83d100               ADC ECX,0x0
10003bd6  8945dc               MOV dword ptr [EBP + -0x24],EAX
10003bd9  f7d9                 NEG ECX
10003bdb  80cf01               OR BH,0x1
10003bde  894de0               MOV dword ptr [EBP + -0x20],ECX
10003be1  eb0c                 JMP 0x10003bef
10003be3  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10003be6  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10003be9  8945dc               MOV dword ptr [EBP + -0x24],EAX
10003bec  894de0               MOV dword ptr [EBP + -0x20],ECX
10003bef  f6c780               TEST BH,0x80
10003bf2  7508                 JNZ 0x10003bfc
10003bf4  8065dcff             AND byte ptr [EBP + -0x24],0xff
10003bf8  8365e000             AND dword ptr [EBP + -0x20],0x0
10003bfc  837de800             CMP dword ptr [EBP + -0x18],0x0
10003c00  7d09                 JGE 0x10003c0b
10003c02  c745e801000000       MOV dword ptr [EBP + -0x18],0x1
10003c09  eb03                 JMP 0x10003c0e
10003c0b  80e3f7               AND BL,0xf7
10003c0e  837de000             CMP dword ptr [EBP + -0x20],0x0
10003c12  750d                 JNZ 0x10003c21
10003c14  837ddc00             CMP dword ptr [EBP + -0x24],0x0
10003c18  7507                 JNZ 0x10003c21
10003c1a  c745d400000000       MOV dword ptr [EBP + -0x2c],0x0
10003c21  8d45ab               LEA EAX,[EBP + -0x55]
10003c24  8945ec               MOV dword ptr [EBP + -0x14],EAX
10003c27  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
10003c2a  ff4de8               DEC dword ptr [EBP + -0x18]
10003c2d  85c0                 TEST EAX,EAX
10003c2f  7f0c                 JG 0x10003c3d
10003c31  837de000             CMP dword ptr [EBP + -0x20],0x0
10003c35  7506                 JNZ 0x10003c3d
10003c37  837ddc00             CMP dword ptr [EBP + -0x24],0x0
10003c3b  744f                 JZ 0x10003c8c
10003c3d  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
10003c40  99                   CDQ
10003c41  52                   PUSH EDX
10003c42  8945b4               MOV dword ptr [EBP + -0x4c],EAX
10003c45  8955b8               MOV dword ptr [EBP + -0x48],EDX
10003c48  ff75b4               PUSH dword ptr [EBP + -0x4c]
10003c4b  ff75e0               PUSH dword ptr [EBP + -0x20]
10003c4e  ff75dc               PUSH dword ptr [EBP + -0x24]
10003c51  e892130000           CALL 0x10004fe8
10003c56  ff75b8               PUSH dword ptr [EBP + -0x48]
10003c59  ff75b4               PUSH dword ptr [EBP + -0x4c]
10003c5c  ff75e0               PUSH dword ptr [EBP + -0x20]
10003c5f  ff75dc               PUSH dword ptr [EBP + -0x24]
10003c62  83c030               ADD EAX,0x30
10003c65  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003c68  e81b130000           CALL 0x10004f88
10003c6d  837df839             CMP dword ptr [EBP + -0x8],0x39
10003c71  8945dc               MOV dword ptr [EBP + -0x24],EAX
10003c74  8955e0               MOV dword ptr [EBP + -0x20],EDX
10003c77  7e06                 JLE 0x10003c7f
10003c79  8b4dcc               MOV ECX,dword ptr [EBP + -0x34]
10003c7c  014df8               ADD dword ptr [EBP + -0x8],ECX
10003c7f  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10003c82  8a4df8               MOV CL,byte ptr [EBP + -0x8]
10003c85  ff4dec               DEC dword ptr [EBP + -0x14]
10003c88  8808                 MOV byte ptr [EAX],CL
10003c8a  eb9b                 JMP 0x10003c27
10003c8c  8d7dab               LEA EDI,[EBP + -0x55]
10003c8f  2b7dec               SUB EDI,dword ptr [EBP + -0x14]
10003c92  ff45ec               INC dword ptr [EBP + -0x14]
10003c95  f6c702               TEST BH,0x2
10003c98  0f8410010000         JZ 0x10003dae
10003c9e  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10003ca1  803830               CMP byte ptr [EAX],0x30
10003ca4  7508                 JNZ 0x10003cae
10003ca6  85ff                 TEST EDI,EDI
10003ca8  0f8500010000         JNZ 0x10003dae
10003cae  47                   INC EDI
10003caf  ff4dec               DEC dword ptr [EBP + -0x14]
10003cb2  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10003cb5  c60030               MOV byte ptr [EAX],0x30
10003cb8  e9f1000000           JMP 0x10003dae
10003cbd  750d                 JNZ 0x10003ccc
10003cbf  807df867             CMP byte ptr [EBP + -0x8],0x67
10003cc3  7507                 JNZ 0x10003ccc
10003cc5  c745e801000000       MOV dword ptr [EBP + -0x18],0x1
10003ccc  83451008             ADD dword ptr [EBP + 0x10],0x8
10003cd0  ff75bc               PUSH dword ptr [EBP + -0x44]
10003cd3  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10003cd6  83e808               SUB EAX,0x8
10003cd9  ff75e8               PUSH dword ptr [EBP + -0x18]
10003cdc  8b08                 MOV ECX,dword ptr [EAX]
10003cde  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10003ce1  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
10003ce7  894dac               MOV dword ptr [EBP + -0x54],ECX
10003cea  8d4dac               LEA ECX,[EBP + -0x54]
10003ced  8955b0               MOV dword ptr [EBP + -0x50],EDX
10003cf0  0fbe55f8             MOVSX EDX,byte ptr [EBP + -0x8]
10003cf4  52                   PUSH EDX
10003cf5  8bfb                 MOV EDI,EBX
10003cf7  50                   PUSH EAX
10003cf8  51                   PUSH ECX
10003cf9  ff1578a90010         CALL dword ptr [0x1000a978]
10003cff  83c414               ADD ESP,0x14
10003d02  81e780000000         AND EDI,0x80
10003d08  7416                 JZ 0x10003d20
10003d0a  837de800             CMP dword ptr [EBP + -0x18],0x0
10003d0e  7510                 JNZ 0x10003d20
10003d10  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
10003d16  50                   PUSH EAX
10003d17  ff1584a90010         CALL dword ptr [0x1000a984]
10003d1d  83c404               ADD ESP,0x4
10003d20  807df867             CMP byte ptr [EBP + -0x8],0x67
10003d24  7514                 JNZ 0x10003d3a
10003d26  85ff                 TEST EDI,EDI
10003d28  7510                 JNZ 0x10003d3a
10003d2a  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
10003d30  50                   PUSH EAX
10003d31  ff157ca90010         CALL dword ptr [0x1000a97c]
10003d37  83c404               ADD ESP,0x4
10003d3a  80bdacfdffff2d       CMP byte ptr [EBP + 0xfffffdac],0x2d
10003d41  750c                 JNZ 0x10003d4f
10003d43  80cf01               OR BH,0x1
10003d46  8d85adfdffff         LEA EAX,[EBP + 0xfffffdad]
10003d4c  8945ec               MOV dword ptr [EBP + -0x14],EAX
10003d4f  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
10003d52  b9ffffffff           MOV ECX,0xffffffff
10003d57  2bc0                 SUB EAX,EAX
10003d59  f2ae                 SCASB.REPNE ES:EDI
10003d5b  f7d1                 NOT ECX
10003d5d  8d79ff               LEA EDI,[ECX + -0x1]
10003d60  eb4c                 JMP 0x10003dae
10003d62  bf01000000           MOV EDI,0x1
10003d67  e88b020000           CALL 0x10003ff7
10003d6c  83c404               ADD ESP,0x4
10003d6f  8885acfdffff         MOV byte ptr [EBP + 0xfffffdac],AL
10003d75  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
10003d7b  8945ec               MOV dword ptr [EBP + -0x14],EAX
10003d7e  eb2e                 JMP 0x10003dae
10003d80  837dec00             CMP dword ptr [EBP + -0x14],0x0
10003d84  7508                 JNZ 0x10003d8e
10003d86  a1749b0010           MOV EAX,[0x10009b74]
10003d8b  8945ec               MOV dword ptr [EBP + -0x14],EAX
10003d8e  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
10003d91  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10003d94  ff4df8               DEC dword ptr [EBP + -0x8]
10003d97  85c0                 TEST EAX,EAX
10003d99  7410                 JZ 0x10003dab
10003d9b  803f00               CMP byte ptr [EDI],0x0
10003d9e  740b                 JZ 0x10003dab
10003da0  47                   INC EDI
10003da1  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10003da4  ff4df8               DEC dword ptr [EBP + -0x8]
10003da7  85c0                 TEST EAX,EAX
10003da9  75f0                 JNZ 0x10003d9b
10003dab  2b7dec               SUB EDI,dword ptr [EBP + -0x14]
switchD_10003956::caseD_44:
10003dae  837dc000             CMP dword ptr [EBP + -0x40],0x0
10003db2  0f855bfbffff         JNZ 0x10003913
10003db8  f6c340               TEST BL,0x40
10003dbb  7426                 JZ 0x10003de3
10003dbd  f6c701               TEST BH,0x1
10003dc0  7406                 JZ 0x10003dc8
10003dc2  c645f62d             MOV byte ptr [EBP + -0xa],0x2d
10003dc6  eb14                 JMP 0x10003ddc
10003dc8  f6c301               TEST BL,0x1
10003dcb  7406                 JZ 0x10003dd3
10003dcd  c645f62b             MOV byte ptr [EBP + -0xa],0x2b
10003dd1  eb09                 JMP 0x10003ddc
10003dd3  f6c302               TEST BL,0x2
10003dd6  740b                 JZ 0x10003de3
10003dd8  c645f620             MOV byte ptr [EBP + -0xa],0x20
10003ddc  c745d401000000       MOV dword ptr [EBP + -0x2c],0x1
10003de3  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
10003de6  2b45d4               SUB EAX,dword ptr [EBP + -0x2c]
10003de9  2bc7                 SUB EAX,EDI
10003deb  f6c30c               TEST BL,0xc
10003dee  8945d8               MOV dword ptr [EBP + -0x28],EAX
10003df1  7512                 JNZ 0x10003e05
10003df3  8d45e4               LEA EAX,[EBP + -0x1c]
10003df6  50                   PUSH EAX
10003df7  56                   PUSH ESI
10003df8  ff75d8               PUSH dword ptr [EBP + -0x28]
10003dfb  6a20                 PUSH 0x20
10003dfd  e88d010000           CALL 0x10003f8f
10003e02  83c410               ADD ESP,0x10
10003e05  8d45e4               LEA EAX,[EBP + -0x1c]
10003e08  50                   PUSH EAX
10003e09  56                   PUSH ESI
10003e0a  ff75d4               PUSH dword ptr [EBP + -0x2c]
10003e0d  8d45f6               LEA EAX,[EBP + -0xa]
10003e10  50                   PUSH EAX
10003e11  e8aa010000           CALL 0x10003fc0
10003e16  83c410               ADD ESP,0x10
10003e19  f6c308               TEST BL,0x8
10003e1c  7417                 JZ 0x10003e35
10003e1e  f6c304               TEST BL,0x4
10003e21  7512                 JNZ 0x10003e35
10003e23  8d45e4               LEA EAX,[EBP + -0x1c]
10003e26  50                   PUSH EAX
10003e27  56                   PUSH ESI
10003e28  ff75d8               PUSH dword ptr [EBP + -0x28]
10003e2b  6a30                 PUSH 0x30
10003e2d  e85d010000           CALL 0x10003f8f
10003e32  83c410               ADD ESP,0x10
10003e35  837dc800             CMP dword ptr [EBP + -0x38],0x0
10003e39  7449                 JZ 0x10003e84
10003e3b  85ff                 TEST EDI,EDI
10003e3d  7e45                 JLE 0x10003e84
10003e3f  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10003e42  8d4fff               LEA ECX,[EDI + -0x1]
10003e45  8945dc               MOV dword ptr [EBP + -0x24],EAX
10003e48  894df8               MOV dword ptr [EBP + -0x8],ECX
10003e4b  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10003e4e  8d4df0               LEA ECX,[EBP + -0x10]
10003e51  8345dc02             ADD dword ptr [EBP + -0x24],0x2
10003e55  668b00               MOV AX,word ptr [EAX]
10003e58  50                   PUSH EAX
10003e59  51                   PUSH ECX
10003e5a  e884100000           CALL 0x10004ee3
10003e5f  83c408               ADD ESP,0x8
10003e62  85c0                 TEST EAX,EAX
10003e64  7e2f                 JLE 0x10003e95
10003e66  8d4de4               LEA ECX,[EBP + -0x1c]
10003e69  51                   PUSH ECX
10003e6a  56                   PUSH ESI
10003e6b  50                   PUSH EAX
10003e6c  8d4df0               LEA ECX,[EBP + -0x10]
10003e6f  51                   PUSH ECX
10003e70  e84b010000           CALL 0x10003fc0
10003e75  83c410               ADD ESP,0x10
10003e78  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10003e7b  ff4df8               DEC dword ptr [EBP + -0x8]
10003e7e  85c9                 TEST ECX,ECX
10003e80  75c9                 JNZ 0x10003e4b
10003e82  eb11                 JMP 0x10003e95
10003e84  8d45e4               LEA EAX,[EBP + -0x1c]
10003e87  50                   PUSH EAX
10003e88  56                   PUSH ESI
10003e89  57                   PUSH EDI
10003e8a  ff75ec               PUSH dword ptr [EBP + -0x14]
10003e8d  e82e010000           CALL 0x10003fc0
10003e92  83c410               ADD ESP,0x10
10003e95  f6c304               TEST BL,0x4
10003e98  0f8475faffff         JZ 0x10003913
10003e9e  8d45e4               LEA EAX,[EBP + -0x1c]
10003ea1  50                   PUSH EAX
10003ea2  56                   PUSH ESI
10003ea3  ff75d8               PUSH dword ptr [EBP + -0x28]
10003ea6  6a20                 PUSH 0x20
10003ea8  e8e2000000           CALL 0x10003f8f
10003ead  83c410               ADD ESP,0x10
10003eb0  e95efaffff           JMP 0x10003913
switchD_1000377f::switchdataD_10003eb5:
10003eb5  addr 100038cc
10003eb9  addr 10003786
10003ebd  addr 100037b3
10003ec1  addr 100037fd
10003ec5  addr 1000383d
10003ec9  addr 10003849
10003ecd  addr 10003888
10003ed1  addr 1000393f
switchD_10003956::switchdataD_10003ed5:
10003ed5  addr 1000395d
10003ed9  addr 100039a6
10003edd  addr 100039a6
10003ee1  addr 100039d3
10003ee5  addr 10003b0c
10003ee9  addr 10003a62
10003eed  addr 10003968
10003ef1  addr 10003ac1
10003ef5  addr 100039b1
10003ef9  addr 10003ac1
10003efd  addr 10003acd
10003f01  addr 10003af4
10003f05  addr 10003b05
10003f09  addr 100039de
10003f0d  addr 10003b4b
10003f11  addr 10003b54
10003f15  addr 10003dae
switchD_10003956::switchdataD_10003f19:
10003f19  db 0h
10003f1a  db 10h
10003f1b  db 1h
10003f1c  db 10h
10003f1d  db 2h
10003f1e  db 10h
10003f1f  db 10h
10003f20  db 10h
10003f21  db 10h
10003f22  db 10h
10003f23  db 10h
10003f24  db 10h
10003f25  db 10h
10003f26  db 10h
10003f27  db 10h
10003f28  db 10h
10003f29  db 3h
10003f2a  db 10h
10003f2b  db 10h
10003f2c  db 10h
10003f2d  db 10h
10003f2e  db 4h
10003f2f  db 10h
10003f30  db 5h
10003f31  db 10h
10003f32  db 10h
10003f33  db 10h
10003f34  db 10h
10003f35  db 10h
10003f36  db 10h
10003f37  db 10h
10003f38  db 10h
10003f39  db 6h
10003f3a  db 7h
10003f3b  db 8h
10003f3c  db 8h
10003f3d  db 8h
10003f3e  db 10h
10003f3f  db 9h
10003f40  db 10h
10003f41  db 10h
10003f42  db 10h
10003f43  db 10h
10003f44  db Ah
10003f45  db Bh
10003f46  db Ch
10003f47  db 10h
10003f48  db 10h
10003f49  db Dh
10003f4a  db 10h
10003f4b  db Eh
10003f4c  db 10h
10003f4d  db 10h
10003f4e  db Fh

; ==== FUNCTION FUN_10003f4f entry=10003f4f sig=undefined __cdecl FUN_10003f4f(uint param_1, int * param_2, int * param_3)
10003f4f  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10003f53  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10003f56  48                   DEC EAX
10003f57  894204               MOV dword ptr [EDX + 0x4],EAX
10003f5a  7812                 JS 0x10003f6e
10003f5c  8b02                 MOV EAX,dword ptr [EDX]
10003f5e  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
10003f62  8808                 MOV byte ptr [EAX],CL
10003f64  8b0a                 MOV ECX,dword ptr [EDX]
10003f66  0fb601               MOVZX EAX,byte ptr [ECX]
10003f69  41                   INC ECX
10003f6a  890a                 MOV dword ptr [EDX],ECX
10003f6c  eb0d                 JMP 0x10003f7b
10003f6e  52                   PUSH EDX
10003f6f  ff742408             PUSH dword ptr [ESP + 0x8]
10003f73  e880f6ffff           CALL 0x100035f8
10003f78  83c408               ADD ESP,0x8
10003f7b  83f8ff               CMP EAX,-0x1
10003f7e  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003f82  7508                 JNZ 0x10003f8c
10003f84  c700ffffffff         MOV dword ptr [EAX],0xffffffff
10003f8a  eb02                 JMP 0x10003f8e
10003f8c  ff00                 INC dword ptr [EAX]
10003f8e  c3                   RET

; ==== FUNCTION write_multi_char entry=10003f8f sig=undefined __cdecl write_multi_char(uint param_1, int param_2, int * param_3, int * param_4)
10003f8f  53                   PUSH EBX
10003f90  56                   PUSH ESI
10003f91  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003f95  57                   PUSH EDI
10003f96  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10003f9a  55                   PUSH EBP
10003f9b  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10003f9f  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10003fa3  8bc7                 MOV EAX,EDI
10003fa5  4f                   DEC EDI
10003fa6  85c0                 TEST EAX,EAX
10003fa8  7e11                 JLE 0x10003fbb
10003faa  55                   PUSH EBP
10003fab  53                   PUSH EBX
10003fac  56                   PUSH ESI
10003fad  e89dffffff           CALL 0x10003f4f
10003fb2  83c40c               ADD ESP,0xc
10003fb5  837d00ff             CMP dword ptr [EBP],-0x1
10003fb9  75e8                 JNZ 0x10003fa3
10003fbb  5d                   POP EBP
10003fbc  5f                   POP EDI
10003fbd  5e                   POP ESI
10003fbe  5b                   POP EBX
10003fbf  c3                   RET

; ==== FUNCTION FUN_10003fc0 entry=10003fc0 sig=undefined __cdecl FUN_10003fc0(char * param_1, int param_2, int * param_3, int * param_4)
10003fc0  53                   PUSH EBX
10003fc1  56                   PUSH ESI
10003fc2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003fc6  57                   PUSH EDI
10003fc7  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10003fcb  55                   PUSH EBP
10003fcc  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10003fd0  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10003fd4  8bc7                 MOV EAX,EDI
10003fd6  4f                   DEC EDI
10003fd7  85c0                 TEST EAX,EAX
10003fd9  7e17                 JLE 0x10003ff2
10003fdb  8bc6                 MOV EAX,ESI
10003fdd  55                   PUSH EBP
10003fde  46                   INC ESI
10003fdf  53                   PUSH EBX
10003fe0  0fbe00               MOVSX EAX,byte ptr [EAX]
10003fe3  50                   PUSH EAX
10003fe4  e866ffffff           CALL 0x10003f4f
10003fe9  83c40c               ADD ESP,0xc
10003fec  837d00ff             CMP dword ptr [EBP],-0x1
10003ff0  75e2                 JNZ 0x10003fd4
10003ff2  5d                   POP EBP
10003ff3  5f                   POP EDI
10003ff4  5e                   POP ESI
10003ff5  5b                   POP EBX
10003ff6  c3                   RET

; ==== FUNCTION FUN_10003ff7 entry=10003ff7 sig=undefined4 __cdecl FUN_10003ff7(int * param_1)
10003ff7  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003ffb  8b08                 MOV ECX,dword ptr [EAX]
10003ffd  83c104               ADD ECX,0x4
10004000  8908                 MOV dword ptr [EAX],ECX
10004002  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
10004005  c3                   RET

; ==== FUNCTION FUN_10004006 entry=10004006 sig=undefined8 __cdecl FUN_10004006(int * param_1)
10004006  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000400a  8b08                 MOV ECX,dword ptr [EAX]
1000400c  83c108               ADD ECX,0x8
1000400f  8908                 MOV dword ptr [EAX],ECX
10004011  83e908               SUB ECX,0x8
10004014  8b01                 MOV EAX,dword ptr [ECX]
10004016  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10004019  c3                   RET

; ==== FUNCTION FUN_1000401a entry=1000401a sig=undefined2 __cdecl FUN_1000401a(undefined4 * param_1)
1000401a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000401e  8b08                 MOV ECX,dword ptr [EAX]
10004020  83c104               ADD ECX,0x4
10004023  8908                 MOV dword ptr [EAX],ECX
10004025  668b41fc             MOV AX,word ptr [ECX + -0x4]
10004029  c3                   RET

; ==== FUNCTION __cinit entry=1000402a sig=int __cdecl __cinit(int param_1)
1000402a  a1a4710010           MOV EAX,[0x100071a4]
1000402f  85c0                 TEST EAX,EAX
10004031  7402                 JZ 0x10004035
10004033  ffd0                 CALL EAX
10004035  68e4ab0010           PUSH 0x1000abe4
1000403a  68dcab0010           PUSH 0x1000abdc
1000403f  e8d7000000           CALL 0x1000411b
10004044  83c408               ADD ESP,0x8
10004047  68d8ab0010           PUSH 0x1000abd8
1000404c  68d4ab0010           PUSH 0x1000abd4
10004051  e8c5000000           CALL 0x1000411b
10004056  83c408               ADD ESP,0x8
10004059  c3                   RET

; ==== FUNCTION FUN_1000405a entry=1000405a sig=undefined __cdecl FUN_1000405a(UINT param_1)
1000405a  6a00                 PUSH 0x0
1000405c  6a01                 PUSH 0x1
1000405e  ff74240c             PUSH dword ptr [ESP + 0xc]
10004062  e813000000           CALL 0x1000407a
10004067  83c40c               ADD ESP,0xc
1000406a  c3                   RET

; ==== FUNCTION FUN_1000406b entry=1000406b sig=undefined __stdcall FUN_1000406b(void)
1000406b  6a01                 PUSH 0x1
1000406d  6a00                 PUSH 0x0
1000406f  6a00                 PUSH 0x0
10004071  e804000000           CALL 0x1000407a
10004076  83c40c               ADD ESP,0xc
10004079  c3                   RET

; ==== FUNCTION FUN_1000407a entry=1000407a sig=undefined __cdecl FUN_1000407a(UINT param_1, int param_2, int param_3)
1000407a  53                   PUSH EBX
1000407b  56                   PUSH ESI
1000407c  e884000000           CALL 0x10004105
10004081  c705c89b001001000000 MOV dword ptr [0x10009bc8],0x1
1000408b  837c241000           CMP dword ptr [ESP + 0x10],0x0
10004090  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10004094  881dc49b0010         MOV byte ptr [0x10009bc4],BL
1000409a  753f                 JNZ 0x100040db
1000409c  833da871001000       CMP dword ptr [0x100071a8],0x0
100040a3  7424                 JZ 0x100040c9
100040a5  8b35a0710010         MOV ESI,dword ptr [0x100071a0]
100040ab  83ee04               SUB ESI,0x4
100040ae  3b35a8710010         CMP ESI,dword ptr [0x100071a8]
100040b4  7213                 JC 0x100040c9
100040b6  8b06                 MOV EAX,dword ptr [ESI]
100040b8  85c0                 TEST EAX,EAX
100040ba  7402                 JZ 0x100040be
100040bc  ffd0                 CALL EAX
100040be  83ee04               SUB ESI,0x4
100040c1  3b35a8710010         CMP ESI,dword ptr [0x100071a8]
100040c7  73ed                 JNC 0x100040b6
100040c9  68f0ab0010           PUSH 0x1000abf0
100040ce  68e8ab0010           PUSH 0x1000abe8
100040d3  e843000000           CALL 0x1000411b
100040d8  83c408               ADD ESP,0x8
100040db  68f8ab0010           PUSH 0x1000abf8
100040e0  68f4ab0010           PUSH 0x1000abf4
100040e5  e831000000           CALL 0x1000411b
100040ea  83c408               ADD ESP,0x8
100040ed  85db                 TEST EBX,EBX
100040ef  7407                 JZ 0x100040f8
100040f1  e81a000000           CALL 0x10004110
100040f6  eb0a                 JMP 0x10004102
100040f8  ff74240c             PUSH dword ptr [ESP + 0xc]
100040fc  ff151cb20010         CALL dword ptr [0x1000b21c]
10004102  5e                   POP ESI
10004103  5b                   POP EBX
10004104  c3                   RET

; ==== FUNCTION FUN_10004105 entry=10004105 sig=undefined __stdcall FUN_10004105(void)
10004105  6a0d                 PUSH 0xd
10004107  e850efffff           CALL 0x1000305c
1000410c  83c404               ADD ESP,0x4
1000410f  c3                   RET

; ==== FUNCTION FUN_10004110 entry=10004110 sig=undefined __stdcall FUN_10004110(void)
10004110  6a0d                 PUSH 0xd
10004112  e8adefffff           CALL 0x100030c4
10004117  83c404               ADD ESP,0x4
1000411a  c3                   RET

; ==== FUNCTION __initterm entry=1000411b sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
1000411b  56                   PUSH ESI
1000411c  57                   PUSH EDI
1000411d  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10004121  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004125  3bfe                 CMP EDI,ESI
10004127  760f                 JBE 0x10004138
10004129  8b06                 MOV EAX,dword ptr [ESI]
1000412b  85c0                 TEST EAX,EAX
1000412d  7402                 JZ 0x10004131
1000412f  ffd0                 CALL EAX
10004131  83c604               ADD ESI,0x4
10004134  3bfe                 CMP EDI,ESI
10004136  77f1                 JA 0x10004129
10004138  5f                   POP EDI
10004139  5e                   POP ESI
1000413a  c3                   RET

; ==== FUNCTION FUN_1000413b entry=1000413b sig=undefined4 __stdcall FUN_1000413b(void)
1000413b  56                   PUSH ESI
1000413c  e8a1eeffff           CALL 0x10002fe2
10004141  ff15f8b10010         CALL dword ptr [0x1000b1f8]
10004147  a3cc9b0010           MOV [0x10009bcc],EAX
1000414c  83f8ff               CMP EAX,-0x1
1000414f  7447                 JZ 0x10004198
10004151  6a70                 PUSH 0x70
10004153  6a01                 PUSH 0x1
10004155  e8300a0000           CALL 0x10004b8a
1000415a  83c408               ADD ESP,0x8
1000415d  8bf0                 MOV ESI,EAX
1000415f  85f6                 TEST ESI,ESI
10004161  7435                 JZ 0x10004198
10004163  56                   PUSH ESI
10004164  a1cc9b0010           MOV EAX,[0x10009bcc]
10004169  50                   PUSH EAX
1000416a  ff15fcb10010         CALL dword ptr [0x1000b1fc]
10004170  85c0                 TEST EAX,EAX
10004172  7424                 JZ 0x10004198
10004174  ff1500b20010         CALL dword ptr [0x1000b200]
1000417a  8906                 MOV dword ptr [ESI],EAX
1000417c  b801000000           MOV EAX,0x1
10004181  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
10004188  c7465090a90010       MOV dword ptr [ESI + 0x50],0x1000a990
1000418f  c7461401000000       MOV dword ptr [ESI + 0x14],0x1
10004196  eb02                 JMP 0x1000419a
10004198  33c0                 XOR EAX,EAX
1000419a  5e                   POP ESI
1000419b  c3                   RET

; ==== FUNCTION FUN_1000419c entry=1000419c sig=undefined __stdcall FUN_1000419c(void)
1000419c  e862eeffff           CALL 0x10003003
100041a1  a1cc9b0010           MOV EAX,[0x10009bcc]
100041a6  83f8ff               CMP EAX,-0x1
100041a9  7411                 JZ 0x100041bc
100041ab  50                   PUSH EAX
100041ac  ff15f4b10010         CALL dword ptr [0x1000b1f4]
100041b2  c705cc9b0010ffffffff MOV dword ptr [0x10009bcc],0xffffffff
100041bc  c3                   RET

; ==== FUNCTION FUN_100041bd entry=100041bd sig=DWORD * __stdcall FUN_100041bd(void)
100041bd  56                   PUSH ESI
100041be  a1cc9b0010           MOV EAX,[0x10009bcc]
100041c3  50                   PUSH EAX
100041c4  ff15f0b10010         CALL dword ptr [0x1000b1f0]
100041ca  8bf0                 MOV ESI,EAX
100041cc  85f6                 TEST ESI,ESI
100041ce  754c                 JNZ 0x1000421c
100041d0  6a70                 PUSH 0x70
100041d2  6a01                 PUSH 0x1
100041d4  e8b1090000           CALL 0x10004b8a
100041d9  83c408               ADD ESP,0x8
100041dc  8bf0                 MOV ESI,EAX
100041de  85f6                 TEST ESI,ESI
100041e0  7430                 JZ 0x10004212
100041e2  56                   PUSH ESI
100041e3  a1cc9b0010           MOV EAX,[0x10009bcc]
100041e8  50                   PUSH EAX
100041e9  ff15fcb10010         CALL dword ptr [0x1000b1fc]
100041ef  85c0                 TEST EAX,EAX
100041f1  741f                 JZ 0x10004212
100041f3  ff1500b20010         CALL dword ptr [0x1000b200]
100041f9  8906                 MOV dword ptr [ESI],EAX
100041fb  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
10004202  c7461401000000       MOV dword ptr [ESI + 0x14],0x1
10004209  c7465090a90010       MOV dword ptr [ESI + 0x50],0x1000a990
10004210  eb0a                 JMP 0x1000421c
10004212  6a10                 PUSH 0x10
10004214  e87deaffff           CALL 0x10002c96
10004219  83c404               ADD ESP,0x4
1000421c  8bc6                 MOV EAX,ESI
1000421e  5e                   POP ESI
1000421f  c3                   RET

; ==== FUNCTION __freeptd entry=10004220 sig=void __cdecl __freeptd(_ptiddata _Ptd)
10004220  833dcc9b0010ff       CMP dword ptr [0x10009bcc],-0x1
10004227  56                   PUSH ESI
10004228  0f8491000000         JZ 0x100042bf
1000422e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004232  85f6                 TEST ESI,ESI
10004234  7512                 JNZ 0x10004248
10004236  a1cc9b0010           MOV EAX,[0x10009bcc]
1000423b  50                   PUSH EAX
1000423c  ff15f0b10010         CALL dword ptr [0x1000b1f0]
10004242  8bf0                 MOV ESI,EAX
10004244  85f6                 TEST ESI,ESI
10004246  7469                 JZ 0x100042b1
10004248  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000424b  85c0                 TEST EAX,EAX
1000424d  7409                 JZ 0x10004258
1000424f  50                   PUSH EAX
10004250  e844e5ffff           CALL 0x10002799
10004255  83c404               ADD ESP,0x4
10004258  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000425b  85c0                 TEST EAX,EAX
1000425d  7409                 JZ 0x10004268
1000425f  50                   PUSH EAX
10004260  e834e5ffff           CALL 0x10002799
10004265  83c404               ADD ESP,0x4
10004268  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000426b  85c0                 TEST EAX,EAX
1000426d  7409                 JZ 0x10004278
1000426f  50                   PUSH EAX
10004270  e824e5ffff           CALL 0x10002799
10004275  83c404               ADD ESP,0x4
10004278  8b4638               MOV EAX,dword ptr [ESI + 0x38]
1000427b  85c0                 TEST EAX,EAX
1000427d  7409                 JZ 0x10004288
1000427f  50                   PUSH EAX
10004280  e814e5ffff           CALL 0x10002799
10004285  83c404               ADD ESP,0x4
10004288  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000428b  85c0                 TEST EAX,EAX
1000428d  7409                 JZ 0x10004298
1000428f  50                   PUSH EAX
10004290  e804e5ffff           CALL 0x10002799
10004295  83c404               ADD ESP,0x4
10004298  8b4644               MOV EAX,dword ptr [ESI + 0x44]
1000429b  85c0                 TEST EAX,EAX
1000429d  7409                 JZ 0x100042a8
1000429f  50                   PUSH EAX
100042a0  e8f4e4ffff           CALL 0x10002799
100042a5  83c404               ADD ESP,0x4
100042a8  56                   PUSH ESI
100042a9  e8ebe4ffff           CALL 0x10002799
100042ae  83c404               ADD ESP,0x4
100042b1  6a00                 PUSH 0x0
100042b3  a1cc9b0010           MOV EAX,[0x10009bcc]
100042b8  50                   PUSH EAX
100042b9  ff15fcb10010         CALL dword ptr [0x1000b1fc]
100042bf  5e                   POP ESI
100042c0  c3                   RET

; ==== FUNCTION FUN_100042c1 entry=100042c1 sig=undefined __stdcall FUN_100042c1(void)
100042c1  83ec04               SUB ESP,0x4
100042c4  8b15c0930010         MOV EDX,dword ptr [0x100093c0]
100042ca  53                   PUSH EBX
100042cb  56                   PUSH ESI
100042cc  57                   PUSH EDI
100042cd  33f6                 XOR ESI,ESI
100042cf  55                   PUSH EBP
100042d0  803a00               CMP byte ptr [EDX],0x0
100042d3  741a                 JZ 0x100042ef
100042d5  803a3d               CMP byte ptr [EDX],0x3d
100042d8  7401                 JZ 0x100042db
100042da  46                   INC ESI
100042db  8bfa                 MOV EDI,EDX
100042dd  b9ffffffff           MOV ECX,0xffffffff
100042e2  2bc0                 SUB EAX,EAX
100042e4  f2ae                 SCASB.REPNE ES:EDI
100042e6  f7d1                 NOT ECX
100042e8  03d1                 ADD EDX,ECX
100042ea  803a00               CMP byte ptr [EDX],0x0
100042ed  75e6                 JNZ 0x100042d5
100042ef  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
100042f6  50                   PUSH EAX
100042f7  e835e3ffff           CALL 0x10002631
100042fc  a3ac9b0010           MOV [0x10009bac],EAX
10004301  83c404               ADD ESP,0x4
10004304  8be8                 MOV EBP,EAX
10004306  85ed                 TEST EBP,EBP
10004308  750a                 JNZ 0x10004314
1000430a  6a09                 PUSH 0x9
1000430c  e885e9ffff           CALL 0x10002c96
10004311  83c404               ADD ESP,0x4
10004314  8b1dc0930010         MOV EBX,dword ptr [0x100093c0]
1000431a  803b00               CMP byte ptr [EBX],0x0
1000431d  745e                 JZ 0x1000437d
1000431f  8bfb                 MOV EDI,EBX
10004321  b9ffffffff           MOV ECX,0xffffffff
10004326  2bc0                 SUB EAX,EAX
10004328  f2ae                 SCASB.REPNE ES:EDI
1000432a  f7d1                 NOT ECX
1000432c  894c2410             MOV dword ptr [ESP + 0x10],ECX
10004330  803b3d               CMP byte ptr [EBX],0x3d
10004333  743f                 JZ 0x10004374
10004335  51                   PUSH ECX
10004336  e8f6e2ffff           CALL 0x10002631
1000433b  83c404               ADD ESP,0x4
1000433e  894500               MOV dword ptr [EBP],EAX
10004341  85c0                 TEST EAX,EAX
10004343  750a                 JNZ 0x1000434f
10004345  6a09                 PUSH 0x9
10004347  e84ae9ffff           CALL 0x10002c96
1000434c  83c404               ADD ESP,0x4
1000434f  8bfb                 MOV EDI,EBX
10004351  b9ffffffff           MOV ECX,0xffffffff
10004356  2bc0                 SUB EAX,EAX
10004358  f2ae                 SCASB.REPNE ES:EDI
1000435a  f7d1                 NOT ECX
1000435c  2bf9                 SUB EDI,ECX
1000435e  8bc1                 MOV EAX,ECX
10004360  c1e902               SHR ECX,0x2
10004363  8bf7                 MOV ESI,EDI
10004365  8b7d00               MOV EDI,dword ptr [EBP]
10004368  f3a5                 MOVSD.REP ES:EDI,ESI
1000436a  8bc8                 MOV ECX,EAX
1000436c  83c504               ADD EBP,0x4
1000436f  83e103               AND ECX,0x3
10004372  f3a4                 MOVSB.REP ES:EDI,ESI
10004374  035c2410             ADD EBX,dword ptr [ESP + 0x10]
10004378  803b00               CMP byte ptr [EBX],0x0
1000437b  75a2                 JNZ 0x1000431f
1000437d  c7450000000000       MOV dword ptr [EBP],0x0
10004384  5d                   POP EBP
10004385  5f                   POP EDI
10004386  5e                   POP ESI
10004387  5b                   POP EBX
10004388  83c404               ADD ESP,0x4
1000438b  c3                   RET

; ==== FUNCTION FUN_1000438c entry=1000438c sig=undefined __stdcall FUN_1000438c(void)
1000438c  55                   PUSH EBP
1000438d  8bec                 MOV EBP,ESP
1000438f  83ec08               SUB ESP,0x8
10004392  56                   PUSH ESI
10004393  57                   PUSH EDI
10004394  6804010000           PUSH 0x104
10004399  be90600010           MOV ESI,0x10006090
1000439e  56                   PUSH ESI
1000439f  6a00                 PUSH 0x0
100043a1  ff15ecb10010         CALL dword ptr [0x1000b1ec]
100043a7  a1b0740010           MOV EAX,[0x100074b0]
100043ac  8935bc9b0010         MOV dword ptr [0x10009bbc],ESI
100043b2  803800               CMP byte ptr [EAX],0x0
100043b5  7406                 JZ 0x100043bd
100043b7  8b35b0740010         MOV ESI,dword ptr [0x100074b0]
100043bd  8d45f8               LEA EAX,[EBP + -0x8]
100043c0  8d4dfc               LEA ECX,[EBP + -0x4]
100043c3  50                   PUSH EAX
100043c4  51                   PUSH ECX
100043c5  6a00                 PUSH 0x0
100043c7  6a00                 PUSH 0x0
100043c9  56                   PUSH ESI
100043ca  e853000000           CALL 0x10004422
100043cf  83c414               ADD ESP,0x14
100043d2  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100043d5  c1e002               SHL EAX,0x2
100043d8  0345f8               ADD EAX,dword ptr [EBP + -0x8]
100043db  50                   PUSH EAX
100043dc  e850e2ffff           CALL 0x10002631
100043e1  83c404               ADD ESP,0x4
100043e4  8bf8                 MOV EDI,EAX
100043e6  85ff                 TEST EDI,EDI
100043e8  750a                 JNZ 0x100043f4
100043ea  6a08                 PUSH 0x8
100043ec  e8a5e8ffff           CALL 0x10002c96
100043f1  83c404               ADD ESP,0x4
100043f4  8d45f8               LEA EAX,[EBP + -0x8]
100043f7  8d4dfc               LEA ECX,[EBP + -0x4]
100043fa  50                   PUSH EAX
100043fb  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
100043fe  51                   PUSH ECX
100043ff  8d0497               LEA EAX,[EDI + EDX*0x4]
10004402  50                   PUSH EAX
10004403  57                   PUSH EDI
10004404  56                   PUSH ESI
10004405  e818000000           CALL 0x10004422
1000440a  83c414               ADD ESP,0x14
1000440d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004410  48                   DEC EAX
10004411  893da49b0010         MOV dword ptr [0x10009ba4],EDI
10004417  5f                   POP EDI
10004418  a3a09b0010           MOV [0x10009ba0],EAX
1000441d  5e                   POP ESI
1000441e  8be5                 MOV ESP,EBP
10004420  5d                   POP EBP
10004421  c3                   RET

; ==== FUNCTION FUN_10004422 entry=10004422 sig=undefined __cdecl FUN_10004422(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10004422  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004426  53                   PUSH EBX
10004427  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000442b  56                   PUSH ESI
1000442c  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004430  57                   PUSH EDI
10004431  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004435  55                   PUSH EBP
10004436  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000443b  c70100000000         MOV dword ptr [ECX],0x0
10004441  c70201000000         MOV dword ptr [EDX],0x1
10004447  740b                 JZ 0x10004454
10004449  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000444d  8344241804           ADD dword ptr [ESP + 0x18],0x4
10004452  8902                 MOV dword ptr [EDX],EAX
10004454  803e22               CMP byte ptr [ESI],0x22
10004457  7445                 JZ 0x1000449e
10004459  ff01                 INC dword ptr [ECX]
1000445b  85c0                 TEST EAX,EAX
1000445d  7405                 JZ 0x10004464
1000445f  8a16                 MOV DL,byte ptr [ESI]
10004461  8810                 MOV byte ptr [EAX],DL
10004463  40                   INC EAX
10004464  8a16                 MOV DL,byte ptr [ESI]
10004466  46                   INC ESI
10004467  0fb6fa               MOVZX EDI,DL
1000446a  f687d193001004       TEST byte ptr [EDI + 0x100093d1],0x4
10004471  740c                 JZ 0x1000447f
10004473  ff01                 INC dword ptr [ECX]
10004475  85c0                 TEST EAX,EAX
10004477  7405                 JZ 0x1000447e
10004479  8a1e                 MOV BL,byte ptr [ESI]
1000447b  8818                 MOV byte ptr [EAX],BL
1000447d  40                   INC EAX
1000447e  46                   INC ESI
1000447f  80fa20               CMP DL,0x20
10004482  7409                 JZ 0x1000448d
10004484  84d2                 TEST DL,DL
10004486  7409                 JZ 0x10004491
10004488  80fa09               CMP DL,0x9
1000448b  75cc                 JNZ 0x10004459
1000448d  84d2                 TEST DL,DL
1000448f  7503                 JNZ 0x10004494
10004491  4e                   DEC ESI
10004492  eb53                 JMP 0x100044e7
10004494  85c0                 TEST EAX,EAX
10004496  744f                 JZ 0x100044e7
10004498  c640ff00             MOV byte ptr [EAX + -0x1],0x0
1000449c  eb49                 JMP 0x100044e7
1000449e  46                   INC ESI
1000449f  803e22               CMP byte ptr [ESI],0x22
100044a2  7433                 JZ 0x100044d7
100044a4  bb04000000           MOV EBX,0x4
100044a9  8a16                 MOV DL,byte ptr [ESI]
100044ab  84d2                 TEST DL,DL
100044ad  7428                 JZ 0x100044d7
100044af  0fb6d2               MOVZX EDX,DL
100044b2  849ad1930010         TEST byte ptr [EDX + 0x100093d1],BL
100044b8  740c                 JZ 0x100044c6
100044ba  ff01                 INC dword ptr [ECX]
100044bc  85c0                 TEST EAX,EAX
100044be  7406                 JZ 0x100044c6
100044c0  8a16                 MOV DL,byte ptr [ESI]
100044c2  46                   INC ESI
100044c3  8810                 MOV byte ptr [EAX],DL
100044c5  40                   INC EAX
100044c6  ff01                 INC dword ptr [ECX]
100044c8  85c0                 TEST EAX,EAX
100044ca  7405                 JZ 0x100044d1
100044cc  8a16                 MOV DL,byte ptr [ESI]
100044ce  8810                 MOV byte ptr [EAX],DL
100044d0  40                   INC EAX
100044d1  46                   INC ESI
100044d2  803e22               CMP byte ptr [ESI],0x22
100044d5  75d2                 JNZ 0x100044a9
100044d7  ff01                 INC dword ptr [ECX]
100044d9  85c0                 TEST EAX,EAX
100044db  7404                 JZ 0x100044e1
100044dd  c60000               MOV byte ptr [EAX],0x0
100044e0  40                   INC EAX
100044e1  803e22               CMP byte ptr [ESI],0x22
100044e4  7501                 JNZ 0x100044e7
100044e6  46                   INC ESI
100044e7  33ff                 XOR EDI,EDI
100044e9  803e00               CMP byte ptr [ESI],0x0
100044ec  0f84de000000         JZ 0x100045d0
100044f2  8a16                 MOV DL,byte ptr [ESI]
100044f4  80fa20               CMP DL,0x20
100044f7  7405                 JZ 0x100044fe
100044f9  80fa09               CMP DL,0x9
100044fc  7503                 JNZ 0x10004501
100044fe  46                   INC ESI
100044ff  ebf1                 JMP 0x100044f2
10004501  803e00               CMP byte ptr [ESI],0x0
10004504  0f84c6000000         JZ 0x100045d0
1000450a  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000450f  740b                 JZ 0x1000451c
10004511  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10004515  8344241804           ADD dword ptr [ESP + 0x18],0x4
1000451a  8902                 MOV dword ptr [EDX],EAX
1000451c  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10004520  ff02                 INC dword ptr [EDX]
10004522  bb01000000           MOV EBX,0x1
10004527  33ed                 XOR EBP,EBP
10004529  803e5c               CMP byte ptr [ESI],0x5c
1000452c  7507                 JNZ 0x10004535
1000452e  46                   INC ESI
1000452f  45                   INC EBP
10004530  803e5c               CMP byte ptr [ESI],0x5c
10004533  74f9                 JZ 0x1000452e
10004535  803e22               CMP byte ptr [ESI],0x22
10004538  7523                 JNZ 0x1000455d
1000453a  f7c501000000         TEST EBP,0x1
10004540  7519                 JNZ 0x1000455b
10004542  85ff                 TEST EDI,EDI
10004544  740c                 JZ 0x10004552
10004546  8d5601               LEA EDX,[ESI + 0x1]
10004549  803a22               CMP byte ptr [EDX],0x22
1000454c  7504                 JNZ 0x10004552
1000454e  8bf2                 MOV ESI,EDX
10004550  eb02                 JMP 0x10004554
10004552  33db                 XOR EBX,EBX
10004554  83ff01               CMP EDI,0x1
10004557  1bff                 SBB EDI,EDI
10004559  f7df                 NEG EDI
1000455b  d1ed                 SHR EBP,0x1
1000455d  8bd5                 MOV EDX,EBP
1000455f  4d                   DEC EBP
10004560  85d2                 TEST EDX,EDX
10004562  7411                 JZ 0x10004575
10004564  85c0                 TEST EAX,EAX
10004566  7404                 JZ 0x1000456c
10004568  c6005c               MOV byte ptr [EAX],0x5c
1000456b  40                   INC EAX
1000456c  8bd5                 MOV EDX,EBP
1000456e  ff01                 INC dword ptr [ECX]
10004570  4d                   DEC EBP
10004571  85d2                 TEST EDX,EDX
10004573  75ef                 JNZ 0x10004564
10004575  8a16                 MOV DL,byte ptr [ESI]
10004577  84d2                 TEST DL,DL
10004579  7446                 JZ 0x100045c1
1000457b  85ff                 TEST EDI,EDI
1000457d  750a                 JNZ 0x10004589
1000457f  80fa20               CMP DL,0x20
10004582  743d                 JZ 0x100045c1
10004584  80fa09               CMP DL,0x9
10004587  7438                 JZ 0x100045c1
10004589  85db                 TEST EBX,EBX
1000458b  742e                 JZ 0x100045bb
1000458d  85c0                 TEST EAX,EAX
1000458f  7419                 JZ 0x100045aa
10004591  0fb6da               MOVZX EBX,DL
10004594  f683d193001004       TEST byte ptr [EBX + 0x100093d1],0x4
1000459b  7406                 JZ 0x100045a3
1000459d  46                   INC ESI
1000459e  8810                 MOV byte ptr [EAX],DL
100045a0  40                   INC EAX
100045a1  ff01                 INC dword ptr [ECX]
100045a3  8a16                 MOV DL,byte ptr [ESI]
100045a5  8810                 MOV byte ptr [EAX],DL
100045a7  40                   INC EAX
100045a8  eb0f                 JMP 0x100045b9
100045aa  0fb6d2               MOVZX EDX,DL
100045ad  f682d193001004       TEST byte ptr [EDX + 0x100093d1],0x4
100045b4  7403                 JZ 0x100045b9
100045b6  46                   INC ESI
100045b7  ff01                 INC dword ptr [ECX]
100045b9  ff01                 INC dword ptr [ECX]
100045bb  46                   INC ESI
100045bc  e961ffffff           JMP 0x10004522
100045c1  85c0                 TEST EAX,EAX
100045c3  7404                 JZ 0x100045c9
100045c5  c60000               MOV byte ptr [EAX],0x0
100045c8  40                   INC EAX
100045c9  ff01                 INC dword ptr [ECX]
100045cb  e919ffffff           JMP 0x100044e9
100045d0  837c241800           CMP dword ptr [ESP + 0x18],0x0
100045d5  740a                 JZ 0x100045e1
100045d7  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100045db  c70200000000         MOV dword ptr [EDX],0x0
100045e1  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100045e5  5d                   POP EBP
100045e6  5f                   POP EDI
100045e7  5e                   POP ESI
100045e8  5b                   POP EBX
100045e9  ff02                 INC dword ptr [EDX]
100045eb  c3                   RET

; ==== FUNCTION FUN_100045ec entry=100045ec sig=undefined __stdcall FUN_100045ec(void)
100045ec  55                   PUSH EBP
100045ed  8bec                 MOV EBP,ESP
100045ef  83ec48               SUB ESP,0x48
100045f2  53                   PUSH EBX
100045f3  8d45b8               LEA EAX,[EBP + -0x48]
100045f6  56                   PUSH ESI
100045f7  57                   PUSH EDI
100045f8  50                   PUSH EAX
100045f9  ff15e0b10010         CALL dword ptr [0x1000b1e0]
100045ff  837dec00             CMP dword ptr [EBP + -0x14],0x0
10004603  7459                 JZ 0x1000465e
10004605  8d7dfc               LEA EDI,[EBP + -0x4]
10004608  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
1000460b  a5                   MOVSD ES:EDI,ESI
1000460c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000460f  3d00010000           CMP EAX,0x100
10004614  7c05                 JL 0x1000461b
10004616  b800010000           MOV EAX,0x100
1000461b  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
1000461e  bfd89b0010           MOV EDI,0x10009bd8
10004623  83c604               ADD ESI,0x4
10004626  8bc8                 MOV ECX,EAX
10004628  c1e902               SHR ECX,0x2
1000462b  f3a5                 MOVSD.REP ES:EDI,ESI
1000462d  8bc8                 MOV ECX,EAX
1000462f  83e103               AND ECX,0x3
10004632  f3a4                 MOVSB.REP ES:EDI,ESI
10004634  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004637  3d00010000           CMP EAX,0x100
1000463c  7c05                 JL 0x10004643
1000463e  b800010000           MOV EAX,0x100
10004643  8d0c8500000000       LEA ECX,[EAX*0x4 + 0x0]
1000464a  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
1000464d  c1e902               SHR ECX,0x2
10004650  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10004653  bfd89c0010           MOV EDI,0x10009cd8
10004658  8d741004             LEA ESI,[EAX + EDX*0x1 + 0x4]
1000465c  f3a5                 MOVSD.REP ES:EDI,ESI
1000465e  33ff                 XOR EDI,EDI
10004660  bed89c0010           MOV ESI,0x10009cd8
10004665  8b1de4b10010         MOV EBX,dword ptr [0x1000b1e4]
1000466b  833eff               CMP dword ptr [ESI],-0x1
1000466e  7554                 JNZ 0x100046c4
10004670  b8f6ffffff           MOV EAX,0xfffffff6
10004675  81fed89c0010         CMP ESI,0x10009cd8
1000467b  740e                 JZ 0x1000468b
1000467d  8d47ff               LEA EAX,[EDI + -0x1]
10004680  83f801               CMP EAX,0x1
10004683  b8f5ffffff           MOV EAX,0xfffffff5
10004688  83d0ff               ADC EAX,-0x1
1000468b  50                   PUSH EAX
1000468c  ff15e8b10010         CALL dword ptr [0x1000b1e8]
10004692  8906                 MOV dword ptr [ESI],EAX
10004694  83f8ff               CMP EAX,-0x1
10004697  7432                 JZ 0x100046cb
10004699  c687d89b001081       MOV byte ptr [EDI + 0x10009bd8],0x81
100046a0  50                   PUSH EAX
100046a1  ffd3                 CALL EBX
100046a3  25ff000000           AND EAX,0xff
100046a8  83f802               CMP EAX,0x2
100046ab  7509                 JNZ 0x100046b6
100046ad  808fd89b001040       OR byte ptr [EDI + 0x10009bd8],0x40
100046b4  eb15                 JMP 0x100046cb
100046b6  83f803               CMP EAX,0x3
100046b9  7510                 JNZ 0x100046cb
100046bb  808fd89b001008       OR byte ptr [EDI + 0x10009bd8],0x8
100046c2  eb07                 JMP 0x100046cb
100046c4  808fd89b001080       OR byte ptr [EDI + 0x10009bd8],0x80
100046cb  83c604               ADD ESI,0x4
100046ce  47                   INC EDI
100046cf  81fee09c0010         CMP ESI,0x10009ce0
100046d5  7694                 JBE 0x1000466b
100046d7  5f                   POP EDI
100046d8  5e                   POP ESI
100046d9  5b                   POP EBX
100046da  8be5                 MOV ESP,EBP
100046dc  5d                   POP EBP
100046dd  c3                   RET

; ==== FUNCTION FUN_100046de entry=100046de sig=undefined __stdcall FUN_100046de(void)
100046de  68fc000000           PUSH 0xfc
100046e3  e81c000000           CALL 0x10004704
100046e8  83c404               ADD ESP,0x4
100046eb  a140a40010           MOV EAX,[0x1000a440]
100046f0  85c0                 TEST EAX,EAX
100046f2  7402                 JZ 0x100046f6
100046f4  ffd0                 CALL EAX
100046f6  68ff000000           PUSH 0xff
100046fb  e804000000           CALL 0x10004704
10004700  83c404               ADD ESP,0x4
10004703  c3                   RET

; ==== FUNCTION FUN_10004704 entry=10004704 sig=undefined __cdecl FUN_10004704(int param_1)
10004704  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10004708  83ec04               SUB ESP,0x4
1000470b  33c9                 XOR ECX,ECX
1000470d  b8c8a30010           MOV EAX,0x1000a3c8
10004712  57                   PUSH EDI
10004713  3910                 CMP dword ptr [EAX],EDX
10004715  740b                 JZ 0x10004722
10004717  83c008               ADD EAX,0x8
1000471a  41                   INC ECX
1000471b  3d40a40010           CMP EAX,0x1000a440
10004720  72f1                 JC 0x10004713
10004722  3914cdc8a30010       CMP dword ptr [ECX*0x8 + 0x1000a3c8],EDX
10004729  8d04cd00000000       LEA EAX,[ECX*0x8 + 0x0]
10004730  7529                 JNZ 0x1000475b
10004732  8b90cca30010         MOV EDX,dword ptr [EAX + 0x1000a3cc]
10004738  6a00                 PUSH 0x0
1000473a  8d442408             LEA EAX,[ESP + 0x8]
1000473e  8bfa                 MOV EDI,EDX
10004740  50                   PUSH EAX
10004741  b9ffffffff           MOV ECX,0xffffffff
10004746  2bc0                 SUB EAX,EAX
10004748  f2ae                 SCASB.REPNE ES:EDI
1000474a  f7d1                 NOT ECX
1000474c  49                   DEC ECX
1000474d  a1e09c0010           MOV EAX,[0x10009ce0]
10004752  51                   PUSH ECX
10004753  52                   PUSH EDX
10004754  50                   PUSH EAX
10004755  ff15dcb10010         CALL dword ptr [0x1000b1dc]
1000475b  5f                   POP EDI
1000475c  83c404               ADD ESP,0x4
1000475f  c3                   RET

; ==== FUNCTION FUN_10004760 entry=10004760 sig=char * __cdecl FUN_10004760(char * param_1, char * param_2, int param_3)
10004760  55                   PUSH EBP
10004761  8bec                 MOV EBP,ESP
10004763  57                   PUSH EDI
10004764  56                   PUSH ESI
10004765  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10004768  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000476b  8bd7                 MOV EDX,EDI
1000476d  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10004770  e30c                 JECXZ 0x1000477e
10004772  ac                   LODSB ESI
10004773  0ac0                 OR AL,AL
10004775  7403                 JZ 0x1000477a
10004777  aa                   STOSB ES:EDI
10004778  e2f8                 LOOP 0x10004772
1000477a  32c0                 XOR AL,AL
1000477c  f3aa                 STOSB.REP ES:EDI
1000477e  8bc2                 MOV EAX,EDX
10004780  5e                   POP ESI
10004781  5f                   POP EDI
10004782  c9                   LEAVE
10004783  c3                   RET

; ==== FUNCTION FUN_10004784 entry=10004784 sig=undefined4 __cdecl FUN_10004784(undefined4 * param_1, int param_2)
10004784  55                   PUSH EBP
10004785  8bec                 MOV EBP,ESP
10004787  83ec18               SUB ESP,0x18
1000478a  56                   PUSH ESI
1000478b  57                   PUSH EDI
1000478c  33f6                 XOR ESI,ESI
1000478e  8d45e8               LEA EAX,[EBP + -0x18]
10004791  8975e8               MOV dword ptr [EBP + -0x18],ESI
10004794  8975ec               MOV dword ptr [EBP + -0x14],ESI
10004797  8975f0               MOV dword ptr [EBP + -0x10],ESI
1000479a  8975f4               MOV dword ptr [EBP + -0xc],ESI
1000479d  8945fc               MOV dword ptr [EBP + -0x4],EAX
100047a0  e817eaffff           CALL 0x100031bc
100047a5  8945e8               MOV dword ptr [EBP + -0x18],EAX
100047a8  3bc6                 CMP EAX,ESI
100047aa  0f84e7010000         JZ 0x10004997
100047b0  e807eaffff           CALL 0x100031bc
100047b5  8945ec               MOV dword ptr [EBP + -0x14],EAX
100047b8  3bc6                 CMP EAX,ESI
100047ba  0f84d7010000         JZ 0x10004997
100047c0  e8f7e9ffff           CALL 0x100031bc
100047c5  8945f0               MOV dword ptr [EBP + -0x10],EAX
100047c8  3bc6                 CMP EAX,ESI
100047ca  0f84c7010000         JZ 0x10004997
100047d0  8d45f8               LEA EAX,[EBP + -0x8]
100047d3  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
100047d6  50                   PUSH EAX
100047d7  57                   PUSH EDI
100047d8  e875080000           CALL 0x10005052
100047dd  83c408               ADD ESP,0x8
100047e0  85c0                 TEST EAX,EAX
100047e2  7517                 JNZ 0x100047fb
100047e4  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100047e7  8b4904               MOV ECX,dword ptr [ECX + 0x4]
100047ea  80e103               AND CL,0x3
100047ed  80f902               CMP CL,0x2
100047f0  0f85a1010000         JNZ 0x10004997
100047f6  8b75f8               MOV ESI,dword ptr [EBP + -0x8]
100047f9  eb09                 JMP 0x10004804
100047fb  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100047fe  8b31                 MOV ESI,dword ptr [ECX]
10004800  8345fc04             ADD dword ptr [EBP + -0x4],0x4
10004804  8bcf                 MOV ECX,EDI
10004806  897e04               MOV dword ptr [ESI + 0x4],EDI
10004809  80e1fd               AND CL,0xfd
1000480c  80c901               OR CL,0x1
1000480f  83f8fd               CMP EAX,-0x3
10004812  894e04               MOV dword ptr [ESI + 0x4],ECX
10004815  8937                 MOV dword ptr [EDI],ESI
10004817  0f8484000000         JZ 0x100048a1
1000481d  83f8fe               CMP EAX,-0x2
10004820  0f84aa000000         JZ 0x100048d0
10004826  83f8ff               CMP EAX,-0x1
10004829  0f84ec000000         JZ 0x1000491b
1000482f  85c0                 TEST EAX,EAX
10004831  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10004834  0f84ff000000         JZ 0x10004939
1000483a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
1000483d  2403                 AND AL,0x3
1000483f  3c02                 CMP AL,0x2
10004841  0f8550010000         JNZ 0x10004997
10004847  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000484a  8138049b0010         CMP dword ptr [EAX],0x10009b04
10004850  7519                 JNZ 0x1000486b
10004852  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004855  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10004858  24fc                 AND AL,0xfc
1000485a  03c2                 ADD EAX,EDX
1000485c  3b05089b0010         CMP EAX,dword ptr [0x10009b08]
10004862  760a                 JBE 0x1000486e
10004864  a3089b0010           MOV [0x10009b08],EAX
10004869  eb03                 JMP 0x1000486e
1000486b  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000486e  8d45fc               LEA EAX,[EBP + -0x4]
10004871  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10004874  50                   PUSH EAX
10004875  ff31                 PUSH dword ptr [ECX]
10004877  52                   PUSH EDX
10004878  56                   PUSH ESI
10004879  e854010000           CALL 0x100049d2
1000487e  83c410               ADD ESP,0x10
10004881  8d4dfc               LEA ECX,[EBP + -0x4]
10004884  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10004887  51                   PUSH ECX
10004888  56                   PUSH ESI
10004889  8b10                 MOV EDX,dword ptr [EAX]
1000488b  8b4004               MOV EAX,dword ptr [EAX + 0x4]
1000488e  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10004891  80e1fc               AND CL,0xfc
10004894  24fc                 AND AL,0xfc
10004896  2bc8                 SUB ECX,EAX
10004898  51                   PUSH ECX
10004899  ff75f8               PUSH dword ptr [EBP + -0x8]
1000489c  e9bc000000           JMP 0x1000495d
100048a1  8b550c               MOV EDX,dword ptr [EBP + 0xc]
100048a4  8d4dfc               LEA ECX,[EBP + -0x4]
100048a7  51                   PUSH ECX
100048a8  68049b0010           PUSH 0x10009b04
100048ad  8d0417               LEA EAX,[EDI + EDX*0x1]
100048b0  52                   PUSH EDX
100048b1  56                   PUSH ESI
100048b2  a3089b0010           MOV [0x10009b08],EAX
100048b7  e816010000           CALL 0x100049d2
100048bc  83c410               ADD ESP,0x10
100048bf  8935fc9a0010         MOV dword ptr [0x10009afc],ESI
100048c5  8935f89a0010         MOV dword ptr [0x10009af8],ESI
100048cb  e995000000           JMP 0x10004965
100048d0  8d45f8               LEA EAX,[EBP + -0x8]
100048d3  50                   PUSH EAX
100048d4  a1089b0010           MOV EAX,[0x10009b08]
100048d9  48                   DEC EAX
100048da  50                   PUSH EAX
100048db  e872070000           CALL 0x10005052
100048e0  83c408               ADD ESP,0x8
100048e3  83f801               CMP EAX,0x1
100048e6  7405                 JZ 0x100048ed
100048e8  e8f4e8ffff           CALL 0x100031e1
100048ed  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100048f0  8b10                 MOV EDX,dword ptr [EAX]
100048f2  8b4004               MOV EAX,dword ptr [EAX + 0x4]
100048f5  24fc                 AND AL,0xfc
100048f7  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100048fa  80e1fc               AND CL,0xfc
100048fd  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10004900  2bc8                 SUB ECX,EAX
10004902  03d7                 ADD EDX,EDI
10004904  8d45fc               LEA EAX,[EBP + -0x4]
10004907  8915089b0010         MOV dword ptr [0x10009b08],EDX
1000490d  50                   PUSH EAX
1000490e  c706049b0010         MOV dword ptr [ESI],0x10009b04
10004914  56                   PUSH ESI
10004915  51                   PUSH ECX
10004916  ff75f8               PUSH dword ptr [EBP + -0x8]
10004919  eb42                 JMP 0x1000495d
1000491b  8d45fc               LEA EAX,[EBP + -0x4]
1000491e  50                   PUSH EAX
1000491f  ff35f89a0010         PUSH dword ptr [0x10009af8]
10004925  ff750c               PUSH dword ptr [EBP + 0xc]
10004928  56                   PUSH ESI
10004929  e8a4000000           CALL 0x100049d2
1000492e  83c410               ADD ESP,0x10
10004931  8935f89a0010         MOV dword ptr [0x10009af8],ESI
10004937  eb2c                 JMP 0x10004965
10004939  8b00                 MOV EAX,dword ptr [EAX]
1000493b  3d049b0010           CMP EAX,0x10009b04
10004940  7512                 JNZ 0x10004954
10004942  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10004945  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10004948  24fc                 AND AL,0xfc
1000494a  03450c               ADD EAX,dword ptr [EBP + 0xc]
1000494d  a3089b0010           MOV [0x10009b08],EAX
10004952  eb11                 JMP 0x10004965
10004954  8d4dfc               LEA ECX,[EBP + -0x4]
10004957  51                   PUSH ECX
10004958  50                   PUSH EAX
10004959  ff750c               PUSH dword ptr [EBP + 0xc]
1000495c  56                   PUSH ESI
1000495d  e870000000           CALL 0x100049d2
10004962  83c410               ADD ESP,0x10
10004965  a1fc9a0010           MOV EAX,[0x10009afc]
1000496a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
1000496d  24fc                 AND AL,0xfc
1000496f  3bc7                 CMP EAX,EDI
10004971  7620                 JBE 0x10004993
10004973  8b06                 MOV EAX,dword ptr [ESI]
10004975  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004978  80e1fc               AND CL,0xfc
1000497b  8b4004               MOV EAX,dword ptr [EAX + 0x4]
1000497e  24fc                 AND AL,0xfc
10004980  2bc1                 SUB EAX,ECX
10004982  83e804               SUB EAX,0x4
10004985  3b050c9b0010         CMP EAX,dword ptr [0x10009b0c]
1000498b  7206                 JC 0x10004993
1000498d  8935fc9a0010         MOV dword ptr [0x10009afc],ESI
10004993  33c0                 XOR EAX,EAX
10004995  eb35                 JMP 0x100049cc
10004997  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000499a  833800               CMP dword ptr [EAX],0x0
1000499d  7428                 JZ 0x100049c7
1000499f  ba04000000           MOV EDX,0x4
100049a4  8b0d009b0010         MOV ECX,dword ptr [0x10009b00]
100049aa  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100049ad  8b30                 MOV ESI,dword ptr [EAX]
100049af  890e                 MOV dword ptr [ESI],ECX
100049b1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100049b4  8b30                 MOV ESI,dword ptr [EAX]
100049b6  8935009b0010         MOV dword ptr [0x10009b00],ESI
100049bc  0155fc               ADD dword ptr [EBP + -0x4],EDX
100049bf  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100049c2  833800               CMP dword ptr [EAX],0x0
100049c5  75dd                 JNZ 0x100049a4
100049c7  b8ffffffff           MOV EAX,0xffffffff
100049cc  5f                   POP EDI
100049cd  5e                   POP ESI
100049ce  8be5                 MOV ESP,EBP
100049d0  5d                   POP EBP
100049d1  c3                   RET

; ==== FUNCTION FUN_100049d2 entry=100049d2 sig=undefined __cdecl FUN_100049d2(int * param_1, int param_2, int param_3, int * param_4)
100049d2  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100049d6  53                   PUSH EBX
100049d7  56                   PUSH ESI
100049d8  57                   PUSH EDI
100049d9  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
100049dc  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100049e0  8bc7                 MOV EAX,EDI
100049e2  2403                 AND AL,0x3
100049e4  3c02                 CMP AL,0x2
100049e6  744d                 JZ 0x10004a35
100049e8  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100049eb  8bc1                 MOV EAX,ECX
100049ed  2403                 AND AL,0x3
100049ef  3c02                 CMP AL,0x2
100049f1  7515                 JNZ 0x10004a08
100049f3  83e7fc               AND EDI,0xfffffffc
100049f6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100049fa  03c7                 ADD EAX,EDI
100049fc  894604               MOV dword ptr [ESI + 0x4],EAX
100049ff  24fe                 AND AL,0xfe
10004a01  0c02                 OR AL,0x2
10004a03  894604               MOV dword ptr [ESI + 0x4],EAX
10004a06  eb2d                 JMP 0x10004a35
10004a08  83e7fc               AND EDI,0xfffffffc
10004a0b  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10004a0f  03df                 ADD EBX,EDI
10004a11  80e1fc               AND CL,0xfc
10004a14  3bcb                 CMP ECX,EBX
10004a16  741d                 JZ 0x10004a35
10004a18  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10004a1c  8b01                 MOV EAX,dword ptr [ECX]
10004a1e  8b38                 MOV EDI,dword ptr [EAX]
10004a20  83c004               ADD EAX,0x4
10004a23  8901                 MOV dword ptr [ECX],EAX
10004a25  895f04               MOV dword ptr [EDI + 0x4],EBX
10004a28  80e3fe               AND BL,0xfe
10004a2b  80cb02               OR BL,0x2
10004a2e  895f04               MOV dword ptr [EDI + 0x4],EBX
10004a31  893a                 MOV dword ptr [EDX],EDI
10004a33  8bd7                 MOV EDX,EDI
10004a35  5f                   POP EDI
10004a36  8932                 MOV dword ptr [EDX],ESI
10004a38  5e                   POP ESI
10004a39  5b                   POP EBX
10004a3a  c3                   RET
; undefined 1 bytes at 10004a3b

; ==== FUNCTION FID_conflict:_memcpy entry=10004a3c sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10004a3c  55                   PUSH EBP
10004a3d  8bec                 MOV EBP,ESP
10004a3f  57                   PUSH EDI
10004a40  56                   PUSH ESI
10004a41  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10004a44  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10004a47  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10004a4a  3bfe                 CMP EDI,ESI
10004a4c  760c                 JBE 0x10004a5a
10004a4e  8bc6                 MOV EAX,ESI
10004a50  03c1                 ADD EAX,ECX
10004a52  3bf8                 CMP EDI,EAX
10004a54  0f828e000000         JC 0x10004ae8
10004a5a  f7c703000000         TEST EDI,0x3
10004a60  7552                 JNZ 0x10004ab4
10004a62  8bd1                 MOV EDX,ECX
10004a64  83e203               AND EDX,0x3
10004a67  c1e902               SHR ECX,0x2
10004a6a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10004a6c::switchD:
10004a6c  ff2495744a0010       JMP dword ptr [EDX*0x4 + 0x10004a74]
; undefined 1 bytes at 10004a73
switchD_10004a6c::switchdataD_10004a74:
10004a74  addr 10004aac
10004a78  addr 10004aa8
10004a7c  addr 10004a98
10004a80  addr 10004a84
switchD_10004a6c::caseD_3:
10004a84  668b06               MOV AX,word ptr [ESI]
10004a87  668907               MOV word ptr [EDI],AX
10004a8a  8a4602               MOV AL,byte ptr [ESI + 0x2]
10004a8d  884702               MOV byte ptr [EDI + 0x2],AL
10004a90  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004a93  5e                   POP ESI
10004a94  5f                   POP EDI
10004a95  c9                   LEAVE
10004a96  c3                   RET
; undefined 1 bytes at 10004a97
switchD_10004a6c::caseD_2:
10004a98  668b06               MOV AX,word ptr [ESI]
10004a9b  668907               MOV word ptr [EDI],AX
10004a9e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004aa1  5e                   POP ESI
10004aa2  5f                   POP EDI
10004aa3  c9                   LEAVE
10004aa4  c3                   RET

; ==== FUNCTION FUN_10004aa5 entry=10004aa5 sig=undefined4 __stdcall FUN_10004aa5(void)
10004aa5  2e8bc0               MOV EAX,EAX
switchD_10004a6c::caseD_1:
10004aa8  8a06                 MOV AL,byte ptr [ESI]
10004aaa  8807                 MOV byte ptr [EDI],AL
switchD_10004a6c::caseD_0:
10004aac  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004aaf  5e                   POP ESI
10004ab0  5f                   POP EDI
10004ab1  c9                   LEAVE
10004ab2  c3                   RET
; undefined 1 bytes at 10004ab3
10004ab4  83f90c               CMP ECX,0xc
10004ab7  7623                 JBE 0x10004adc
10004ab9  8bd7                 MOV EDX,EDI
10004abb  f7da                 NEG EDX
10004abd  83e203               AND EDX,0x3
10004ac0  2bca                 SUB ECX,EDX
10004ac2  8bc1                 MOV EAX,ECX
10004ac4  8bca                 MOV ECX,EDX
10004ac6  f3a4                 MOVSB.REP ES:EDI,ESI
10004ac8  8bc8                 MOV ECX,EAX
10004aca  83e003               AND EAX,0x3
10004acd  c1e902               SHR ECX,0x2
10004ad0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10004ad2::switchD:
10004ad2  ff2485744a0010       JMP dword ptr [EAX*0x4 + 0x10004a74]

; ==== FUNCTION FUN_10004ad9 entry=10004ad9 sig=undefined4 __fastcall FUN_10004ad9(int param_1)
10004ad9  2e8bc0               MOV EAX,EAX
10004adc  f3a4                 MOVSB.REP ES:EDI,ESI
10004ade  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004ae1  5e                   POP ESI
10004ae2  5f                   POP EDI
10004ae3  c9                   LEAVE
10004ae4  c3                   RET

; ==== FUNCTION FUN_10004ae5 entry=10004ae5 sig=undefined4 __fastcall FUN_10004ae5(uint param_1, int param_2)
10004ae5  2e8bc0               MOV EAX,EAX
10004ae8  fd                   STD
10004ae9  03f1                 ADD ESI,ECX
10004aeb  03f9                 ADD EDI,ECX
10004aed  f7c703000000         TEST EDI,0x3
10004af3  755f                 JNZ 0x10004b54
10004af5  8bd1                 MOV EDX,ECX
10004af7  83e203               AND EDX,0x3
10004afa  83ee04               SUB ESI,0x4
10004afd  83ef04               SUB EDI,0x4
10004b00  c1e902               SHR ECX,0x2
10004b03  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10004b05::switchD:
10004b05  ff24950c4b0010       JMP dword ptr [EDX*0x4 + 0x10004b0c]
switchD_10004b05::switchdataD_10004b0c:
10004b0c  addr 10004b4a
10004b10  addr 10004b44
10004b14  addr 10004b34
10004b18  addr 10004b1c
switchD_10004b05::caseD_3:
10004b1c  668b4602             MOV AX,word ptr [ESI + 0x2]
10004b20  66894702             MOV word ptr [EDI + 0x2],AX
10004b24  8a4601               MOV AL,byte ptr [ESI + 0x1]
10004b27  884701               MOV byte ptr [EDI + 0x1],AL
10004b2a  fc                   CLD
10004b2b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004b2e  5e                   POP ESI
10004b2f  5f                   POP EDI
10004b30  c9                   LEAVE
10004b31  c3                   RET

; ==== FUNCTION FUN_10004b32 entry=10004b32 sig=undefined4 __stdcall FUN_10004b32(void)
10004b32  8bc0                 MOV EAX,EAX
switchD_10004b05::caseD_2:
10004b34  668b4602             MOV AX,word ptr [ESI + 0x2]
10004b38  66894702             MOV word ptr [EDI + 0x2],AX
10004b3c  fc                   CLD
10004b3d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004b40  5e                   POP ESI
10004b41  5f                   POP EDI
10004b42  c9                   LEAVE
10004b43  c3                   RET
switchD_10004b05::caseD_1:
10004b44  8a4603               MOV AL,byte ptr [ESI + 0x3]
10004b47  884703               MOV byte ptr [EDI + 0x3],AL
switchD_10004b05::caseD_0:
10004b4a  fc                   CLD
10004b4b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004b4e  5e                   POP ESI
10004b4f  5f                   POP EDI
10004b50  c9                   LEAVE
10004b51  c3                   RET

; ==== FUNCTION FUN_10004b52 entry=10004b52 sig=undefined4 __fastcall FUN_10004b52(uint param_1, int param_2)
10004b52  8bc0                 MOV EAX,EAX
10004b54  4e                   DEC ESI
10004b55  4f                   DEC EDI
10004b56  83f90c               CMP ECX,0xc
10004b59  7625                 JBE 0x10004b80
10004b5b  f7da                 NEG EDX
10004b5d  83e203               AND EDX,0x3
10004b60  2bca                 SUB ECX,EDX
10004b62  8bc1                 MOV EAX,ECX
10004b64  8bca                 MOV ECX,EDX
10004b66  f3a4                 MOVSB.REP ES:EDI,ESI
10004b68  8bc8                 MOV ECX,EAX
10004b6a  83e003               AND EAX,0x3
10004b6d  83ee03               SUB ESI,0x3
10004b70  83ef03               SUB EDI,0x3
10004b73  c1e902               SHR ECX,0x2
10004b76  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10004b78::switchD:
10004b78  ff24850c4b0010       JMP dword ptr [EAX*0x4 + 0x10004b0c]
; undefined 1 bytes at 10004b7f
10004b80  f3a4                 MOVSB.REP ES:EDI,ESI
10004b82  fc                   CLD
10004b83  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004b86  5e                   POP ESI
10004b87  5f                   POP EDI
10004b88  c9                   LEAVE
10004b89  c3                   RET

; ==== FUNCTION FUN_10004b8a entry=10004b8a sig=undefined4 * __cdecl FUN_10004b8a(int param_1, int param_2)
10004b8a  53                   PUSH EBX
10004b8b  56                   PUSH ESI
10004b8c  57                   PUSH EDI
10004b8d  6a09                 PUSH 0x9
10004b8f  e8c8e4ffff           CALL 0x1000305c
10004b94  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10004b98  83c404               ADD ESP,0x4
10004b9b  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
10004ba0  56                   PUSH ESI
10004ba1  e8e9daffff           CALL 0x1000268f
10004ba6  83c404               ADD ESP,0x4
10004ba9  8bd8                 MOV EBX,EAX
10004bab  85db                 TEST EBX,EBX
10004bad  741b                 JZ 0x10004bca
10004baf  83c603               ADD ESI,0x3
10004bb2  83e6fc               AND ESI,0xfffffffc
10004bb5  8d0c1e               LEA ECX,[ESI + EBX*0x1]
10004bb8  3bcb                 CMP ECX,EBX
10004bba  760e                 JBE 0x10004bca
10004bbc  2bcb                 SUB ECX,EBX
10004bbe  8bfb                 MOV EDI,EBX
10004bc0  83c103               ADD ECX,0x3
10004bc3  33c0                 XOR EAX,EAX
10004bc5  c1e902               SHR ECX,0x2
10004bc8  f3ab                 STOSD.REP ES:EDI
10004bca  6a09                 PUSH 0x9
10004bcc  e8f3e4ffff           CALL 0x100030c4
10004bd1  83c404               ADD ESP,0x4
10004bd4  8bc3                 MOV EAX,EBX
10004bd6  5f                   POP EDI
10004bd7  5e                   POP ESI
10004bd8  5b                   POP EBX
10004bd9  c3                   RET

; ==== FUNCTION FUN_10004bda entry=10004bda sig=undefined __stdcall FUN_10004bda(void)
10004bda  6a00                 PUSH 0x0
10004bdc  6a00                 PUSH 0x0
10004bde  6aff                 PUSH -0x1
10004be0  6868a40010           PUSH 0x1000a468
10004be5  6a08                 PUSH 0x8
10004be7  6a00                 PUSH 0x0
10004be9  ff1504b20010         CALL dword ptr [0x1000b204]
10004bef  c70564a4001008000000 MOV dword ptr [0x1000a464],0x8
10004bf9  85c0                 TEST EAX,EAX
10004bfb  750a                 JNZ 0x10004c07
10004bfd  c70564a4001000000000 MOV dword ptr [0x1000a464],0x0
10004c07  c3                   RET

; ==== FUNCTION FUN_10004c08 entry=10004c08 sig=int __cdecl FUN_10004c08(uint param_1, char * param_2, uint param_3)
10004c08  56                   PUSH ESI
10004c09  57                   PUSH EDI
10004c0a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004c0e  3b35d09b0010         CMP ESI,dword ptr [0x10009bd0]
10004c14  721d                 JC 0x10004c33
10004c16  e814050000           CALL 0x1000512f
10004c1b  c70009000000         MOV dword ptr [EAX],0x9
10004c21  e812050000           CALL 0x10005138
10004c26  c70000000000         MOV dword ptr [EAX],0x0
10004c2c  b8ffffffff           MOV EAX,0xffffffff
10004c31  eb2a                 JMP 0x10004c5d
10004c33  8d7e42               LEA EDI,[ESI + 0x42]
10004c36  57                   PUSH EDI
10004c37  e820e4ffff           CALL 0x1000305c
10004c3c  83c404               ADD ESP,0x4
10004c3f  ff742414             PUSH dword ptr [ESP + 0x14]
10004c43  ff742414             PUSH dword ptr [ESP + 0x14]
10004c47  56                   PUSH ESI
10004c48  e813000000           CALL 0x10004c60
10004c4d  83c40c               ADD ESP,0xc
10004c50  8bf0                 MOV ESI,EAX
10004c52  57                   PUSH EDI
10004c53  e86ce4ffff           CALL 0x100030c4
10004c58  83c404               ADD ESP,0x4
10004c5b  8bc6                 MOV EAX,ESI
10004c5d  5f                   POP EDI
10004c5e  5e                   POP ESI
10004c5f  c3                   RET

; ==== FUNCTION FUN_10004c60 entry=10004c60 sig=int __cdecl FUN_10004c60(uint param_1, char * param_2, uint param_3)
10004c60  55                   PUSH EBP
10004c61  8bec                 MOV EBP,ESP
10004c63  81ec10040000         SUB ESP,0x410
10004c69  53                   PUSH EBX
10004c6a  56                   PUSH ESI
10004c6b  57                   PUSH EDI
10004c6c  33f6                 XOR ESI,ESI
10004c6e  8975f8               MOV dword ptr [EBP + -0x8],ESI
10004c71  397510               CMP dword ptr [EBP + 0x10],ESI
10004c74  7507                 JNZ 0x10004c7d
10004c76  33c0                 XOR EAX,EAX
10004c78  e950010000           JMP 0x10004dcd
10004c7d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004c80  f680d89b001020       TEST byte ptr [EAX + 0x10009bd8],0x20
10004c87  740d                 JZ 0x10004c96
10004c89  6a02                 PUSH 0x2
10004c8b  6a00                 PUSH 0x0
10004c8d  50                   PUSH EAX
10004c8e  e899010000           CALL 0x10004e2c
10004c93  83c40c               ADD ESP,0xc
10004c96  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004c99  f680d89b001080       TEST byte ptr [EAX + 0x10009bd8],0x80
10004ca0  747e                 JZ 0x10004d20
10004ca2  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
10004ca9  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10004cac  8bc7                 MOV EAX,EDI
10004cae  2b450c               SUB EAX,dword ptr [EBP + 0xc]
10004cb1  3b4510               CMP EAX,dword ptr [EBP + 0x10]
10004cb4  0f839e000000         JNC 0x10004d58
10004cba  8d9df0fbffff         LEA EBX,[EBP + 0xfffffbf0]
10004cc0  8bc7                 MOV EAX,EDI
10004cc2  2b450c               SUB EAX,dword ptr [EBP + 0xc]
10004cc5  3b4510               CMP EAX,dword ptr [EBP + 0x10]
10004cc8  7320                 JNC 0x10004cea
10004cca  8a07                 MOV AL,byte ptr [EDI]
10004ccc  47                   INC EDI
10004ccd  3c0a                 CMP AL,0xa
10004ccf  7505                 JNZ 0x10004cd6
10004cd1  46                   INC ESI
10004cd2  c6030d               MOV byte ptr [EBX],0xd
10004cd5  43                   INC EBX
10004cd6  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
10004cdc  8803                 MOV byte ptr [EBX],AL
10004cde  43                   INC EBX
10004cdf  8bc3                 MOV EAX,EBX
10004ce1  2bc1                 SUB EAX,ECX
10004ce3  3d00040000           CMP EAX,0x400
10004ce8  7cd6                 JL 0x10004cc0
10004cea  8d85f0fbffff         LEA EAX,[EBP + 0xfffffbf0]
10004cf0  6a00                 PUSH 0x0
10004cf2  2bd8                 SUB EBX,EAX
10004cf4  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
10004cfa  8d45fc               LEA EAX,[EBP + -0x4]
10004cfd  50                   PUSH EAX
10004cfe  53                   PUSH EBX
10004cff  51                   PUSH ECX
10004d00  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004d03  ff3485d89c0010       PUSH dword ptr [EAX*0x4 + 0x10009cd8]
10004d0a  ff15dcb10010         CALL dword ptr [0x1000b1dc]
10004d10  85c0                 TEST EAX,EAX
10004d12  743b                 JZ 0x10004d4f
10004d14  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004d17  0145f8               ADD dword ptr [EBP + -0x8],EAX
10004d1a  3bc3                 CMP EAX,EBX
10004d1c  7d8e                 JGE 0x10004cac
10004d1e  eb38                 JMP 0x10004d58
10004d20  6a00                 PUSH 0x0
10004d22  8d45fc               LEA EAX,[EBP + -0x4]
10004d25  50                   PUSH EAX
10004d26  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004d29  ff7510               PUSH dword ptr [EBP + 0x10]
10004d2c  ff750c               PUSH dword ptr [EBP + 0xc]
10004d2f  ff3485d89c0010       PUSH dword ptr [EAX*0x4 + 0x10009cd8]
10004d36  ff15dcb10010         CALL dword ptr [0x1000b1dc]
10004d3c  85c0                 TEST EAX,EAX
10004d3e  740f                 JZ 0x10004d4f
10004d40  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
10004d47  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004d4a  8945f8               MOV dword ptr [EBP + -0x8],EAX
10004d4d  eb09                 JMP 0x10004d58
10004d4f  ff1508b20010         CALL dword ptr [0x1000b208]
10004d55  8945f4               MOV dword ptr [EBP + -0xc],EAX
10004d58  837df800             CMP dword ptr [EBP + -0x8],0x0
10004d5c  756a                 JNZ 0x10004dc8
10004d5e  837df400             CMP dword ptr [EBP + -0xc],0x0
10004d62  742f                 JZ 0x10004d93
10004d64  837df405             CMP dword ptr [EBP + -0xc],0x5
10004d68  7517                 JNZ 0x10004d81
10004d6a  e8c0030000           CALL 0x1000512f
10004d6f  c70009000000         MOV dword ptr [EAX],0x9
10004d75  e8be030000           CALL 0x10005138
10004d7a  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10004d7d  8908                 MOV dword ptr [EAX],ECX
10004d7f  eb0b                 JMP 0x10004d8c
10004d81  ff75f4               PUSH dword ptr [EBP + -0xc]
10004d84  e833030000           CALL 0x100050bc
10004d89  83c404               ADD ESP,0x4
10004d8c  b8ffffffff           MOV EAX,0xffffffff
10004d91  eb3a                 JMP 0x10004dcd
10004d93  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004d96  f680d89b001040       TEST byte ptr [EAX + 0x10009bd8],0x40
10004d9d  740c                 JZ 0x10004dab
10004d9f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004da2  80381a               CMP byte ptr [EAX],0x1a
10004da5  7504                 JNZ 0x10004dab
10004da7  33c0                 XOR EAX,EAX
10004da9  eb22                 JMP 0x10004dcd
10004dab  e87f030000           CALL 0x1000512f
10004db0  c7001c000000         MOV dword ptr [EAX],0x1c
10004db6  e87d030000           CALL 0x10005138
10004dbb  c70000000000         MOV dword ptr [EAX],0x0
10004dc1  b8ffffffff           MOV EAX,0xffffffff
10004dc6  eb05                 JMP 0x10004dcd
10004dc8  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10004dcb  2bc6                 SUB EAX,ESI
10004dcd  5f                   POP EDI
10004dce  5e                   POP ESI
10004dcf  5b                   POP EBX
10004dd0  8be5                 MOV ESP,EBP
10004dd2  5d                   POP EBP
10004dd3  c3                   RET

; ==== FUNCTION FUN_10004dd4 entry=10004dd4 sig=DWORD __cdecl FUN_10004dd4(uint param_1, LONG param_2, DWORD param_3)
10004dd4  56                   PUSH ESI
10004dd5  57                   PUSH EDI
10004dd6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004dda  3b35d09b0010         CMP ESI,dword ptr [0x10009bd0]
10004de0  721d                 JC 0x10004dff
10004de2  e848030000           CALL 0x1000512f
10004de7  c70009000000         MOV dword ptr [EAX],0x9
10004ded  e846030000           CALL 0x10005138
10004df2  c70000000000         MOV dword ptr [EAX],0x0
10004df8  b8ffffffff           MOV EAX,0xffffffff
10004dfd  eb2a                 JMP 0x10004e29
10004dff  8d7e42               LEA EDI,[ESI + 0x42]
10004e02  57                   PUSH EDI
10004e03  e854e2ffff           CALL 0x1000305c
10004e08  83c404               ADD ESP,0x4
10004e0b  ff742414             PUSH dword ptr [ESP + 0x14]
10004e0f  ff742414             PUSH dword ptr [ESP + 0x14]
10004e13  56                   PUSH ESI
10004e14  e813000000           CALL 0x10004e2c
10004e19  83c40c               ADD ESP,0xc
10004e1c  8bf0                 MOV ESI,EAX
10004e1e  57                   PUSH EDI
10004e1f  e8a0e2ffff           CALL 0x100030c4
10004e24  83c404               ADD ESP,0x4
10004e27  8bc6                 MOV EAX,ESI
10004e29  5f                   POP EDI
10004e2a  5e                   POP ESI
10004e2b  c3                   RET

; ==== FUNCTION FUN_10004e2c entry=10004e2c sig=DWORD __cdecl FUN_10004e2c(uint param_1, LONG param_2, DWORD param_3)
10004e2c  56                   PUSH ESI
10004e2d  57                   PUSH EDI
10004e2e  ff742414             PUSH dword ptr [ESP + 0x14]
10004e32  6a00                 PUSH 0x0
10004e34  ff742418             PUSH dword ptr [ESP + 0x18]
10004e38  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10004e3c  57                   PUSH EDI
10004e3d  e86e030000           CALL 0x100051b0
10004e42  83c404               ADD ESP,0x4
10004e45  50                   PUSH EAX
10004e46  ff15d8b10010         CALL dword ptr [0x1000b1d8]
10004e4c  83f8ff               CMP EAX,-0x1
10004e4f  8bf0                 MOV ESI,EAX
10004e51  b800000000           MOV EAX,0x0
10004e56  7506                 JNZ 0x10004e5e
10004e58  ff1508b20010         CALL dword ptr [0x1000b208]
10004e5e  85c0                 TEST EAX,EAX
10004e60  7410                 JZ 0x10004e72
10004e62  50                   PUSH EAX
10004e63  e854020000           CALL 0x100050bc
10004e68  83c404               ADD ESP,0x4
10004e6b  b8ffffffff           MOV EAX,0xffffffff
10004e70  eb09                 JMP 0x10004e7b
10004e72  80a7d89b0010fd       AND byte ptr [EDI + 0x10009bd8],0xfd
10004e79  8bc6                 MOV EAX,ESI
10004e7b  5f                   POP EDI
10004e7c  5e                   POP ESI
10004e7d  c3                   RET

; ==== FUNCTION FUN_10004e7e entry=10004e7e sig=undefined __cdecl FUN_10004e7e(undefined4 * param_1)
10004e7e  56                   PUSH ESI
10004e7f  ff0580ab0010         INC dword ptr [0x1000ab80]
10004e85  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004e89  6800100000           PUSH 0x1000
10004e8e  e89ed7ffff           CALL 0x10002631
10004e93  83c404               ADD ESP,0x4
10004e96  894608               MOV dword ptr [ESI + 0x8],EAX
10004e99  85c0                 TEST EAX,EAX
10004e9b  740d                 JZ 0x10004eaa
10004e9d  804e0c08             OR byte ptr [ESI + 0xc],0x8
10004ea1  c7461800100000       MOV dword ptr [ESI + 0x18],0x1000
10004ea8  eb11                 JMP 0x10004ebb
10004eaa  804e0c04             OR byte ptr [ESI + 0xc],0x4
10004eae  8d4614               LEA EAX,[ESI + 0x14]
10004eb1  894608               MOV dword ptr [ESI + 0x8],EAX
10004eb4  c7461802000000       MOV dword ptr [ESI + 0x18],0x2
10004ebb  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004ebe  8906                 MOV dword ptr [ESI],EAX
10004ec0  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10004ec7  5e                   POP ESI
10004ec8  c3                   RET

; ==== FUNCTION FUN_10004ec9 entry=10004ec9 sig=byte __cdecl FUN_10004ec9(uint param_1)
10004ec9  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004ecd  3b0dd09b0010         CMP ECX,dword ptr [0x10009bd0]
10004ed3  7204                 JC 0x10004ed9
10004ed5  33c0                 XOR EAX,EAX
10004ed7  eb09                 JMP 0x10004ee2
10004ed9  8a81d89b0010         MOV AL,byte ptr [ECX + 0x10009bd8]
10004edf  83e040               AND EAX,0x40
10004ee2  c3                   RET

; ==== FUNCTION FUN_10004ee3 entry=10004ee3 sig=int __cdecl FUN_10004ee3(LPSTR param_1, WCHAR param_2)
10004ee3  56                   PUSH ESI
10004ee4  6a15                 PUSH 0x15
10004ee6  e871e1ffff           CALL 0x1000305c
10004eeb  668b442410           MOV AX,word ptr [ESP + 0x10]
10004ef0  83c404               ADD ESP,0x4
10004ef3  50                   PUSH EAX
10004ef4  ff74240c             PUSH dword ptr [ESP + 0xc]
10004ef8  e813000000           CALL 0x10004f10
10004efd  83c408               ADD ESP,0x8
10004f00  8bf0                 MOV ESI,EAX
10004f02  6a15                 PUSH 0x15
10004f04  e8bbe1ffff           CALL 0x100030c4
10004f09  83c404               ADD ESP,0x4
10004f0c  8bc6                 MOV EAX,ESI
10004f0e  5e                   POP ESI
10004f0f  c3                   RET

; ==== FUNCTION FUN_10004f10 entry=10004f10 sig=int __cdecl FUN_10004f10(LPSTR param_1, WCHAR param_2)
10004f10  55                   PUSH EBP
10004f11  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004f15  8bec                 MOV EBP,ESP
10004f17  83ec04               SUB ESP,0x4
10004f1a  85c9                 TEST ECX,ECX
10004f1c  7504                 JNZ 0x10004f22
10004f1e  33c0                 XOR EAX,EAX
10004f20  eb62                 JMP 0x10004f84
10004f22  833d50a4001000       CMP dword ptr [0x1000a450],0x0
10004f29  7514                 JNZ 0x10004f3f
10004f2b  66817d0cff00         CMP word ptr [EBP + 0xc],0xff
10004f31  7741                 JA 0x10004f74
10004f33  8a450c               MOV AL,byte ptr [EBP + 0xc]
10004f36  8801                 MOV byte ptr [ECX],AL
10004f38  b801000000           MOV EAX,0x1
10004f3d  eb45                 JMP 0x10004f84
10004f3f  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10004f46  8d45fc               LEA EAX,[EBP + -0x4]
10004f49  50                   PUSH EAX
10004f4a  6a00                 PUSH 0x0
10004f4c  ff35ac930010         PUSH dword ptr [0x100093ac]
10004f52  51                   PUSH ECX
10004f53  6a01                 PUSH 0x1
10004f55  8d450c               LEA EAX,[EBP + 0xc]
10004f58  50                   PUSH EAX
10004f59  6820020000           PUSH 0x220
10004f5e  ff3560a40010         PUSH dword ptr [0x1000a460]
10004f64  ff15a0b10010         CALL dword ptr [0x1000b1a0]
10004f6a  85c0                 TEST EAX,EAX
10004f6c  7406                 JZ 0x10004f74
10004f6e  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10004f72  7410                 JZ 0x10004f84
10004f74  e8b6010000           CALL 0x1000512f
10004f79  c7002a000000         MOV dword ptr [EAX],0x2a
10004f7f  b8ffffffff           MOV EAX,0xffffffff
10004f84  8be5                 MOV ESP,EBP
10004f86  5d                   POP EBP
10004f87  c3                   RET

; ==== FUNCTION FUN_10004f88 entry=10004f88 sig=undefined8 __stdcall FUN_10004f88(uint param_1, uint param_2, uint param_3, uint param_4)
10004f88  55                   PUSH EBP
10004f89  8bec                 MOV EBP,ESP
10004f8b  53                   PUSH EBX
10004f8c  56                   PUSH ESI
10004f8d  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10004f90  0bc0                 OR EAX,EAX
10004f92  7515                 JNZ 0x10004fa9
10004f94  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10004f97  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004f9a  33d2                 XOR EDX,EDX
10004f9c  f7f1                 DIV ECX
10004f9e  8bd8                 MOV EBX,EAX
10004fa0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004fa3  f7f1                 DIV ECX
10004fa5  8bd3                 MOV EDX,EBX
10004fa7  eb38                 JMP 0x10004fe1
10004fa9  8bc8                 MOV ECX,EAX
10004fab  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
10004fae  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10004fb1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004fb4  d1e9                 SHR ECX,0x1
10004fb6  d1db                 RCR EBX,0x1
10004fb8  d1ea                 SHR EDX,0x1
10004fba  d1d8                 RCR EAX,0x1
10004fbc  0bc9                 OR ECX,ECX
10004fbe  75f4                 JNZ 0x10004fb4
10004fc0  f7f3                 DIV EBX
10004fc2  8bf0                 MOV ESI,EAX
10004fc4  f76514               MUL dword ptr [EBP + 0x14]
10004fc7  91                   XCHG EAX,ECX
10004fc8  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10004fcb  f7e6                 MUL ESI
10004fcd  03d1                 ADD EDX,ECX
10004fcf  720c                 JC 0x10004fdd
10004fd1  3b550c               CMP EDX,dword ptr [EBP + 0xc]
10004fd4  7707                 JA 0x10004fdd
10004fd6  7206                 JC 0x10004fde
10004fd8  3b4508               CMP EAX,dword ptr [EBP + 0x8]
10004fdb  7601                 JBE 0x10004fde
10004fdd  4e                   DEC ESI
10004fde  33d2                 XOR EDX,EDX
10004fe0  96                   XCHG EAX,ESI
10004fe1  5e                   POP ESI
10004fe2  5b                   POP EBX
10004fe3  c9                   LEAVE
10004fe4  c21000               RET 0x10
; undefined 1 bytes at 10004fe7

; ==== FUNCTION FUN_10004fe8 entry=10004fe8 sig=undefined8 __stdcall FUN_10004fe8(uint param_1, uint param_2, uint param_3, uint param_4)
10004fe8  55                   PUSH EBP
10004fe9  8bec                 MOV EBP,ESP
10004feb  53                   PUSH EBX
10004fec  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10004fef  0bc0                 OR EAX,EAX
10004ff1  7515                 JNZ 0x10005008
10004ff3  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10004ff6  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004ff9  33d2                 XOR EDX,EDX
10004ffb  f7f1                 DIV ECX
10004ffd  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005000  f7f1                 DIV ECX
10005002  8bc2                 MOV EAX,EDX
10005004  33d2                 XOR EDX,EDX
10005006  eb45                 JMP 0x1000504d
10005008  8bc8                 MOV ECX,EAX
1000500a  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
1000500d  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10005010  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005013  d1e9                 SHR ECX,0x1
10005015  d1db                 RCR EBX,0x1
10005017  d1ea                 SHR EDX,0x1
10005019  d1d8                 RCR EAX,0x1
1000501b  0bc9                 OR ECX,ECX
1000501d  75f4                 JNZ 0x10005013
1000501f  f7f3                 DIV EBX
10005021  8bc8                 MOV ECX,EAX
10005023  f76514               MUL dword ptr [EBP + 0x14]
10005026  91                   XCHG EAX,ECX
10005027  f76510               MUL dword ptr [EBP + 0x10]
1000502a  03d1                 ADD EDX,ECX
1000502c  720c                 JC 0x1000503a
1000502e  3b550c               CMP EDX,dword ptr [EBP + 0xc]
10005031  7707                 JA 0x1000503a
10005033  720b                 JC 0x10005040
10005035  3b4508               CMP EAX,dword ptr [EBP + 0x8]
10005038  7606                 JBE 0x10005040
1000503a  2b4510               SUB EAX,dword ptr [EBP + 0x10]
1000503d  1b5514               SBB EDX,dword ptr [EBP + 0x14]
10005040  2b4508               SUB EAX,dword ptr [EBP + 0x8]
10005043  1b550c               SBB EDX,dword ptr [EBP + 0xc]
10005046  f7da                 NEG EDX
10005048  f7d8                 NEG EAX
1000504a  83da00               SBB EDX,0x0
1000504d  5b                   POP EBX
1000504e  c9                   LEAVE
1000504f  c21000               RET 0x10

; ==== FUNCTION FUN_10005052 entry=10005052 sig=uint __cdecl FUN_10005052(uint param_1, undefined4 * param_2)
10005052  813df89a0010049b0010 CMP dword ptr [0x10009af8],0x10009b04
1000505c  56                   PUSH ESI
1000505d  7507                 JNZ 0x10005066
1000505f  b8fdffffff           MOV EAX,0xfffffffd
10005064  eb54                 JMP 0x100050ba
10005066  a1f89a0010           MOV EAX,[0x10009af8]
1000506b  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000506f  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10005072  24fc                 AND AL,0xfc
10005074  3bc2                 CMP EAX,EDX
10005076  7607                 JBE 0x1000507f
10005078  b8ffffffff           MOV EAX,0xffffffff
1000507d  eb3b                 JMP 0x100050ba
1000507f  a1089b0010           MOV EAX,[0x10009b08]
10005084  24fc                 AND AL,0xfc
10005086  3bc2                 CMP EAX,EDX
10005088  7707                 JA 0x10005091
1000508a  b8feffffff           MOV EAX,0xfffffffe
1000508f  eb29                 JMP 0x100050ba
10005091  8b35f89a0010         MOV ESI,dword ptr [0x10009af8]
10005097  8b06                 MOV EAX,dword ptr [ESI]
10005099  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000509c  80e1fc               AND CL,0xfc
1000509f  3bca                 CMP ECX,EDX
100050a1  7704                 JA 0x100050a7
100050a3  8bf0                 MOV ESI,EAX
100050a5  ebf0                 JMP 0x10005097
100050a7  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100050ab  8930                 MOV dword ptr [EAX],ESI
100050ad  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100050b0  24fc                 AND AL,0xfc
100050b2  2bc2                 SUB EAX,EDX
100050b4  83f801               CMP EAX,0x1
100050b7  1bc0                 SBB EAX,EAX
100050b9  40                   INC EAX
100050ba  5e                   POP ESI
100050bb  c3                   RET

; ==== FUNCTION FUN_100050bc entry=100050bc sig=undefined __cdecl FUN_100050bc(uint param_1)
100050bc  56                   PUSH ESI
100050bd  e876000000           CALL 0x10005138
100050c2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100050c6  33f6                 XOR ESI,ESI
100050c8  8908                 MOV dword ptr [EAX],ECX
100050ca  b818aa0010           MOV EAX,0x1000aa18
100050cf  3908                 CMP dword ptr [EAX],ECX
100050d1  7422                 JZ 0x100050f5
100050d3  83c008               ADD EAX,0x8
100050d6  46                   INC ESI
100050d7  3d80ab0010           CMP EAX,0x1000ab80
100050dc  72f1                 JC 0x100050cf
100050de  83f913               CMP ECX,0x13
100050e1  7222                 JC 0x10005105
100050e3  83f924               CMP ECX,0x24
100050e6  771d                 JA 0x10005105
100050e8  e842000000           CALL 0x1000512f
100050ed  c7000d000000         MOV dword ptr [EAX],0xd
100050f3  eb38                 JMP 0x1000512d
100050f5  e835000000           CALL 0x1000512f
100050fa  8b0cf51caa0010       MOV ECX,dword ptr [ESI*0x8 + 0x1000aa1c]
10005101  8908                 MOV dword ptr [EAX],ECX
10005103  eb28                 JMP 0x1000512d
10005105  81f9bc000000         CMP ECX,0xbc
1000510b  7215                 JC 0x10005122
1000510d  81f9ca000000         CMP ECX,0xca
10005113  770d                 JA 0x10005122
10005115  e815000000           CALL 0x1000512f
1000511a  c70008000000         MOV dword ptr [EAX],0x8
10005120  eb0b                 JMP 0x1000512d
10005122  e808000000           CALL 0x1000512f
10005127  c70016000000         MOV dword ptr [EAX],0x16
1000512d  5e                   POP ESI
1000512e  c3                   RET

; ==== FUNCTION FUN_1000512f entry=1000512f sig=DWORD * __stdcall FUN_1000512f(void)
1000512f  e889f0ffff           CALL 0x100041bd
10005134  83c008               ADD EAX,0x8
10005137  c3                   RET

; ==== FUNCTION FUN_10005138 entry=10005138 sig=DWORD * __stdcall FUN_10005138(void)
10005138  e880f0ffff           CALL 0x100041bd
1000513d  83c00c               ADD EAX,0xc
10005140  c3                   RET

; ==== FUNCTION FUN_10005141 entry=10005141 sig=undefined4 __cdecl FUN_10005141(uint param_1)
10005141  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005145  56                   PUSH ESI
10005146  3b05d09b0010         CMP EAX,dword ptr [0x10009bd0]
1000514c  7345                 JNC 0x10005193
1000514e  f680d89b001001       TEST byte ptr [EAX + 0x10009bd8],0x1
10005155  743c                 JZ 0x10005193
10005157  8d3485d89c0010       LEA ESI,[EAX*0x4 + 0x10009cd8]
1000515e  833eff               CMP dword ptr [ESI],-0x1
10005161  7430                 JZ 0x10005193
10005163  85c0                 TEST EAX,EAX
10005165  740c                 JZ 0x10005173
10005167  83f801               CMP EAX,0x1
1000516a  740d                 JZ 0x10005179
1000516c  83f802               CMP EAX,0x2
1000516f  740e                 JZ 0x1000517f
10005171  eb16                 JMP 0x10005189
10005173  6a00                 PUSH 0x0
10005175  6af6                 PUSH -0xa
10005177  eb0a                 JMP 0x10005183
10005179  6a00                 PUSH 0x0
1000517b  6af5                 PUSH -0xb
1000517d  eb04                 JMP 0x10005183
1000517f  6a00                 PUSH 0x0
10005181  6af4                 PUSH -0xc
10005183  ff15d4b10010         CALL dword ptr [0x1000b1d4]
10005189  33c0                 XOR EAX,EAX
1000518b  c706ffffffff         MOV dword ptr [ESI],0xffffffff
10005191  eb1b                 JMP 0x100051ae
10005193  e897ffffff           CALL 0x1000512f
10005198  c70009000000         MOV dword ptr [EAX],0x9
1000519e  e895ffffff           CALL 0x10005138
100051a3  c70000000000         MOV dword ptr [EAX],0x0
100051a9  b8ffffffff           MOV EAX,0xffffffff
100051ae  5e                   POP ESI
100051af  c3                   RET

; ==== FUNCTION FUN_100051b0 entry=100051b0 sig=undefined4 __cdecl FUN_100051b0(uint param_1)
100051b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100051b4  3905d09b0010         CMP dword ptr [0x10009bd0],EAX
100051ba  7612                 JBE 0x100051ce
100051bc  f680d89b001001       TEST byte ptr [EAX + 0x10009bd8],0x1
100051c3  7409                 JZ 0x100051ce
100051c5  8b0485d89c0010       MOV EAX,dword ptr [EAX*0x4 + 0x10009cd8]
100051cc  eb1b                 JMP 0x100051e9
100051ce  e85cffffff           CALL 0x1000512f
100051d3  c70009000000         MOV dword ptr [EAX],0x9
100051d9  e85affffff           CALL 0x10005138
100051de  c70000000000         MOV dword ptr [EAX],0x0
100051e4  b8ffffffff           MOV EAX,0xffffffff
100051e9  c3                   RET

; ==== FUNCTION FUN_100051ea entry=100051ea sig=int __cdecl FUN_100051ea(int * param_1)
100051ea  56                   PUSH ESI
100051eb  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100051ef  56                   PUSH ESI
100051f0  e831000000           CALL 0x10005226
100051f5  83c404               ADD ESP,0x4
100051f8  85c0                 TEST EAX,EAX
100051fa  7407                 JZ 0x10005203
100051fc  b8ffffffff           MOV EAX,0xffffffff
10005201  eb21                 JMP 0x10005224
10005203  f6460d40             TEST byte ptr [ESI + 0xd],0x40
10005207  b800000000           MOV EAX,0x0
1000520c  7416                 JZ 0x10005224
1000520e  ff7610               PUSH dword ptr [ESI + 0x10]
10005211  e84d010000           CALL 0x10005363
10005216  83c404               ADD ESP,0x4
10005219  83f801               CMP EAX,0x1
1000521c  b800000000           MOV EAX,0x0
10005221  83d0ff               ADC EAX,-0x1
10005224  5e                   POP ESI
10005225  c3                   RET

; ==== FUNCTION FUN_10005226 entry=10005226 sig=undefined4 __cdecl FUN_10005226(int * param_1)
10005226  53                   PUSH EBX
10005227  56                   PUSH ESI
10005228  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000522c  57                   PUSH EDI
1000522d  33ff                 XOR EDI,EDI
1000522f  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10005232  8bc8                 MOV ECX,EAX
10005234  80e103               AND CL,0x3
10005237  80f902               CMP CL,0x2
1000523a  753a                 JNZ 0x10005276
1000523c  a908010000           TEST EAX,0x108
10005241  7433                 JZ 0x10005276
10005243  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10005246  8b1e                 MOV EBX,dword ptr [ESI]
10005248  2bd8                 SUB EBX,EAX
1000524a  85db                 TEST EBX,EBX
1000524c  7e28                 JLE 0x10005276
1000524e  53                   PUSH EBX
1000524f  50                   PUSH EAX
10005250  ff7610               PUSH dword ptr [ESI + 0x10]
10005253  e8b0f9ffff           CALL 0x10004c08
10005258  83c40c               ADD ESP,0xc
1000525b  3bc3                 CMP EAX,EBX
1000525d  750e                 JNZ 0x1000526d
1000525f  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10005262  a880                 TEST AL,0x80
10005264  7410                 JZ 0x10005276
10005266  24fd                 AND AL,0xfd
10005268  89460c               MOV dword ptr [ESI + 0xc],EAX
1000526b  eb09                 JMP 0x10005276
1000526d  804e0c20             OR byte ptr [ESI + 0xc],0x20
10005271  bfffffffff           MOV EDI,0xffffffff
10005276  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10005279  8906                 MOV dword ptr [ESI],EAX
1000527b  8bc7                 MOV EAX,EDI
1000527d  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10005284  5f                   POP EDI
10005285  5e                   POP ESI
10005286  5b                   POP EBX
10005287  c3                   RET

; ==== FUNCTION FUN_10005288 entry=10005288 sig=undefined __stdcall FUN_10005288(void)
10005288  6a01                 PUSH 0x1
1000528a  e804000000           CALL 0x10005293
1000528f  83c404               ADD ESP,0x4
10005292  c3                   RET

; ==== FUNCTION FUN_10005293 entry=10005293 sig=int __stdcall FUN_10005293(int param_1)
10005293  83ec04               SUB ESP,0x4

; ==== FUNCTION FUN_10005296 entry=10005296 sig=undefined FUN_10005296(void)
10005296  53                   PUSH EBX
10005297  56                   PUSH ESI
10005298  57                   PUSH EDI
10005299  bb70a40010           MOV EBX,0x1000a470
1000529e  55                   PUSH EBP
1000529f  6a02                 PUSH 0x2
100052a1  33ed                 XOR EBP,EBP
100052a3  896c2414             MOV dword ptr [ESP + 0x14],EBP
100052a7  e8b0ddffff           CALL 0x1000305c
100052ac  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100052b0  83c404               ADD ESP,0x4
100052b3  391d70a90010         CMP dword ptr [0x1000a970],EBX
100052b9  726c                 JC 0x10005327
100052bb  f6430c83             TEST byte ptr [EBX + 0xc],0x83
100052bf  745b                 JZ 0x1000531c
100052c1  8bf3                 MOV ESI,EBX
100052c3  81ee70a40010         SUB ESI,0x1000a470
100052c9  c1fe05               SAR ESI,0x5
100052cc  83c61a               ADD ESI,0x1a
100052cf  56                   PUSH ESI
100052d0  e887ddffff           CALL 0x1000305c
100052d5  83c404               ADD ESP,0x4
100052d8  8b430c               MOV EAX,dword ptr [EBX + 0xc]
100052db  a883                 TEST AL,0x83
100052dd  7434                 JZ 0x10005313
100052df  83ff01               CMP EDI,0x1
100052e2  7511                 JNZ 0x100052f5
100052e4  53                   PUSH EBX
100052e5  e800ffffff           CALL 0x100051ea
100052ea  83c404               ADD ESP,0x4
100052ed  83f8ff               CMP EAX,-0x1
100052f0  7421                 JZ 0x10005313
100052f2  45                   INC EBP
100052f3  eb1e                 JMP 0x10005313
100052f5  85ff                 TEST EDI,EDI
100052f7  751a                 JNZ 0x10005313
100052f9  a802                 TEST AL,0x2
100052fb  7416                 JZ 0x10005313
100052fd  53                   PUSH EBX
100052fe  e8e7feffff           CALL 0x100051ea
10005303  83c404               ADD ESP,0x4
10005306  83f8ff               CMP EAX,-0x1
10005309  7508                 JNZ 0x10005313
1000530b  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
10005313  56                   PUSH ESI
10005314  e8abddffff           CALL 0x100030c4
10005319  83c404               ADD ESP,0x4
1000531c  83c320               ADD EBX,0x20
1000531f  391d70a90010         CMP dword ptr [0x1000a970],EBX
10005325  7394                 JNC 0x100052bb
10005327  6a02                 PUSH 0x2
10005329  e896ddffff           CALL 0x100030c4
1000532e  83c404               ADD ESP,0x4
10005331  8bc5                 MOV EAX,EBP
10005333  83ff01               CMP EDI,0x1
10005336  7404                 JZ 0x1000533c
10005338  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000533c  5d                   POP EBP
1000533d  5f                   POP EDI
1000533e  5e                   POP ESI
1000533f  5b                   POP EBX
10005340  83c404               ADD ESP,0x4
10005343  c3                   RET

; ==== FUNCTION FUN_10005344 entry=10005344 sig=undefined FUN_10005344(void)
10005344  e83fffffff           CALL 0x10005288
10005349  803dc49b001000       CMP byte ptr [0x10009bc4],0x0
10005350  7405                 JZ 0x10005357
10005352  e98b000000           JMP 0x100053e2
10005357  c3                   RET

; ==== FUNCTION FUN_10005358 entry=10005358 sig=undefined __stdcall FUN_10005358(void)
10005358  6a02                 PUSH 0x2
1000535a  e837d9ffff           CALL 0x10002c96
1000535f  83c404               ADD ESP,0x4
10005362  c3                   RET

; ==== FUNCTION FUN_10005363 entry=10005363 sig=undefined4 __cdecl FUN_10005363(uint param_1)
10005363  56                   PUSH ESI
10005364  57                   PUSH EDI
10005365  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005369  3935d09b0010         CMP dword ptr [0x10009bd0],ESI
1000536f  7712                 JA 0x10005383
10005371  e8b9fdffff           CALL 0x1000512f
10005376  c70009000000         MOV dword ptr [EAX],0x9
1000537c  b8ffffffff           MOV EAX,0xffffffff
10005381  eb5c                 JMP 0x100053df
10005383  8d7e42               LEA EDI,[ESI + 0x42]
10005386  57                   PUSH EDI
10005387  e8d0dcffff           CALL 0x1000305c
1000538c  83c404               ADD ESP,0x4
1000538f  f686d89b001001       TEST byte ptr [ESI + 0x10009bd8],0x1
10005396  742c                 JZ 0x100053c4
10005398  56                   PUSH ESI
10005399  e812feffff           CALL 0x100051b0
1000539e  83c404               ADD ESP,0x4
100053a1  be00000000           MOV ESI,0x0
100053a6  50                   PUSH EAX
100053a7  ff1510b20010         CALL dword ptr [0x1000b210]
100053ad  85c0                 TEST EAX,EAX
100053af  7508                 JNZ 0x100053b9
100053b1  ff1508b20010         CALL dword ptr [0x1000b208]
100053b7  8bf0                 MOV ESI,EAX
100053b9  85f6                 TEST ESI,ESI
100053bb  7417                 JZ 0x100053d4
100053bd  e876fdffff           CALL 0x10005138
100053c2  8930                 MOV dword ptr [EAX],ESI
100053c4  beffffffff           MOV ESI,0xffffffff
100053c9  e861fdffff           CALL 0x1000512f
100053ce  c70009000000         MOV dword ptr [EAX],0x9
100053d4  57                   PUSH EDI
100053d5  e8eadcffff           CALL 0x100030c4
100053da  83c404               ADD ESP,0x4
100053dd  8bc6                 MOV EAX,ESI
100053df  5f                   POP EDI
100053e0  5e                   POP ESI
100053e1  c3                   RET

; ==== FUNCTION FUN_100053e2 entry=100053e2 sig=undefined FUN_100053e2(void)
100053e2  56                   PUSH ESI
100053e3  57                   PUSH EDI
100053e4  bed0a40010           MOV ESI,0x1000a4d0
100053e9  33ff                 XOR EDI,EDI
100053eb  6a02                 PUSH 0x2
100053ed  e86adcffff           CALL 0x1000305c
100053f2  83c404               ADD ESP,0x4
100053f5  393570a90010         CMP dword ptr [0x1000a970],ESI
100053fb  721b                 JC 0x10005418
100053fd  56                   PUSH ESI
100053fe  e824000000           CALL 0x10005427
10005403  83c404               ADD ESP,0x4
10005406  83f8ff               CMP EAX,-0x1
10005409  a170a90010           MOV EAX,[0x1000a970]
1000540e  7401                 JZ 0x10005411
10005410  47                   INC EDI
10005411  83c620               ADD ESI,0x20
10005414  3bf0                 CMP ESI,EAX
10005416  76e5                 JBE 0x100053fd
10005418  6a02                 PUSH 0x2
1000541a  e8a5dcffff           CALL 0x100030c4
1000541f  83c404               ADD ESP,0x4
10005422  8bc7                 MOV EAX,EDI
10005424  5f                   POP EDI
10005425  5e                   POP ESI
10005426  c3                   RET

; ==== FUNCTION FUN_10005427 entry=10005427 sig=undefined4 __stdcall FUN_10005427(int param_1)
10005427  53                   PUSH EBX

; ==== FUNCTION FUN_10005428 entry=10005428 sig=undefined FUN_10005428(void)
10005428  56                   PUSH ESI
10005429  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000542d  57                   PUSH EDI
1000542e  bfffffffff           MOV EDI,0xffffffff
10005433  f6460c40             TEST byte ptr [ESI + 0xc],0x40
10005437  7409                 JZ 0x10005442
10005439  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10005440  eb2b                 JMP 0x1000546d
10005442  8bde                 MOV EBX,ESI
10005444  81eb70a40010         SUB EBX,0x1000a470
1000544a  c1fb05               SAR EBX,0x5
1000544d  83c31a               ADD EBX,0x1a
10005450  53                   PUSH EBX
10005451  e806dcffff           CALL 0x1000305c
10005456  83c404               ADD ESP,0x4
10005459  56                   PUSH ESI
1000545a  e814000000           CALL 0x10005473
1000545f  83c404               ADD ESP,0x4
10005462  8bf8                 MOV EDI,EAX
10005464  53                   PUSH EBX
10005465  e85adcffff           CALL 0x100030c4
1000546a  83c404               ADD ESP,0x4
1000546d  8bc7                 MOV EAX,EDI
1000546f  5f                   POP EDI
10005470  5e                   POP ESI
10005471  5b                   POP EBX
10005472  c3                   RET

; ==== FUNCTION FUN_10005473 entry=10005473 sig=undefined4 __stdcall FUN_10005473(int * param_1)
10005473  56                   PUSH ESI

; ==== FUNCTION FUN_10005474 entry=10005474 sig=undefined FUN_10005474(void)
10005474  57                   PUSH EDI
10005475  bfffffffff           MOV EDI,0xffffffff
1000547a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000547e  f6460c83             TEST byte ptr [ESI + 0xc],0x83
10005482  743a                 JZ 0x100054be
10005484  56                   PUSH ESI
10005485  e89cfdffff           CALL 0x10005226
1000548a  83c404               ADD ESP,0x4
1000548d  8bf8                 MOV EDI,EAX
1000548f  56                   PUSH ESI
10005490  e8f8000000           CALL 0x1000558d
10005495  83c404               ADD ESP,0x4
10005498  ff7610               PUSH dword ptr [ESI + 0x10]
1000549b  e82a000000           CALL 0x100054ca
100054a0  83c404               ADD ESP,0x4
100054a3  85c0                 TEST EAX,EAX
100054a5  7d07                 JGE 0x100054ae
100054a7  bfffffffff           MOV EDI,0xffffffff
100054ac  eb10                 JMP 0x100054be
100054ae  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
100054b1  85c0                 TEST EAX,EAX
100054b3  7409                 JZ 0x100054be
100054b5  50                   PUSH EAX
100054b6  e8ded2ffff           CALL 0x10002799
100054bb  83c404               ADD ESP,0x4
100054be  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
100054c5  8bc7                 MOV EAX,EDI
100054c7  5f                   POP EDI
100054c8  5e                   POP ESI
100054c9  c3                   RET

; ==== FUNCTION FUN_100054ca entry=100054ca sig=undefined4 __stdcall FUN_100054ca(uint param_1)
100054ca  56                   PUSH ESI

; ==== FUNCTION FUN_100054cb entry=100054cb sig=undefined FUN_100054cb(void)
100054cb  57                   PUSH EDI
100054cc  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100054d0  3b35d09b0010         CMP ESI,dword ptr [0x10009bd0]
100054d6  721d                 JC 0x100054f5
100054d8  e852fcffff           CALL 0x1000512f
100054dd  c70009000000         MOV dword ptr [EAX],0x9
100054e3  e850fcffff           CALL 0x10005138
100054e8  c70000000000         MOV dword ptr [EAX],0x0
100054ee  b8ffffffff           MOV EAX,0xffffffff
100054f3  eb22                 JMP 0x10005517
100054f5  8d7e42               LEA EDI,[ESI + 0x42]
100054f8  57                   PUSH EDI
100054f9  e85edbffff           CALL 0x1000305c
100054fe  83c404               ADD ESP,0x4
10005501  56                   PUSH ESI
10005502  e813000000           CALL 0x1000551a
10005507  83c404               ADD ESP,0x4
1000550a  8bf0                 MOV ESI,EAX
1000550c  57                   PUSH EDI
1000550d  e8b2dbffff           CALL 0x100030c4
10005512  83c404               ADD ESP,0x4
10005515  8bc6                 MOV EAX,ESI
10005517  5f                   POP EDI
10005518  5e                   POP ESI
10005519  c3                   RET

; ==== FUNCTION FUN_1000551a entry=1000551a sig=undefined4 __stdcall FUN_1000551a(uint param_1)
1000551a  56                   PUSH ESI

; ==== FUNCTION FUN_1000551b entry=1000551b sig=undefined FUN_1000551b(void)
1000551b  57                   PUSH EDI
1000551c  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10005520  83ff01               CMP EDI,0x1
10005523  7405                 JZ 0x1000552a
10005525  83ff02               CMP EDI,0x2
10005528  751a                 JNZ 0x10005544
1000552a  6a01                 PUSH 0x1
1000552c  e87ffcffff           CALL 0x100051b0
10005531  83c404               ADD ESP,0x4
10005534  8bf0                 MOV ESI,EAX
10005536  6a02                 PUSH 0x2
10005538  e873fcffff           CALL 0x100051b0
1000553d  83c404               ADD ESP,0x4
10005540  3bf0                 CMP ESI,EAX
10005542  741e                 JZ 0x10005562
10005544  57                   PUSH EDI
10005545  e866fcffff           CALL 0x100051b0
1000554a  83c404               ADD ESP,0x4
1000554d  50                   PUSH EAX
1000554e  ff1514b20010         CALL dword ptr [0x1000b214]
10005554  85c0                 TEST EAX,EAX
10005556  750a                 JNZ 0x10005562
10005558  ff1508b20010         CALL dword ptr [0x1000b208]
1000555e  8bf0                 MOV ESI,EAX
10005560  eb02                 JMP 0x10005564
10005562  33f6                 XOR ESI,ESI
10005564  57                   PUSH EDI
10005565  e8d7fbffff           CALL 0x10005141
1000556a  83c404               ADD ESP,0x4
1000556d  85f6                 TEST ESI,ESI
1000556f  7410                 JZ 0x10005581
10005571  56                   PUSH ESI
10005572  e845fbffff           CALL 0x100050bc
10005577  83c404               ADD ESP,0x4
1000557a  b8ffffffff           MOV EAX,0xffffffff
1000557f  eb09                 JMP 0x1000558a
10005581  c687d89b001000       MOV byte ptr [EDI + 0x10009bd8],0x0
10005588  33c0                 XOR EAX,EAX
1000558a  5f                   POP EDI
1000558b  5e                   POP ESI
1000558c  c3                   RET

; ==== FUNCTION FUN_1000558d entry=1000558d sig=undefined __stdcall FUN_1000558d(undefined4 * param_1)
1000558d  56                   PUSH ESI

; ==== FUNCTION FUN_1000558e entry=1000558e sig=undefined FUN_1000558e(void)
1000558e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005592  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10005595  a883                 TEST AL,0x83
10005597  742a                 JZ 0x100055c3
10005599  a808                 TEST AL,0x8
1000559b  7426                 JZ 0x100055c3
1000559d  ff7608               PUSH dword ptr [ESI + 0x8]
100055a0  e8f4d1ffff           CALL 0x10002799
100055a5  83c404               ADD ESP,0x4
100055a8  c70600000000         MOV dword ptr [ESI],0x0
100055ae  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
100055b5  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
100055bc  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
100055c3  5e                   POP ESI
100055c4  c3                   RET

; ==== FUNCTION FUN_100055c5 entry=100055c5 sig=undefined4 __cdecl FUN_100055c5(LPCSTR param_1, byte param_2)
100055c5  ff742404             PUSH dword ptr [ESP + 0x4]
100055c9  ff150cb20010         CALL dword ptr [0x1000b20c]
100055cf  83f8ff               CMP EAX,-0x1
100055d2  7516                 JNZ 0x100055ea
100055d4  ff1508b20010         CALL dword ptr [0x1000b208]
100055da  50                   PUSH EAX
100055db  e8dcfaffff           CALL 0x100050bc
100055e0  83c404               ADD ESP,0x4
100055e3  b8ffffffff           MOV EAX,0xffffffff
100055e8  eb2a                 JMP 0x10005614
100055ea  a801                 TEST AL,0x1
100055ec  7424                 JZ 0x10005612
100055ee  f644240802           TEST byte ptr [ESP + 0x8],0x2
100055f3  741d                 JZ 0x10005612
100055f5  e835fbffff           CALL 0x1000512f
100055fa  c7000d000000         MOV dword ptr [EAX],0xd
10005600  e833fbffff           CALL 0x10005138
10005605  c70005000000         MOV dword ptr [EAX],0x5
1000560b  b8ffffffff           MOV EAX,0xffffffff
10005610  eb02                 JMP 0x10005614
10005612  33c0                 XOR EAX,EAX
10005614  c3                   RET
; undefined 3 bytes at 10005615

; ==== FUNCTION FUN_10005618 entry=10005618 sig=undefined4 __cdecl FUN_10005618(byte * param_1, char * param_2, int param_3)
10005618  55                   PUSH EBP
10005619  8bec                 MOV EBP,ESP
1000561b  57                   PUSH EDI
1000561c  56                   PUSH ESI
1000561d  53                   PUSH EBX
1000561e  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005621  0bc9                 OR ECX,ECX
10005623  0f84af000000         JZ 0x100056d8
10005629  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000562c  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
1000562f  8d0548a40010         LEA EAX,[0x1000a448]
10005635  83780800             CMP dword ptr [EAX + 0x8],0x0
10005639  7543                 JNZ 0x1000567e
1000563b  b741                 MOV BH,0x41
1000563d  b35a                 MOV BL,0x5a
1000563f  b620                 MOV DH,0x20
10005641  2e8bc0               MOV EAX,EAX
10005644  8a26                 MOV AH,byte ptr [ESI]
10005646  0ae4                 OR AH,AH
10005648  8a07                 MOV AL,byte ptr [EDI]
1000564a  7421                 JZ 0x1000566d
1000564c  0ac0                 OR AL,AL
1000564e  741d                 JZ 0x1000566d
10005650  46                   INC ESI
10005651  47                   INC EDI
10005652  38fc                 CMP AH,BH
10005654  7206                 JC 0x1000565c
10005656  38dc                 CMP AH,BL
10005658  7702                 JA 0x1000565c
1000565a  02e6                 ADD AH,DH
1000565c  38f8                 CMP AL,BH
1000565e  7206                 JC 0x10005666
10005660  38d8                 CMP AL,BL
10005662  7702                 JA 0x10005666
10005664  02c6                 ADD AL,DH
10005666  38c4                 CMP AH,AL
10005668  7509                 JNZ 0x10005673
1000566a  49                   DEC ECX
1000566b  75d7                 JNZ 0x10005644
1000566d  33c9                 XOR ECX,ECX
1000566f  38c4                 CMP AH,AL
10005671  7465                 JZ 0x100056d8
10005673  b9ffffffff           MOV ECX,0xffffffff
10005678  725e                 JC 0x100056d8
1000567a  f7d9                 NEG ECX
1000567c  eb5a                 JMP 0x100056d8
1000567e  8bd9                 MOV EBX,ECX
10005680  6a15                 PUSH 0x15
10005682  e8d5d9ffff           CALL 0x1000305c
10005687  83c404               ADD ESP,0x4
1000568a  8bcb                 MOV ECX,EBX
1000568c  33c0                 XOR EAX,EAX
1000568e  33db                 XOR EBX,EBX
10005690  8a06                 MOV AL,byte ptr [ESI]
10005692  0bc0                 OR EAX,EAX
10005694  8a1f                 MOV BL,byte ptr [EDI]
10005696  7423                 JZ 0x100056bb
10005698  0bdb                 OR EBX,EBX
1000569a  741f                 JZ 0x100056bb
1000569c  46                   INC ESI
1000569d  47                   INC EDI
1000569e  51                   PUSH ECX
1000569f  50                   PUSH EAX
100056a0  53                   PUSH EBX
100056a1  e8dc000000           CALL 0x10005782
100056a6  8bd8                 MOV EBX,EAX
100056a8  83c404               ADD ESP,0x4
100056ab  e8d2000000           CALL 0x10005782
100056b0  83c404               ADD ESP,0x4
100056b3  59                   POP ECX
100056b4  3bc3                 CMP EAX,EBX
100056b6  7509                 JNZ 0x100056c1
100056b8  49                   DEC ECX
100056b9  75d5                 JNZ 0x10005690
100056bb  33c9                 XOR ECX,ECX
100056bd  3bc3                 CMP EAX,EBX
100056bf  7409                 JZ 0x100056ca
100056c1  b901000000           MOV ECX,0x1
100056c6  7202                 JC 0x100056ca
100056c8  f7d9                 NEG ECX
100056ca  8bd9                 MOV EBX,ECX
100056cc  6a15                 PUSH 0x15
100056ce  e8f1d9ffff           CALL 0x100030c4
100056d3  83c404               ADD ESP,0x4
100056d6  8bcb                 MOV ECX,EBX
100056d8  8bc1                 MOV EAX,ECX
100056da  5b                   POP EBX
100056db  5e                   POP ESI
100056dc  5f                   POP EDI
100056dd  c9                   LEAVE
100056de  c3                   RET
; undefined 1 bytes at 100056df

; ==== FUNCTION FUN_100056e0 entry=100056e0 sig=uint __cdecl FUN_100056e0(byte * param_1, byte * param_2)
100056e0  55                   PUSH EBP
100056e1  8bec                 MOV EBP,ESP
100056e3  57                   PUSH EDI
100056e4  56                   PUSH ESI
100056e5  53                   PUSH EBX
100056e6  8b750c               MOV ESI,dword ptr [EBP + 0xc]
100056e9  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
100056ec  8d0548a40010         LEA EAX,[0x1000a448]
100056f2  83780800             CMP dword ptr [EAX + 0x8],0x0
100056f6  753b                 JNZ 0x10005733
100056f8  b0ff                 MOV AL,0xff
100056fa  8bc0                 MOV EAX,EAX
100056fc  0ac0                 OR AL,AL
100056fe  742e                 JZ 0x1000572e
10005700  8a06                 MOV AL,byte ptr [ESI]
10005702  46                   INC ESI
10005703  8a27                 MOV AH,byte ptr [EDI]
10005705  47                   INC EDI
10005706  38c4                 CMP AH,AL
10005708  74f2                 JZ 0x100056fc
1000570a  2c41                 SUB AL,0x41
1000570c  3c1a                 CMP AL,0x1a
1000570e  1ac9                 SBB CL,CL
10005710  80e120               AND CL,0x20
10005713  02c1                 ADD AL,CL
10005715  0441                 ADD AL,0x41
10005717  86e0                 XCHG AL,AH
10005719  2c41                 SUB AL,0x41
1000571b  3c1a                 CMP AL,0x1a
1000571d  1ac9                 SBB CL,CL
1000571f  80e120               AND CL,0x20
10005722  02c1                 ADD AL,CL
10005724  0441                 ADD AL,0x41
10005726  38e0                 CMP AL,AH
10005728  74d2                 JZ 0x100056fc
1000572a  1ac0                 SBB AL,AL
1000572c  1cff                 SBB AL,0xff
1000572e  0fbec0               MOVSX EAX,AL
10005731  eb4a                 JMP 0x1000577d
10005733  6a15                 PUSH 0x15
10005735  e822d9ffff           CALL 0x1000305c
1000573a  83c404               ADD ESP,0x4
1000573d  b8ff000000           MOV EAX,0xff
10005742  33db                 XOR EBX,EBX
10005744  0ac0                 OR AL,AL
10005746  7427                 JZ 0x1000576f
10005748  8a06                 MOV AL,byte ptr [ESI]
1000574a  46                   INC ESI
1000574b  8a1f                 MOV BL,byte ptr [EDI]
1000574d  47                   INC EDI
1000574e  38d8                 CMP AL,BL
10005750  74f2                 JZ 0x10005744
10005752  50                   PUSH EAX
10005753  53                   PUSH EBX
10005754  e829000000           CALL 0x10005782
10005759  8bd8                 MOV EBX,EAX
1000575b  83c404               ADD ESP,0x4
1000575e  e81f000000           CALL 0x10005782
10005763  83c404               ADD ESP,0x4
10005766  38c3                 CMP BL,AL
10005768  74da                 JZ 0x10005744
1000576a  1bc0                 SBB EAX,EAX
1000576c  83d8ff               SBB EAX,-0x1
1000576f  8bd8                 MOV EBX,EAX
10005771  6a15                 PUSH 0x15
10005773  e84cd9ffff           CALL 0x100030c4
10005778  83c404               ADD ESP,0x4
1000577b  8bc3                 MOV EAX,EBX
1000577d  5b                   POP EBX
1000577e  5e                   POP ESI
1000577f  5f                   POP EDI
10005780  c9                   LEAVE
10005781  c3                   RET

; ==== FUNCTION FUN_10005782 entry=10005782 sig=uint __cdecl FUN_10005782(uint param_1)
10005782  55                   PUSH EBP
10005783  8bec                 MOV EBP,ESP
10005785  83ec08               SUB ESP,0x8
10005788  833d50a4001000       CMP dword ptr [0x1000a450],0x0
1000578f  53                   PUSH EBX
10005790  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005793  7514                 JNZ 0x100057a9
10005795  83fb41               CMP EBX,0x41
10005798  7c08                 JL 0x100057a2
1000579a  83fb5a               CMP EBX,0x5a
1000579d  7f03                 JG 0x100057a2
1000579f  83c320               ADD EBX,0x20
100057a2  8bc3                 MOV EAX,EBX
100057a4  e9a0000000           JMP 0x10005849
100057a9  81fb00010000         CMP EBX,0x100
100057af  7d2a                 JGE 0x100057db
100057b1  833dac93001001       CMP dword ptr [0x100093ac],0x1
100057b8  7e0d                 JLE 0x100057c7
100057ba  6a01                 PUSH 0x1
100057bc  53                   PUSH EBX
100057bd  e85bd2ffff           CALL 0x10002a1d
100057c2  83c408               ADD ESP,0x8
100057c5  eb0c                 JMP 0x100057d3
100057c7  a1a0910010           MOV EAX,[0x100091a0]
100057cc  668b0458             MOV AX,word ptr [EAX + EBX*0x2]
100057d0  83e001               AND EAX,0x1
100057d3  85c0                 TEST EAX,EAX
100057d5  7504                 JNZ 0x100057db
100057d7  8bc3                 MOV EAX,EBX
100057d9  eb6e                 JMP 0x10005849
100057db  8ad7                 MOV DL,BH
100057dd  a1a0910010           MOV EAX,[0x100091a0]
100057e2  0fb6ca               MOVZX ECX,DL
100057e5  f644480180           TEST byte ptr [EAX + ECX*0x2 + 0x1],0x80
100057ea  7411                 JZ 0x100057fd
100057ec  b802000000           MOV EAX,0x2
100057f1  8855fc               MOV byte ptr [EBP + -0x4],DL
100057f4  c645fe00             MOV byte ptr [EBP + -0x2],0x0
100057f8  885dfd               MOV byte ptr [EBP + -0x3],BL
100057fb  eb0c                 JMP 0x10005809
100057fd  b801000000           MOV EAX,0x1
10005802  885dfc               MOV byte ptr [EBP + -0x4],BL
10005805  c645fd00             MOV byte ptr [EBP + -0x3],0x0
10005809  6a00                 PUSH 0x0
1000580b  8d4df8               LEA ECX,[EBP + -0x8]
1000580e  6a03                 PUSH 0x3
10005810  8d55fc               LEA EDX,[EBP + -0x4]
10005813  51                   PUSH ECX
10005814  50                   PUSH EAX
10005815  52                   PUSH EDX
10005816  6800010000           PUSH 0x100
1000581b  ff3550a40010         PUSH dword ptr [0x1000a450]
10005821  e854000000           CALL 0x1000587a
10005826  83c41c               ADD ESP,0x1c
10005829  85c0                 TEST EAX,EAX
1000582b  7504                 JNZ 0x10005831
1000582d  8bc3                 MOV EAX,EBX
1000582f  eb18                 JMP 0x10005849
10005831  83f801               CMP EAX,0x1
10005834  7506                 JNZ 0x1000583c
10005836  0fb645f8             MOVZX EAX,byte ptr [EBP + -0x8]
1000583a  eb0d                 JMP 0x10005849
1000583c  0fb645f9             MOVZX EAX,byte ptr [EBP + -0x7]
10005840  0fb64df8             MOVZX ECX,byte ptr [EBP + -0x8]
10005844  c1e008               SHL EAX,0x8
10005847  0bc1                 OR EAX,ECX
10005849  5b                   POP EBX
1000584a  8be5                 MOV ESP,EBP
1000584c  5d                   POP EBP
1000584d  c3                   RET

; ==== FUNCTION FUN_1000584e entry=1000584e sig=int __cdecl FUN_1000584e(char * param_1, int param_2)
1000584e  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005852  56                   PUSH ESI
10005853  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005857  57                   PUSH EDI
10005858  8bf9                 MOV EDI,ECX
1000585a  85c0                 TEST EAX,EAX
1000585c  8d70ff               LEA ESI,[EAX + -0x1]
1000585f  740d                 JZ 0x1000586e
10005861  803f00               CMP byte ptr [EDI],0x0
10005864  740d                 JZ 0x10005873
10005866  47                   INC EDI
10005867  8bd6                 MOV EDX,ESI
10005869  4e                   DEC ESI
1000586a  85d2                 TEST EDX,EDX
1000586c  75f3                 JNZ 0x10005861
1000586e  803f00               CMP byte ptr [EDI],0x0
10005871  7504                 JNZ 0x10005877
10005873  2bf9                 SUB EDI,ECX
10005875  8bc7                 MOV EAX,EDI
10005877  5f                   POP EDI
10005878  5e                   POP ESI
10005879  c3                   RET

; ==== FUNCTION FUN_1000587a entry=1000587a sig=int __cdecl FUN_1000587a(undefined4 param_1, uint param_2, char * param_3, int param_4, LPSTR param_5, int param_6, UINT param_7)
1000587a  83ec0c               SUB ESP,0xc
1000587d  a190ab0010           MOV EAX,[0x1000ab90]
10005882  85c0                 TEST EAX,EAX
10005884  53                   PUSH EBX
10005885  56                   PUSH ESI
10005886  57                   PUSH EDI
10005887  55                   PUSH EBP
10005888  7549                 JNZ 0x100058d3
1000588a  689cab0010           PUSH 0x1000ab9c
1000588f  ff15b4b10010         CALL dword ptr [0x1000b1b4]
10005895  8bf0                 MOV ESI,EAX
10005897  85f6                 TEST ESI,ESI
10005899  0f8492010000         JZ 0x10005a31
1000589f  68acab0010           PUSH 0x1000abac
100058a4  8b3da4b10010         MOV EDI,dword ptr [0x1000b1a4]
100058aa  56                   PUSH ESI
100058ab  ffd7                 CALL EDI
100058ad  a394ab0010           MOV [0x1000ab94],EAX
100058b2  85c0                 TEST EAX,EAX
100058b4  7441                 JZ 0x100058f7
100058b6  6a00                 PUSH 0x0
100058b8  6a00                 PUSH 0x0
100058ba  6a01                 PUSH 0x1
100058bc  68bcab0010           PUSH 0x1000abbc
100058c1  6800010000           PUSH 0x100
100058c6  6a00                 PUSH 0x0
100058c8  ffd0                 CALL EAX
100058ca  85c0                 TEST EAX,EAX
100058cc  7429                 JZ 0x100058f7
100058ce  b802000000           MOV EAX,0x2
100058d3  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
100058d7  a390ab0010           MOV [0x1000ab90],EAX
100058dc  85ed                 TEST EBP,EBP
100058de  7e4f                 JLE 0x1000592f
100058e0  8b742428             MOV ESI,dword ptr [ESP + 0x28]
100058e4  55                   PUSH EBP
100058e5  56                   PUSH ESI
100058e6  e863ffffff           CALL 0x1000584e
100058eb  83c408               ADD ESP,0x8
100058ee  8be8                 MOV EBP,EAX
100058f0  a190ab0010           MOV EAX,[0x1000ab90]
100058f5  eb3c                 JMP 0x10005933
100058f7  68c0ab0010           PUSH 0x1000abc0
100058fc  56                   PUSH ESI
100058fd  ffd7                 CALL EDI
100058ff  a398ab0010           MOV [0x1000ab98],EAX
10005904  85c0                 TEST EAX,EAX
10005906  0f8425010000         JZ 0x10005a31
1000590c  6a00                 PUSH 0x0
1000590e  6a00                 PUSH 0x0
10005910  6a01                 PUSH 0x1
10005912  68d0ab0010           PUSH 0x1000abd0
10005917  6800010000           PUSH 0x100
1000591c  6a00                 PUSH 0x0
1000591e  ffd0                 CALL EAX
10005920  85c0                 TEST EAX,EAX
10005922  0f8409010000         JZ 0x10005a31
10005928  b801000000           MOV EAX,0x1
1000592d  eba4                 JMP 0x100058d3
1000592f  8b742428             MOV ESI,dword ptr [ESP + 0x28]
10005933  a390ab0010           MOV [0x1000ab90],EAX
10005938  83f802               CMP EAX,0x2
1000593b  751e                 JNZ 0x1000595b
1000593d  ff742434             PUSH dword ptr [ESP + 0x34]
10005941  ff742434             PUSH dword ptr [ESP + 0x34]
10005945  55                   PUSH EBP
10005946  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
1000594a  56                   PUSH ESI
1000594b  55                   PUSH EBP
1000594c  ff742434             PUSH dword ptr [ESP + 0x34]
10005950  ff1594ab0010         CALL dword ptr [0x1000ab94]
10005956  e9d8000000           JMP 0x10005a33
1000595b  a390ab0010           MOV [0x1000ab90],EAX
10005960  83f801               CMP EAX,0x1
10005963  0f85ca000000         JNZ 0x10005a33
10005969  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10005971  8b5c2438             MOV EBX,dword ptr [ESP + 0x38]
10005975  85db                 TEST EBX,EBX
10005977  7506                 JNZ 0x1000597f
10005979  8b1d60a40010         MOV EBX,dword ptr [0x1000a460]
1000597f  6a00                 PUSH 0x0
10005981  a164a40010           MOV EAX,[0x1000a464]
10005986  6a00                 PUSH 0x0
10005988  0c01                 OR AL,0x1
1000598a  55                   PUSH EBP
1000598b  56                   PUSH ESI
1000598c  50                   PUSH EAX
1000598d  53                   PUSH EBX
1000598e  ff1504b20010         CALL dword ptr [0x1000b204]
10005994  89442414             MOV dword ptr [ESP + 0x14],EAX
10005998  85c0                 TEST EAX,EAX
1000599a  0f8491000000         JZ 0x10005a31
100059a0  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100059a4  03c0                 ADD EAX,EAX
100059a6  50                   PUSH EAX
100059a7  e885ccffff           CALL 0x10002631
100059ac  83c404               ADD ESP,0x4
100059af  8bf8                 MOV EDI,EAX
100059b1  85ff                 TEST EDI,EDI
100059b3  747c                 JZ 0x10005a31
100059b5  ff742414             PUSH dword ptr [ESP + 0x14]
100059b9  57                   PUSH EDI
100059ba  55                   PUSH EBP
100059bb  56                   PUSH ESI
100059bc  6a01                 PUSH 0x1
100059be  53                   PUSH EBX
100059bf  ff1504b20010         CALL dword ptr [0x1000b204]
100059c5  85c0                 TEST EAX,EAX
100059c7  7453                 JZ 0x10005a1c
100059c9  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
100059cd  6a00                 PUSH 0x0
100059cf  6a00                 PUSH 0x0
100059d1  ff74241c             PUSH dword ptr [ESP + 0x1c]
100059d5  57                   PUSH EDI
100059d6  55                   PUSH EBP
100059d7  ff742434             PUSH dword ptr [ESP + 0x34]
100059db  ff1598ab0010         CALL dword ptr [0x1000ab98]
100059e1  8bf0                 MOV ESI,EAX
100059e3  85f6                 TEST ESI,ESI
100059e5  7435                 JZ 0x10005a1c
100059e7  f7c500040000         TEST EBP,0x400
100059ed  744c                 JZ 0x10005a3b
100059ef  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100059f3  85c0                 TEST EAX,EAX
100059f5  0f84c8000000         JZ 0x10005ac3
100059fb  3bf0                 CMP ESI,EAX
100059fd  7f1d                 JG 0x10005a1c
100059ff  50                   PUSH EAX
10005a00  ff742434             PUSH dword ptr [ESP + 0x34]
10005a04  ff74241c             PUSH dword ptr [ESP + 0x1c]
10005a08  57                   PUSH EDI
10005a09  55                   PUSH EBP
10005a0a  ff742434             PUSH dword ptr [ESP + 0x34]
10005a0e  ff1598ab0010         CALL dword ptr [0x1000ab98]
10005a14  85c0                 TEST EAX,EAX
10005a16  0f85a7000000         JNZ 0x10005ac3
10005a1c  57                   PUSH EDI
10005a1d  e877cdffff           CALL 0x10002799
10005a22  83c404               ADD ESP,0x4
10005a25  ff742410             PUSH dword ptr [ESP + 0x10]
10005a29  e86bcdffff           CALL 0x10002799
10005a2e  83c404               ADD ESP,0x4
10005a31  33c0                 XOR EAX,EAX
10005a33  5d                   POP EBP
10005a34  5f                   POP EDI
10005a35  5e                   POP ESI
10005a36  5b                   POP EBX
10005a37  83c40c               ADD ESP,0xc
10005a3a  c3                   RET
10005a3b  8d047500000000       LEA EAX,[ESI*0x2 + 0x0]
10005a42  89742418             MOV dword ptr [ESP + 0x18],ESI
10005a46  50                   PUSH EAX
10005a47  e8e5cbffff           CALL 0x10002631
10005a4c  89442414             MOV dword ptr [ESP + 0x14],EAX
10005a50  83c404               ADD ESP,0x4
10005a53  85c0                 TEST EAX,EAX
10005a55  74c5                 JZ 0x10005a1c
10005a57  56                   PUSH ESI
10005a58  ff742414             PUSH dword ptr [ESP + 0x14]
10005a5c  ff74241c             PUSH dword ptr [ESP + 0x1c]
10005a60  57                   PUSH EDI
10005a61  55                   PUSH EBP
10005a62  8b2d98ab0010         MOV EBP,dword ptr [0x1000ab98]
10005a68  ff742434             PUSH dword ptr [ESP + 0x34]
10005a6c  ffd5                 CALL EBP
10005a6e  85c0                 TEST EAX,EAX
10005a70  74aa                 JZ 0x10005a1c
10005a72  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10005a76  6a00                 PUSH 0x0
10005a78  6a00                 PUSH 0x0
10005a7a  85c0                 TEST EAX,EAX
10005a7c  7520                 JNZ 0x10005a9e
10005a7e  6a00                 PUSH 0x0
10005a80  8b2da0b10010         MOV EBP,dword ptr [0x1000b1a0]
10005a86  6a00                 PUSH 0x0
10005a88  56                   PUSH ESI
10005a89  ff742424             PUSH dword ptr [ESP + 0x24]
10005a8d  6820020000           PUSH 0x220
10005a92  53                   PUSH EBX
10005a93  ffd5                 CALL EBP
10005a95  8bf0                 MOV ESI,EAX
10005a97  85f6                 TEST ESI,ESI
10005a99  e978ffffff           JMP 0x10005a16
10005a9e  50                   PUSH EAX
10005a9f  8b2da0b10010         MOV EBP,dword ptr [0x1000b1a0]
10005aa5  ff74243c             PUSH dword ptr [ESP + 0x3c]
10005aa9  ff742428             PUSH dword ptr [ESP + 0x28]
10005aad  ff742424             PUSH dword ptr [ESP + 0x24]
10005ab1  6820020000           PUSH 0x220
10005ab6  53                   PUSH EBX
10005ab7  ffd5                 CALL EBP
10005ab9  8bf0                 MOV ESI,EAX
10005abb  85f6                 TEST ESI,ESI
10005abd  0f8459ffffff         JZ 0x10005a1c
10005ac3  57                   PUSH EDI
10005ac4  e8d0ccffff           CALL 0x10002799
10005ac9  83c404               ADD ESP,0x4
10005acc  ff742410             PUSH dword ptr [ESP + 0x10]
10005ad0  e8c4ccffff           CALL 0x10002799
10005ad5  83c404               ADD ESP,0x4
10005ad8  8bc6                 MOV EAX,ESI
10005ada  e954ffffff           JMP 0x10005a33
; undefined 289 bytes at 10005adf
10006000  undefined4 ??
10006004  undefined4 ??
; undefined 12 bytes at 10006008
10006014  undefined4 ??
10006018  undefined4 ??
1000601c  undefined4 ??
; undefined 8 bytes at 10006020
10006028  undefined4 ??
; undefined 4468 bytes at 1000602c
100071a0  undefined4 ??
100071a4  undefined4 ??
100071a8  undefined4 ??
100071ac  undefined4 ??
100071b0  undefined4 ??
100071b4  undefined4 ??
100071b8  undefined4 ??
100071bc  undefined4 ??
100071c0  undefined4 ??
100071c4  undefined4 ??
; undefined 744 bytes at 100071c8
100074b0  undefined4 ??
100074b4  undefined4 ??
; undefined 96 bytes at 10008000
10008060  ds "Internet Wizard  Version 1.00 Copyright (C) 1995 Blue Sky Software Corp."
; undefined 340 bytes at 100080ac
10009000  undefined4 00000000h
; undefined 4 bytes at 10009004
10009008  undefined4 00000002h
1000900c  undefined4 000003E9h
; undefined 24 bytes at 10009010
10009028  ds "Process32Next"
10009038  ds "Process32First"
; undefined 1 bytes at 10009047
10009048  ds "CreateToolhelp32Snapshot"
; undefined 3 bytes at 10009061
10009064  ds "KERNEL32.DLL"
; undefined 3 bytes at 10009071
10009074  ds "Netscape"
; undefined 3 bytes at 1000907d
10009080  undefined4 6578652Eh
; undefined 4 bytes at 10009084
10009088  ds "unknown"
10009090  ds "id process"
; undefined 1 bytes at 1000909b
1000909c  ds "process"
100090a4  ds "Counters"
; undefined 3 bytes at 100090ad
100090b0  ds "%s\\%03x"
100090b8  ds "software\\microsoft\\windows nt\\currentversion\\perflib"
; undefined 3 bytes at 100090ed
100090f0  ds "%s %s"
; undefined 2 bytes at 100090f6
100090f8  undefined4 00000002h
100090fc  undefined4 00000001h
10009100  undefined4 00000000h
10009104  undefined4 00000001h
; undefined 28 bytes at 10009108
10009124  ds "Browser"
1000912c  ds "\\LocalServer32"
; undefined 1 bytes at 1000913b
1000913c  ds "CLSID\\"
; undefined 1 bytes at 10009143
10009144  ds "\\CLSID"
; undefined 1 bytes at 1000914b
1000914c  ds "Programs (*.exe)"
; undefined 11 bytes at 1000915d
10009168  ds "Application Global Data"
; undefined 8 bytes at 10009180
10009188  undefined4 0000000Fh
1000918c  undefined4 00000015h
; undefined 4 bytes at 10009190
10009194  ds "|SYSTEM"
1000919c  undefined4 00000000h
100091a0  addr 100091aa
100091a4  addr 100091aa
; undefined 516 bytes at 100091a8
100093ac  undefined4 00000001h
; undefined 12 bytes at 100093b0
100093bc  undefined4 00000000h
100093c0  undefined4 00000000h
; undefined 4 bytes at 100093c4
100093c8  addr 1000405a
; undefined 4 bytes at 100093cc
100093d0  undefined4 00000000h
100093d4  undefined1 00h
; undefined 255 bytes at 100093d5
100094d4  undefined4 00000000h
; undefined 8 bytes at 100094d8
100094e0  undefined4 00000000h
100094e4  undefined4 00000000h
100094e8  undefined4 00000000h
100094ec  undefined4 00000000h
100094f0  undefined1 01h
100094f1  undefined1 02h
; undefined 6 bytes at 100094f2
100094f8  undefined4 000003A4h
; undefined 44 bytes at 100094fc
10009528  undefined4 000003A8h
; undefined 188 bytes at 1000952c
100095e8  undefined4 00000000h
; undefined 4 bytes at 100095ec
100095f0  undefined4 00000000h
100095f4  undefined4 00000000h
; undefined 28 bytes at 100095f8
10009614  addr 10006048
; undefined 12 bytes at 10009618
10009624  addr 10006060
; undefined 12 bytes at 10009628
10009634  addr 10006078
; undefined 1216 bytes at 10009638
10009af8  addr 10009b04
10009afc  addr 10009b04
10009b00  undefined4 00000000h
10009b04  undefined4 00000000h
10009b08  undefined4 00000000h
10009b0c  undefined4 FFFFFFFFh
10009b10  undefined4 00010000h
10009b14  undefined4 00100000h
10009b18  undefined4 01000000h
; undefined 12 bytes at 10009b1c
10009b28  undefined4 00000000h
10009b2c  undefined4 00000000h
10009b30  undefined4 00000000h
10009b34  ds "kernel32.dll"
; undefined 3 bytes at 10009b41
10009b44  ds "GetStringTypeA"
; undefined 5 bytes at 10009b53
10009b58  ds "GetStringTypeW"
; undefined 5 bytes at 10009b67
10009b6c  undefined1 28h
10009b6d  ds "null)"
; undefined 1 bytes at 10009b73
10009b74  addr 10009b6c
10009b78  undefined2 0028h
10009b7a  unicode u"null)"
; undefined 2 bytes at 10009b86
10009b88  addr 10009b78
; undefined 12 bytes at 10009b8c
10009b98  undefined4 00000000h
; undefined 40 bytes at 10009b9c
10009bc4  undefined1 00h
; undefined 3 bytes at 10009bc5
10009bc8  undefined4 00000000h
10009bcc  undefined4 FFFFFFFFh
10009bd0  undefined4 00000100h
; undefined 4 bytes at 10009bd4
10009bd8  undefined4 00000000h
10009bdc  undefined1 00h
; undefined 251 bytes at 10009bdd
10009cd8  undefined4 FFFFFFFFh
10009cdc  undefined4 FFFFFFFFh
10009ce0  undefined4 FFFFFFFFh
; undefined 1268 bytes at 10009ce4
1000a1d8  ds "R6002\r\n- floating point not loaded\r\n"
1000a200  ds "R6008\r\n- not enough space for arguments\r\n"
; undefined 2 bytes at 1000a22a
1000a22c  ds "R6009\r\n- not enough space for environment\r\n"
1000a258  ds "\r\nabnormal program termination\r\n"
1000a27c  ds "R6016\r\n- not enough space for thread data\r\n"
1000a2a8  ds "R6017\r\n- unexpected multithread lock error\r\n"
1000a2d8  ds "R6018\r\n- unexpected heap error\r\n"
1000a2fc  ds "R6019\r\n- unable to open console device\r\n"
1000a328  ds "R6024\r\n- not enough space for _onexit/atexit table"
1000a35c  ds "R6025\r\n- pure virtual function call\r\n"
1000a384  ds "DOMAIN error\r\n"
1000a394  ds "SING error\r\n"
1000a3a4  ds "TLOSS error\r\n"
; undefined 4 bytes at 1000a3b4
1000a3b8  ds "runtime error "
1000a3c8  undefined4 00000002h
; undefined 4 bytes at 1000a3cc
1000a3d0  undefined4 00000008h
1000a3d4  addr 1000a200
1000a3d8  undefined4 00000009h
1000a3dc  addr 1000a22c
; undefined 96 bytes at 1000a3e0
1000a440  undefined4 00000000h
; undefined 12 bytes at 1000a444
1000a450  undefined4 00000000h
; undefined 12 bytes at 1000a454
1000a460  undefined4 00000000h
1000a464  undefined4 00000000h
; undefined 8 bytes at 1000a468
1000a470  addr 100061a0
; undefined 8 bytes at 1000a474
1000a47c  undefined4 00000101h
; undefined 1264 bytes at 1000a480
1000a970  addr 1000a950
; undefined 4 bytes at 1000a974
1000a978  addr 10005358
1000a97c  addr 10005358
1000a980  addr 10005358
1000a984  addr 10005358
1000a988  addr 10005358
1000a98c  addr 10005358
; undefined 136 bytes at 1000a990
1000aa18  undefined4 00000001h
; undefined 4 bytes at 1000aa1c
1000aa20  undefined4 00000002h
1000aa24  undefined4 00000002h
; undefined 360 bytes at 1000aa28
1000ab90  undefined4 00000000h
1000ab94  undefined4 00000000h
1000ab98  undefined4 00000000h
1000ab9c  ds "kernel32.dll"
; undefined 3 bytes at 1000aba9
1000abac  ds "LCMapStringA"
; undefined 7 bytes at 1000abb9
1000abc0  ds "LCMapStringW"
; undefined 51 bytes at 1000abcd
1000b000  ddw B07Ch
1000b004  ddw 0h
1000b008  ddw 0h
1000b00c  ddw B35Ch
1000b010  ddw B1A0h
1000b014  ddw B120h
1000b018  ddw 0h
1000b01c  ddw 0h
1000b020  ddw B4DEh
1000b024  ddw B244h
1000b028  ddw B180h
1000b02c  ddw 0h
1000b030  ddw 0h
1000b034  ddw B4FEh
1000b038  ddw B2A4h
1000b03c  ddw B064h
1000b040  ddw 0h
1000b044  ddw 0h
1000b048  ddw B562h
1000b04c  ddw B188h
; undefined 20 bytes at 1000b050
1000b064  ddw B50Ch
1000b068  ddw B520h
1000b06c  ddw B530h
1000b070  ddw B53Eh
1000b074  ddw B550h
; undefined 4 bytes at 1000b078
1000b07c  ddw B314h
1000b080  ddw B2E2h
1000b084  ddw B2D6h
1000b088  ddw B348h
1000b08c  ddw B308h
1000b090  ddw B2F4h
1000b094  ddw B2CAh
1000b098  ddw B33Ch
1000b09c  ddw B32Ah
1000b0a0  ddw B2ACh
1000b0a4  ddw B59Ah
1000b0a8  ddw B5A8h
1000b0ac  ddw B588h
1000b0b0  ddw B72Ch
1000b0b4  ddw B71Ah
1000b0b8  ddw B70Eh
1000b0bc  ddw B6FCh
1000b0c0  ddw B6EEh
1000b0c4  ddw B6DEh
1000b0c8  ddw B6C8h
1000b0cc  ddw B6BAh
1000b0d0  ddw B6B0h
1000b0d4  ddw B6A4h
1000b0d8  ddw B696h
1000b0dc  ddw B680h
1000b0e0  ddw B66Ah
1000b0e4  ddw B65Ah
1000b0e8  ddw B750h
1000b0ec  ddw B73Ch
1000b0f0  ddw B2BCh
1000b0f4  ddw B64Ah
1000b0f8  ddw B62Eh
1000b0fc  ddw B616h
1000b100  ddw B570h
1000b104  ddw B63Ch
1000b108  ddw B5FEh
1000b10c  ddw B5CAh
1000b110  ddw B5B2h
1000b114  ddw B5BEh
1000b118  ddw B5E6h
; undefined 4 bytes at 1000b11c
1000b120  ddw B36Ah
1000b124  ddw B37Eh
1000b128  ddw B38Ah
1000b12c  ddw B398h
1000b130  ddw B3A6h
1000b134  ddw B3E2h
1000b138  ddw B4D0h
1000b13c  ddw B4C0h
1000b140  ddw B4B2h
1000b144  ddw B49Eh
1000b148  ddw B490h
1000b14c  ddw B484h
1000b150  ddw B472h
1000b154  ddw B460h
1000b158  ddw B450h
1000b15c  ddw B440h
1000b160  ddw B430h
1000b164  ddw B424h
1000b168  ddw B418h
1000b16c  ddw B406h
1000b170  ddw B3F4h
1000b174  ddw B3B4h
1000b178  ddw B3D0h
; undefined 4 bytes at 1000b17c
1000b180  ddw B4EAh
; undefined 4 bytes at 1000b184
1000b188  addr 0000b50c
1000b18c  addr 0000b520
1000b190  addr 0000b530
1000b194  addr 0000b53e
1000b198  addr 0000b550
; undefined 4 bytes at 1000b19c
1000b1a0  addr 0000b314
1000b1a4  addr 0000b2e2
1000b1a8  addr 0000b2d6
1000b1ac  addr 0000b348
1000b1b0  addr 0000b308
1000b1b4  addr 0000b2f4
1000b1b8  addr 0000b2ca
1000b1bc  addr 0000b33c
1000b1c0  addr 0000b32a
1000b1c4  addr 0000b2ac
1000b1c8  addr 0000b59a
1000b1cc  addr 0000b5a8
1000b1d0  addr 0000b588
1000b1d4  addr 0000b72c
1000b1d8  addr 0000b71a
1000b1dc  addr 0000b70e
1000b1e0  addr 0000b6fc
1000b1e4  addr 0000b6ee
1000b1e8  addr 0000b6de
1000b1ec  addr 0000b6c8
1000b1f0  addr 0000b6ba
1000b1f4  addr 0000b6b0
1000b1f8  addr 0000b6a4
1000b1fc  addr 0000b696
1000b200  addr 0000b680
1000b204  addr 0000b66a
1000b208  addr 0000b65a
1000b20c  addr 0000b750
1000b210  addr 0000b73c
1000b214  addr 0000b2bc
1000b218  addr 0000b64a
1000b21c  addr 0000b62e
1000b220  addr 0000b616
1000b224  addr 0000b570
1000b228  addr 0000b63c
1000b22c  addr 0000b5fe
1000b230  addr 0000b5ca
1000b234  addr 0000b5b2
1000b238  addr 0000b5be
1000b23c  addr 0000b5e6
; undefined 4 bytes at 1000b240
1000b244  addr 0000b36a
1000b248  addr 0000b37e
1000b24c  addr 0000b38a
1000b250  addr 0000b398
1000b254  addr 0000b3a6
1000b258  addr 0000b3e2
1000b25c  addr 0000b4d0
1000b260  addr 0000b4c0
1000b264  addr 0000b4b2
1000b268  addr 0000b49e
1000b26c  addr 0000b490
1000b270  addr 0000b484
1000b274  addr 0000b472
1000b278  addr 0000b460
1000b27c  addr 0000b450
1000b280  addr 0000b440
1000b284  addr 0000b430
1000b288  addr 0000b424
1000b28c  addr 0000b418
1000b290  addr 0000b406
1000b294  addr 0000b3f4
1000b298  addr 0000b3b4
1000b29c  addr 0000b3d0
; undefined 4 bytes at 1000b2a0
1000b2a4  addr 0000b4ea
; undefined 4 bytes at 1000b2a8
1000b2ac  dw 138h
1000b2ae  ds "GetVersionExA"
1000b2bc  dw 16h
1000b2be  ds "CloseHandle"
1000b2ca  dw 266h
1000b2cc  ds "lstrcatA"
; undefined 1 bytes at 1000b2d5
1000b2d6  dw 26Ch
1000b2d8  ds "lstrcmpiA"
1000b2e2  dw 103h
1000b2e4  ds "GetProcAddress"
; undefined 1 bytes at 1000b2f3
1000b2f4  dw EBh
1000b2f6  ds "GetModuleHandleA"
; undefined 1 bytes at 1000b307
1000b308  dw 275h
1000b30a  ds "lstrlenA"
; undefined 1 bytes at 1000b313
1000b314  dw 242h
1000b316  ds "WideCharToMultiByte"
1000b32a  dw 37h
1000b32c  ds "CreateProcessA"
; undefined 1 bytes at 1000b33b
1000b33c  dw 26Fh
1000b33e  ds "lstrcpyA"
; undefined 1 bytes at 1000b347
1000b348  dw 10Fh
1000b34a  ds "GetProfileStringA"
1000b35c  ds "KERNEL32.dll"
; undefined 1 bytes at 1000b369
1000b36a  dw B1h
1000b36c  ds "EnumChildWindows"
; undefined 1 bytes at 1000b37d
1000b37e  dw 159h
1000b380  ds "IsIconic"
; undefined 1 bytes at 1000b389
1000b38a  dw 216h
1000b38c  ds "ShowWindow"
; undefined 1 bytes at 1000b397
1000b398  dw C1h
1000b39a  ds "EnumWindows"
1000b3a6  dw 177h
1000b3a8  ds "LoadStringA"
1000b3b4  dw 139h
1000b3b6  ds "GetWindowThreadProcessId"
; undefined 1 bytes at 1000b3cf
1000b3d0  dw 15Fh
1000b3d2  ds "IsWindowVisible"
1000b3e2  dw 15Dh
1000b3e4  ds "IsWindowEnabled"
1000b3f4  dw 130h
1000b3f6  ds "GetWindowLongA"
; undefined 1 bytes at 1000b405
1000b406  dw 135h
1000b408  ds "GetWindowTextA"
; undefined 1 bytes at 1000b417
1000b418  dw 115h
1000b41a  ds "GetParent"
1000b424  dw 249h
1000b426  ds "wsprintfA"
1000b430  dw 1A3h
1000b432  ds "PostMessageA"
; undefined 1 bytes at 1000b43f
1000b440  dw 1C6h
1000b442  ds "SendMessageA"
; undefined 1 bytes at 1000b44f
1000b450  dw 207h
1000b452  ds "SetWindowPos"
; undefined 1 bytes at 1000b45f
1000b460  dw 8Ah
1000b462  ds "DialogBoxParamA"
1000b472  dw 1DEh
1000b474  ds "SetDlgItemTextA"
1000b484  dw ADh
1000b486  ds "EndDialog"
1000b490  dw 190h
1000b492  ds "MoveWindow"
; undefined 1 bytes at 1000b49d
1000b49e  dw 123h
1000b4a0  ds "GetSystemMetrics"
; undefined 1 bytes at 1000b4b1
1000b4b2  dw 197h
1000b4b4  ds "OffsetRect"
; undefined 1 bytes at 1000b4bf
1000b4c0  dw 133h
1000b4c2  ds "GetWindowRect"
1000b4d0  dw 188h
1000b4d2  ds "MessageBoxA"
1000b4de  ds "USER32.dll"
; undefined 1 bytes at 1000b4e9
1000b4ea  dw 9h
1000b4ec  ds "GetOpenFileNameA"
; undefined 1 bytes at 1000b4fd
1000b4fe  ds "comdlg32.dll"
; undefined 1 bytes at 1000b50b
1000b50c  dw E1h
1000b50e  ds "RegQueryValueExA"
; undefined 1 bytes at 1000b51f
1000b520  dw D9h
1000b522  ds "RegOpenKeyExA"
1000b530  dw C2h
1000b532  ds "RegCloseKey"
1000b53e  dw ECh
1000b540  ds "RegSetValueExA"
; undefined 1 bytes at 1000b54f
1000b550  dw C6h
1000b552  ds "RegCreateKeyExA"
1000b562  ds "ADVAPI32.dll"
; undefined 1 bytes at 1000b56f
1000b570  dw D0h
1000b572  ds "GetEnvironmentStrings"
1000b588  dw 9Fh
1000b58a  ds "GetCommandLineA"
1000b59a  dw 137h
1000b59c  ds "GetVersion"
; undefined 1 bytes at 1000b5a7
1000b5a8  dw 92h
1000b5aa  ds "GetACP"
; undefined 1 bytes at 1000b5b1
1000b5b2  dw F6h
1000b5b4  ds "GetOEMCP"
; undefined 1 bytes at 1000b5bd
1000b5be  dw 98h
1000b5c0  ds "GetCPInfo"
1000b5ca  dw 164h
1000b5cc  ds "InitializeCriticalSection"
1000b5e6  dw 44h
1000b5e8  ds "DeleteCriticalSection"
1000b5fe  dw 4Fh
1000b600  ds "EnterCriticalSection"
; undefined 1 bytes at 1000b615
1000b616  dw 177h
1000b618  ds "LeaveCriticalSection"
; undefined 1 bytes at 1000b62d
1000b62e  dw 62h
1000b630  ds "ExitProcess"
1000b63c  dw 233h
1000b63e  ds "VirtualFree"
1000b64a  dw 231h
1000b64c  ds "VirtualAlloc"
; undefined 1 bytes at 1000b659
1000b65a  dw E1h
1000b65c  ds "GetLastError"
; undefined 1 bytes at 1000b669
1000b66a  dw 193h
1000b66c  ds "MultiByteToWideChar"
1000b680  dw C7h
1000b682  ds "GetCurrentThreadId"
; undefined 1 bytes at 1000b695
1000b696  dw 222h
1000b698  ds "TlsSetValue"
1000b6a4  dw 21Fh
1000b6a6  ds "TlsAlloc"
; undefined 1 bytes at 1000b6af
1000b6b0  dw 220h
1000b6b2  ds "TlsFree"
1000b6ba  dw 221h
1000b6bc  ds "TlsGetValue"
1000b6c8  dw E9h
1000b6ca  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000b6dd
1000b6de  dw 116h
1000b6e0  ds "GetStdHandle"
; undefined 1 bytes at 1000b6ed
1000b6ee  dw DCh
1000b6f0  ds "GetFileType"
1000b6fc  dw 114h
1000b6fe  ds "GetStartupInfoA"
1000b70e  dw 24Fh
1000b710  ds "WriteFile"
1000b71a  dw 1F8h
1000b71c  ds "SetFilePointer"
; undefined 1 bytes at 1000b72b
1000b72c  dw 206h
1000b72e  ds "SetStdHandle"
; undefined 1 bytes at 1000b73b
1000b73c  dw 83h
1000b73e  ds "FlushFileBuffers"
; undefined 1 bytes at 1000b74f
1000b750  dw D7h
1000b752  ds "GetFileAttributesA"
; undefined 155 bytes at 1000b765
1000c000  IMAGE_DIRECTORY_ENTRY_EXPORT 
1000c028  ibo32 10001bc0
1000c02c  ibo32 10001fc0
1000c030  ibo32 10001050
1000c034  ibo32 10002220
1000c038  ibo32 100022f0
1000c03c  ibo32 10002240
1000c040  ibo32 10002380
1000c044  ibo32 10001a90
1000c048  ibo32 10002160
1000c04c  ibo32 1000c08f
1000c050  ibo32 1000c0a5
1000c054  ibo32 1000c0b9
1000c058  ibo32 1000c0cb
1000c05c  ibo32 1000c0dd
1000c060  ibo32 1000c0e2
1000c064  ibo32 1000c0eb
1000c068  ibo32 1000c0f7
1000c06c  ibo32 1000c105
1000c070  dw 0h
1000c072  dw 1h
1000c074  dw 2h
1000c076  dw 3h
1000c078  dw 4h
1000c07a  dw 5h
1000c07c  dw 6h
1000c07e  dw 7h
1000c080  dw 8h
1000c082  ds "inetwh32.dll"
1000c08f  ds "BrowserNameFromSystem"
1000c0a5  ds "BrowserNameFromUser"
1000c0b9  ds "FindActiveBrowser"
1000c0cb  ds "INETWH_Initialize"
1000c0dd  ds "Inet"
1000c0e2  ds "Internet"
1000c0eb  ds "LDLLHandler"
1000c0f7  ds "LaunchBrowser"
1000c105  ds "StoreBrowserName"
; undefined 234 bytes at 1000c116
1000d000  IMAGE_BASE_RELOCATION 
1000d008  dw 301Dh
1000d00a  dw 302Bh
1000d00c  dw 3038h
1000d00e  dw 3075h
1000d010  dw 308Fh
1000d012  dw 30C2h
1000d014  dw 30E2h
1000d016  dw 30EAh
1000d018  dw 3126h
1000d01a  dw 3132h
1000d01c  dw 3167h
1000d01e  dw 3192h
1000d020  dw 3198h
1000d022  dw 319Eh
1000d024  dw 31BEh
1000d026  dw 31CBh
1000d028  dw 31DEh
1000d02a  dw 3207h
1000d02c  dw 320Eh
1000d02e  dw 3217h
1000d030  dw 322Dh
1000d032  dw 3233h
1000d034  dw 323Ah
1000d036  dw 3241h
1000d038  dw 324Ah
1000d03a  dw 3254h
1000d03c  dw 32AEh
1000d03e  dw 32C2h
1000d040  dw 3317h
1000d042  dw 334Eh
1000d044  dw 3378h
1000d046  dw 33D1h
1000d048  dw 33D7h
1000d04a  dw 33FBh
1000d04c  dw 3406h
1000d04e  dw 341Eh
1000d050  dw 3440h
1000d052  dw 3447h
1000d054  dw 3479h
1000d056  dw 3484h
1000d058  dw 3495h
1000d05a  dw 34C8h
1000d05c  dw 34DCh
1000d05e  dw 34EFh
1000d060  dw 3508h
1000d062  dw 3538h
1000d064  dw 3583h
1000d066  dw 358Eh
1000d068  dw 3599h
1000d06a  dw 35AEh
1000d06c  dw 35BFh
1000d06e  dw 35F9h
1000d070  dw 3604h
1000d072  dw 3615h
1000d074  dw 365Fh
1000d076  dw 3664h
1000d078  dw 368Bh
1000d07a  dw 36A8h
1000d07c  dw 36AFh
1000d07e  dw 36FAh
1000d080  dw 3701h
1000d082  dw 3726h
1000d084  dw 3741h
1000d086  dw 3756h
1000d088  dw 3771h
1000d08a  dw 378Ch
1000d08c  dw 37C8h
1000d08e  dw 37E3h
1000d090  dw 37FEh
1000d092  dw 3899h
1000d094  dw 3988h
1000d096  dw 3991h
1000d098  dw 39F1h
1000d09a  dw 3A6Dh
1000d09c  dw 3AB6h
1000d09e  dw 3ABDh
1000d0a0  dw 3AF2h
1000d0a2  dw 3B3Ah
1000d0a4  dw 3B61h
1000d0a6  dw 3B68h
1000d0a8  dw 3B75h
1000d0aa  dw 3B85h
1000d0ac  dw 3B90h
1000d0ae  dw 3BDFh
1000d0b0  dw 3BEBh
1000d0b2  dw 3C0Dh
1000d0b4  dw 3C4Ah
1000d0b6  dw 3C51h
1000d0b8  dw 3C64h
1000d0ba  dw 3C82h
1000d0bc  dw 3C93h
1000d0be  dw 3CCAh
1000d0c0  dw 3CDEh
1000d0c2  dw 3CE3h
1000d0c4  dw 3CE8h
1000d0c6  dw 3CEEh
1000d0c8  dw 3D3Ah
1000d0ca  dw 3D47h
1000d0cc  dw 3D58h
1000d0ce  dw 3D7Ch
1000d0d0  dw 3D91h
1000d0d2  dw 3DD6h
1000d0d4  dw 3DE0h
1000d0d6  dw 3DF6h
1000d0d8  dw 3E08h
1000d0da  dw 3E48h
1000d0dc  dw 3E7Dh
1000d0de  dw 3E84h
1000d0e0  dw 3E9Bh
1000d0e2  dw 3EA7h
1000d0e4  dw 3EB9h
1000d0e6  dw 3EE9h
1000d0e8  dw 3F10h
1000d0ea  dw 3F1Eh
1000d0ec  dw 3F39h
1000d0ee  dw 3FC8h
1000d0f0  dw 3FD4h
1000d0f2  dw 3FDAh
1000d0f4  dw 3FE1h
1000d0f6  dw 0h
1000d0f8  IMAGE_BASE_RELOCATION 
1000d100  dw 302Dh
1000d102  dw 3046h
1000d104  dw 3058h
1000d106  dw 3083h
1000d108  dw 30C1h
1000d10a  dw 30D8h
1000d10c  dw 30E7h
1000d10e  dw 3100h
1000d110  dw 3118h
1000d112  dw 313Bh
1000d114  dw 3148h
1000d116  dw 3168h
1000d118  dw 317Ch
1000d11a  dw 3198h
1000d11c  dw 31A6h
1000d11e  dw 31CEh
1000d120  dw 31DDh
1000d122  dw 31E4h
1000d124  dw 3294h
1000d126  dw 330Ah
1000d128  dw 3315h
1000d12a  dw 3320h
1000d12c  dw 3327h
1000d12e  dw 3339h
1000d130  dw 3343h
1000d132  dw 3355h
1000d134  dw 33C8h
1000d136  dw 33D1h
1000d138  dw 33D9h
1000d13a  dw 33E2h
1000d13c  dw 33EAh
1000d13e  dw 33F3h
1000d140  dw 33FBh
1000d142  dw 3404h
1000d144  dw 340Ch
1000d146  dw 3415h
1000d148  dw 341Dh
1000d14a  dw 3426h
1000d14c  dw 342Eh
1000d14e  dw 3437h
1000d150  dw 343Fh
1000d152  dw 344Dh
1000d154  dw 346Ch
1000d156  dw 347Dh
1000d158  dw 349Ch
1000d15a  dw 34C3h
1000d15c  dw 34D2h
1000d15e  dw 352Bh
1000d160  dw 3632h
1000d162  dw 366Fh
1000d164  dw 3714h
1000d166  dw 37E5h
1000d168  dw 37EDh
1000d16a  dw 3807h
1000d16c  dw 3811h
1000d16e  dw 381Ch
1000d170  dw 3947h
1000d172  dw 394Fh
1000d174  dw 3966h
1000d176  dw 396Eh
1000d178  dw 3997h
1000d17a  dw 39AFh
1000d17c  dw 39DCh
1000d17e  dw 39F1h
1000d180  dw 3A33h
1000d182  dw 3A41h
1000d184  dw 3B05h
1000d186  dw 3B0Bh
1000d188  dw 3B24h
1000d18a  dw 3B2Ah
1000d18c  dw 3B2Fh
1000d18e  dw 3B3Ah
1000d190  dw 3B57h
1000d192  dw 3B5Ch
1000d194  dw 3B62h
1000d196  dw 3B67h
1000d198  dw 3B86h
1000d19a  dw 3B91h
1000d19c  dw 3B97h
1000d19e  dw 3BE0h
1000d1a0  dw 3BF0h
1000d1a2  dw 3C5Bh
1000d1a4  dw 3C7Fh
1000d1a6  dw 3C89h
1000d1a8  dw 3CAEh
1000d1aa  dw 3CB8h
1000d1ac  dw 3CFFh
1000d1ae  dw 3D56h
1000d1b0  dw 3D69h
1000d1b2  dw 3D73h
1000d1b4  dw 3D80h
1000d1b6  dw 3D8Ah
1000d1b8  dw 3DD2h
1000d1ba  dw 3DDFh
1000d1bc  dw 3DE4h
1000d1be  dw 3DE9h
1000d1c0  dw 3E14h
1000d1c2  dw 3E4Dh
1000d1c4  dw 3E60h
1000d1c6  dw 3E6Dh
1000d1c8  dw 3E7Bh
1000d1ca  dw 3EAEh
1000d1cc  dw 3ECBh
1000d1ce  dw 3EDBh
1000d1d0  dw 3EEDh
1000d1d2  dw 3F0Eh
1000d1d4  dw 3F2Ah
1000d1d6  dw 3F30h
1000d1d8  dw 3F4Eh
1000d1da  dw 3F53h
1000d1dc  dw 3F60h
1000d1de  dw 3F6Eh
1000d1e0  dw 3F84h
1000d1e2  dw 3F89h
1000d1e4  dw 3F90h
1000d1e6  dw 3FA7h
1000d1e8  dw 3FE4h
1000d1ea  dw 3FEBh
1000d1ec  dw 3FF3h
1000d1ee  dw 3FFAh
1000d1f0  IMAGE_BASE_RELOCATION 
1000d1f8  dw 3008h
1000d1fa  dw 3011h
1000d1fc  dw 3041h
1000d1fe  dw 3049h
1000d200  dw 3051h
1000d202  dw 3068h
1000d204  dw 309Fh
1000d206  dw 30BCh
1000d208  dw 30CEh
1000d20a  dw 30D4h
1000d20c  dw 30DCh
1000d20e  dw 30E5h
1000d210  dw 30EEh
1000d212  dw 30F8h
1000d214  dw 3105h
1000d216  dw 310Bh
1000d218  dw 313Dh
1000d21a  dw 3144h
1000d21c  dw 3176h
1000d21e  dw 3184h
1000d220  dw 318Bh
1000d222  dw 3195h
1000d224  dw 31BEh
1000d226  dw 31D4h
1000d228  dw 31DCh
1000d22a  dw 31F4h
1000d22c  dw 31FAh
1000d22e  dw 3238h
1000d230  dw 3240h
1000d232  dw 324Ah
1000d234  dw 3252h
1000d236  dw 3258h
1000d238  dw 3293h
1000d23a  dw 329Bh
1000d23c  dw 32A1h
1000d23e  dw 32A9h
1000d240  dw 32D4h
1000d242  dw 32F7h
1000d244  dw 3317h
1000d246  dw 3344h
1000d248  dw 3358h
1000d24a  dw 3361h
1000d24c  dw 337Bh
1000d24e  dw 3390h
1000d250  dw 3396h
1000d252  dw 339Ch
1000d254  dw 33D3h
1000d256  dw 33D9h
1000d258  dw 33E1h
1000d25a  dw 33EFh
1000d25c  dw 342Bh
1000d25e  dw 343Ah
1000d260  dw 344Fh
1000d262  dw 3484h
1000d264  dw 348Ah
1000d266  dw 349Bh
1000d268  dw 34A1h
1000d26a  dw 34A7h
1000d26c  dw 34B1h
1000d26e  dw 34BEh
1000d270  dw 34C4h
1000d272  dw 34D6h
1000d274  dw 34DCh
1000d276  dw 34E4h
1000d278  dw 34F4h
1000d27a  dw 3508h
1000d27c  dw 351Bh
1000d27e  dw 3532h
1000d280  dw 353Ch
1000d282  dw 3544h
1000d284  dw 3554h
1000d286  dw 356Fh
1000d288  dw 3586h
1000d28a  dw 358Dh
1000d28c  dw 35A1h
1000d28e  dw 35CBh
1000d290  dw 35DFh
1000d292  dw 3656h
1000d294  dw 365Eh
1000d296  dw 36ABh
1000d298  dw 3756h
1000d29a  dw 3767h
1000d29c  dw 3782h
1000d29e  dw 38D5h
1000d2a0  dw 3952h
1000d2a2  dw 3959h
1000d2a4  dw 3A0Fh
1000d2a6  dw 3AA5h
1000d2a8  dw 3CFBh
1000d2aa  dw 3D19h
1000d2ac  dw 3D33h
1000d2ae  dw 3D87h
1000d2b0  dw 3EB5h
1000d2b2  dw 3EB9h
1000d2b4  dw 3EBDh
1000d2b6  dw 3EC1h
1000d2b8  dw 3EC5h
1000d2ba  dw 3EC9h
1000d2bc  dw 3ECDh
1000d2be  dw 3ED1h
1000d2c0  dw 3ED5h
1000d2c2  dw 3ED9h
1000d2c4  dw 3EDDh
1000d2c6  dw 3EE1h
1000d2c8  dw 3EE5h
1000d2ca  dw 3EE9h
1000d2cc  dw 3EEDh
1000d2ce  dw 3EF1h
1000d2d0  dw 3EF5h
1000d2d2  dw 3EF9h
1000d2d4  dw 3EFDh
1000d2d6  dw 3F01h
1000d2d8  dw 3F05h
1000d2da  dw 3F09h
1000d2dc  dw 3F0Dh
1000d2de  dw 3F11h
1000d2e0  dw 3F15h
1000d2e2  dw 0h
1000d2e4  IMAGE_BASE_RELOCATION 
1000d2ec  dw 302Bh
1000d2ee  dw 3036h
1000d2f0  dw 303Bh
1000d2f2  dw 3048h
1000d2f4  dw 304Dh
1000d2f6  dw 3083h
1000d2f8  dw 3096h
1000d2fa  dw 309Eh
1000d2fc  dw 30A7h
1000d2fe  dw 30B0h
1000d300  dw 30C3h
1000d302  dw 30CAh
1000d304  dw 30CFh
1000d306  dw 30DCh
1000d308  dw 30E1h
1000d30a  dw 30FEh
1000d30c  dw 3143h
1000d30e  dw 3148h
1000d310  dw 3165h
1000d312  dw 316Ch
1000d314  dw 3176h
1000d316  dw 318Bh
1000d318  dw 31A2h
1000d31a  dw 31AEh
1000d31c  dw 31B4h
1000d31e  dw 31BFh
1000d320  dw 31C6h
1000d322  dw 31E4h
1000d324  dw 31EBh
1000d326  dw 31F5h
1000d328  dw 320Ch
1000d32a  dw 3222h
1000d32c  dw 3237h
1000d32e  dw 323Eh
1000d330  dw 32B4h
1000d332  dw 32BBh
1000d334  dw 32C6h
1000d336  dw 32FDh
1000d338  dw 3316h
1000d33a  dw 339Ah
1000d33c  dw 33A3h
1000d33e  dw 33A8h
1000d340  dw 33AEh
1000d342  dw 33B9h
1000d344  dw 3413h
1000d346  dw 3419h
1000d348  dw 346Ch
1000d34a  dw 34B4h
1000d34c  dw 3596h
1000d34e  dw 35AFh
1000d350  dw 35FBh
1000d352  dw 361Fh
1000d354  dw 3654h
1000d356  dw 3661h
1000d358  dw 3667h
1000d35a  dw 3677h
1000d35c  dw 368Eh
1000d35e  dw 369Bh
1000d360  dw 36AFh
1000d362  dw 36BDh
1000d364  dw 36C6h
1000d366  dw 36D1h
1000d368  dw 36ECh
1000d36a  dw 370Eh
1000d36c  dw 371Ch
1000d36e  dw 3725h
1000d370  dw 3734h
1000d372  dw 374Eh
1000d374  dw 3757h
1000d376  dw 384Ch
1000d378  dw 385Eh
1000d37a  dw 3865h
1000d37c  dw 38A9h
1000d37e  dw 38B3h
1000d380  dw 38C1h
1000d382  dw 38C7h
1000d384  dw 38D5h
1000d386  dw 3909h
1000d388  dw 3910h
1000d38a  dw 3921h
1000d38c  dw 3933h
1000d38e  dw 393Ch
1000d390  dw 394Eh
1000d392  dw 3966h
1000d394  dw 3987h
1000d396  dw 398Fh
1000d398  dw 39A6h
1000d39a  dw 39B8h
1000d39c  dw 3A6Fh
1000d39e  dw 3A74h
1000d3a0  dw 3A78h
1000d3a2  dw 3A7Ch
1000d3a4  dw 3A80h
1000d3a6  dw 3AD5h
1000d3a8  dw 3B08h
1000d3aa  dw 3B0Ch
1000d3ac  dw 3B10h
1000d3ae  dw 3B14h
1000d3b0  dw 3B18h
1000d3b2  dw 3B7Bh
1000d3b4  dw 3BE1h
1000d3b6  dw 3BEBh
1000d3b8  dw 3BF1h
1000d3ba  dw 3BFFh
1000d3bc  dw 3C10h
1000d3be  dw 3C82h
1000d3c0  dw 3C9Bh
1000d3c2  dw 3D06h
1000d3c4  dw 3D0Ch
1000d3c6  dw 3D32h
1000d3c8  dw 3D38h
1000d3ca  dw 3D51h
1000d3cc  dw 3D98h
1000d3ce  dw 3DDCh
1000d3d0  dw 3E48h
1000d3d2  dw 3E5Ah
1000d3d4  dw 3E74h
1000d3d6  dw 3E81h
1000d3d8  dw 3ECFh
1000d3da  dw 3EDBh
1000d3dc  dw 3F24h
1000d3de  dw 3F4Eh
1000d3e0  dw 3F60h
1000d3e2  dw 3F66h
1000d3e4  IMAGE_BASE_RELOCATION 
1000d3ec  dw 3054h
1000d3ee  dw 3058h
1000d3f0  dw 3067h
1000d3f2  dw 3080h
1000d3f4  dw 3093h
1000d3f6  dw 30CBh
1000d3f8  dw 30D8h
1000d3fa  dw 30FDh
1000d3fc  dw 3148h
1000d3fe  dw 3150h
1000d400  dw 315Ah
1000d402  dw 3185h
1000d404  dw 31B6h
1000d406  dw 31BEh
1000d408  dw 31C8h
1000d40a  dw 329Ah
1000d40c  dw 32B5h
1000d40e  dw 32C5h
1000d410  dw 3321h
1000d412  dw 334Bh
1000d414  dw 336Bh
1000d416  dw 3391h
1000d418  dw 33A9h
1000d41a  dw 33B3h
1000d41c  dw 33E5h
1000d41e  dw 33F7h
1000d420  dw 340Ah
1000d422  dw 3446h
1000d424  dw 34D2h
1000d426  dw 3550h
1000d428  dw 355Ah
1000d42a  dw 3583h
1000d42c  dw 35CBh
1000d42e  dw 35D6h
1000d430  dw 3631h
1000d432  dw 36EEh
1000d434  dw 378Ah
1000d436  dw 37B3h
1000d438  dw 37C8h
1000d43a  dw 37DEh
1000d43c  dw 381Dh
1000d43e  dw 387Eh
1000d440  dw 388Bh
1000d442  dw 3891h
1000d444  dw 38A0h
1000d446  dw 38A6h
1000d448  dw 38AEh
1000d44a  dw 38BDh
1000d44c  dw 38D8h
1000d44e  dw 38F1h
1000d450  dw 38F8h
1000d452  dw 3900h
1000d454  dw 3913h
1000d456  dw 3934h
1000d458  dw 3952h
1000d45a  dw 395Ch
1000d45c  dw 397Bh
1000d45e  dw 3982h
1000d460  dw 3990h
1000d462  dw 39C1h
1000d464  dw 39DDh
1000d466  dw 3A10h
1000d468  dw 3A64h
1000d46a  dw 3A82h
1000d46c  dw 3AA1h
1000d46e  dw 0h
1000d470  IMAGE_BASE_RELOCATION 
1000d478  dw 31A0h
1000d47a  dw 31A4h
1000d47c  dw 33B4h
1000d47e  dw 33C8h
1000d480  dw 3614h
1000d482  dw 3624h
1000d484  dw 3634h
1000d486  dw 3AF8h
1000d488  dw 3AFCh
1000d48a  dw 3B74h
1000d48c  dw 3B88h
1000d48e  dw 0h
1000d490  IMAGE_BASE_RELOCATION 
1000d498  dw 33CCh
1000d49a  dw 33D4h
1000d49c  dw 33DCh
1000d49e  dw 33E4h
1000d4a0  dw 33ECh
1000d4a2  dw 33F4h
1000d4a4  dw 33FCh
1000d4a6  dw 3404h
1000d4a8  dw 340Ch
1000d4aa  dw 3414h
1000d4ac  dw 341Ch
1000d4ae  dw 3424h
1000d4b0  dw 342Ch
1000d4b2  dw 3434h
1000d4b4  dw 343Ch
1000d4b6  dw 3470h
1000d4b8  dw 3478h
1000d4ba  dw 3970h
1000d4bc  dw 3978h
1000d4be  dw 397Ch
1000d4c0  dw 3980h
1000d4c2  dw 3984h
1000d4c4  dw 3988h
1000d4c6  dw 398Ch
1000d4c8  dw 3BE0h
1000d4ca  dw 3BECh
; undefined 820 bytes at 1000d4cc
1000e000  IMAGE_RESOURCE_DIRECTORY 
1000e010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000e018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000e020  IMAGE_RESOURCE_DIRECTORY 
1000e030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000e038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000e040  IMAGE_RESOURCE_DIRECTORY 
1000e050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000e058  IMAGE_RESOURCE_DIRECTORY 
1000e068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000e070  IMAGE_RESOURCE_DIRECTORY 
1000e080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000e088  IMAGE_RESOURCE_DIRECTORY 
1000e098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000e0a0  IMAGE_RESOURCE_DATA_ENTRY 
1000e0b0  IMAGE_RESOURCE_DATA_ENTRY 
1000e0c0  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_StringTable_1_409:
1000e0d0  p_unicode u""
1000e0d2  p_unicode u"IEXPLORE.EXE"
1000e0ec  p_unicode u"NETSCAPE.EXE"
1000e106  p_unicode u"MOSAIC.EXE"
1000e11c  p_unicode u"Mosaic.MosaicCCI"
1000e13e  p_unicode u"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\"
1000e1a8  p_unicode u"Software\\Blue Sky Software\\Internet Wizard"
1000e1fe  p_unicode u"Internet Wizard"
1000e21e  p_unicode u"Kan actieve programma's niet checken"
1000e268  p_unicode u"Kan NetScape niet starten met behulp van de informatie in de Registry"
1000e2f4  p_unicode u"Kan Internet Explorer niet starten met behulp van de informatie in de Registry"
1000e392  p_unicode u"Kan Mosaic niet starten met behulp van de informatie in de Registry"
1000e41a  p_unicode u"Kan de gekozen bestandsnaam niet in de Registry plaatsen"
1000e48c  p_unicode u"Kan het gekozen programma niet starten"
1000e4da  p_unicode u"Kan de DLL niet laden"
1000e506  p_unicode u"Dit Help bestand is gemaakt met een andere versie van de Help Compiler dan de Internet Access Wizard vereist. Open de Internet Access wizard opnieuw...
; undefined 2 bytes at 1000e632
Rsrc_StringTable_2_409:
1000e634  p_unicode u"NETSCAPE.EXE"
1000e64e  p_unicode u"Software\\Classes\\"
1000e672  p_unicode u""
1000e674  p_unicode u""
1000e676  p_unicode u""
1000e678  p_unicode u""
1000e67a  p_unicode u""
1000e67c  p_unicode u""
1000e67e  p_unicode u""
1000e680  p_unicode u""
1000e682  p_unicode u""
1000e684  p_unicode u""
1000e686  p_unicode u""
1000e688  p_unicode u""
1000e68a  p_unicode u""
1000e68c  p_unicode u""
; undefined 2 bytes at 1000e68e
Rsrc_Dialog_65_409:
1000e690  DialogRes <Dialog-Resource>
; undefined 252 bytes at 1000e904
