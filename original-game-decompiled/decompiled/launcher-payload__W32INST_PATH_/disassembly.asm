; Ghidra listing for W32INST_PATH_ (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_RICH_HEADER 
; undefined 24 bytes at 100000c0
100000d8  IMAGE_NT_HEADERS32 
100001d0  IMAGE_SECTION_HEADER 
100001f8  IMAGE_SECTION_HEADER 
10000220  IMAGE_SECTION_HEADER 
10000248  IMAGE_SECTION_HEADER 
; undefined 400 bytes at 10000270

; ==== FUNCTION entry entry=10001000 sig=undefined4 __stdcall entry(void)
10001000  6a01                 PUSH 0x1
10001002  58                   POP EAX
10001003  c20c00               RET 0xc

; ==== FUNCTION ShellLink entry=10001006 sig=undefined4 __stdcall ShellLink(int param_1)
10001006  55                   PUSH EBP
10001007  8bec                 MOV EBP,ESP
10001009  81ec90080000         SUB ESP,0x890
1000100f  56                   PUSH ESI
10001010  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001013  837e2001             CMP dword ptr [ESI + 0x20],0x1
10001017  7507                 JNZ 0x10001020
10001019  33c0                 XOR EAX,EAX
1000101b  e97f080000           JMP 0x1000189f
10001020  57                   PUSH EDI
10001021  33ff                 XOR EDI,EDI
10001023  57                   PUSH EDI
10001024  ff15c0200010         CALL dword ptr [0x100020c0]
1000102a  3bc7                 CMP EAX,EDI
1000102c  7409                 JZ 0x10001037
1000102e  83f801               CMP EAX,0x1
10001031  0f8565080000         JNZ 0x1000189c
10001037  6844320010           PUSH 0x10003244
1000103c  6860220010           PUSH 0x10002260
10001041  6a01                 PUSH 0x1
10001043  57                   PUSH EDI
10001044  68e0200010           PUSH 0x100020e0
10001049  ff15c4200010         CALL dword ptr [0x100020c4]
1000104f  85c0                 TEST EAX,EAX
10001051  0f853f080000         JNZ 0x10001896
10001057  a144320010           MOV EAX,[0x10003244]
1000105c  8d55dc               LEA EDX,[EBP + -0x24]
1000105f  53                   PUSH EBX
10001060  52                   PUSH EDX
10001061  8b08                 MOV ECX,dword ptr [EAX]
10001063  6840250010           PUSH 0x10002540
10001068  50                   PUSH EAX
10001069  ff11                 CALL dword ptr [ECX]
1000106b  85c0                 TEST EAX,EAX
1000106d  0f8517080000         JNZ 0x1000188a
10001073  ff7628               PUSH dword ptr [ESI + 0x28]
10001076  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
1000107c  897dfc               MOV dword ptr [EBP + -0x4],EDI
1000107f  50                   PUSH EAX
10001080  e85d0d0000           CALL 0x10001de2
10001085  8bf8                 MOV EDI,EAX
10001087  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
1000108d  50                   PUSH EAX
1000108e  e8770d0000           CALL 0x10001e0a
10001093  8bd8                 MOV EBX,EAX
10001095  83c40c               ADD ESP,0xc
10001098  8bcb                 MOV ECX,EBX
1000109a  83e107               AND ECX,0x7
1000109d  894de8               MOV dword ptr [EBP + -0x18],ECX
100010a0  7503                 JNZ 0x100010a5
100010a2  6a01                 PUSH 0x1
100010a4  59                   POP ECX
100010a5  a144320010           MOV EAX,[0x10003244]
100010aa  51                   PUSH ECX
100010ab  50                   PUSH EAX
100010ac  8b10                 MOV EDX,dword ptr [EAX]
100010ae  ff523c               CALL dword ptr [EDX + 0x3c]
100010b1  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
100010b7  57                   PUSH EDI
100010b8  50                   PUSH EAX
100010b9  e8240d0000           CALL 0x10001de2
100010be  8b3d44200010         MOV EDI,dword ptr [0x10002044]
100010c4  59                   POP ECX
100010c5  f6c380               TEST BL,0x80
100010c8  59                   POP ECX
100010c9  8945e4               MOV dword ptr [EBP + -0x1c],EAX
100010cc  0f8404010000         JZ 0x100011d6
100010d2  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
100010d8  6804010000           PUSH 0x104
100010dd  50                   PUSH EAX
100010de  ff1538200010         CALL dword ptr [0x10002038]
100010e4  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
100010ea  6888310010           PUSH 0x10003188
100010ef  50                   PUSH EAX
100010f0  ffd7                 CALL EDI
100010f2  8d45f0               LEA EAX,[EBP + -0x10]
100010f5  50                   PUSH EAX
100010f6  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
100010fc  50                   PUSH EAX
100010fd  e8940e0000           CALL 0x10001f96
10001102  8bd8                 MOV EBX,EAX
10001104  85db                 TEST EBX,EBX
10001106  0f86ca000000         JBE 0x100011d6
1000110c  53                   PUSH EBX
1000110d  6a02                 PUSH 0x2
1000110f  ff153c200010         CALL dword ptr [0x1000203c]
10001115  50                   PUSH EAX
10001116  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001119  ff1540200010         CALL dword ptr [0x10002040]
1000111f  8bf0                 MOV ESI,EAX
10001121  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
10001127  56                   PUSH ESI
10001128  53                   PUSH EBX
10001129  6a00                 PUSH 0x0
1000112b  50                   PUSH EAX
1000112c  e85f0e0000           CALL 0x10001f90
10001131  85c0                 TEST EAX,EAX
10001133  0f8488000000         JZ 0x100011c1
10001139  8b1d60200010         MOV EBX,dword ptr [0x10002060]
1000113f  8d45c8               LEA EAX,[EBP + -0x38]
10001142  6884310010           PUSH 0x10003184
10001147  50                   PUSH EAX
10001148  ffd3                 CALL EBX
1000114a  8d45ec               LEA EAX,[EBP + -0x14]
1000114d  50                   PUSH EAX
1000114e  8d45e0               LEA EAX,[EBP + -0x20]
10001151  50                   PUSH EAX
10001152  8d45c8               LEA EAX,[EBP + -0x38]
10001155  50                   PUSH EAX
10001156  56                   PUSH ESI
10001157  e82e0e0000           CALL 0x10001f8a
1000115c  85c0                 TEST EAX,EAX
1000115e  7461                 JZ 0x100011c1
10001160  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
10001163  b848000400           MOV EAX,0x40048
10001168  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
1000116b  3bc8                 CMP ECX,EAX
1000116d  770b                 JA 0x1000117a
1000116f  7550                 JNZ 0x100011c1
10001171  817a0c00003a08       CMP dword ptr [EDX + 0xc],0x83a0000
10001178  7247                 JC 0x100011c1
1000117a  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001180  50                   PUSH EAX
10001181  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
10001187  50                   PUSH EAX
10001188  ffd3                 CALL EBX
1000118a  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
10001190  50                   PUSH EAX
10001191  6878310010           PUSH 0x10003178
10001196  ff7508               PUSH dword ptr [EBP + 0x8]
10001199  e8a90c0000           CALL 0x10001e47
1000119e  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
100011a4  50                   PUSH EAX
100011a5  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
100011ab  50                   PUSH EAX
100011ac  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
100011b2  6848310010           PUSH 0x10003148
100011b7  50                   PUSH EAX
100011b8  ff15a4200010         CALL dword ptr [0x100020a4]
100011be  83c41c               ADD ESP,0x1c
100011c1  ff75f8               PUSH dword ptr [EBP + -0x8]
100011c4  ff1568200010         CALL dword ptr [0x10002068]
100011ca  ff75f8               PUSH dword ptr [EBP + -0x8]
100011cd  ff155c200010         CALL dword ptr [0x1000205c]
100011d3  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100011d6  a144320010           MOV EAX,[0x10003244]
100011db  8d95c0fdffff         LEA EDX,[EBP + 0xfffffdc0]
100011e1  52                   PUSH EDX
100011e2  50                   PUSH EAX
100011e3  8b08                 MOV ECX,dword ptr [EAX]
100011e5  ff5150               CALL dword ptr [ECX + 0x50]
100011e8  ff75e4               PUSH dword ptr [EBP + -0x1c]
100011eb  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
100011f1  50                   PUSH EAX
100011f2  e8eb0b0000           CALL 0x10001de2
100011f7  8945e4               MOV dword ptr [EBP + -0x1c],EAX
100011fa  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
100011fd  59                   POP ECX
100011fe  803800               CMP byte ptr [EAX],0x0
10001201  59                   POP ECX
10001202  0f84b5010000         JZ 0x100013bd
10001208  8d45f8               LEA EAX,[EBP + -0x8]
1000120b  50                   PUSH EAX
1000120c  6819000200           PUSH 0x20019
10001211  6a00                 PUSH 0x0
10001213  6804310010           PUSH 0x10003104
10001218  6801000080           PUSH 0x80000001
1000121d  ff1520200010         CALL dword ptr [0x10002020]
10001223  85c0                 TEST EAX,EAX
10001225  0f8592010000         JNZ 0x100013bd
1000122b  8d45e0               LEA EAX,[EBP + -0x20]
1000122e  c745e004010000       MOV dword ptr [EBP + -0x20],0x104
10001235  50                   PUSH EAX
10001236  8d85b0f9ffff         LEA EAX,[EBP + 0xfffff9b0]
1000123c  50                   PUSH EAX
1000123d  8d45d8               LEA EAX,[EBP + -0x28]
10001240  50                   PUSH EAX
10001241  6a00                 PUSH 0x0
10001243  68f8300010           PUSH 0x100030f8
10001248  ff75f8               PUSH dword ptr [EBP + -0x8]
1000124b  ff1518200010         CALL dword ptr [0x10002018]
10001251  85c0                 TEST EAX,EAX
10001253  0f855b010000         JNZ 0x100013b4
10001259  8b1d70200010         MOV EBX,dword ptr [0x10002070]
1000125f  8d85b0f9ffff         LEA EAX,[EBP + 0xfffff9b0]
10001265  50                   PUSH EAX
10001266  ffd3                 CALL EBX
10001268  8d8405b0f9ffff       LEA EAX,[EBP + EAX*0x1 + 0xfffff9b0]
1000126f  8d8db0f9ffff         LEA ECX,[EBP + 0xfffff9b0]
10001275  3bc1                 CMP EAX,ECX
10001277  7608                 JBE 0x10001281
10001279  80385c               CMP byte ptr [EAX],0x5c
1000127c  7403                 JZ 0x10001281
1000127e  48                   DEC EAX
1000127f  ebee                 JMP 0x1000126f
10001281  80600100             AND byte ptr [EAX + 0x1],0x0
10001285  8d85b0f9ffff         LEA EAX,[EBP + 0xfffff9b0]
1000128b  50                   PUSH EAX
1000128c  ffd3                 CALL EBX
1000128e  8d9c05b8fbffff       LEA EBX,[EBP + EAX*0x1 + 0xfffffbb8]
10001295  8a8405b8fbffff       MOV AL,byte ptr [EBP + EAX*0x1 + 0xfffffbb8]
1000129c  802300               AND byte ptr [EBX],0x0
1000129f  8845f7               MOV byte ptr [EBP + -0x9],AL
100012a2  8d85b0f9ffff         LEA EAX,[EBP + 0xfffff9b0]
100012a8  50                   PUSH EAX
100012a9  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
100012af  50                   PUSH EAX
100012b0  ff1574200010         CALL dword ptr [0x10002074]
100012b6  8a4df7               MOV CL,byte ptr [EBP + -0x9]
100012b9  85c0                 TEST EAX,EAX
100012bb  880b                 MOV byte ptr [EBX],CL
100012bd  0f85f1000000         JNZ 0x100013b4
100012c3  8d85b4faffff         LEA EAX,[EBP + 0xfffffab4]
100012c9  53                   PUSH EBX
100012ca  50                   PUSH EAX
100012cb  ff1560200010         CALL dword ptr [0x10002060]
100012d1  80bdb4faffff00       CMP byte ptr [EBP + 0xfffffab4],0x0
100012d8  8d85b4faffff         LEA EAX,[EBP + 0xfffffab4]
100012de  740e                 JZ 0x100012ee
100012e0  80385c               CMP byte ptr [EAX],0x5c
100012e3  7503                 JNZ 0x100012e8
100012e5  c6002f               MOV byte ptr [EAX],0x2f
100012e8  40                   INC EAX
100012e9  803800               CMP byte ptr [EAX],0x0
100012ec  75f2                 JNZ 0x100012e0
100012ee  8d85b4faffff         LEA EAX,[EBP + 0xfffffab4]
100012f4  50                   PUSH EAX
100012f5  8d85b0f9ffff         LEA EAX,[EBP + 0xfffff9b0]
100012fb  ff763c               PUSH dword ptr [ESI + 0x3c]
100012fe  68cc300010           PUSH 0x100030cc
10001303  50                   PUSH EAX
10001304  ff15a4200010         CALL dword ptr [0x100020a4]
1000130a  83c410               ADD ESP,0x10
1000130d  8d45ec               LEA EAX,[EBP + -0x14]
10001310  8b1d1c200010         MOV EBX,dword ptr [0x1000201c]
10001316  be40320010           MOV ESI,0x10003240
1000131b  50                   PUSH EAX
1000131c  8d45fc               LEA EAX,[EBP + -0x4]
1000131f  50                   PUSH EAX
10001320  6a00                 PUSH 0x0
10001322  683f000f00           PUSH 0xf003f
10001327  6a00                 PUSH 0x0
10001329  56                   PUSH ESI
1000132a  8d85b0f9ffff         LEA EAX,[EBP + 0xfffff9b0]
10001330  6a00                 PUSH 0x0
10001332  50                   PUSH EAX
10001333  6801000080           PUSH 0x80000001
10001338  ffd3                 CALL EBX
1000133a  ff75fc               PUSH dword ptr [EBP + -0x4]
1000133d  ff1528200010         CALL dword ptr [0x10002028]
10001343  8d45ec               LEA EAX,[EBP + -0x14]
10001346  50                   PUSH EAX
10001347  8d45fc               LEA EAX,[EBP + -0x4]
1000134a  50                   PUSH EAX
1000134b  33c0                 XOR EAX,EAX
1000134d  50                   PUSH EAX
1000134e  683f000f00           PUSH 0xf003f
10001353  50                   PUSH EAX
10001354  56                   PUSH ESI
10001355  50                   PUSH EAX
10001356  8d85b0f9ffff         LEA EAX,[EBP + 0xfffff9b0]
1000135c  50                   PUSH EAX
1000135d  6802000080           PUSH 0x80000002
10001362  ffd3                 CALL EBX
10001364  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001368  744a                 JZ 0x100013b4
1000136a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000136d  c7404001000000       MOV dword ptr [EAX + 0x40],0x1
10001374  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
1000137a  50                   PUSH EAX
1000137b  68c4300010           PUSH 0x100030c4
10001380  ff75fc               PUSH dword ptr [EBP + -0x4]
10001383  e8de0b0000           CALL 0x10001f66
10001388  ff75e8               PUSH dword ptr [EBP + -0x18]
1000138b  8d85b0f9ffff         LEA EAX,[EBP + 0xfffff9b0]
10001391  68c0300010           PUSH 0x100030c0
10001396  50                   PUSH EAX
10001397  ff15a4200010         CALL dword ptr [0x100020a4]
1000139d  8d85b0f9ffff         LEA EAX,[EBP + 0xfffff9b0]
100013a3  50                   PUSH EAX
100013a4  68b4300010           PUSH 0x100030b4
100013a9  ff75fc               PUSH dword ptr [EBP + -0x4]
100013ac  e8b50b0000           CALL 0x10001f66
100013b1  83c424               ADD ESP,0x24
100013b4  ff75f8               PUSH dword ptr [EBP + -0x8]
100013b7  ff1528200010         CALL dword ptr [0x10002028]
100013bd  8d85b0f9ffff         LEA EAX,[EBP + 0xfffff9b0]
100013c3  6804010000           PUSH 0x104
100013c8  50                   PUSH EAX
100013c9  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
100013cf  6aff                 PUSH -0x1
100013d1  50                   PUSH EAX
100013d2  6a00                 PUSH 0x0
100013d4  6a00                 PUSH 0x0
100013d6  ff156c200010         CALL dword ptr [0x1000206c]
100013dc  ff75e4               PUSH dword ptr [EBP + -0x1c]
100013df  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
100013e5  50                   PUSH EAX
100013e6  e8f7090000           CALL 0x10001de2
100013eb  59                   POP ECX
100013ec  8bd8                 MOV EBX,EAX
100013ee  a144320010           MOV EAX,[0x10003244]
100013f3  59                   POP ECX
100013f4  8d95c0fdffff         LEA EDX,[EBP + 0xfffffdc0]
100013fa  8b08                 MOV ECX,dword ptr [EAX]
100013fc  52                   PUSH EDX
100013fd  50                   PUSH EAX
100013fe  ff512c               CALL dword ptr [ECX + 0x2c]
10001401  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001405  7417                 JZ 0x1000141e
10001407  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
1000140d  50                   PUSH EAX
1000140e  68a8300010           PUSH 0x100030a8
10001413  ff75fc               PUSH dword ptr [EBP + -0x4]
10001416  e84b0b0000           CALL 0x10001f66
1000141b  83c40c               ADD ESP,0xc
1000141e  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001424  53                   PUSH EBX
10001425  50                   PUSH EAX
10001426  e8b7090000           CALL 0x10001de2
1000142b  59                   POP ECX
1000142c  8bf0                 MOV ESI,EAX
1000142e  a144320010           MOV EAX,[0x10003244]
10001433  59                   POP ECX
10001434  8d95c0fdffff         LEA EDX,[EBP + 0xfffffdc0]
1000143a  8b08                 MOV ECX,dword ptr [EAX]
1000143c  52                   PUSH EDX
1000143d  50                   PUSH EAX
1000143e  ff5124               CALL dword ptr [ECX + 0x24]
10001441  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001445  7417                 JZ 0x1000145e
10001447  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
1000144d  50                   PUSH EAX
1000144e  689c300010           PUSH 0x1000309c
10001453  ff75fc               PUSH dword ptr [EBP + -0x4]
10001456  e80b0b0000           CALL 0x10001f66
1000145b  83c40c               ADD ESP,0xc
1000145e  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001464  56                   PUSH ESI
10001465  50                   PUSH EAX
10001466  e877090000           CALL 0x10001de2
1000146b  8bd8                 MOV EBX,EAX
1000146d  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001473  50                   PUSH EAX
10001474  e891090000           CALL 0x10001e0a
10001479  83c40c               ADD ESP,0xc
1000147c  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001480  8bf0                 MOV ESI,EAX
10001482  7417                 JZ 0x1000149b
10001484  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
1000148a  50                   PUSH EAX
1000148b  6890300010           PUSH 0x10003090
10001490  ff75fc               PUSH dword ptr [EBP + -0x4]
10001493  e8ce0a0000           CALL 0x10001f66
10001498  83c40c               ADD ESP,0xc
1000149b  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
100014a1  53                   PUSH EBX
100014a2  50                   PUSH EAX
100014a3  e83a090000           CALL 0x10001de2
100014a8  59                   POP ECX
100014a9  8bd8                 MOV EBX,EAX
100014ab  a144320010           MOV EAX,[0x10003244]
100014b0  59                   POP ECX
100014b1  8d95c0fdffff         LEA EDX,[EBP + 0xfffffdc0]
100014b7  56                   PUSH ESI
100014b8  8b08                 MOV ECX,dword ptr [EAX]
100014ba  52                   PUSH EDX
100014bb  50                   PUSH EAX
100014bc  ff5144               CALL dword ptr [ECX + 0x44]
100014bf  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100014c3  7417                 JZ 0x100014dc
100014c5  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
100014cb  50                   PUSH EAX
100014cc  6884300010           PUSH 0x10003084
100014d1  ff75fc               PUSH dword ptr [EBP + -0x4]
100014d4  e88d0a0000           CALL 0x10001f66
100014d9  83c40c               ADD ESP,0xc
100014dc  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
100014e2  53                   PUSH EBX
100014e3  50                   PUSH EAX
100014e4  e8f9080000           CALL 0x10001de2
100014e9  59                   POP ECX
100014ea  8bf0                 MOV ESI,EAX
100014ec  a144320010           MOV EAX,[0x10003244]
100014f1  59                   POP ECX
100014f2  8d95c0fdffff         LEA EDX,[EBP + 0xfffffdc0]
100014f8  8b08                 MOV ECX,dword ptr [EAX]
100014fa  52                   PUSH EDX
100014fb  50                   PUSH EAX
100014fc  ff511c               CALL dword ptr [ECX + 0x1c]
100014ff  33db                 XOR EBX,EBX
10001501  395dfc               CMP dword ptr [EBP + -0x4],EBX
10001504  7417                 JZ 0x1000151d
10001506  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
1000150c  50                   PUSH EAX
1000150d  6878300010           PUSH 0x10003078
10001512  ff75fc               PUSH dword ptr [EBP + -0x4]
10001515  e84c0a0000           CALL 0x10001f66
1000151a  83c40c               ADD ESP,0xc
1000151d  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001523  56                   PUSH ESI
10001524  50                   PUSH EAX
10001525  e8b8080000           CALL 0x10001de2
1000152a  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001530  50                   PUSH EAX
10001531  e8d4080000           CALL 0x10001e0a
10001536  83c40c               ADD ESP,0xc
10001539  895df8               MOV dword ptr [EBP + -0x8],EBX
1000153c  84c0                 TEST AL,AL
1000153e  742c                 JZ 0x1000156c
10001540  8b0d44320010         MOV ECX,dword ptr [0x10003244]
10001546  50                   PUSH EAX
10001547  51                   PUSH ECX
10001548  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000154b  8b11                 MOV EDX,dword ptr [ECX]
1000154d  ff5234               CALL dword ptr [EDX + 0x34]
10001550  395dfc               CMP dword ptr [EBP + -0x4],EBX
10001553  7425                 JZ 0x1000157a
10001555  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
1000155b  50                   PUSH EAX
1000155c  6870300010           PUSH 0x10003070
10001561  ff75fc               PUSH dword ptr [EBP + -0x4]
10001564  e8fd090000           CALL 0x10001f66
10001569  83c40c               ADD ESP,0xc
1000156c  395dfc               CMP dword ptr [EBP + -0x4],EBX
1000156f  7409                 JZ 0x1000157a
10001571  ff75fc               PUSH dword ptr [EBP + -0x4]
10001574  ff1528200010         CALL dword ptr [0x10002028]
1000157a  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000157d  56                   PUSH ESI
1000157e  e8cc090000           CALL 0x10001f4f
10001583  8b1d7c200010         MOV EBX,dword ptr [0x1000207c]
10001589  59                   POP ECX
1000158a  85c0                 TEST EAX,EAX
1000158c  0f8478010000         JZ 0x1000170a
10001592  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
10001598  50                   PUSH EAX
10001599  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
1000159f  685c300010           PUSH 0x1000305c
100015a4  50                   PUSH EAX
100015a5  ff15a4200010         CALL dword ptr [0x100020a4]
100015ab  83c40c               ADD ESP,0xc
100015ae  8d45f0               LEA EAX,[EBP + -0x10]
100015b1  6a00                 PUSH 0x0
100015b3  50                   PUSH EAX
100015b4  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
100015ba  50                   PUSH EAX
100015bb  ff1570200010         CALL dword ptr [0x10002070]
100015c1  50                   PUSH EAX
100015c2  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
100015c8  50                   PUSH EAX
100015c9  ff7624               PUSH dword ptr [ESI + 0x24]
100015cc  ffd3                 CALL EBX
100015ce  f6464440             TEST byte ptr [ESI + 0x44],0x40
100015d2  0f8432010000         JZ 0x1000170a
100015d8  a144320010           MOV EAX,[0x10003244]
100015dd  8d9570f7ffff         LEA EDX,[EBP + 0xfffff770]
100015e3  6a00                 PUSH 0x0
100015e5  52                   PUSH EDX
100015e6  8b08                 MOV ECX,dword ptr [EAX]
100015e8  be00010000           MOV ESI,0x100
100015ed  8d95b0f8ffff         LEA EDX,[EBP + 0xfffff8b0]
100015f3  56                   PUSH ESI
100015f4  52                   PUSH EDX
100015f5  50                   PUSH EAX
100015f6  ff510c               CALL dword ptr [ECX + 0xc]
100015f9  8d85b0f8ffff         LEA EAX,[EBP + 0xfffff8b0]
100015ff  50                   PUSH EAX
10001600  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001606  6848300010           PUSH 0x10003048
1000160b  50                   PUSH EAX
1000160c  ff15a4200010         CALL dword ptr [0x100020a4]
10001612  a144320010           MOV EAX,[0x10003244]
10001617  83c40c               ADD ESP,0xc
1000161a  8d95b0f8ffff         LEA EDX,[EBP + 0xfffff8b0]
10001620  8b08                 MOV ECX,dword ptr [EAX]
10001622  56                   PUSH ESI
10001623  52                   PUSH EDX
10001624  50                   PUSH EAX
10001625  ff5120               CALL dword ptr [ECX + 0x20]
10001628  8d85b0f8ffff         LEA EAX,[EBP + 0xfffff8b0]
1000162e  50                   PUSH EAX
1000162f  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001635  50                   PUSH EAX
10001636  ffd7                 CALL EDI
10001638  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
1000163e  6844300010           PUSH 0x10003044
10001643  50                   PUSH EAX
10001644  ffd7                 CALL EDI
10001646  8d45f0               LEA EAX,[EBP + -0x10]
10001649  6a00                 PUSH 0x0
1000164b  50                   PUSH EAX
1000164c  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001652  50                   PUSH EAX
10001653  ff1570200010         CALL dword ptr [0x10002070]
10001659  50                   PUSH EAX
1000165a  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001660  50                   PUSH EAX
10001661  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001664  ff7024               PUSH dword ptr [EAX + 0x24]
10001667  ffd3                 CALL EBX
10001669  a144320010           MOV EAX,[0x10003244]
1000166e  8d55ec               LEA EDX,[EBP + -0x14]
10001671  52                   PUSH EDX
10001672  8d95b0f8ffff         LEA EDX,[EBP + 0xfffff8b0]
10001678  8b08                 MOV ECX,dword ptr [EAX]
1000167a  56                   PUSH ESI
1000167b  52                   PUSH EDX
1000167c  50                   PUSH EAX
1000167d  ff5140               CALL dword ptr [ECX + 0x40]
10001680  a144320010           MOV EAX,[0x10003244]
10001685  8d55e8               LEA EDX,[EBP + -0x18]
10001688  52                   PUSH EDX
10001689  50                   PUSH EAX
1000168a  8b08                 MOV ECX,dword ptr [EAX]
1000168c  ff5138               CALL dword ptr [ECX + 0x38]
1000168f  0fb745f8             MOVZX EAX,word ptr [EBP + -0x8]
10001693  50                   PUSH EAX
10001694  8d85b0f8ffff         LEA EAX,[EBP + 0xfffff8b0]
1000169a  ff75e8               PUSH dword ptr [EBP + -0x18]
1000169d  ff75ec               PUSH dword ptr [EBP + -0x14]
100016a0  50                   PUSH EAX
100016a1  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
100016a7  682c300010           PUSH 0x1000302c
100016ac  50                   PUSH EAX
100016ad  ff15a4200010         CALL dword ptr [0x100020a4]
100016b3  a144320010           MOV EAX,[0x10003244]
100016b8  83c418               ADD ESP,0x18
100016bb  8d95b0f8ffff         LEA EDX,[EBP + 0xfffff8b0]
100016c1  8b08                 MOV ECX,dword ptr [EAX]
100016c3  56                   PUSH ESI
100016c4  52                   PUSH EDX
100016c5  50                   PUSH EAX
100016c6  ff5128               CALL dword ptr [ECX + 0x28]
100016c9  8d85b0f8ffff         LEA EAX,[EBP + 0xfffff8b0]
100016cf  50                   PUSH EAX
100016d0  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
100016d6  50                   PUSH EAX
100016d7  ffd7                 CALL EDI
100016d9  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
100016df  6828300010           PUSH 0x10003028
100016e4  50                   PUSH EAX
100016e5  ffd7                 CALL EDI
100016e7  8d45f0               LEA EAX,[EBP + -0x10]
100016ea  6a00                 PUSH 0x0
100016ec  50                   PUSH EAX
100016ed  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
100016f3  50                   PUSH EAX
100016f4  ff1570200010         CALL dword ptr [0x10002070]
100016fa  50                   PUSH EAX
100016fb  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001701  50                   PUSH EAX
10001702  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001705  ff7024               PUSH dword ptr [EAX + 0x24]
10001708  ffd3                 CALL EBX
1000170a  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
10001710  50                   PUSH EAX
10001711  681c300010           PUSH 0x1000301c
10001716  ff7508               PUSH dword ptr [EBP + 0x8]
10001719  e829070000           CALL 0x10001e47
1000171e  80a5c0fdffff00       AND byte ptr [EBP + 0xfffffdc0],0x0
10001725  83c40c               ADD ESP,0xc
10001728  80bdbcfcffff00       CMP byte ptr [EBP + 0xfffffcbc],0x0
1000172f  0f84db000000         JZ 0x10001810
10001735  8b3570200010         MOV ESI,dword ptr [0x10002070]
1000173b  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
10001741  50                   PUSH EAX
10001742  ffd6                 CALL ESI
10001744  8d8405b7fbffff       LEA EAX,[EBP + EAX*0x1 + 0xfffffbb7]
1000174b  8d8db8fbffff         LEA ECX,[EBP + 0xfffffbb8]
10001751  3bc1                 CMP EAX,ECX
10001753  7608                 JBE 0x1000175d
10001755  80385c               CMP byte ptr [EAX],0x5c
10001758  7403                 JZ 0x1000175d
1000175a  48                   DEC EAX
1000175b  ebee                 JMP 0x1000174b
1000175d  50                   PUSH EAX
1000175e  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
10001764  50                   PUSH EAX
10001765  ffd7                 CALL EDI
10001767  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
1000176d  50                   PUSH EAX
1000176e  ffd6                 CALL ESI
10001770  8d8405bcfcffff       LEA EAX,[EBP + EAX*0x1 + 0xfffffcbc]
10001777  8d8dbcfcffff         LEA ECX,[EBP + 0xfffffcbc]
1000177d  3bc1                 CMP EAX,ECX
1000177f  8bf8                 MOV EDI,EAX
10001781  7617                 JBE 0x1000179a
10001783  8a0f                 MOV CL,byte ptr [EDI]
10001785  80f95c               CMP CL,0x5c
10001788  7410                 JZ 0x1000179a
1000178a  80f92e               CMP CL,0x2e
1000178d  740b                 JZ 0x1000179a
1000178f  4f                   DEC EDI
10001790  8d8dbcfcffff         LEA ECX,[EBP + 0xfffffcbc]
10001796  3bf9                 CMP EDI,ECX
10001798  77e9                 JA 0x10001783
1000179a  803f2e               CMP byte ptr [EDI],0x2e
1000179d  7402                 JZ 0x100017a1
1000179f  8bf8                 MOV EDI,EAX
100017a1  33f6                 XOR ESI,ESI
100017a3  85f6                 TEST ESI,ESI
100017a5  7410                 JZ 0x100017b7
100017a7  56                   PUSH ESI
100017a8  6814300010           PUSH 0x10003014
100017ad  57                   PUSH EDI
100017ae  ff15a4200010         CALL dword ptr [0x100020a4]
100017b4  83c40c               ADD ESP,0xc
100017b7  46                   INC ESI
100017b8  81fee8030000         CMP ESI,0x3e8
100017be  7d50                 JGE 0x10001810
100017c0  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
100017c6  50                   PUSH EAX
100017c7  ff1580200010         CALL dword ptr [0x10002080]
100017cd  83f8ff               CMP EAX,-0x1
100017d0  75d1                 JNZ 0x100017a3
100017d2  81fee8030000         CMP ESI,0x3e8
100017d8  7d36                 JGE 0x10001810
100017da  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
100017e0  6a01                 PUSH 0x1
100017e2  50                   PUSH EAX
100017e3  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
100017e9  50                   PUSH EAX
100017ea  ff1578200010         CALL dword ptr [0x10002078]
100017f0  85c0                 TEST EAX,EAX
100017f2  741c                 JZ 0x10001810
100017f4  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
100017fa  50                   PUSH EAX
100017fb  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001801  6800300010           PUSH 0x10003000
10001806  50                   PUSH EAX
10001807  ff15a4200010         CALL dword ptr [0x100020a4]
1000180d  83c40c               ADD ESP,0xc
10001810  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10001813  8d95b0f9ffff         LEA EDX,[EBP + 0xfffff9b0]
10001819  6a00                 PUSH 0x0
1000181b  52                   PUSH EDX
1000181c  8b08                 MOV ECX,dword ptr [EAX]
1000181e  50                   PUSH EAX
1000181f  ff5118               CALL dword ptr [ECX + 0x18]
10001822  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10001825  50                   PUSH EAX
10001826  8b08                 MOV ECX,dword ptr [EAX]
10001828  ff5108               CALL dword ptr [ECX + 0x8]
1000182b  80bdc0fdffff00       CMP byte ptr [EBP + 0xfffffdc0],0x0
10001832  7456                 JZ 0x1000188a
10001834  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
1000183a  50                   PUSH EAX
1000183b  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
10001841  50                   PUSH EAX
10001842  e85d000000           CALL 0x100018a4
10001847  59                   POP ECX
10001848  85c0                 TEST EAX,EAX
1000184a  59                   POP ECX
1000184b  7430                 JZ 0x1000187d
1000184d  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001850  56                   PUSH ESI
10001851  e8f9060000           CALL 0x10001f4f
10001856  85c0                 TEST EAX,EAX
10001858  59                   POP ECX
10001859  742f                 JZ 0x1000188a
1000185b  8d45f0               LEA EAX,[EBP + -0x10]
1000185e  6a00                 PUSH 0x0
10001860  50                   PUSH EAX
10001861  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001867  50                   PUSH EAX
10001868  ff1570200010         CALL dword ptr [0x10002070]
1000186e  50                   PUSH EAX
1000186f  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
10001875  50                   PUSH EAX
10001876  ff7624               PUSH dword ptr [ESI + 0x24]
10001879  ffd3                 CALL EBX
1000187b  eb0d                 JMP 0x1000188a
1000187d  8d85bcfcffff         LEA EAX,[EBP + 0xfffffcbc]
10001883  50                   PUSH EAX
10001884  ff1564200010         CALL dword ptr [0x10002064]
1000188a  a144320010           MOV EAX,[0x10003244]
1000188f  50                   PUSH EAX
10001890  8b08                 MOV ECX,dword ptr [EAX]
10001892  ff5108               CALL dword ptr [ECX + 0x8]
10001895  5b                   POP EBX
10001896  ff15c8200010         CALL dword ptr [0x100020c8]
1000189c  33c0                 XOR EAX,EAX
1000189e  5f                   POP EDI
1000189f  5e                   POP ESI
100018a0  c9                   LEAVE
100018a1  c20400               RET 0x4

; ==== FUNCTION FUN_100018a4 entry=100018a4 sig=undefined4 __cdecl FUN_100018a4(LPCSTR param_1, LPCSTR param_2)
100018a4  55                   PUSH EBP
100018a5  8bec                 MOV EBP,ESP
100018a7  81ecd80f0000         SUB ESP,0xfd8
100018ad  53                   PUSH EBX
100018ae  56                   PUSH ESI
100018af  57                   PUSH EDI
100018b0  bb80000000           MOV EBX,0x80
100018b5  6a00                 PUSH 0x0
100018b7  8b3554200010         MOV ESI,dword ptr [0x10002054]
100018bd  53                   PUSH EBX
100018be  6a03                 PUSH 0x3
100018c0  6a00                 PUSH 0x0
100018c2  bf00000080           MOV EDI,0x80000000
100018c7  6a01                 PUSH 0x1
100018c9  57                   PUSH EDI
100018ca  ff7508               PUSH dword ptr [EBP + 0x8]
100018cd  ffd6                 CALL ESI
100018cf  83f8ff               CMP EAX,-0x1
100018d2  894508               MOV dword ptr [EBP + 0x8],EAX
100018d5  7431                 JZ 0x10001908
100018d7  8d4df8               LEA ECX,[EBP + -0x8]
100018da  6a00                 PUSH 0x0
100018dc  51                   PUSH ECX
100018dd  8d8d10f8ffff         LEA ECX,[EBP + 0xfffff810]
100018e3  68e8070000           PUSH 0x7e8
100018e8  51                   PUSH ECX
100018e9  50                   PUSH EAX
100018ea  ff1548200010         CALL dword ptr [0x10002048]
100018f0  ff7508               PUSH dword ptr [EBP + 0x8]
100018f3  85c0                 TEST EAX,EAX
100018f5  750b                 JNZ 0x10001902
100018f7  ff1534200010         CALL dword ptr [0x10002034]
100018fd  6a01                 PUSH 0x1
100018ff  58                   POP EAX
10001900  eb44                 JMP 0x10001946
10001902  ff1534200010         CALL dword ptr [0x10002034]
10001908  6a00                 PUSH 0x0
1000190a  53                   PUSH EBX
1000190b  6a03                 PUSH 0x3
1000190d  6a00                 PUSH 0x0
1000190f  6a01                 PUSH 0x1
10001911  5b                   POP EBX
10001912  53                   PUSH EBX
10001913  57                   PUSH EDI
10001914  ff750c               PUSH dword ptr [EBP + 0xc]
10001917  ffd6                 CALL ESI
10001919  8bf0                 MOV ESI,EAX
1000191b  83feff               CMP ESI,-0x1
1000191e  7424                 JZ 0x10001944
10001920  8d45fc               LEA EAX,[EBP + -0x4]
10001923  6a00                 PUSH 0x0
10001925  50                   PUSH EAX
10001926  8d8528f0ffff         LEA EAX,[EBP + 0xfffff028]
1000192c  68e8070000           PUSH 0x7e8
10001931  50                   PUSH EAX
10001932  56                   PUSH ESI
10001933  ff1548200010         CALL dword ptr [0x10002048]
10001939  85c0                 TEST EAX,EAX
1000193b  56                   PUSH ESI
1000193c  750d                 JNZ 0x1000194b
1000193e  ff1534200010         CALL dword ptr [0x10002034]
10001944  8bc3                 MOV EAX,EBX
10001946  5f                   POP EDI
10001947  5e                   POP ESI
10001948  5b                   POP EBX
10001949  c9                   LEAVE
1000194a  c3                   RET
1000194b  ff1534200010         CALL dword ptr [0x10002034]
10001951  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10001954  3b4dfc               CMP ECX,dword ptr [EBP + -0x4]
10001957  75eb                 JNZ 0x10001944
10001959  85c9                 TEST ECX,ECX
1000195b  7616                 JBE 0x10001973
1000195d  33c0                 XOR EAX,EAX
1000195f  8a940510f8ffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffff810]
10001966  3a940528f0ffff       CMP DL,byte ptr [EBP + EAX*0x1 + 0xfffff028]
1000196d  75d5                 JNZ 0x10001944
1000196f  40                   INC EAX
10001970  49                   DEC ECX
10001971  75ec                 JNZ 0x1000195f
10001973  33c0                 XOR EAX,EAX
10001975  ebcf                 JMP 0x10001946

; ==== FUNCTION DoService entry=10001977 sig=bool __stdcall DoService(int param_1)
10001977  55                   PUSH EBP
10001978  8bec                 MOV EBP,ESP
1000197a  81ec2c070000         SUB ESP,0x72c
10001980  53                   PUSH EBX
10001981  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10001984  57                   PUSH EDI
10001985  6a01                 PUSH 0x1
10001987  5f                   POP EDI
10001988  397b20               CMP dword ptr [EBX + 0x20],EDI
1000198b  7507                 JNZ 0x10001994
1000198d  33c0                 XOR EAX,EAX
1000198f  e903030000           JMP 0x10001c97
10001994  56                   PUSH ESI
10001995  8d85d4fbffff         LEA EAX,[EBP + 0xfffffbd4]
1000199b  ff7328               PUSH dword ptr [EBX + 0x28]
1000199e  50                   PUSH EAX
1000199f  e83e040000           CALL 0x10001de2
100019a4  50                   PUSH EAX
100019a5  8d85d4f9ffff         LEA EAX,[EBP + 0xfffff9d4]
100019ab  50                   PUSH EAX
100019ac  e831040000           CALL 0x10001de2
100019b1  50                   PUSH EAX
100019b2  8d85d4faffff         LEA EAX,[EBP + 0xfffffad4]
100019b8  50                   PUSH EAX
100019b9  e824040000           CALL 0x10001de2
100019be  8a8dd4faffff         MOV CL,byte ptr [EBP + 0xfffffad4]
100019c4  8d95d4faffff         LEA EDX,[EBP + 0xfffffad4]
100019ca  f6d9                 NEG CL
100019cc  1bc9                 SBB ECX,ECX
100019ce  50                   PUSH EAX
100019cf  8d85d4f8ffff         LEA EAX,[EBP + 0xfffff8d4]
100019d5  23ca                 AND ECX,EDX
100019d7  50                   PUSH EAX
100019d8  894de0               MOV dword ptr [EBP + -0x20],ECX
100019db  e802040000           CALL 0x10001de2
100019e0  8a8dd4f8ffff         MOV CL,byte ptr [EBP + 0xfffff8d4]
100019e6  8d95d4f8ffff         LEA EDX,[EBP + 0xfffff8d4]
100019ec  f6d9                 NEG CL
100019ee  1bc9                 SBB ECX,ECX
100019f0  50                   PUSH EAX
100019f1  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
100019f7  23ca                 AND ECX,EDX
100019f9  50                   PUSH EAX
100019fa  894dd8               MOV dword ptr [EBP + -0x28],ECX
100019fd  e8e0030000           CALL 0x10001de2
10001a02  8bf0                 MOV ESI,EAX
10001a04  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001a0a  50                   PUSH EAX
10001a0b  e8fa030000           CALL 0x10001e0a
10001a10  8945ec               MOV dword ptr [EBP + -0x14],EAX
10001a13  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001a19  56                   PUSH ESI
10001a1a  50                   PUSH EAX
10001a1b  e8c2030000           CALL 0x10001de2
10001a20  8bf0                 MOV ESI,EAX
10001a22  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001a28  50                   PUSH EAX
10001a29  e8dc030000           CALL 0x10001e0a
10001a2e  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10001a31  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001a37  56                   PUSH ESI
10001a38  50                   PUSH EAX
10001a39  e8a4030000           CALL 0x10001de2
10001a3e  83c440               ADD ESP,0x40
10001a41  8bf0                 MOV ESI,EAX
10001a43  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001a49  50                   PUSH EAX
10001a4a  e8bb030000           CALL 0x10001e0a
10001a4f  8945dc               MOV dword ptr [EBP + -0x24],EAX
10001a52  8d85d4fcffff         LEA EAX,[EBP + 0xfffffcd4]
10001a58  56                   PUSH ESI
10001a59  50                   PUSH EAX
10001a5a  e883030000           CALL 0x10001de2
10001a5f  83c40c               ADD ESP,0xc
10001a62  33f6                 XOR ESI,ESI
10001a64  897d08               MOV dword ptr [EBP + 0x8],EDI
10001a67  8975f8               MOV dword ptr [EBP + -0x8],ESI
10001a6a  6a0a                 PUSH 0xa
10001a6c  56                   PUSH ESI
10001a6d  56                   PUSH ESI
10001a6e  ff152c200010         CALL dword ptr [0x1000202c]
10001a74  3bc6                 CMP EAX,ESI
10001a76  8945f4               MOV dword ptr [EBP + -0xc],EAX
10001a79  bf40320010           MOV EDI,0x10003240
10001a7e  0f84f6000000         JZ 0x10001b7a
10001a84  ff75d8               PUSH dword ptr [EBP + -0x28]
10001a87  8d8dd4f9ffff         LEA ECX,[EBP + 0xfffff9d4]
10001a8d  ff75e0               PUSH dword ptr [EBP + -0x20]
10001a90  57                   PUSH EDI
10001a91  56                   PUSH ESI
10001a92  56                   PUSH ESI
10001a93  51                   PUSH ECX
10001a94  ff75dc               PUSH dword ptr [EBP + -0x24]
10001a97  8d8dd4fcffff         LEA ECX,[EBP + 0xfffffcd4]
10001a9d  ff75e4               PUSH dword ptr [EBP + -0x1c]
10001aa0  ff75ec               PUSH dword ptr [EBP + -0x14]
10001aa3  68ff010f00           PUSH 0xf01ff
10001aa8  51                   PUSH ECX
10001aa9  8d8dd4fbffff         LEA ECX,[EBP + 0xfffffbd4]
10001aaf  51                   PUSH ECX
10001ab0  50                   PUSH EAX
10001ab1  ff1508200010         CALL dword ptr [0x10002008]
10001ab7  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001aba  ff1550200010         CALL dword ptr [0x10002050]
10001ac0  3975fc               CMP dword ptr [EBP + -0x4],ESI
10001ac3  8945f0               MOV dword ptr [EBP + -0x10],EAX
10001ac6  7411                 JZ 0x10001ad9
10001ac8  ff75fc               PUSH dword ptr [EBP + -0x4]
10001acb  897508               MOV dword ptr [EBP + 0x8],ESI
10001ace  ff1500200010         CALL dword ptr [0x10002000]
10001ad4  e996000000           JMP 0x10001b6f
10001ad9  3d31040000           CMP EAX,0x431
10001ade  0f858b000000         JNZ 0x10001b6f
10001ae4  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
10001aeb  8975fc               MOV dword ptr [EBP + -0x4],ESI
10001aee  ff75f4               PUSH dword ptr [EBP + -0xc]
10001af1  ff1504200010         CALL dword ptr [0x10002004]
10001af7  3bc6                 CMP EAX,ESI
10001af9  8945e8               MOV dword ptr [EBP + -0x18],EAX
10001afc  7508                 JNZ 0x10001b06
10001afe  6a32                 PUSH 0x32
10001b00  ff154c200010         CALL dword ptr [0x1000204c]
10001b06  ff45fc               INC dword ptr [EBP + -0x4]
10001b09  3975e8               CMP dword ptr [EBP + -0x18],ESI
10001b0c  7508                 JNZ 0x10001b16
10001b0e  837dfc32             CMP dword ptr [EBP + -0x4],0x32
10001b12  7cda                 JL 0x10001aee
10001b14  eb59                 JMP 0x10001b6f
10001b16  8d85d4fbffff         LEA EAX,[EBP + 0xfffffbd4]
10001b1c  6a02                 PUSH 0x2
10001b1e  50                   PUSH EAX
10001b1f  ff75f4               PUSH dword ptr [EBP + -0xc]
10001b22  ff1514200010         CALL dword ptr [0x10002014]
10001b28  3bc6                 CMP EAX,ESI
10001b2a  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001b2d  7437                 JZ 0x10001b66
10001b2f  8d8dd4fcffff         LEA ECX,[EBP + 0xfffffcd4]
10001b35  51                   PUSH ECX
10001b36  8d8dd4f9ffff         LEA ECX,[EBP + 0xfffff9d4]
10001b3c  ff75d8               PUSH dword ptr [EBP + -0x28]
10001b3f  ff75e0               PUSH dword ptr [EBP + -0x20]
10001b42  57                   PUSH EDI
10001b43  56                   PUSH ESI
10001b44  56                   PUSH ESI
10001b45  51                   PUSH ECX
10001b46  ff75dc               PUSH dword ptr [EBP + -0x24]
10001b49  ff75e4               PUSH dword ptr [EBP + -0x1c]
10001b4c  ff75ec               PUSH dword ptr [EBP + -0x14]
10001b4f  50                   PUSH EAX
10001b50  ff150c200010         CALL dword ptr [0x1000200c]
10001b56  85c0                 TEST EAX,EAX
10001b58  7403                 JZ 0x10001b5d
10001b5a  897508               MOV dword ptr [EBP + 0x8],ESI
10001b5d  ff75fc               PUSH dword ptr [EBP + -0x4]
10001b60  ff1500200010         CALL dword ptr [0x10002000]
10001b66  ff75e8               PUSH dword ptr [EBP + -0x18]
10001b69  ff1510200010         CALL dword ptr [0x10002010]
10001b6f  ff75f4               PUSH dword ptr [EBP + -0xc]
10001b72  ff1500200010         CALL dword ptr [0x10002000]
10001b78  eb09                 JMP 0x10001b83
10001b7a  ff1550200010         CALL dword ptr [0x10002050]
10001b80  8945f0               MOV dword ptr [EBP + -0x10],EAX
10001b83  3975f8               CMP dword ptr [EBP + -0x8],ESI
10001b86  b8d4310010           MOV EAX,0x100031d4
10001b8b  7505                 JNZ 0x10001b92
10001b8d  b8cc310010           MOV EAX,0x100031cc
10001b92  397508               CMP dword ptr [EBP + 0x8],ESI
10001b95  7405                 JZ 0x10001b9c
10001b97  bfc0310010           MOV EDI,0x100031c0
10001b9c  8d8dd4fbffff         LEA ECX,[EBP + 0xfffffbd4]
10001ba2  51                   PUSH ECX
10001ba3  50                   PUSH EAX
10001ba4  57                   PUSH EDI
10001ba5  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001bab  68ac310010           PUSH 0x100031ac
10001bb0  50                   PUSH EAX
10001bb1  ff15a4200010         CALL dword ptr [0x100020a4]
10001bb7  53                   PUSH EBX
10001bb8  e892030000           CALL 0x10001f4f
10001bbd  83c418               ADD ESP,0x18
10001bc0  85c0                 TEST EAX,EAX
10001bc2  7423                 JZ 0x10001be7
10001bc4  8d45d4               LEA EAX,[EBP + -0x2c]
10001bc7  56                   PUSH ESI
10001bc8  50                   PUSH EAX
10001bc9  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001bcf  50                   PUSH EAX
10001bd0  ff1570200010         CALL dword ptr [0x10002070]
10001bd6  50                   PUSH EAX
10001bd7  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001bdd  50                   PUSH EAX
10001bde  ff7324               PUSH dword ptr [EBX + 0x24]
10001be1  ff157c200010         CALL dword ptr [0x1000207c]
10001be7  397508               CMP dword ptr [EBP + 0x8],ESI
10001bea  0f8490000000         JZ 0x10001c80
10001bf0  397334               CMP dword ptr [EBX + 0x34],ESI
10001bf3  0f859a000000         JNZ 0x10001c93
10001bf9  ff7330               PUSH dword ptr [EBX + 0x30]
10001bfc  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001c02  50                   PUSH EAX
10001c03  ff1560200010         CALL dword ptr [0x10002060]
10001c09  8b3d44200010         MOV EDI,dword ptr [0x10002044]
10001c0f  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001c15  68a8310010           PUSH 0x100031a8
10001c1a  50                   PUSH EAX
10001c1b  ffd7                 CALL EDI
10001c1d  8d85d4fcffff         LEA EAX,[EBP + 0xfffffcd4]
10001c23  50                   PUSH EAX
10001c24  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001c2a  50                   PUSH EAX
10001c2b  ffd7                 CALL EDI
10001c2d  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001c33  68a4310010           PUSH 0x100031a4
10001c38  50                   PUSH EAX
10001c39  ffd7                 CALL EDI
10001c3b  56                   PUSH ESI
10001c3c  8d45f8               LEA EAX,[EBP + -0x8]
10001c3f  56                   PUSH ESI
10001c40  50                   PUSH EAX
10001c41  6800040000           PUSH 0x400
10001c46  ff75f0               PUSH dword ptr [EBP + -0x10]
10001c49  56                   PUSH ESI
10001c4a  6800110000           PUSH 0x1100
10001c4f  ff1588200010         CALL dword ptr [0x10002088]
10001c55  ff75f8               PUSH dword ptr [EBP + -0x8]
10001c58  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001c5e  50                   PUSH EAX
10001c5f  ffd7                 CALL EDI
10001c61  ff75f8               PUSH dword ptr [EBP + -0x8]
10001c64  ff1584200010         CALL dword ptr [0x10002084]
10001c6a  56                   PUSH ESI
10001c6b  8d85d4fdffff         LEA EAX,[EBP + 0xfffffdd4]
10001c71  ff732c               PUSH dword ptr [EBX + 0x2c]
10001c74  50                   PUSH EAX
10001c75  ff7304               PUSH dword ptr [EBX + 0x4]
10001c78  ff15a8200010         CALL dword ptr [0x100020a8]
10001c7e  eb13                 JMP 0x10001c93
10001c80  68a0310010           PUSH 0x100031a0
10001c85  6898310010           PUSH 0x10003198
10001c8a  53                   PUSH EBX
10001c8b  e833020000           CALL 0x10001ec3
10001c90  83c40c               ADD ESP,0xc
10001c93  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001c96  5e                   POP ESI
10001c97  5f                   POP EDI
10001c98  5b                   POP EBX
10001c99  c9                   LEAVE
10001c9a  c20400               RET 0x4

; ==== FUNCTION IsAdmin entry=10001c9d sig=undefined4 __stdcall IsAdmin(void)
10001c9d  68000000e0           PUSH 0xe0000000
10001ca2  6a00                 PUSH 0x0
10001ca4  6a00                 PUSH 0x0
10001ca6  ff152c200010         CALL dword ptr [0x1000202c]
10001cac  85c0                 TEST EAX,EAX
10001cae  7501                 JNZ 0x10001cb1
10001cb0  c3                   RET
10001cb1  50                   PUSH EAX
10001cb2  ff1500200010         CALL dword ptr [0x10002000]
10001cb8  6a01                 PUSH 0x1
10001cba  58                   POP EAX
10001cbb  c3                   RET

; ==== FUNCTION g entry=10001cbc sig=undefined4 __stdcall g(LPCITEMIDLIST param_1, LPSTR param_2)
10001cbc  55                   PUSH EBP
10001cbd  8bec                 MOV EBP,ESP
10001cbf  81ec98000000         SUB ESP,0x98
10001cc5  53                   PUSH EBX
10001cc6  56                   PUSH ESI
10001cc7  8d8568ffffff         LEA EAX,[EBP + 0xffffff68]
10001ccd  57                   PUSH EDI
10001cce  50                   PUSH EAX
10001ccf  c78568ffffff94000000 MOV dword ptr [EBP + 0xffffff68],0x94
10001cd9  ff158c200010         CALL dword ptr [0x1000208c]
10001cdf  33f6                 XOR ESI,ESI
10001ce1  83bd78ffffff01       CMP dword ptr [EBP + 0xffffff78],0x1
10001ce8  7503                 JNZ 0x10001ced
10001cea  6a01                 PUSH 0x1
10001cec  5e                   POP ESI
10001ced  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001cf0  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10001cf3  8b3d74200010         MOV EDI,dword ptr [0x10002074]
10001cf9  6834320010           PUSH 0x10003234
10001cfe  802000               AND byte ptr [EAX],0x0
10001d01  53                   PUSH EBX
10001d02  ffd7                 CALL EDI
10001d04  85c0                 TEST EAX,EAX
10001d06  7504                 JNZ 0x10001d0c
10001d08  6a07                 PUSH 0x7
10001d0a  eb2e                 JMP 0x10001d3a
10001d0c  682c320010           PUSH 0x1000322c
10001d11  53                   PUSH EBX
10001d12  ffd7                 CALL EDI
10001d14  85c0                 TEST EAX,EAX
10001d16  7504                 JNZ 0x10001d1c
10001d18  6a10                 PUSH 0x10
10001d1a  eb1e                 JMP 0x10001d3a
10001d1c  68f8300010           PUSH 0x100030f8
10001d21  53                   PUSH EBX
10001d22  ffd7                 CALL EDI
10001d24  85c0                 TEST EAX,EAX
10001d26  7504                 JNZ 0x10001d2c
10001d28  6a0b                 PUSH 0xb
10001d2a  eb0e                 JMP 0x10001d3a
10001d2c  6820320010           PUSH 0x10003220
10001d31  53                   PUSH EBX
10001d32  ffd7                 CALL EDI
10001d34  85c0                 TEST EAX,EAX
10001d36  7505                 JNZ 0x10001d3d
10001d38  6a02                 PUSH 0x2
10001d3a  5e                   POP ESI
10001d3b  eb63                 JMP 0x10001da0
10001d3d  6810320010           PUSH 0x10003210
10001d42  53                   PUSH EBX
10001d43  ffd7                 CALL EDI
10001d45  85c0                 TEST EAX,EAX
10001d47  750c                 JNZ 0x10001d55
10001d49  f7de                 NEG ESI
10001d4b  1bf6                 SBB ESI,ESI
10001d4d  83e6ef               AND ESI,0xffffffef
10001d50  83c618               ADD ESI,0x18
10001d53  eb46                 JMP 0x10001d9b
10001d55  6800320010           PUSH 0x10003200
10001d5a  53                   PUSH EBX
10001d5b  ffd7                 CALL EDI
10001d5d  85c0                 TEST EAX,EAX
10001d5f  750c                 JNZ 0x10001d6d
10001d61  f7de                 NEG ESI
10001d63  1bf6                 SBB ESI,ESI
10001d65  83e6f7               AND ESI,0xfffffff7
10001d68  83c619               ADD ESI,0x19
10001d6b  eb2e                 JMP 0x10001d9b
10001d6d  68ec310010           PUSH 0x100031ec
10001d72  53                   PUSH EBX
10001d73  ffd7                 CALL EDI
10001d75  85c0                 TEST EAX,EAX
10001d77  750c                 JNZ 0x10001d85
10001d79  f7de                 NEG ESI
10001d7b  1bf6                 SBB ESI,ESI
10001d7d  83e6f5               AND ESI,0xfffffff5
10001d80  83c616               ADD ESI,0x16
10001d83  eb16                 JMP 0x10001d9b
10001d85  68dc310010           PUSH 0x100031dc
10001d8a  53                   PUSH EBX
10001d8b  ffd7                 CALL EDI
10001d8d  85c0                 TEST EAX,EAX
10001d8f  7547                 JNZ 0x10001dd8
10001d91  f7de                 NEG ESI
10001d93  1bf6                 SBB ESI,ESI
10001d95  83e6eb               AND ESI,0xffffffeb
10001d98  83c617               ADD ESI,0x17
10001d9b  83feff               CMP ESI,-0x1
10001d9e  7438                 JZ 0x10001dd8
10001da0  8d4508               LEA EAX,[EBP + 0x8]
10001da3  50                   PUSH EAX
10001da4  56                   PUSH ESI
10001da5  6a00                 PUSH 0x0
10001da7  ff159c200010         CALL dword ptr [0x1000209c]
10001dad  ff750c               PUSH dword ptr [EBP + 0xc]
10001db0  ff7508               PUSH dword ptr [EBP + 0x8]
10001db3  ff1594200010         CALL dword ptr [0x10002094]
10001db9  8d45fc               LEA EAX,[EBP + -0x4]
10001dbc  50                   PUSH EAX
10001dbd  ff1598200010         CALL dword ptr [0x10002098]
10001dc3  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001dc6  ff7508               PUSH dword ptr [EBP + 0x8]
10001dc9  8b08                 MOV ECX,dword ptr [EAX]
10001dcb  50                   PUSH EAX
10001dcc  ff5114               CALL dword ptr [ECX + 0x14]
10001dcf  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001dd2  50                   PUSH EAX
10001dd3  8b08                 MOV ECX,dword ptr [EAX]
10001dd5  ff5108               CALL dword ptr [ECX + 0x8]
10001dd8  6a01                 PUSH 0x1
10001dda  58                   POP EAX
10001ddb  5f                   POP EDI
10001ddc  5e                   POP ESI
10001ddd  5b                   POP EBX
10001dde  c9                   LEAVE
10001ddf  c20800               RET 0x8

; ==== FUNCTION FUN_10001de2 entry=10001de2 sig=char * __cdecl FUN_10001de2(char * param_1, char * param_2)
10001de2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001de6  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10001dea  8a08                 MOV CL,byte ptr [EAX]
10001dec  84c9                 TEST CL,CL
10001dee  7410                 JZ 0x10001e00
10001df0  80f97f               CMP CL,0x7f
10001df3  740b                 JZ 0x10001e00
10001df5  880a                 MOV byte ptr [EDX],CL
10001df7  8a4801               MOV CL,byte ptr [EAX + 0x1]
10001dfa  42                   INC EDX
10001dfb  40                   INC EAX
10001dfc  84c9                 TEST CL,CL
10001dfe  75f0                 JNZ 0x10001df0
10001e00  802200               AND byte ptr [EDX],0x0
10001e03  80387f               CMP byte ptr [EAX],0x7f
10001e06  7501                 JNZ 0x10001e09
10001e08  40                   INC EAX
10001e09  c3                   RET

; ==== FUNCTION FUN_10001e0a entry=10001e0a sig=int __cdecl FUN_10001e0a(char * param_1)
10001e0a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001e0e  8a01                 MOV AL,byte ptr [ECX]
10001e10  3c20                 CMP AL,0x20
10001e12  7404                 JZ 0x10001e18
10001e14  3c09                 CMP AL,0x9
10001e16  7503                 JNZ 0x10001e1b
10001e18  41                   INC ECX
10001e19  ebf3                 JMP 0x10001e0e
10001e1b  56                   PUSH ESI
10001e1c  33f6                 XOR ESI,ESI
10001e1e  80392d               CMP byte ptr [ECX],0x2d
10001e21  6a01                 PUSH 0x1
10001e23  58                   POP EAX
10001e24  7504                 JNZ 0x10001e2a
10001e26  83c8ff               OR EAX,0xffffffff
10001e29  41                   INC ECX
10001e2a  8a11                 MOV DL,byte ptr [ECX]
10001e2c  80fa30               CMP DL,0x30
10001e2f  7c11                 JL 0x10001e42
10001e31  80fa39               CMP DL,0x39
10001e34  7f0c                 JG 0x10001e42
10001e36  0fbed2               MOVSX EDX,DL
10001e39  8d34b6               LEA ESI,[ESI + ESI*0x4]
10001e3c  8d7472d0             LEA ESI,[EDX + ESI*0x2 + -0x30]
10001e40  ebe7                 JMP 0x10001e29
10001e42  0fafc6               IMUL EAX,ESI
10001e45  5e                   POP ESI
10001e46  c3                   RET

; ==== FUNCTION FUN_10001e47 entry=10001e47 sig=undefined __cdecl FUN_10001e47(int param_1, LPCSTR param_2, LPSTR param_3)
10001e47  55                   PUSH EBP
10001e48  8bec                 MOV EBP,ESP
10001e4a  83ec20               SUB ESP,0x20
10001e4d  53                   PUSH EBX
10001e4e  56                   PUSH ESI
10001e4f  57                   PUSH EDI
10001e50  8b3d60200010         MOV EDI,dword ptr [0x10002060]
10001e56  ff750c               PUSH dword ptr [EBP + 0xc]
10001e59  8d45e1               LEA EAX,[EBP + -0x1f]
10001e5c  c645e025             MOV byte ptr [EBP + -0x20],0x25
10001e60  50                   PUSH EAX
10001e61  ffd7                 CALL EDI
10001e63  8d45e0               LEA EAX,[EBP + -0x20]
10001e66  683c320010           PUSH 0x1000323c
10001e6b  50                   PUSH EAX
10001e6c  ff1544200010         CALL dword ptr [0x10002044]
10001e72  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001e75  33c0                 XOR EAX,EAX
10001e77  33db                 XOR EBX,EBX
10001e79  394614               CMP dword ptr [ESI + 0x14],EAX
10001e7c  7621                 JBE 0x10001e9f
10001e7e  8d4de0               LEA ECX,[EBP + -0x20]
10001e81  51                   PUSH ECX
10001e82  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001e85  0fafc8               IMUL ECX,EAX
10001e88  034e18               ADD ECX,dword ptr [ESI + 0x18]
10001e8b  51                   PUSH ECX
10001e8c  ff1558200010         CALL dword ptr [0x10002058]
10001e92  85c0                 TEST EAX,EAX
10001e94  7409                 JZ 0x10001e9f
10001e96  43                   INC EBX
10001e97  0fb7c3               MOVZX EAX,BX
10001e9a  3b4614               CMP EAX,dword ptr [ESI + 0x14]
10001e9d  72df                 JC 0x10001e7e
10001e9f  0fb7c3               MOVZX EAX,BX
10001ea2  3b4614               CMP EAX,dword ptr [ESI + 0x14]
10001ea5  7311                 JNC 0x10001eb8
10001ea7  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
10001eaa  0fafc8               IMUL ECX,EAX
10001ead  034e1c               ADD ECX,dword ptr [ESI + 0x1c]
10001eb0  51                   PUSH ECX
10001eb1  ff7510               PUSH dword ptr [EBP + 0x10]
10001eb4  ffd7                 CALL EDI
10001eb6  eb06                 JMP 0x10001ebe
10001eb8  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10001ebb  802000               AND byte ptr [EAX],0x0
10001ebe  5f                   POP EDI
10001ebf  5e                   POP ESI
10001ec0  5b                   POP EBX
10001ec1  c9                   LEAVE
10001ec2  c3                   RET

; ==== FUNCTION FUN_10001ec3 entry=10001ec3 sig=undefined __cdecl FUN_10001ec3(int param_1, LPCSTR param_2, LPCSTR param_3)
10001ec3  55                   PUSH EBP
10001ec4  8bec                 MOV EBP,ESP
10001ec6  83ec20               SUB ESP,0x20
10001ec9  53                   PUSH EBX
10001eca  8b1d60200010         MOV EBX,dword ptr [0x10002060]
10001ed0  56                   PUSH ESI
10001ed1  57                   PUSH EDI
10001ed2  ff750c               PUSH dword ptr [EBP + 0xc]
10001ed5  8d45e1               LEA EAX,[EBP + -0x1f]
10001ed8  c645e025             MOV byte ptr [EBP + -0x20],0x25
10001edc  50                   PUSH EAX
10001edd  ffd3                 CALL EBX
10001edf  8d45e0               LEA EAX,[EBP + -0x20]
10001ee2  683c320010           PUSH 0x1000323c
10001ee7  50                   PUSH EAX
10001ee8  ff1544200010         CALL dword ptr [0x10002044]
10001eee  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001ef1  33ff                 XOR EDI,EDI
10001ef3  397e14               CMP dword ptr [ESI + 0x14],EDI
10001ef6  7623                 JBE 0x10001f1b
10001ef8  33c0                 XOR EAX,EAX
10001efa  8d4de0               LEA ECX,[EBP + -0x20]
10001efd  51                   PUSH ECX
10001efe  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001f01  0fafc8               IMUL ECX,EAX
10001f04  034e18               ADD ECX,dword ptr [ESI + 0x18]
10001f07  51                   PUSH ECX
10001f08  ff1558200010         CALL dword ptr [0x10002058]
10001f0e  85c0                 TEST EAX,EAX
10001f10  7409                 JZ 0x10001f1b
10001f12  47                   INC EDI
10001f13  0fb7c7               MOVZX EAX,DI
10001f16  3b4614               CMP EAX,dword ptr [ESI + 0x14]
10001f19  72df                 JC 0x10001efa
10001f1b  0fb7ff               MOVZX EDI,DI
10001f1e  3b7e14               CMP EDI,dword ptr [ESI + 0x14]
10001f21  7218                 JC 0x10001f3b
10001f23  3b7e08               CMP EDI,dword ptr [ESI + 0x8]
10001f26  7322                 JNC 0x10001f4a
10001f28  8d45e0               LEA EAX,[EBP + -0x20]
10001f2b  50                   PUSH EAX
10001f2c  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10001f2f  0fafc7               IMUL EAX,EDI
10001f32  034618               ADD EAX,dword ptr [ESI + 0x18]
10001f35  50                   PUSH EAX
10001f36  ffd3                 CALL EBX
10001f38  ff4614               INC dword ptr [ESI + 0x14]
10001f3b  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10001f3e  ff7510               PUSH dword ptr [EBP + 0x10]
10001f41  0fafc7               IMUL EAX,EDI
10001f44  03461c               ADD EAX,dword ptr [ESI + 0x1c]
10001f47  50                   PUSH EAX
10001f48  ffd3                 CALL EBX
10001f4a  5f                   POP EDI
10001f4b  5e                   POP ESI
10001f4c  5b                   POP EBX
10001f4d  c9                   LEAVE
10001f4e  c3                   RET

; ==== FUNCTION FUN_10001f4f entry=10001f4f sig=undefined4 __cdecl FUN_10001f4f(int param_1)
10001f4f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001f53  837824ff             CMP dword ptr [EAX + 0x24],-0x1
10001f57  740a                 JZ 0x10001f63
10001f59  83783800             CMP dword ptr [EAX + 0x38],0x0
10001f5d  7504                 JNZ 0x10001f63
10001f5f  6a01                 PUSH 0x1
10001f61  58                   POP EAX
10001f62  c3                   RET
10001f63  33c0                 XOR EAX,EAX
10001f65  c3                   RET

; ==== FUNCTION FUN_10001f66 entry=10001f66 sig=undefined __cdecl FUN_10001f66(HKEY param_1, LPCSTR param_2, BYTE * param_3)
10001f66  ff74240c             PUSH dword ptr [ESP + 0xc]
10001f6a  ff1570200010         CALL dword ptr [0x10002070]
10001f70  40                   INC EAX
10001f71  50                   PUSH EAX
10001f72  ff742410             PUSH dword ptr [ESP + 0x10]
10001f76  6a01                 PUSH 0x1
10001f78  6a00                 PUSH 0x0
10001f7a  ff742418             PUSH dword ptr [ESP + 0x18]
10001f7e  ff742418             PUSH dword ptr [ESP + 0x18]
10001f82  ff1524200010         CALL dword ptr [0x10002024]
10001f88  c3                   RET
; undefined 1 bytes at 10001f89

; ==== FUNCTION VERSION.DLL::VerQueryValueA entry=10001f8a sig=BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
10001f8a  ff25b8200010         JMP dword ptr [0x100020b8]

; ==== FUNCTION VERSION.DLL::GetFileVersionInfoA entry=10001f90 sig=BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
10001f90  ff25b4200010         JMP dword ptr [0x100020b4]

; ==== FUNCTION VERSION.DLL::GetFileVersionInfoSizeA entry=10001f96 sig=DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
10001f96  ff25b0200010         JMP dword ptr [0x100020b0]
; undefined 100 bytes at 10001f9c
10002000  addr 000028c6
10002004  addr 000028b0
10002008  addr 000028dc
1000200c  addr 00002888
10002010  addr 00002870
10002014  addr 000028a0
10002018  addr 0000284c
1000201c  addr 0000283a
10002020  addr 00002860
10002024  addr 00002900
10002028  addr 0000282c
1000202c  addr 000028ee
; undefined 4 bytes at 10002030
10002034  addr 0000277e
10002038  addr 0000275c
1000203c  addr 0000274e
10002040  addr 00002740
10002044  addr 00002772
10002048  addr 0000278c
1000204c  addr 000027c4
10002050  addr 000027cc
10002054  addr 00002798
10002058  addr 000027ec
1000205c  addr 00002716
10002060  addr 00002734
10002064  addr 000026ac
10002068  addr 00002724
1000206c  addr 000026e8
10002070  addr 0000270a
10002074  addr 000026fe
10002078  addr 000026ba
1000207c  addr 000026dc
10002080  addr 000026c6
10002084  addr 000027a6
10002088  addr 000027b2
1000208c  addr 000027dc
; undefined 4 bytes at 10002090
10002094  addr 0000292e
10002098  addr 00002920
1000209c  addr 00002946
; undefined 4 bytes at 100020a0
100020a4  addr 00002806
100020a8  addr 00002812
; undefined 4 bytes at 100020ac
100020b0  addr 000029d8
100020b4  addr 000029c2
100020b8  addr 000029b0
; undefined 4 bytes at 100020bc
100020c0  addr 00002996
100020c4  addr 00002982
100020c8  addr 00002970
; undefined 1156 bytes at 100020cc
10002550  ddw 2610h
10002554  ddw 0h
10002558  ddw 0h
1000255c  ddw 27F8h
10002560  ddw 2034h
10002564  ddw 2680h
10002568  ddw 0h
1000256c  ddw 0h
10002570  ddw 2820h
10002574  ddw 20A4h
10002578  ddw 25DCh
1000257c  ddw 0h
10002580  ddw 0h
10002584  ddw 2912h
10002588  ddw 2000h
1000258c  ddw 2670h
10002590  ddw 0h
10002594  ddw 0h
10002598  ddw 2964h
1000259c  ddw 2094h
100025a0  ddw 269Ch
100025a4  ddw 0h
100025a8  ddw 0h
100025ac  ddw 29A6h
100025b0  ddw 20C0h
100025b4  ddw 268Ch
100025b8  ddw 0h
100025bc  ddw 0h
100025c0  ddw 29F2h
100025c4  ddw 20B0h
; undefined 20 bytes at 100025c8
100025dc  ddw 28C6h
100025e0  ddw 28B0h
100025e4  ddw 28DCh
100025e8  ddw 2888h
100025ec  ddw 2870h
100025f0  ddw 28A0h
100025f4  ddw 284Ch
100025f8  ddw 283Ah
100025fc  ddw 2860h
10002600  ddw 2900h
10002604  ddw 282Ch
10002608  ddw 28EEh
; undefined 4 bytes at 1000260c
10002610  ddw 277Eh
10002614  ddw 275Ch
10002618  ddw 274Eh
1000261c  ddw 2740h
10002620  ddw 2772h
10002624  ddw 278Ch
10002628  ddw 27C4h
1000262c  ddw 27CCh
10002630  ddw 2798h
10002634  ddw 27ECh
10002638  ddw 2716h
1000263c  ddw 2734h
10002640  ddw 26ACh
10002644  ddw 2724h
10002648  ddw 26E8h
1000264c  ddw 270Ah
10002650  ddw 26FEh
10002654  ddw 26BAh
10002658  ddw 26DCh
1000265c  ddw 26C6h
10002660  ddw 27A6h
10002664  ddw 27B2h
10002668  ddw 27DCh
; undefined 4 bytes at 1000266c
10002670  ddw 292Eh
10002674  ddw 2920h
10002678  ddw 2946h
; undefined 4 bytes at 1000267c
10002680  ddw 2806h
10002684  ddw 2812h
; undefined 4 bytes at 10002688
1000268c  ddw 29D8h
10002690  ddw 29C2h
10002694  ddw 29B0h
; undefined 4 bytes at 10002698
1000269c  ddw 2996h
100026a0  ddw 2982h
100026a4  ddw 2970h
; undefined 4 bytes at 100026a8
100026ac  dw 57h
100026ae  ds "DeleteFileA"
100026ba  dw 28h
100026bc  ds "CopyFileA"
100026c6  dw 10Dh
100026c8  ds "GetFileAttributesA"
; undefined 1 bytes at 100026db
100026dc  dw 2DFh
100026de  ds "WriteFile"
100026e8  dw 1E4h
100026ea  ds "MultiByteToWideChar"
100026fe  dw 2FFh
10002700  ds "lstrcmpiA"
1000270a  dw 308h
1000270c  ds "lstrlenA"
; undefined 1 bytes at 10002715
10002716  dw 188h
10002718  ds "GlobalFree"
; undefined 1 bytes at 10002723
10002724  dw 193h
10002726  ds "GlobalUnlock"
; undefined 1 bytes at 10002733
10002734  dw 302h
10002736  ds "lstrcpyA"
; undefined 1 bytes at 1000273f
10002740  dw 18Ch
10002742  ds "GlobalLock"
; undefined 1 bytes at 1000274d
1000274e  dw 181h
10002750  ds "GlobalAlloc"
1000275c  dw 159h
1000275e  ds "GetSystemDirectoryA"
10002772  dw 2F9h
10002774  ds "lstrcatA"
; undefined 1 bytes at 1000277d
1000277e  dw 1Bh
10002780  ds "CloseHandle"
1000278c  dw 218h
1000278e  ds "ReadFile"
; undefined 1 bytes at 10002797
10002798  dw 34h
1000279a  ds "CreateFileA"
100027a6  dw 1CCh
100027a8  ds "LocalFree"
100027b2  dw AFh
100027b4  ds "FormatMessageA"
; undefined 1 bytes at 100027c3
100027c4  dw 296h
100027c6  ds "Sleep"
100027cc  dw 11Ah
100027ce  ds "GetLastError"
; undefined 1 bytes at 100027db
100027dc  dw 175h
100027de  ds "GetVersionExA"
100027ec  dw 2FCh
100027ee  ds "lstrcmpA"
; undefined 1 bytes at 100027f7
100027f8  ds "KERNEL32.dll"
; undefined 1 bytes at 10002805
10002806  dw 2ACh
10002808  ds "wsprintfA"
10002812  dw 1BEh
10002814  ds "MessageBoxA"
10002820  ds "USER32.dll"
; undefined 1 bytes at 1000282b
1000282c  dw 15Bh
1000282e  ds "RegCloseKey"
1000283a  dw 15Fh
1000283c  ds "RegCreateKeyExA"
1000284c  dw 17Bh
1000284e  ds "RegQueryValueExA"
; undefined 1 bytes at 1000285f
10002860  dw 172h
10002862  ds "RegOpenKeyExA"
10002870  dw 1DAh
10002872  ds "UnlockServiceDatabase"
10002888  dw 2Dh
1000288a  ds "ChangeServiceConfigA"
; undefined 1 bytes at 1000289f
100028a0  dw 147h
100028a2  ds "OpenServiceA"
; undefined 1 bytes at 100028af
100028b0  dw EAh
100028b2  ds "LockServiceDatabase"
100028c6  dw 34h
100028c8  ds "CloseServiceHandle"
; undefined 1 bytes at 100028db
100028dc  dw 4Ch
100028de  ds "CreateServiceA"
; undefined 1 bytes at 100028ed
100028ee  dw 145h
100028f0  ds "OpenSCManagerA"
; undefined 1 bytes at 100028ff
10002900  dw 186h
10002902  ds "RegSetValueExA"
; undefined 1 bytes at 10002911
10002912  ds "ADVAPI32.dll"
; undefined 1 bytes at 1000291f
10002920  dw 4Bh
10002922  ds "SHGetMalloc"
1000292e  dw 50h
10002930  ds "SHGetPathFromIDListA"
; undefined 1 bytes at 10002945
10002946  dw 53h
10002948  ds "SHGetSpecialFolderLocation"
; undefined 1 bytes at 10002963
10002964  ds "SHELL32.dll"
10002970  dw 53h
10002972  ds "CoUninitialize"
; undefined 1 bytes at 10002981
10002982  dw Dh
10002984  ds "CoCreateInstance"
; undefined 1 bytes at 10002995
10002996  dw 2Dh
10002998  ds "CoInitialize"
; undefined 1 bytes at 100029a5
100029a6  ds "ole32.dll"
100029b0  dw Ah
100029b2  ds "VerQueryValueA"
; undefined 1 bytes at 100029c1
100029c2  dw 0h
100029c4  ds "GetFileVersionInfoA"
100029d8  dw 1h
100029da  ds "GetFileVersionInfoSizeA"
100029f2  ds "VERSION.dll"
; undefined 2 bytes at 100029fe
10002a00  IMAGE_DIRECTORY_ENTRY_EXPORT 
10002a28  ibo32 10001006
10002a2c  ibo32 10001977
10002a30  ibo32 10001c9d
10002a34  ibo32 10001cbc
10002a38  ibo32 10002a5c
10002a3c  ibo32 10002a66
10002a40  ibo32 10002a6e
10002a44  ibo32 10002a78
10002a48  dw 1h
10002a4a  dw 2h
10002a4c  dw 0h
10002a4e  dw 3h
10002a50  ds "W32INST.DLL"
10002a5c  ds "DoService"
10002a66  ds "IsAdmin"
10002a6e  ds "ShellLink"
10002a78  ds "g"
; undefined 390 bytes at 10002a7a
10003000  ds "Backup Copy: %s\r\n"
; undefined 2 bytes at 10003012
10003014  ds ".%03d"
; undefined 2 bytes at 1000301a
1000301c  ds "BACKUPDIR"
; undefined 6 bytes at 10003026
1000302c  ds "%s | %d | %d | %d | "
; undefined 7 bytes at 10003041
10003048  ds "Link Info: %s | "
; undefined 3 bytes at 10003059
1000305c  ds "Shell Link: %s\r\n"
; undefined 3 bytes at 1000306d
10003070  ds "HotKey"
; undefined 1 bytes at 10003077
10003078  ds "Description"
10003084  ds "IconPath"
; undefined 3 bytes at 1000308d
10003090  ds "IconIndex"
; undefined 2 bytes at 1000309a
1000309c  ds "WorkingDir"
; undefined 1 bytes at 100030a7
100030a8  ds "Arguments"
; undefined 2 bytes at 100030b2
100030b4  ds "ShowWindow"
; undefined 5 bytes at 100030bf
100030c4  ds "Source"
; undefined 1 bytes at 100030cb
100030cc  ds "Software\\Wise Solutions\\WAMUser\\%s\\Icons\\%s"
100030f8  ds "Start Menu"
; undefined 1 bytes at 10003103
10003104  ds "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders"
; undefined 3 bytes at 10003145
10003148  ds "::{9db1186f-40df-11d1-aa8c-00c04fb67863}:%s::%s"
10003178  ds "APPTITLE"
; undefined 7 bytes at 10003181
10003188  ds "\\SHELL32.DLL"
; undefined 3 bytes at 10003195
10003198  ds "RESTART"
; undefined 12 bytes at 100031a0
100031ac  ds "%s%s Service: %s\r\n"
; undefined 1 bytes at 100031bf
100031c0  ds "Could not "
; undefined 1 bytes at 100031cb
100031cc  ds "Create"
; undefined 1 bytes at 100031d3
100031d4  ds "Update"
; undefined 1 bytes at 100031db
100031dc  ds "Common Programs"
100031ec  ds "Common Start Menu"
; undefined 2 bytes at 100031fe
10003200  ds "Common Desktop"
; undefined 1 bytes at 1000320f
10003210  ds "Common Startup"
; undefined 1 bytes at 1000321f
10003220  ds "Programs"
; undefined 3 bytes at 10003229
1000322c  ds "Desktop"
10003234  ds "StartUp"
; undefined 8 bytes at 1000323c
10003244  undefined4 00000000h
; undefined 440 bytes at 10003248
10004000  IMAGE_BASE_RELOCATION 
10004008  dw 3026h
1000400a  dw 3038h
1000400c  dw 303Dh
1000400e  dw 3045h
10004010  dw 304Bh
10004012  dw 3058h
10004014  dw 3064h
10004016  dw 30A6h
10004018  dw 30C0h
1000401a  dw 30E0h
1000401c  dw 30EBh
1000401e  dw 3111h
10004020  dw 311Bh
10004022  dw 313Bh
10004024  dw 3143h
10004026  dw 3192h
10004028  dw 31B3h
1000402a  dw 31BAh
1000402c  dw 31C6h
1000402e  dw 31CFh
10004030  dw 31D7h
10004032  dw 3214h
10004034  dw 321Fh
10004036  dw 3244h
10004038  dw 324Dh
1000403a  dw 325Bh
1000403c  dw 32B2h
1000403e  dw 32CDh
10004040  dw 32FFh
10004042  dw 3306h
10004044  dw 3312h
10004046  dw 3317h
10004048  dw 333Fh
1000404a  dw 337Ch
1000404c  dw 3392h
1000404e  dw 3399h
10004050  dw 33A5h
10004052  dw 33B9h
10004054  dw 33D8h
10004056  dw 33EFh
10004058  dw 340Fh
1000405a  dw 342Fh
1000405c  dw 344Fh
1000405e  dw 348Ch
10004060  dw 34ACh
10004062  dw 34CDh
10004064  dw 34EDh
10004066  dw 350Eh
10004068  dw 3542h
1000406a  dw 355Dh
1000406c  dw 3576h
1000406e  dw 3585h
10004070  dw 35A0h
10004072  dw 35A7h
10004074  dw 35BDh
10004076  dw 35D9h
10004078  dw 3607h
1000407a  dw 360Eh
1000407c  dw 3613h
1000407e  dw 363Fh
10004080  dw 3655h
10004082  dw 366Ah
10004084  dw 3681h
10004086  dw 36A8h
10004088  dw 36AFh
1000408a  dw 36B4h
1000408c  dw 36E0h
1000408e  dw 36F6h
10004090  dw 3712h
10004092  dw 3737h
10004094  dw 37A9h
10004096  dw 37B0h
10004098  dw 37C9h
1000409a  dw 37ECh
1000409c  dw 3802h
1000409e  dw 3809h
100040a0  dw 386Ah
100040a2  dw 3886h
100040a4  dw 388Bh
100040a6  dw 3898h
100040a8  dw 38B9h
100040aa  dw 38ECh
100040ac  dw 38F9h
100040ae  dw 3904h
100040b0  dw 3935h
100040b2  dw 3940h
100040b4  dw 394Dh
100040b6  dw 3A70h
100040b8  dw 3A7Ah
100040ba  dw 3AB3h
100040bc  dw 3ABCh
100040be  dw 3AD0h
100040c0  dw 3AF3h
100040c2  dw 3B02h
100040c4  dw 3B24h
100040c6  dw 3B52h
100040c8  dw 3B62h
100040ca  dw 3B6Bh
100040cc  dw 3B74h
100040ce  dw 3B7Ch
100040d0  dw 3B87h
100040d2  dw 3B8Eh
100040d4  dw 3B98h
100040d6  dw 3BACh
100040d8  dw 3BB3h
100040da  dw 3BD2h
100040dc  dw 3BE3h
100040de  dw 3C05h
100040e0  dw 3C0Bh
100040e2  dw 3C16h
100040e4  dw 3C34h
100040e6  dw 3C51h
100040e8  dw 3C66h
100040ea  dw 3C7Ah
100040ec  dw 3C81h
100040ee  dw 3C86h
100040f0  dw 3CA8h
100040f2  dw 3CB4h
100040f4  dw 3CDBh
100040f6  dw 3CF5h
100040f8  dw 3CFAh
100040fa  dw 3D0Dh
100040fc  dw 3D1Dh
100040fe  dw 3D2Dh
10004100  dw 3D3Eh
10004102  dw 3D56h
10004104  dw 3D6Eh
10004106  dw 3D86h
10004108  dw 3DA9h
1000410a  dw 3DB5h
1000410c  dw 3DBFh
1000410e  dw 3E52h
10004110  dw 3E67h
10004112  dw 3E6Eh
10004114  dw 3E8Eh
10004116  dw 3ECCh
10004118  dw 3EE3h
1000411a  dw 3EEAh
1000411c  dw 3F0Ah
1000411e  dw 3F6Ch
10004120  dw 3F84h
10004122  dw 3F8Ch
10004124  dw 3F92h
10004126  dw 3F98h
; undefined 216 bytes at 10004128
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
