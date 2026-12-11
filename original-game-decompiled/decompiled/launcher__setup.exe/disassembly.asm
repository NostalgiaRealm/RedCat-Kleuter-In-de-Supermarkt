; Ghidra listing for setup.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 16 bytes at 004000c8
004000d8  IMAGE_NT_HEADERS32 
004001d0  IMAGE_SECTION_HEADER 
004001f8  IMAGE_SECTION_HEADER 
00400220  IMAGE_SECTION_HEADER 
00400248  IMAGE_SECTION_HEADER 
; undefined 400 bytes at 00400270

; ==== FUNCTION FUN_00401000 entry=00401000 sig=undefined __stdcall FUN_00401000(void)
00401000  56                   PUSH ESI
00401001  8b358c404000         MOV ESI,dword ptr [0x0040408c]
00401007  57                   PUSH EDI
00401008  6800000100           PUSH 0x10000
0040100d  6a02                 PUSH 0x2
0040100f  ffd6                 CALL ESI
00401011  8b3dc8404000         MOV EDI,dword ptr [0x004040c8]
00401017  50                   PUSH EAX
00401018  a320544000           MOV [0x00405420],EAX
0040101d  ffd7                 CALL EDI
0040101f  6840800000           PUSH 0x8040
00401024  6a02                 PUSH 0x2
00401026  a31c544000           MOV [0x0040541c],EAX
0040102b  ffd6                 CALL ESI
0040102d  50                   PUSH EAX
0040102e  a358544000           MOV [0x00405458],EAX
00401033  ffd7                 CALL EDI
00401035  6800040000           PUSH 0x400
0040103a  6a02                 PUSH 0x2
0040103c  a348544000           MOV [0x00405448],EAX
00401041  ffd6                 CALL ESI
00401043  50                   PUSH EAX
00401044  a338544000           MOV [0x00405438],EAX
00401049  ffd7                 CALL EDI
0040104b  a324544000           MOV [0x00405424],EAX
00401050  832000               AND dword ptr [EAX],0x0
00401053  6a01                 PUSH 0x1
00401055  58                   POP EAX
00401056  5f                   POP EDI
00401057  5e                   POP ESI
00401058  6a08                 PUSH 0x8
0040105a  8bc8                 MOV ECX,EAX
0040105c  5a                   POP EDX
0040105d  f6c101               TEST CL,0x1
00401060  740a                 JZ 0x0040106c
00401062  d1e9                 SHR ECX,0x1
00401064  81f12083b8ed         XOR ECX,0xedb88320
0040106a  eb02                 JMP 0x0040106e
0040106c  d1e9                 SHR ECX,0x1
0040106e  4a                   DEC EDX
0040106f  75ec                 JNZ 0x0040105d
00401071  8b1524544000         MOV EDX,dword ptr [0x00405424]
00401077  890c82               MOV dword ptr [EDX + EAX*0x4],ECX
0040107a  40                   INC EAX
0040107b  3d00010000           CMP EAX,0x100
00401080  7cd6                 JL 0x00401058
00401082  c3                   RET

; ==== FUNCTION FUN_00401083 entry=00401083 sig=undefined __stdcall FUN_00401083(void)
00401083  56                   PUSH ESI
00401084  8b3584404000         MOV ESI,dword ptr [0x00404084]
0040108a  57                   PUSH EDI
0040108b  ff3520544000         PUSH dword ptr [0x00405420]
00401091  ffd6                 CALL ESI
00401093  ff3520544000         PUSH dword ptr [0x00405420]
00401099  8b3d90404000         MOV EDI,dword ptr [0x00404090]
0040109f  ffd7                 CALL EDI
004010a1  ff3558544000         PUSH dword ptr [0x00405458]
004010a7  ffd6                 CALL ESI
004010a9  ff3558544000         PUSH dword ptr [0x00405458]
004010af  ffd7                 CALL EDI
004010b1  ff3538544000         PUSH dword ptr [0x00405438]
004010b7  ffd6                 CALL ESI
004010b9  ff3538544000         PUSH dword ptr [0x00405438]
004010bf  ffd7                 CALL EDI
004010c1  5f                   POP EDI
004010c2  5e                   POP ESI
004010c3  c3                   RET

; ==== FUNCTION FUN_004010c4 entry=004010c4 sig=int __cdecl FUN_004010c4(uint * param_1)
004010c4  55                   PUSH EBP
004010c5  8bec                 MOV EBP,ESP
004010c7  51                   PUSH ECX
004010c8  51                   PUSH ECX
004010c9  a15c544000           MOV EAX,[0x0040545c]
004010ce  56                   PUSH ESI
004010cf  8945fc               MOV dword ptr [EBP + -0x4],EAX
004010d2  a14c544000           MOV EAX,[0x0040544c]
004010d7  8945f8               MOV dword ptr [EBP + -0x8],EAX
004010da  8d45f8               LEA EAX,[EBP + -0x8]
004010dd  50                   PUSH EAX
004010de  8d45fc               LEA EAX,[EBP + -0x4]
004010e1  50                   PUSH EAX
004010e2  6a01                 PUSH 0x1
004010e4  e8380c0000           CALL 0x00401d21
004010e9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004010ec  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004010ef  83e001               AND EAX,0x1
004010f2  8901                 MOV dword ptr [ECX],EAX
004010f4  8d45f8               LEA EAX,[EBP + -0x8]
004010f7  50                   PUSH EAX
004010f8  8d45fc               LEA EAX,[EBP + -0x4]
004010fb  50                   PUSH EAX
004010fc  6a01                 PUSH 0x1
004010fe  e86a0c0000           CALL 0x00401d6d
00401103  8d45f8               LEA EAX,[EBP + -0x8]
00401106  50                   PUSH EAX
00401107  8d45fc               LEA EAX,[EBP + -0x4]
0040110a  50                   PUSH EAX
0040110b  6a02                 PUSH 0x2
0040110d  e80f0c0000           CALL 0x00401d21
00401112  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00401115  8d45f8               LEA EAX,[EBP + -0x8]
00401118  50                   PUSH EAX
00401119  8d45fc               LEA EAX,[EBP + -0x4]
0040111c  50                   PUSH EAX
0040111d  6a02                 PUSH 0x2
0040111f  83e603               AND ESI,0x3
00401122  e8460c0000           CALL 0x00401d6d
00401127  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040112a  83c430               ADD ESP,0x30
0040112d  a35c544000           MOV [0x0040545c],EAX
00401132  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00401135  83ee00               SUB ESI,0x0
00401138  a34c544000           MOV [0x0040544c],EAX
0040113d  7419                 JZ 0x00401158
0040113f  4e                   DEC ESI
00401140  740f                 JZ 0x00401151
00401142  4e                   DEC ESI
00401143  7405                 JZ 0x0040114a
00401145  6afe                 PUSH -0x2
00401147  58                   POP EAX
00401148  eb13                 JMP 0x0040115d
0040114a  e85a080000           CALL 0x004019a9
0040114f  eb0c                 JMP 0x0040115d
00401151  e85f070000           CALL 0x004018b5
00401156  eb05                 JMP 0x0040115d
00401158  e855060000           CALL 0x004017b2
0040115d  5e                   POP ESI
0040115e  c9                   LEAVE
0040115f  c3                   RET

; ==== FUNCTION FUN_00401160 entry=00401160 sig=undefined4 __cdecl FUN_00401160(uint param_1, uint param_2, uint * param_3, int param_4, int param_5, int * param_6, uint * param_7)
00401160  55                   PUSH EBP
00401161  8bec                 MOV EBP,ESP
00401163  81ec8c050000         SUB ESP,0x58c
00401169  8b5510               MOV EDX,dword ptr [EBP + 0x10]
0040116c  53                   PUSH EBX
0040116d  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00401170  56                   PUSH ESI
00401171  57                   PUSH EDI
00401172  6a11                 PUSH 0x11
00401174  59                   POP ECX
00401175  33c0                 XOR EAX,EAX
00401177  8dbd78ffffff         LEA EDI,[EBP + 0xffffff78]
0040117d  8bf3                 MOV ESI,EBX
0040117f  f3ab                 STOSD.REP ES:EDI
00401181  8b02                 MOV EAX,dword ptr [EDX]
00401183  83c204               ADD EDX,0x4
00401186  ff848578ffffff       INC dword ptr [EBP + EAX*0x4 + 0xffffff78]
0040118d  8d848578ffffff       LEA EAX,[EBP + EAX*0x4 + 0xffffff78]
00401194  4e                   DEC ESI
00401195  75ea                 JNZ 0x00401181
00401197  399d78ffffff         CMP dword ptr [EBP + 0xffffff78],EBX
0040119d  7513                 JNZ 0x004011b2
0040119f  8b4520               MOV EAX,dword ptr [EBP + 0x20]
004011a2  832000               AND dword ptr [EAX],0x0
004011a5  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
004011a8  832000               AND dword ptr [EAX],0x0
004011ab  33c0                 XOR EAX,EAX
004011ad  5f                   POP EDI
004011ae  5e                   POP ESI
004011af  5b                   POP EBX
004011b0  c9                   LEAVE
004011b1  c3                   RET
004011b2  8b7520               MOV ESI,dword ptr [EBP + 0x20]
004011b5  6a01                 PUSH 0x1
004011b7  5b                   POP EBX
004011b8  8d857cffffff         LEA EAX,[EBP + 0xffffff7c]
004011be  8b16                 MOV EDX,dword ptr [ESI]
004011c0  8bcb                 MOV ECX,EBX
004011c2  895520               MOV dword ptr [EBP + 0x20],EDX
004011c5  33ff                 XOR EDI,EDI
004011c7  3938                 CMP dword ptr [EAX],EDI
004011c9  7509                 JNZ 0x004011d4
004011cb  41                   INC ECX
004011cc  83c004               ADD EAX,0x4
004011cf  83f910               CMP ECX,0x10
004011d2  76f1                 JBE 0x004011c5
004011d4  3bd1                 CMP EDX,ECX
004011d6  894dfc               MOV dword ptr [EBP + -0x4],ECX
004011d9  7303                 JNC 0x004011de
004011db  894d20               MOV dword ptr [EBP + 0x20],ECX
004011de  6a10                 PUSH 0x10
004011e0  8d45b8               LEA EAX,[EBP + -0x48]
004011e3  5a                   POP EDX
004011e4  3938                 CMP dword ptr [EAX],EDI
004011e6  7508                 JNZ 0x004011f0
004011e8  4a                   DEC EDX
004011e9  83e804               SUB EAX,0x4
004011ec  3bd7                 CMP EDX,EDI
004011ee  75f4                 JNZ 0x004011e4
004011f0  395520               CMP dword ptr [EBP + 0x20],EDX
004011f3  8955ec               MOV dword ptr [EBP + -0x14],EDX
004011f6  7603                 JBE 0x004011fb
004011f8  895520               MOV dword ptr [EBP + 0x20],EDX
004011fb  8b4520               MOV EAX,dword ptr [EBP + 0x20]
004011fe  d3e3                 SHL EBX,CL
00401200  3bca                 CMP ECX,EDX
00401202  8906                 MOV dword ptr [ESI],EAX
00401204  731b                 JNC 0x00401221
00401206  8d848d78ffffff       LEA EAX,[EBP + ECX*0x4 + 0xffffff78]
0040120d  2b18                 SUB EBX,dword ptr [EAX]
0040120f  784c                 JS 0x0040125d
00401211  41                   INC ECX
00401212  8d341b               LEA ESI,[EBX + EBX*0x1]
00401215  83c004               ADD EAX,0x4
00401218  3bca                 CMP ECX,EDX
0040121a  8975f0               MOV dword ptr [EBP + -0x10],ESI
0040121d  8bde                 MOV EBX,ESI
0040121f  72ec                 JC 0x0040120d
00401221  8b8c9578ffffff       MOV ECX,dword ptr [EBP + EDX*0x4 + 0xffffff78]
00401228  8d849578ffffff       LEA EAX,[EBP + EDX*0x4 + 0xffffff78]
0040122f  2bd9                 SUB EBX,ECX
00401231  895df0               MOV dword ptr [EBP + -0x10],EBX
00401234  7827                 JS 0x0040125d
00401236  03cb                 ADD ECX,EBX
00401238  89bd38ffffff         MOV dword ptr [EBP + 0xffffff38],EDI
0040123e  8908                 MOV dword ptr [EAX],ECX
00401240  8d8d7cffffff         LEA ECX,[EBP + 0xffffff7c]
00401246  8dbd3cffffff         LEA EDI,[EBP + 0xffffff3c]
0040124c  33c0                 XOR EAX,EAX
0040124e  4a                   DEC EDX
0040124f  7414                 JZ 0x00401265
00401251  0301                 ADD EAX,dword ptr [ECX]
00401253  83c104               ADD ECX,0x4
00401256  8907                 MOV dword ptr [EDI],EAX
00401258  83c704               ADD EDI,0x4
0040125b  ebf1                 JMP 0x0040124e
0040125d  6afd                 PUSH -0x3
0040125f  58                   POP EAX
00401260  e948ffffff           JMP 0x004011ad
00401265  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00401268  33d2                 XOR EDX,EDX
0040126a  8b06                 MOV EAX,dword ptr [ESI]
0040126c  33ff                 XOR EDI,EDI
0040126e  83c604               ADD ESI,0x4
00401271  3bc7                 CMP EAX,EDI
00401273  7418                 JZ 0x0040128d
00401275  8b8c8534ffffff       MOV ECX,dword ptr [EBP + EAX*0x4 + 0xffffff34]
0040127c  8d848534ffffff       LEA EAX,[EBP + EAX*0x4 + 0xffffff34]
00401283  89948d74faffff       MOV dword ptr [EBP + ECX*0x4 + 0xfffffa74],EDX
0040128a  41                   INC ECX
0040128b  8908                 MOV dword ptr [EAX],ECX
0040128d  42                   INC EDX
0040128e  3b5508               CMP EDX,dword ptr [EBP + 0x8]
00401291  72d7                 JC 0x0040126a
00401293  8b4520               MOV EAX,dword ptr [EBP + 0x20]
00401296  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
0040129a  8d8d74faffff         LEA ECX,[EBP + 0xfffffa74]
004012a0  33f6                 XOR ESI,ESI
004012a2  894d10               MOV dword ptr [EBP + 0x10],ECX
004012a5  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004012a8  f7d8                 NEG EAX
004012aa  3b4dec               CMP ECX,dword ptr [EBP + -0x14]
004012ad  897dcc               MOV dword ptr [EBP + -0x34],EDI
004012b0  89bdf4feffff         MOV dword ptr [EBP + 0xfffffef4],EDI
004012b6  89bd34ffffff         MOV dword ptr [EBP + 0xffffff34],EDI
004012bc  897df4               MOV dword ptr [EBP + -0xc],EDI
004012bf  0f8f2c020000         JG 0x004014f1
004012c5  8d51ff               LEA EDX,[ECX + -0x1]
004012c8  8d8c8d78ffffff       LEA ECX,[EBP + ECX*0x4 + 0xffffff78]
004012cf  8955d8               MOV dword ptr [EBP + -0x28],EDX
004012d2  894ddc               MOV dword ptr [EBP + -0x24],ECX
004012d5  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
004012d8  8b09                 MOV ECX,dword ptr [ECX]
004012da  8bd1                 MOV EDX,ECX
004012dc  49                   DEC ECX
004012dd  85d2                 TEST EDX,EDX
004012df  894de0               MOV dword ptr [EBP + -0x20],ECX
004012e2  0f84f3010000         JZ 0x004014db
004012e8  8b4d20               MOV ECX,dword ptr [EBP + 0x20]
004012eb  03c8                 ADD ECX,EAX
004012ed  394dfc               CMP dword ptr [EBP + -0x4],ECX
004012f0  0f8e07010000         JLE 0x004013fd
004012f6  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
004012f9  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
004012fc  894dd4               MOV dword ptr [EBP + -0x2c],ECX
004012ff  8b4d20               MOV ECX,dword ptr [EBP + 0x20]
00401302  42                   INC EDX
00401303  f7d9                 NEG ECX
00401305  8955c4               MOV dword ptr [EBP + -0x3c],EDX
00401308  894dc0               MOV dword ptr [EBP + -0x40],ECX
0040130b  2bf8                 SUB EDI,EAX
0040130d  eb03                 JMP 0x00401312
0040130f  8b4dc0               MOV ECX,dword ptr [EBP + -0x40]
00401312  8b5520               MOV EDX,dword ptr [EBP + 0x20]
00401315  ff45f8               INC dword ptr [EBP + -0x8]
00401318  0155d4               ADD dword ptr [EBP + -0x2c],EDX
0040131b  03f9                 ADD EDI,ECX
0040131d  03c2                 ADD EAX,EDX
0040131f  3bd7                 CMP EDX,EDI
00401321  8945d0               MOV dword ptr [EBP + -0x30],EAX
00401324  897dc8               MOV dword ptr [EBP + -0x38],EDI
00401327  7c05                 JL 0x0040132e
00401329  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
0040132c  2bd0                 SUB EDX,EAX
0040132e  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
00401331  6a01                 PUSH 0x1
00401333  2bd8                 SUB EBX,EAX
00401335  58                   POP EAX
00401336  8bcb                 MOV ECX,EBX
00401338  d3e0                 SHL EAX,CL
0040133a  3b45c4               CMP EAX,dword ptr [EBP + -0x3c]
0040133d  7620                 JBE 0x0040135f
0040133f  8b75dc               MOV ESI,dword ptr [EBP + -0x24]
00401342  83c9ff               OR ECX,0xffffffff
00401345  2b4de0               SUB ECX,dword ptr [EBP + -0x20]
00401348  03c1                 ADD EAX,ECX
0040134a  43                   INC EBX
0040134b  3bda                 CMP EBX,EDX
0040134d  7310                 JNC 0x0040135f
0040134f  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00401352  83c604               ADD ESI,0x4
00401355  03c0                 ADD EAX,EAX
00401357  3bc1                 CMP EAX,ECX
00401359  7604                 JBE 0x0040135f
0040135b  2bc1                 SUB EAX,ECX
0040135d  ebeb                 JMP 0x0040134a
0040135f  6a01                 PUSH 0x1
00401361  8bcb                 MOV ECX,EBX
00401363  5e                   POP ESI
00401364  d3e6                 SHL ESI,CL
00401366  8d04f508000000       LEA EAX,[ESI*0x8 + 0x8]
0040136d  50                   PUSH EAX
0040136e  e87d0d0000           CALL 0x004020f0
00401373  85c0                 TEST EAX,EAX
00401375  59                   POP ECX
00401376  0f848f010000         JZ 0x0040150b
0040137c  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
0040137f  8d4808               LEA ECX,[EAX + 0x8]
00401382  89451c               MOV dword ptr [EBP + 0x1c],EAX
00401385  894dcc               MOV dword ptr [EBP + -0x34],ECX
00401388  890a                 MOV dword ptr [EDX],ECX
0040138a  8b1510544000         MOV EDX,dword ptr [0x00405410]
00401390  8d543201             LEA EDX,[EDX + ESI*0x1 + 0x1]
00401394  891510544000         MOV dword ptr [0x00405410],EDX
0040139a  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040139d  832000               AND dword ptr [EAX],0x0
004013a0  8bc2                 MOV EAX,EDX
004013a2  c1e002               SHL EAX,0x2
004013a5  8945bc               MOV dword ptr [EBP + -0x44],EAX
004013a8  8d8405f4feffff       LEA EAX,[EBP + EAX*0x1 + 0xfffffef4]
004013af  85d2                 TEST EDX,EDX
004013b1  8908                 MOV dword ptr [EAX],ECX
004013b3  7436                 JZ 0x004013eb
004013b5  8b55bc               MOV EDX,dword ptr [EBP + -0x44]
004013b8  8b7df4               MOV EDI,dword ptr [EBP + -0xc]
004013bb  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
004013be  80c310               ADD BL,0x10
004013c1  89bc1534ffffff       MOV dword ptr [EBP + EDX*0x1 + 0xffffff34],EDI
004013c8  8bd1                 MOV EDX,ECX
004013ca  8a4d20               MOV CL,byte ptr [EBP + 0x20]
004013cd  885deb               MOV byte ptr [EBP + -0x15],BL
004013d0  884dea               MOV byte ptr [EBP + -0x16],CL
004013d3  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
004013d6  2b4d20               SUB ECX,dword ptr [EBP + 0x20]
004013d9  8955e4               MOV dword ptr [EBP + -0x1c],EDX
004013dc  d3ef                 SHR EDI,CL
004013de  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
004013e1  8914f8               MOV dword ptr [EAX + EDI*0x8],EDX
004013e4  894cf804             MOV dword ptr [EAX + EDI*0x8 + 0x4],ECX
004013e8  8b7dc8               MOV EDI,dword ptr [EBP + -0x38]
004013eb  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
004013ee  3945fc               CMP dword ptr [EBP + -0x4],EAX
004013f1  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
004013f4  0f8f15ffffff         JG 0x0040130f
004013fa  8b5df0               MOV EBX,dword ptr [EBP + -0x10]
004013fd  8a4dfc               MOV CL,byte ptr [EBP + -0x4]
00401400  2ac8                 SUB CL,AL
00401402  884dea               MOV byte ptr [EBP + -0x16],CL
00401405  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00401408  8d8c8d74faffff       LEA ECX,[EBP + ECX*0x4 + 0xfffffa74]
0040140f  394d10               CMP dword ptr [EBP + 0x10],ECX
00401412  7206                 JC 0x0040141a
00401414  804debff             OR byte ptr [EBP + -0x15],0xff
00401418  eb3f                 JMP 0x00401459
0040141a  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040141d  8b09                 MOV ECX,dword ptr [ECX]
0040141f  394d0c               CMP dword ptr [EBP + 0xc],ECX
00401422  7618                 JBE 0x0040143c
00401424  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00401427  81f900010000         CMP ECX,0x100
0040142d  0f92c1               SETC CL
00401430  668b12               MOV DX,word ptr [EDX]
00401433  83c10f               ADD ECX,0xf
00401436  668955e8             MOV word ptr [EBP + -0x18],DX
0040143a  eb16                 JMP 0x00401452
0040143c  2b4d0c               SUB ECX,dword ptr [EBP + 0xc]
0040143f  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00401442  d1e1                 SHL ECX,0x1
00401444  668b1411             MOV DX,word ptr [ECX + EDX*0x1]
00401448  668955e8             MOV word ptr [EBP + -0x18],DX
0040144c  8b5518               MOV EDX,dword ptr [EBP + 0x18]
0040144f  8a0c11               MOV CL,byte ptr [ECX + EDX*0x1]
00401452  83451004             ADD dword ptr [EBP + 0x10],0x4
00401456  884deb               MOV byte ptr [EBP + -0x15],CL
00401459  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040145c  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040145f  6a01                 PUSH 0x1
00401461  2bc8                 SUB ECX,EAX
00401463  5f                   POP EDI
00401464  d3e7                 SHL EDI,CL
00401466  8bc8                 MOV ECX,EAX
00401468  d3ea                 SHR EDX,CL
0040146a  3bd6                 CMP EDX,ESI
0040146c  7321                 JNC 0x0040148f
0040146e  8b4dcc               MOV ECX,dword ptr [EBP + -0x34]
00401471  8d0cd1               LEA ECX,[ECX + EDX*0x8]
00401474  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]
00401477  03d7                 ADD EDX,EDI
00401479  8919                 MOV dword ptr [ECX],EBX
0040147b  8b5de8               MOV EBX,dword ptr [EBP + -0x18]
0040147e  895904               MOV dword ptr [ECX + 0x4],EBX
00401481  8bdf                 MOV EBX,EDI
00401483  c1e303               SHL EBX,0x3
00401486  03cb                 ADD ECX,EBX
00401488  3bd6                 CMP EDX,ESI
0040148a  72e8                 JC 0x00401474
0040148c  8b5df0               MOV EBX,dword ptr [EBP + -0x10]
0040148f  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
00401492  6a01                 PUSH 0x1
00401494  5a                   POP EDX
00401495  d3e2                 SHL EDX,CL
00401497  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040149a  85d1                 TEST ECX,EDX
0040149c  7406                 JZ 0x004014a4
0040149e  33ca                 XOR ECX,EDX
004014a0  d1ea                 SHR EDX,0x1
004014a2  ebf6                 JMP 0x0040149a
004014a4  33ca                 XOR ECX,EDX
004014a6  894df4               MOV dword ptr [EBP + -0xc],ECX
004014a9  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
004014ac  8d948d34ffffff       LEA EDX,[EBP + ECX*0x4 + 0xffffff34]
004014b3  6a01                 PUSH 0x1
004014b5  8bc8                 MOV ECX,EAX
004014b7  5f                   POP EDI
004014b8  d3e7                 SHL EDI,CL
004014ba  4f                   DEC EDI
004014bb  237df4               AND EDI,dword ptr [EBP + -0xc]
004014be  3b3a                 CMP EDI,dword ptr [EDX]
004014c0  740b                 JZ 0x004014cd
004014c2  2b4520               SUB EAX,dword ptr [EBP + 0x20]
004014c5  ff4df8               DEC dword ptr [EBP + -0x8]
004014c8  83ea04               SUB EDX,0x4
004014cb  ebe6                 JMP 0x004014b3
004014cd  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
004014d0  ff4de0               DEC dword ptr [EBP + -0x20]
004014d3  85c9                 TEST ECX,ECX
004014d5  0f850dfeffff         JNZ 0x004012e8
004014db  ff45fc               INC dword ptr [EBP + -0x4]
004014de  8345dc04             ADD dword ptr [EBP + -0x24],0x4
004014e2  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004014e5  ff45d8               INC dword ptr [EBP + -0x28]
004014e8  3b4dec               CMP ECX,dword ptr [EBP + -0x14]
004014eb  0f8ee4fdffff         JLE 0x004012d5
004014f1  837dec01             CMP dword ptr [EBP + -0x14],0x1
004014f5  0f84b0fcffff         JZ 0x004011ab
004014fb  85db                 TEST EBX,EBX
004014fd  0f84a8fcffff         JZ 0x004011ab
00401503  83c8ff               OR EAX,0xffffffff
00401506  e9a2fcffff           JMP 0x004011ad
0040150b  837df800             CMP dword ptr [EBP + -0x8],0x0
0040150f  740c                 JZ 0x0040151d
00401511  ffb5f4feffff         PUSH dword ptr [EBP + 0xfffffef4]
00401517  e808000000           CALL 0x00401524
0040151c  59                   POP ECX
0040151d  6afe                 PUSH -0x2
0040151f  e93bfdffff           JMP 0x0040125f

; ==== FUNCTION FUN_00401524 entry=00401524 sig=undefined __cdecl FUN_00401524(int param_1)
00401524  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401528  85c0                 TEST EAX,EAX
0040152a  7410                 JZ 0x0040153c
0040152c  56                   PUSH ESI
0040152d  8b70f8               MOV ESI,dword ptr [EAX + -0x8]
00401530  e83a0c0000           CALL 0x0040216f
00401535  85f6                 TEST ESI,ESI
00401537  8bc6                 MOV EAX,ESI
00401539  75f2                 JNZ 0x0040152d
0040153b  5e                   POP ESI
0040153c  c3                   RET

; ==== FUNCTION FUN_0040153d entry=0040153d sig=undefined4 __cdecl FUN_0040153d(int param_1, uint param_2, int param_3, uint param_4)
0040153d  55                   PUSH EBP
0040153e  8bec                 MOV EBP,ESP
00401540  83ec18               SUB ESP,0x18
00401543  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401546  53                   PUSH EBX
00401547  56                   PUSH ESI
00401548  57                   PUSH EDI
00401549  0fb7044548514000     MOVZX EAX,word ptr [EAX*0x2 + 0x405148]
00401551  8945ec               MOV dword ptr [EBP + -0x14],EAX
00401554  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00401557  0fb7044548514000     MOVZX EAX,word ptr [EAX*0x2 + 0x405148]
0040155f  8945e8               MOV dword ptr [EBP + -0x18],EAX
00401562  a134544000           MOV EAX,[0x00405434]
00401567  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040156a  a15c544000           MOV EAX,[0x0040545c]
0040156f  8945fc               MOV dword ptr [EBP + -0x4],EAX
00401572  a14c544000           MOV EAX,[0x0040544c]
00401577  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040157a  833d4453400000       CMP dword ptr [0x00405344],0x0
00401581  0f8507020000         JNZ 0x0040178e
00401587  8d45f8               LEA EAX,[EBP + -0x8]
0040158a  50                   PUSH EAX
0040158b  8d45fc               LEA EAX,[EBP + -0x4]
0040158e  50                   PUSH EAX
0040158f  ff750c               PUSH dword ptr [EBP + 0xc]
00401592  e88a070000           CALL 0x00401d21
00401597  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040159a  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040159d  83c40c               ADD ESP,0xc
004015a0  2345ec               AND EAX,dword ptr [EBP + -0x14]
004015a3  0fb65cc107           MOVZX EBX,byte ptr [ECX + EAX*0x8 + 0x7]
004015a8  8d3cc1               LEA EDI,[ECX + EAX*0x8]
004015ab  6a10                 PUSH 0x10
004015ad  5e                   POP ESI
004015ae  3bde                 CMP EBX,ESI
004015b0  7648                 JBE 0x004015fa
004015b2  81fbff000000         CMP EBX,0xff
004015b8  0f84d0010000         JZ 0x0040178e
004015be  8d45f8               LEA EAX,[EBP + -0x8]
004015c1  50                   PUSH EAX
004015c2  8d45fc               LEA EAX,[EBP + -0x4]
004015c5  50                   PUSH EAX
004015c6  0fb64706             MOVZX EAX,byte ptr [EDI + 0x6]
004015ca  50                   PUSH EAX
004015cb  e89d070000           CALL 0x00401d6d
004015d0  8d45f8               LEA EAX,[EBP + -0x8]
004015d3  2bde                 SUB EBX,ESI
004015d5  50                   PUSH EAX
004015d6  8d45fc               LEA EAX,[EBP + -0x4]
004015d9  50                   PUSH EAX
004015da  53                   PUSH EBX
004015db  e841070000           CALL 0x00401d21
004015e0  0fb7045d48514000     MOVZX EAX,word ptr [EBX*0x2 + 0x405148]
004015e8  8b0f                 MOV ECX,dword ptr [EDI]
004015ea  83c418               ADD ESP,0x18
004015ed  2345fc               AND EAX,dword ptr [EBP + -0x4]
004015f0  0fb65cc107           MOVZX EBX,byte ptr [ECX + EAX*0x8 + 0x7]
004015f5  8d3cc1               LEA EDI,[ECX + EAX*0x8]
004015f8  ebb4                 JMP 0x004015ae
004015fa  8d45f8               LEA EAX,[EBP + -0x8]
004015fd  50                   PUSH EAX
004015fe  8d45fc               LEA EAX,[EBP + -0x4]
00401601  50                   PUSH EAX
00401602  0fb64706             MOVZX EAX,byte ptr [EDI + 0x6]
00401606  50                   PUSH EAX
00401607  e861070000           CALL 0x00401d6d
0040160c  83c40c               ADD ESP,0xc
0040160f  3bde                 CMP EBX,ESI
00401611  7537                 JNZ 0x0040164a
00401613  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00401616  8b0d1c544000         MOV ECX,dword ptr [0x0040541c]
0040161c  ff45f4               INC dword ptr [EBP + -0xc]
0040161f  8a4704               MOV AL,byte ptr [EDI + 0x4]
00401622  817df400800000       CMP dword ptr [EBP + -0xc],0x8000
00401629  880411               MOV byte ptr [ECX + EDX*0x1],AL
0040162c  0f8548ffffff         JNZ 0x0040157a
00401632  c7053454400000800000 MOV dword ptr [0x00405434],0x8000
0040163c  e83d070000           CALL 0x00401d7e
00401641  8365f400             AND dword ptr [EBP + -0xc],0x0
00401645  e930ffffff           JMP 0x0040157a
0040164a  83fb0f               CMP EBX,0xf
0040164d  0f8440010000         JZ 0x00401793
00401653  8d45f8               LEA EAX,[EBP + -0x8]
00401656  50                   PUSH EAX
00401657  8d45fc               LEA EAX,[EBP + -0x4]
0040165a  50                   PUSH EAX
0040165b  53                   PUSH EBX
0040165c  e8c0060000           CALL 0x00401d21
00401661  0fb7345d48514000     MOVZX ESI,word ptr [EBX*0x2 + 0x405148]
00401669  0fb74704             MOVZX EAX,word ptr [EDI + 0x4]
0040166d  2375fc               AND ESI,dword ptr [EBP + -0x4]
00401670  03f0                 ADD ESI,EAX
00401672  8d45f8               LEA EAX,[EBP + -0x8]
00401675  50                   PUSH EAX
00401676  8d45fc               LEA EAX,[EBP + -0x4]
00401679  50                   PUSH EAX
0040167a  53                   PUSH EBX
0040167b  e8ed060000           CALL 0x00401d6d
00401680  8d45f8               LEA EAX,[EBP + -0x8]
00401683  50                   PUSH EAX
00401684  8d45fc               LEA EAX,[EBP + -0x4]
00401687  50                   PUSH EAX
00401688  ff7514               PUSH dword ptr [EBP + 0x14]
0040168b  e891060000           CALL 0x00401d21
00401690  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00401693  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00401696  83c424               ADD ESP,0x24
00401699  2345e8               AND EAX,dword ptr [EBP + -0x18]
0040169c  0fb65cc107           MOVZX EBX,byte ptr [ECX + EAX*0x8 + 0x7]
004016a1  8d3cc1               LEA EDI,[ECX + EAX*0x8]
004016a4  83fb10               CMP EBX,0x10
004016a7  7641                 JBE 0x004016ea
004016a9  81fbff000000         CMP EBX,0xff
004016af  0f84d9000000         JZ 0x0040178e
004016b5  8d45f8               LEA EAX,[EBP + -0x8]
004016b8  83eb10               SUB EBX,0x10
004016bb  50                   PUSH EAX
004016bc  8d45fc               LEA EAX,[EBP + -0x4]
004016bf  50                   PUSH EAX
004016c0  0fb64706             MOVZX EAX,byte ptr [EDI + 0x6]
004016c4  50                   PUSH EAX
004016c5  e8a3060000           CALL 0x00401d6d
004016ca  8d45f8               LEA EAX,[EBP + -0x8]
004016cd  50                   PUSH EAX
004016ce  8d45fc               LEA EAX,[EBP + -0x4]
004016d1  50                   PUSH EAX
004016d2  53                   PUSH EBX
004016d3  e849060000           CALL 0x00401d21
004016d8  0fb7045d48514000     MOVZX EAX,word ptr [EBX*0x2 + 0x405148]
004016e0  8b0f                 MOV ECX,dword ptr [EDI]
004016e2  83c418               ADD ESP,0x18
004016e5  2345fc               AND EAX,dword ptr [EBP + -0x4]
004016e8  ebb2                 JMP 0x0040169c
004016ea  8d45f8               LEA EAX,[EBP + -0x8]
004016ed  50                   PUSH EAX
004016ee  8d45fc               LEA EAX,[EBP + -0x4]
004016f1  50                   PUSH EAX
004016f2  0fb64706             MOVZX EAX,byte ptr [EDI + 0x6]
004016f6  50                   PUSH EAX
004016f7  e871060000           CALL 0x00401d6d
004016fc  8d45f8               LEA EAX,[EBP + -0x8]
004016ff  50                   PUSH EAX
00401700  8d45fc               LEA EAX,[EBP + -0x4]
00401703  50                   PUSH EAX
00401704  53                   PUSH EBX
00401705  e817060000           CALL 0x00401d21
0040170a  0fb70c5d48514000     MOVZX ECX,word ptr [EBX*0x2 + 0x405148]
00401712  234dfc               AND ECX,dword ptr [EBP + -0x4]
00401715  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00401718  2bc1                 SUB EAX,ECX
0040171a  0fb74f04             MOVZX ECX,word ptr [EDI + 0x4]
0040171e  2bc1                 SUB EAX,ECX
00401720  8945f0               MOV dword ptr [EBP + -0x10],EAX
00401723  8d45f8               LEA EAX,[EBP + -0x8]
00401726  50                   PUSH EAX
00401727  8d45fc               LEA EAX,[EBP + -0x4]
0040172a  50                   PUSH EAX
0040172b  53                   PUSH EBX
0040172c  e83c060000           CALL 0x00401d6d
00401731  83c424               ADD ESP,0x24
00401734  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
00401737  8b7df4               MOV EDI,dword ptr [EBP + -0xc]
0040173a  81e2ff7f0000         AND EDX,0x7fff
00401740  b800800000           MOV EAX,0x8000
00401745  3bd7                 CMP EDX,EDI
00401747  7604                 JBE 0x0040174d
00401749  2bc2                 SUB EAX,EDX
0040174b  eb02                 JMP 0x0040174f
0040174d  2bc7                 SUB EAX,EDI
0040174f  3bc6                 CMP EAX,ESI
00401751  7602                 JBE 0x00401755
00401753  8bc6                 MOV EAX,ESI
00401755  2bf0                 SUB ESI,EAX
00401757  8b0d1c544000         MOV ECX,dword ptr [0x0040541c]
0040175d  8a1c11               MOV BL,byte ptr [ECX + EDX*0x1]
00401760  881c39               MOV byte ptr [ECX + EDI*0x1],BL
00401763  47                   INC EDI
00401764  42                   INC EDX
00401765  48                   DEC EAX
00401766  75ef                 JNZ 0x00401757
00401768  b800800000           MOV EAX,0x8000
0040176d  8955f0               MOV dword ptr [EBP + -0x10],EDX
00401770  3bf8                 CMP EDI,EAX
00401772  897df4               MOV dword ptr [EBP + -0xc],EDI
00401775  750e                 JNZ 0x00401785
00401777  a334544000           MOV [0x00405434],EAX
0040177c  e8fd050000           CALL 0x00401d7e
00401781  8365f400             AND dword ptr [EBP + -0xc],0x0
00401785  85f6                 TEST ESI,ESI
00401787  77ab                 JA 0x00401734
00401789  e9ecfdffff           JMP 0x0040157a
0040178e  83c8ff               OR EAX,0xffffffff
00401791  eb1a                 JMP 0x004017ad
00401793  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00401796  a35c544000           MOV [0x0040545c],EAX
0040179b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040179e  a34c544000           MOV [0x0040544c],EAX
004017a3  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004017a6  a334544000           MOV [0x00405434],EAX
004017ab  33c0                 XOR EAX,EAX
004017ad  5f                   POP EDI
004017ae  5e                   POP ESI
004017af  5b                   POP EBX
004017b0  c9                   LEAVE
004017b1  c3                   RET

; ==== FUNCTION FUN_004017b2 entry=004017b2 sig=undefined4 __stdcall FUN_004017b2(void)
004017b2  55                   PUSH EBP
004017b3  8bec                 MOV EBP,ESP
004017b5  51                   PUSH ECX
004017b6  51                   PUSH ECX
004017b7  a15c544000           MOV EAX,[0x0040545c]
004017bc  53                   PUSH EBX
004017bd  8b1d34544000         MOV EBX,dword ptr [0x00405434]
004017c3  56                   PUSH ESI
004017c4  8945fc               MOV dword ptr [EBP + -0x4],EAX
004017c7  a14c544000           MOV EAX,[0x0040544c]
004017cc  8d4df8               LEA ECX,[EBP + -0x8]
004017cf  57                   PUSH EDI
004017d0  51                   PUSH ECX
004017d1  8945f8               MOV dword ptr [EBP + -0x8],EAX
004017d4  8d4dfc               LEA ECX,[EBP + -0x4]
004017d7  83e007               AND EAX,0x7
004017da  51                   PUSH ECX
004017db  50                   PUSH EAX
004017dc  e88c050000           CALL 0x00401d6d
004017e1  8d45f8               LEA EAX,[EBP + -0x8]
004017e4  50                   PUSH EAX
004017e5  8d45fc               LEA EAX,[EBP + -0x4]
004017e8  50                   PUSH EAX
004017e9  6a10                 PUSH 0x10
004017eb  e831050000           CALL 0x00401d21
004017f0  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
004017f3  8d45f8               LEA EAX,[EBP + -0x8]
004017f6  50                   PUSH EAX
004017f7  8d45fc               LEA EAX,[EBP + -0x4]
004017fa  bfffff0000           MOV EDI,0xffff
004017ff  50                   PUSH EAX
00401800  6a10                 PUSH 0x10
00401802  23f7                 AND ESI,EDI
00401804  e864050000           CALL 0x00401d6d
00401809  8d45f8               LEA EAX,[EBP + -0x8]
0040180c  50                   PUSH EAX
0040180d  8d45fc               LEA EAX,[EBP + -0x4]
00401810  50                   PUSH EAX
00401811  6a10                 PUSH 0x10
00401813  e809050000           CALL 0x00401d21
00401818  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040181b  83c430               ADD ESP,0x30
0040181e  f7d0                 NOT EAX
00401820  23c7                 AND EAX,EDI
00401822  3bf0                 CMP ESI,EAX
00401824  0f8586000000         JNZ 0x004018b0
0040182a  8d45f8               LEA EAX,[EBP + -0x8]
0040182d  50                   PUSH EAX
0040182e  8d45fc               LEA EAX,[EBP + -0x4]
00401831  50                   PUSH EAX
00401832  6a10                 PUSH 0x10
00401834  e834050000           CALL 0x00401d6d
00401839  83c40c               ADD ESP,0xc
0040183c  85f6                 TEST ESI,ESI
0040183e  7453                 JZ 0x00401893
00401840  bf00800000           MOV EDI,0x8000
00401845  833d4453400000       CMP dword ptr [0x00405344],0x0
0040184c  7562                 JNZ 0x004018b0
0040184e  8d45f8               LEA EAX,[EBP + -0x8]
00401851  50                   PUSH EAX
00401852  8d45fc               LEA EAX,[EBP + -0x4]
00401855  50                   PUSH EAX
00401856  6a08                 PUSH 0x8
00401858  e8c4040000           CALL 0x00401d21
0040185d  8b0d1c544000         MOV ECX,dword ptr [0x0040541c]
00401863  8a45fc               MOV AL,byte ptr [EBP + -0x4]
00401866  83c40c               ADD ESP,0xc
00401869  880419               MOV byte ptr [ECX + EBX*0x1],AL
0040186c  43                   INC EBX
0040186d  3bdf                 CMP EBX,EDI
0040186f  750d                 JNZ 0x0040187e
00401871  893d34544000         MOV dword ptr [0x00405434],EDI
00401877  e802050000           CALL 0x00401d7e
0040187c  33db                 XOR EBX,EBX
0040187e  8d45f8               LEA EAX,[EBP + -0x8]
00401881  50                   PUSH EAX
00401882  8d45fc               LEA EAX,[EBP + -0x4]
00401885  50                   PUSH EAX
00401886  6a08                 PUSH 0x8
00401888  e8e0040000           CALL 0x00401d6d
0040188d  83c40c               ADD ESP,0xc
00401890  4e                   DEC ESI
00401891  75b2                 JNZ 0x00401845
00401893  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00401896  891d34544000         MOV dword ptr [0x00405434],EBX
0040189c  a35c544000           MOV [0x0040545c],EAX
004018a1  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004018a4  a34c544000           MOV [0x0040544c],EAX
004018a9  33c0                 XOR EAX,EAX
004018ab  5f                   POP EDI
004018ac  5e                   POP ESI
004018ad  5b                   POP EBX
004018ae  c9                   LEAVE
004018af  c3                   RET
004018b0  83c8ff               OR EAX,0xffffffff
004018b3  ebf6                 JMP 0x004018ab

; ==== FUNCTION FUN_004018b5 entry=004018b5 sig=int __stdcall FUN_004018b5(void)
004018b5  55                   PUSH EBP
004018b6  8bec                 MOV EBP,ESP
004018b8  81ec90040000         SUB ESP,0x490
004018be  56                   PUSH ESI
004018bf  57                   PUSH EDI
004018c0  6a08                 PUSH 0x8
004018c2  b990000000           MOV ECX,0x90
004018c7  58                   POP EAX
004018c8  8dbd70fbffff         LEA EDI,[EBP + 0xfffffb70]
004018ce  f3ab                 STOSD.REP ES:EDI
004018d0  6a70                 PUSH 0x70
004018d2  8dbdb0fdffff         LEA EDI,[EBP + 0xfffffdb0]
004018d8  59                   POP ECX
004018d9  6a09                 PUSH 0x9
004018db  58                   POP EAX
004018dc  f3ab                 STOSD.REP ES:EDI
004018de  6a18                 PUSH 0x18
004018e0  8dbd70ffffff         LEA EDI,[EBP + 0xffffff70]
004018e6  59                   POP ECX
004018e7  6a07                 PUSH 0x7
004018e9  5a                   POP EDX
004018ea  8bc2                 MOV EAX,EDX
004018ec  6a08                 PUSH 0x8
004018ee  f3ab                 STOSD.REP ES:EDI
004018f0  59                   POP ECX
004018f1  8d7dd0               LEA EDI,[EBP + -0x30]
004018f4  51                   PUSH ECX
004018f5  8955f8               MOV dword ptr [EBP + -0x8],EDX
004018f8  58                   POP EAX
004018f9  f3ab                 STOSD.REP ES:EDI
004018fb  8d45f8               LEA EAX,[EBP + -0x8]
004018fe  50                   PUSH EAX
004018ff  8d45fc               LEA EAX,[EBP + -0x4]
00401902  50                   PUSH EAX
00401903  6890504000           PUSH 0x405090
00401908  8d8570fbffff         LEA EAX,[EBP + 0xfffffb70]
0040190e  6850504000           PUSH 0x405050
00401913  50                   PUSH EAX
00401914  6801010000           PUSH 0x101
00401919  6820010000           PUSH 0x120
0040191e  e83df8ffff           CALL 0x00401160
00401923  83c41c               ADD ESP,0x1c
00401926  85c0                 TEST EAX,EAX
00401928  757b                 JNZ 0x004019a5
0040192a  6a1e                 PUSH 0x1e
0040192c  8dbd70fbffff         LEA EDI,[EBP + 0xfffffb70]
00401932  59                   POP ECX
00401933  6a05                 PUSH 0x5
00401935  58                   POP EAX
00401936  f3ab                 STOSD.REP ES:EDI
00401938  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040193b  8d45f0               LEA EAX,[EBP + -0x10]
0040193e  50                   PUSH EAX
0040193f  8d45f4               LEA EAX,[EBP + -0xc]
00401942  50                   PUSH EAX
00401943  680c514000           PUSH 0x40510c
00401948  8d8570fbffff         LEA EAX,[EBP + 0xfffffb70]
0040194e  68d0504000           PUSH 0x4050d0
00401953  50                   PUSH EAX
00401954  6a00                 PUSH 0x0
00401956  6a1e                 PUSH 0x1e
00401958  e803f8ffff           CALL 0x00401160
0040195d  8bf0                 MOV ESI,EAX
0040195f  83c41c               ADD ESP,0x1c
00401962  83feff               CMP ESI,-0x1
00401965  7d0d                 JGE 0x00401974
00401967  ff75fc               PUSH dword ptr [EBP + -0x4]
0040196a  e8b5fbffff           CALL 0x00401524
0040196f  59                   POP ECX
00401970  8bc6                 MOV EAX,ESI
00401972  eb31                 JMP 0x004019a5
00401974  ff75f0               PUSH dword ptr [EBP + -0x10]
00401977  ff75f4               PUSH dword ptr [EBP + -0xc]
0040197a  ff75f8               PUSH dword ptr [EBP + -0x8]
0040197d  ff75fc               PUSH dword ptr [EBP + -0x4]
00401980  e8b8fbffff           CALL 0x0040153d
00401985  83c410               ADD ESP,0x10
00401988  85c0                 TEST EAX,EAX
0040198a  7405                 JZ 0x00401991
0040198c  83c8ff               OR EAX,0xffffffff
0040198f  eb14                 JMP 0x004019a5
00401991  ff75fc               PUSH dword ptr [EBP + -0x4]
00401994  e88bfbffff           CALL 0x00401524
00401999  ff75f4               PUSH dword ptr [EBP + -0xc]
0040199c  e883fbffff           CALL 0x00401524
004019a1  59                   POP ECX
004019a2  33c0                 XOR EAX,EAX
004019a4  59                   POP ECX
004019a5  5f                   POP EDI
004019a6  5e                   POP ESI
004019a7  c9                   LEAVE
004019a8  c3                   RET

; ==== FUNCTION FUN_004019a9 entry=004019a9 sig=int __stdcall FUN_004019a9(void)
004019a9  55                   PUSH EBP
004019aa  8bec                 MOV EBP,ESP
004019ac  81ec18050000         SUB ESP,0x518
004019b2  a15c544000           MOV EAX,[0x0040545c]
004019b7  53                   PUSH EBX
004019b8  8945fc               MOV dword ptr [EBP + -0x4],EAX
004019bb  a14c544000           MOV EAX,[0x0040544c]
004019c0  8945f8               MOV dword ptr [EBP + -0x8],EAX
004019c3  56                   PUSH ESI
004019c4  8d45f8               LEA EAX,[EBP + -0x8]
004019c7  57                   PUSH EDI
004019c8  50                   PUSH EAX
004019c9  8d45fc               LEA EAX,[EBP + -0x4]
004019cc  50                   PUSH EAX
004019cd  6a05                 PUSH 0x5
004019cf  5e                   POP ESI
004019d0  56                   PUSH ESI
004019d1  e84b030000           CALL 0x00401d21
004019d6  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
004019d9  8d45f8               LEA EAX,[EBP + -0x8]
004019dc  50                   PUSH EAX
004019dd  8d45fc               LEA EAX,[EBP + -0x4]
004019e0  83e31f               AND EBX,0x1f
004019e3  50                   PUSH EAX
004019e4  56                   PUSH ESI
004019e5  81c301010000         ADD EBX,0x101
004019eb  e87d030000           CALL 0x00401d6d
004019f0  8d45f8               LEA EAX,[EBP + -0x8]
004019f3  50                   PUSH EAX
004019f4  8d45fc               LEA EAX,[EBP + -0x4]
004019f7  50                   PUSH EAX
004019f8  56                   PUSH ESI
004019f9  e823030000           CALL 0x00401d21
004019fe  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00401a01  8d45f8               LEA EAX,[EBP + -0x8]
00401a04  50                   PUSH EAX
00401a05  83e71f               AND EDI,0x1f
00401a08  8d45fc               LEA EAX,[EBP + -0x4]
00401a0b  47                   INC EDI
00401a0c  50                   PUSH EAX
00401a0d  56                   PUSH ESI
00401a0e  897dec               MOV dword ptr [EBP + -0x14],EDI
00401a11  e857030000           CALL 0x00401d6d
00401a16  8d45f8               LEA EAX,[EBP + -0x8]
00401a19  50                   PUSH EAX
00401a1a  8d45fc               LEA EAX,[EBP + -0x4]
00401a1d  50                   PUSH EAX
00401a1e  6a04                 PUSH 0x4
00401a20  e8fc020000           CALL 0x00401d21
00401a25  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00401a28  8d45f8               LEA EAX,[EBP + -0x8]
00401a2b  50                   PUSH EAX
00401a2c  8d45fc               LEA EAX,[EBP + -0x4]
00401a2f  83e60f               AND ESI,0xf
00401a32  50                   PUSH EAX
00401a33  6a04                 PUSH 0x4
00401a35  83c604               ADD ESI,0x4
00401a38  e830030000           CALL 0x00401d6d
00401a3d  83c448               ADD ESP,0x48
00401a40  81fb1e010000         CMP EBX,0x11e
00401a46  0f87cd020000         JA 0x00401d19
00401a4c  83ff1e               CMP EDI,0x1e
00401a4f  0f87c4020000         JA 0x00401d19
00401a55  33c0                 XOR EAX,EAX
00401a57  85f6                 TEST ESI,ESI
00401a59  7651                 JBE 0x00401aac
00401a5b  c745f004504000       MOV dword ptr [EBP + -0x10],0x405004
00401a62  8975d8               MOV dword ptr [EBP + -0x28],ESI
00401a65  8975e0               MOV dword ptr [EBP + -0x20],ESI
00401a68  8d45f8               LEA EAX,[EBP + -0x8]
00401a6b  50                   PUSH EAX
00401a6c  8d45fc               LEA EAX,[EBP + -0x4]
00401a6f  50                   PUSH EAX
00401a70  6a03                 PUSH 0x3
00401a72  e8aa020000           CALL 0x00401d21
00401a77  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00401a7a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00401a7d  83e007               AND EAX,0x7
00401a80  8b09                 MOV ECX,dword ptr [ECX]
00401a82  89848de8faffff       MOV dword ptr [EBP + ECX*0x4 + 0xfffffae8],EAX
00401a89  8d45f8               LEA EAX,[EBP + -0x8]
00401a8c  50                   PUSH EAX
00401a8d  8d45fc               LEA EAX,[EBP + -0x4]
00401a90  50                   PUSH EAX
00401a91  6a03                 PUSH 0x3
00401a93  e8d5020000           CALL 0x00401d6d
00401a98  8345f004             ADD dword ptr [EBP + -0x10],0x4
00401a9c  83c418               ADD ESP,0x18
00401a9f  ff4dd8               DEC dword ptr [EBP + -0x28]
00401aa2  75c4                 JNZ 0x00401a68
00401aa4  83fe13               CMP ESI,0x13
00401aa7  731e                 JNC 0x00401ac7
00401aa9  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401aac  8d048504504000       LEA EAX,[EAX*0x4 + 0x405004]
00401ab3  8b08                 MOV ECX,dword ptr [EAX]
00401ab5  83c004               ADD EAX,0x4
00401ab8  83a48de8faffff00     AND dword ptr [EBP + ECX*0x4 + 0xfffffae8],0x0
00401ac0  3d50504000           CMP EAX,0x405050
00401ac5  72ec                 JC 0x00401ab3
00401ac7  8d45e8               LEA EAX,[EBP + -0x18]
00401aca  c745e807000000       MOV dword ptr [EBP + -0x18],0x7
00401ad1  50                   PUSH EAX
00401ad2  8d45f4               LEA EAX,[EBP + -0xc]
00401ad5  50                   PUSH EAX
00401ad6  6a00                 PUSH 0x0
00401ad8  8d85e8faffff         LEA EAX,[EBP + 0xfffffae8]
00401ade  6a00                 PUSH 0x0
00401ae0  50                   PUSH EAX
00401ae1  6a13                 PUSH 0x13
00401ae3  6a13                 PUSH 0x13
00401ae5  e876f6ffff           CALL 0x00401160
00401aea  8bf0                 MOV ESI,EAX
00401aec  83c41c               ADD ESP,0x1c
00401aef  85f6                 TEST ESI,ESI
00401af1  7411                 JZ 0x00401b04
00401af3  83feff               CMP ESI,-0x1
00401af6  0f85eb010000         JNZ 0x00401ce7
00401afc  ff75f4               PUSH dword ptr [EBP + -0xc]
00401aff  e9dd010000           JMP 0x00401ce1
00401b04  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
00401b07  8365f000             AND dword ptr [EBP + -0x10],0x0
00401b0b  8d041f               LEA EAX,[EDI + EBX*0x1]
00401b0e  33f6                 XOR ESI,ESI
00401b10  0fb70c4d48514000     MOVZX ECX,word ptr [ECX*0x2 + 0x405148]
00401b18  85c0                 TEST EAX,EAX
00401b1a  894de0               MOV dword ptr [EBP + -0x20],ECX
00401b1d  0f862a010000         JBE 0x00401c4d
00401b23  8d45f8               LEA EAX,[EBP + -0x8]
00401b26  50                   PUSH EAX
00401b27  8d45fc               LEA EAX,[EBP + -0x4]
00401b2a  50                   PUSH EAX
00401b2b  ff75e8               PUSH dword ptr [EBP + -0x18]
00401b2e  e8ee010000           CALL 0x00401d21
00401b33  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401b36  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00401b39  2345fc               AND EAX,dword ptr [EBP + -0x4]
00401b3c  8d04c1               LEA EAX,[ECX + EAX*0x8]
00401b3f  8d4df8               LEA ECX,[EBP + -0x8]
00401b42  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00401b45  51                   PUSH ECX
00401b46  0fb64006             MOVZX EAX,byte ptr [EAX + 0x6]
00401b4a  8d4dfc               LEA ECX,[EBP + -0x4]
00401b4d  51                   PUSH ECX
00401b4e  50                   PUSH EAX
00401b4f  e819020000           CALL 0x00401d6d
00401b54  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401b57  83c418               ADD ESP,0x18
00401b5a  0fb74004             MOVZX EAX,word ptr [EAX + 0x4]
00401b5e  83f810               CMP EAX,0x10
00401b61  7310                 JNC 0x00401b73
00401b63  8984b5e8faffff       MOV dword ptr [EBP + ESI*0x4 + 0xfffffae8],EAX
00401b6a  8945f0               MOV dword ptr [EBP + -0x10],EAX
00401b6d  46                   INC ESI
00401b6e  e9cf000000           JMP 0x00401c42
00401b73  7556                 JNZ 0x00401bcb
00401b75  8d45f8               LEA EAX,[EBP + -0x8]
00401b78  50                   PUSH EAX
00401b79  8d45fc               LEA EAX,[EBP + -0x4]
00401b7c  50                   PUSH EAX
00401b7d  6a02                 PUSH 0x2
00401b7f  e89d010000           CALL 0x00401d21
00401b84  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00401b87  8d45f8               LEA EAX,[EBP + -0x8]
00401b8a  50                   PUSH EAX
00401b8b  8d45fc               LEA EAX,[EBP + -0x4]
00401b8e  83e703               AND EDI,0x3
00401b91  50                   PUSH EAX
00401b92  6a02                 PUSH 0x2
00401b94  83c703               ADD EDI,0x3
00401b97  e8d1010000           CALL 0x00401d6d
00401b9c  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401b9f  8d143e               LEA EDX,[ESI + EDI*0x1]
00401ba2  03c3                 ADD EAX,EBX
00401ba4  83c418               ADD ESP,0x18
00401ba7  3bc2                 CMP EAX,EDX
00401ba9  0f826a010000         JC 0x00401d19
00401baf  85ff                 TEST EDI,EDI
00401bb1  0f8488000000         JZ 0x00401c3f
00401bb7  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00401bba  8db4b5e8faffff       LEA ESI,[EBP + ESI*0x4 + 0xfffffae8]
00401bc1  8bcf                 MOV ECX,EDI
00401bc3  8bfe                 MOV EDI,ESI
00401bc5  f3ab                 STOSD.REP ES:EDI
00401bc7  8bf2                 MOV ESI,EDX
00401bc9  eb74                 JMP 0x00401c3f
00401bcb  83f811               CMP EAX,0x11
00401bce  8d45f8               LEA EAX,[EBP + -0x8]
00401bd1  50                   PUSH EAX
00401bd2  8d45fc               LEA EAX,[EBP + -0x4]
00401bd5  50                   PUSH EAX
00401bd6  751c                 JNZ 0x00401bf4
00401bd8  6a03                 PUSH 0x3
00401bda  e842010000           CALL 0x00401d21
00401bdf  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00401be2  8d45f8               LEA EAX,[EBP + -0x8]
00401be5  50                   PUSH EAX
00401be6  8d45fc               LEA EAX,[EBP + -0x4]
00401be9  83e707               AND EDI,0x7
00401bec  50                   PUSH EAX
00401bed  83c703               ADD EDI,0x3
00401bf0  6a03                 PUSH 0x3
00401bf2  eb1a                 JMP 0x00401c0e
00401bf4  6a07                 PUSH 0x7
00401bf6  e826010000           CALL 0x00401d21
00401bfb  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00401bfe  8d45f8               LEA EAX,[EBP + -0x8]
00401c01  50                   PUSH EAX
00401c02  8d45fc               LEA EAX,[EBP + -0x4]
00401c05  83e77f               AND EDI,0x7f
00401c08  50                   PUSH EAX
00401c09  83c70b               ADD EDI,0xb
00401c0c  6a07                 PUSH 0x7
00401c0e  e85a010000           CALL 0x00401d6d
00401c13  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401c16  8d143e               LEA EDX,[ESI + EDI*0x1]
00401c19  03c3                 ADD EAX,EBX
00401c1b  83c418               ADD ESP,0x18
00401c1e  3bc2                 CMP EAX,EDX
00401c20  0f82f3000000         JC 0x00401d19
00401c26  85ff                 TEST EDI,EDI
00401c28  7411                 JZ 0x00401c3b
00401c2a  8db4b5e8faffff       LEA ESI,[EBP + ESI*0x4 + 0xfffffae8]
00401c31  8bcf                 MOV ECX,EDI
00401c33  33c0                 XOR EAX,EAX
00401c35  8bfe                 MOV EDI,ESI
00401c37  f3ab                 STOSD.REP ES:EDI
00401c39  8bf2                 MOV ESI,EDX
00401c3b  8365f000             AND dword ptr [EBP + -0x10],0x0
00401c3f  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00401c42  8d041f               LEA EAX,[EDI + EBX*0x1]
00401c45  3bc6                 CMP EAX,ESI
00401c47  0f87d6feffff         JA 0x00401b23
00401c4d  ff75f4               PUSH dword ptr [EBP + -0xc]
00401c50  e8cff8ffff           CALL 0x00401524
00401c55  a16c514000           MOV EAX,[0x0040516c]
00401c5a  8945e8               MOV dword ptr [EBP + -0x18],EAX
00401c5d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00401c60  a35c544000           MOV [0x0040545c],EAX
00401c65  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00401c68  a34c544000           MOV [0x0040544c],EAX
00401c6d  8d45e8               LEA EAX,[EBP + -0x18]
00401c70  50                   PUSH EAX
00401c71  8d45f4               LEA EAX,[EBP + -0xc]
00401c74  50                   PUSH EAX
00401c75  6890504000           PUSH 0x405090
00401c7a  8d85e8faffff         LEA EAX,[EBP + 0xfffffae8]
00401c80  6850504000           PUSH 0x405050
00401c85  50                   PUSH EAX
00401c86  6801010000           PUSH 0x101
00401c8b  53                   PUSH EBX
00401c8c  e8cff4ffff           CALL 0x00401160
00401c91  8bf0                 MOV ESI,EAX
00401c93  83c420               ADD ESP,0x20
00401c96  85f6                 TEST ESI,ESI
00401c98  0f8555feffff         JNZ 0x00401af3
00401c9e  a170514000           MOV EAX,[0x00405170]
00401ca3  8945dc               MOV dword ptr [EBP + -0x24],EAX
00401ca6  8d45dc               LEA EAX,[EBP + -0x24]
00401ca9  50                   PUSH EAX
00401caa  8d45e4               LEA EAX,[EBP + -0x1c]
00401cad  50                   PUSH EAX
00401cae  680c514000           PUSH 0x40510c
00401cb3  8d849de8faffff       LEA EAX,[EBP + EBX*0x4 + 0xfffffae8]
00401cba  68d0504000           PUSH 0x4050d0
00401cbf  50                   PUSH EAX
00401cc0  56                   PUSH ESI
00401cc1  57                   PUSH EDI
00401cc2  e899f4ffff           CALL 0x00401160
00401cc7  8bf0                 MOV ESI,EAX
00401cc9  83c41c               ADD ESP,0x1c
00401ccc  85f6                 TEST ESI,ESI
00401cce  741b                 JZ 0x00401ceb
00401cd0  ff75f4               PUSH dword ptr [EBP + -0xc]
00401cd3  e84cf8ffff           CALL 0x00401524
00401cd8  83feff               CMP ESI,-0x1
00401cdb  59                   POP ECX
00401cdc  7509                 JNZ 0x00401ce7
00401cde  ff75e4               PUSH dword ptr [EBP + -0x1c]
00401ce1  e83ef8ffff           CALL 0x00401524
00401ce6  59                   POP ECX
00401ce7  8bc6                 MOV EAX,ESI
00401ce9  eb31                 JMP 0x00401d1c
00401ceb  ff75dc               PUSH dword ptr [EBP + -0x24]
00401cee  ff75e4               PUSH dword ptr [EBP + -0x1c]
00401cf1  ff75e8               PUSH dword ptr [EBP + -0x18]
00401cf4  ff75f4               PUSH dword ptr [EBP + -0xc]
00401cf7  e841f8ffff           CALL 0x0040153d
00401cfc  83c410               ADD ESP,0x10
00401cff  85c0                 TEST EAX,EAX
00401d01  7516                 JNZ 0x00401d19
00401d03  ff75f4               PUSH dword ptr [EBP + -0xc]
00401d06  e819f8ffff           CALL 0x00401524
00401d0b  ff75e4               PUSH dword ptr [EBP + -0x1c]
00401d0e  e811f8ffff           CALL 0x00401524
00401d13  59                   POP ECX
00401d14  33c0                 XOR EAX,EAX
00401d16  59                   POP ECX
00401d17  eb03                 JMP 0x00401d1c
00401d19  83c8ff               OR EAX,0xffffffff
00401d1c  5f                   POP EDI
00401d1d  5e                   POP ESI
00401d1e  5b                   POP EBX
00401d1f  c9                   LEAVE
00401d20  c3                   RET

; ==== FUNCTION FUN_00401d21 entry=00401d21 sig=undefined __cdecl FUN_00401d21(uint param_1, uint * param_2, uint * param_3)
00401d21  53                   PUSH EBX
00401d22  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
00401d26  56                   PUSH ESI
00401d27  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401d2b  391e                 CMP dword ptr [ESI],EBX
00401d2d  733b                 JNC 0x00401d6a
00401d2f  57                   PUSH EDI
00401d30  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00401d34  8b0d2c544000         MOV ECX,dword ptr [0x0040542c]
00401d3a  3b0d30544000         CMP ECX,dword ptr [0x00405430]
00401d40  7312                 JNC 0x00401d54
00401d42  a148544000           MOV EAX,[0x00405448]
00401d47  0fb60408             MOVZX EAX,byte ptr [EAX + ECX*0x1]
00401d4b  41                   INC ECX
00401d4c  890d2c544000         MOV dword ptr [0x0040542c],ECX
00401d52  eb05                 JMP 0x00401d59
00401d54  e8c9000000           CALL 0x00401e22
00401d59  8b0e                 MOV ECX,dword ptr [ESI]
00401d5b  0fb6c0               MOVZX EAX,AL
00401d5e  d3e0                 SHL EAX,CL
00401d60  0907                 OR dword ptr [EDI],EAX
00401d62  830608               ADD dword ptr [ESI],0x8
00401d65  391e                 CMP dword ptr [ESI],EBX
00401d67  72cb                 JC 0x00401d34
00401d69  5f                   POP EDI
00401d6a  5e                   POP ESI
00401d6b  5b                   POP EBX
00401d6c  c3                   RET

; ==== FUNCTION FUN_00401d6d entry=00401d6d sig=undefined __cdecl FUN_00401d6d(int param_1, uint * param_2, int * param_3)
00401d6d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401d71  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00401d75  d328                 SHR dword ptr [EAX],CL
00401d77  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401d7b  2908                 SUB dword ptr [EAX],ECX
00401d7d  c3                   RET

; ==== FUNCTION FUN_00401d7e entry=00401d7e sig=undefined __stdcall FUN_00401d7e(void)
00401d7e  8b0d34544000         MOV ECX,dword ptr [0x00405434]
00401d84  85c9                 TEST ECX,ECX
00401d86  0f8495000000         JZ 0x00401e21
00401d8c  833dd053400000       CMP dword ptr [0x004053d0],0x0
00401d93  7543                 JNZ 0x00401dd8
00401d95  f6056253400001       TEST byte ptr [0x00405362],0x1
00401d9c  7406                 JZ 0x00401da4
00401d9e  010d38534000         ADD dword ptr [0x00405338],ECX
00401da4  010d3c534000         ADD dword ptr [0x0040533c],ECX
00401daa  51                   PUSH ECX
00401dab  ff351c544000         PUSH dword ptr [0x0040541c]
00401db1  ff353c544000         PUSH dword ptr [0x0040543c]
00401db7  ff15f0534000         CALL dword ptr [0x004053f0]
00401dbd  8b0d34544000         MOV ECX,dword ptr [0x00405434]
00401dc3  3bc1                 CMP EAX,ECX
00401dc5  7411                 JZ 0x00401dd8
00401dc7  c7054453400001000000 MOV dword ptr [0x00405344],0x1
00401dd1  c6054853400001       MOV byte ptr [0x00405348],0x1
00401dd8  51                   PUSH ECX
00401dd9  ff351c544000         PUSH dword ptr [0x0040541c]
00401ddf  e8bc020000           CALL 0x004020a0
00401de4  833dd053400000       CMP dword ptr [0x004053d0],0x0
00401deb  a344544000           MOV [0x00405444],EAX
00401df0  7428                 JZ 0x00401e1a
00401df2  833d3454400000       CMP dword ptr [0x00405434],0x0
00401df9  a11c544000           MOV EAX,[0x0040541c]
00401dfe  7421                 JZ 0x00401e21
00401e00  8b15d0534000         MOV EDX,dword ptr [0x004053d0]
00401e06  8a08                 MOV CL,byte ptr [EAX]
00401e08  880a                 MOV byte ptr [EDX],CL
00401e0a  ff05d0534000         INC dword ptr [0x004053d0]
00401e10  40                   INC EAX
00401e11  ff0d34544000         DEC dword ptr [0x00405434]
00401e17  75e7                 JNZ 0x00401e00
00401e19  c3                   RET
00401e1a  83253454400000       AND dword ptr [0x00405434],0x0
00401e21  c3                   RET

; ==== FUNCTION FUN_00401e22 entry=00401e22 sig=uint __stdcall FUN_00401e22(void)
00401e22  833d4453400000       CMP dword ptr [0x00405344],0x0
00401e29  56                   PUSH ESI
00401e2a  57                   PUSH EDI
00401e2b  0f85a8000000         JNZ 0x00401ed9
00401e31  a154544000           MOV EAX,[0x00405454]
00401e36  83256054400000       AND dword ptr [0x00405460],0x0
00401e3d  bf00800000           MOV EDI,0x8000
00401e42  3bc7                 CMP EAX,EDI
00401e44  7f02                 JG 0x00401e48
00401e46  8bf8                 MOV EDI,EAX
00401e48  8b35bc404000         MOV ESI,dword ptr [0x004040bc]
00401e4e  57                   PUSH EDI
00401e4f  ff3548544000         PUSH dword ptr [0x00405448]
00401e55  ff3518544000         PUSH dword ptr [0x00405418]
00401e5b  ffd6                 CALL ESI
00401e5d  85c0                 TEST EAX,EAX
00401e5f  7405                 JZ 0x00401e66
00401e61  83f8ff               CMP EAX,-0x1
00401e64  754e                 JNZ 0x00401eb4
00401e66  a104534000           MOV EAX,[0x00405304]
00401e6b  85c0                 TEST EAX,EAX
00401e6d  746a                 JZ 0x00401ed9
00401e6f  57                   PUSH EDI
00401e70  ff3554544000         PUSH dword ptr [0x00405454]
00401e76  ffd0                 CALL EAX
00401e78  85c0                 TEST EAX,EAX
00401e7a  755d                 JNZ 0x00401ed9
00401e7c  8b0d2c534000         MOV ECX,dword ptr [0x0040532c]
00401e82  a140534000           MOV EAX,[0x00405340]
00401e87  2b0d30534000         SUB ECX,dword ptr [0x00405330]
00401e8d  6a00                 PUSH 0x0
00401e8f  a318544000           MOV [0x00405418],EAX
00401e94  51                   PUSH ECX
00401e95  50                   PUSH EAX
00401e96  ff1580404000         CALL dword ptr [0x00404080]
00401e9c  57                   PUSH EDI
00401e9d  ff3548544000         PUSH dword ptr [0x00405448]
00401ea3  ff3518544000         PUSH dword ptr [0x00405418]
00401ea9  ffd6                 CALL ESI
00401eab  85c0                 TEST EAX,EAX
00401ead  742a                 JZ 0x00401ed9
00401eaf  83f8ff               CMP EAX,-0x1
00401eb2  7425                 JZ 0x00401ed9
00401eb4  290554544000         SUB dword ptr [0x00405454],EAX
00401eba  01052c534000         ADD dword ptr [0x0040532c],EAX
00401ec0  a330544000           MOV [0x00405430],EAX
00401ec5  a148544000           MOV EAX,[0x00405448]
00401eca  c7052c54400001000000 MOV dword ptr [0x0040542c],0x1
00401ed4  0fb600               MOVZX EAX,byte ptr [EAX]
00401ed7  eb03                 JMP 0x00401edc
00401ed9  83c8ff               OR EAX,0xffffffff
00401edc  5f                   POP EDI
00401edd  5e                   POP ESI
00401ede  c3                   RET

; ==== FUNCTION FUN_00401edf entry=00401edf sig=int __stdcall FUN_00401edf(uint param_1, undefined4 param_2, uint param_3, uint * param_4)
00401edf  55                   PUSH EBP
00401ee0  8bec                 MOV EBP,ESP
00401ee2  83ec10               SUB ESP,0x10
00401ee5  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00401ee8  53                   PUSH EBX
00401ee9  33db                 XOR EBX,EBX
00401eeb  56                   PUSH ESI
00401eec  3bc3                 CMP EAX,EBX
00401eee  57                   PUSH EDI
00401eef  a354544000           MOV [0x00405454],EAX
00401ef4  0f849d010000         JZ 0x00402097
00401efa  f6056153400001       TEST byte ptr [0x00405361],0x1
00401f01  7470                 JZ 0x00401f73
00401f03  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00401f06  8b3580404000         MOV ESI,dword ptr [0x00404080]
00401f0c  83ffff               CMP EDI,-0x1
00401f0f  752d                 JNZ 0x00401f3e
00401f11  a104534000           MOV EAX,[0x00405304]
00401f16  3bc3                 CMP EAX,EBX
00401f18  7424                 JZ 0x00401f3e
00401f1a  53                   PUSH EBX
00401f1b  53                   PUSH EBX
00401f1c  ffd0                 CALL EAX
00401f1e  85c0                 TEST EAX,EAX
00401f20  0f8571010000         JNZ 0x00402097
00401f26  8b0d2c534000         MOV ECX,dword ptr [0x0040532c]
00401f2c  a140534000           MOV EAX,[0x00405340]
00401f31  2b0d30534000         SUB ECX,dword ptr [0x00405330]
00401f37  53                   PUSH EBX
00401f38  8bf8                 MOV EDI,EAX
00401f3a  51                   PUSH ECX
00401f3b  50                   PUSH EAX
00401f3c  ffd6                 CALL ESI
00401f3e  6a01                 PUSH 0x1
00401f40  6a0e                 PUSH 0xe
00401f42  57                   PUSH EDI
00401f43  ffd6                 CALL ESI
00401f45  8d45f0               LEA EAX,[EBP + -0x10]
00401f48  6a10                 PUSH 0x10
00401f4a  50                   PUSH EAX
00401f4b  57                   PUSH EDI
00401f4c  ff15bc404000         CALL dword ptr [0x004040bc]
00401f52  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00401f55  6a01                 PUSH 0x1
00401f57  894508               MOV dword ptr [EBP + 0x8],EAX
00401f5a  0fb745fc             MOVZX EAX,word ptr [EBP + -0x4]
00401f5e  50                   PUSH EAX
00401f5f  57                   PUSH EDI
00401f60  ffd6                 CALL ESI
00401f62  0fb745fc             MOVZX EAX,word ptr [EBP + -0x4]
00401f66  6ae2                 PUSH -0x1e
00401f68  59                   POP ECX
00401f69  2bc8                 SUB ECX,EAX
00401f6b  010d54544000         ADD dword ptr [0x00405454],ECX
00401f71  eb0b                 JMP 0x00401f7e
00401f73  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00401f76  83c0fc               ADD EAX,-0x4
00401f79  a354544000           MOV [0x00405454],EAX
00401f7e  391d54544000         CMP dword ptr [0x00405454],EBX
00401f84  0f840d010000         JZ 0x00402097
00401f8a  53                   PUSH EBX
00401f8b  53                   PUSH EBX
00401f8c  e80f010000           CALL 0x004020a0
00401f91  a344544000           MOV [0x00405444],EAX
00401f96  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401f99  893d18544000         MOV dword ptr [0x00405418],EDI
00401f9f  a33c544000           MOV [0x0040543c],EAX
00401fa4  33f6                 XOR ESI,ESI
00401fa6  891d4c544000         MOV dword ptr [0x0040544c],EBX
00401fac  891d30544000         MOV dword ptr [0x00405430],EBX
00401fb2  891d2c544000         MOV dword ptr [0x0040542c],EBX
00401fb8  891d34544000         MOV dword ptr [0x00405434],EBX
00401fbe  891d5c544000         MOV dword ptr [0x0040545c],EBX
00401fc4  a1e8534000           MOV EAX,[0x004053e8]
00401fc9  3bc3                 CMP EAX,EBX
00401fcb  7404                 JZ 0x00401fd1
00401fcd  6a01                 PUSH 0x1
00401fcf  ffd0                 CALL EAX
00401fd1  8d4510               LEA EAX,[EBP + 0x10]
00401fd4  891d10544000         MOV dword ptr [0x00405410],EBX
00401fda  50                   PUSH EAX
00401fdb  e8e4f0ffff           CALL 0x004010c4
00401fe0  3bc3                 CMP EAX,EBX
00401fe2  59                   POP ECX
00401fe3  7522                 JNZ 0x00402007
00401fe5  a110544000           MOV EAX,[0x00405410]
00401fea  3bc6                 CMP EAX,ESI
00401fec  7602                 JBE 0x00401ff0
00401fee  8bf0                 MOV ESI,EAX
00401ff0  395d10               CMP dword ptr [EBP + 0x10],EBX
00401ff3  7527                 JNZ 0x0040201c
00401ff5  391d44534000         CMP dword ptr [0x00405344],EBX
00401ffb  751f                 JNZ 0x0040201c
00401ffd  381d48534000         CMP byte ptr [0x00405348],BL
00402003  7517                 JNZ 0x0040201c
00402005  ebbd                 JMP 0x00401fc4
00402007  391d44534000         CMP dword ptr [0x00405344],EBX
0040200d  0f8586000000         JNZ 0x00402099
00402013  c6054853400002       MOV byte ptr [0x00405348],0x2
0040201a  eb7d                 JMP 0x00402099
0040201c  833d4c54400008       CMP dword ptr [0x0040544c],0x8
00402023  7218                 JC 0x0040203d
00402025  a14c544000           MOV EAX,[0x0040544c]
0040202a  c1e803               SHR EAX,0x3
0040202d  832d4c54400008       SUB dword ptr [0x0040544c],0x8
00402034  ff0d2c544000         DEC dword ptr [0x0040542c]
0040203a  48                   DEC EAX
0040203b  75f0                 JNZ 0x0040202d
0040203d  e83cfdffff           CALL 0x00401d7e
00402042  f6056153400001       TEST byte ptr [0x00405361],0x1
00402049  7512                 JNZ 0x0040205d
0040204b  8d4508               LEA EAX,[EBP + 0x8]
0040204e  6a04                 PUSH 0x4
00402050  50                   PUSH EAX
00402051  ff3518544000         PUSH dword ptr [0x00405418]
00402057  ff15bc404000         CALL dword ptr [0x004040bc]
0040205d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402060  3b0d44544000         CMP ECX,dword ptr [0x00405444]
00402066  7417                 JZ 0x0040207f
00402068  391d44534000         CMP dword ptr [0x00405344],EBX
0040206e  750f                 JNZ 0x0040207f
00402070  381d48534000         CMP byte ptr [0x00405348],BL
00402076  7507                 JNZ 0x0040207f
00402078  c6054853400002       MOV byte ptr [0x00405348],0x2
0040207f  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00402082  3bc3                 CMP EAX,EBX
00402084  7402                 JZ 0x00402088
00402086  8908                 MOV dword ptr [EAX],ECX
00402088  391d40544000         CMP dword ptr [0x00405440],EBX
0040208e  7407                 JZ 0x00402097
00402090  e8da000000           CALL 0x0040216f
00402095  ebf1                 JMP 0x00402088
00402097  33c0                 XOR EAX,EAX
00402099  5f                   POP EDI
0040209a  5e                   POP ESI
0040209b  5b                   POP EBX
0040209c  c9                   LEAVE
0040209d  c21000               RET 0x10

; ==== FUNCTION FUN_004020a0 entry=004020a0 sig=uint __stdcall FUN_004020a0(byte * param_1, int param_2)
004020a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004020a4  85c9                 TEST ECX,ECX
004020a6  750a                 JNZ 0x004020b2
004020a8  83c8ff               OR EAX,0xffffffff
004020ab  a300504000           MOV [0x00405000],EAX
004020b0  eb39                 JMP 0x004020eb
004020b2  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004020b6  a100504000           MOV EAX,[0x00405000]
004020bb  56                   PUSH ESI
004020bc  8bf2                 MOV ESI,EDX
004020be  4a                   DEC EDX
004020bf  85f6                 TEST ESI,ESI
004020c1  7422                 JZ 0x004020e5
004020c3  57                   PUSH EDI
004020c4  42                   INC EDX
004020c5  0fb639               MOVZX EDI,byte ptr [ECX]
004020c8  8bf0                 MOV ESI,EAX
004020ca  81e6ff000000         AND ESI,0xff
004020d0  33f7                 XOR ESI,EDI
004020d2  8b3d24544000         MOV EDI,dword ptr [0x00405424]
004020d8  c1e808               SHR EAX,0x8
004020db  8b34b7               MOV ESI,dword ptr [EDI + ESI*0x4]
004020de  33c6                 XOR EAX,ESI
004020e0  41                   INC ECX
004020e1  4a                   DEC EDX
004020e2  75e1                 JNZ 0x004020c5
004020e4  5f                   POP EDI
004020e5  a300504000           MOV [0x00405000],EAX
004020ea  5e                   POP ESI
004020eb  f7d0                 NOT EAX
004020ed  c20800               RET 0x8

; ==== FUNCTION FUN_004020f0 entry=004020f0 sig=undefined4 * __cdecl FUN_004020f0(int param_1)
004020f0  8b0d28544000         MOV ECX,dword ptr [0x00405428]
004020f6  ff0540544000         INC dword ptr [0x00405440]
004020fc  57                   PUSH EDI
004020fd  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00402101  85c9                 TEST ECX,ECX
00402103  b8f07f0000           MOV EAX,0x7ff0
00402108  741a                 JZ 0x00402124
0040210a  8b1514544000         MOV EDX,dword ptr [0x00405414]
00402110  2bd1                 SUB EDX,ECX
00402112  03d0                 ADD EDX,EAX
00402114  3bd7                 CMP EDX,EDI
00402116  7e0c                 JLE 0x00402124
00402118  8bc1                 MOV EAX,ECX
0040211a  03cf                 ADD ECX,EDI
0040211c  890d28544000         MOV dword ptr [0x00405428],ECX
00402122  5f                   POP EDI
00402123  c3                   RET
00402124  56                   PUSH ESI
00402125  50                   PUSH EAX
00402126  6a02                 PUSH 0x2
00402128  ff158c404000         CALL dword ptr [0x0040408c]
0040212e  8bf0                 MOV ESI,EAX
00402130  56                   PUSH ESI
00402131  ff15c8404000         CALL dword ptr [0x004040c8]
00402137  83600400             AND dword ptr [EAX + 0x4],0x0
0040213b  8930                 MOV dword ptr [EAX],ESI
0040213d  833d5054400000       CMP dword ptr [0x00405450],0x0
00402144  5e                   POP ESI
00402145  7507                 JNZ 0x0040214e
00402147  a350544000           MOV [0x00405450],EAX
0040214c  eb0d                 JMP 0x0040215b
0040214e  8b0d14544000         MOV ECX,dword ptr [0x00405414]
00402154  85c9                 TEST ECX,ECX
00402156  7403                 JZ 0x0040215b
00402158  894104               MOV dword ptr [ECX + 0x4],EAX
0040215b  8d4c3808             LEA ECX,[EAX + EDI*0x1 + 0x8]
0040215f  a314544000           MOV [0x00405414],EAX
00402164  890d28544000         MOV dword ptr [0x00405428],ECX
0040216a  83c008               ADD EAX,0x8
0040216d  5f                   POP EDI
0040216e  c3                   RET

; ==== FUNCTION FUN_0040216f entry=0040216f sig=undefined __stdcall FUN_0040216f(void)
0040216f  ff0d40544000         DEC dword ptr [0x00405440]
00402175  56                   PUSH ESI
00402176  7535                 JNZ 0x004021ad
00402178  8b3550544000         MOV ESI,dword ptr [0x00405450]
0040217e  85f6                 TEST ESI,ESI
00402180  742b                 JZ 0x004021ad
00402182  57                   PUSH EDI
00402183  8b3e                 MOV EDI,dword ptr [ESI]
00402185  8b7604               MOV ESI,dword ptr [ESI + 0x4]
00402188  57                   PUSH EDI
00402189  ff1584404000         CALL dword ptr [0x00404084]
0040218f  57                   PUSH EDI
00402190  ff1590404000         CALL dword ptr [0x00404090]
00402196  85f6                 TEST ESI,ESI
00402198  75e9                 JNZ 0x00402183
0040219a  213528544000         AND dword ptr [0x00405428],ESI
004021a0  213514544000         AND dword ptr [0x00405414],ESI
004021a6  213550544000         AND dword ptr [0x00405450],ESI
004021ac  5f                   POP EDI
004021ad  5e                   POP ESI
004021ae  c3                   RET

; ==== FUNCTION entry entry=004021af sig=undefined4 __stdcall entry(void)
004021af  55                   PUSH EBP
004021b0  8bec                 MOV EBP,ESP
004021b2  81ec2c050000         SUB ESP,0x52c
004021b8  53                   PUSH EBX
004021b9  56                   PUSH ESI
004021ba  57                   PUSH EDI
004021bb  6a01                 PUSH 0x1
004021bd  5e                   POP ESI
004021be  6a04                 PUSH 0x4
004021c0  8975e8               MOV dword ptr [EBP + -0x18],ESI
004021c3  ff1554404000         CALL dword ptr [0x00404054]
004021c9  ff1550404000         CALL dword ptr [0x00404050]
004021cf  8bf8                 MOV EDI,EAX
004021d1  897df4               MOV dword ptr [EBP + -0xc],EDI
004021d4  8a07                 MOV AL,byte ptr [EDI]
004021d6  3c22                 CMP AL,0x22
004021d8  0f8590000000         JNZ 0x0040226e
004021de  8a4701               MOV AL,byte ptr [EDI + 0x1]
004021e1  47                   INC EDI
004021e2  897df4               MOV dword ptr [EBP + -0xc],EDI
004021e5  33db                 XOR EBX,EBX
004021e7  3ac3                 CMP AL,BL
004021e9  740d                 JZ 0x004021f8
004021eb  3c22                 CMP AL,0x22
004021ed  7409                 JZ 0x004021f8
004021ef  8a4701               MOV AL,byte ptr [EDI + 0x1]
004021f2  47                   INC EDI
004021f3  897df4               MOV dword ptr [EBP + -0xc],EDI
004021f6  ebef                 JMP 0x004021e7
004021f8  803f22               CMP byte ptr [EDI],0x22
004021fb  7504                 JNZ 0x00402201
004021fd  47                   INC EDI
004021fe  897df4               MOV dword ptr [EBP + -0xc],EDI
00402201  803f20               CMP byte ptr [EDI],0x20
00402204  7509                 JNZ 0x0040220f
00402206  47                   INC EDI
00402207  803f20               CMP byte ptr [EDI],0x20
0040220a  74fa                 JZ 0x00402206
0040220c  897df4               MOV dword ptr [EBP + -0xc],EDI
0040220f  53                   PUSH EBX
00402210  ff156c404000         CALL dword ptr [0x0040406c]
00402216  803f2f               CMP byte ptr [EDI],0x2f
00402219  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040221c  7528                 JNZ 0x00402246
0040221e  8a4701               MOV AL,byte ptr [EDI + 0x1]
00402221  3c53                 CMP AL,0x53
00402223  7404                 JZ 0x00402229
00402225  3c73                 CMP AL,0x73
00402227  7506                 JNZ 0x0040222f
00402229  893558534000         MOV dword ptr [0x00405358],ESI
0040222f  8a4701               MOV AL,byte ptr [EDI + 0x1]
00402232  3c4d                 CMP AL,0x4d
00402234  7404                 JZ 0x0040223a
00402236  3c6d                 CMP AL,0x6d
00402238  750c                 JNZ 0x00402246
0040223a  807f0234             CMP byte ptr [EDI + 0x2],0x34
0040223e  7506                 JNZ 0x00402246
00402240  8935ec534000         MOV dword ptr [0x004053ec],ESI
00402246  8d8554fcffff         LEA EAX,[EBP + 0xfffffc54]
0040224c  6800010000           PUSH 0x100
00402251  50                   PUSH EAX
00402252  ff75f8               PUSH dword ptr [EBP + -0x8]
00402255  ff1568404000         CALL dword ptr [0x00404068]
0040225b  8a0f                 MOV CL,byte ptr [EDI]
0040225d  8bc7                 MOV EAX,EDI
0040225f  3acb                 CMP CL,BL
00402261  741e                 JZ 0x00402281
00402263  80f97f               CMP CL,0x7f
00402266  7419                 JZ 0x00402281
00402268  8a4801               MOV CL,byte ptr [EAX + 0x1]
0040226b  40                   INC EAX
0040226c  ebf1                 JMP 0x0040225f
0040226e  33db                 XOR EBX,EBX
00402270  3ac3                 CMP AL,BL
00402272  748d                 JZ 0x00402201
00402274  3c20                 CMP AL,0x20
00402276  7489                 JZ 0x00402201
00402278  8a4701               MOV AL,byte ptr [EDI + 0x1]
0040227b  47                   INC EDI
0040227c  897df4               MOV dword ptr [EBP + -0xc],EDI
0040227f  ebef                 JMP 0x00402270
00402281  3818                 CMP byte ptr [EAX],BL
00402283  7432                 JZ 0x004022b7
00402285  8818                 MOV byte ptr [EAX],BL
00402287  40                   INC EAX
00402288  33d2                 XOR EDX,EDX
0040228a  8a08                 MOV CL,byte ptr [EAX]
0040228c  3acb                 CMP CL,BL
0040228e  7412                 JZ 0x004022a2
00402290  80f920               CMP CL,0x20
00402293  740d                 JZ 0x004022a2
00402295  0fbec9               MOVSX ECX,CL
00402298  8d1492               LEA EDX,[EDX + EDX*0x4]
0040229b  40                   INC EAX
0040229c  8d5451d0             LEA EDX,[ECX + EDX*0x2 + -0x30]
004022a0  ebe8                 JMP 0x0040228a
004022a2  011578514000         ADD dword ptr [0x00405178],EDX
004022a8  40                   INC EAX
004022a9  50                   PUSH EAX
004022aa  8d8554fcffff         LEA EAX,[EBP + 0xfffffc54]
004022b0  50                   PUSH EAX
004022b1  ff154c404000         CALL dword ptr [0x0040404c]
004022b7  8d8554fcffff         LEA EAX,[EBP + 0xfffffc54]
004022bd  53                   PUSH EBX
004022be  50                   PUSH EAX
004022bf  ff1588404000         CALL dword ptr [0x00404088]
004022c5  3bc3                 CMP EAX,EBX
004022c7  a340534000           MOV [0x00405340],EAX
004022cc  7d0b                 JGE 0x004022d9
004022ce  8d8554fcffff         LEA EAX,[EBP + 0xfffffc54]
004022d4  e9b5020000           JMP 0x0040258e
004022d9  e822edffff           CALL 0x00401000
004022de  a178514000           MOV EAX,[0x00405178]
004022e3  8b3d80404000         MOV EDI,dword ptr [0x00404080]
004022e9  53                   PUSH EBX
004022ea  50                   PUSH EAX
004022eb  ff3540534000         PUSH dword ptr [0x00405340]
004022f1  8d8d54fcffff         LEA ECX,[EBP + 0xfffffc54]
004022f7  891d24534000         MOV dword ptr [0x00405324],EBX
004022fd  a334534000           MOV [0x00405334],EAX
00402302  a32c534000           MOV [0x0040532c],EAX
00402307  890dd4534000         MOV dword ptr [0x004053d4],ECX
0040230d  ffd7                 CALL EDI
0040230f  8d45ff               LEA EAX,[EBP + -0x1]
00402312  56                   PUSH ESI
00402313  8b35bc404000         MOV ESI,dword ptr [0x004040bc]
00402319  50                   PUSH EAX
0040231a  ff3540534000         PUSH dword ptr [0x00405340]
00402320  ffd6                 CALL ESI
00402322  385dff               CMP byte ptr [EBP + -0x1],BL
00402325  7459                 JZ 0x00402380
00402327  0fb645ff             MOVZX EAX,byte ptr [EBP + -0x1]
0040232b  50                   PUSH EAX
0040232c  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
00402332  50                   PUSH EAX
00402333  ff3540534000         PUSH dword ptr [0x00405340]
00402339  ffd6                 CALL ESI
0040233b  8d45e4               LEA EAX,[EBP + -0x1c]
0040233e  6a04                 PUSH 0x4
00402340  50                   PUSH EAX
00402341  ff3540534000         PUSH dword ptr [0x00405340]
00402347  ffd6                 CALL ESI
00402349  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
0040234f  53                   PUSH EBX
00402350  50                   PUSH EAX
00402351  ff1588404000         CALL dword ptr [0x00404088]
00402357  3bc3                 CMP EAX,EBX
00402359  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040235c  7c1c                 JL 0x0040237a
0040235e  6a02                 PUSH 0x2
00402360  53                   PUSH EBX
00402361  50                   PUSH EAX
00402362  ffd7                 CALL EDI
00402364  3945e4               CMP dword ptr [EBP + -0x1c],EAX
00402367  7406                 JZ 0x0040236f
00402369  889dd4feffff         MOV byte ptr [EBP + 0xfffffed4],BL
0040236f  ff75f0               PUSH dword ptr [EBP + -0x10]
00402372  ff1594404000         CALL dword ptr [0x00404094]
00402378  eb06                 JMP 0x00402380
0040237a  889dd4feffff         MOV byte ptr [EBP + 0xfffffed4],BL
00402380  6a04                 PUSH 0x4
00402382  6860534000           PUSH 0x405360
00402387  ff3540534000         PUSH dword ptr [0x00405340]
0040238d  ffd6                 CALL ESI
0040238f  6a0c                 PUSH 0xc
00402391  6800544000           PUSH 0x405400
00402396  ff3540534000         PUSH dword ptr [0x00405340]
0040239c  ffd6                 CALL ESI
0040239e  6a08                 PUSH 0x8
004023a0  68b4534000           PUSH 0x4053b4
004023a5  ff3540534000         PUSH dword ptr [0x00405340]
004023ab  ffd6                 CALL ESI
004023ad  6a40                 PUSH 0x40
004023af  6874534000           PUSH 0x405374
004023b4  ff3540534000         PUSH dword ptr [0x00405340]
004023ba  ffd6                 CALL ESI
004023bc  6a03                 PUSH 0x3
004023be  68f8534000           PUSH 0x4053f8
004023c3  ff3540534000         PUSH dword ptr [0x00405340]
004023c9  ffd6                 CALL ESI
004023cb  f6056353400040       TEST byte ptr [0x00405363],0x40
004023d2  740a                 JZ 0x004023de
004023d4  c705ec53400001000000 MOV dword ptr [0x004053ec],0x1
004023de  8d85d4faffff         LEA EAX,[EBP + 0xfffffad4]
004023e4  a3f4534000           MOV [0x004053f4],EAX
004023e9  0fb605fa534000       MOVZX EAX,byte ptr [0x004053fa]
004023f0  50                   PUSH EAX
004023f1  8d85d4faffff         LEA EAX,[EBP + 0xfffffad4]
004023f7  50                   PUSH EAX
004023f8  ff3540534000         PUSH dword ptr [0x00405340]
004023fe  ffd6                 CALL ESI
00402400  a1b0534000           MOV EAX,[0x004053b0]
00402405  8b358c404000         MOV ESI,dword ptr [0x0040408c]
0040240b  40                   INC EAX
0040240c  c705d8534000df1e4000 MOV dword ptr [0x004053d8],0x401edf
00402416  50                   PUSH EAX
00402417  6a02                 PUSH 0x2
00402419  c705dc534000a0204000 MOV dword ptr [0x004053dc],0x4020a0
00402423  c705f05340009f2f4000 MOV dword ptr [0x004053f0],0x402f9f
0040242d  ffd6                 CALL ESI
0040242f  50                   PUSH EAX
00402430  a3c8534000           MOV [0x004053c8],EAX
00402435  ff15c8404000         CALL dword ptr [0x004040c8]
0040243b  53                   PUSH EBX
0040243c  a3cc534000           MOV [0x004053cc],EAX
00402441  ff35ac534000         PUSH dword ptr [0x004053ac]
00402447  a3d0534000           MOV [0x004053d0],EAX
0040244c  53                   PUSH EBX
0040244d  ff3540534000         PUSH dword ptr [0x00405340]
00402453  e887faffff           CALL 0x00401edf
00402458  f6056153400010       TEST byte ptr [0x00405361],0x10
0040245f  891dd0534000         MOV dword ptr [0x004053d0],EBX
00402465  7407                 JZ 0x0040246e
00402467  c6056453400001       MOV byte ptr [0x00405364],0x1
0040246e  ff75f8               PUSH dword ptr [EBP + -0x8]
00402471  e811030000           CALL 0x00402787
00402476  85c0                 TEST EAX,EAX
00402478  59                   POP ECX
00402479  0f8416010000         JZ 0x00402595
0040247f  ff75f8               PUSH dword ptr [EBP + -0x8]
00402482  e85f030000           CALL 0x004027e6
00402487  85c0                 TEST EAX,EAX
00402489  59                   POP ECX
0040248a  0f8405010000         JZ 0x00402595
00402490  a100534000           MOV EAX,[0x00405300]
00402495  391da8534000         CMP dword ptr [0x004053a8],EBX
0040249b  a320534000           MOV [0x00405320],EAX
004024a0  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004024a3  a328534000           MOV [0x00405328],EAX
004024a8  c705bc53400000544000 MOV dword ptr [0x004053bc],0x405400
004024b2  745c                 JZ 0x00402510
004024b4  6a01                 PUSH 0x1
004024b6  53                   PUSH EBX
004024b7  ff3540534000         PUSH dword ptr [0x00405340]
004024bd  ffd7                 CALL EDI
004024bf  6a02                 PUSH 0x2
004024c1  53                   PUSH EBX
004024c2  ff3540534000         PUSH dword ptr [0x00405340]
004024c8  8945f0               MOV dword ptr [EBP + -0x10],EAX
004024cb  ffd7                 CALL EDI
004024cd  53                   PUSH EBX
004024ce  8945f8               MOV dword ptr [EBP + -0x8],EAX
004024d1  ff75f0               PUSH dword ptr [EBP + -0x10]
004024d4  ff3540534000         PUSH dword ptr [0x00405340]
004024da  ffd7                 CALL EDI
004024dc  a1a8534000           MOV EAX,[0x004053a8]
004024e1  3945f8               CMP dword ptr [EBP + -0x8],EAX
004024e4  742a                 JZ 0x00402510
004024e6  ff75f8               PUSH dword ptr [EBP + -0x8]
004024e9  50                   PUSH EAX
004024ea  8d8554fdffff         LEA EAX,[EBP + 0xfffffd54]
004024f0  6898524000           PUSH 0x405298
004024f5  50                   PUSH EAX
004024f6  ff1510414000         CALL dword ptr [0x00404110]
004024fc  8d8554fdffff         LEA EAX,[EBP + 0xfffffd54]
00402502  50                   PUSH EAX
00402503  e8000a0000           CALL 0x00402f08
00402508  83c414               ADD ESP,0x14
0040250b  e985000000           JMP 0x00402595
00402510  a174534000           MOV EAX,[0x00405374]
00402515  40                   INC EAX
00402516  50                   PUSH EAX
00402517  6a02                 PUSH 0x2
00402519  ffd6                 CALL ESI
0040251b  50                   PUSH EAX
0040251c  a3c0534000           MOV [0x004053c0],EAX
00402521  ff15c8404000         CALL dword ptr [0x004040c8]
00402527  53                   PUSH EBX
00402528  a3c4534000           MOV [0x004053c4],EAX
0040252d  ff3578534000         PUSH dword ptr [0x00405378]
00402533  a3d0534000           MOV [0x004053d0],EAX
00402538  53                   PUSH EBX
00402539  ff3540534000         PUSH dword ptr [0x00405340]
0040253f  e89bf9ffff           CALL 0x00401edf
00402544  385dff               CMP byte ptr [EBP + -0x1],BL
00402547  891dd0534000         MOV dword ptr [0x004053d0],EBX
0040254d  7563                 JNZ 0x004025b2
0040254f  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
00402555  50                   PUSH EAX
00402556  e852090000           CALL 0x00402ead
0040255b  59                   POP ECX
0040255c  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
00402562  53                   PUSH EBX
00402563  50                   PUSH EAX
00402564  ff1598404000         CALL dword ptr [0x00404098]
0040256a  8b3594404000         MOV ESI,dword ptr [0x00404094]
00402570  50                   PUSH EAX
00402571  ffd6                 CALL ESI
00402573  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
00402579  6a02                 PUSH 0x2
0040257b  50                   PUSH EAX
0040257c  ff1588404000         CALL dword ptr [0x00404088]
00402582  8bf8                 MOV EDI,EAX
00402584  3bfb                 CMP EDI,EBX
00402586  7d14                 JGE 0x0040259c
00402588  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
0040258e  50                   PUSH EAX
0040258f  e874090000           CALL 0x00402f08
00402594  59                   POP ECX
00402595  33c0                 XOR EAX,EAX
00402597  e9e6010000           JMP 0x00402782
0040259c  53                   PUSH EBX
0040259d  ff357c534000         PUSH dword ptr [0x0040537c]
004025a3  57                   PUSH EDI
004025a4  ff3540534000         PUSH dword ptr [0x00405340]
004025aa  e830f9ffff           CALL 0x00401edf
004025af  57                   PUSH EDI
004025b0  ffd6                 CALL ESI
004025b2  381d48534000         CMP byte ptr [0x00405348],BL
004025b8  6a01                 PUSH 0x1
004025ba  5f                   POP EDI
004025bb  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
004025c1  897dec               MOV dword ptr [EBP + -0x14],EDI
004025c4  889d54feffff         MOV byte ptr [EBP + 0xfffffe54],BL
004025ca  50                   PUSH EAX
004025cb  7426                 JZ 0x004025f3
004025cd  8d8554fdffff         LEA EAX,[EBP + 0xfffffd54]
004025d3  685c524000           PUSH 0x40525c
004025d8  50                   PUSH EAX
004025d9  ff1510414000         CALL dword ptr [0x00404110]
004025df  8d8554fdffff         LEA EAX,[EBP + 0xfffffd54]
004025e5  50                   PUSH EAX
004025e6  e81d090000           CALL 0x00402f08
004025eb  83c410               ADD ESP,0x10
004025ee  e9c0000000           JMP 0x004026b3
004025f3  ff159c404000         CALL dword ptr [0x0040409c]
004025f9  8bf0                 MOV ESI,EAX
004025fb  3bf3                 CMP ESI,EBX
004025fd  7457                 JZ 0x00402656
004025ff  8b3da0404000         MOV EDI,dword ptr [0x004040a0]
00402605  6850524000           PUSH 0x405250
0040260a  56                   PUSH ESI
0040260b  ffd7                 CALL EDI
0040260d  6840524000           PUSH 0x405240
00402612  56                   PUSH ESI
00402613  a30c544000           MOV [0x0040540c],EAX
00402618  ffd7                 CALL EDI
0040261a  6830524000           PUSH 0x405230
0040261f  56                   PUSH ESI
00402620  a3e8534000           MOV [0x004053e8],EAX
00402625  ffd7                 CALL EDI
00402627  6824524000           PUSH 0x405224
0040262c  56                   PUSH ESI
0040262d  a3e4534000           MOV [0x004053e4],EAX
00402632  ffd7                 CALL EDI
00402634  6818524000           PUSH 0x405218
00402639  56                   PUSH ESI
0040263a  a304534000           MOV [0x00405304],EAX
0040263f  ffd7                 CALL EDI
00402641  680c524000           PUSH 0x40520c
00402646  56                   PUSH ESI
00402647  a3f0534000           MOV [0x004053f0],EAX
0040264c  ffd7                 CALL EDI
0040264e  6a01                 PUSH 0x1
00402650  a3fc534000           MOV [0x004053fc],EAX
00402655  5f                   POP EDI
00402656  a10c544000           MOV EAX,[0x0040540c]
0040265b  3bc3                 CMP EAX,EBX
0040265d  752b                 JNZ 0x0040268a
0040265f  385dff               CMP byte ptr [EBP + -0x1],BL
00402662  7419                 JZ 0x0040267d
00402664  53                   PUSH EBX
00402665  6804524000           PUSH 0x405204
0040266a  68c0514000           PUSH 0x4051c0
0040266f  ff3500534000         PUSH dword ptr [0x00405300]
00402675  ff1514414000         CALL dword ptr [0x00404114]
0040267b  eb36                 JMP 0x004026b3
0040267d  68a0514000           PUSH 0x4051a0
00402682  e881080000           CALL 0x00402f08
00402687  59                   POP ECX
00402688  eb29                 JMP 0x004026b3
0040268a  8d8dd4fbffff         LEA ECX,[EBP + 0xfffffbd4]
00402690  51                   PUSH ECX
00402691  8d8d54feffff         LEA ECX,[EBP + 0xfffffe54]
00402697  51                   PUSH ECX
00402698  8d4dec               LEA ECX,[EBP + -0x14]
0040269b  51                   PUSH ECX
0040269c  ff75f4               PUSH dword ptr [EBP + -0xc]
0040269f  6820534000           PUSH 0x405320
004026a4  ffd0                 CALL EAX
004026a6  0fb7c0               MOVZX EAX,AX
004026a9  56                   PUSH ESI
004026aa  8945e8               MOV dword ptr [EBP + -0x18],EAX
004026ad  ff15a4404000         CALL dword ptr [0x004040a4]
004026b3  e8cbe9ffff           CALL 0x00401083
004026b8  385dff               CMP byte ptr [EBP + -0x1],BL
004026bb  7519                 JNZ 0x004026d6
004026bd  8d85ccfdffff         LEA EAX,[EBP + 0xfffffdcc]
004026c3  6800020000           PUSH 0x200
004026c8  50                   PUSH EAX
004026c9  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
004026cf  50                   PUSH EAX
004026d0  ff15a8404000         CALL dword ptr [0x004040a8]
004026d6  a16c534000           MOV EAX,[0x0040536c]
004026db  3bc3                 CMP EAX,EBX
004026dd  7407                 JZ 0x004026e6
004026df  50                   PUSH EAX
004026e0  ff1510404000         CALL dword ptr [0x00404010]
004026e6  397dec               CMP dword ptr [EBP + -0x14],EDI
004026e9  7474                 JZ 0x0040275f
004026eb  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
004026f1  c785c0fdffff94000000 MOV dword ptr [EBP + 0xfffffdc0],0x94
004026fb  50                   PUSH EAX
004026fc  ff15ac404000         CALL dword ptr [0x004040ac]
00402702  8d45f0               LEA EAX,[EBP + -0x10]
00402705  50                   PUSH EAX
00402706  6a28                 PUSH 0x28
00402708  ff15b0404000         CALL dword ptr [0x004040b0]
0040270e  50                   PUSH EAX
0040270f  ff1500404000         CALL dword ptr [0x00404000]
00402715  85c0                 TEST EAX,EAX
00402717  742b                 JZ 0x00402744
00402719  8d45d8               LEA EAX,[EBP + -0x28]
0040271c  50                   PUSH EAX
0040271d  688c514000           PUSH 0x40518c
00402722  53                   PUSH EBX
00402723  ff1508404000         CALL dword ptr [0x00404008]
00402729  53                   PUSH EBX
0040272a  53                   PUSH EBX
0040272b  8d45d4               LEA EAX,[EBP + -0x2c]
0040272e  53                   PUSH EBX
0040272f  50                   PUSH EAX
00402730  53                   PUSH EBX
00402731  ff75f0               PUSH dword ptr [EBP + -0x10]
00402734  897dd4               MOV dword ptr [EBP + -0x2c],EDI
00402737  c745e002000000       MOV dword ptr [EBP + -0x20],0x2
0040273e  ff1504404000         CALL dword ptr [0x00404004]
00402744  6a02                 PUSH 0x2
00402746  58                   POP EAX
00402747  3985d0fdffff         CMP dword ptr [EBP + 0xfffffdd0],EAX
0040274d  7508                 JNZ 0x00402757
0040274f  837dec42             CMP dword ptr [EBP + -0x14],0x42
00402753  7502                 JNZ 0x00402757
00402755  33c0                 XOR EAX,EAX
00402757  53                   PUSH EBX
00402758  50                   PUSH EAX
00402759  ff1518414000         CALL dword ptr [0x00404118]
0040275f  389d54feffff         CMP byte ptr [EBP + 0xfffffe54],BL
00402765  740f                 JZ 0x00402776
00402767  8d8554feffff         LEA EAX,[EBP + 0xfffffe54]
0040276d  6a05                 PUSH 0x5
0040276f  50                   PUSH EAX
00402770  ff15b4404000         CALL dword ptr [0x004040b4]
00402776  ff75e8               PUSH dword ptr [EBP + -0x18]
00402779  ff15b8404000         CALL dword ptr [0x004040b8]
0040277f  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00402782  5f                   POP EDI
00402783  5e                   POP ESI
00402784  5b                   POP EBX
00402785  c9                   LEAVE
00402786  c3                   RET

; ==== FUNCTION FUN_00402787 entry=00402787 sig=ATOM __cdecl FUN_00402787(HINSTANCE param_1)
00402787  55                   PUSH EBP
00402788  8bec                 MOV EBP,ESP
0040278a  83ec28               SUB ESP,0x28
0040278d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402790  56                   PUSH ESI
00402791  33f6                 XOR ESI,ESI
00402793  6a6c                 PUSH 0x6c
00402795  50                   PUSH EAX
00402796  8975d8               MOV dword ptr [EBP + -0x28],ESI
00402799  c745dc092a4000       MOV dword ptr [EBP + -0x24],0x402a09
004027a0  8975e0               MOV dword ptr [EBP + -0x20],ESI
004027a3  8975e4               MOV dword ptr [EBP + -0x1c],ESI
004027a6  8945e8               MOV dword ptr [EBP + -0x18],EAX
004027a9  ff150c414000         CALL dword ptr [0x0040410c]
004027af  68007f0000           PUSH 0x7f00
004027b4  56                   PUSH ESI
004027b5  8945ec               MOV dword ptr [EBP + -0x14],EAX
004027b8  ff1520414000         CALL dword ptr [0x00404120]
004027be  56                   PUSH ESI
004027bf  8945f0               MOV dword ptr [EBP + -0x10],EAX
004027c2  ff1514404000         CALL dword ptr [0x00404014]
004027c8  8945f4               MOV dword ptr [EBP + -0xc],EAX
004027cb  a17c514000           MOV EAX,[0x0040517c]
004027d0  8945fc               MOV dword ptr [EBP + -0x4],EAX
004027d3  8d45d8               LEA EAX,[EBP + -0x28]
004027d6  50                   PUSH EAX
004027d7  8975f8               MOV dword ptr [EBP + -0x8],ESI
004027da  ff151c414000         CALL dword ptr [0x0040411c]
004027e0  0fb7c0               MOVZX EAX,AX
004027e3  5e                   POP ESI
004027e4  c9                   LEAVE
004027e5  c3                   RET

; ==== FUNCTION FUN_004027e6 entry=004027e6 sig=undefined4 __cdecl FUN_004027e6(HINSTANCE param_1)
004027e6  a160534000           MOV EAX,[0x00405360]
004027eb  53                   PUSH EBX
004027ec  33db                 XOR EBX,EBX
004027ee  57                   PUSH EDI
004027ef  53                   PUSH EBX
004027f0  2408                 AND AL,0x8
004027f2  ff742410             PUSH dword ptr [ESP + 0x10]
004027f6  bf00000080           MOV EDI,0x80000000
004027fb  f6d8                 NEG AL
004027fd  53                   PUSH EBX
004027fe  53                   PUSH EBX
004027ff  1bc0                 SBB EAX,EAX
00402801  53                   PUSH EBX
00402802  250000c980           AND EAX,0x80c90000
00402807  57                   PUSH EDI
00402808  53                   PUSH EBX
00402809  0500000480           ADD EAX,0x80040000
0040280e  57                   PUSH EDI
0040280f  50                   PUSH EAX
00402810  68c4524000           PUSH 0x4052c4
00402815  ff357c514000         PUSH dword ptr [0x0040517c]
0040281b  53                   PUSH EBX
0040281c  ff15f0404000         CALL dword ptr [0x004040f0]
00402822  3bc3                 CMP EAX,EBX
00402824  a300534000           MOV [0x00405300],EAX
00402829  7507                 JNZ 0x00402832
0040282b  33c0                 XOR EAX,EAX
0040282d  e9ac010000           JMP 0x004029de
00402832  55                   PUSH EBP
00402833  56                   PUSH ESI
00402834  50                   PUSH EAX
00402835  ff15d0404000         CALL dword ptr [0x004040d0]
0040283b  8b2d18404000         MOV EBP,dword ptr [0x00404018]
00402841  8bf0                 MOV ESI,EAX
00402843  6a08                 PUSH 0x8
00402845  56                   PUSH ESI
00402846  ffd5                 CALL EBP
00402848  6a0a                 PUSH 0xa
0040284a  56                   PUSH ESI
0040284b  a34c534000           MOV [0x0040534c],EAX
00402850  ffd5                 CALL EBP
00402852  56                   PUSH ESI
00402853  a350534000           MOV [0x00405350],EAX
00402858  ff3500534000         PUSH dword ptr [0x00405300]
0040285e  ff15f8404000         CALL dword ptr [0x004040f8]
00402864  391d58534000         CMP dword ptr [0x00405358],EBX
0040286a  8b2dfc404000         MOV EBP,dword ptr [0x004040fc]
00402870  0f858a000000         JNZ 0x00402900
00402876  a160534000           MOV EAX,[0x00405360]
0040287b  83e003               AND EAX,0x3
0040287e  2bc3                 SUB EAX,EBX
00402880  7438                 JZ 0x004028ba
00402882  48                   DEC EAX
00402883  756f                 JNZ 0x004028f4
00402885  a150534000           MOV EAX,[0x00405350]
0040288a  6a04                 PUSH 0x4
0040288c  59                   POP ECX
0040288d  8d0440               LEA EAX,[EAX + EAX*0x2]
00402890  51                   PUSH ECX
00402891  99                   CDQ
00402892  f7f9                 IDIV ECX
00402894  50                   PUSH EAX
00402895  a350534000           MOV [0x00405350],EAX
0040289a  ff354c534000         PUSH dword ptr [0x0040534c]
004028a0  53                   PUSH EBX
004028a1  53                   PUSH EBX
004028a2  53                   PUSH EBX
004028a3  ff3500534000         PUSH dword ptr [0x00405300]
004028a9  ffd5                 CALL EBP
004028ab  a1ec534000           MOV EAX,[0x004053ec]
004028b0  f7d8                 NEG EAX
004028b2  1bc0                 SBB EAX,EAX
004028b4  83e005               AND EAX,0x5
004028b7  50                   PUSH EAX
004028b8  eb26                 JMP 0x004028e0
004028ba  391dec534000         CMP dword ptr [0x004053ec],EBX
004028c0  7404                 JZ 0x004028c6
004028c2  6a03                 PUSH 0x3
004028c4  eb1a                 JMP 0x004028e0
004028c6  6a14                 PUSH 0x14
004028c8  ff3550534000         PUSH dword ptr [0x00405350]
004028ce  ff354c534000         PUSH dword ptr [0x0040534c]
004028d4  53                   PUSH EBX
004028d5  53                   PUSH EBX
004028d6  53                   PUSH EBX
004028d7  ff3500534000         PUSH dword ptr [0x00405300]
004028dd  ffd5                 CALL EBP
004028df  53                   PUSH EBX
004028e0  ff3500534000         PUSH dword ptr [0x00405300]
004028e6  ff1500414000         CALL dword ptr [0x00404100]
004028ec  391d58534000         CMP dword ptr [0x00405358],EBX
004028f2  750c                 JNZ 0x00402900
004028f4  a160534000           MOV EAX,[0x00405360]
004028f9  83e003               AND EAX,0x3
004028fc  3c02                 CMP AL,0x2
004028fe  7519                 JNZ 0x00402919
00402900  6a04                 PUSH 0x4
00402902  ff3550534000         PUSH dword ptr [0x00405350]
00402908  ff354c534000         PUSH dword ptr [0x0040534c]
0040290e  53                   PUSH EBX
0040290f  53                   PUSH EBX
00402910  53                   PUSH EBX
00402911  ff3500534000         PUSH dword ptr [0x00405300]
00402917  ffd5                 CALL EBP
00402919  e8c3000000           CALL 0x004029e1
0040291e  ff3500534000         PUSH dword ptr [0x00405300]
00402924  ff1504414000         CALL dword ptr [0x00404104]
0040292a  391d58534000         CMP dword ptr [0x00405358],EBX
00402930  0f85a3000000         JNZ 0x004029d9
00402936  391dec534000         CMP dword ptr [0x004053ec],EBX
0040293c  0f8597000000         JNZ 0x004029d9
00402942  8b35cc534000         MOV ESI,dword ptr [0x004053cc]
00402948  56                   PUSH ESI
00402949  e866060000           CALL 0x00402fb4
0040294e  a1f4534000           MOV EAX,[0x004053f4]
00402953  59                   POP ECX
00402954  3818                 CMP byte ptr [EAX],BL
00402956  7403                 JZ 0x0040295b
00402958  40                   INC EAX
00402959  ebf9                 JMP 0x00402954
0040295b  53                   PUSH EBX
0040295c  40                   INC EAX
0040295d  ff742418             PUSH dword ptr [ESP + 0x18]
00402961  53                   PUSH EBX
00402962  53                   PUSH EBX
00402963  6a64                 PUSH 0x64
00402965  57                   PUSH EDI
00402966  6a64                 PUSH 0x64
00402968  57                   PUSH EDI
00402969  6800000090           PUSH 0x90000000
0040296e  50                   PUSH EAX
0040296f  ff357c514000         PUSH dword ptr [0x0040517c]
00402975  53                   PUSH EBX
00402976  ff15f0404000         CALL dword ptr [0x004040f0]
0040297c  8bc8                 MOV ECX,EAX
0040297e  a150534000           MOV EAX,[0x00405350]
00402983  890d24534000         MOV dword ptr [0x00405324],ECX
00402989  8b5608               MOV EDX,dword ptr [ESI + 0x8]
0040298c  8b7604               MOV ESI,dword ptr [ESI + 0x4]
0040298f  6a04                 PUSH 0x4
00402991  2bc2                 SUB EAX,EDX
00402993  52                   PUSH EDX
00402994  99                   CDQ
00402995  2bc2                 SUB EAX,EDX
00402997  56                   PUSH ESI
00402998  d1f8                 SAR EAX,0x1
0040299a  50                   PUSH EAX
0040299b  a14c534000           MOV EAX,[0x0040534c]
004029a0  2bc6                 SUB EAX,ESI
004029a2  99                   CDQ
004029a3  2bc2                 SUB EAX,EDX
004029a5  d1f8                 SAR EAX,0x1
004029a7  50                   PUSH EAX
004029a8  53                   PUSH EBX
004029a9  51                   PUSH ECX
004029aa  ffd5                 CALL EBP
004029ac  ff3524534000         PUSH dword ptr [0x00405324]
004029b2  ff1504414000         CALL dword ptr [0x00404104]
004029b8  53                   PUSH EBX
004029b9  68b80b0000           PUSH 0xbb8
004029be  6869200000           PUSH 0x2069
004029c3  c7055c53400001000000 MOV dword ptr [0x0040535c],0x1
004029cd  ff3524534000         PUSH dword ptr [0x00405324]
004029d3  ff1508414000         CALL dword ptr [0x00404108]
004029d9  6a01                 PUSH 0x1
004029db  58                   POP EAX
004029dc  5e                   POP ESI
004029dd  5d                   POP EBP
004029de  5f                   POP EDI
004029df  5b                   POP EBX
004029e0  c3                   RET

; ==== FUNCTION FUN_004029e1 entry=004029e1 sig=undefined __stdcall FUN_004029e1(void)
004029e1  55                   PUSH EBP
004029e2  8bec                 MOV EBP,ESP
004029e4  83ec10               SUB ESP,0x10
004029e7  8d45f0               LEA EAX,[EBP + -0x10]
004029ea  50                   PUSH EAX
004029eb  ff3500534000         PUSH dword ptr [0x00405300]
004029f1  ff15ec404000         CALL dword ptr [0x004040ec]
004029f7  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004029fa  a34c534000           MOV [0x0040534c],EAX
004029ff  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00402a02  a350534000           MOV [0x00405350],EAX
00402a07  c9                   LEAVE
00402a08  c3                   RET

; ==== FUNCTION _MainWndProc@16 entry=00402a09 sig=UINT __stdcall _MainWndProc@16(HWND param_1, short * param_2, HWND param_3, uint param_4)
00402a09  55                   PUSH EBP
00402a0a  8bec                 MOV EBP,ESP
00402a0c  83ec68               SUB ESP,0x68
00402a0f  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402a12  b813010000           MOV EAX,0x113
00402a17  53                   PUSH EBX
00402a18  56                   PUSH ESI
00402a19  3bc8                 CMP ECX,EAX
00402a1b  57                   PUSH EDI
00402a1c  0f878c030000         JA 0x00402dae
00402a22  0f844d030000         JZ 0x00402d75
00402a28  8bc1                 MOV EAX,ECX
00402a2a  48                   DEC EAX
00402a2b  48                   DEC EAX
00402a2c  0f8436030000         JZ 0x00402d68
00402a32  83e803               SUB EAX,0x3
00402a35  0f841b030000         JZ 0x00402d56
00402a3b  83e80a               SUB EAX,0xa
00402a3e  7440                 JZ 0x00402a80
00402a40  83e805               SUB EAX,0x5
00402a43  7433                 JZ 0x00402a78
00402a45  2dfe000000           SUB EAX,0xfe
00402a4a  0f85cc030000         JNZ 0x00402e1c
00402a50  817d1060f00000       CMP dword ptr [EBP + 0x10],0xf060
00402a57  750f                 JNZ 0x00402a68
00402a59  c7054453400001000000 MOV dword ptr [0x00405344],0x1
00402a63  e9ce030000           JMP 0x00402e36
00402a68  ff7514               PUSH dword ptr [EBP + 0x14]
00402a6b  ff7510               PUSH dword ptr [EBP + 0x10]
00402a6e  6812010000           PUSH 0x112
00402a73  e9ab030000           JMP 0x00402e23
00402a78  6a01                 PUSH 0x1
00402a7a  58                   POP EAX
00402a7b  e926040000           JMP 0x00402ea6
00402a80  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00402a83  8d4598               LEA EAX,[EBP + -0x68]
00402a86  50                   PUSH EAX
00402a87  56                   PUSH ESI
00402a88  ff15d4404000         CALL dword ptr [0x004040d4]
00402a8e  8bf8                 MOV EDI,EAX
00402a90  a16c534000           MOV EAX,[0x0040536c]
00402a95  33db                 XOR EBX,EBX
00402a97  897d10               MOV dword ptr [EBP + 0x10],EDI
00402a9a  3bc3                 CMP EAX,EBX
00402a9c  7413                 JZ 0x00402ab1
00402a9e  53                   PUSH EBX
00402a9f  50                   PUSH EAX
00402aa0  57                   PUSH EDI
00402aa1  ff1540404000         CALL dword ptr [0x00404040]
00402aa7  57                   PUSH EDI
00402aa8  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402aab  ff153c404000         CALL dword ptr [0x0040403c]
00402ab1  3b3524534000         CMP ESI,dword ptr [0x00405324]
00402ab7  0f8566010000         JNZ 0x00402c23
00402abd  391dcc534000         CMP dword ptr [0x004053cc],EBX
00402ac3  0f843d010000         JZ 0x00402c06
00402ac9  ff35f4534000         PUSH dword ptr [0x004053f4]
00402acf  0fb605f8534000       MOVZX EAX,byte ptr [0x004053f8]
00402ad6  53                   PUSH EBX
00402ad7  53                   PUSH EBX
00402ad8  53                   PUSH EBX
00402ad9  53                   PUSH EBX
00402ada  50                   PUSH EAX
00402adb  53                   PUSH EBX
00402adc  53                   PUSH EBX
00402add  53                   PUSH EBX
00402ade  68bc020000           PUSH 0x2bc
00402ae3  53                   PUSH EBX
00402ae4  53                   PUSH EBX
00402ae5  53                   PUSH EBX
00402ae6  6a48                 PUSH 0x48
00402ae8  6a5a                 PUSH 0x5a
00402aea  57                   PUSH EDI
00402aeb  ff1518404000         CALL dword ptr [0x00404018]
00402af1  50                   PUSH EAX
00402af2  0fb605f9534000       MOVZX EAX,byte ptr [0x004053f9]
00402af9  50                   PUSH EAX
00402afa  ff155c404000         CALL dword ptr [0x0040405c]
00402b00  f7d8                 NEG EAX
00402b02  50                   PUSH EAX
00402b03  ff1538404000         CALL dword ptr [0x00404038]
00402b09  8b3df4534000         MOV EDI,dword ptr [0x004053f4]
00402b0f  89450c               MOV dword ptr [EBP + 0xc],EAX
00402b12  381f                 CMP byte ptr [EDI],BL
00402b14  7403                 JZ 0x00402b19
00402b16  47                   INC EDI
00402b17  ebf9                 JMP 0x00402b12
00402b19  a1cc534000           MOV EAX,[0x004053cc]
00402b1e  47                   INC EDI
00402b1f  833824               CMP dword ptr [EAX],0x24
00402b22  7206                 JC 0x00402b2a
00402b24  668b5020             MOV DX,word ptr [EAX + 0x20]
00402b28  eb02                 JMP 0x00402b2c
00402b2a  33d2                 XOR EDX,EDX
00402b2c  663bd3               CMP DX,BX
00402b2f  7513                 JNZ 0x00402b44
00402b31  668b480e             MOV CX,word ptr [EAX + 0xe]
00402b35  6683f918             CMP CX,0x18
00402b39  7407                 JZ 0x00402b42
00402b3b  6a01                 PUSH 0x1
00402b3d  5a                   POP EDX
00402b3e  d3e2                 SHL EDX,CL
00402b40  eb02                 JMP 0x00402b44
00402b42  33d2                 XOR EDX,EDX
00402b44  8d4804               LEA ECX,[EAX + 0x4]
00402b47  682000cc00           PUSH 0xcc0020
00402b4c  0fb7d2               MOVZX EDX,DX
00402b4f  894d14               MOV dword ptr [EBP + 0x14],ECX
00402b52  8b08                 MOV ECX,dword ptr [EAX]
00402b54  53                   PUSH EBX
00402b55  50                   PUSH EAX
00402b56  8d0c91               LEA ECX,[ECX + EDX*0x4]
00402b59  8d7008               LEA ESI,[EAX + 0x8]
00402b5c  03c8                 ADD ECX,EAX
00402b5e  8b06                 MOV EAX,dword ptr [ESI]
00402b60  51                   PUSH ECX
00402b61  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00402b64  50                   PUSH EAX
00402b65  8b09                 MOV ECX,dword ptr [ECX]
00402b67  51                   PUSH ECX
00402b68  53                   PUSH EBX
00402b69  53                   PUSH EBX
00402b6a  50                   PUSH EAX
00402b6b  51                   PUSH ECX
00402b6c  53                   PUSH EBX
00402b6d  53                   PUSH EBX
00402b6e  ff7510               PUSH dword ptr [EBP + 0x10]
00402b71  ff1534404000         CALL dword ptr [0x00404034]
00402b77  ff750c               PUSH dword ptr [EBP + 0xc]
00402b7a  ff7510               PUSH dword ptr [EBP + 0x10]
00402b7d  ff1530404000         CALL dword ptr [0x00404030]
00402b83  6a01                 PUSH 0x1
00402b85  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402b88  ff7510               PUSH dword ptr [EBP + 0x10]
00402b8b  ff152c404000         CALL dword ptr [0x0040402c]
00402b91  68ffffff00           PUSH 0xffffff
00402b96  ff7510               PUSH dword ptr [EBP + 0x10]
00402b99  ff1528404000         CALL dword ptr [0x00404028]
00402b9f  57                   PUSH EDI
00402ba0  ff1558404000         CALL dword ptr [0x00404058]
00402ba6  50                   PUSH EAX
00402ba7  57                   PUSH EDI
00402ba8  6a06                 PUSH 0x6
00402baa  6a08                 PUSH 0x8
00402bac  ff7510               PUSH dword ptr [EBP + 0x10]
00402baf  ff1524404000         CALL dword ptr [0x00404024]
00402bb5  381f                 CMP byte ptr [EDI],BL
00402bb7  7403                 JZ 0x00402bbc
00402bb9  47                   INC EDI
00402bba  ebf9                 JMP 0x00402bb5
00402bbc  8b06                 MOV EAX,dword ptr [ESI]
00402bbe  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00402bc1  99                   CDQ
00402bc2  2bc2                 SUB EAX,EDX
00402bc4  6a08                 PUSH 0x8
00402bc6  d1f8                 SAR EAX,0x1
00402bc8  8945dc               MOV dword ptr [EBP + -0x24],EAX
00402bcb  8b06                 MOV EAX,dword ptr [ESI]
00402bcd  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00402bd0  58                   POP EAX
00402bd1  8945d8               MOV dword ptr [EBP + -0x28],EAX
00402bd4  8b09                 MOV ECX,dword ptr [ECX]
00402bd6  2bc8                 SUB ECX,EAX
00402bd8  8d45d8               LEA EAX,[EBP + -0x28]
00402bdb  6a11                 PUSH 0x11
00402bdd  50                   PUSH EAX
00402bde  47                   INC EDI
00402bdf  6aff                 PUSH -0x1
00402be1  57                   PUSH EDI
00402be2  894de0               MOV dword ptr [EBP + -0x20],ECX
00402be5  ff7510               PUSH dword ptr [EBP + 0x10]
00402be8  ff15f4404000         CALL dword ptr [0x004040f4]
00402bee  ff75f8               PUSH dword ptr [EBP + -0x8]
00402bf1  ff7510               PUSH dword ptr [EBP + 0x10]
00402bf4  ff1530404000         CALL dword ptr [0x00404030]
00402bfa  ff750c               PUSH dword ptr [EBP + 0xc]
00402bfd  ff1510404000         CALL dword ptr [0x00404010]
00402c03  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
00402c06  391d6c534000         CMP dword ptr [0x0040536c],EBX
00402c0c  0f8432010000         JZ 0x00402d44
00402c12  6a01                 PUSH 0x1
00402c14  ff75fc               PUSH dword ptr [EBP + -0x4]
00402c17  57                   PUSH EDI
00402c18  ff1540404000         CALL dword ptr [0x00404040]
00402c1e  e921010000           JMP 0x00402d44
00402c23  e8b9fdffff           CALL 0x004029e1
00402c28  f6056453400003       TEST byte ptr [0x00405364],0x3
00402c2f  0f85ec000000         JNZ 0x00402d21
00402c35  8b3530404000         MOV ESI,dword ptr [0x00404030]
00402c3b  83c8ff               OR EAX,0xffffffff
00402c3e  895d14               MOV dword ptr [EBP + 0x14],EBX
00402c41  eb03                 JMP 0x00402c46
00402c43  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00402c46  8945dc               MOV dword ptr [EBP + -0x24],EAX
00402c49  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00402c4c  40                   INC EAX
00402c4d  6a60                 PUSH 0x60
00402c4f  8945f4               MOV dword ptr [EBP + -0xc],EAX
00402c52  0faf0550534000       IMUL EAX,dword ptr [0x00405350]
00402c59  99                   CDQ
00402c5a  59                   POP ECX
00402c5b  c7450c00544000       MOV dword ptr [EBP + 0xc],0x405400
00402c62  f7f9                 IDIV ECX
00402c64  8d4de8               LEA ECX,[EBP + -0x18]
00402c67  c745f803000000       MOV dword ptr [EBP + -0x8],0x3
00402c6e  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00402c71  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00402c74  6a5f                 PUSH 0x5f
00402c76  5f                   POP EDI
00402c77  0fbf4006             MOVSX EAX,word ptr [EAX + 0x6]
00402c7b  0faf4514             IMUL EAX,dword ptr [EBP + 0x14]
00402c7f  99                   CDQ
00402c80  f7ff                 IDIV EDI
00402c82  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00402c85  0fbf12               MOVSX EDX,word ptr [EDX]
00402c88  03c2                 ADD EAX,EDX
00402c8a  3bc3                 CMP EAX,EBX
00402c8c  8901                 MOV dword ptr [ECX],EAX
00402c8e  7d02                 JGE 0x00402c92
00402c90  8919                 MOV dword ptr [ECX],EBX
00402c92  b8ff000000           MOV EAX,0xff
00402c97  3901                 CMP dword ptr [ECX],EAX
00402c99  7e02                 JLE 0x00402c9d
00402c9b  8901                 MOV dword ptr [ECX],EAX
00402c9d  83450c02             ADD dword ptr [EBP + 0xc],0x2
00402ca1  83c104               ADD ECX,0x4
00402ca4  ff4df8               DEC dword ptr [EBP + -0x8]
00402ca7  75c8                 JNZ 0x00402c71
00402ca9  391d6c534000         CMP dword ptr [0x0040536c],EBX
00402caf  740b                 JZ 0x00402cbc
00402cb1  0fb74514             MOVZX EAX,word ptr [EBP + 0x14]
00402cb5  0d00000001           OR EAX,0x1000000
00402cba  eb16                 JMP 0x00402cd2
00402cbc  0fb645f0             MOVZX EAX,byte ptr [EBP + -0x10]
00402cc0  0fb64dec             MOVZX ECX,byte ptr [EBP + -0x14]
00402cc4  c1e008               SHL EAX,0x8
00402cc7  0bc1                 OR EAX,ECX
00402cc9  0fb64de8             MOVZX ECX,byte ptr [EBP + -0x18]
00402ccd  c1e008               SHL EAX,0x8
00402cd0  0bc1                 OR EAX,ECX
00402cd2  50                   PUSH EAX
00402cd3  ff1520404000         CALL dword ptr [0x00404020]
00402cd9  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
00402cdc  50                   PUSH EAX
00402cdd  57                   PUSH EDI
00402cde  89450c               MOV dword ptr [EBP + 0xc],EAX
00402ce1  ffd6                 CALL ESI
00402ce3  894514               MOV dword ptr [EBP + 0x14],EAX
00402ce6  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00402ce9  2b45dc               SUB EAX,dword ptr [EBP + -0x24]
00402cec  682100f000           PUSH 0xf00021
00402cf1  50                   PUSH EAX
00402cf2  ff354c534000         PUSH dword ptr [0x0040534c]
00402cf8  ff75dc               PUSH dword ptr [EBP + -0x24]
00402cfb  53                   PUSH EBX
00402cfc  57                   PUSH EDI
00402cfd  ff151c404000         CALL dword ptr [0x0040401c]
00402d03  ff7514               PUSH dword ptr [EBP + 0x14]
00402d06  57                   PUSH EDI
00402d07  ffd6                 CALL ESI
00402d09  ff750c               PUSH dword ptr [EBP + 0xc]
00402d0c  ff1510404000         CALL dword ptr [0x00404010]
00402d12  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00402d15  83f860               CMP EAX,0x60
00402d18  894514               MOV dword ptr [EBP + 0x14],EAX
00402d1b  0f8c22ffffff         JL 0x00402c43
00402d21  391d6c534000         CMP dword ptr [0x0040536c],EBX
00402d27  740c                 JZ 0x00402d35
00402d29  6a01                 PUSH 0x1
00402d2b  ff75fc               PUSH dword ptr [EBP + -0x4]
00402d2e  57                   PUSH EDI
00402d2f  ff1540404000         CALL dword ptr [0x00404040]
00402d35  a1e4534000           MOV EAX,[0x004053e4]
00402d3a  3bc3                 CMP EAX,EBX
00402d3c  7406                 JZ 0x00402d44
00402d3e  57                   PUSH EDI
00402d3f  ff7508               PUSH dword ptr [EBP + 0x8]
00402d42  ffd0                 CALL EAX
00402d44  8d4598               LEA EAX,[EBP + -0x68]
00402d47  50                   PUSH EAX
00402d48  ff7508               PUSH dword ptr [EBP + 0x8]
00402d4b  ff15d8404000         CALL dword ptr [0x004040d8]
00402d51  e9e0000000           JMP 0x00402e36
00402d56  6a01                 PUSH 0x1
00402d58  6a00                 PUSH 0x0
00402d5a  ff7508               PUSH dword ptr [EBP + 0x8]
00402d5d  ff15dc404000         CALL dword ptr [0x004040dc]
00402d63  e9ce000000           JMP 0x00402e36
00402d68  6a00                 PUSH 0x0
00402d6a  ff15e0404000         CALL dword ptr [0x004040e0]
00402d70  e9c1000000           JMP 0x00402e36
00402d75  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402d78  3b0524534000         CMP EAX,dword ptr [0x00405324]
00402d7e  750c                 JNZ 0x00402d8c
00402d80  83255c53400000       AND dword ptr [0x0040535c],0x0
00402d87  e9aa000000           JMP 0x00402e36
00402d8c  817d1069200000       CMP dword ptr [EBP + 0x10],0x2069
00402d93  750c                 JNZ 0x00402da1
00402d95  83255453400000       AND dword ptr [0x00405354],0x0
00402d9c  e995000000           JMP 0x00402e36
00402da1  6a00                 PUSH 0x0
00402da3  ff15e8534000         CALL dword ptr [0x004053e8]
00402da9  e988000000           JMP 0x00402e36
00402dae  81f90f030000         CMP ECX,0x30f
00402db4  0f8480000000         JZ 0x00402e3a
00402dba  81f911030000         CMP ECX,0x311
00402dc0  746c                 JZ 0x00402e2e
00402dc2  81f900040000         CMP ECX,0x400
00402dc8  7652                 JBE 0x00402e1c
00402dca  81f902040000         CMP ECX,0x402
00402dd0  7636                 JBE 0x00402e08
00402dd2  81f9c8040000         CMP ECX,0x4c8
00402dd8  7542                 JNZ 0x00402e1c
00402dda  817d140d020000       CMP dword ptr [EBP + 0x14],0x20d
00402de1  7553                 JNZ 0x00402e36
00402de3  f6056453400004       TEST byte ptr [0x00405364],0x4
00402dea  7414                 JZ 0x00402e00
00402dec  33db                 XOR EBX,EBX
00402dee  53                   PUSH EBX
00402def  53                   PUSH EBX
00402df0  6806080000           PUSH 0x806
00402df5  ff7510               PUSH dword ptr [EBP + 0x10]
00402df8  ff15e4404000         CALL dword ptr [0x004040e4]
00402dfe  eb36                 JMP 0x00402e36
00402e00  33db                 XOR EBX,EBX
00402e02  53                   PUSH EBX
00402e03  53                   PUSH EBX
00402e04  6a10                 PUSH 0x10
00402e06  ebed                 JMP 0x00402df5
00402e08  a1fc534000           MOV EAX,[0x004053fc]
00402e0d  85c0                 TEST EAX,EAX
00402e0f  7425                 JZ 0x00402e36
00402e11  ff7514               PUSH dword ptr [EBP + 0x14]
00402e14  ff7510               PUSH dword ptr [EBP + 0x10]
00402e17  51                   PUSH ECX
00402e18  ffd0                 CALL EAX
00402e1a  eb1a                 JMP 0x00402e36
00402e1c  ff7514               PUSH dword ptr [EBP + 0x14]
00402e1f  ff7510               PUSH dword ptr [EBP + 0x10]
00402e22  51                   PUSH ECX
00402e23  ff7508               PUSH dword ptr [EBP + 0x8]
00402e26  ff15e8404000         CALL dword ptr [0x004040e8]
00402e2c  eb78                 JMP 0x00402ea6
00402e2e  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402e31  3b4508               CMP EAX,dword ptr [EBP + 0x8]
00402e34  7504                 JNZ 0x00402e3a
00402e36  33c0                 XOR EAX,EAX
00402e38  eb6c                 JMP 0x00402ea6
00402e3a  a168534000           MOV EAX,[0x00405368]
00402e3f  33db                 XOR EBX,EBX
00402e41  3bc3                 CMP EAX,EBX
00402e43  7509                 JNZ 0x00402e4e
00402e45  a16c534000           MOV EAX,[0x0040536c]
00402e4a  3bc3                 CMP EAX,EBX
00402e4c  74e8                 JZ 0x00402e36
00402e4e  ff7508               PUSH dword ptr [EBP + 0x8]
00402e51  8bf0                 MOV ESI,EAX
00402e53  ff15d0404000         CALL dword ptr [0x004040d0]
00402e59  53                   PUSH EBX
00402e5a  56                   PUSH ESI
00402e5b  8b3540404000         MOV ESI,dword ptr [0x00404040]
00402e61  50                   PUSH EAX
00402e62  894510               MOV dword ptr [EBP + 0x10],EAX
00402e65  ffd6                 CALL ESI
00402e67  ff7510               PUSH dword ptr [EBP + 0x10]
00402e6a  8b3d3c404000         MOV EDI,dword ptr [0x0040403c]
00402e70  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402e73  ffd7                 CALL EDI
00402e75  3bc3                 CMP EAX,EBX
00402e77  894514               MOV dword ptr [EBP + 0x14],EAX
00402e7a  740c                 JZ 0x00402e88
00402e7c  6a01                 PUSH 0x1
00402e7e  53                   PUSH EBX
00402e7f  ff7508               PUSH dword ptr [EBP + 0x8]
00402e82  ff15dc404000         CALL dword ptr [0x004040dc]
00402e88  6a01                 PUSH 0x1
00402e8a  ff75fc               PUSH dword ptr [EBP + -0x4]
00402e8d  ff7510               PUSH dword ptr [EBP + 0x10]
00402e90  ffd6                 CALL ESI
00402e92  ff7510               PUSH dword ptr [EBP + 0x10]
00402e95  ffd7                 CALL EDI
00402e97  ff7510               PUSH dword ptr [EBP + 0x10]
00402e9a  ff7508               PUSH dword ptr [EBP + 0x8]
00402e9d  ff15f8404000         CALL dword ptr [0x004040f8]
00402ea3  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00402ea6  5f                   POP EDI
00402ea7  5e                   POP ESI
00402ea8  5b                   POP EBX
00402ea9  c9                   LEAVE
00402eaa  c21000               RET 0x10

; ==== FUNCTION FUN_00402ead entry=00402ead sig=undefined __cdecl FUN_00402ead(LPSTR param_1)
00402ead  55                   PUSH EBP
00402eae  8bec                 MOV EBP,ESP
00402eb0  81ec00010000         SUB ESP,0x100
00402eb6  56                   PUSH ESI
00402eb7  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00402ebd  be00010000           MOV ESI,0x100
00402ec2  50                   PUSH EAX
00402ec3  56                   PUSH ESI
00402ec4  ff15c4404000         CALL dword ptr [0x004040c4]
00402eca  85c0                 TEST EAX,EAX
00402ecc  750e                 JNZ 0x00402edc
00402ece  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00402ed4  56                   PUSH ESI
00402ed5  50                   PUSH EAX
00402ed6  ff1564404000         CALL dword ptr [0x00404064]
00402edc  ff7508               PUSH dword ptr [EBP + 0x8]
00402edf  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00402ee5  6a00                 PUSH 0x0
00402ee7  68d8524000           PUSH 0x4052d8
00402eec  50                   PUSH EAX
00402eed  ff1560404000         CALL dword ptr [0x00404060]
00402ef3  85c0                 TEST EAX,EAX
00402ef5  5e                   POP ESI
00402ef6  750e                 JNZ 0x00402f06
00402ef8  68c8524000           PUSH 0x4052c8
00402efd  ff7508               PUSH dword ptr [EBP + 0x8]
00402f00  ff154c404000         CALL dword ptr [0x0040404c]
00402f06  c9                   LEAVE
00402f07  c3                   RET

; ==== FUNCTION FUN_00402f08 entry=00402f08 sig=undefined __cdecl FUN_00402f08(LPCSTR param_1)
00402f08  55                   PUSH EBP
00402f09  8bec                 MOV EBP,ESP
00402f0b  81ec00020000         SUB ESP,0x200
00402f11  53                   PUSH EBX
00402f12  56                   PUSH ESI
00402f13  ff1578404000         CALL dword ptr [0x00404078]
00402f19  8bd8                 MOV EBX,EAX
00402f1b  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00402f21  68dc524000           PUSH 0x4052dc
00402f26  50                   PUSH EAX
00402f27  ff154c404000         CALL dword ptr [0x0040404c]
00402f2d  ff7508               PUSH dword ptr [EBP + 0x8]
00402f30  8b3574404000         MOV ESI,dword ptr [0x00404074]
00402f36  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00402f3c  50                   PUSH EAX
00402f3d  ffd6                 CALL ESI
00402f3f  85db                 TEST EBX,EBX
00402f41  743e                 JZ 0x00402f81
00402f43  6a00                 PUSH 0x0
00402f45  8d4508               LEA EAX,[EBP + 0x8]
00402f48  6a00                 PUSH 0x0
00402f4a  50                   PUSH EAX
00402f4b  6800040000           PUSH 0x400
00402f50  53                   PUSH EBX
00402f51  6a00                 PUSH 0x0
00402f53  6800110000           PUSH 0x1100
00402f58  ff1570404000         CALL dword ptr [0x00404070]
00402f5e  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00402f64  68c4524000           PUSH 0x4052c4
00402f69  50                   PUSH EAX
00402f6a  ffd6                 CALL ESI
00402f6c  ff7508               PUSH dword ptr [EBP + 0x8]
00402f6f  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00402f75  50                   PUSH EAX
00402f76  ffd6                 CALL ESI
00402f78  ff7508               PUSH dword ptr [EBP + 0x8]
00402f7b  ff15c0404000         CALL dword ptr [0x004040c0]
00402f81  6a00                 PUSH 0x0
00402f83  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00402f89  6804524000           PUSH 0x405204
00402f8e  50                   PUSH EAX
00402f8f  ff3500534000         PUSH dword ptr [0x00405300]
00402f95  ff1514414000         CALL dword ptr [0x00404114]
00402f9b  5e                   POP ESI
00402f9c  5b                   POP EBX
00402f9d  c9                   LEAVE
00402f9e  c3                   RET

; ==== FUNCTION _StubFileWrite@12 entry=00402f9f sig=undefined __stdcall _StubFileWrite@12(HFILE param_1, LPCCH param_2, UINT param_3)
00402f9f  ff74240c             PUSH dword ptr [ESP + 0xc]
00402fa3  ff74240c             PUSH dword ptr [ESP + 0xc]
00402fa7  ff74240c             PUSH dword ptr [ESP + 0xc]
00402fab  ff157c404000         CALL dword ptr [0x0040407c]
00402fb1  c20c00               RET 0xc

; ==== FUNCTION FUN_00402fb4 entry=00402fb4 sig=undefined __cdecl FUN_00402fb4(int param_1)
00402fb4  55                   PUSH EBP
00402fb5  8bec                 MOV EBP,ESP
00402fb7  53                   PUSH EBX
00402fb8  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00402fbb  56                   PUSH ESI
00402fbc  668b4b0e             MOV CX,word ptr [EBX + 0xe]
00402fc0  6683f908             CMP CX,0x8
00402fc4  7707                 JA 0x00402fcd
00402fc6  6a01                 PUSH 0x1
00402fc8  5e                   POP ESI
00402fc9  d3e6                 SHL ESI,CL
00402fcb  eb02                 JMP 0x00402fcf
00402fcd  33f6                 XOR ESI,ESI
00402fcf  85f6                 TEST ESI,ESI
00402fd1  746c                 JZ 0x0040303f
00402fd3  8d04b508000000       LEA EAX,[ESI*0x4 + 0x8]
00402fda  57                   PUSH EDI
00402fdb  50                   PUSH EAX
00402fdc  6a42                 PUSH 0x42
00402fde  ff158c404000         CALL dword ptr [0x0040408c]
00402fe4  50                   PUSH EAX
00402fe5  894508               MOV dword ptr [EBP + 0x8],EAX
00402fe8  ff15c8404000         CALL dword ptr [0x004040c8]
00402fee  8bf8                 MOV EDI,EAX
00402ff0  85f6                 TEST ESI,ESI
00402ff2  66c7070003           MOV word ptr [EDI],0x300
00402ff7  66897702             MOV word ptr [EDI + 0x2],SI
00402ffb  7e23                 JLE 0x00403020
00402ffd  8d4f05               LEA ECX,[EDI + 0x5]
00403000  8d5329               LEA EDX,[EBX + 0x29]
00403003  8a4201               MOV AL,byte ptr [EDX + 0x1]
00403006  8841ff               MOV byte ptr [ECX + -0x1],AL
00403009  8a02                 MOV AL,byte ptr [EDX]
0040300b  8801                 MOV byte ptr [ECX],AL
0040300d  8a42ff               MOV AL,byte ptr [EDX + -0x1]
00403010  884101               MOV byte ptr [ECX + 0x1],AL
00403013  80610200             AND byte ptr [ECX + 0x2],0x0
00403017  83c204               ADD EDX,0x4
0040301a  83c104               ADD ECX,0x4
0040301d  4e                   DEC ESI
0040301e  75e3                 JNZ 0x00403003
00403020  57                   PUSH EDI
00403021  ff1544404000         CALL dword ptr [0x00404044]
00403027  ff7508               PUSH dword ptr [EBP + 0x8]
0040302a  a36c534000           MOV [0x0040536c],EAX
0040302f  ff1584404000         CALL dword ptr [0x00404084]
00403035  ff7508               PUSH dword ptr [EBP + 0x8]
00403038  ff1590404000         CALL dword ptr [0x00404090]
0040303e  5f                   POP EDI
0040303f  5e                   POP ESI
00403040  5b                   POP EBX
00403041  5d                   POP EBP
00403042  c3                   RET
; undefined 445 bytes at 00403043
00404000  addr 000046e4
00404004  addr 000046b4
00404008  addr 000046cc
; undefined 4 bytes at 0040400c
00404010  addr 000045d2
00404014  addr 000045e2
00404018  addr 000045f4
0040401c  addr 00004604
00404020  addr 0000460e
00404024  addr 00004622
00404028  addr 0000462e
0040402c  addr 0000463e
00404030  addr 0000464a
00404034  addr 0000465a
00404038  addr 0000466a
0040403c  addr 00004678
00404040  addr 0000468a
00404044  addr 0000469a
; undefined 4 bytes at 00404048
0040404c  addr 00004398
00404050  addr 000043ce
00404054  addr 000043e0
00404058  addr 000043f0
0040405c  addr 000043fc
00404060  addr 00004406
00404064  addr 0000441a
00404068  addr 000043a4
0040406c  addr 000043ba
00404070  addr 0000444e
00404074  addr 00004460
00404078  addr 0000446c
0040407c  addr 0000447c
00404080  addr 000042ee
00404084  addr 000042de
00404088  addr 0000438e
0040408c  addr 000042c2
00404090  addr 000042d0
00404094  addr 00004384
00404098  addr 0000437a
0040409c  addr 0000436a
004040a0  addr 00004358
004040a4  addr 0000434a
004040a8  addr 0000433e
004040ac  addr 0000432e
004040b0  addr 0000431a
004040b4  addr 00004310
004040b8  addr 00004302
004040bc  addr 000042f8
004040c0  addr 00004442
004040c4  addr 00004432
004040c8  addr 000042b4
; undefined 4 bytes at 004040cc
004040d0  addr 00004530
004040d4  addr 000045b8
004040d8  addr 000045a0
004040dc  addr 0000458e
004040e0  addr 0000457c
004040e4  addr 0000456c
004040e8  addr 0000455a
004040ec  addr 0000454a
004040f0  addr 00004538
004040f4  addr 000045ac
004040f8  addr 00004524
004040fc  addr 00004514
00404100  addr 00004506
00404104  addr 000044f6
00404108  addr 000044ea
0040410c  addr 000044de
00404110  addr 000044b2
00404114  addr 000044a4
00404118  addr 00004494
0040411c  addr 000044be
00404120  addr 000044d0
; undefined 4 bytes at 00404124
00404128  ddw 41D8h
0040412c  ddw 0h
00404130  ddw 0h
00404134  ddw 4486h
00404138  ddw 404Ch
0040413c  ddw 425Ch
00404140  ddw 0h
00404144  ddw 0h
00404148  ddw 45C6h
0040414c  ddw 40D0h
00404150  ddw 419Ch
00404154  ddw 0h
00404158  ddw 0h
0040415c  ddw 46AAh
00404160  ddw 4010h
00404164  ddw 418Ch
00404168  ddw 0h
0040416c  ddw 0h
00404170  ddw 46F8h
00404174  ddw 4000h
; undefined 20 bytes at 00404178
0040418c  ddw 46E4h
00404190  ddw 46B4h
00404194  ddw 46CCh
; undefined 4 bytes at 00404198
0040419c  ddw 45D2h
004041a0  ddw 45E2h
004041a4  ddw 45F4h
004041a8  ddw 4604h
004041ac  ddw 460Eh
004041b0  ddw 4622h
004041b4  ddw 462Eh
004041b8  ddw 463Eh
004041bc  ddw 464Ah
004041c0  ddw 465Ah
004041c4  ddw 466Ah
004041c8  ddw 4678h
004041cc  ddw 468Ah
004041d0  ddw 469Ah
; undefined 4 bytes at 004041d4
004041d8  ddw 4398h
004041dc  ddw 43CEh
004041e0  ddw 43E0h
004041e4  ddw 43F0h
004041e8  ddw 43FCh
004041ec  ddw 4406h
004041f0  ddw 441Ah
004041f4  ddw 43A4h
004041f8  ddw 43BAh
004041fc  ddw 444Eh
00404200  ddw 4460h
00404204  ddw 446Ch
00404208  ddw 447Ch
0040420c  ddw 42EEh
00404210  ddw 42DEh
00404214  ddw 438Eh
00404218  ddw 42C2h
0040421c  ddw 42D0h
00404220  ddw 4384h
00404224  ddw 437Ah
00404228  ddw 436Ah
0040422c  ddw 4358h
00404230  ddw 434Ah
00404234  ddw 433Eh
00404238  ddw 432Eh
0040423c  ddw 431Ah
00404240  ddw 4310h
00404244  ddw 4302h
00404248  ddw 42F8h
0040424c  ddw 4442h
00404250  ddw 4432h
00404254  ddw 42B4h
; undefined 4 bytes at 00404258
0040425c  ddw 4530h
00404260  ddw 45B8h
00404264  ddw 45A0h
00404268  ddw 458Eh
0040426c  ddw 457Ch
00404270  ddw 456Ch
00404274  ddw 455Ah
00404278  ddw 454Ah
0040427c  ddw 4538h
00404280  ddw 45ACh
00404284  ddw 4524h
00404288  ddw 4514h
0040428c  ddw 4506h
00404290  ddw 44F6h
00404294  ddw 44EAh
00404298  ddw 44DEh
0040429c  ddw 44B2h
004042a0  ddw 44A4h
004042a4  ddw 4494h
004042a8  ddw 44BEh
004042ac  ddw 44D0h
; undefined 4 bytes at 004042b0
004042b4  dw 18Ch
004042b6  ds "GlobalLock"
; undefined 1 bytes at 004042c1
004042c2  dw 181h
004042c4  ds "GlobalAlloc"
004042d0  dw 188h
004042d2  ds "GlobalFree"
; undefined 1 bytes at 004042dd
004042de  dw 193h
004042e0  ds "GlobalUnlock"
; undefined 1 bytes at 004042ed
004042ee  dw 2F4h
004042f0  ds "_llseek"
004042f8  dw 2F6h
004042fa  ds "_lread"
; undefined 1 bytes at 00404301
00404302  dw 7Dh
00404304  ds "ExitProcess"
00404310  dw 2D3h
00404312  ds "WinExec"
0040431a  dw F7h
0040431c  ds "GetCurrentProcess"
0040432e  dw 175h
00404330  ds "GetVersionExA"
0040433e  dw 1E8h
00404340  ds "OpenFile"
; undefined 1 bytes at 00404349
0040434a  dw B4h
0040434c  ds "FreeLibrary"
00404358  dw 13Eh
0040435a  ds "GetProcAddress"
; undefined 1 bytes at 00404369
0040436a  dw 1C2h
0040436c  ds "LoadLibraryA"
; undefined 1 bytes at 00404379
0040437a  dw 2F3h
0040437c  ds "_lcreat"
00404384  dw 2F2h
00404386  ds "_lclose"
0040438e  dw 2F5h
00404390  ds "_lopen"
; undefined 1 bytes at 00404397
00404398  dw 302h
0040439a  ds "lstrcpyA"
; undefined 1 bytes at 004043a3
004043a4  dw 124h
004043a6  ds "GetModuleFileNameA"
; undefined 1 bytes at 004043b9
004043ba  dw 126h
004043bc  ds "GetModuleHandleA"
; undefined 1 bytes at 004043cd
004043ce  dw CAh
004043d0  ds "GetCommandLineA"
004043e0  dw 264h
004043e2  ds "SetErrorMode"
; undefined 1 bytes at 004043ef
004043f0  dw 308h
004043f2  ds "lstrlenA"
; undefined 1 bytes at 004043fb
004043fc  dw 1E3h
004043fe  ds "MulDiv"
; undefined 1 bytes at 00404405
00404406  dw 163h
00404408  ds "GetTempFileNameA"
; undefined 1 bytes at 00404419
0040441a  dw 17Dh
0040441c  ds "GetWindowsDirectoryA"
; undefined 1 bytes at 00404431
00404432  dw 165h
00404434  ds "GetTempPathA"
; undefined 1 bytes at 00404441
00404442  dw 1CCh
00404444  ds "LocalFree"
0040444e  dw AFh
00404450  ds "FormatMessageA"
; undefined 1 bytes at 0040445f
00404460  dw 2F9h
00404462  ds "lstrcatA"
; undefined 1 bytes at 0040446b
0040446c  dw 11Ah
0040446e  ds "GetLastError"
; undefined 1 bytes at 0040447b
0040447c  dw 2F7h
0040447e  ds "_lwrite"
00404486  ds "KERNEL32.dll"
; undefined 1 bytes at 00404493
00404494  dw D3h
00404496  ds "ExitWindowsEx"
004044a4  dw 1BEh
004044a6  ds "MessageBoxA"
004044b2  dw 2ACh
004044b4  ds "wsprintfA"
004044be  dw 1F2h
004044c0  ds "RegisterClassA"
; undefined 1 bytes at 004044cf
004044d0  dw 19Ah
004044d2  ds "LoadCursorA"
004044de  dw 19Eh
004044e0  ds "LoadIconA"
004044ea  dw 252h
004044ec  ds "SetTimer"
; undefined 1 bytes at 004044f5
004044f6  dw 291h
004044f8  ds "UpdateWindow"
; undefined 1 bytes at 00404505
00404506  dw 26Ah
00404508  ds "ShowWindow"
; undefined 1 bytes at 00404513
00404514  dw 25Bh
00404516  ds "SetWindowPos"
; undefined 1 bytes at 00404523
00404524  dw 203h
00404526  ds "ReleaseDC"
00404530  dw FDh
00404532  ds "GetDC"
00404538  dw 59h
0040453a  ds "CreateWindowExA"
0040454a  dw F0h
0040454c  ds "GetClientRect"
0040455a  dw 84h
0040455c  ds "DefWindowProcA"
; undefined 1 bytes at 0040456b
0040456c  dw 214h
0040456e  ds "SendMessageA"
; undefined 1 bytes at 0040457b
0040457c  dw 1E0h
0040457e  ds "PostQuitMessage"
0040458e  dw 17Ah
00404590  ds "InvalidateRect"
; undefined 1 bytes at 0040459f
004045a0  dw BBh
004045a2  ds "EndPaint"
; undefined 1 bytes at 004045ab
004045ac  dw AFh
004045ae  ds "DrawTextA"
004045b8  dw Ch
004045ba  ds "BeginPaint"
; undefined 1 bytes at 004045c5
004045c6  ds "USER32.dll"
; undefined 1 bytes at 004045d1
004045d2  dw 53h
004045d4  ds "DeleteObject"
; undefined 1 bytes at 004045e1
004045e2  dw 15Fh
004045e4  ds "GetStockObject"
; undefined 1 bytes at 004045f3
004045f4  dw 125h
004045f6  ds "GetDeviceCaps"
00404604  dw 194h
00404606  ds "PatBlt"
; undefined 1 bytes at 0040460d
0040460e  dw 4Dh
00404610  ds "CreateSolidBrush"
; undefined 1 bytes at 00404621
00404622  dw 205h
00404624  ds "TextOutA"
; undefined 1 bytes at 0040462d
0040462e  dw 1F3h
00404630  ds "SetTextColor"
; undefined 1 bytes at 0040463d
0040463e  dw 1CEh
00404640  ds "SetBkMode"
0040464a  dw 1C7h
0040464c  ds "SelectObject"
; undefined 1 bytes at 00404659
0040465a  dw 201h
0040465c  ds "StretchDIBits"
0040466a  dw 36h
0040466c  ds "CreateFontA"
00404678  dw 1ACh
0040467a  ds "RealizePalette"
; undefined 1 bytes at 00404689
0040468a  dw 1C8h
0040468c  ds "SelectPalette"
0040469a  dw 42h
0040469c  ds "CreatePalette"
004046aa  ds "GDI32.dll"
004046b4  dw 17h
004046b6  ds "AdjustTokenPrivileges"
004046cc  dw F5h
004046ce  ds "LookupPrivilegeValueA"
004046e4  dw 142h
004046e6  ds "OpenProcessToken"
; undefined 1 bytes at 004046f7
004046f8  ds "ADVAPI32.dll"
; undefined 11 bytes at 00404705
00404710  IMAGE_DIRECTORY_ENTRY_EXPORT 
00404738  ibo32 00402a09
0040473c  ibo32 00402f9f
00404740  ibo32 00404757
00404744  ibo32 00404767
00404748  dw 0h
0040474a  dw 1h
0040474c  ds "STUB32.EXE"
00404757  ds "_MainWndProc@16"
00404767  ds "_StubFileWrite@12"
; undefined 135 bytes at 00404779
00405000  undefined4 FFFFFFFFh
00405004  undefined4 00000010h
; undefined 334 bytes at 00405008
00405156  undefined2 007Fh
; undefined 20 bytes at 00405158
0040516c  undefined4 00000009h
00405170  undefined4 00000006h
; undefined 4 bytes at 00405174
00405178  undefined4 00003A00h
0040517c  addr 00405180
00405180  ds "GLBSInstall"
0040518c  ds "SeShutdownPrivilege"
004051a0  ds "System DLLs corrupt or missing."
004051c0  ds "Demo installations only run on the computer they were created on."
; undefined 2 bytes at 00405202
00405204  ds "Install"
0040520c  ds "HandleFtp"
; undefined 2 bytes at 00405216
00405218  ds "FileWrite"
; undefined 2 bytes at 00405222
00405224  ds "DiskPrompt"
; undefined 1 bytes at 0040522f
00405230  ds "DisplayGraphics"
00405240  ds "UpdateScreen"
; undefined 3 bytes at 0040524d
00405250  ds "WiseMain"
; undefined 3 bytes at 00405259
0040525c  ds "Could not extract Wise0132.dll to '%s', CRC does not match."
00405298  ds "File size expected=%ld, size returned=%ld."
; undefined 5 bytes at 004052c3
004052c8  ds "C:\\~GLC1034.TMP"
; undefined 4 bytes at 004052d8
004052dc  ds "Could not initialize installation. "
00405300  undefined4 00000000h
00405304  undefined4 00000000h
; undefined 28 bytes at 00405308
00405324  undefined4 00000000h
; undefined 4 bytes at 00405328
0040532c  undefined4 00000000h
; undefined 16 bytes at 00405330
00405340  undefined4 00000000h
00405344  undefined4 00000000h
00405348  undefined1 00h
; undefined 3 bytes at 00405349
0040534c  undefined4 00000000h
00405350  undefined4 00000000h
; undefined 4 bytes at 00405354
00405358  undefined4 00000000h
; undefined 4 bytes at 0040535c
00405360  undefined4 00000000h
; undefined 4 bytes at 00405364
00405368  undefined4 00000000h
0040536c  undefined4 00000000h
; undefined 4 bytes at 00405370
00405374  undefined4 00000000h
00405378  undefined4 00000000h
0040537c  undefined4 00000000h
; undefined 40 bytes at 00405380
004053a8  undefined4 00000000h
004053ac  undefined4 00000000h
004053b0  undefined4 00000000h
; undefined 24 bytes at 004053b4
004053cc  undefined4 00000000h
004053d0  undefined4 00000000h
; undefined 16 bytes at 004053d4
004053e4  undefined4 00000000h
004053e8  undefined4 00000000h
004053ec  undefined4 00000000h
004053f0  undefined4 00000000h
004053f4  undefined4 00000000h
004053f8  undefined1 00h
004053f9  undefined1 00h
004053fa  undefined1 00h
; undefined 1 bytes at 004053fb
004053fc  undefined4 00000000h
00405400  undefined2 0000h
00405402  undefined2 0000h
; undefined 2 bytes at 00405404
00405406  undefined2 0000h
00405408  undefined2 0000h
; undefined 2 bytes at 0040540a
0040540c  undefined4 00000000h
00405410  undefined4 00000000h
00405414  undefined4 00000000h
00405418  undefined4 00000000h
0040541c  undefined4 00000000h
00405420  undefined4 00000000h
00405424  undefined4 00000000h
00405428  undefined4 00000000h
0040542c  undefined4 00000000h
00405430  undefined4 00000000h
00405434  undefined4 00000000h
00405438  undefined4 00000000h
0040543c  undefined4 00000000h
00405440  undefined4 00000000h
00405444  undefined4 00000000h
00405448  undefined4 00000000h
0040544c  undefined4 00000000h
00405450  undefined4 00000000h
00405454  undefined4 00000000h
00405458  undefined4 00000000h
0040545c  undefined4 00000000h
; undefined 4 bytes at 00405460
00406000  IMAGE_RESOURCE_DIRECTORY 
00406010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406028  IMAGE_RESOURCE_DIRECTORY 
00406038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406040  IMAGE_RESOURCE_DIRECTORY 
00406050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406058  IMAGE_RESOURCE_DIRECTORY 
00406068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406070  IMAGE_RESOURCE_DIRECTORY 
00406080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406088  IMAGE_RESOURCE_DIRECTORY 
00406098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004060a0  IMAGE_RESOURCE_DIRECTORY 
004060b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004060b8  IMAGE_RESOURCE_DATA_ENTRY 
004060c8  IMAGE_RESOURCE_DATA_ENTRY 
004060d8  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 004060e8
Rsrc_Icon_1_409:
004060f0  IconRes <Icon-Image>
Rsrc_GroupIcon_6c_409:
004063d8  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 004063ec
Rsrc_Version_1_409:
004063f0  VS_VERSION_INFO 
0040644c  StringFileInfo 
00406452  unicode u"StringFileInfo"
00406470  StringTable 
00406476  unicode u"040904E4"
00406488  StringInfo 
0040648e  unicode u"CompanyName"
; undefined 2 bytes at 004064a6
004064a8  unicode u""
004064aa  StringInfo 
004064b0  unicode u"XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX"
00406500  unicode 80h,00h,",",01h,00h,"FileDescription"
; undefined 2 bytes at 00406526
00406528  StringInfo 
0040652e  unicode u"cat Junior 1"
00406548  unicode u"XXXXXXXXXXXXXXXXXXXXXXXXXXX"
00406580  StringInfo 
00406586  unicode u"FileVersion"
; undefined 2 bytes at 0040659e
004065a0  unicode u""
004065a2  StringInfo 
004065a8  unicode u"XXXXXXXXXXX"
004065c0  unicode u"|,",01h,00h,"LegalCopyright"
; undefined 2 bytes at 004065e4
004065e6  StringInfo 
004065ec  unicode u"XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX"
0040663c  unicode u""
; undefined 450 bytes at 0040663e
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
