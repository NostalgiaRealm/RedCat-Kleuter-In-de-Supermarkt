; Ghidra listing for UNINST32.EXE (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 24 bytes at 004000b0
004000c8  IMAGE_NT_HEADERS32 
004001c0  IMAGE_SECTION_HEADER 
004001e8  IMAGE_SECTION_HEADER 
00400210  IMAGE_SECTION_HEADER 
00400238  IMAGE_SECTION_HEADER 
; undefined 416 bytes at 00400260

; ==== FUNCTION FUN_00401000 entry=00401000 sig=DWORD __stdcall FUN_00401000(HMODULE param_1, int param_2, char * param_3)
00401000  55                   PUSH EBP
00401001  8bec                 MOV EBP,ESP
00401003  81ec78090000         SUB ESP,0x978
00401009  53                   PUSH EBX
0040100a  56                   PUSH ESI
0040100b  33db                 XOR EBX,EBX
0040100d  57                   PUSH EDI
0040100e  889d88f8ffff         MOV byte ptr [EBP + 0xfffff888],BL
00401014  e8c0730000           CALL 0x004083d9
00401019  bf00010000           MOV EDI,0x100
0040101e  57                   PUSH EDI
0040101f  e823850000           CALL 0x00409547
00401024  8b3534e14000         MOV ESI,dword ptr [0x0040e134]
0040102a  59                   POP ECX
0040102b  57                   PUSH EDI
0040102c  50                   PUSH EAX
0040102d  ff7508               PUSH dword ptr [EBP + 0x8]
00401030  a36c384100           MOV [0x0041386c],EAX
00401035  ffd6                 CALL ESI
00401037  6a01                 PUSH 0x1
00401039  ff356c384100         PUSH dword ptr [0x0041386c]
0040103f  e856750000           CALL 0x0040859a
00401044  59                   POP ECX
00401045  59                   POP ECX
00401046  57                   PUSH EDI
00401047  e8fb840000           CALL 0x00409547
0040104c  59                   POP ECX
0040104d  a3b43b4100           MOV [0x00413bb4],EAX
00401052  57                   PUSH EDI
00401053  50                   PUSH EAX
00401054  ff7508               PUSH dword ptr [EBP + 0x8]
00401057  ffd6                 CALL ESI
00401059  68a8014100           PUSH 0x4101a8
0040105e  ff35b43b4100         PUSH dword ptr [0x00413bb4]
00401064  ff1538e14000         CALL dword ptr [0x0040e138]
0040106a  8b0db43b4100         MOV ECX,dword ptr [0x00413bb4]
00401070  8b353ce14000         MOV ESI,dword ptr [0x0040e13c]
00401076  8d4408fd             LEA EAX,[EAX + ECX*0x1 + -0x3]
0040107a  50                   PUSH EAX
0040107b  ffd6                 CALL ESI
0040107d  6800400000           PUSH 0x4000
00401082  e8c0840000           CALL 0x00409547
00401087  59                   POP ECX
00401088  a3103c4100           MOV [0x00413c10],EAX
0040108d  ff7510               PUSH dword ptr [EBP + 0x10]
00401090  8d8588faffff         LEA EAX,[EBP + 0xfffffa88]
00401096  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
0040109d  50                   PUSH EAX
0040109e  ffd6                 CALL ESI
004010a0  389d88faffff         CMP byte ptr [EBP + 0xfffffa88],BL
004010a6  7575                 JNZ 0x0040111d
004010a8  ff35b43b4100         PUSH dword ptr [0x00413bb4]
004010ae  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
004010b4  50                   PUSH EAX
004010b5  ffd6                 CALL ESI
004010b7  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
004010bd  53                   PUSH EBX
004010be  50                   PUSH EAX
004010bf  e8d6740000           CALL 0x0040859a
004010c4  59                   POP ECX
004010c5  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
004010cb  59                   POP ECX
004010cc  50                   PUSH EAX
004010cd  ff1538e14000         CALL dword ptr [0x0040e138]
004010d3  8d840587fdffff       LEA EAX,[EBP + EAX*0x1 + 0xfffffd87]
004010da  8d8d88fdffff         LEA ECX,[EBP + 0xfffffd88]
004010e0  3bc1                 CMP EAX,ECX
004010e2  7608                 JBE 0x004010ec
004010e4  80385c               CMP byte ptr [EAX],0x5c
004010e7  7408                 JZ 0x004010f1
004010e9  48                   DEC EAX
004010ea  ebee                 JMP 0x004010da
004010ec  80385c               CMP byte ptr [EAX],0x5c
004010ef  7501                 JNZ 0x004010f2
004010f1  40                   INC EAX
004010f2  689c014100           PUSH 0x41019c
004010f7  50                   PUSH EAX
004010f8  ffd6                 CALL ESI
004010fa  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00401100  53                   PUSH EBX
00401101  50                   PUSH EAX
00401102  e827760000           CALL 0x0040872e
00401107  59                   POP ECX
00401108  85c0                 TEST EAX,EAX
0040110a  59                   POP ECX
0040110b  7510                 JNZ 0x0040111d
0040110d  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00401113  50                   PUSH EAX
00401114  8d8588faffff         LEA EAX,[EBP + 0xfffffa88]
0040111a  50                   PUSH EAX
0040111b  ffd6                 CALL ESI
0040111d  6a02                 PUSH 0x2
0040111f  8d8588faffff         LEA EAX,[EBP + 0xfffffa88]
00401125  6898014100           PUSH 0x410198
0040112a  50                   PUSH EAX
0040112b  e800c60000           CALL 0x0040d730
00401130  83c40c               ADD ESP,0xc
00401133  85c0                 TEST EAX,EAX
00401135  0f8486000000         JZ 0x004011c1
0040113b  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00401141  50                   PUSH EAX
00401142  57                   PUSH EDI
00401143  ff1540e14000         CALL dword ptr [0x0040e140]
00401149  8d8588f9ffff         LEA EAX,[EBP + 0xfffff988]
0040114f  50                   PUSH EAX
00401150  682b1a0000           PUSH 0x1a2b
00401155  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
0040115b  6894014100           PUSH 0x410194
00401160  50                   PUSH EAX
00401161  ff1544e14000         CALL dword ptr [0x0040e144]
00401167  8d8588f9ffff         LEA EAX,[EBP + 0xfffff988]
0040116d  6890014100           PUSH 0x410190
00401172  50                   PUSH EAX
00401173  ff1538e14000         CALL dword ptr [0x0040e138]
00401179  8d8d88f9ffff         LEA ECX,[EBP + 0xfffff988]
0040117f  83e903               SUB ECX,0x3
00401182  03c1                 ADD EAX,ECX
00401184  50                   PUSH EAX
00401185  ffd6                 CALL ESI
00401187  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
0040118d  57                   PUSH EDI
0040118e  50                   PUSH EAX
0040118f  ff7508               PUSH dword ptr [EBP + 0x8]
00401192  ff1534e14000         CALL dword ptr [0x0040e134]
00401198  8d8588f9ffff         LEA EAX,[EBP + 0xfffff988]
0040119e  53                   PUSH EBX
0040119f  50                   PUSH EAX
004011a0  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
004011a6  50                   PUSH EAX
004011a7  ff1548e14000         CALL dword ptr [0x0040e148]
004011ad  85c0                 TEST EAX,EAX
004011af  740d                 JZ 0x004011be
004011b1  8d8588f9ffff         LEA EAX,[EBP + 0xfffff988]
004011b7  50                   PUSH EAX
004011b8  e87a820000           CALL 0x00409437
004011bd  59                   POP ECX
004011be  895df8               MOV dword ptr [EBP + -0x8],EBX
004011c1  8b354ce14000         MOV ESI,dword ptr [0x0040e14c]
004011c7  6a05                 PUSH 0x5
004011c9  6a6a                 PUSH 0x6a
004011cb  ff7508               PUSH dword ptr [EBP + 0x8]
004011ce  ffd6                 CALL ESI
004011d0  50                   PUSH EAX
004011d1  ff7508               PUSH dword ptr [EBP + 0x8]
004011d4  ff1550e14000         CALL dword ptr [0x0040e150]
004011da  50                   PUSH EAX
004011db  8945fc               MOV dword ptr [EBP + -0x4],EAX
004011de  ff15d0e04000         CALL dword ptr [0x0040e0d0]
004011e4  6a05                 PUSH 0x5
004011e6  6a68                 PUSH 0x68
004011e8  ff7508               PUSH dword ptr [EBP + 0x8]
004011eb  ffd6                 CALL ESI
004011ed  50                   PUSH EAX
004011ee  ff7508               PUSH dword ptr [EBP + 0x8]
004011f1  ff1550e14000         CALL dword ptr [0x0040e150]
004011f7  50                   PUSH EAX
004011f8  8945f0               MOV dword ptr [EBP + -0x10],EAX
004011fb  ff15d0e04000         CALL dword ptr [0x0040e0d0]
00401201  6a02                 PUSH 0x2
00401203  6a6a                 PUSH 0x6a
00401205  ff7508               PUSH dword ptr [EBP + 0x8]
00401208  ffd6                 CALL ESI
0040120a  50                   PUSH EAX
0040120b  ff7508               PUSH dword ptr [EBP + 0x8]
0040120e  ff1550e14000         CALL dword ptr [0x0040e150]
00401214  50                   PUSH EAX
00401215  8945f4               MOV dword ptr [EBP + -0xc],EAX
00401218  ff15d0e04000         CALL dword ptr [0x0040e0d0]
0040121e  6a6a                 PUSH 0x6a
00401220  ff7508               PUSH dword ptr [EBP + 0x8]
00401223  ff1514e24000         CALL dword ptr [0x0040e214]
00401229  80bd88faffff2f       CMP byte ptr [EBP + 0xfffffa88],0x2f
00401230  a3b83b4100           MOV [0x00413bb8],EAX
00401235  8d8588faffff         LEA EAX,[EBP + 0xfffffa88]
0040123b  891d003c4100         MOV dword ptr [0x00413c00],EBX
00401241  894510               MOV dword ptr [EBP + 0x10],EAX
00401244  0f85c9000000         JNZ 0x00401313
0040124a  8b7510               MOV ESI,dword ptr [EBP + 0x10]
0040124d  0fbe4601             MOVSX EAX,byte ptr [ESI + 0x1]
00401251  50                   PUSH EAX
00401252  e8298a0000           CALL 0x00409c80
00401257  83f85a               CMP EAX,0x5a
0040125a  59                   POP ECX
0040125b  7526                 JNZ 0x00401283
0040125d  807e017a             CMP byte ptr [ESI + 0x1],0x7a
00401261  750a                 JNZ 0x0040126d
00401263  c7056038410001000000 MOV dword ptr [0x00413860],0x1
0040126d  46                   INC ESI
0040126e  46                   INC ESI
0040126f  897510               MOV dword ptr [EBP + 0x10],ESI
00401272  803e20               CMP byte ptr [ESI],0x20
00401275  0f858f000000         JNZ 0x0040130a
0040127b  46                   INC ESI
0040127c  803e20               CMP byte ptr [ESI],0x20
0040127f  74fa                 JZ 0x0040127b
00401281  eb76                 JMP 0x004012f9
00401283  0fbe4601             MOVSX EAX,byte ptr [ESI + 0x1]
00401287  50                   PUSH EAX
00401288  e8f3890000           CALL 0x00409c80
0040128d  83f841               CMP EAX,0x41
00401290  59                   POP ECX
00401291  750c                 JNZ 0x0040129f
00401293  c705003c410001000000 MOV dword ptr [0x00413c00],0x1
0040129d  eb58                 JMP 0x004012f7
0040129f  0fbe4601             MOVSX EAX,byte ptr [ESI + 0x1]
004012a3  50                   PUSH EAX
004012a4  e8d7890000           CALL 0x00409c80
004012a9  83f853               CMP EAX,0x53
004012ac  59                   POP ECX
004012ad  750f                 JNZ 0x004012be
004012af  6a01                 PUSH 0x1
004012b1  58                   POP EAX
004012b2  a334384100           MOV [0x00413834],EAX
004012b7  a3003c4100           MOV [0x00413c00],EAX
004012bc  eb39                 JMP 0x004012f7
004012be  0fbe4601             MOVSX EAX,byte ptr [ESI + 0x1]
004012c2  50                   PUSH EAX
004012c3  e8b8890000           CALL 0x00409c80
004012c8  83f852               CMP EAX,0x52
004012cb  59                   POP ECX
004012cc  750c                 JNZ 0x004012da
004012ce  c7057c38410001000000 MOV dword ptr [0x0041387c],0x1
004012d8  eb1d                 JMP 0x004012f7
004012da  0fbe4601             MOVSX EAX,byte ptr [ESI + 0x1]
004012de  50                   PUSH EAX
004012df  e89c890000           CALL 0x00409c80
004012e4  83f855               CMP EAX,0x55
004012e7  59                   POP ECX
004012e8  7529                 JNZ 0x00401313
004012ea  8b7510               MOV ESI,dword ptr [EBP + 0x10]
004012ed  c705643b410001000000 MOV dword ptr [0x00413b64],0x1
004012f7  46                   INC ESI
004012f8  46                   INC ESI
004012f9  803e20               CMP byte ptr [ESI],0x20
004012fc  897510               MOV dword ptr [EBP + 0x10],ESI
004012ff  7509                 JNZ 0x0040130a
00401301  46                   INC ESI
00401302  803e20               CMP byte ptr [ESI],0x20
00401305  74fa                 JZ 0x00401301
00401307  897510               MOV dword ptr [EBP + 0x10],ESI
0040130a  803e2f               CMP byte ptr [ESI],0x2f
0040130d  0f8437ffffff         JZ 0x0040124a
00401313  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00401316  803820               CMP byte ptr [EAX],0x20
00401319  7509                 JNZ 0x00401324
0040131b  40                   INC EAX
0040131c  803820               CMP byte ptr [EAX],0x20
0040131f  74fa                 JZ 0x0040131b
00401321  894510               MOV dword ptr [EBP + 0x10],EAX
00401324  6a20                 PUSH 0x20
00401326  50                   PUSH EAX
00401327  e894880000           CALL 0x00409bc0
0040132c  59                   POP ECX
0040132d  3bc3                 CMP EAX,EBX
0040132f  59                   POP ECX
00401330  7434                 JZ 0x00401366
00401332  391d60384100         CMP dword ptr [0x00413860],EBX
00401338  752c                 JNZ 0x00401366
0040133a  8818                 MOV byte ptr [EAX],BL
0040133c  40                   INC EAX
0040133d  a3bc3b4100           MOV [0x00413bbc],EAX
00401342  803822               CMP byte ptr [EAX],0x22
00401345  7506                 JNZ 0x0040134d
00401347  40                   INC EAX
00401348  a3bc3b4100           MOV [0x00413bbc],EAX
0040134d  50                   PUSH EAX
0040134e  ff1538e14000         CALL dword ptr [0x0040e138]
00401354  48                   DEC EAX
00401355  780f                 JS 0x00401366
00401357  8b0dbc3b4100         MOV ECX,dword ptr [0x00413bbc]
0040135d  03c1                 ADD EAX,ECX
0040135f  803822               CMP byte ptr [EAX],0x22
00401362  7502                 JNZ 0x00401366
00401364  8818                 MOV byte ptr [EAX],BL
00401366  ff35b43b4100         PUSH dword ptr [0x00413bb4]
0040136c  8b35d4e04000         MOV ESI,dword ptr [0x0040e0d4]
00401372  53                   PUSH EBX
00401373  6884014100           PUSH 0x410184
00401378  6878014100           PUSH 0x410178
0040137d  ffd6                 CALL ESI
0040137f  ff35b43b4100         PUSH dword ptr [0x00413bb4]
00401385  a3e03b4100           MOV [0x00413be0],EAX
0040138a  53                   PUSH EBX
0040138b  686c014100           PUSH 0x41016c
00401390  6878014100           PUSH 0x410178
00401395  ffd6                 CALL ESI
00401397  ff35b43b4100         PUSH dword ptr [0x00413bb4]
0040139d  a3e43b4100           MOV [0x00413be4],EAX
004013a2  68ff000000           PUSH 0xff
004013a7  6860014100           PUSH 0x410160
004013ac  6878014100           PUSH 0x410178
004013b1  ffd6                 CALL ESI
004013b3  ff35b43b4100         PUSH dword ptr [0x00413bb4]
004013b9  a3e83b4100           MOV [0x00413be8],EAX
004013be  53                   PUSH EBX
004013bf  6858014100           PUSH 0x410158
004013c4  6878014100           PUSH 0x410178
004013c9  ffd6                 CALL ESI
004013cb  ff35b43b4100         PUSH dword ptr [0x00413bb4]
004013d1  2b05e03b4100         SUB EAX,dword ptr [0x00413be0]
004013d7  53                   PUSH EBX
004013d8  684c014100           PUSH 0x41014c
004013dd  6878014100           PUSH 0x410178
004013e2  a3ec3b4100           MOV [0x00413bec],EAX
004013e7  ffd6                 CALL ESI
004013e9  ff35b43b4100         PUSH dword ptr [0x00413bb4]
004013ef  2b05e43b4100         SUB EAX,dword ptr [0x00413be4]
004013f5  53                   PUSH EBX
004013f6  6840014100           PUSH 0x410140
004013fb  6878014100           PUSH 0x410178
00401400  a3f03b4100           MOV [0x00413bf0],EAX
00401405  ffd6                 CALL ESI
00401407  ff35b43b4100         PUSH dword ptr [0x00413bb4]
0040140d  2b05e83b4100         SUB EAX,dword ptr [0x00413be8]
00401413  6a01                 PUSH 0x1
00401415  6830014100           PUSH 0x410130
0040141a  6878014100           PUSH 0x410178
0040141f  a3f43b4100           MOV [0x00413bf4],EAX
00401424  ffd6                 CALL ESI
00401426  a3f4374100           MOV [0x004137f4],EAX
0040142b  e818790000           CALL 0x00408d48
00401430  395d0c               CMP dword ptr [EBP + 0xc],EBX
00401433  750d                 JNZ 0x00401442
00401435  ff7508               PUSH dword ptr [EBP + 0x8]
00401438  e833090000           CALL 0x00401d70
0040143d  85c0                 TEST EAX,EAX
0040143f  59                   POP ECX
00401440  7411                 JZ 0x00401453
00401442  ff7514               PUSH dword ptr [EBP + 0x14]
00401445  ff7508               PUSH dword ptr [EBP + 0x8]
00401448  e882090000           CALL 0x00401dcf
0040144d  59                   POP ECX
0040144e  85c0                 TEST EAX,EAX
00401450  59                   POP ECX
00401451  7507                 JNZ 0x0040145a
00401453  33c0                 XOR EAX,EAX
00401455  e90f090000           JMP 0x00401d69
0040145a  391d60384100         CMP dword ptr [0x00413860],EBX
00401460  0f84c5010000         JZ 0x0040162b
00401466  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00401469  3818                 CMP byte ptr [EAX],BL
0040146b  0f84ba010000         JZ 0x0040162b
00401471  53                   PUSH EBX
00401472  68e8030000           PUSH 0x3e8
00401477  686a200000           PUSH 0x206a
0040147c  c705a43b410001000000 MOV dword ptr [0x00413ba4],0x1
00401486  ff35dc374100         PUSH dword ptr [0x004137dc]
0040148c  ff1524e24000         CALL dword ptr [0x0040e224]
00401492  8b3528e24000         MOV ESI,dword ptr [0x0040e228]
00401498  6a01                 PUSH 0x1
0040149a  53                   PUSH EBX
0040149b  53                   PUSH EBX
0040149c  8d45d4               LEA EAX,[EBP + -0x2c]
0040149f  53                   PUSH EBX
004014a0  50                   PUSH EAX
004014a1  ffd6                 CALL ESI
004014a3  85c0                 TEST EAX,EAX
004014a5  7416                 JZ 0x004014bd
004014a7  8d45d4               LEA EAX,[EBP + -0x2c]
004014aa  50                   PUSH EAX
004014ab  ff152ce24000         CALL dword ptr [0x0040e22c]
004014b1  8d45d4               LEA EAX,[EBP + -0x2c]
004014b4  50                   PUSH EAX
004014b5  ff15f8e24000         CALL dword ptr [0x0040e2f8]
004014bb  ebdb                 JMP 0x00401498
004014bd  391da43b4100         CMP dword ptr [0x00413ba4],EBX
004014c3  75d3                 JNZ 0x00401498
004014c5  686a200000           PUSH 0x206a
004014ca  ff35dc374100         PUSH dword ptr [0x004137dc]
004014d0  ff1500e34000         CALL dword ptr [0x0040e300]
004014d6  ff7510               PUSH dword ptr [EBP + 0x10]
004014d9  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
004014df  50                   PUSH EAX
004014e0  ff153ce14000         CALL dword ptr [0x0040e13c]
004014e6  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
004014ec  6a20                 PUSH 0x20
004014ee  50                   PUSH EAX
004014ef  e8cc860000           CALL 0x00409bc0
004014f4  8bf0                 MOV ESI,EAX
004014f6  59                   POP ECX
004014f7  3bf3                 CMP ESI,EBX
004014f9  59                   POP ECX
004014fa  7402                 JZ 0x004014fe
004014fc  881e                 MOV byte ptr [ESI],BL
004014fe  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401504  50                   PUSH EAX
00401505  ff1538e14000         CALL dword ptr [0x0040e138]
0040150b  80bc0587feffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffe87],0x5c
00401513  740d                 JZ 0x00401522
00401515  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
0040151b  50                   PUSH EAX
0040151c  ff15d8e04000         CALL dword ptr [0x0040e0d8]
00401522  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401528  50                   PUSH EAX
00401529  ff1538e14000         CALL dword ptr [0x0040e138]
0040152f  8d840587feffff       LEA EAX,[EBP + EAX*0x1 + 0xfffffe87]
00401536  8d8d88feffff         LEA ECX,[EBP + 0xfffffe88]
0040153c  3bc1                 CMP EAX,ECX
0040153e  7608                 JBE 0x00401548
00401540  80385c               CMP byte ptr [EAX],0x5c
00401543  7408                 JZ 0x0040154d
00401545  48                   DEC EAX
00401546  ebee                 JMP 0x00401536
00401548  80385c               CMP byte ptr [EAX],0x5c
0040154b  7502                 JNZ 0x0040154f
0040154d  8818                 MOV byte ptr [EAX],BL
0040154f  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401555  53                   PUSH EBX
00401556  50                   PUSH EAX
00401557  e8405d0000           CALL 0x0040729c
0040155c  59                   POP ECX
0040155d  3bf3                 CMP ESI,EBX
0040155f  59                   POP ECX
00401560  7422                 JZ 0x00401584
00401562  46                   INC ESI
00401563  381e                 CMP byte ptr [ESI],BL
00401565  741d                 JZ 0x00401584
00401567  56                   PUSH ESI
00401568  ff1538e14000         CALL dword ptr [0x0040e138]
0040156e  807c30ff5c           CMP byte ptr [EAX + ESI*0x1 + -0x1],0x5c
00401573  8d4430ff             LEA EAX,[EAX + ESI*0x1 + -0x1]
00401577  7502                 JNZ 0x0040157b
00401579  8818                 MOV byte ptr [EAX],BL
0040157b  53                   PUSH EBX
0040157c  56                   PUSH ESI
0040157d  e81a5d0000           CALL 0x0040729c
00401582  59                   POP ECX
00401583  59                   POP ECX
00401584  ff35dc374100         PUSH dword ptr [0x004137dc]
0040158a  ff15dce24000         CALL dword ptr [0x0040e2dc]
00401590  8b353ce24000         MOV ESI,dword ptr [0x0040e23c]
00401596  53                   PUSH EBX
00401597  53                   PUSH EBX
00401598  8d45d4               LEA EAX,[EBP + -0x2c]
0040159b  53                   PUSH EBX
0040159c  50                   PUSH EAX
0040159d  ffd6                 CALL ESI
0040159f  85c0                 TEST EAX,EAX
004015a1  741d                 JZ 0x004015c0
004015a3  8d45d4               LEA EAX,[EBP + -0x2c]
004015a6  50                   PUSH EAX
004015a7  ff152ce24000         CALL dword ptr [0x0040e22c]
004015ad  8d45d4               LEA EAX,[EBP + -0x2c]
004015b0  50                   PUSH EAX
004015b1  ff15f8e24000         CALL dword ptr [0x0040e2f8]
004015b7  53                   PUSH EBX
004015b8  53                   PUSH EBX
004015b9  8d45d4               LEA EAX,[EBP + -0x2c]
004015bc  53                   PUSH EBX
004015bd  50                   PUSH EAX
004015be  ebdd                 JMP 0x0040159d
004015c0  ff35b83b4100         PUSH dword ptr [0x00413bb8]
004015c6  ff1590e04000         CALL dword ptr [0x0040e090]
004015cc  ff75f4               PUSH dword ptr [EBP + -0xc]
004015cf  8b35dce04000         MOV ESI,dword ptr [0x0040e0dc]
004015d5  ffd6                 CALL ESI
004015d7  ff75f0               PUSH dword ptr [EBP + -0x10]
004015da  ffd6                 CALL ESI
004015dc  ff75fc               PUSH dword ptr [EBP + -0x4]
004015df  ffd6                 CALL ESI
004015e1  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
004015e7  57                   PUSH EDI
004015e8  50                   PUSH EAX
004015e9  ff7508               PUSH dword ptr [EBP + 0x8]
004015ec  ff1534e14000         CALL dword ptr [0x0040e134]
004015f2  a1083c4100           MOV EAX,[0x00413c08]
004015f7  3bc3                 CMP EAX,EBX
004015f9  7407                 JZ 0x00401602
004015fb  50                   PUSH EAX
004015fc  ff1590e04000         CALL dword ptr [0x0040e090]
00401602  a140384100           MOV EAX,[0x00413840]
00401607  3bc3                 CMP EAX,EBX
00401609  7407                 JZ 0x00401612
0040160b  50                   PUSH EAX
0040160c  ff1590e04000         CALL dword ptr [0x0040e090]
00401612  a170384100           MOV EAX,[0x00413870]
00401617  3bc3                 CMP EAX,EBX
00401619  0f8447070000         JZ 0x00401d66
0040161f  50                   PUSH EAX
00401620  ff1590e04000         CALL dword ptr [0x0040e090]
00401626  e93b070000           JMP 0x00401d66
0040162b  6800800000           PUSH 0x8000
00401630  ff15e0e04000         CALL dword ptr [0x0040e0e0]
00401636  6824014100           PUSH 0x410124
0040163b  ff15e4e04000         CALL dword ptr [0x0040e0e4]
00401641  3bc3                 CMP EAX,EBX
00401643  89450c               MOV dword ptr [EBP + 0xc],EAX
00401646  7440                 JZ 0x00401688
00401648  8b35e8e04000         MOV ESI,dword ptr [0x0040e0e8]
0040164e  6814014100           PUSH 0x410114
00401653  50                   PUSH EAX
00401654  ffd6                 CALL ESI
00401656  6804014100           PUSH 0x410104
0040165b  a388384100           MOV [0x00413888],EAX
00401660  ff750c               PUSH dword ptr [EBP + 0xc]
00401663  ffd6                 CALL ESI
00401665  68f0004100           PUSH 0x4100f0
0040166a  a368384100           MOV [0x00413868],EAX
0040166f  ff750c               PUSH dword ptr [EBP + 0xc]
00401672  ffd6                 CALL ESI
00401674  68dc004100           PUSH 0x4100dc
00401679  a31c384100           MOV [0x0041381c],EAX
0040167e  ff750c               PUSH dword ptr [EBP + 0xc]
00401681  ffd6                 CALL ESI
00401683  a3b03b4100           MOV [0x00413bb0],EAX
00401688  a188384100           MOV EAX,[0x00413888]
0040168d  c70590384100ffffff00 MOV dword ptr [0x00413890],0xffffff
00401697  3bc3                 CMP EAX,EBX
00401699  743d                 JZ 0x004016d8
0040169b  ff7508               PUSH dword ptr [EBP + 0x8]
0040169e  ffd0                 CALL EAX
004016a0  85c0                 TEST EAX,EAX
004016a2  742e                 JZ 0x004016d2
004016a4  833df037410001       CMP dword ptr [0x004137f0],0x1
004016ab  a118384100           MOV EAX,[0x00413818]
004016b0  7504                 JNZ 0x004016b6
004016b2  3bc3                 CMP EAX,EBX
004016b4  750d                 JNZ 0x004016c3
004016b6  3bc3                 CMP EAX,EBX
004016b8  7509                 JNZ 0x004016c3
004016ba  ff7508               PUSH dword ptr [EBP + 0x8]
004016bd  ff151c384100         CALL dword ptr [0x0041381c]
004016c3  6a0f                 PUSH 0xf
004016c5  ff1540e24000         CALL dword ptr [0x0040e240]
004016cb  a390384100           MOV [0x00413890],EAX
004016d0  eb06                 JMP 0x004016d8
004016d2  891d88384100         MOV dword ptr [0x00413888],EBX
004016d8  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004016db  889d88fcffff         MOV byte ptr [EBP + 0xfffffc88],BL
004016e1  3818                 CMP byte ptr [EAX],BL
004016e3  0f85b2000000         JNZ 0x0040179b
004016e9  6a4c                 PUSH 0x4c
004016eb  8d4588               LEA EAX,[EBP + -0x78]
004016ee  5e                   POP ESI
004016ef  56                   PUSH ESI
004016f0  53                   PUSH EBX
004016f1  50                   PUSH EAX
004016f2  e859840000           CALL 0x00409b50
004016f7  a1dc374100           MOV EAX,[0x004137dc]
004016fc  83c40c               ADD ESP,0xc
004016ff  89458c               MOV dword ptr [EBP + -0x74],EAX
00401702  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00401705  894590               MOV dword ptr [EBP + -0x70],EAX
00401708  8d8588fbffff         LEA EAX,[EBP + 0xfffffb88]
0040170e  57                   PUSH EDI
0040170f  50                   PUSH EAX
00401710  6a01                 PUSH 0x1
00401712  897588               MOV dword ptr [EBP + -0x78],ESI
00401715  ff35903b4100         PUSH dword ptr [0x00413b90]
0040171b  897da8               MOV dword ptr [EBP + -0x58],EDI
0040171e  c745bc00100000       MOV dword ptr [EBP + -0x44],0x1000
00401725  e86a720000           CALL 0x00408994
0040172a  83c410               ADD ESP,0x10
0040172d  8d8588fbffff         LEA EAX,[EBP + 0xfffffb88]
00401733  50                   PUSH EAX
00401734  ff1538e14000         CALL dword ptr [0x0040e138]
0040173a  8db40589fbffff       LEA ESI,[EBP + EAX*0x1 + 0xfffffb89]
00401741  68d0004100           PUSH 0x4100d0
00401746  56                   PUSH ESI
00401747  ff153ce14000         CALL dword ptr [0x0040e13c]
0040174d  56                   PUSH ESI
0040174e  ff1538e14000         CALL dword ptr [0x0040e138]
00401754  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
00401758  8d8588fbffff         LEA EAX,[EBP + 0xfffffb88]
0040175e  689c014100           PUSH 0x41019c
00401763  881e                 MOV byte ptr [ESI],BL
00401765  8b353ce14000         MOV ESI,dword ptr [0x0040e13c]
0040176b  894594               MOV dword ptr [EBP + -0x6c],EAX
0040176e  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401774  50                   PUSH EAX
00401775  ffd6                 CALL ESI
00401777  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
0040177d  8945a4               MOV dword ptr [EBP + -0x5c],EAX
00401780  8d4588               LEA EAX,[EBP + -0x78]
00401783  50                   PUSH EAX
00401784  e815830000           CALL 0x00409a9e
00401789  85c0                 TEST EAX,EAX
0040178b  741c                 JZ 0x004017a9
0040178d  ff75a4               PUSH dword ptr [EBP + -0x5c]
00401790  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401796  50                   PUSH EAX
00401797  ffd6                 CALL ESI
00401799  eb0e                 JMP 0x004017a9
0040179b  50                   PUSH EAX
0040179c  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
004017a2  50                   PUSH EAX
004017a3  ff153ce14000         CALL dword ptr [0x0040e13c]
004017a9  57                   PUSH EDI
004017aa  e8987d0000           CALL 0x00409547
004017af  59                   POP ECX
004017b0  be00400000           MOV ESI,0x4000
004017b5  56                   PUSH ESI
004017b6  a3a03b4100           MOV [0x00413ba0],EAX
004017bb  e8877d0000           CALL 0x00409547
004017c0  59                   POP ECX
004017c1  a3c8374100           MOV [0x004137c8],EAX
004017c6  56                   PUSH ESI
004017c7  53                   PUSH EBX
004017c8  50                   PUSH EAX
004017c9  e882830000           CALL 0x00409b50
004017ce  83c40c               ADD ESP,0xc
004017d1  57                   PUSH EDI
004017d2  e8707d0000           CALL 0x00409547
004017d7  59                   POP ECX
004017d8  a3803c4100           MOV [0x00413c80],EAX
004017dd  6800040000           PUSH 0x400
004017e2  e8607d0000           CALL 0x00409547
004017e7  59                   POP ECX
004017e8  a364384100           MOV [0x00413864],EAX
004017ed  57                   PUSH EDI
004017ee  e8547d0000           CALL 0x00409547
004017f3  59                   POP ECX
004017f4  a3b0384100           MOV [0x004138b0],EAX
004017f9  6804010000           PUSH 0x104
004017fe  e8447d0000           CALL 0x00409547
00401803  59                   POP ECX
00401804  be00020000           MOV ESI,0x200
00401809  56                   PUSH ESI
0040180a  a354384100           MOV [0x00413854],EAX
0040180f  e8337d0000           CALL 0x00409547
00401814  59                   POP ECX
00401815  a398384100           MOV [0x00413898],EAX
0040181a  56                   PUSH ESI
0040181b  53                   PUSH EBX
0040181c  50                   PUSH EAX
0040181d  e82e830000           CALL 0x00409b50
00401822  83c40c               ADD ESP,0xc
00401825  be00fa0000           MOV ESI,0xfa00
0040182a  56                   PUSH ESI
0040182b  e8177d0000           CALL 0x00409547
00401830  59                   POP ECX
00401831  a314384100           MOV [0x00413814],EAX
00401836  56                   PUSH ESI
00401837  e80b7d0000           CALL 0x00409547
0040183c  59                   POP ECX
0040183d  a30c3c4100           MOV [0x00413c0c],EAX
00401842  56                   PUSH ESI
00401843  e8ff7c0000           CALL 0x00409547
00401848  59                   POP ECX
00401849  a3e4374100           MOV [0x004137e4],EAX
0040184e  56                   PUSH ESI
0040184f  e8f37c0000           CALL 0x00409547
00401854  59                   POP ECX
00401855  a328384100           MOV [0x00413828],EAX
0040185a  56                   PUSH ESI
0040185b  e8e77c0000           CALL 0x00409547
00401860  59                   POP ECX
00401861  a3e8374100           MOV [0x004137e8],EAX
00401866  56                   PUSH ESI
00401867  e8db7c0000           CALL 0x00409547
0040186c  59                   POP ECX
0040186d  a3ac384100           MOV [0x004138ac],EAX
00401872  56                   PUSH ESI
00401873  e8cf7c0000           CALL 0x00409547
00401878  59                   POP ECX
00401879  a304384100           MOV [0x00413804],EAX
0040187e  56                   PUSH ESI
0040187f  e8c37c0000           CALL 0x00409547
00401884  59                   POP ECX
00401885  a3c0384100           MOV [0x004138c0],EAX
0040188a  56                   PUSH ESI
0040188b  e8b77c0000           CALL 0x00409547
00401890  59                   POP ECX
00401891  a3843b4100           MOV [0x00413b84],EAX
00401896  56                   PUSH ESI
00401897  e8ab7c0000           CALL 0x00409547
0040189c  59                   POP ECX
0040189d  a350384100           MOV [0x00413850],EAX
004018a2  56                   PUSH ESI
004018a3  e89f7c0000           CALL 0x00409547
004018a8  59                   POP ECX
004018a9  a35c384100           MOV [0x0041385c],EAX
004018ae  56                   PUSH ESI
004018af  e8937c0000           CALL 0x00409547
004018b4  389d88fcffff         CMP byte ptr [EBP + 0xfffffc88],BL
004018ba  59                   POP ECX
004018bb  a3943c4100           MOV [0x00413c94],EAX
004018c0  0f84d0010000         JZ 0x00401a96
004018c6  68027f0000           PUSH 0x7f02
004018cb  53                   PUSH EBX
004018cc  ff1544e24000         CALL dword ptr [0x0040e244]
004018d2  8b3548e24000         MOV ESI,dword ptr [0x0040e248]
004018d8  50                   PUSH EAX
004018d9  ffd6                 CALL ESI
004018db  894510               MOV dword ptr [EBP + 0x10],EAX
004018de  8d8588f8ffff         LEA EAX,[EBP + 0xfffff888]
004018e4  50                   PUSH EAX
004018e5  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
004018eb  50                   PUSH EAX
004018ec  e8bd1b0000           CALL 0x004034ae
004018f1  59                   POP ECX
004018f2  59                   POP ECX
004018f3  ff7510               PUSH dword ptr [EBP + 0x10]
004018f6  85c0                 TEST EAX,EAX
004018f8  0f8596010000         JNZ 0x00401a94
004018fe  ffd6                 CALL ESI
00401900  391d003c4100         CMP dword ptr [0x00413c00],EBX
00401906  b8e8030000           MOV EAX,0x3e8
0040190b  740c                 JZ 0x00401919
0040190d  a3fc374100           MOV [0x004137fc],EAX
00401912  c605603b41000b       MOV byte ptr [0x00413b60],0xb
00401919  391d643b4100         CMP dword ptr [0x00413b64],EBX
0040191f  740c                 JZ 0x0040192d
00401921  a3fc374100           MOV [0x004137fc],EAX
00401926  c605603b41000b       MOV byte ptr [0x00413b60],0xb
0040192d  391d34384100         CMP dword ptr [0x00413834],EBX
00401933  0f859c000000         JNZ 0x004019d5
00401939  53                   PUSH EBX
0040193a  ff35dc374100         PUSH dword ptr [0x004137dc]
00401940  ff154ce24000         CALL dword ptr [0x0040e24c]
00401946  53                   PUSH EBX
00401947  68de214000           PUSH 0x4021de
0040194c  ff35dc374100         PUSH dword ptr [0x004137dc]
00401952  ff1550e24000         CALL dword ptr [0x0040e250]
00401958  f7d8                 NEG EAX
0040195a  1bc0                 SBB EAX,EAX
0040195c  2305dc374100         AND EAX,dword ptr [0x004137dc]
00401962  50                   PUSH EAX
00401963  6a6a                 PUSH 0x6a
00401965  ff35903b4100         PUSH dword ptr [0x00413b90]
0040196b  ff1554e24000         CALL dword ptr [0x0040e254]
00401971  391d003c4100         CMP dword ptr [0x00413c00],EBX
00401977  a3d8374100           MOV [0x004137d8],EAX
0040197c  7557                 JNZ 0x004019d5
0040197e  391d44384100         CMP dword ptr [0x00413844],EBX
00401984  757e                 JNZ 0x00401a04
00401986  8b3528e24000         MOV ESI,dword ptr [0x0040e228]
0040198c  391dec374100         CMP dword ptr [0x004137ec],EBX
00401992  7541                 JNZ 0x004019d5
00401994  6a01                 PUSH 0x1
00401996  53                   PUSH EBX
00401997  53                   PUSH EBX
00401998  8d45d4               LEA EAX,[EBP + -0x2c]
0040199b  53                   PUSH EBX
0040199c  50                   PUSH EAX
0040199d  ffd6                 CALL ESI
0040199f  85c0                 TEST EAX,EAX
004019a1  742a                 JZ 0x004019cd
004019a3  8d45d4               LEA EAX,[EBP + -0x2c]
004019a6  50                   PUSH EAX
004019a7  ff35d8374100         PUSH dword ptr [0x004137d8]
004019ad  ff1558e24000         CALL dword ptr [0x0040e258]
004019b3  85c0                 TEST EAX,EAX
004019b5  75dd                 JNZ 0x00401994
004019b7  8d45d4               LEA EAX,[EBP + -0x2c]
004019ba  50                   PUSH EAX
004019bb  ff152ce24000         CALL dword ptr [0x0040e22c]
004019c1  8d45d4               LEA EAX,[EBP + -0x2c]
004019c4  50                   PUSH EAX
004019c5  ff15f8e24000         CALL dword ptr [0x0040e2f8]
004019cb  ebc7                 JMP 0x00401994
004019cd  391d44384100         CMP dword ptr [0x00413844],EBX
004019d3  74b7                 JZ 0x0040198c
004019d5  391d44384100         CMP dword ptr [0x00413844],EBX
004019db  7527                 JNZ 0x00401a04
004019dd  68cc004100           PUSH 0x4100cc
004019e2  e8c9800000           CALL 0x00409ab0
004019e7  59                   POP ECX
004019e8  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
004019ee  50                   PUSH EAX
004019ef  e8fa410000           CALL 0x00405bee
004019f4  59                   POP ECX
004019f5  53                   PUSH EBX
004019f6  53                   PUSH EBX
004019f7  6a1a                 PUSH 0x1a
004019f9  68ffff0000           PUSH 0xffff
004019fe  ff155ce24000         CALL dword ptr [0x0040e25c]
00401a04  391d20384100         CMP dword ptr [0x00413820],EBX
00401a0a  746d                 JZ 0x00401a79
00401a0c  391d34384100         CMP dword ptr [0x00413834],EBX
00401a12  7579                 JNZ 0x00401a8d
00401a14  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00401a1a  57                   PUSH EDI
00401a1b  50                   PUSH EAX
00401a1c  6a19                 PUSH 0x19
00401a1e  ff35903b4100         PUSH dword ptr [0x00413b90]
00401a24  e86b6f0000           CALL 0x00408994
00401a29  83c410               ADD ESP,0x10
00401a2c  8d8588f6ffff         LEA EAX,[EBP + 0xfffff688]
00401a32  6800020000           PUSH 0x200
00401a37  50                   PUSH EAX
00401a38  6a44                 PUSH 0x44
00401a3a  ff35903b4100         PUSH dword ptr [0x00413b90]
00401a40  e84f6f0000           CALL 0x00408994
00401a45  83c410               ADD ESP,0x10
00401a48  33c0                 XOR EAX,EAX
00401a4a  391df0374100         CMP dword ptr [0x004137f0],EBX
00401a50  0f95c0               SETNZ AL
00401a53  50                   PUSH EAX
00401a54  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00401a5a  50                   PUSH EAX
00401a5b  8d8588f6ffff         LEA EAX,[EBP + 0xfffff688]
00401a61  50                   PUSH EAX
00401a62  ff35d8374100         PUSH dword ptr [0x004137d8]
00401a68  ff1560e24000         CALL dword ptr [0x0040e260]
00401a6e  83f802               CMP EAX,0x2
00401a71  7506                 JNZ 0x00401a79
00401a73  891d20384100         MOV dword ptr [0x00413820],EBX
00401a79  391d34384100         CMP dword ptr [0x00413834],EBX
00401a7f  750c                 JNZ 0x00401a8d
00401a81  ff35d8374100         PUSH dword ptr [0x004137d8]
00401a87  ff15dce24000         CALL dword ptr [0x0040e2dc]
00401a8d  e8d9740000           CALL 0x00408f6b
00401a92  eb02                 JMP 0x00401a96
00401a94  ffd6                 CALL ESI
00401a96  ff35dc374100         PUSH dword ptr [0x004137dc]
00401a9c  ff15dce24000         CALL dword ptr [0x0040e2dc]
00401aa2  8b353ce24000         MOV ESI,dword ptr [0x0040e23c]
00401aa8  53                   PUSH EBX
00401aa9  53                   PUSH EBX
00401aaa  8d45d4               LEA EAX,[EBP + -0x2c]
00401aad  53                   PUSH EBX
00401aae  50                   PUSH EAX
00401aaf  ffd6                 CALL ESI
00401ab1  85c0                 TEST EAX,EAX
00401ab3  741d                 JZ 0x00401ad2
00401ab5  8d45d4               LEA EAX,[EBP + -0x2c]
00401ab8  50                   PUSH EAX
00401ab9  ff152ce24000         CALL dword ptr [0x0040e22c]
00401abf  8d45d4               LEA EAX,[EBP + -0x2c]
00401ac2  50                   PUSH EAX
00401ac3  ff15f8e24000         CALL dword ptr [0x0040e2f8]
00401ac9  53                   PUSH EBX
00401aca  53                   PUSH EBX
00401acb  8d45d4               LEA EAX,[EBP + -0x2c]
00401ace  53                   PUSH EBX
00401acf  50                   PUSH EAX
00401ad0  ebdd                 JMP 0x00401aaf
00401ad2  a168384100           MOV EAX,[0x00413868]
00401ad7  3bc3                 CMP EAX,EBX
00401ad9  7405                 JZ 0x00401ae0
00401adb  ff7508               PUSH dword ptr [EBP + 0x8]
00401ade  ffd0                 CALL EAX
00401ae0  395d0c               CMP dword ptr [EBP + 0xc],EBX
00401ae3  7409                 JZ 0x00401aee
00401ae5  ff750c               PUSH dword ptr [EBP + 0xc]
00401ae8  ff15ece04000         CALL dword ptr [0x0040e0ec]
00401aee  ff35b83b4100         PUSH dword ptr [0x00413bb8]
00401af4  ff1590e04000         CALL dword ptr [0x0040e090]
00401afa  ff75f4               PUSH dword ptr [EBP + -0xc]
00401afd  8b35dce04000         MOV ESI,dword ptr [0x0040e0dc]
00401b03  ffd6                 CALL ESI
00401b05  ff75f0               PUSH dword ptr [EBP + -0x10]
00401b08  ffd6                 CALL ESI
00401b0a  ff75fc               PUSH dword ptr [EBP + -0x4]
00401b0d  ffd6                 CALL ESI
00401b0f  391d20384100         CMP dword ptr [0x00413820],EBX
00401b15  0f8401010000         JZ 0x00401c1c
00401b1b  a1f0374100           MOV EAX,[0x004137f0]
00401b20  83f801               CMP EAX,0x1
00401b23  7408                 JZ 0x00401b2d
00401b25  3bc3                 CMP EAX,EBX
00401b27  0f85ef000000         JNZ 0x00401c1c
00401b2d  48                   DEC EAX
00401b2e  682c010000           PUSH 0x12c
00401b33  f7d8                 NEG EAX
00401b35  1bc0                 SBB EAX,EAX
00401b37  05fa750000           ADD EAX,0x75fa
00401b3c  0fb7c0               MOVZX EAX,AX
00401b3f  50                   PUSH EAX
00401b40  ff35903b4100         PUSH dword ptr [0x00413b90]
00401b46  ff154ce14000         CALL dword ptr [0x0040e14c]
00401b4c  3bc3                 CMP EAX,EBX
00401b4e  894510               MOV dword ptr [EBP + 0x10],EAX
00401b51  0f84c5000000         JZ 0x00401c1c
00401b57  50                   PUSH EAX
00401b58  ff35903b4100         PUSH dword ptr [0x00413b90]
00401b5e  ff15f0e04000         CALL dword ptr [0x0040e0f0]
00401b64  ff7510               PUSH dword ptr [EBP + 0x10]
00401b67  894514               MOV dword ptr [EBP + 0x14],EAX
00401b6a  ff35903b4100         PUSH dword ptr [0x00413b90]
00401b70  ff1550e14000         CALL dword ptr [0x0040e150]
00401b76  3bc3                 CMP EAX,EBX
00401b78  89450c               MOV dword ptr [EBP + 0xc],EAX
00401b7b  0f849b000000         JZ 0x00401c1c
00401b81  50                   PUSH EAX
00401b82  ff15d0e04000         CALL dword ptr [0x0040e0d0]
00401b88  3bc3                 CMP EAX,EBX
00401b8a  8945fc               MOV dword ptr [EBP + -0x4],EAX
00401b8d  0f8484000000         JZ 0x00401c17
00401b93  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401b99  57                   PUSH EDI
00401b9a  50                   PUSH EAX
00401b9b  ff15f4e04000         CALL dword ptr [0x0040e0f4]
00401ba1  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401ba7  50                   PUSH EAX
00401ba8  ff1538e14000         CALL dword ptr [0x0040e138]
00401bae  80bc0587fcffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffc87],0x5c
00401bb6  7412                 JZ 0x00401bca
00401bb8  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401bbe  68cc004100           PUSH 0x4100cc
00401bc3  50                   PUSH EAX
00401bc4  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00401bca  391df0374100         CMP dword ptr [0x004137f0],EBX
00401bd0  7507                 JNZ 0x00401bd9
00401bd2  68bc004100           PUSH 0x4100bc
00401bd7  eb05                 JMP 0x00401bde
00401bd9  68ac004100           PUSH 0x4100ac
00401bde  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401be4  50                   PUSH EAX
00401be5  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00401beb  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401bf1  53                   PUSH EBX
00401bf2  50                   PUSH EAX
00401bf3  ff15fce04000         CALL dword ptr [0x0040e0fc]
00401bf9  83f8ff               CMP EAX,-0x1
00401bfc  894510               MOV dword ptr [EBP + 0x10],EAX
00401bff  7416                 JZ 0x00401c17
00401c01  ff7514               PUSH dword ptr [EBP + 0x14]
00401c04  ff75fc               PUSH dword ptr [EBP + -0x4]
00401c07  50                   PUSH EAX
00401c08  ff1500e14000         CALL dword ptr [0x0040e100]
00401c0e  ff7510               PUSH dword ptr [EBP + 0x10]
00401c11  ff1504e14000         CALL dword ptr [0x0040e104]
00401c17  ff750c               PUSH dword ptr [EBP + 0xc]
00401c1a  ffd6                 CALL ESI
00401c1c  a1083c4100           MOV EAX,[0x00413c08]
00401c21  3bc3                 CMP EAX,EBX
00401c23  7407                 JZ 0x00401c2c
00401c25  50                   PUSH EAX
00401c26  ff1590e04000         CALL dword ptr [0x0040e090]
00401c2c  a140384100           MOV EAX,[0x00413840]
00401c31  3bc3                 CMP EAX,EBX
00401c33  7407                 JZ 0x00401c3c
00401c35  50                   PUSH EAX
00401c36  ff1590e04000         CALL dword ptr [0x0040e090]
00401c3c  395df8               CMP dword ptr [EBP + -0x8],EBX
00401c3f  7470                 JZ 0x00401cb1
00401c41  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401c47  57                   PUSH EDI
00401c48  50                   PUSH EAX
00401c49  ff7508               PUSH dword ptr [EBP + 0x8]
00401c4c  ff1534e14000         CALL dword ptr [0x0040e134]
00401c52  391df0374100         CMP dword ptr [0x004137f0],EBX
00401c58  8b3508e14000         MOV ESI,dword ptr [0x0040e108]
00401c5e  7415                 JZ 0x00401c75
00401c60  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00401c66  6800020000           PUSH 0x200
00401c6b  50                   PUSH EAX
00401c6c  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401c72  50                   PUSH EAX
00401c73  ffd6                 CALL ESI
00401c75  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401c7b  68a8014100           PUSH 0x4101a8
00401c80  50                   PUSH EAX
00401c81  ff1538e14000         CALL dword ptr [0x0040e138]
00401c87  8d8d88feffff         LEA ECX,[EBP + 0xfffffe88]
00401c8d  83e903               SUB ECX,0x3
00401c90  03c1                 ADD EAX,ECX
00401c92  50                   PUSH EAX
00401c93  ff153ce14000         CALL dword ptr [0x0040e13c]
00401c99  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00401c9f  6800020000           PUSH 0x200
00401ca4  50                   PUSH EAX
00401ca5  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401cab  50                   PUSH EAX
00401cac  ffd6                 CALL ESI
00401cae  395df8               CMP dword ptr [EBP + -0x8],EBX
00401cb1  8b3588e14000         MOV ESI,dword ptr [0x0040e188]
00401cb7  756c                 JNZ 0x00401d25
00401cb9  8d8588fbffff         LEA EAX,[EBP + 0xfffffb88]
00401cbf  57                   PUSH EDI
00401cc0  50                   PUSH EAX
00401cc1  ff7508               PUSH dword ptr [EBP + 0x8]
00401cc4  ff1534e14000         CALL dword ptr [0x0040e134]
00401cca  8d8588fbffff         LEA EAX,[EBP + 0xfffffb88]
00401cd0  53                   PUSH EBX
00401cd1  50                   PUSH EAX
00401cd2  e8c3680000           CALL 0x0040859a
00401cd7  59                   POP ECX
00401cd8  8d8588f8ffff         LEA EAX,[EBP + 0xfffff888]
00401cde  59                   POP ECX
00401cdf  50                   PUSH EAX
00401ce0  8d8588fbffff         LEA EAX,[EBP + 0xfffffb88]
00401ce6  50                   PUSH EAX
00401ce7  8d8588f9ffff         LEA EAX,[EBP + 0xfffff988]
00401ced  50                   PUSH EAX
00401cee  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401cf4  68a0004100           PUSH 0x4100a0
00401cf9  50                   PUSH EAX
00401cfa  ff1564e24000         CALL dword ptr [0x0040e264]
00401d00  83c414               ADD ESP,0x14
00401d03  391d883b4100         CMP dword ptr [0x00413b88],EBX
00401d09  740d                 JZ 0x00401d18
00401d0b  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401d11  6a05                 PUSH 0x5
00401d13  50                   PUSH EAX
00401d14  ffd6                 CALL ESI
00401d16  eb0d                 JMP 0x00401d25
00401d18  8d8588fbffff         LEA EAX,[EBP + 0xfffffb88]
00401d1e  50                   PUSH EAX
00401d1f  ff15d8e04000         CALL dword ptr [0x0040e0d8]
00401d25  e89f780000           CALL 0x004095c9
00401d2a  a170384100           MOV EAX,[0x00413870]
00401d2f  3bc3                 CMP EAX,EBX
00401d31  7407                 JZ 0x00401d3a
00401d33  50                   PUSH EAX
00401d34  ff1590e04000         CALL dword ptr [0x0040e090]
00401d3a  391d20384100         CMP dword ptr [0x00413820],EBX
00401d40  7424                 JZ 0x00401d66
00401d42  a1f0374100           MOV EAX,[0x004137f0]
00401d47  83f801               CMP EAX,0x1
00401d4a  740f                 JZ 0x00401d5b
00401d4c  3bc3                 CMP EAX,EBX
00401d4e  740b                 JZ 0x00401d5b
00401d50  6aff                 PUSH -0x1
00401d52  53                   PUSH EBX
00401d53  ff1568e24000         CALL dword ptr [0x0040e268]
00401d59  eb0b                 JMP 0x00401d66
00401d5b  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401d61  6a05                 PUSH 0x5
00401d63  50                   PUSH EAX
00401d64  ffd6                 CALL ESI
00401d66  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
00401d69  5f                   POP EDI
00401d6a  5e                   POP ESI
00401d6b  5b                   POP EBX
00401d6c  c9                   LEAVE
00401d6d  c21000               RET 0x10

; ==== FUNCTION FUN_00401d70 entry=00401d70 sig=ATOM __cdecl FUN_00401d70(HINSTANCE param_1)
00401d70  55                   PUSH EBP
00401d71  8bec                 MOV EBP,ESP
00401d73  83ec28               SUB ESP,0x28
00401d76  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00401d79  56                   PUSH ESI
00401d7a  33f6                 XOR ESI,ESI
00401d7c  6a65                 PUSH 0x65
00401d7e  50                   PUSH EAX
00401d7f  8975d8               MOV dword ptr [EBP + -0x28],ESI
00401d82  c745dc581e4000       MOV dword ptr [EBP + -0x24],0x401e58
00401d89  8975e0               MOV dword ptr [EBP + -0x20],ESI
00401d8c  8975e4               MOV dword ptr [EBP + -0x1c],ESI
00401d8f  8945e8               MOV dword ptr [EBP + -0x18],EAX
00401d92  ff151ce24000         CALL dword ptr [0x0040e21c]
00401d98  68007f0000           PUSH 0x7f00
00401d9d  56                   PUSH ESI
00401d9e  8945ec               MOV dword ptr [EBP + -0x14],EAX
00401da1  ff1544e24000         CALL dword ptr [0x0040e244]
00401da7  56                   PUSH ESI
00401da8  8945f0               MOV dword ptr [EBP + -0x10],EAX
00401dab  ff1544e04000         CALL dword ptr [0x0040e044]
00401db1  8945f4               MOV dword ptr [EBP + -0xc],EAX
00401db4  a150004100           MOV EAX,[0x00410050]
00401db9  8945fc               MOV dword ptr [EBP + -0x4],EAX
00401dbc  8d45d8               LEA EAX,[EBP + -0x28]
00401dbf  50                   PUSH EAX
00401dc0  8975f8               MOV dword ptr [EBP + -0x8],ESI
00401dc3  ff1518e24000         CALL dword ptr [0x0040e218]
00401dc9  0fb7c0               MOVZX EAX,AX
00401dcc  5e                   POP ESI
00401dcd  c9                   LEAVE
00401dce  c3                   RET

; ==== FUNCTION FUN_00401dcf entry=00401dcf sig=undefined4 __cdecl FUN_00401dcf(HINSTANCE param_1)
00401dcf  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401dd3  56                   PUSH ESI
00401dd4  33f6                 XOR ESI,ESI
00401dd6  a3903b4100           MOV [0x00413b90],EAX
00401ddb  56                   PUSH ESI
00401ddc  50                   PUSH EAX
00401ddd  56                   PUSH ESI
00401dde  56                   PUSH ESI
00401ddf  68e0010000           PUSH 0x1e0
00401de4  6880020000           PUSH 0x280
00401de9  56                   PUSH ESI
00401dea  56                   PUSH ESI
00401deb  680000cd00           PUSH 0xcd0000
00401df0  68ac014100           PUSH 0x4101ac
00401df5  ff3550004100         PUSH dword ptr [0x00410050]
00401dfb  56                   PUSH ESI
00401dfc  ff156ce24000         CALL dword ptr [0x0040e26c]
00401e02  3bc6                 CMP EAX,ESI
00401e04  a3dc374100           MOV [0x004137dc],EAX
00401e09  7504                 JNZ 0x00401e0f
00401e0b  33c0                 XOR EAX,EAX
00401e0d  5e                   POP ESI
00401e0e  c3                   RET
00401e0f  8b0dbc3b4100         MOV ECX,dword ptr [0x00413bbc]
00401e15  3bce                 CMP ECX,ESI
00401e17  740d                 JZ 0x00401e26
00401e19  51                   PUSH ECX
00401e1a  50                   PUSH EAX
00401e1b  ff1534e24000         CALL dword ptr [0x0040e234]
00401e21  a1dc374100           MOV EAX,[0x004137dc]
00401e26  393534384100         CMP dword ptr [0x00413834],ESI
00401e2c  751e                 JNZ 0x00401e4c
00401e2e  393560384100         CMP dword ptr [0x00413860],ESI
00401e34  7516                 JNZ 0x00401e4c
00401e36  3935f4374100         CMP dword ptr [0x004137f4],ESI
00401e3c  750e                 JNZ 0x00401e4c
00401e3e  6a03                 PUSH 0x3
00401e40  50                   PUSH EAX
00401e41  ff1538e24000         CALL dword ptr [0x0040e238]
00401e47  a1dc374100           MOV EAX,[0x004137dc]
00401e4c  50                   PUSH EAX
00401e4d  ff1520e24000         CALL dword ptr [0x0040e220]
00401e53  6a01                 PUSH 0x1
00401e55  58                   POP EAX
00401e56  5e                   POP ESI
00401e57  c3                   RET

; ==== FUNCTION _MainWndProc@16 entry=00401e58 sig=UINT __stdcall _MainWndProc@16(HWND param_1, UINT param_2, HWND param_3, int param_4)
00401e58  55                   PUSH EBP
00401e59  8bec                 MOV EBP,ESP
00401e5b  83ec70               SUB ESP,0x70
00401e5e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401e61  53                   PUSH EBX
00401e62  48                   DEC EAX
00401e63  56                   PUSH ESI
00401e64  48                   DEC EAX
00401e65  57                   PUSH EDI
00401e66  0f8408020000         JZ 0x00402074
00401e6c  83e80d               SUB EAX,0xd
00401e6f  0f84d3000000         JZ 0x00401f48
00401e75  83e805               SUB EAX,0x5
00401e78  0f84c2000000         JZ 0x00401f40
00401e7e  2dfe000000           SUB EAX,0xfe
00401e83  0f849e000000         JZ 0x00401f27
00401e89  48                   DEC EAX
00401e8a  0f848b000000         JZ 0x00401f1b
00401e90  2dfc010000           SUB EAX,0x1fc
00401e95  741e                 JZ 0x00401eb5
00401e97  48                   DEC EAX
00401e98  48                   DEC EAX
00401e99  740e                 JZ 0x00401ea9
00401e9b  ff7514               PUSH dword ptr [EBP + 0x14]
00401e9e  ff7510               PUSH dword ptr [EBP + 0x10]
00401ea1  ff750c               PUSH dword ptr [EBP + 0xc]
00401ea4  e989000000           JMP 0x00401f32
00401ea9  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00401eac  3b4508               CMP EAX,dword ptr [EBP + 0x8]
00401eaf  0f84c7010000         JZ 0x0040207c
00401eb5  833d7038410000       CMP dword ptr [0x00413870],0x0
00401ebc  0f84ba010000         JZ 0x0040207c
00401ec2  ff7508               PUSH dword ptr [EBP + 0x8]
00401ec5  ff158ce24000         CALL dword ptr [0x0040e28c]
00401ecb  8b3554e04000         MOV ESI,dword ptr [0x0040e054]
00401ed1  6a00                 PUSH 0x0
00401ed3  ff3570384100         PUSH dword ptr [0x00413870]
00401ed9  8bd8                 MOV EBX,EAX
00401edb  53                   PUSH EBX
00401edc  ffd6                 CALL ESI
00401ede  8b3d50e04000         MOV EDI,dword ptr [0x0040e050]
00401ee4  53                   PUSH EBX
00401ee5  894510               MOV dword ptr [EBP + 0x10],EAX
00401ee8  ffd7                 CALL EDI
00401eea  85c0                 TEST EAX,EAX
00401eec  89450c               MOV dword ptr [EBP + 0xc],EAX
00401eef  740d                 JZ 0x00401efe
00401ef1  6a01                 PUSH 0x1
00401ef3  6a00                 PUSH 0x0
00401ef5  ff7508               PUSH dword ptr [EBP + 0x8]
00401ef8  ff1588e24000         CALL dword ptr [0x0040e288]
00401efe  6a01                 PUSH 0x1
00401f00  ff7510               PUSH dword ptr [EBP + 0x10]
00401f03  53                   PUSH EBX
00401f04  ffd6                 CALL ESI
00401f06  53                   PUSH EBX
00401f07  ffd7                 CALL EDI
00401f09  53                   PUSH EBX
00401f0a  ff7508               PUSH dword ptr [EBP + 0x8]
00401f0d  ff1584e24000         CALL dword ptr [0x0040e284]
00401f13  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401f16  e963010000           JMP 0x0040207e
00401f1b  8325a43b410000       AND dword ptr [0x00413ba4],0x0
00401f22  e955010000           JMP 0x0040207c
00401f27  ff7514               PUSH dword ptr [EBP + 0x14]
00401f2a  ff7510               PUSH dword ptr [EBP + 0x10]
00401f2d  6812010000           PUSH 0x112
00401f32  ff7508               PUSH dword ptr [EBP + 0x8]
00401f35  ff1580e24000         CALL dword ptr [0x0040e280]
00401f3b  e93e010000           JMP 0x0040207e
00401f40  6a01                 PUSH 0x1
00401f42  58                   POP EAX
00401f43  e936010000           JMP 0x0040207e
00401f48  8d4590               LEA EAX,[EBP + -0x70]
00401f4b  50                   PUSH EAX
00401f4c  ff7508               PUSH dword ptr [EBP + 0x8]
00401f4f  ff157ce24000         CALL dword ptr [0x0040e27c]
00401f55  894510               MOV dword ptr [EBP + 0x10],EAX
00401f58  8d45d0               LEA EAX,[EBP + -0x30]
00401f5b  50                   PUSH EAX
00401f5c  ff7508               PUSH dword ptr [EBP + 0x8]
00401f5f  ff1578e24000         CALL dword ptr [0x0040e278]
00401f65  a170384100           MOV EAX,[0x00413870]
00401f6a  33ff                 XOR EDI,EDI
00401f6c  3bc7                 CMP EAX,EDI
00401f6e  7414                 JZ 0x00401f84
00401f70  57                   PUSH EDI
00401f71  50                   PUSH EAX
00401f72  ff7510               PUSH dword ptr [EBP + 0x10]
00401f75  ff1554e04000         CALL dword ptr [0x0040e054]
00401f7b  ff7510               PUSH dword ptr [EBP + 0x10]
00401f7e  ff1550e04000         CALL dword ptr [0x0040e050]
00401f84  8b354ce04000         MOV ESI,dword ptr [0x0040e04c]
00401f8a  83cbff               OR EBX,0xffffffff
00401f8d  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
00401f90  8d4f01               LEA ECX,[EDI + 0x1]
00401f93  0fafc1               IMUL EAX,ECX
00401f96  6a60                 PUSH 0x60
00401f98  894dfc               MOV dword ptr [EBP + -0x4],ECX
00401f9b  99                   CDQ
00401f9c  59                   POP ECX
00401f9d  895de4               MOV dword ptr [EBP + -0x1c],EBX
00401fa0  f7f9                 IDIV ECX
00401fa2  83650c00             AND dword ptr [EBP + 0xc],0x0
00401fa6  c7451403000000       MOV dword ptr [EBP + 0x14],0x3
00401fad  8945ec               MOV dword ptr [EBP + -0x14],EAX
00401fb0  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401fb3  6a5f                 PUSH 0x5f
00401fb5  5b                   POP EBX
00401fb6  8d88e03b4100         LEA ECX,[EAX + 0x413be0]
00401fbc  8b80ec3b4100         MOV EAX,dword ptr [EAX + 0x413bec]
00401fc2  8b09                 MOV ECX,dword ptr [ECX]
00401fc4  0fafc7               IMUL EAX,EDI
00401fc7  99                   CDQ
00401fc8  f7fb                 IDIV EBX
00401fca  03c8                 ADD ECX,EAX
00401fcc  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401fcf  85c9                 TEST ECX,ECX
00401fd1  8d4405f0             LEA EAX,[EBP + EAX*0x1 + -0x10]
00401fd5  8908                 MOV dword ptr [EAX],ECX
00401fd7  7d03                 JGE 0x00401fdc
00401fd9  832000               AND dword ptr [EAX],0x0
00401fdc  b9ff000000           MOV ECX,0xff
00401fe1  3908                 CMP dword ptr [EAX],ECX
00401fe3  7e02                 JLE 0x00401fe7
00401fe5  8908                 MOV dword ptr [EAX],ECX
00401fe7  83450c04             ADD dword ptr [EBP + 0xc],0x4
00401feb  ff4d14               DEC dword ptr [EBP + 0x14]
00401fee  75c0                 JNZ 0x00401fb0
00401ff0  833d7038410000       CMP dword ptr [0x00413870],0x0
00401ff7  740a                 JZ 0x00402003
00401ff9  0fb7c7               MOVZX EAX,DI
00401ffc  0d00000001           OR EAX,0x1000000
00402001  eb16                 JMP 0x00402019
00402003  0fb645f8             MOVZX EAX,byte ptr [EBP + -0x8]
00402007  0fb64df4             MOVZX ECX,byte ptr [EBP + -0xc]
0040200b  c1e008               SHL EAX,0x8
0040200e  0bc1                 OR EAX,ECX
00402010  0fb64df0             MOVZX ECX,byte ptr [EBP + -0x10]
00402014  c1e008               SHL EAX,0x8
00402017  0bc1                 OR EAX,ECX
00402019  50                   PUSH EAX
0040201a  ff1548e04000         CALL dword ptr [0x0040e048]
00402020  8bf8                 MOV EDI,EAX
00402022  57                   PUSH EDI
00402023  ff7510               PUSH dword ptr [EBP + 0x10]
00402026  ffd6                 CALL ESI
00402028  8b5dec               MOV EBX,dword ptr [EBP + -0x14]
0040202b  89450c               MOV dword ptr [EBP + 0xc],EAX
0040202e  8bc3                 MOV EAX,EBX
00402030  682100f000           PUSH 0xf00021
00402035  2b45e4               SUB EAX,dword ptr [EBP + -0x1c]
00402038  50                   PUSH EAX
00402039  ff75d8               PUSH dword ptr [EBP + -0x28]
0040203c  ff75e4               PUSH dword ptr [EBP + -0x1c]
0040203f  6a00                 PUSH 0x0
00402041  ff7510               PUSH dword ptr [EBP + 0x10]
00402044  ff158ce04000         CALL dword ptr [0x0040e08c]
0040204a  ff750c               PUSH dword ptr [EBP + 0xc]
0040204d  ff7510               PUSH dword ptr [EBP + 0x10]
00402050  ffd6                 CALL ESI
00402052  57                   PUSH EDI
00402053  ff1590e04000         CALL dword ptr [0x0040e090]
00402059  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
0040205c  83ff60               CMP EDI,0x60
0040205f  0f8c28ffffff         JL 0x00401f8d
00402065  8d4590               LEA EAX,[EBP + -0x70]
00402068  50                   PUSH EAX
00402069  ff7508               PUSH dword ptr [EBP + 0x8]
0040206c  ff1574e24000         CALL dword ptr [0x0040e274]
00402072  eb08                 JMP 0x0040207c
00402074  6a00                 PUSH 0x0
00402076  ff1570e24000         CALL dword ptr [0x0040e270]
0040207c  33c0                 XOR EAX,EAX
0040207e  5f                   POP EDI
0040207f  5e                   POP ESI
00402080  5b                   POP EBX
00402081  c9                   LEAVE
00402082  c21000               RET 0x10

; ==== FUNCTION _SharedDlg@16 entry=00402085 sig=undefined4 __stdcall _SharedDlg@16(HWND param_1, int param_2, INT_PTR param_3)
00402085  55                   PUSH EBP
00402086  8bec                 MOV EBP,ESP
00402088  81ec10010000         SUB ESP,0x110
0040208e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00402091  53                   PUSH EBX
00402092  56                   PUSH ESI
00402093  2d10010000           SUB EAX,0x110
00402098  57                   PUSH EDI
00402099  741b                 JZ 0x004020b6
0040209b  48                   DEC EAX
0040209c  7407                 JZ 0x004020a5
0040209e  33c0                 XOR EAX,EAX
004020a0  e932010000           JMP 0x004021d7
004020a5  ff7510               PUSH dword ptr [EBP + 0x10]
004020a8  ff7508               PUSH dword ptr [EBP + 0x8]
004020ab  ff159ce24000         CALL dword ptr [0x0040e29c]
004020b1  e91e010000           JMP 0x004021d4
004020b6  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
004020b9  53                   PUSH EBX
004020ba  e828670000           CALL 0x004087e7
004020bf  8b3598e24000         MOV ESI,dword ptr [0x0040e298]
004020c5  59                   POP ECX
004020c6  ff3564384100         PUSH dword ptr [0x00413864]
004020cc  68ea030000           PUSH 0x3ea
004020d1  53                   PUSH EBX
004020d2  ffd6                 CALL ESI
004020d4  bf00010000           MOV EDI,0x100
004020d9  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004020df  57                   PUSH EDI
004020e0  50                   PUSH EAX
004020e1  6a3e                 PUSH 0x3e
004020e3  ff35903b4100         PUSH dword ptr [0x00413b90]
004020e9  e8a6680000           CALL 0x00408994
004020ee  83c410               ADD ESP,0x10
004020f1  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004020f7  50                   PUSH EAX
004020f8  53                   PUSH EBX
004020f9  ff1534e24000         CALL dword ptr [0x0040e234]
004020ff  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402105  57                   PUSH EDI
00402106  50                   PUSH EAX
00402107  6a33                 PUSH 0x33
00402109  ff35903b4100         PUSH dword ptr [0x00413b90]
0040210f  e880680000           CALL 0x00408994
00402114  83c410               ADD ESP,0x10
00402117  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040211d  50                   PUSH EAX
0040211e  68ed030000           PUSH 0x3ed
00402123  53                   PUSH EBX
00402124  ffd6                 CALL ESI
00402126  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040212c  57                   PUSH EDI
0040212d  50                   PUSH EAX
0040212e  6a34                 PUSH 0x34
00402130  ff35903b4100         PUSH dword ptr [0x00413b90]
00402136  e859680000           CALL 0x00408994
0040213b  83c410               ADD ESP,0x10
0040213e  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402144  50                   PUSH EAX
00402145  68ee030000           PUSH 0x3ee
0040214a  53                   PUSH EBX
0040214b  ffd6                 CALL ESI
0040214d  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402153  57                   PUSH EDI
00402154  50                   PUSH EAX
00402155  6a45                 PUSH 0x45
00402157  ff35903b4100         PUSH dword ptr [0x00413b90]
0040215d  e832680000           CALL 0x00408994
00402162  83c410               ADD ESP,0x10
00402165  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040216b  50                   PUSH EAX
0040216c  68ef030000           PUSH 0x3ef
00402171  53                   PUSH EBX
00402172  ffd6                 CALL ESI
00402174  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040217a  57                   PUSH EDI
0040217b  50                   PUSH EAX
0040217c  6a35                 PUSH 0x35
0040217e  ff35903b4100         PUSH dword ptr [0x00413b90]
00402184  e80b680000           CALL 0x00408994
00402189  83c410               ADD ESP,0x10
0040218c  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402192  50                   PUSH EAX
00402193  6a01                 PUSH 0x1
00402195  53                   PUSH EBX
00402196  ffd6                 CALL ESI
00402198  8d45f0               LEA EAX,[EBP + -0x10]
0040219b  50                   PUSH EAX
0040219c  53                   PUSH EBX
0040219d  ff1594e24000         CALL dword ptr [0x0040e294]
004021a3  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
004021a6  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
004021a9  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
004021ac  2b55f4               SUB EDX,dword ptr [EBP + -0xc]
004021af  a1a8384100           MOV EAX,[0x004138a8]
004021b4  6a00                 PUSH 0x0
004021b6  52                   PUSH EDX
004021b7  51                   PUSH ECX
004021b8  2bc2                 SUB EAX,EDX
004021ba  99                   CDQ
004021bb  2bc2                 SUB EAX,EDX
004021bd  d1f8                 SAR EAX,0x1
004021bf  50                   PUSH EAX
004021c0  a1a4384100           MOV EAX,[0x004138a4]
004021c5  2bc1                 SUB EAX,ECX
004021c7  99                   CDQ
004021c8  2bc2                 SUB EAX,EDX
004021ca  d1f8                 SAR EAX,0x1
004021cc  50                   PUSH EAX
004021cd  53                   PUSH EBX
004021ce  ff1590e24000         CALL dword ptr [0x0040e290]
004021d4  6a01                 PUSH 0x1
004021d6  58                   POP EAX
004021d7  5f                   POP EDI
004021d8  5e                   POP ESI
004021d9  5b                   POP EBX
004021da  c9                   LEAVE
004021db  c21000               RET 0x10

; ==== FUNCTION _ItemDlg@16 entry=004021de sig=undefined4 __stdcall _ItemDlg@16(HWND param_1, int param_2, int param_3)
004021de  55                   PUSH EBP
004021df  8bec                 MOV EBP,ESP
004021e1  81ec50020000         SUB ESP,0x250
004021e7  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004021ea  53                   PUSH EBX
004021eb  56                   PUSH ESI
004021ec  83e80f               SUB EAX,0xf
004021ef  57                   PUSH EDI
004021f0  0f843b030000         JZ 0x00402531
004021f6  2d01010000           SUB EAX,0x101
004021fb  0f8468010000         JZ 0x00402369
00402201  48                   DEC EAX
00402202  7449                 JZ 0x0040224d
00402204  48                   DEC EAX
00402205  48                   DEC EAX
00402206  0f85a6040000         JNZ 0x004026b2
0040220c  837d1019             CMP dword ptr [EBP + 0x10],0x19
00402210  0f859c040000         JNZ 0x004026b2
00402216  ff0554004100         INC dword ptr [0x00410054]
0040221c  833d5400410019       CMP dword ptr [0x00410054],0x19
00402223  7e0a                 JLE 0x0040222f
00402225  c7055400410001000000 MOV dword ptr [0x00410054],0x1
0040222f  6a00                 PUSH 0x0
00402231  68703b4100           PUSH 0x413b70
00402236  ff7508               PUSH dword ptr [EBP + 0x8]
00402239  ff1588e24000         CALL dword ptr [0x0040e288]
0040223f  ff7508               PUSH dword ptr [EBP + 0x8]
00402242  ff1520e24000         CALL dword ptr [0x0040e220]
00402248  e965040000           JMP 0x004026b2
0040224d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402250  83f802               CMP EAX,0x2
00402253  0f859a000000         JNZ 0x004022f3
00402259  be00010000           MOV ESI,0x100
0040225e  8d85b0fdffff         LEA EAX,[EBP + 0xfffffdb0]
00402264  56                   PUSH ESI
00402265  50                   PUSH EAX
00402266  6a19                 PUSH 0x19
00402268  ff35903b4100         PUSH dword ptr [0x00413b90]
0040226e  e821670000           CALL 0x00408994
00402273  83c410               ADD ESP,0x10
00402276  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040227c  56                   PUSH ESI
0040227d  50                   PUSH EAX
0040227e  6a3b                 PUSH 0x3b
00402280  ff35903b4100         PUSH dword ptr [0x00413b90]
00402286  e809670000           CALL 0x00408994
0040228b  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040228e  33ff                 XOR EDI,EDI
00402290  83c410               ADD ESP,0x10
00402293  393d8c3b4100         CMP dword ptr [0x00413b8c],EDI
00402299  7409                 JZ 0x004022a4
0040229b  6a19                 PUSH 0x19
0040229d  56                   PUSH ESI
0040229e  ff1500e34000         CALL dword ptr [0x0040e300]
004022a4  8d85b0fdffff         LEA EAX,[EBP + 0xfffffdb0]
004022aa  6a04                 PUSH 0x4
004022ac  50                   PUSH EAX
004022ad  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004022b3  50                   PUSH EAX
004022b4  56                   PUSH ESI
004022b5  ff1560e24000         CALL dword ptr [0x0040e260]
004022bb  83f806               CMP EAX,0x6
004022be  7513                 JNZ 0x004022d3
004022c0  6a02                 PUSH 0x2
004022c2  56                   PUSH ESI
004022c3  c7054438410001000000 MOV dword ptr [0x00413844],0x1
004022cd  ff159ce24000         CALL dword ptr [0x0040e29c]
004022d3  393d8c3b4100         CMP dword ptr [0x00413b8c],EDI
004022d9  0f844a020000         JZ 0x00402529
004022df  57                   PUSH EDI
004022e0  6896000000           PUSH 0x96
004022e5  6a19                 PUSH 0x19
004022e7  56                   PUSH ESI
004022e8  ff1524e24000         CALL dword ptr [0x0040e224]
004022ee  e936020000           JMP 0x00402529
004022f3  6a01                 PUSH 0x1
004022f5  5e                   POP ESI
004022f6  3bc6                 CMP EAX,ESI
004022f8  7520                 JNZ 0x0040231a
004022fa  803d603b41000b       CMP byte ptr [0x00413b60],0xb
00402301  750b                 JNZ 0x0040230e
00402303  8935ec374100         MOV dword ptr [0x004137ec],ESI
00402309  e9a4030000           JMP 0x004026b2
0040230e  ff7508               PUSH dword ptr [EBP + 0x8]
00402311  e8c4040000           CALL 0x004027da
00402316  59                   POP ECX
00402317  56                   PUSH ESI
00402318  eb10                 JMP 0x0040232a
0040231a  83f805               CMP EAX,0x5
0040231d  751b                 JNZ 0x0040233a
0040231f  ff7508               PUSH dword ptr [EBP + 0x8]
00402322  e8b3040000           CALL 0x004027da
00402327  59                   POP ECX
00402328  6a00                 PUSH 0x0
0040232a  e88c030000           CALL 0x004026bb
0040232f  59                   POP ECX
00402330  e88a060000           CALL 0x004029bf
00402335  e978030000           JMP 0x004026b2
0040233a  83f803               CMP EAX,0x3
0040233d  7505                 JNZ 0x00402344
0040233f  6aff                 PUSH -0x1
00402341  56                   PUSH ESI
00402342  eb0d                 JMP 0x00402351
00402344  83f804               CMP EAX,0x4
00402347  0f8565030000         JNZ 0x004026b2
0040234d  6aff                 PUSH -0x1
0040234f  6a00                 PUSH 0x0
00402351  6885010000           PUSH 0x185
00402356  68eb030000           PUSH 0x3eb
0040235b  ff7508               PUSH dword ptr [EBP + 0x8]
0040235e  ff15f0e24000         CALL dword ptr [0x0040e2f0]
00402364  e949030000           JMP 0x004026b2
00402369  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040236c  53                   PUSH EBX
0040236d  e875640000           CALL 0x004087e7
00402372  59                   POP ECX
00402373  be00010000           MOV ESI,0x100
00402378  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040237e  56                   PUSH ESI
0040237f  50                   PUSH EAX
00402380  6a2f                 PUSH 0x2f
00402382  ff35903b4100         PUSH dword ptr [0x00413b90]
00402388  e807660000           CALL 0x00408994
0040238d  8b3d98e24000         MOV EDI,dword ptr [0x0040e298]
00402393  83c410               ADD ESP,0x10
00402396  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040239c  50                   PUSH EAX
0040239d  6a05                 PUSH 0x5
0040239f  53                   PUSH EBX
004023a0  ffd7                 CALL EDI
004023a2  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004023a8  56                   PUSH ESI
004023a9  50                   PUSH EAX
004023aa  6a30                 PUSH 0x30
004023ac  ff35903b4100         PUSH dword ptr [0x00413b90]
004023b2  e8dd650000           CALL 0x00408994
004023b7  83c410               ADD ESP,0x10
004023ba  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004023c0  50                   PUSH EAX
004023c1  6a02                 PUSH 0x2
004023c3  53                   PUSH EBX
004023c4  ffd7                 CALL EDI
004023c6  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004023cc  56                   PUSH ESI
004023cd  50                   PUSH EAX
004023ce  6a31                 PUSH 0x31
004023d0  ff35903b4100         PUSH dword ptr [0x00413b90]
004023d6  e8b9650000           CALL 0x00408994
004023db  83c410               ADD ESP,0x10
004023de  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004023e4  50                   PUSH EAX
004023e5  6a03                 PUSH 0x3
004023e7  53                   PUSH EBX
004023e8  ffd7                 CALL EDI
004023ea  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
004023f0  56                   PUSH ESI
004023f1  50                   PUSH EAX
004023f2  6a32                 PUSH 0x32
004023f4  ff35903b4100         PUSH dword ptr [0x00413b90]
004023fa  e895650000           CALL 0x00408994
004023ff  83c410               ADD ESP,0x10
00402402  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402408  50                   PUSH EAX
00402409  6a04                 PUSH 0x4
0040240b  53                   PUSH EBX
0040240c  ffd7                 CALL EDI
0040240e  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402414  56                   PUSH ESI
00402415  50                   PUSH EAX
00402416  ff35dc374100         PUSH dword ptr [0x004137dc]
0040241c  ff15f4e24000         CALL dword ptr [0x0040e2f4]
00402422  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00402428  50                   PUSH EAX
00402429  53                   PUSH EBX
0040242a  ff1534e24000         CALL dword ptr [0x0040e234]
00402430  8d45f0               LEA EAX,[EBP + -0x10]
00402433  50                   PUSH EAX
00402434  53                   PUSH EBX
00402435  ff1594e24000         CALL dword ptr [0x0040e294]
0040243b  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040243e  a1a8384100           MOV EAX,[0x004138a8]
00402443  2b55f4               SUB EDX,dword ptr [EBP + -0xc]
00402446  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402449  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
0040244c  6a00                 PUSH 0x0
0040244e  2bc2                 SUB EAX,EDX
00402450  52                   PUSH EDX
00402451  99                   CDQ
00402452  2bc2                 SUB EAX,EDX
00402454  51                   PUSH ECX
00402455  d1f8                 SAR EAX,0x1
00402457  50                   PUSH EAX
00402458  a1a4384100           MOV EAX,[0x004138a4]
0040245d  2bc1                 SUB EAX,ECX
0040245f  99                   CDQ
00402460  2bc2                 SUB EAX,EDX
00402462  d1f8                 SAR EAX,0x1
00402464  50                   PUSH EAX
00402465  53                   PUSH EBX
00402466  ff1590e24000         CALL dword ptr [0x0040e290]
0040246c  803d603b41000b       CMP byte ptr [0x00413b60],0xb
00402473  8b3d38e24000         MOV EDI,dword ptr [0x0040e238]
00402479  8b35ece24000         MOV ESI,dword ptr [0x0040e2ec]
0040247f  891dd8374100         MOV dword ptr [0x004137d8],EBX
00402485  7522                 JNZ 0x004024a9
00402487  833d003c410000       CMP dword ptr [0x00413c00],0x0
0040248e  7419                 JZ 0x004024a9
00402490  6a00                 PUSH 0x0
00402492  6a01                 PUSH 0x1
00402494  53                   PUSH EBX
00402495  ffd6                 CALL ESI
00402497  50                   PUSH EAX
00402498  ffd7                 CALL EDI
0040249a  6a00                 PUSH 0x0
0040249c  6a05                 PUSH 0x5
0040249e  ff35d8374100         PUSH dword ptr [0x004137d8]
004024a4  ffd6                 CALL ESI
004024a6  50                   PUSH EAX
004024a7  ffd7                 CALL EDI
004024a9  e811050000           CALL 0x004029bf
004024ae  6a00                 PUSH 0x0
004024b0  68f60e0000           PUSH 0xef6
004024b5  ff35d8374100         PUSH dword ptr [0x004137d8]
004024bb  ffd6                 CALL ESI
004024bd  50                   PUSH EAX
004024be  ffd7                 CALL EDI
004024c0  68f60e0000           PUSH 0xef6
004024c5  53                   PUSH EBX
004024c6  ffd6                 CALL ESI
004024c8  85c0                 TEST EAX,EAX
004024ca  894508               MOV dword ptr [EBP + 0x8],EAX
004024cd  7445                 JZ 0x00402514
004024cf  8d4df0               LEA ECX,[EBP + -0x10]
004024d2  51                   PUSH ECX
004024d3  50                   PUSH EAX
004024d4  ff1594e24000         CALL dword ptr [0x0040e294]
004024da  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004024dd  8b35fce24000         MOV ESI,dword ptr [0x0040e2fc]
004024e3  40                   INC EAX
004024e4  68b8384100           PUSH 0x4138b8
004024e9  a3b8384100           MOV [0x004138b8],EAX
004024ee  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004024f1  40                   INC EAX
004024f2  53                   PUSH EBX
004024f3  a3bc384100           MOV [0x004138bc],EAX
004024f8  ffd6                 CALL ESI
004024fa  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004024fd  68d0374100           PUSH 0x4137d0
00402502  48                   DEC EAX
00402503  53                   PUSH EBX
00402504  a3d0374100           MOV [0x004137d0],EAX
00402509  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040250c  48                   DEC EAX
0040250d  a3d4374100           MOV [0x004137d4],EAX
00402512  ffd6                 CALL ESI
00402514  33c0                 XOR EAX,EAX
00402516  390588384100         CMP dword ptr [0x00413888],EAX
0040251c  750b                 JNZ 0x00402529
0040251e  394508               CMP dword ptr [EBP + 0x8],EAX
00402521  7406                 JZ 0x00402529
00402523  50                   PUSH EAX
00402524  ff7508               PUSH dword ptr [EBP + 0x8]
00402527  ffd7                 CALL EDI
00402529  6a01                 PUSH 0x1
0040252b  58                   POP EAX
0040252c  e983010000           JMP 0x004026b4
00402531  833de433410000       CMP dword ptr [0x004133e4],0x0
00402538  751c                 JNZ 0x00402556
0040253a  6a00                 PUSH 0x0
0040253c  6896000000           PUSH 0x96
00402541  6a19                 PUSH 0x19
00402543  ff7508               PUSH dword ptr [EBP + 0x8]
00402546  ff1524e24000         CALL dword ptr [0x0040e224]
0040254c  c705e433410001000000 MOV dword ptr [0x004133e4],0x1
00402556  8d85b0feffff         LEA EAX,[EBP + 0xfffffeb0]
0040255c  50                   PUSH EAX
0040255d  ff7508               PUSH dword ptr [EBP + 0x8]
00402560  ff157ce24000         CALL dword ptr [0x0040e27c]
00402566  8bf8                 MOV EDI,EAX
00402568  57                   PUSH EDI
00402569  ff1568e04000         CALL dword ptr [0x0040e068]
0040256f  ff35b83b4100         PUSH dword ptr [0x00413bb8]
00402575  8b354ce04000         MOV ESI,dword ptr [0x0040e04c]
0040257b  8bd8                 MOV EBX,EAX
0040257d  53                   PUSH EBX
0040257e  ffd6                 CALL ESI
00402580  682000cc00           PUSH 0xcc0020
00402585  6a00                 PUSH 0x0
00402587  6a00                 PUSH 0x0
00402589  53                   PUSH EBX
0040258a  6806010000           PUSH 0x106
0040258f  6a7a                 PUSH 0x7a
00402591  6a0c                 PUSH 0xc
00402593  6a0c                 PUSH 0xc
00402595  57                   PUSH EDI
00402596  894510               MOV dword ptr [EBP + 0x10],EAX
00402599  ff1564e04000         CALL dword ptr [0x0040e064]
0040259f  ff7510               PUSH dword ptr [EBP + 0x10]
004025a2  53                   PUSH EBX
004025a3  ffd6                 CALL ESI
004025a5  53                   PUSH EBX
004025a6  ff1560e04000         CALL dword ptr [0x0040e060]
004025ac  833d8c3b410000       CMP dword ptr [0x00413b8c],0x0
004025b3  0f84e9000000         JZ 0x004026a2
004025b9  ff7508               PUSH dword ptr [EBP + 0x8]
004025bc  57                   PUSH EDI
004025bd  e85d710000           CALL 0x0040971f
004025c2  a1d4374100           MOV EAX,[0x004137d4]
004025c7  59                   POP ECX
004025c8  2b05bc384100         SUB EAX,dword ptr [0x004138bc]
004025ce  59                   POP ECX
004025cf  6a03                 PUSH 0x3
004025d1  0fb7c0               MOVZX EAX,AX
004025d4  d1e0                 SHL EAX,0x1
004025d6  99                   CDQ
004025d7  59                   POP ECX
004025d8  f7f9                 IDIV ECX
004025da  6800007f00           PUSH 0x7f0000
004025df  57                   PUSH EDI
004025e0  8bf0                 MOV ESI,EAX
004025e2  a1d0374100           MOV EAX,[0x004137d0]
004025e7  2b05b8384100         SUB EAX,dword ptr [0x004138b8]
004025ed  0fb7c0               MOVZX EAX,AX
004025f0  0faf0524384100       IMUL EAX,dword ptr [0x00413824]
004025f7  99                   CDQ
004025f8  f73df83b4100         IDIV dword ptr [0x00413bf8]
004025fe  0fb7d8               MOVZX EBX,AX
00402601  ff155ce04000         CALL dword ptr [0x0040e05c]
00402607  a1bc384100           MOV EAX,[0x004138bc]
0040260c  83651000             AND dword ptr [EBP + 0x10],0x0
00402610  40                   INC EAX
00402611  8945f4               MOV dword ptr [EBP + -0xc],EAX
00402614  a1d4374100           MOV EAX,[0x004137d4]
00402619  48                   DEC EAX
0040261a  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040261d  a1b8384100           MOV EAX,[0x004138b8]
00402622  85db                 TEST EBX,EBX
00402624  8945f0               MOV dword ptr [EBP + -0x10],EAX
00402627  7e2f                 JLE 0x00402658
00402629  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040262c  6a00                 PUSH 0x0
0040262e  6a00                 PUSH 0x0
00402630  68e0334100           PUSH 0x4133e0
00402635  8d4c06fd             LEA ECX,[ESI + EAX*0x1 + -0x3]
00402639  894df8               MOV dword ptr [EBP + -0x8],ECX
0040263c  8d4df0               LEA ECX,[EBP + -0x10]
0040263f  51                   PUSH ECX
00402640  6a06                 PUSH 0x6
00402642  ff75f4               PUSH dword ptr [EBP + -0xc]
00402645  50                   PUSH EAX
00402646  57                   PUSH EDI
00402647  ff1558e04000         CALL dword ptr [0x0040e058]
0040264d  017510               ADD dword ptr [EBP + 0x10],ESI
00402650  0175f0               ADD dword ptr [EBP + -0x10],ESI
00402653  395d10               CMP dword ptr [EBP + 0x10],EBX
00402656  7cd1                 JL 0x00402629
00402658  833d8838410000       CMP dword ptr [0x00413888],0x0
0040265f  7541                 JNZ 0x004026a2
00402661  a1bc384100           MOV EAX,[0x004138bc]
00402666  6a00                 PUSH 0x0
00402668  48                   DEC EAX
00402669  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040266c  a1b8384100           MOV EAX,[0x004138b8]
00402671  48                   DEC EAX
00402672  8945f0               MOV dword ptr [EBP + -0x10],EAX
00402675  a1d4374100           MOV EAX,[0x004137d4]
0040267a  40                   INC EAX
0040267b  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040267e  a1d0374100           MOV EAX,[0x004137d0]
00402683  40                   INC EAX
00402684  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402687  ff1548e04000         CALL dword ptr [0x0040e048]
0040268d  8bf0                 MOV ESI,EAX
0040268f  8d45f0               LEA EAX,[EBP + -0x10]
00402692  56                   PUSH ESI
00402693  50                   PUSH EAX
00402694  57                   PUSH EDI
00402695  ff15a0e24000         CALL dword ptr [0x0040e2a0]
0040269b  56                   PUSH ESI
0040269c  ff1590e04000         CALL dword ptr [0x0040e090]
004026a2  8d85b0feffff         LEA EAX,[EBP + 0xfffffeb0]
004026a8  50                   PUSH EAX
004026a9  ff7508               PUSH dword ptr [EBP + 0x8]
004026ac  ff1574e24000         CALL dword ptr [0x0040e274]
004026b2  33c0                 XOR EAX,EAX
004026b4  5f                   POP EDI
004026b5  5e                   POP ESI
004026b6  5b                   POP EBX
004026b7  c9                   LEAVE
004026b8  c21000               RET 0x10

; ==== FUNCTION FUN_004026bb entry=004026bb sig=undefined __cdecl FUN_004026bb(int param_1)
004026bb  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
004026c5  7551                 JNZ 0x00402718
004026c7  a0603b4100           MOV AL,[0x00413b60]
004026cc  33c9                 XOR ECX,ECX
004026ce  394c2404             CMP dword ptr [ESP + 0x4],ECX
004026d2  741e                 JZ 0x004026f2
004026d4  3c0b                 CMP AL,0xb
004026d6  0f84d1000000         JZ 0x004027ad
004026dc  3c0c                 CMP AL,0xc
004026de  0f84c2000000         JZ 0x004027a6
004026e4  390d943b4100         CMP dword ptr [0x00413b94],ECX
004026ea  0f95c0               SETNZ AL
004026ed  83c00b               ADD EAX,0xb
004026f0  eb20                 JMP 0x00402712
004026f2  3ac1                 CMP AL,CL
004026f4  0f84b3000000         JZ 0x004027ad
004026fa  3c0c                 CMP AL,0xc
004026fc  7507                 JNZ 0x00402705
004026fe  880d603b4100         MOV byte ptr [0x00413b60],CL
00402704  c3                   RET
00402705  390d943b4100         CMP dword ptr [0x00413b94],ECX
0040270b  0f94c0               SETZ AL
0040270e  48                   DEC EAX
0040270f  83e00c               AND EAX,0xc
00402712  a2603b4100           MOV [0x00413b60],AL
00402717  c3                   RET
00402718  33c9                 XOR ECX,ECX
0040271a  394c2404             CMP dword ptr [ESP + 0x4],ECX
0040271e  7408                 JZ 0x00402728
00402720  fe05603b4100         INC byte ptr [0x00413b60]
00402726  eb06                 JMP 0x0040272e
00402728  fe0d603b4100         DEC byte ptr [0x00413b60]
0040272e  0fb605603b4100       MOVZX EAX,byte ptr [0x00413b60]
00402735  83f80a               CMP EAX,0xa
00402738  776c                 JA 0x004027a6
switchD_0040273a::switchD:
0040273a  ff2485ae274000       JMP dword ptr [EAX*0x4 + 0x4027ae]
switchD_0040273a::caseD_1:
00402741  390dac3b4100         CMP dword ptr [0x00413bac],ECX
00402747  eb56                 JMP 0x0040279f
switchD_0040273a::caseD_2:
00402749  390d74384100         CMP dword ptr [0x00413874],ECX
0040274f  eb4e                 JMP 0x0040279f
switchD_0040273a::caseD_3:
00402751  390d843c4100         CMP dword ptr [0x00413c84],ECX
00402757  eb46                 JMP 0x0040279f
switchD_0040273a::caseD_4:
00402759  390d80384100         CMP dword ptr [0x00413880],ECX
0040275f  eb3e                 JMP 0x0040279f
switchD_0040273a::caseD_5:
00402761  390d3c384100         CMP dword ptr [0x0041383c],ECX
00402767  eb36                 JMP 0x0040279f
switchD_0040273a::caseD_6:
00402769  390d983c4100         CMP dword ptr [0x00413c98],ECX
0040276f  eb2e                 JMP 0x0040279f
switchD_0040273a::caseD_7:
00402771  390d043c4100         CMP dword ptr [0x00413c04],ECX
00402777  eb26                 JMP 0x0040279f
switchD_0040273a::caseD_8:
00402779  390dfc3b4100         CMP dword ptr [0x00413bfc],ECX
0040277f  eb1e                 JMP 0x0040279f
switchD_0040273a::caseD_9:
00402781  390d00384100         CMP dword ptr [0x00413800],ECX
00402787  eb16                 JMP 0x0040279f
switchD_0040273a::caseD_a:
00402789  390da0384100         CMP dword ptr [0x004138a0],ECX
0040278f  751c                 JNZ 0x004027ad
00402791  390d983b4100         CMP dword ptr [0x00413b98],ECX
00402797  7f14                 JG 0x004027ad
00402799  390d803b4100         CMP dword ptr [0x00413b80],ECX
0040279f  7f0c                 JG 0x004027ad
004027a1  e974ffffff           JMP 0x0040271a
switchD_0040273a::default:
004027a6  c605603b41000b       MOV byte ptr [0x00413b60],0xb
switchD_0040273a::caseD_0:
004027ad  c3                   RET
switchD_0040273a::switchdataD_004027ae:
004027ae  addr 004027ad
004027b2  addr 00402741
004027b6  addr 00402749
004027ba  addr 00402751
004027be  addr 00402759
004027c2  addr 00402761
004027c6  addr 00402769
004027ca  addr 00402771
004027ce  addr 00402779
004027d2  addr 00402781
004027d6  addr 00402789

; ==== FUNCTION FUN_004027da entry=004027da sig=undefined __cdecl FUN_004027da(HWND param_1)
004027da  a0603b4100           MOV AL,[0x00413b60]
004027df  53                   PUSH EBX
004027e0  33db                 XOR EBX,EBX
004027e2  55                   PUSH EBP
004027e3  8b2df0e24000         MOV EBP,dword ptr [0x0040e2f0]
004027e9  56                   PUSH ESI
004027ea  3ac3                 CMP AL,BL
004027ec  57                   PUSH EDI
004027ed  7524                 JNZ 0x00402813
004027ef  53                   PUSH EBX
004027f0  53                   PUSH EBX
004027f1  68f0000000           PUSH 0xf0
004027f6  68e8030000           PUSH 0x3e8
004027fb  ff35d8374100         PUSH dword ptr [0x004137d8]
00402801  ffd5                 CALL EBP
00402803  f7d8                 NEG EAX
00402805  1bc0                 SBB EAX,EAX
00402807  05e9030000           ADD EAX,0x3e9
0040280c  a3fc374100           MOV [0x004137fc],EAX
00402811  eb2d                 JMP 0x00402840
00402813  3c0c                 CMP AL,0xc
00402815  7521                 JNZ 0x00402838
00402817  53                   PUSH EBX
00402818  53                   PUSH EBX
00402819  68f0000000           PUSH 0xf0
0040281e  68e8030000           PUSH 0x3e8
00402823  ff35d8374100         PUSH dword ptr [0x004137d8]
00402829  ffd5                 CALL EBP
0040282b  f7d8                 NEG EAX
0040282d  1bc0                 SBB EAX,EAX
0040282f  f7d8                 NEG EAX
00402831  a37c384100           MOV [0x0041387c],EAX
00402836  eb08                 JMP 0x00402840
00402838  3c0b                 CMP AL,0xb
0040283a  0f8421010000         JZ 0x00402961
00402840  33f6                 XOR ESI,ESI
00402842  391df83b4100         CMP dword ptr [0x00413bf8],EBX
00402848  0f8e13010000         JLE 0x00402961
0040284e  53                   PUSH EBX
0040284f  56                   PUSH ESI
00402850  6887010000           PUSH 0x187
00402855  68eb030000           PUSH 0x3eb
0040285a  ff742424             PUSH dword ptr [ESP + 0x24]
0040285e  ffd5                 CALL EBP
00402860  0fb60d603b4100       MOVZX ECX,byte ptr [0x00413b60]
00402867  49                   DEC ECX
00402868  83f909               CMP ECX,0x9
0040286b  0f87e3000000         JA 0x00402954
switchD_00402871::switchD:
00402871  ff248d66294000       JMP dword ptr [ECX*0x4 + 0x402966]
switchD_00402871::caseD_1:
00402878  8b0d14384100         MOV ECX,dword ptr [0x00413814]
0040287e  eb3e                 JMP 0x004028be
switchD_00402871::caseD_2:
00402880  8b0d0c3c4100         MOV ECX,dword ptr [0x00413c0c]
00402886  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
00402889  898108020000         MOV dword ptr [ECX + 0x208],EAX
0040288f  e9c0000000           JMP 0x00402954
switchD_00402871::caseD_3:
00402894  8b0d28384100         MOV ECX,dword ptr [0x00413828]
0040289a  eb36                 JMP 0x004028d2
switchD_00402871::caseD_4:
0040289c  8b0de8374100         MOV ECX,dword ptr [0x004137e8]
004028a2  eb2e                 JMP 0x004028d2
switchD_00402871::caseD_5:
004028a4  8b0dac384100         MOV ECX,dword ptr [0x004138ac]
004028aa  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
004028ad  89810c070000         MOV dword ptr [ECX + 0x70c],EAX
004028b3  e99c000000           JMP 0x00402954
switchD_00402871::caseD_6:
004028b8  8b0d04384100         MOV ECX,dword ptr [0x00413804]
004028be  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
004028c1  898110020000         MOV dword ptr [ECX + 0x210],EAX
004028c7  e988000000           JMP 0x00402954
switchD_00402871::caseD_7:
004028cc  8b0dc0384100         MOV ECX,dword ptr [0x004138c0]
004028d2  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
004028d5  eb77                 JMP 0x0040294e
switchD_00402871::caseD_8:
004028d7  8b0d843b4100         MOV ECX,dword ptr [0x00413b84]
004028dd  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
004028e0  898110120000         MOV dword ptr [ECX + 0x1210],EAX
004028e6  eb6c                 JMP 0x00402954
switchD_00402871::caseD_9:
004028e8  8b0d50384100         MOV ECX,dword ptr [0x00413850]
004028ee  8b0cb1               MOV ECX,dword ptr [ECX + ESI*0x4]
004028f1  898100030000         MOV dword ptr [ECX + 0x300],EAX
004028f7  eb5b                 JMP 0x00402954
switchD_00402871::caseD_a:
004028f9  33d2                 XOR EDX,EDX
004028fb  33ff                 XOR EDI,EDI
004028fd  391da0384100         CMP dword ptr [0x004138a0],EBX
00402903  740e                 JZ 0x00402913
00402905  6a01                 PUSH 0x1
00402907  3bf3                 CMP ESI,EBX
00402909  5a                   POP EDX
0040290a  7507                 JNZ 0x00402913
0040290c  a308384100           MOV [0x00413808],EAX
00402911  8bfa                 MOV EDI,EDX
00402913  3bfb                 CMP EDI,EBX
00402915  753d                 JNZ 0x00402954
00402917  8bce                 MOV ECX,ESI
00402919  2bca                 SUB ECX,EDX
0040291b  3b0d983b4100         CMP ECX,dword ptr [0x00413b98]
00402921  7d12                 JGE 0x00402935
00402923  8b3d5c384100         MOV EDI,dword ptr [0x0041385c]
00402929  6a01                 PUSH 0x1
0040292b  8b0c8f               MOV ECX,dword ptr [EDI + ECX*0x4]
0040292e  5f                   POP EDI
0040292f  898104020000         MOV dword ptr [ECX + 0x204],EAX
00402935  0315983b4100         ADD EDX,dword ptr [0x00413b98]
0040293b  33db                 XOR EBX,EBX
0040293d  3bfb                 CMP EDI,EBX
0040293f  7513                 JNZ 0x00402954
00402941  8bce                 MOV ECX,ESI
00402943  2bca                 SUB ECX,EDX
00402945  8b15943c4100         MOV EDX,dword ptr [0x00413c94]
0040294b  8b0c8a               MOV ECX,dword ptr [EDX + ECX*0x4]
0040294e  898104010000         MOV dword ptr [ECX + 0x104],EAX
switchD_00402871::default:
00402954  46                   INC ESI
00402955  3b35f83b4100         CMP ESI,dword ptr [0x00413bf8]
0040295b  0f8cedfeffff         JL 0x0040284e
00402961  5f                   POP EDI
00402962  5e                   POP ESI
00402963  5d                   POP EBP
00402964  5b                   POP EBX
00402965  c3                   RET
switchD_00402871::switchdataD_00402966:
00402966  addr 00402878
0040296a  addr 00402880
0040296e  addr 00402894
00402972  addr 0040289c
00402976  addr 004028a4
0040297a  addr 004028b8
0040297e  addr 004028cc
00402982  addr 004028d7
00402986  addr 004028e8
0040298a  addr 004028f9

; ==== FUNCTION FUN_0040298e entry=0040298e sig=undefined __cdecl FUN_0040298e(int param_1, int param_2)
0040298e  56                   PUSH ESI
0040298f  ff742408             PUSH dword ptr [ESP + 0x8]
00402993  ff35d8374100         PUSH dword ptr [0x004137d8]
00402999  ff15ece24000         CALL dword ptr [0x0040e2ec]
0040299f  ff74240c             PUSH dword ptr [ESP + 0xc]
004029a3  8bf0                 MOV ESI,EAX
004029a5  56                   PUSH ESI
004029a6  ff154ce24000         CALL dword ptr [0x0040e24c]
004029ac  33c0                 XOR EAX,EAX
004029ae  3944240c             CMP dword ptr [ESP + 0xc],EAX
004029b2  0f95c0               SETNZ AL
004029b5  50                   PUSH EAX
004029b6  56                   PUSH ESI
004029b7  ff1538e24000         CALL dword ptr [0x0040e238]
004029bd  5e                   POP ESI
004029be  c3                   RET

; ==== FUNCTION FUN_004029bf entry=004029bf sig=undefined __stdcall FUN_004029bf(void)
004029bf  81ec54090000         SUB ESP,0x954
004029c5  803d603b41000b       CMP byte ptr [0x00413b60],0xb
004029cc  8d442414             LEA EAX,[ESP + 0x14]
004029d0  53                   PUSH EBX
004029d1  55                   PUSH EBP
004029d2  56                   PUSH ESI
004029d3  57                   PUSH EDI
004029d4  bf00040000           MOV EDI,0x400
004029d9  57                   PUSH EDI
004029da  50                   PUSH EAX
004029db  7504                 JNZ 0x004029e1
004029dd  6a3f                 PUSH 0x3f
004029df  eb02                 JMP 0x004029e3
004029e1  6a2e                 PUSH 0x2e
004029e3  ff35903b4100         PUSH dword ptr [0x00413b90]
004029e9  e8a65f0000           CALL 0x00408994
004029ee  83c410               ADD ESP,0x10
004029f1  8d442424             LEA EAX,[ESP + 0x24]
004029f5  8b3598e24000         MOV ESI,dword ptr [0x0040e298]
004029fb  50                   PUSH EAX
004029fc  6a01                 PUSH 0x1
004029fe  5b                   POP EBX
004029ff  53                   PUSH EBX
00402a00  ff35d8374100         PUSH dword ptr [0x004137d8]
00402a06  ffd6                 CALL ESI
00402a08  a0603b4100           MOV AL,[0x00413b60]
00402a0d  bd00010000           MOV EBP,0x100
00402a12  84c0                 TEST AL,AL
00402a14  0f846b010000         JZ 0x00402b85
00402a1a  3c0c                 CMP AL,0xc
00402a1c  0f8463010000         JZ 0x00402b85
00402a22  3c0b                 CMP AL,0xb
00402a24  0f850b010000         JNZ 0x00402b35
00402a2a  bbeb030000           MOV EBX,0x3eb
00402a2f  6a00                 PUSH 0x0
00402a31  53                   PUSH EBX
00402a32  e857ffffff           CALL 0x0040298e
00402a37  59                   POP ECX
00402a38  59                   POP ECX
00402a39  6a00                 PUSH 0x0
00402a3b  6a03                 PUSH 0x3
00402a3d  e84cffffff           CALL 0x0040298e
00402a42  59                   POP ECX
00402a43  59                   POP ECX
00402a44  6a00                 PUSH 0x0
00402a46  6a04                 PUSH 0x4
00402a48  e841ffffff           CALL 0x0040298e
00402a4d  59                   POP ECX
00402a4e  59                   POP ECX
00402a4f  6a00                 PUSH 0x0
00402a51  68e8030000           PUSH 0x3e8
00402a56  e833ffffff           CALL 0x0040298e
00402a5b  59                   POP ECX
00402a5c  59                   POP ECX
00402a5d  6a00                 PUSH 0x0
00402a5f  68e9030000           PUSH 0x3e9
00402a64  e825ffffff           CALL 0x0040298e
00402a69  59                   POP ECX
00402a6a  59                   POP ECX
00402a6b  6a01                 PUSH 0x1
00402a6d  68ec030000           PUSH 0x3ec
00402a72  e817ffffff           CALL 0x0040298e
00402a77  59                   POP ECX
00402a78  8d442428             LEA EAX,[ESP + 0x28]
00402a7c  59                   POP ECX
00402a7d  57                   PUSH EDI
00402a7e  50                   PUSH EAX
00402a7f  6a0d                 PUSH 0xd
00402a81  ff35903b4100         PUSH dword ptr [0x00413b90]
00402a87  e8085f0000           CALL 0x00408994
00402a8c  83c410               ADD ESP,0x10
00402a8f  8d442424             LEA EAX,[ESP + 0x24]
00402a93  ff35a03b4100         PUSH dword ptr [0x00413ba0]
00402a99  50                   PUSH EAX
00402a9a  8d84246c050000       LEA EAX,[ESP + 0x56c]
00402aa1  50                   PUSH EAX
00402aa2  ff1564e24000         CALL dword ptr [0x0040e264]
00402aa8  83c40c               ADD ESP,0xc
00402aab  8d842464050000       LEA EAX,[ESP + 0x564]
00402ab2  50                   PUSH EAX
00402ab3  68ea030000           PUSH 0x3ea
00402ab8  ff35d8374100         PUSH dword ptr [0x004137d8]
00402abe  ffd6                 CALL ESI
00402ac0  8d442424             LEA EAX,[ESP + 0x24]
00402ac4  57                   PUSH EDI
00402ac5  50                   PUSH EAX
00402ac6  6a16                 PUSH 0x16
00402ac8  ff35903b4100         PUSH dword ptr [0x00413b90]
00402ace  e8c15e0000           CALL 0x00408994
00402ad3  83c410               ADD ESP,0x10
00402ad6  8d442424             LEA EAX,[ESP + 0x24]
00402ada  50                   PUSH EAX
00402adb  68ec030000           PUSH 0x3ec
00402ae0  ff35d8374100         PUSH dword ptr [0x004137d8]
00402ae6  ffd6                 CALL ESI
00402ae8  8d442424             LEA EAX,[ESP + 0x24]
00402aec  57                   PUSH EDI
00402aed  50                   PUSH EAX
00402aee  6a13                 PUSH 0x13
00402af0  ff35903b4100         PUSH dword ptr [0x00413b90]
00402af6  e8995e0000           CALL 0x00408994
00402afb  83c410               ADD ESP,0x10
00402afe  8d442424             LEA EAX,[ESP + 0x24]
00402b02  50                   PUSH EAX
00402b03  ff35d8374100         PUSH dword ptr [0x004137d8]
00402b09  ff1534e24000         CALL dword ptr [0x0040e234]
00402b0f  33c0                 XOR EAX,EAX
00402b11  3905643b4100         CMP dword ptr [0x00413b64],EAX
00402b17  0f94c0               SETZ AL
00402b1a  50                   PUSH EAX
00402b1b  6a05                 PUSH 0x5
00402b1d  ff35d8374100         PUSH dword ptr [0x004137d8]
00402b23  ff15ece24000         CALL dword ptr [0x0040e2ec]
00402b29  50                   PUSH EAX
00402b2a  ff154ce24000         CALL dword ptr [0x0040e24c]
00402b30  e9f4020000           JMP 0x00402e29
00402b35  53                   PUSH EBX
00402b36  68eb030000           PUSH 0x3eb
00402b3b  e84efeffff           CALL 0x0040298e
00402b40  59                   POP ECX
00402b41  59                   POP ECX
00402b42  53                   PUSH EBX
00402b43  6a03                 PUSH 0x3
00402b45  e844feffff           CALL 0x0040298e
00402b4a  59                   POP ECX
00402b4b  59                   POP ECX
00402b4c  53                   PUSH EBX
00402b4d  6a04                 PUSH 0x4
00402b4f  e83afeffff           CALL 0x0040298e
00402b54  59                   POP ECX
00402b55  33ff                 XOR EDI,EDI
00402b57  59                   POP ECX
00402b58  57                   PUSH EDI
00402b59  68e8030000           PUSH 0x3e8
00402b5e  e82bfeffff           CALL 0x0040298e
00402b63  59                   POP ECX
00402b64  59                   POP ECX
00402b65  57                   PUSH EDI
00402b66  68e9030000           PUSH 0x3e9
00402b6b  e81efeffff           CALL 0x0040298e
00402b70  59                   POP ECX
00402b71  59                   POP ECX
00402b72  57                   PUSH EDI
00402b73  68ec030000           PUSH 0x3ec
00402b78  e811feffff           CALL 0x0040298e
00402b7d  59                   POP ECX
00402b7e  59                   POP ECX
00402b7f  53                   PUSH EBX
00402b80  e98a020000           JMP 0x00402e0f
00402b85  6a00                 PUSH 0x0
00402b87  68eb030000           PUSH 0x3eb
00402b8c  e8fdfdffff           CALL 0x0040298e
00402b91  59                   POP ECX
00402b92  59                   POP ECX
00402b93  6a00                 PUSH 0x0
00402b95  6a03                 PUSH 0x3
00402b97  e8f2fdffff           CALL 0x0040298e
00402b9c  59                   POP ECX
00402b9d  59                   POP ECX
00402b9e  6a00                 PUSH 0x0
00402ba0  6a04                 PUSH 0x4
00402ba2  e8e7fdffff           CALL 0x0040298e
00402ba7  59                   POP ECX
00402ba8  59                   POP ECX
00402ba9  53                   PUSH EBX
00402baa  68e8030000           PUSH 0x3e8
00402baf  e8dafdffff           CALL 0x0040298e
00402bb4  59                   POP ECX
00402bb5  59                   POP ECX
00402bb6  53                   PUSH EBX
00402bb7  bbe9030000           MOV EBX,0x3e9
00402bbc  53                   PUSH EBX
00402bbd  e8ccfdffff           CALL 0x0040298e
00402bc2  59                   POP ECX
00402bc3  59                   POP ECX
00402bc4  6a01                 PUSH 0x1
00402bc6  68ec030000           PUSH 0x3ec
00402bcb  e8befdffff           CALL 0x0040298e
00402bd0  803d603b410000       CMP byte ptr [0x00413b60],0x0
00402bd7  59                   POP ECX
00402bd8  59                   POP ECX
00402bd9  8d442424             LEA EAX,[ESP + 0x24]
00402bdd  55                   PUSH EBP
00402bde  50                   PUSH EAX
00402bdf  0f8527010000         JNZ 0x00402d0c
00402be5  6a3c                 PUSH 0x3c
00402be7  ff35903b4100         PUSH dword ptr [0x00413b90]
00402bed  e8a25d0000           CALL 0x00408994
00402bf2  83c410               ADD ESP,0x10
00402bf5  8d442424             LEA EAX,[ESP + 0x24]
00402bf9  50                   PUSH EAX
00402bfa  68e8030000           PUSH 0x3e8
00402bff  ff35d8374100         PUSH dword ptr [0x004137d8]
00402c05  ffd6                 CALL ESI
00402c07  8d442424             LEA EAX,[ESP + 0x24]
00402c0b  55                   PUSH EBP
00402c0c  50                   PUSH EAX
00402c0d  6a3d                 PUSH 0x3d
00402c0f  ff35903b4100         PUSH dword ptr [0x00413b90]
00402c15  e87a5d0000           CALL 0x00408994
00402c1a  83c410               ADD ESP,0x10
00402c1d  8d442424             LEA EAX,[ESP + 0x24]
00402c21  50                   PUSH EAX
00402c22  53                   PUSH EBX
00402c23  ff35d8374100         PUSH dword ptr [0x004137d8]
00402c29  ffd6                 CALL ESI
00402c2b  33c0                 XOR EAX,EAX
00402c2d  391dfc374100         CMP dword ptr [0x004137fc],EBX
00402c33  6a00                 PUSH 0x0
00402c35  0f95c0               SETNZ AL
00402c38  50                   PUSH EAX
00402c39  68f1000000           PUSH 0xf1
00402c3e  68e8030000           PUSH 0x3e8
00402c43  ff35d8374100         PUSH dword ptr [0x004137d8]
00402c49  ff15f0e24000         CALL dword ptr [0x0040e2f0]
00402c4f  33c0                 XOR EAX,EAX
00402c51  391dfc374100         CMP dword ptr [0x004137fc],EBX
00402c57  6a00                 PUSH 0x0
00402c59  0f94c0               SETZ AL
00402c5c  50                   PUSH EAX
00402c5d  68f1000000           PUSH 0xf1
00402c62  53                   PUSH EBX
00402c63  ff35d8374100         PUSH dword ptr [0x004137d8]
00402c69  ff15f0e24000         CALL dword ptr [0x0040e2f0]
00402c6f  8d442424             LEA EAX,[ESP + 0x24]
00402c73  57                   PUSH EDI
00402c74  50                   PUSH EAX
00402c75  6a07                 PUSH 0x7
00402c77  ff35903b4100         PUSH dword ptr [0x00413b90]
00402c7d  e8125d0000           CALL 0x00408994
00402c82  83c410               ADD ESP,0x10
00402c85  8d442424             LEA EAX,[ESP + 0x24]
00402c89  ff35a03b4100         PUSH dword ptr [0x00413ba0]
00402c8f  50                   PUSH EAX
00402c90  8d84246c050000       LEA EAX,[ESP + 0x56c]
00402c97  50                   PUSH EAX
00402c98  ff1564e24000         CALL dword ptr [0x0040e264]
00402c9e  83c40c               ADD ESP,0xc
00402ca1  8d842464050000       LEA EAX,[ESP + 0x564]
00402ca8  50                   PUSH EAX
00402ca9  68ea030000           PUSH 0x3ea
00402cae  ff35d8374100         PUSH dword ptr [0x004137d8]
00402cb4  ffd6                 CALL ESI
00402cb6  8d442424             LEA EAX,[ESP + 0x24]
00402cba  57                   PUSH EDI
00402cbb  50                   PUSH EAX
00402cbc  6a0a                 PUSH 0xa
00402cbe  ff35903b4100         PUSH dword ptr [0x00413b90]
00402cc4  e8cb5c0000           CALL 0x00408994
00402cc9  83c410               ADD ESP,0x10
00402ccc  8d442424             LEA EAX,[ESP + 0x24]
00402cd0  50                   PUSH EAX
00402cd1  68ec030000           PUSH 0x3ec
00402cd6  ff35d8374100         PUSH dword ptr [0x004137d8]
00402cdc  ffd6                 CALL ESI
00402cde  8d442424             LEA EAX,[ESP + 0x24]
00402ce2  57                   PUSH EDI
00402ce3  50                   PUSH EAX
00402ce4  6a10                 PUSH 0x10
00402ce6  ff35903b4100         PUSH dword ptr [0x00413b90]
00402cec  e8a35c0000           CALL 0x00408994
00402cf1  83c410               ADD ESP,0x10
00402cf4  8d442424             LEA EAX,[ESP + 0x24]
00402cf8  50                   PUSH EAX
00402cf9  ff35d8374100         PUSH dword ptr [0x004137d8]
00402cff  ff1534e24000         CALL dword ptr [0x0040e234]
00402d05  6a00                 PUSH 0x0
00402d07  e903010000           JMP 0x00402e0f
00402d0c  6a33                 PUSH 0x33
00402d0e  ff35903b4100         PUSH dword ptr [0x00413b90]
00402d14  e87b5c0000           CALL 0x00408994
00402d19  83c410               ADD ESP,0x10
00402d1c  8d442424             LEA EAX,[ESP + 0x24]
00402d20  50                   PUSH EAX
00402d21  68e8030000           PUSH 0x3e8
00402d26  ff35d8374100         PUSH dword ptr [0x004137d8]
00402d2c  ffd6                 CALL ESI
00402d2e  8d442424             LEA EAX,[ESP + 0x24]
00402d32  55                   PUSH EBP
00402d33  50                   PUSH EAX
00402d34  6a34                 PUSH 0x34
00402d36  ff35903b4100         PUSH dword ptr [0x00413b90]
00402d3c  e8535c0000           CALL 0x00408994
00402d41  83c410               ADD ESP,0x10
00402d44  8d442424             LEA EAX,[ESP + 0x24]
00402d48  50                   PUSH EAX
00402d49  53                   PUSH EBX
00402d4a  ff35d8374100         PUSH dword ptr [0x004137d8]
00402d50  ffd6                 CALL ESI
00402d52  33c0                 XOR EAX,EAX
00402d54  6a00                 PUSH 0x0
00402d56  39057c384100         CMP dword ptr [0x0041387c],EAX
00402d5c  0f95c0               SETNZ AL
00402d5f  50                   PUSH EAX
00402d60  68f1000000           PUSH 0xf1
00402d65  68e8030000           PUSH 0x3e8
00402d6a  ff35d8374100         PUSH dword ptr [0x004137d8]
00402d70  ff15f0e24000         CALL dword ptr [0x0040e2f0]
00402d76  33c0                 XOR EAX,EAX
00402d78  6a00                 PUSH 0x0
00402d7a  39057c384100         CMP dword ptr [0x0041387c],EAX
00402d80  0f94c0               SETZ AL
00402d83  50                   PUSH EAX
00402d84  68f1000000           PUSH 0xf1
00402d89  53                   PUSH EBX
00402d8a  ff35d8374100         PUSH dword ptr [0x004137d8]
00402d90  ff15f0e24000         CALL dword ptr [0x0040e2f0]
00402d96  8d442424             LEA EAX,[ESP + 0x24]
00402d9a  57                   PUSH EDI
00402d9b  50                   PUSH EAX
00402d9c  6a41                 PUSH 0x41
00402d9e  ff35903b4100         PUSH dword ptr [0x00413b90]
00402da4  e8eb5b0000           CALL 0x00408994
00402da9  83c410               ADD ESP,0x10
00402dac  8d442424             LEA EAX,[ESP + 0x24]
00402db0  50                   PUSH EAX
00402db1  68ea030000           PUSH 0x3ea
00402db6  ff35d8374100         PUSH dword ptr [0x004137d8]
00402dbc  ffd6                 CALL ESI
00402dbe  8d442424             LEA EAX,[ESP + 0x24]
00402dc2  57                   PUSH EDI
00402dc3  50                   PUSH EAX
00402dc4  6a42                 PUSH 0x42
00402dc6  ff35903b4100         PUSH dword ptr [0x00413b90]
00402dcc  e8c35b0000           CALL 0x00408994
00402dd1  83c410               ADD ESP,0x10
00402dd4  8d442424             LEA EAX,[ESP + 0x24]
00402dd8  50                   PUSH EAX
00402dd9  68ec030000           PUSH 0x3ec
00402dde  ff35d8374100         PUSH dword ptr [0x004137d8]
00402de4  ffd6                 CALL ESI
00402de6  8d442424             LEA EAX,[ESP + 0x24]
00402dea  57                   PUSH EDI
00402deb  50                   PUSH EAX
00402dec  6a40                 PUSH 0x40
00402dee  ff35903b4100         PUSH dword ptr [0x00413b90]
00402df4  e89b5b0000           CALL 0x00408994
00402df9  83c410               ADD ESP,0x10
00402dfc  8d442424             LEA EAX,[ESP + 0x24]
00402e00  50                   PUSH EAX
00402e01  ff35d8374100         PUSH dword ptr [0x004137d8]
00402e07  ff1534e24000         CALL dword ptr [0x0040e234]
00402e0d  6a01                 PUSH 0x1
00402e0f  6a05                 PUSH 0x5
00402e11  ff35d8374100         PUSH dword ptr [0x004137d8]
00402e17  ff15ece24000         CALL dword ptr [0x0040e2ec]
00402e1d  50                   PUSH EAX
00402e1e  ff154ce24000         CALL dword ptr [0x0040e24c]
00402e24  bbeb030000           MOV EBX,0x3eb
00402e29  0fb605603b4100       MOVZX EAX,byte ptr [0x00413b60]
00402e30  48                   DEC EAX
00402e31  83f809               CMP EAX,0x9
00402e34  0f874b020000         JA 0x00403085
switchD_00402e3a::switchD:
00402e3a  ff248559344000       JMP dword ptr [EAX*0x4 + 0x403459]
switchD_00402e3a::caseD_1:
00402e41  55                   PUSH EBP
00402e42  ff35803c4100         PUSH dword ptr [0x00413c80]
00402e48  6a05                 PUSH 0x5
00402e4a  ff35903b4100         PUSH dword ptr [0x00413b90]
00402e50  e83f5b0000           CALL 0x00408994
00402e55  83c410               ADD ESP,0x10
00402e58  55                   PUSH EBP
00402e59  ff3564384100         PUSH dword ptr [0x00413864]
00402e5f  6a06                 PUSH 0x6
00402e61  ff35903b4100         PUSH dword ptr [0x00413b90]
00402e67  e8285b0000           CALL 0x00408994
00402e6c  a1ac3b4100           MOV EAX,[0x00413bac]
00402e71  83c410               ADD ESP,0x10
00402e74  e9b5010000           JMP 0x0040302e
switchD_00402e3a::caseD_2:
00402e79  55                   PUSH EBP
00402e7a  ff35803c4100         PUSH dword ptr [0x00413c80]
00402e80  6a08                 PUSH 0x8
00402e82  ff35903b4100         PUSH dword ptr [0x00413b90]
00402e88  e8075b0000           CALL 0x00408994
00402e8d  83c410               ADD ESP,0x10
00402e90  55                   PUSH EBP
00402e91  ff3564384100         PUSH dword ptr [0x00413864]
00402e97  6a09                 PUSH 0x9
00402e99  ff35903b4100         PUSH dword ptr [0x00413b90]
00402e9f  e8f05a0000           CALL 0x00408994
00402ea4  a174384100           MOV EAX,[0x00413874]
00402ea9  83c410               ADD ESP,0x10
00402eac  e97d010000           JMP 0x0040302e
switchD_00402e3a::caseD_3:
00402eb1  55                   PUSH EBP
00402eb2  ff35803c4100         PUSH dword ptr [0x00413c80]
00402eb8  6a0b                 PUSH 0xb
00402eba  ff35903b4100         PUSH dword ptr [0x00413b90]
00402ec0  e8cf5a0000           CALL 0x00408994
00402ec5  83c410               ADD ESP,0x10
00402ec8  55                   PUSH EBP
00402ec9  ff3564384100         PUSH dword ptr [0x00413864]
00402ecf  6a0c                 PUSH 0xc
00402ed1  ff35903b4100         PUSH dword ptr [0x00413b90]
00402ed7  e8b85a0000           CALL 0x00408994
00402edc  a1843c4100           MOV EAX,[0x00413c84]
00402ee1  83c410               ADD ESP,0x10
00402ee4  e945010000           JMP 0x0040302e
switchD_00402e3a::caseD_4:
00402ee9  55                   PUSH EBP
00402eea  ff35803c4100         PUSH dword ptr [0x00413c80]
00402ef0  6a0e                 PUSH 0xe
00402ef2  ff35903b4100         PUSH dword ptr [0x00413b90]
00402ef8  e8975a0000           CALL 0x00408994
00402efd  83c410               ADD ESP,0x10
00402f00  55                   PUSH EBP
00402f01  ff3564384100         PUSH dword ptr [0x00413864]
00402f07  6a0f                 PUSH 0xf
00402f09  ff35903b4100         PUSH dword ptr [0x00413b90]
00402f0f  e8805a0000           CALL 0x00408994
00402f14  a180384100           MOV EAX,[0x00413880]
00402f19  83c410               ADD ESP,0x10
00402f1c  e90d010000           JMP 0x0040302e
switchD_00402e3a::caseD_5:
00402f21  55                   PUSH EBP
00402f22  ff35803c4100         PUSH dword ptr [0x00413c80]
00402f28  6a11                 PUSH 0x11
00402f2a  ff35903b4100         PUSH dword ptr [0x00413b90]
00402f30  e85f5a0000           CALL 0x00408994
00402f35  83c410               ADD ESP,0x10
00402f38  55                   PUSH EBP
00402f39  ff3564384100         PUSH dword ptr [0x00413864]
00402f3f  6a12                 PUSH 0x12
00402f41  ff35903b4100         PUSH dword ptr [0x00413b90]
00402f47  e8485a0000           CALL 0x00408994
00402f4c  a13c384100           MOV EAX,[0x0041383c]
00402f51  83c410               ADD ESP,0x10
00402f54  e9d5000000           JMP 0x0040302e
switchD_00402e3a::caseD_6:
00402f59  55                   PUSH EBP
00402f5a  ff35803c4100         PUSH dword ptr [0x00413c80]
00402f60  6a14                 PUSH 0x14
00402f62  ff35903b4100         PUSH dword ptr [0x00413b90]
00402f68  e8275a0000           CALL 0x00408994
00402f6d  83c410               ADD ESP,0x10
00402f70  55                   PUSH EBP
00402f71  ff3564384100         PUSH dword ptr [0x00413864]
00402f77  6a15                 PUSH 0x15
00402f79  ff35903b4100         PUSH dword ptr [0x00413b90]
00402f7f  e8105a0000           CALL 0x00408994
00402f84  a1983c4100           MOV EAX,[0x00413c98]
00402f89  83c410               ADD ESP,0x10
00402f8c  e99d000000           JMP 0x0040302e
switchD_00402e3a::caseD_7:
00402f91  55                   PUSH EBP
00402f92  ff35803c4100         PUSH dword ptr [0x00413c80]
00402f98  6a36                 PUSH 0x36
00402f9a  ff35903b4100         PUSH dword ptr [0x00413b90]
00402fa0  e8ef590000           CALL 0x00408994
00402fa5  83c410               ADD ESP,0x10
00402fa8  55                   PUSH EBP
00402fa9  ff3564384100         PUSH dword ptr [0x00413864]
00402faf  6a37                 PUSH 0x37
00402fb1  ff35903b4100         PUSH dword ptr [0x00413b90]
00402fb7  e8d8590000           CALL 0x00408994
00402fbc  a1043c4100           MOV EAX,[0x00413c04]
00402fc1  83c410               ADD ESP,0x10
00402fc4  eb68                 JMP 0x0040302e
switchD_00402e3a::caseD_8:
00402fc6  55                   PUSH EBP
00402fc7  ff35803c4100         PUSH dword ptr [0x00413c80]
00402fcd  6a17                 PUSH 0x17
00402fcf  ff35903b4100         PUSH dword ptr [0x00413b90]
00402fd5  e8ba590000           CALL 0x00408994
00402fda  83c410               ADD ESP,0x10
00402fdd  55                   PUSH EBP
00402fde  ff3564384100         PUSH dword ptr [0x00413864]
00402fe4  6a18                 PUSH 0x18
00402fe6  ff35903b4100         PUSH dword ptr [0x00413b90]
00402fec  e8a3590000           CALL 0x00408994
00402ff1  a1fc3b4100           MOV EAX,[0x00413bfc]
00402ff6  83c410               ADD ESP,0x10
00402ff9  eb33                 JMP 0x0040302e
switchD_00402e3a::caseD_9:
00402ffb  55                   PUSH EBP
00402ffc  ff35803c4100         PUSH dword ptr [0x00413c80]
00403002  6a1a                 PUSH 0x1a
00403004  ff35903b4100         PUSH dword ptr [0x00413b90]
0040300a  e885590000           CALL 0x00408994
0040300f  83c410               ADD ESP,0x10
00403012  55                   PUSH EBP
00403013  ff3564384100         PUSH dword ptr [0x00413864]
00403019  6a1b                 PUSH 0x1b
0040301b  ff35903b4100         PUSH dword ptr [0x00413b90]
00403021  e86e590000           CALL 0x00408994
00403026  a100384100           MOV EAX,[0x00413800]
0040302b  83c410               ADD ESP,0x10
0040302e  a3f83b4100           MOV [0x00413bf8],EAX
00403033  eb50                 JMP 0x00403085
switchD_00402e3a::caseD_a:
00403035  55                   PUSH EBP
00403036  ff35803c4100         PUSH dword ptr [0x00413c80]
0040303c  6a2a                 PUSH 0x2a
0040303e  ff35903b4100         PUSH dword ptr [0x00413b90]
00403044  e84b590000           CALL 0x00408994
00403049  83c410               ADD ESP,0x10
0040304c  55                   PUSH EBP
0040304d  ff3564384100         PUSH dword ptr [0x00413864]
00403053  6a29                 PUSH 0x29
00403055  ff35903b4100         PUSH dword ptr [0x00413b90]
0040305b  e834590000           CALL 0x00408994
00403060  a1983b4100           MOV EAX,[0x00413b98]
00403065  8b0d803b4100         MOV ECX,dword ptr [0x00413b80]
0040306b  83c410               ADD ESP,0x10
0040306e  03c8                 ADD ECX,EAX
00403070  833da038410000       CMP dword ptr [0x004138a0],0x0
00403077  890df83b4100         MOV dword ptr [0x00413bf8],ECX
0040307d  7406                 JZ 0x00403085
0040307f  ff05f83b4100         INC dword ptr [0x00413bf8]
switchD_00402e3a::default:
00403085  a0603b4100           MOV AL,[0x00413b60]
0040308a  84c0                 TEST AL,AL
0040308c  0f84a7030000         JZ 0x00403439
00403092  3c0b                 CMP AL,0xb
00403094  0f849f030000         JZ 0x00403439
0040309a  3c0c                 CMP AL,0xc
0040309c  0f8497030000         JZ 0x00403439
004030a2  8b3df0e24000         MOV EDI,dword ptr [0x0040e2f0]
004030a8  6a00                 PUSH 0x0
004030aa  6a00                 PUSH 0x0
004030ac  6884010000           PUSH 0x184
004030b1  53                   PUSH EBX
004030b2  ff35d8374100         PUSH dword ptr [0x004137d8]
004030b8  ffd7                 CALL EDI
004030ba  ff3564384100         PUSH dword ptr [0x00413864]
004030c0  68ea030000           PUSH 0x3ea
004030c5  ff35d8374100         PUSH dword ptr [0x004137d8]
004030cb  ffd6                 CALL ESI
004030cd  ff35803c4100         PUSH dword ptr [0x00413c80]
004030d3  ff35d8374100         PUSH dword ptr [0x004137d8]
004030d9  ff1534e24000         CALL dword ptr [0x0040e234]
004030df  8d842424040000       LEA EAX,[ESP + 0x424]
004030e6  33ed                 XOR EBP,EBP
004030e8  50                   PUSH EAX
004030e9  896c2418             MOV dword ptr [ESP + 0x18],EBP
004030ed  ff35d8374100         PUSH dword ptr [0x004137d8]
004030f3  ff157ce24000         CALL dword ptr [0x0040e27c]
004030f9  55                   PUSH EBP
004030fa  55                   PUSH EBP
004030fb  6a0b                 PUSH 0xb
004030fd  53                   PUSH EBX
004030fe  ff35d8374100         PUSH dword ptr [0x004137d8]
00403104  8944242c             MOV dword ptr [ESP + 0x2c],EAX
00403108  ffd7                 CALL EDI
0040310a  392df83b4100         CMP dword ptr [0x00413bf8],EBP
00403110  0f8ec8020000         JLE 0x004033de
00403116  8b742418             MOV ESI,dword ptr [ESP + 0x18]
0040311a  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
0040311e  0fb605603b4100       MOVZX EAX,byte ptr [0x00413b60]
00403125  48                   DEC EAX
00403126  83f809               CMP EAX,0x9
00403129  0f8740020000         JA 0x0040336f
switchD_0040312f::switchD:
0040312f  ff248581344000       JMP dword ptr [EAX*0x4 + 0x403481]
switchD_0040312f::caseD_1:
00403136  a114384100           MOV EAX,[0x00413814]
0040313b  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
0040313e  8d7008               LEA ESI,[EAX + 0x8]
00403141  e9e2000000           JMP 0x00403228
switchD_0040312f::caseD_2:
00403146  a10c3c4100           MOV EAX,[0x00413c0c]
0040314b  8b34a8               MOV ESI,dword ptr [EAX + EBP*0x4]
0040314e  8bbe08020000         MOV EDI,dword ptr [ESI + 0x208]
00403154  e916020000           JMP 0x0040336f
switchD_0040312f::caseD_3:
00403159  a128384100           MOV EAX,[0x00413828]
0040315e  ff34a8               PUSH dword ptr [EAX + EBP*0x4]
00403161  8d442428             LEA EAX,[ESP + 0x28]
00403165  50                   PUSH EAX
00403166  ff153ce14000         CALL dword ptr [0x0040e13c]
0040316c  8d442424             LEA EAX,[ESP + 0x24]
00403170  8d742424             LEA ESI,[ESP + 0x24]
00403174  50                   PUSH EAX
00403175  ff1538e14000         CALL dword ptr [0x0040e138]
0040317b  8064042300           AND byte ptr [ESP + EAX*0x1 + 0x23],0x0
00403180  a128384100           MOV EAX,[0x00413828]
00403185  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
00403188  8bb804010000         MOV EDI,dword ptr [EAX + 0x104]
0040318e  e9dc010000           JMP 0x0040336f
switchD_0040312f::caseD_4:
00403193  a1e8374100           MOV EAX,[0x004137e8]
00403198  e99b000000           JMP 0x00403238
switchD_0040312f::caseD_5:
0040319d  a1ac384100           MOV EAX,[0x004138ac]
004031a2  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
004031a5  8d880c030000         LEA ECX,[EAX + 0x30c]
004031ab  51                   PUSH ECX
004031ac  8d880c020000         LEA ECX,[EAX + 0x20c]
004031b2  51                   PUSH ECX
004031b3  8d880c010000         LEA ECX,[EAX + 0x10c]
004031b9  83c008               ADD EAX,0x8
004031bc  51                   PUSH ECX
004031bd  50                   PUSH EAX
004031be  8d442434             LEA EAX,[ESP + 0x34]
004031c2  68e4014100           PUSH 0x4101e4
004031c7  50                   PUSH EAX
004031c8  ff1564e24000         CALL dword ptr [0x0040e264]
004031ce  a1ac384100           MOV EAX,[0x004138ac]
004031d3  83c418               ADD ESP,0x18
004031d6  8d742424             LEA ESI,[ESP + 0x24]
004031da  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
004031dd  8bb80c070000         MOV EDI,dword ptr [EAX + 0x70c]
004031e3  e987010000           JMP 0x0040336f
switchD_0040312f::caseD_6:
004031e8  a104384100           MOV EAX,[0x00413804]
004031ed  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
004031f0  80b80c01000000       CMP byte ptr [EAX + 0x10c],0x0
004031f7  8d880c010000         LEA ECX,[EAX + 0x10c]
004031fd  741e                 JZ 0x0040321d
004031ff  83c008               ADD EAX,0x8
00403202  51                   PUSH ECX
00403203  50                   PUSH EAX
00403204  8d44242c             LEA EAX,[ESP + 0x2c]
00403208  68d0014100           PUSH 0x4101d0
0040320d  50                   PUSH EAX
0040320e  ff1564e24000         CALL dword ptr [0x0040e264]
00403214  83c410               ADD ESP,0x10
00403217  8d742424             LEA ESI,[ESP + 0x24]
0040321b  eb03                 JMP 0x00403220
0040321d  8d7008               LEA ESI,[EAX + 0x8]
00403220  a104384100           MOV EAX,[0x00413804]
00403225  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
00403228  8bb810020000         MOV EDI,dword ptr [EAX + 0x210]
0040322e  e93c010000           JMP 0x0040336f
switchD_0040312f::caseD_7:
00403233  a1c0384100           MOV EAX,[0x004138c0]
00403238  8b34a8               MOV ESI,dword ptr [EAX + EBP*0x4]
0040323b  e929010000           JMP 0x00403369
switchD_0040312f::caseD_8:
00403240  a1843b4100           MOV EAX,[0x00413b84]
00403245  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
00403248  8d04a8               LEA EAX,[EAX + EBP*0x4]
0040324b  80b90801000000       CMP byte ptr [ECX + 0x108],0x0
00403252  7455                 JZ 0x004032a9
00403254  8bc1                 MOV EAX,ECX
00403256  68ff000000           PUSH 0xff
0040325b  0508020000           ADD EAX,0x208
00403260  50                   PUSH EAX
00403261  8d84246c040000       LEA EAX,[ESP + 0x46c]
00403268  50                   PUSH EAX
00403269  e8126b0000           CALL 0x00409d80
0040326e  a1843b4100           MOV EAX,[0x00413b84]
00403273  80a4246f05000000     AND byte ptr [ESP + 0x56f],0x0
0040327b  83c40c               ADD ESP,0xc
0040327e  8d8c2464040000       LEA ECX,[ESP + 0x464]
00403285  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
00403288  51                   PUSH ECX
00403289  8d8808010000         LEA ECX,[EAX + 0x108]
0040328f  83c008               ADD EAX,0x8
00403292  51                   PUSH ECX
00403293  50                   PUSH EAX
00403294  8d442430             LEA EAX,[ESP + 0x30]
00403298  68b8014100           PUSH 0x4101b8
0040329d  50                   PUSH EAX
0040329e  ff1564e24000         CALL dword ptr [0x0040e264]
004032a4  83c414               ADD ESP,0x14
004032a7  eb1e                 JMP 0x004032c7
004032a9  8d8108020000         LEA EAX,[ECX + 0x208]
004032af  83c108               ADD ECX,0x8
004032b2  50                   PUSH EAX
004032b3  51                   PUSH ECX
004032b4  8d44242c             LEA EAX,[ESP + 0x2c]
004032b8  68b0014100           PUSH 0x4101b0
004032bd  50                   PUSH EAX
004032be  ff1564e24000         CALL dword ptr [0x0040e264]
004032c4  83c410               ADD ESP,0x10
004032c7  a1843b4100           MOV EAX,[0x00413b84]
004032cc  8d742424             LEA ESI,[ESP + 0x24]
004032d0  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
004032d3  8bb810120000         MOV EDI,dword ptr [EAX + 0x1210]
004032d9  e991000000           JMP 0x0040336f
switchD_0040312f::caseD_9:
004032de  a150384100           MOV EAX,[0x00413850]
004032e3  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
004032e6  8bb800030000         MOV EDI,dword ptr [EAX + 0x300]
004032ec  8db000010000         LEA ESI,[EAX + 0x100]
004032f2  eb7b                 JMP 0x0040336f
switchD_0040312f::caseD_a:
004032f4  a1a0384100           MOV EAX,[0x004138a0]
004032f9  8364241000           AND dword ptr [ESP + 0x10],0x0
004032fe  33c9                 XOR ECX,ECX
00403300  85c0                 TEST EAX,EAX
00403302  7417                 JZ 0x0040331b
00403304  85ed                 TEST EBP,EBP
00403306  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
0040330e  750b                 JNZ 0x0040331b
00403310  8b3d08384100         MOV EDI,dword ptr [0x00413808]
00403316  6a01                 PUSH 0x1
00403318  8bf0                 MOV ESI,EAX
0040331a  59                   POP ECX
0040331b  85c9                 TEST ECX,ECX
0040331d  7550                 JNZ 0x0040336f
0040331f  8b15983b4100         MOV EDX,dword ptr [0x00413b98]
00403325  8bc5                 MOV EAX,EBP
00403327  2b442410             SUB EAX,dword ptr [ESP + 0x10]
0040332b  3bc2                 CMP EAX,EDX
0040332d  7d23                 JGE 0x00403352
0040332f  8b0d5c384100         MOV ECX,dword ptr [0x0041385c]
00403335  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00403338  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
0040333f  8db004010000         LEA ESI,[EAX + 0x104]
00403345  7502                 JNZ 0x00403349
00403347  8bf0                 MOV ESI,EAX
00403349  8bb804020000         MOV EDI,dword ptr [EAX + 0x204]
0040334f  6a01                 PUSH 0x1
00403351  59                   POP ECX
00403352  01542410             ADD dword ptr [ESP + 0x10],EDX
00403356  85c9                 TEST ECX,ECX
00403358  7515                 JNZ 0x0040336f
0040335a  8b0d943c4100         MOV ECX,dword ptr [0x00413c94]
00403360  8bc5                 MOV EAX,EBP
00403362  2b442410             SUB EAX,dword ptr [ESP + 0x10]
00403366  8b3481               MOV ESI,dword ptr [ECX + EAX*0x4]
00403369  8bbe04010000         MOV EDI,dword ptr [ESI + 0x104]
switchD_0040312f::default:
0040336f  8d44241c             LEA EAX,[ESP + 0x1c]
00403373  50                   PUSH EAX
00403374  56                   PUSH ESI
00403375  ff1538e14000         CALL dword ptr [0x0040e138]
0040337b  50                   PUSH EAX
0040337c  56                   PUSH ESI
0040337d  ff742424             PUSH dword ptr [ESP + 0x24]
00403381  ff156ce04000         CALL dword ptr [0x0040e06c]
00403387  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040338b  0fb7c8               MOVZX ECX,AX
0040338e  394c2414             CMP dword ptr [ESP + 0x14],ECX
00403392  7304                 JNC 0x00403398
00403394  89442414             MOV dword ptr [ESP + 0x14],EAX
00403398  56                   PUSH ESI
00403399  6a00                 PUSH 0x0
0040339b  6880010000           PUSH 0x180
004033a0  53                   PUSH EBX
004033a1  ff35d8374100         PUSH dword ptr [0x004137d8]
004033a7  ff15f0e24000         CALL dword ptr [0x0040e2f0]
004033ad  85ff                 TEST EDI,EDI
004033af  7418                 JZ 0x004033c9
004033b1  0fb7c5               MOVZX EAX,BP
004033b4  50                   PUSH EAX
004033b5  6a01                 PUSH 0x1
004033b7  6885010000           PUSH 0x185
004033bc  53                   PUSH EBX
004033bd  ff35d8374100         PUSH dword ptr [0x004137d8]
004033c3  ff15f0e24000         CALL dword ptr [0x0040e2f0]
004033c9  45                   INC EBP
004033ca  3b2df83b4100         CMP EBP,dword ptr [0x00413bf8]
004033d0  0f8c48fdffff         JL 0x0040311e
004033d6  8b3df0e24000         MOV EDI,dword ptr [0x0040e2f0]
004033dc  33ed                 XOR EBP,EBP
004033de  8d842424040000       LEA EAX,[ESP + 0x424]
004033e5  50                   PUSH EAX
004033e6  ff35d8374100         PUSH dword ptr [0x004137d8]
004033ec  ff1574e24000         CALL dword ptr [0x0040e274]
004033f2  55                   PUSH EBP
004033f3  ff742418             PUSH dword ptr [ESP + 0x18]
004033f7  6894010000           PUSH 0x194
004033fc  53                   PUSH EBX
004033fd  ff35d8374100         PUSH dword ptr [0x004137d8]
00403403  ffd7                 CALL EDI
00403405  55                   PUSH EBP
00403406  55                   PUSH EBP
00403407  6897010000           PUSH 0x197
0040340c  53                   PUSH EBX
0040340d  ff35d8374100         PUSH dword ptr [0x004137d8]
00403413  ffd7                 CALL EDI
00403415  55                   PUSH EBP
00403416  6a01                 PUSH 0x1
00403418  6a0b                 PUSH 0xb
0040341a  53                   PUSH EBX
0040341b  ff35d8374100         PUSH dword ptr [0x004137d8]
00403421  ffd7                 CALL EDI
00403423  55                   PUSH EBP
00403424  55                   PUSH EBP
00403425  53                   PUSH EBX
00403426  ff35d8374100         PUSH dword ptr [0x004137d8]
0040342c  ff15ece24000         CALL dword ptr [0x0040e2ec]
00403432  50                   PUSH EAX
00403433  ff1588e24000         CALL dword ptr [0x0040e288]
00403439  6a01                 PUSH 0x1
0040343b  ff35d8374100         PUSH dword ptr [0x004137d8]
00403441  ff15ece24000         CALL dword ptr [0x0040e2ec]
00403447  50                   PUSH EAX
00403448  ff15e0e24000         CALL dword ptr [0x0040e2e0]
0040344e  5f                   POP EDI
0040344f  5e                   POP ESI
00403450  5d                   POP EBP
00403451  5b                   POP EBX
00403452  81c454090000         ADD ESP,0x954
00403458  c3                   RET
switchD_00402e3a::switchdataD_00403459:
00403459  addr 00402e41
0040345d  addr 00402e79
00403461  addr 00402eb1
00403465  addr 00402ee9
00403469  addr 00402f21
0040346d  addr 00402f59
00403471  addr 00402f91
00403475  addr 00402fc6
00403479  addr 00402ffb
0040347d  addr 00403035
switchD_0040312f::switchdataD_00403481:
00403481  addr 00403136
00403485  addr 00403146
00403489  addr 00403159
0040348d  addr 00403193
00403491  addr 0040319d
00403495  addr 004031e8
00403499  addr 00403233
0040349d  addr 00403240
004034a1  addr 004032de
004034a5  addr 004032f4

; ==== FUNCTION FUN_004034a9 entry=004034a9 sig=undefined4 __stdcall FUN_004034a9(void)
004034a9  33c0                 XOR EAX,EAX
004034ab  c22000               RET 0x20

; ==== FUNCTION FUN_004034ae entry=004034ae sig=undefined4 __stdcall FUN_004034ae(LPCSTR param_1, LPSTR param_2)
004034ae  55                   PUSH EBP
004034af  8bec                 MOV EBP,ESP
004034b1  b84c1c0000           MOV EAX,0x1c4c
004034b6  e8156b0000           CALL 0x00409fd0
004034bb  53                   PUSH EBX
004034bc  56                   PUSH ESI
004034bd  8b353ce14000         MOV ESI,dword ptr [0x0040e13c]
004034c3  57                   PUSH EDI
004034c4  bf08054100           MOV EDI,0x410508
004034c9  8d85c8f2ffff         LEA EAX,[EBP + 0xfffff2c8]
004034cf  57                   PUSH EDI
004034d0  50                   PUSH EAX
004034d1  ffd6                 CALL ESI
004034d3  8d85c4edffff         LEA EAX,[EBP + 0xffffedc4]
004034d9  57                   PUSH EDI
004034da  50                   PUSH EAX
004034db  ffd6                 CALL ESI
004034dd  ff7508               PUSH dword ptr [EBP + 0x8]
004034e0  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
004034e3  57                   PUSH EDI
004034e4  ffd6                 CALL ESI
004034e6  57                   PUSH EDI
004034e7  e8295f0000           CALL 0x00409415
004034ec  3bc7                 CMP EAX,EDI
004034ee  59                   POP ECX
004034ef  7604                 JBE 0x004034f5
004034f1  8060ff00             AND byte ptr [EAX + -0x1],0x0
004034f5  33db                 XOR EBX,EBX
004034f7  53                   PUSH EBX
004034f8  57                   PUSH EDI
004034f9  e89c500000           CALL 0x0040859a
004034fe  59                   POP ECX
004034ff  59                   POP ECX
00403500  68cc004100           PUSH 0x4100cc
00403505  57                   PUSH EDI
00403506  ff15f8e04000         CALL dword ptr [0x0040e0f8]
0040350c  8b3d20e14000         MOV EDI,dword ptr [0x0040e120]
00403512  6804054100           PUSH 0x410504
00403517  895ddc               MOV dword ptr [EBP + -0x24],EBX
0040351a  ffd7                 CALL EDI
0040351c  6800054100           PUSH 0x410500
00403521  8945e8               MOV dword ptr [EBP + -0x18],EAX
00403524  ffd7                 CALL EDI
00403526  680c010000           PUSH 0x10c
0040352b  8945e4               MOV dword ptr [EBP + -0x1c],EAX
0040352e  e814600000           CALL 0x00409547
00403533  8b15843c4100         MOV EDX,dword ptr [0x00413c84]
00403539  59                   POP ECX
0040353a  8b0d28384100         MOV ECX,dword ptr [0x00413828]
00403540  ff7508               PUSH dword ptr [EBP + 0x8]
00403543  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00403546  a128384100           MOV EAX,[0x00413828]
0040354b  8b0d843c4100         MOV ECX,dword ptr [0x00413c84]
00403551  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403554  899804010000         MOV dword ptr [EAX + 0x104],EBX
0040355a  a128384100           MOV EAX,[0x00413828]
0040355f  8b0d843c4100         MOV ECX,dword ptr [0x00413c84]
00403565  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403568  66899808010000       MOV word ptr [EAX + 0x108],BX
0040356f  a128384100           MOV EAX,[0x00413828]
00403574  8b0d843c4100         MOV ECX,dword ptr [0x00413c84]
0040357a  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040357d  66c7800a010000ff7f   MOV word ptr [EAX + 0x10a],0x7fff
00403586  a128384100           MOV EAX,[0x00413828]
0040358b  8b0d843c4100         MOV ECX,dword ptr [0x00413c84]
00403591  8b3c88               MOV EDI,dword ptr [EAX + ECX*0x4]
00403594  57                   PUSH EDI
00403595  ffd6                 CALL ESI
00403597  6a01                 PUSH 0x1
00403599  57                   PUSH EDI
0040359a  e8fb4f0000           CALL 0x0040859a
0040359f  8b1d38e14000         MOV EBX,dword ptr [0x0040e138]
004035a5  59                   POP ECX
004035a6  59                   POP ECX
004035a7  57                   PUSH EDI
004035a8  ffd3                 CALL EBX
004035aa  8d4438ff             LEA EAX,[EAX + EDI*0x1 + -0x1]
004035ae  3bc7                 CMP EAX,EDI
004035b0  760b                 JBE 0x004035bd
004035b2  80385c               CMP byte ptr [EAX],0x5c
004035b5  740b                 JZ 0x004035c2
004035b7  802000               AND byte ptr [EAX],0x0
004035ba  48                   DEC EAX
004035bb  ebf1                 JMP 0x004035ae
004035bd  80385c               CMP byte ptr [EAX],0x5c
004035c0  7504                 JNZ 0x004035c6
004035c2  80600100             AND byte ptr [EAX + 0x1],0x0
004035c6  57                   PUSH EDI
004035c7  ffd3                 CALL EBX
004035c9  83f803               CMP EAX,0x3
004035cc  7f03                 JG 0x004035d1
004035ce  802700               AND byte ptr [EDI],0x0
004035d1  8365fc00             AND dword ptr [EBP + -0x4],0x0
004035d5  8b1d24e14000         MOV EBX,dword ptr [0x0040e124]
004035db  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
004035e2  837dfc00             CMP dword ptr [EBP + -0x4],0x0
004035e6  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004035ec  6800010000           PUSH 0x100
004035f1  50                   PUSH EAX
004035f2  7408                 JZ 0x004035fc
004035f4  ff15f4e04000         CALL dword ptr [0x0040e0f4]
004035fa  eb02                 JMP 0x004035fe
004035fc  ffd3                 CALL EBX
004035fe  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403604  50                   PUSH EAX
00403605  ff1538e14000         CALL dword ptr [0x0040e138]
0040360b  80bc05cbf7ffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffff7cb],0x5c
00403613  7412                 JZ 0x00403627
00403615  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
0040361b  68cc004100           PUSH 0x4100cc
00403620  50                   PUSH EAX
00403621  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00403627  57                   PUSH EDI
00403628  ff1538e14000         CALL dword ptr [0x0040e138]
0040362e  50                   PUSH EAX
0040362f  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403635  50                   PUSH EAX
00403636  57                   PUSH EDI
00403637  e8f4a00000           CALL 0x0040d730
0040363c  83c40c               ADD ESP,0xc
0040363f  85c0                 TEST EAX,EAX
00403641  7503                 JNZ 0x00403646
00403643  2145f8               AND dword ptr [EBP + -0x8],EAX
00403646  ff45fc               INC dword ptr [EBP + -0x4]
00403649  837dfc02             CMP dword ptr [EBP + -0x4],0x2
0040364d  7c93                 JL 0x004035e2
0040364f  8d85b4e7ffff         LEA EAX,[EBP + 0xffffe7b4]
00403655  6804010000           PUSH 0x104
0040365a  50                   PUSH EAX
0040365b  ff15f4e04000         CALL dword ptr [0x0040e0f4]
00403661  8d85c0eaffff         LEA EAX,[EBP + 0xffffeac0]
00403667  6804010000           PUSH 0x104
0040366c  50                   PUSH EAX
0040366d  ffd3                 CALL EBX
0040366f  8d85c0eaffff         LEA EAX,[EBP + 0xffffeac0]
00403675  50                   PUSH EAX
00403676  8d85b8e8ffff         LEA EAX,[EBP + 0xffffe8b8]
0040367c  50                   PUSH EAX
0040367d  ffd6                 CALL ESI
0040367f  8d85b8e8ffff         LEA EAX,[EBP + 0xffffe8b8]
00403685  68f8044100           PUSH 0x4104f8
0040368a  50                   PUSH EAX
0040368b  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00403691  833df037410001       CMP dword ptr [0x004137f0],0x1
00403698  754f                 JNZ 0x004036e9
0040369a  6804010000           PUSH 0x104
0040369f  ff3554384100         PUSH dword ptr [0x00413854]
004036a5  ffd3                 CALL EBX
004036a7  ff3554384100         PUSH dword ptr [0x00413854]
004036ad  8d85bce9ffff         LEA EAX,[EBP + 0xffffe9bc]
004036b3  50                   PUSH EAX
004036b4  ffd6                 CALL ESI
004036b6  8d85bce9ffff         LEA EAX,[EBP + 0xffffe9bc]
004036bc  68cc004100           PUSH 0x4100cc
004036c1  50                   PUSH EAX
004036c2  ff15f8e04000         CALL dword ptr [0x0040e0f8]
004036c8  57                   PUSH EDI
004036c9  ff1538e14000         CALL dword ptr [0x0040e138]
004036cf  50                   PUSH EAX
004036d0  8d85bce9ffff         LEA EAX,[EBP + 0xffffe9bc]
004036d6  50                   PUSH EAX
004036d7  57                   PUSH EDI
004036d8  e853a00000           CALL 0x0040d730
004036dd  83c40c               ADD ESP,0xc
004036e0  85c0                 TEST EAX,EAX
004036e2  7514                 JNZ 0x004036f8
004036e4  2145f8               AND dword ptr [EBP + -0x8],EAX
004036e7  eb0f                 JMP 0x004036f8
004036e9  8d85c0eaffff         LEA EAX,[EBP + 0xffffeac0]
004036ef  50                   PUSH EAX
004036f0  ff3554384100         PUSH dword ptr [0x00413854]
004036f6  ffd6                 CALL ESI
004036f8  33db                 XOR EBX,EBX
004036fa  395df8               CMP dword ptr [EBP + -0x8],EBX
004036fd  740a                 JZ 0x00403709
004036ff  381f                 CMP byte ptr [EDI],BL
00403701  7406                 JZ 0x00403709
00403703  ff05843c4100         INC dword ptr [0x00413c84]
00403709  53                   PUSH EBX
0040370a  ff7508               PUSH dword ptr [EBP + 0x8]
0040370d  ff1528e14000         CALL dword ptr [0x0040e128]
00403713  83f8ff               CMP EAX,-0x1
00403716  894508               MOV dword ptr [EBP + 0x8],EAX
00403719  7555                 JNZ 0x00403770
0040371b  be00010000           MOV ESI,0x100
00403720  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403726  56                   PUSH ESI
00403727  50                   PUSH EAX
00403728  6a03                 PUSH 0x3
0040372a  ff35903b4100         PUSH dword ptr [0x00413b90]
00403730  e85f520000           CALL 0x00408994
00403735  83c410               ADD ESP,0x10
00403738  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
0040373e  56                   PUSH ESI
0040373f  50                   PUSH EAX
00403740  6a02                 PUSH 0x2
00403742  ff35903b4100         PUSH dword ptr [0x00413b90]
00403748  e847520000           CALL 0x00408994
0040374d  83c410               ADD ESP,0x10
00403750  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00403756  53                   PUSH EBX
00403757  50                   PUSH EAX
00403758  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
0040375e  50                   PUSH EAX
0040375f  ff35dc374100         PUSH dword ptr [0x004137dc]
00403765  ff1560e24000         CALL dword ptr [0x0040e260]
0040376b  e9d6010000           JMP 0x00403946
00403770  6a01                 PUSH 0x1
00403772  bb00080000           MOV EBX,0x800
00403777  5f                   POP EDI
00403778  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
0040377e  6a00                 PUSH 0x0
00403780  897df8               MOV dword ptr [EBP + -0x8],EDI
00403783  ff7508               PUSH dword ptr [EBP + 0x8]
00403786  53                   PUSH EBX
00403787  50                   PUSH EAX
00403788  e8c2230000           CALL 0x00405b4f
0040378d  83c410               ADD ESP,0x10
00403790  80bdd0f7ffff20       CMP byte ptr [EBP + 0xfffff7d0],0x20
00403797  7506                 JNZ 0x0040379f
00403799  893d38384100         MOV dword ptr [0x00413838],EDI
0040379f  8b3d2ce14000         MOV EDI,dword ptr [0x0040e12c]
004037a5  66ff05903c4100       INC word ptr [0x00413c90]
004037ac  80a5d0f7ffff00       AND byte ptr [EBP + 0xfffff7d0],0x0
004037b3  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004037b9  68f0044100           PUSH 0x4104f0
004037be  50                   PUSH EAX
004037bf  ffd7                 CALL EDI
004037c1  85c0                 TEST EAX,EAX
004037c3  0f851d010000         JNZ 0x004038e6
004037c9  6a00                 PUSH 0x0
004037cb  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004037d1  ff7508               PUSH dword ptr [EBP + 0x8]
004037d4  53                   PUSH EBX
004037d5  50                   PUSH EAX
004037d6  e874230000           CALL 0x00405b4f
004037db  80a5d2f7ffff00       AND byte ptr [EBP + 0xfffff7d2],0x0
004037e2  83c410               ADD ESP,0x10
004037e5  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004037eb  68e8044100           PUSH 0x4104e8
004037f0  50                   PUSH EAX
004037f1  ffd7                 CALL EDI
004037f3  85c0                 TEST EAX,EAX
004037f5  7409                 JZ 0x00403800
004037f7  80bdccf7ffff00       CMP byte ptr [EBP + 0xfffff7cc],0x0
004037fe  75c9                 JNZ 0x004037c9
00403800  80bdccf7ffff00       CMP byte ptr [EBP + 0xfffff7cc],0x0
00403807  0f84d9000000         JZ 0x004038e6
0040380d  8365f800             AND dword ptr [EBP + -0x8],0x0
00403811  8d85d3f7ffff         LEA EAX,[EBP + 0xfffff7d3]
00403817  50                   PUSH EAX
00403818  ff35a03b4100         PUSH dword ptr [0x00413ba0]
0040381e  ffd6                 CALL ESI
00403820  ff35a03b4100         PUSH dword ptr [0x00413ba0]
00403826  ff1538e14000         CALL dword ptr [0x0040e138]
0040382c  8bf8                 MOV EDI,EAX
0040382e  83ff0d               CMP EDI,0xd
00403831  7e23                 JLE 0x00403856
00403833  a1a03b4100           MOV EAX,[0x00413ba0]
00403838  68d8044100           PUSH 0x4104d8
0040383d  8d4407f3             LEA EAX,[EDI + EAX*0x1 + -0xd]
00403841  50                   PUSH EAX
00403842  ff1530e14000         CALL dword ptr [0x0040e130]
00403848  85c0                 TEST EAX,EAX
0040384a  750a                 JNZ 0x00403856
0040384c  a1a03b4100           MOV EAX,[0x00413ba0]
00403851  806407f300           AND byte ptr [EDI + EAX*0x1 + -0xd],0x0
00403856  ff35a03b4100         PUSH dword ptr [0x00413ba0]
0040385c  ff1538e14000         CALL dword ptr [0x0040e138]
00403862  8bf8                 MOV EDI,EAX
00403864  83ff08               CMP EDI,0x8
00403867  7e23                 JLE 0x0040388c
00403869  a1a03b4100           MOV EAX,[0x00413ba0]
0040386e  68cc044100           PUSH 0x4104cc
00403873  8d4407f8             LEA EAX,[EDI + EAX*0x1 + -0x8]
00403877  50                   PUSH EAX
00403878  ff1530e14000         CALL dword ptr [0x0040e130]
0040387e  85c0                 TEST EAX,EAX
00403880  750a                 JNZ 0x0040388c
00403882  a1a03b4100           MOV EAX,[0x00413ba0]
00403887  806407f800           AND byte ptr [EDI + EAX*0x1 + -0x8],0x0
0040388c  833dbc3b410000       CMP dword ptr [0x00413bbc],0x0
00403893  7551                 JNZ 0x004038e6
00403895  8d85c8eeffff         LEA EAX,[EBP + 0xffffeec8]
0040389b  6800010000           PUSH 0x100
004038a0  50                   PUSH EAX
004038a1  6a19                 PUSH 0x19
004038a3  ff35903b4100         PUSH dword ptr [0x00413b90]
004038a9  e8e6500000           CALL 0x00408994
004038ae  83c410               ADD ESP,0x10
004038b1  8d85c8eeffff         LEA EAX,[EBP + 0xffffeec8]
004038b7  ff35a03b4100         PUSH dword ptr [0x00413ba0]
004038bd  50                   PUSH EAX
004038be  8d85c8f1ffff         LEA EAX,[EBP + 0xfffff1c8]
004038c4  68c4044100           PUSH 0x4104c4
004038c9  50                   PUSH EAX
004038ca  ff1564e24000         CALL dword ptr [0x0040e264]
004038d0  83c410               ADD ESP,0x10
004038d3  8d85c8f1ffff         LEA EAX,[EBP + 0xfffff1c8]
004038d9  50                   PUSH EAX
004038da  ff35dc374100         PUSH dword ptr [0x004137dc]
004038e0  ff1534e24000         CALL dword ptr [0x0040e234]
004038e6  837df800             CMP dword ptr [EBP + -0x8],0x0
004038ea  7462                 JZ 0x0040394e
004038ec  be00010000           MOV ESI,0x100
004038f1  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004038f7  56                   PUSH ESI
004038f8  50                   PUSH EAX
004038f9  6a04                 PUSH 0x4
004038fb  ff35903b4100         PUSH dword ptr [0x00413b90]
00403901  e88e500000           CALL 0x00408994
00403906  83c410               ADD ESP,0x10
00403909  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
0040390f  56                   PUSH ESI
00403910  50                   PUSH EAX
00403911  6a02                 PUSH 0x2
00403913  ff35903b4100         PUSH dword ptr [0x00413b90]
00403919  e876500000           CALL 0x00408994
0040391e  83c410               ADD ESP,0x10
00403921  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00403927  6a00                 PUSH 0x0
00403929  50                   PUSH EAX
0040392a  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403930  50                   PUSH EAX
00403931  ff35dc374100         PUSH dword ptr [0x004137dc]
00403937  ff1560e24000         CALL dword ptr [0x0040e260]
0040393d  ff7508               PUSH dword ptr [EBP + 0x8]
00403940  ff1504e14000         CALL dword ptr [0x0040e104]
00403946  6a01                 PUSH 0x1
00403948  58                   POP EAX
00403949  e9fc210000           JMP 0x00405b4a
0040394e  6a00                 PUSH 0x0
00403950  ff7508               PUSH dword ptr [EBP + 0x8]
00403953  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403959  53                   PUSH EBX
0040395a  50                   PUSH EAX
0040395b  e8ef210000           CALL 0x00405b4f
00403960  83c410               ADD ESP,0x10
00403963  80bdccf7ffff00       CMP byte ptr [EBP + 0xfffff7cc],0x0
0040396a  0f84cf210000         JZ 0x00405b3f
00403970  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403976  68b0044100           PUSH 0x4104b0
0040397b  50                   PUSH EAX
0040397c  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
00403983  e8589e0000           CALL 0x0040d7e0
00403988  59                   POP ECX
00403989  85c0                 TEST EAX,EAX
0040398b  59                   POP ECX
0040398c  751f                 JNZ 0x004039ad
0040398e  33ff                 XOR EDI,EDI
00403990  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403996  57                   PUSH EDI
00403997  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
0040399e  ff7508               PUSH dword ptr [EBP + 0x8]
004039a1  53                   PUSH EBX
004039a2  50                   PUSH EAX
004039a3  e8a7210000           CALL 0x00405b4f
004039a8  83c410               ADD ESP,0x10
004039ab  eb05                 JMP 0x004039b2
004039ad  33ff                 XOR EDI,EDI
004039af  897df0               MOV dword ptr [EBP + -0x10],EDI
004039b2  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004039b8  6894044100           PUSH 0x410494
004039bd  50                   PUSH EAX
004039be  e81d9e0000           CALL 0x0040d7e0
004039c3  59                   POP ECX
004039c4  85c0                 TEST EAX,EAX
004039c6  59                   POP ECX
004039c7  751d                 JNZ 0x004039e6
004039c9  57                   PUSH EDI
004039ca  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004039d0  ff7508               PUSH dword ptr [EBP + 0x8]
004039d3  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
004039da  53                   PUSH EBX
004039db  50                   PUSH EAX
004039dc  e86e210000           CALL 0x00405b4f
004039e1  83c410               ADD ESP,0x10
004039e4  eb03                 JMP 0x004039e9
004039e6  897df8               MOV dword ptr [EBP + -0x8],EDI
004039e9  6a0b                 PUSH 0xb
004039eb  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004039f1  6888044100           PUSH 0x410488
004039f6  50                   PUSH EAX
004039f7  e8349d0000           CALL 0x0040d730
004039fc  83c40c               ADD ESP,0xc
004039ff  85c0                 TEST EAX,EAX
00403a01  0f8483190000         JZ 0x0040538a
00403a07  6a0c                 PUSH 0xc
00403a09  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403a0f  6878044100           PUSH 0x410478
00403a14  50                   PUSH EAX
00403a15  e8169d0000           CALL 0x0040d730
00403a1a  83c40c               ADD ESP,0xc
00403a1d  85c0                 TEST EAX,EAX
00403a1f  0f8465190000         JZ 0x0040538a
00403a25  6a10                 PUSH 0x10
00403a27  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403a2d  6864044100           PUSH 0x410464
00403a32  50                   PUSH EAX
00403a33  e8f89c0000           CALL 0x0040d730
00403a38  83c40c               ADD ESP,0xc
00403a3b  85c0                 TEST EAX,EAX
00403a3d  0f8447190000         JZ 0x0040538a
00403a43  6a0b                 PUSH 0xb
00403a45  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403a4b  6858044100           PUSH 0x410458
00403a50  50                   PUSH EAX
00403a51  e8da9c0000           CALL 0x0040d730
00403a56  83c40c               ADD ESP,0xc
00403a59  85c0                 TEST EAX,EAX
00403a5b  0f85d8030000         JNZ 0x00403e39
00403a61  8d85d7f7ffff         LEA EAX,[EBP + 0xfffff7d7]
00403a67  50                   PUSH EAX
00403a68  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00403a6e  50                   PUSH EAX
00403a6f  ffd6                 CALL ESI
00403a71  57                   PUSH EDI
00403a72  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403a78  ff7508               PUSH dword ptr [EBP + 0x8]
00403a7b  897df4               MOV dword ptr [EBP + -0xc],EDI
00403a7e  53                   PUSH EBX
00403a7f  50                   PUSH EAX
00403a80  e8ca200000           CALL 0x00405b4f
00403a85  83c410               ADD ESP,0x10
00403a88  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403a8e  6a0b                 PUSH 0xb
00403a90  684c044100           PUSH 0x41044c
00403a95  50                   PUSH EAX
00403a96  e8959c0000           CALL 0x0040d730
00403a9b  83c40c               ADD ESP,0xc
00403a9e  85c0                 TEST EAX,EAX
00403aa0  0f851d200000         JNZ 0x00405ac3
00403aa6  33ff                 XOR EDI,EDI
00403aa8  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403aae  57                   PUSH EDI
00403aaf  ff7508               PUSH dword ptr [EBP + 0x8]
00403ab2  53                   PUSH EBX
00403ab3  50                   PUSH EAX
00403ab4  e896200000           CALL 0x00405b4f
00403ab9  80a5c4ebffff00       AND byte ptr [EBP + 0xffffebc4],0x0
00403ac0  217dfc               AND dword ptr [EBP + -0x4],EDI
00403ac3  83c410               ADD ESP,0x10
00403ac6  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403acc  6a0c                 PUSH 0xc
00403ace  683c044100           PUSH 0x41043c
00403ad3  50                   PUSH EAX
00403ad4  e8579c0000           CALL 0x0040d730
00403ad9  83c40c               ADD ESP,0xc
00403adc  85c0                 TEST EAX,EAX
00403ade  7524                 JNZ 0x00403b04
00403ae0  8d85d8f7ffff         LEA EAX,[EBP + 0xfffff7d8]
00403ae6  50                   PUSH EAX
00403ae7  8d85c4ebffff         LEA EAX,[EBP + 0xffffebc4]
00403aed  50                   PUSH EAX
00403aee  ffd6                 CALL ESI
00403af0  57                   PUSH EDI
00403af1  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403af7  ff7508               PUSH dword ptr [EBP + 0x8]
00403afa  53                   PUSH EBX
00403afb  50                   PUSH EAX
00403afc  e84e200000           CALL 0x00405b4f
00403b01  83c410               ADD ESP,0x10
00403b04  6a0c                 PUSH 0xc
00403b06  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403b0c  682c044100           PUSH 0x41042c
00403b11  50                   PUSH EAX
00403b12  e8199c0000           CALL 0x0040d730
00403b17  83c40c               ADD ESP,0xc
00403b1a  85c0                 TEST EAX,EAX
00403b1c  7525                 JNZ 0x00403b43
00403b1e  8d85d8f7ffff         LEA EAX,[EBP + 0xfffff7d8]
00403b24  50                   PUSH EAX
00403b25  e896640000           CALL 0x00409fc0
00403b2a  59                   POP ECX
00403b2b  8945fc               MOV dword ptr [EBP + -0x4],EAX
00403b2e  6a00                 PUSH 0x0
00403b30  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403b36  ff7508               PUSH dword ptr [EBP + 0x8]
00403b39  53                   PUSH EBX
00403b3a  50                   PUSH EAX
00403b3b  e80f200000           CALL 0x00405b4f
00403b40  83c410               ADD ESP,0x10
00403b43  6a0c                 PUSH 0xc
00403b45  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403b4b  681c044100           PUSH 0x41041c
00403b50  50                   PUSH EAX
00403b51  e8da9b0000           CALL 0x0040d730
00403b56  83c40c               ADD ESP,0xc
00403b59  85c0                 TEST EAX,EAX
00403b5b  7524                 JNZ 0x00403b81
00403b5d  8d85d8f7ffff         LEA EAX,[EBP + 0xfffff7d8]
00403b63  50                   PUSH EAX
00403b64  e857640000           CALL 0x00409fc0
00403b69  59                   POP ECX
00403b6a  8bf8                 MOV EDI,EAX
00403b6c  6a00                 PUSH 0x0
00403b6e  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403b74  ff7508               PUSH dword ptr [EBP + 0x8]
00403b77  53                   PUSH EBX
00403b78  50                   PUSH EAX
00403b79  e8d11f0000           CALL 0x00405b4f
00403b7e  83c410               ADD ESP,0x10
00403b81  83ff01               CMP EDI,0x1
00403b84  750d                 JNZ 0x00403b93
00403b86  833d8c38410000       CMP dword ptr [0x0041388c],0x0
00403b8d  0f85301f0000         JNZ 0x00405ac3
00403b93  6a0b                 PUSH 0xb
00403b95  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403b9b  6810044100           PUSH 0x410410
00403ba0  50                   PUSH EAX
00403ba1  e88a9b0000           CALL 0x0040d730
00403ba6  83c40c               ADD ESP,0xc
00403ba9  85c0                 TEST EAX,EAX
00403bab  8d85c4ebffff         LEA EAX,[EBP + 0xffffebc4]
00403bb1  6a00                 PUSH 0x0
00403bb3  50                   PUSH EAX
00403bb4  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00403bba  50                   PUSH EAX
00403bbb  0f85b6010000         JNZ 0x00403d77
00403bc1  8b0dfc3b4100         MOV ECX,dword ptr [0x00413bfc]
00403bc7  a1843b4100           MOV EAX,[0x00413b84]
00403bcc  51                   PUSH ECX
00403bcd  6818120000           PUSH 0x1218
00403bd2  ff30                 PUSH dword ptr [EAX]
00403bd4  8d0488               LEA EAX,[EAX + ECX*0x4]
00403bd7  50                   PUSH EAX
00403bd8  e8815a0000           CALL 0x0040965e
00403bdd  8bd8                 MOV EBX,EAX
00403bdf  83c41c               ADD ESP,0x1c
00403be2  85db                 TEST EBX,EBX
00403be4  0f851a010000         JNZ 0x00403d04
00403bea  a1843b4100           MOV EAX,[0x00413b84]
00403bef  8b0dfc3b4100         MOV ECX,dword ptr [0x00413bfc]
00403bf5  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403bf8  219810120000         AND dword ptr [EAX + 0x1210],EBX
00403bfe  a1843b4100           MOV EAX,[0x00413b84]
00403c03  8b0dfc3b4100         MOV ECX,dword ptr [0x00413bfc]
00403c09  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403c0c  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403c0f  89880c120000         MOV dword ptr [EAX + 0x120c],ECX
00403c15  a1843b4100           MOV EAX,[0x00413b84]
00403c1a  8b0dfc3b4100         MOV ECX,dword ptr [0x00413bfc]
00403c20  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403c23  89b808120000         MOV dword ptr [EAX + 0x1208],EDI
00403c29  a1843b4100           MOV EAX,[0x00413b84]
00403c2e  8b0dfc3b4100         MOV ECX,dword ptr [0x00413bfc]
00403c34  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403c37  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00403c3e  66898814120000       MOV word ptr [EAX + 0x1214],CX
00403c45  8b0dfc3b4100         MOV ECX,dword ptr [0x00413bfc]
00403c4b  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00403c51  50                   PUSH EAX
00403c52  a1843b4100           MOV EAX,[0x00413b84]
00403c57  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403c5a  83c008               ADD EAX,0x8
00403c5d  50                   PUSH EAX
00403c5e  ffd6                 CALL ESI
00403c60  8b0dfc3b4100         MOV ECX,dword ptr [0x00413bfc]
00403c66  8d85c4ebffff         LEA EAX,[EBP + 0xffffebc4]
00403c6c  50                   PUSH EAX
00403c6d  a1843b4100           MOV EAX,[0x00413b84]
00403c72  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403c75  0508010000           ADD EAX,0x108
00403c7a  50                   PUSH EAX
00403c7b  ffd6                 CALL ESI
00403c7d  a1fc3b4100           MOV EAX,[0x00413bfc]
00403c82  8b0d843b4100         MOV ECX,dword ptr [0x00413b84]
00403c88  8b3c81               MOV EDI,dword ptr [ECX + EAX*0x4]
00403c8b  81c708020000         ADD EDI,0x208
00403c91  8d85d7f7ffff         LEA EAX,[EBP + 0xfffff7d7]
00403c97  50                   PUSH EAX
00403c98  57                   PUSH EDI
00403c99  ffd6                 CALL ESI
00403c9b  57                   PUSH EDI
00403c9c  ff1538e14000         CALL dword ptr [0x0040e138]
00403ca2  6a00                 PUSH 0x0
00403ca4  8d7c0701             LEA EDI,[EDI + EAX*0x1 + 0x1]
00403ca8  ff7508               PUSH dword ptr [EBP + 0x8]
00403cab  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403cb1  6800080000           PUSH 0x800
00403cb6  50                   PUSH EAX
00403cb7  e8931e0000           CALL 0x00405b4f
00403cbc  83c410               ADD ESP,0x10
00403cbf  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403cc5  6a0b                 PUSH 0xb
00403cc7  6810044100           PUSH 0x410410
00403ccc  50                   PUSH EAX
00403ccd  e85e9a0000           CALL 0x0040d730
00403cd2  83c40c               ADD ESP,0xc
00403cd5  85c0                 TEST EAX,EAX
00403cd7  74b8                 JZ 0x00403c91
00403cd9  802700               AND byte ptr [EDI],0x0
00403cdc  a1fc3b4100           MOV EAX,[0x00413bfc]
00403ce1  8b0d843b4100         MOV ECX,dword ptr [0x00413b84]
00403ce7  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00403cea  8d8808020000         LEA ECX,[EAX + 0x208]
00403cf0  05080a0000           ADD EAX,0xa08
00403cf5  51                   PUSH ECX
00403cf6  50                   PUSH EAX
00403cf7  ffd6                 CALL ESI
00403cf9  ff05fc3b4100         INC dword ptr [0x00413bfc]
00403cff  e9bf1d0000           JMP 0x00405ac3
00403d04  8dbdb4e3ffff         LEA EDI,[EBP + 0xffffe3b4]
00403d0a  8d85d7f7ffff         LEA EAX,[EBP + 0xfffff7d7]
00403d10  50                   PUSH EAX
00403d11  57                   PUSH EDI
00403d12  ffd6                 CALL ESI
00403d14  57                   PUSH EDI
00403d15  ff1538e14000         CALL dword ptr [0x0040e138]
00403d1b  6a00                 PUSH 0x0
00403d1d  8d7c0701             LEA EDI,[EDI + EAX*0x1 + 0x1]
00403d21  ff7508               PUSH dword ptr [EBP + 0x8]
00403d24  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403d2a  6800080000           PUSH 0x800
00403d2f  50                   PUSH EAX
00403d30  e81a1e0000           CALL 0x00405b4f
00403d35  83c410               ADD ESP,0x10
00403d38  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403d3e  6a0b                 PUSH 0xb
00403d40  6810044100           PUSH 0x410410
00403d45  50                   PUSH EAX
00403d46  e8e5990000           CALL 0x0040d730
00403d4b  83c40c               ADD ESP,0xc
00403d4e  85c0                 TEST EAX,EAX
00403d50  74b8                 JZ 0x00403d0a
00403d52  802700               AND byte ptr [EDI],0x0
00403d55  8d85b4e3ffff         LEA EAX,[EBP + 0xffffe3b4]
00403d5b  50                   PUSH EAX
00403d5c  8d83080a0000         LEA EAX,[EBX + 0xa08]
00403d62  50                   PUSH EAX
00403d63  ffd6                 CALL ESI
00403d65  66a1903c4100         MOV AX,[0x00413c90]
00403d6b  66898314120000       MOV word ptr [EBX + 0x1214],AX
00403d72  e94c1d0000           JMP 0x00405ac3
00403d77  8b0d983c4100         MOV ECX,dword ptr [0x00413c98]
00403d7d  a104384100           MOV EAX,[0x00413804]
00403d82  51                   PUSH ECX
00403d83  6818020000           PUSH 0x218
00403d88  ff30                 PUSH dword ptr [EAX]
00403d8a  8d0488               LEA EAX,[EAX + ECX*0x4]
00403d8d  50                   PUSH EAX
00403d8e  e8cb580000           CALL 0x0040965e
00403d93  83c41c               ADD ESP,0x1c
00403d96  85c0                 TEST EAX,EAX
00403d98  0f8588000000         JNZ 0x00403e26
00403d9e  a104384100           MOV EAX,[0x00413804]
00403da3  8b0d983c4100         MOV ECX,dword ptr [0x00413c98]
00403da9  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403dac  83a01002000000       AND dword ptr [EAX + 0x210],0x0
00403db3  a104384100           MOV EAX,[0x00413804]
00403db8  8b0d983c4100         MOV ECX,dword ptr [0x00413c98]
00403dbe  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403dc1  89b80c020000         MOV dword ptr [EAX + 0x20c],EDI
00403dc7  a104384100           MOV EAX,[0x00413804]
00403dcc  8b0d983c4100         MOV ECX,dword ptr [0x00413c98]
00403dd2  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403dd5  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00403ddc  66898814020000       MOV word ptr [EAX + 0x214],CX
00403de3  8b0d983c4100         MOV ECX,dword ptr [0x00413c98]
00403de9  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00403def  50                   PUSH EAX
00403df0  a104384100           MOV EAX,[0x00413804]
00403df5  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00403df8  83c008               ADD EAX,0x8
00403dfb  50                   PUSH EAX
00403dfc  ffd6                 CALL ESI
00403dfe  8b0d04384100         MOV ECX,dword ptr [0x00413804]
00403e04  8d85c4ebffff         LEA EAX,[EBP + 0xffffebc4]
00403e0a  50                   PUSH EAX
00403e0b  a1983c4100           MOV EAX,[0x00413c98]
00403e10  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00403e13  050c010000           ADD EAX,0x10c
00403e18  50                   PUSH EAX
00403e19  ffd6                 CALL ESI
00403e1b  ff05983c4100         INC dword ptr [0x00413c98]
00403e21  e99d1c0000           JMP 0x00405ac3
00403e26  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00403e2d  66898814020000       MOV word ptr [EAX + 0x214],CX
00403e34  e98a1c0000           JMP 0x00405ac3
00403e39  6a0b                 PUSH 0xb
00403e3b  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403e41  6804044100           PUSH 0x410404
00403e46  50                   PUSH EAX
00403e47  e8e4980000           CALL 0x0040d730
00403e4c  83c40c               ADD ESP,0xc
00403e4f  85c0                 TEST EAX,EAX
00403e51  0f850b020000         JNZ 0x00404062
00403e57  8d85d7f7ffff         LEA EAX,[EBP + 0xfffff7d7]
00403e5d  50                   PUSH EAX
00403e5e  8d85c8f1ffff         LEA EAX,[EBP + 0xfffff1c8]
00403e64  50                   PUSH EAX
00403e65  ffd6                 CALL ESI
00403e67  57                   PUSH EDI
00403e68  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403e6e  ff7508               PUSH dword ptr [EBP + 0x8]
00403e71  53                   PUSH EBX
00403e72  50                   PUSH EAX
00403e73  e8d71c0000           CALL 0x00405b4f
00403e78  80a5c8eeffff00       AND byte ptr [EBP + 0xffffeec8],0x0
00403e7f  83c410               ADD ESP,0x10
00403e82  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00403e88  6a0d                 PUSH 0xd
00403e8a  68f4034100           PUSH 0x4103f4
00403e8f  50                   PUSH EAX
00403e90  e89b980000           CALL 0x0040d730
00403e95  83c40c               ADD ESP,0xc
00403e98  85c0                 TEST EAX,EAX
00403e9a  7512                 JNZ 0x00403eae
00403e9c  8d85d9f7ffff         LEA EAX,[EBP + 0xfffff7d9]
00403ea2  50                   PUSH EAX
00403ea3  8d85c8eeffff         LEA EAX,[EBP + 0xffffeec8]
00403ea9  50                   PUSH EAX
00403eaa  ffd6                 CALL ESI
00403eac  eb03                 JMP 0x00403eb1
00403eae  897df4               MOV dword ptr [EBP + -0xc],EDI
00403eb1  6a02                 PUSH 0x2
00403eb3  8d85c8f1ffff         LEA EAX,[EBP + 0xfffff1c8]
00403eb9  5f                   POP EDI
00403eba  57                   PUSH EDI
00403ebb  68f0034100           PUSH 0x4103f0
00403ec0  50                   PUSH EAX
00403ec1  e86a980000           CALL 0x0040d730
00403ec6  83c40c               ADD ESP,0xc
00403ec9  85c0                 TEST EAX,EAX
00403ecb  7509                 JNZ 0x00403ed6
00403ecd  397de8               CMP dword ptr [EBP + -0x18],EDI
00403ed0  0f84ed1b0000         JZ 0x00405ac3
00403ed6  57                   PUSH EDI
00403ed7  8d85c8f1ffff         LEA EAX,[EBP + 0xfffff1c8]
00403edd  68ec034100           PUSH 0x4103ec
00403ee2  50                   PUSH EAX
00403ee3  e848980000           CALL 0x0040d730
00403ee8  83c40c               ADD ESP,0xc
00403eeb  85c0                 TEST EAX,EAX
00403eed  7509                 JNZ 0x00403ef8
00403eef  397de4               CMP dword ptr [EBP + -0x1c],EDI
00403ef2  0f84cb1b0000         JZ 0x00405ac3
00403ef8  80bdc8eeffff00       CMP byte ptr [EBP + 0xffffeec8],0x0
00403eff  0f84be1b0000         JZ 0x00405ac3
00403f05  8d85c8f1ffff         LEA EAX,[EBP + 0xfffff1c8]
00403f0b  6a00                 PUSH 0x0
00403f0d  50                   PUSH EAX
00403f0e  e81b480000           CALL 0x0040872e
00403f13  59                   POP ECX
00403f14  85c0                 TEST EAX,EAX
00403f16  59                   POP ECX
00403f17  0f85a61b0000         JNZ 0x00405ac3
00403f1d  8d85c8f1ffff         LEA EAX,[EBP + 0xfffff1c8]
00403f23  50                   PUSH EAX
00403f24  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00403f2a  50                   PUSH EAX
00403f2b  ffd6                 CALL ESI
00403f2d  33db                 XOR EBX,EBX
00403f2f  33ff                 XOR EDI,EDI
00403f31  391da83b4100         CMP dword ptr [0x00413ba8],EBX
00403f37  7e22                 JLE 0x00403f5b
00403f39  a1e4374100           MOV EAX,[0x004137e4]
00403f3e  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00403f41  8d85c8f1ffff         LEA EAX,[EBP + 0xfffff1c8]
00403f47  50                   PUSH EAX
00403f48  ff1530e14000         CALL dword ptr [0x0040e130]
00403f4e  85c0                 TEST EAX,EAX
00403f50  7409                 JZ 0x00403f5b
00403f52  47                   INC EDI
00403f53  3b3da83b4100         CMP EDI,dword ptr [0x00413ba8]
00403f59  7cde                 JL 0x00403f39
00403f5b  3b3da83b4100         CMP EDI,dword ptr [0x00413ba8]
00403f61  0f8cc5000000         JL 0x0040402c
00403f67  680a020000           PUSH 0x20a
00403f6c  e8d6550000           CALL 0x00409547
00403f71  8b15e4374100         MOV EDX,dword ptr [0x004137e4]
00403f77  59                   POP ECX
00403f78  8b0da83b4100         MOV ECX,dword ptr [0x00413ba8]
00403f7e  89048a               MOV dword ptr [EDX + ECX*0x4],EAX
00403f81  391d38384100         CMP dword ptr [0x00413838],EBX
00403f87  7419                 JZ 0x00403fa2
00403f89  8b0de4374100         MOV ECX,dword ptr [0x004137e4]
00403f8f  8d85c8f1ffff         LEA EAX,[EBP + 0xfffff1c8]
00403f95  50                   PUSH EAX
00403f96  a1a83b4100           MOV EAX,[0x00413ba8]
00403f9b  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00403f9e  ffd6                 CALL ESI
00403fa0  eb1b                 JMP 0x00403fbd
00403fa2  a1a83b4100           MOV EAX,[0x00413ba8]
00403fa7  8b0de4374100         MOV ECX,dword ptr [0x004137e4]
00403fad  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00403fb0  8d85c8f1ffff         LEA EAX,[EBP + 0xfffff1c8]
00403fb6  50                   PUSH EAX
00403fb7  ff15e8e24000         CALL dword ptr [0x0040e2e8]
00403fbd  391d38384100         CMP dword ptr [0x00413838],EBX
00403fc3  741f                 JZ 0x00403fe4
00403fc5  8b0de4374100         MOV ECX,dword ptr [0x004137e4]
00403fcb  8d85c8eeffff         LEA EAX,[EBP + 0xffffeec8]
00403fd1  50                   PUSH EAX
00403fd2  a1a83b4100           MOV EAX,[0x00413ba8]
00403fd7  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00403fda  0504010000           ADD EAX,0x104
00403fdf  50                   PUSH EAX
00403fe0  ffd6                 CALL ESI
00403fe2  eb21                 JMP 0x00404005
00403fe4  a1a83b4100           MOV EAX,[0x00413ba8]
00403fe9  8b0de4374100         MOV ECX,dword ptr [0x004137e4]
00403fef  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00403ff2  0504010000           ADD EAX,0x104
00403ff7  50                   PUSH EAX
00403ff8  8d85c8eeffff         LEA EAX,[EBP + 0xffffeec8]
00403ffe  50                   PUSH EAX
00403fff  ff15e8e24000         CALL dword ptr [0x0040e2e8]
00404005  a1a83b4100           MOV EAX,[0x00413ba8]
0040400a  8b0de4374100         MOV ECX,dword ptr [0x004137e4]
00404010  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00404013  668b0d903c4100       MOV CX,word ptr [0x00413c90]
0040401a  66898808020000       MOV word ptr [EAX + 0x208],CX
00404021  ff05a83b4100         INC dword ptr [0x00413ba8]
00404027  e9971a0000           JMP 0x00405ac3
0040402c  8b0de4374100         MOV ECX,dword ptr [0x004137e4]
00404032  668b15903c4100       MOV DX,word ptr [0x00413c90]
00404039  8bc7                 MOV EAX,EDI
0040403b  c1e002               SHL EAX,0x2
0040403e  8b0c01               MOV ECX,dword ptr [ECX + EAX*0x1]
00404041  66899108020000       MOV word ptr [ECX + 0x208],DX
00404048  8d8dc8eeffff         LEA ECX,[EBP + 0xffffeec8]
0040404e  51                   PUSH ECX
0040404f  8b0de4374100         MOV ECX,dword ptr [0x004137e4]
00404055  8b0401               MOV EAX,dword ptr [ECX + EAX*0x1]
00404058  0504010000           ADD EAX,0x104
0040405d  e9fc080000           JMP 0x0040495e
00404062  6a10                 PUSH 0x10
00404064  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
0040406a  68d8034100           PUSH 0x4103d8
0040406f  50                   PUSH EAX
00404070  e8bb960000           CALL 0x0040d730
00404075  83c40c               ADD ESP,0xc
00404078  85c0                 TEST EAX,EAX
0040407a  0f85ae000000         JNZ 0x0040412e
00404080  33ff                 XOR EDI,EDI
00404082  393d803b4100         CMP dword ptr [0x00413b80],EDI
00404088  7e22                 JLE 0x004040ac
0040408a  a1943c4100           MOV EAX,[0x00413c94]
0040408f  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00404092  8d85dcf7ffff         LEA EAX,[EBP + 0xfffff7dc]
00404098  50                   PUSH EAX
00404099  ff1530e14000         CALL dword ptr [0x0040e130]
0040409f  85c0                 TEST EAX,EAX
004040a1  7409                 JZ 0x004040ac
004040a3  47                   INC EDI
004040a4  3b3d803b4100         CMP EDI,dword ptr [0x00413b80]
004040aa  7cde                 JL 0x0040408a
004040ac  3b3d803b4100         CMP EDI,dword ptr [0x00413b80]
004040b2  7c6d                 JL 0x00404121
004040b4  680c010000           PUSH 0x10c
004040b9  e889540000           CALL 0x00409547
004040be  8b15803b4100         MOV EDX,dword ptr [0x00413b80]
004040c4  59                   POP ECX
004040c5  8b0d943c4100         MOV ECX,dword ptr [0x00413c94]
004040cb  890491               MOV dword ptr [ECX + EDX*0x4],EAX
004040ce  a1943c4100           MOV EAX,[0x00413c94]
004040d3  8b0d803b4100         MOV ECX,dword ptr [0x00413b80]
004040d9  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004040dc  83a00401000000       AND dword ptr [EAX + 0x104],0x0
004040e3  a1943c4100           MOV EAX,[0x00413c94]
004040e8  8b0d803b4100         MOV ECX,dword ptr [0x00413b80]
004040ee  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004040f1  668b0d903c4100       MOV CX,word ptr [0x00413c90]
004040f8  66898808010000       MOV word ptr [EAX + 0x108],CX
004040ff  8b0d943c4100         MOV ECX,dword ptr [0x00413c94]
00404105  8d85dcf7ffff         LEA EAX,[EBP + 0xfffff7dc]
0040410b  50                   PUSH EAX
0040410c  a1803b4100           MOV EAX,[0x00413b80]
00404111  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00404114  ffd6                 CALL ESI
00404116  ff05803b4100         INC dword ptr [0x00413b80]
0040411c  e9a2190000           JMP 0x00405ac3
00404121  a1943c4100           MOV EAX,[0x00413c94]
00404126  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404129  e9f20d0000           JMP 0x00404f20
0040412e  6a0c                 PUSH 0xc
00404130  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404136  68c8034100           PUSH 0x4103c8
0040413b  50                   PUSH EAX
0040413c  e8ef950000           CALL 0x0040d730
00404141  83c40c               ADD ESP,0xc
00404144  85c0                 TEST EAX,EAX
00404146  0f8591000000         JNZ 0x004041dd
0040414c  33ff                 XOR EDI,EDI
0040414e  393dac3b4100         CMP dword ptr [0x00413bac],EDI
00404154  7e3c                 JLE 0x00404192
00404156  8d85d8f7ffff         LEA EAX,[EBP + 0xfffff7d8]
0040415c  50                   PUSH EAX
0040415d  a114384100           MOV EAX,[0x00413814]
00404162  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404165  83c008               ADD EAX,0x8
00404168  50                   PUSH EAX
00404169  ff1530e14000         CALL dword ptr [0x0040e130]
0040416f  85c0                 TEST EAX,EAX
00404171  7516                 JNZ 0x00404189
00404173  a114384100           MOV EAX,[0x00413814]
00404178  668b0d903c4100       MOV CX,word ptr [0x00413c90]
0040417f  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404182  6689881a020000       MOV word ptr [EAX + 0x21a],CX
00404189  47                   INC EDI
0040418a  3b3dac3b4100         CMP EDI,dword ptr [0x00413bac]
00404190  7cc4                 JL 0x00404156
00404192  33ff                 XOR EDI,EDI
00404194  393d74384100         CMP dword ptr [0x00413874],EDI
0040419a  0f8e23190000         JLE 0x00405ac3
004041a0  8d85d8f7ffff         LEA EAX,[EBP + 0xfffff7d8]
004041a6  50                   PUSH EAX
004041a7  a10c3c4100           MOV EAX,[0x00413c0c]
004041ac  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
004041af  ff1530e14000         CALL dword ptr [0x0040e130]
004041b5  85c0                 TEST EAX,EAX
004041b7  7516                 JNZ 0x004041cf
004041b9  a10c3c4100           MOV EAX,[0x00413c0c]
004041be  668b0d903c4100       MOV CX,word ptr [0x00413c90]
004041c5  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
004041c8  66898812020000       MOV word ptr [EAX + 0x212],CX
004041cf  47                   INC EDI
004041d0  3b3d74384100         CMP EDI,dword ptr [0x00413874]
004041d6  7cc8                 JL 0x004041a0
004041d8  e9e6180000           JMP 0x00405ac3
004041dd  6a0f                 PUSH 0xf
004041df  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004041e5  68b8034100           PUSH 0x4103b8
004041ea  50                   PUSH EAX
004041eb  e840950000           CALL 0x0040d730
004041f0  83c40c               ADD ESP,0xc
004041f3  85c0                 TEST EAX,EAX
004041f5  0f85f1000000         JNZ 0x004042ec
004041fb  8d85dbf7ffff         LEA EAX,[EBP + 0xfffff7db]
00404201  50                   PUSH EAX
00404202  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00404208  50                   PUSH EAX
00404209  ffd6                 CALL ESI
0040420b  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00404211  6a01                 PUSH 0x1
00404213  50                   PUSH EAX
00404214  e881430000           CALL 0x0040859a
00404219  33ff                 XOR EDI,EDI
0040421b  59                   POP ECX
0040421c  393dac3b4100         CMP dword ptr [0x00413bac],EDI
00404222  59                   POP ECX
00404223  7e5c                 JLE 0x00404281
00404225  a114384100           MOV EAX,[0x00413814]
0040422a  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
0040422d  83c008               ADD EAX,0x8
00404230  50                   PUSH EAX
00404231  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00404237  50                   PUSH EAX
00404238  ffd6                 CALL ESI
0040423a  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00404240  6a01                 PUSH 0x1
00404242  50                   PUSH EAX
00404243  e852430000           CALL 0x0040859a
00404248  59                   POP ECX
00404249  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
0040424f  59                   POP ECX
00404250  50                   PUSH EAX
00404251  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00404257  50                   PUSH EAX
00404258  ff1530e14000         CALL dword ptr [0x0040e130]
0040425e  85c0                 TEST EAX,EAX
00404260  7516                 JNZ 0x00404278
00404262  a114384100           MOV EAX,[0x00413814]
00404267  668b0d903c4100       MOV CX,word ptr [0x00413c90]
0040426e  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404271  66898818020000       MOV word ptr [EAX + 0x218],CX
00404278  47                   INC EDI
00404279  3b3dac3b4100         CMP EDI,dword ptr [0x00413bac]
0040427f  7ca4                 JL 0x00404225
00404281  33ff                 XOR EDI,EDI
00404283  393d74384100         CMP dword ptr [0x00413874],EDI
00404289  0f8e34180000         JLE 0x00405ac3
0040428f  a10c3c4100           MOV EAX,[0x00413c0c]
00404294  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00404297  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
0040429d  50                   PUSH EAX
0040429e  ffd6                 CALL ESI
004042a0  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
004042a6  6a01                 PUSH 0x1
004042a8  50                   PUSH EAX
004042a9  e8ec420000           CALL 0x0040859a
004042ae  59                   POP ECX
004042af  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
004042b5  59                   POP ECX
004042b6  50                   PUSH EAX
004042b7  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
004042bd  50                   PUSH EAX
004042be  ff1530e14000         CALL dword ptr [0x0040e130]
004042c4  85c0                 TEST EAX,EAX
004042c6  7516                 JNZ 0x004042de
004042c8  a10c3c4100           MOV EAX,[0x00413c0c]
004042cd  668b0d903c4100       MOV CX,word ptr [0x00413c90]
004042d4  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
004042d7  66898810020000       MOV word ptr [EAX + 0x210],CX
004042de  47                   INC EDI
004042df  3b3d74384100         CMP EDI,dword ptr [0x00413874]
004042e5  7ca8                 JL 0x0040428f
004042e7  e9d7170000           JMP 0x00405ac3
004042ec  6a09                 PUSH 0x9
004042ee  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004042f4  68ac034100           PUSH 0x4103ac
004042f9  50                   PUSH EAX
004042fa  e831940000           CALL 0x0040d730
004042ff  83c40c               ADD ESP,0xc
00404302  85c0                 TEST EAX,EAX
00404304  0f85c0010000         JNZ 0x004044ca
0040430a  57                   PUSH EDI
0040430b  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404311  ff7508               PUSH dword ptr [EBP + 0x8]
00404314  897df4               MOV dword ptr [EBP + -0xc],EDI
00404317  53                   PUSH EBX
00404318  50                   PUSH EAX
00404319  e831180000           CALL 0x00405b4f
0040431e  83c410               ADD ESP,0x10
00404321  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404327  6a0a                 PUSH 0xa
00404329  68a0034100           PUSH 0x4103a0
0040432e  50                   PUSH EAX
0040432f  e8fc930000           CALL 0x0040d730
00404334  83c40c               ADD ESP,0xc
00404337  85c0                 TEST EAX,EAX
00404339  0f8584170000         JNZ 0x00405ac3
0040433f  6a02                 PUSH 0x2
00404341  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
00404347  5f                   POP EDI
00404348  57                   PUSH EDI
00404349  68f0034100           PUSH 0x4103f0
0040434e  50                   PUSH EAX
0040434f  e8dc930000           CALL 0x0040d730
00404354  83c40c               ADD ESP,0xc
00404357  85c0                 TEST EAX,EAX
00404359  7509                 JNZ 0x00404364
0040435b  397de8               CMP dword ptr [EBP + -0x18],EDI
0040435e  0f8418010000         JZ 0x0040447c
00404364  57                   PUSH EDI
00404365  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
0040436b  68ec034100           PUSH 0x4103ec
00404370  50                   PUSH EAX
00404371  e8ba930000           CALL 0x0040d730
00404376  83c40c               ADD ESP,0xc
00404379  85c0                 TEST EAX,EAX
0040437b  7509                 JNZ 0x00404386
0040437d  397de4               CMP dword ptr [EBP + -0x1c],EDI
00404380  0f84f6000000         JZ 0x0040447c
00404386  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
0040438c  6a00                 PUSH 0x0
0040438e  50                   PUSH EAX
0040438f  e89a430000           CALL 0x0040872e
00404394  59                   POP ECX
00404395  85c0                 TEST EAX,EAX
00404397  59                   POP ECX
00404398  0f85de000000         JNZ 0x0040447c
0040439e  33ff                 XOR EDI,EDI
004043a0  3b3d80384100         CMP EDI,dword ptr [0x00413880]
004043a6  7d2e                 JGE 0x004043d6
004043a8  a1e8374100           MOV EAX,[0x004137e8]
004043ad  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
004043b0  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
004043b6  50                   PUSH EAX
004043b7  ff1530e14000         CALL dword ptr [0x0040e130]
004043bd  85c0                 TEST EAX,EAX
004043bf  7409                 JZ 0x004043ca
004043c1  47                   INC EDI
004043c2  3b3d80384100         CMP EDI,dword ptr [0x00413880]
004043c8  7cde                 JL 0x004043a8
004043ca  3b3d80384100         CMP EDI,dword ptr [0x00413880]
004043d0  0f8c90000000         JL 0x00404466
004043d6  680c010000           PUSH 0x10c
004043db  e867510000           CALL 0x00409547
004043e0  8b1580384100         MOV EDX,dword ptr [0x00413880]
004043e6  59                   POP ECX
004043e7  8b0de8374100         MOV ECX,dword ptr [0x004137e8]
004043ed  890491               MOV dword ptr [ECX + EDX*0x4],EAX
004043f0  a180384100           MOV EAX,[0x00413880]
004043f5  8b0de8374100         MOV ECX,dword ptr [0x004137e8]
004043fb  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004043fe  83a00401000000       AND dword ptr [EAX + 0x104],0x0
00404405  833d3838410000       CMP dword ptr [0x00413838],0x0
0040440c  7419                 JZ 0x00404427
0040440e  8b0de8374100         MOV ECX,dword ptr [0x004137e8]
00404414  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
0040441a  50                   PUSH EAX
0040441b  a180384100           MOV EAX,[0x00413880]
00404420  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00404423  ffd6                 CALL ESI
00404425  eb1b                 JMP 0x00404442
00404427  a180384100           MOV EAX,[0x00413880]
0040442c  8b0de8374100         MOV ECX,dword ptr [0x004137e8]
00404432  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00404435  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
0040443b  50                   PUSH EAX
0040443c  ff15e8e24000         CALL dword ptr [0x0040e2e8]
00404442  a180384100           MOV EAX,[0x00413880]
00404447  8b0de8374100         MOV ECX,dword ptr [0x004137e8]
0040444d  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00404450  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00404457  66898808010000       MOV word ptr [EAX + 0x108],CX
0040445e  ff0580384100         INC dword ptr [0x00413880]
00404464  eb16                 JMP 0x0040447c
00404466  a1e8374100           MOV EAX,[0x004137e8]
0040446b  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00404472  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404475  66898808010000       MOV word ptr [EAX + 0x108],CX
0040447c  6a00                 PUSH 0x0
0040447e  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404484  ff7508               PUSH dword ptr [EBP + 0x8]
00404487  53                   PUSH EBX
00404488  50                   PUSH EAX
00404489  e8c1160000           CALL 0x00405b4f
0040448e  83c410               ADD ESP,0x10
00404491  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404497  6a04                 PUSH 0x4
00404499  6898034100           PUSH 0x410398
0040449e  50                   PUSH EAX
0040449f  e88c920000           CALL 0x0040d730
004044a4  83c40c               ADD ESP,0xc
004044a7  85c0                 TEST EAX,EAX
004044a9  0f8514160000         JNZ 0x00405ac3
004044af  80bdd0f7ffff46       CMP byte ptr [EBP + 0xfffff7d0],0x46
004044b6  0f8407160000         JZ 0x00405ac3
004044bc  80bdd0f7ffff4e       CMP byte ptr [EBP + 0xfffff7d0],0x4e
004044c3  75b7                 JNZ 0x0040447c
004044c5  e9f9150000           JMP 0x00405ac3
004044ca  6a0a                 PUSH 0xa
004044cc  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004044d2  68a0034100           PUSH 0x4103a0
004044d7  50                   PUSH EAX
004044d8  e853920000           CALL 0x0040d730
004044dd  83c40c               ADD ESP,0xc
004044e0  85c0                 TEST EAX,EAX
004044e2  0f8588020000         JNZ 0x00404770
004044e8  6a02                 PUSH 0x2
004044ea  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
004044f0  5f                   POP EDI
004044f1  57                   PUSH EDI
004044f2  68f0034100           PUSH 0x4103f0
004044f7  50                   PUSH EAX
004044f8  e833920000           CALL 0x0040d730
004044fd  83c40c               ADD ESP,0xc
00404500  85c0                 TEST EAX,EAX
00404502  7505                 JNZ 0x00404509
00404504  397de8               CMP dword ptr [EBP + -0x18],EDI
00404507  741e                 JZ 0x00404527
00404509  57                   PUSH EDI
0040450a  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
00404510  68ec034100           PUSH 0x4103ec
00404515  50                   PUSH EAX
00404516  e815920000           CALL 0x0040d730
0040451b  83c40c               ADD ESP,0xc
0040451e  85c0                 TEST EAX,EAX
00404520  7509                 JNZ 0x0040452b
00404522  397de4               CMP dword ptr [EBP + -0x1c],EDI
00404525  7504                 JNZ 0x0040452b
00404527  33ff                 XOR EDI,EDI
00404529  eb03                 JMP 0x0040452e
0040452b  6a01                 PUSH 0x1
0040452d  5f                   POP EDI
0040452e  833d3838410000       CMP dword ptr [0x00413838],0x0
00404535  7412                 JZ 0x00404549
00404537  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
0040453d  50                   PUSH EAX
0040453e  8d85c4ebffff         LEA EAX,[EBP + 0xffffebc4]
00404544  50                   PUSH EAX
00404545  ffd6                 CALL ESI
00404547  eb14                 JMP 0x0040455d
00404549  8d85c4ebffff         LEA EAX,[EBP + 0xffffebc4]
0040454f  50                   PUSH EAX
00404550  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
00404556  50                   PUSH EAX
00404557  ff15e8e24000         CALL dword ptr [0x0040e2e8]
0040455d  6a00                 PUSH 0x0
0040455f  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404565  ff7508               PUSH dword ptr [EBP + 0x8]
00404568  53                   PUSH EBX
00404569  50                   PUSH EAX
0040456a  e8e0150000           CALL 0x00405b4f
0040456f  83c410               ADD ESP,0x10
00404572  85ff                 TEST EDI,EDI
00404574  0f8449150000         JZ 0x00405ac3
0040457a  8365f400             AND dword ptr [EBP + -0xc],0x0
0040457e  6a0a                 PUSH 0xa
00404580  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404586  688c034100           PUSH 0x41038c
0040458b  50                   PUSH EAX
0040458c  e89f910000           CALL 0x0040d730
00404591  83c40c               ADD ESP,0xc
00404594  85c0                 TEST EAX,EAX
00404596  0f8527150000         JNZ 0x00405ac3
0040459c  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
004045a2  50                   PUSH EAX
004045a3  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
004045a9  50                   PUSH EAX
004045aa  ffd6                 CALL ESI
004045ac  6a00                 PUSH 0x0
004045ae  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004045b4  ff7508               PUSH dword ptr [EBP + 0x8]
004045b7  53                   PUSH EBX
004045b8  50                   PUSH EAX
004045b9  e891150000           CALL 0x00405b4f
004045be  83c410               ADD ESP,0x10
004045c1  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004045c7  6a0a                 PUSH 0xa
004045c9  6880034100           PUSH 0x410380
004045ce  50                   PUSH EAX
004045cf  e85c910000           CALL 0x0040d730
004045d4  83c40c               ADD ESP,0xc
004045d7  85c0                 TEST EAX,EAX
004045d9  0f85e4140000         JNZ 0x00405ac3
004045df  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
004045e5  50                   PUSH EAX
004045e6  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
004045ec  50                   PUSH EAX
004045ed  ffd6                 CALL ESI
004045ef  6a00                 PUSH 0x0
004045f1  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004045f7  ff7508               PUSH dword ptr [EBP + 0x8]
004045fa  53                   PUSH EBX
004045fb  50                   PUSH EAX
004045fc  e84e150000           CALL 0x00405b4f
00404601  83c410               ADD ESP,0x10
00404604  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
0040460a  6a09                 PUSH 0x9
0040460c  6874034100           PUSH 0x410374
00404611  50                   PUSH EAX
00404612  e819910000           CALL 0x0040d730
00404617  83c40c               ADD ESP,0xc
0040461a  85c0                 TEST EAX,EAX
0040461c  0f85a1140000         JNZ 0x00405ac3
00404622  50                   PUSH EAX
00404623  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404629  ff7508               PUSH dword ptr [EBP + 0x8]
0040462c  53                   PUSH EBX
0040462d  50                   PUSH EAX
0040462e  e81c150000           CALL 0x00405b4f
00404633  83c410               ADD ESP,0x10
00404636  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
0040463c  6a09                 PUSH 0x9
0040463e  6868034100           PUSH 0x410368
00404643  50                   PUSH EAX
00404644  e8e7900000           CALL 0x0040d730
00404649  83c40c               ADD ESP,0xc
0040464c  85c0                 TEST EAX,EAX
0040464e  750f                 JNZ 0x0040465f
00404650  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
00404657  8dbdd5f7ffff         LEA EDI,[EBP + 0xfffff7d5]
0040465d  eb05                 JMP 0x00404664
0040465f  bfe0334100           MOV EDI,0x4133e0
00404664  8b0d3c384100         MOV ECX,dword ptr [0x0041383c]
0040466a  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00404670  50                   PUSH EAX
00404671  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00404677  50                   PUSH EAX
00404678  8d85c4ebffff         LEA EAX,[EBP + 0xffffebc4]
0040467e  50                   PUSH EAX
0040467f  a1ac384100           MOV EAX,[0x004138ac]
00404684  51                   PUSH ECX
00404685  6814070000           PUSH 0x714
0040468a  ff30                 PUSH dword ptr [EAX]
0040468c  8d0488               LEA EAX,[EAX + ECX*0x4]
0040468f  50                   PUSH EAX
00404690  e8c94f0000           CALL 0x0040965e
00404695  83c41c               ADD ESP,0x1c
00404698  85c0                 TEST EAX,EAX
0040469a  0f85c5000000         JNZ 0x00404765
004046a0  a1ac384100           MOV EAX,[0x004138ac]
004046a5  8b0d3c384100         MOV ECX,dword ptr [0x0041383c]
004046ab  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004046ae  83a00c07000000       AND dword ptr [EAX + 0x70c],0x0
004046b5  a1ac384100           MOV EAX,[0x004138ac]
004046ba  8b0d3c384100         MOV ECX,dword ptr [0x0041383c]
004046c0  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004046c3  668b0d903c4100       MOV CX,word ptr [0x00413c90]
004046ca  66898810070000       MOV word ptr [EAX + 0x710],CX
004046d1  8b0d3c384100         MOV ECX,dword ptr [0x0041383c]
004046d7  8d85c4ebffff         LEA EAX,[EBP + 0xffffebc4]
004046dd  50                   PUSH EAX
004046de  a1ac384100           MOV EAX,[0x004138ac]
004046e3  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004046e6  83c008               ADD EAX,0x8
004046e9  50                   PUSH EAX
004046ea  ffd6                 CALL ESI
004046ec  8b0d3c384100         MOV ECX,dword ptr [0x0041383c]
004046f2  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
004046f8  50                   PUSH EAX
004046f9  a1ac384100           MOV EAX,[0x004138ac]
004046fe  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404701  050c010000           ADD EAX,0x10c
00404706  50                   PUSH EAX
00404707  ffd6                 CALL ESI
00404709  8b0d3c384100         MOV ECX,dword ptr [0x0041383c]
0040470f  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00404715  50                   PUSH EAX
00404716  a1ac384100           MOV EAX,[0x004138ac]
0040471b  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040471e  050c020000           ADD EAX,0x20c
00404723  50                   PUSH EAX
00404724  ffd6                 CALL ESI
00404726  a1ac384100           MOV EAX,[0x004138ac]
0040472b  8b0d3c384100         MOV ECX,dword ptr [0x0041383c]
00404731  57                   PUSH EDI
00404732  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404735  050c030000           ADD EAX,0x30c
0040473a  50                   PUSH EAX
0040473b  ffd6                 CALL ESI
0040473d  a13c384100           MOV EAX,[0x0041383c]
00404742  8b0dac384100         MOV ECX,dword ptr [0x004138ac]
00404748  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
0040474b  8d880c030000         LEA ECX,[EAX + 0x30c]
00404751  050c050000           ADD EAX,0x50c
00404756  51                   PUSH ECX
00404757  50                   PUSH EAX
00404758  ffd6                 CALL ESI
0040475a  ff053c384100         INC dword ptr [0x0041383c]
00404760  e95e130000           JMP 0x00405ac3
00404765  57                   PUSH EDI
00404766  050c050000           ADD EAX,0x50c
0040476b  e9ee010000           JMP 0x0040495e
00404770  6a0e                 PUSH 0xe
00404772  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404778  6858034100           PUSH 0x410358
0040477d  50                   PUSH EAX
0040477e  e8ad8f0000           CALL 0x0040d730
00404783  83c40c               ADD ESP,0xc
00404786  85c0                 TEST EAX,EAX
00404788  0f84bc0a0000         JZ 0x0040524a
0040478e  6a11                 PUSH 0x11
00404790  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404796  6844034100           PUSH 0x410344
0040479b  50                   PUSH EAX
0040479c  e88f8f0000           CALL 0x0040d730
004047a1  83c40c               ADD ESP,0xc
004047a4  85c0                 TEST EAX,EAX
004047a6  0f849e0a0000         JZ 0x0040524a
004047ac  6a0c                 PUSH 0xc
004047ae  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004047b4  6834034100           PUSH 0x410334
004047b9  50                   PUSH EAX
004047ba  e8718f0000           CALL 0x0040d730
004047bf  83c40c               ADD ESP,0xc
004047c2  85c0                 TEST EAX,EAX
004047c4  0f85a2010000         JNZ 0x0040496c
004047ca  8d85d8f7ffff         LEA EAX,[EBP + 0xfffff7d8]
004047d0  50                   PUSH EAX
004047d1  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
004047d7  50                   PUSH EAX
004047d8  ffd6                 CALL ESI
004047da  57                   PUSH EDI
004047db  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004047e1  ff7508               PUSH dword ptr [EBP + 0x8]
004047e4  53                   PUSH EBX
004047e5  50                   PUSH EAX
004047e6  e864130000           CALL 0x00405b4f
004047eb  83c410               ADD ESP,0x10
004047ee  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004047f4  6a0b                 PUSH 0xb
004047f6  6828034100           PUSH 0x410328
004047fb  50                   PUSH EAX
004047fc  e82f8f0000           CALL 0x0040d730
00404801  83c40c               ADD ESP,0xc
00404804  85c0                 TEST EAX,EAX
00404806  0f8558010000         JNZ 0x00404964
0040480c  8d85d7f7ffff         LEA EAX,[EBP + 0xfffff7d7]
00404812  50                   PUSH EAX
00404813  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00404819  50                   PUSH EAX
0040481a  ffd6                 CALL ESI
0040481c  57                   PUSH EDI
0040481d  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404823  ff7508               PUSH dword ptr [EBP + 0x8]
00404826  53                   PUSH EBX
00404827  50                   PUSH EAX
00404828  e822130000           CALL 0x00405b4f
0040482d  83c410               ADD ESP,0x10
00404830  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404836  6a0a                 PUSH 0xa
00404838  681c034100           PUSH 0x41031c
0040483d  50                   PUSH EAX
0040483e  e8ed8e0000           CALL 0x0040d730
00404843  83c40c               ADD ESP,0xc
00404846  85c0                 TEST EAX,EAX
00404848  0f8516010000         JNZ 0x00404964
0040484e  33ff                 XOR EDI,EDI
00404850  3b3d00384100         CMP EDI,dword ptr [0x00413800]
00404856  7d4b                 JGE 0x004048a3
00404858  8b1d30e14000         MOV EBX,dword ptr [0x0040e130]
0040485e  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00404864  50                   PUSH EAX
00404865  a150384100           MOV EAX,[0x00413850]
0040486a  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
0040486d  ffd3                 CALL EBX
0040486f  85c0                 TEST EAX,EAX
00404871  751b                 JNZ 0x0040488e
00404873  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00404879  50                   PUSH EAX
0040487a  a150384100           MOV EAX,[0x00413850]
0040487f  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404882  0500010000           ADD EAX,0x100
00404887  50                   PUSH EAX
00404888  ffd3                 CALL EBX
0040488a  85c0                 TEST EAX,EAX
0040488c  7409                 JZ 0x00404897
0040488e  47                   INC EDI
0040488f  3b3d00384100         CMP EDI,dword ptr [0x00413800]
00404895  7cc7                 JL 0x0040485e
00404897  3b3d00384100         CMP EDI,dword ptr [0x00413800]
0040489d  0f8ca7000000         JL 0x0040494a
004048a3  6808030000           PUSH 0x308
004048a8  e89a4c0000           CALL 0x00409547
004048ad  8b1500384100         MOV EDX,dword ptr [0x00413800]
004048b3  59                   POP ECX
004048b4  8b0d50384100         MOV ECX,dword ptr [0x00413850]
004048ba  890491               MOV dword ptr [ECX + EDX*0x4],EAX
004048bd  a150384100           MOV EAX,[0x00413850]
004048c2  8b0d00384100         MOV ECX,dword ptr [0x00413800]
004048c8  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004048cb  83a00003000000       AND dword ptr [EAX + 0x300],0x0
004048d2  a150384100           MOV EAX,[0x00413850]
004048d7  8b0d00384100         MOV ECX,dword ptr [0x00413800]
004048dd  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004048e0  668b0d903c4100       MOV CX,word ptr [0x00413c90]
004048e7  66898804030000       MOV word ptr [EAX + 0x304],CX
004048ee  8b0d00384100         MOV ECX,dword ptr [0x00413800]
004048f4  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
004048fa  50                   PUSH EAX
004048fb  a150384100           MOV EAX,[0x00413850]
00404900  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404903  0500010000           ADD EAX,0x100
00404908  50                   PUSH EAX
00404909  ffd6                 CALL ESI
0040490b  8b0d00384100         MOV ECX,dword ptr [0x00413800]
00404911  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00404917  50                   PUSH EAX
00404918  a150384100           MOV EAX,[0x00413850]
0040491d  ff3488               PUSH dword ptr [EAX + ECX*0x4]
00404920  ffd6                 CALL ESI
00404922  8b0d50384100         MOV ECX,dword ptr [0x00413850]
00404928  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
0040492e  50                   PUSH EAX
0040492f  a100384100           MOV EAX,[0x00413800]
00404934  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00404937  0500020000           ADD EAX,0x200
0040493c  50                   PUSH EAX
0040493d  ffd6                 CALL ESI
0040493f  ff0500384100         INC dword ptr [0x00413800]
00404945  e979110000           JMP 0x00405ac3
0040494a  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
00404950  50                   PUSH EAX
00404951  a150384100           MOV EAX,[0x00413850]
00404956  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00404959  0500020000           ADD EAX,0x200
0040495e  50                   PUSH EAX
0040495f  e9f3060000           JMP 0x00405057
00404964  897df4               MOV dword ptr [EBP + -0xc],EDI
00404967  e957110000           JMP 0x00405ac3
0040496c  6a0c                 PUSH 0xc
0040496e  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404974  680c034100           PUSH 0x41030c
00404979  50                   PUSH EAX
0040497a  e8b18d0000           CALL 0x0040d730
0040497f  83c40c               ADD ESP,0xc
00404982  85c0                 TEST EAX,EAX
00404984  752f                 JNZ 0x004049b5
00404986  8d85d7f7ffff         LEA EAX,[EBP + 0xfffff7d7]
0040498c  50                   PUSH EAX
0040498d  ff1538e14000         CALL dword ptr [0x0040e138]
00404993  40                   INC EAX
00404994  50                   PUSH EAX
00404995  e8ad4b0000           CALL 0x00409547
0040499a  59                   POP ECX
0040499b  a3a0384100           MOV [0x004138a0],EAX
004049a0  8d8dd7f7ffff         LEA ECX,[EBP + 0xfffff7d7]
004049a6  51                   PUSH ECX
004049a7  50                   PUSH EAX
004049a8  ffd6                 CALL ESI
004049aa  893d08384100         MOV dword ptr [0x00413808],EDI
004049b0  e90e110000           JMP 0x00405ac3
004049b5  6a0a                 PUSH 0xa
004049b7  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004049bd  6800034100           PUSH 0x410300
004049c2  50                   PUSH EAX
004049c3  e8688d0000           CALL 0x0040d730
004049c8  83c40c               ADD ESP,0xc
004049cb  85c0                 TEST EAX,EAX
004049cd  0f852b020000         JNZ 0x00404bfe
004049d3  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004049d9  68cc004100           PUSH 0x4100cc
004049de  50                   PUSH EAX
004049df  ff15f8e04000         CALL dword ptr [0x0040e0f8]
004049e5  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
004049eb  50                   PUSH EAX
004049ec  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
004049f2  50                   PUSH EAX
004049f3  ffd6                 CALL ESI
004049f5  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
004049fb  57                   PUSH EDI
004049fc  50                   PUSH EAX
004049fd  e8983b0000           CALL 0x0040859a
00404a02  8b3d38e14000         MOV EDI,dword ptr [0x0040e138]
00404a08  59                   POP ECX
00404a09  59                   POP ECX
00404a0a  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00404a10  50                   PUSH EAX
00404a11  ffd7                 CALL EDI
00404a13  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00404a16  50                   PUSH EAX
00404a17  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00404a1d  53                   PUSH EBX
00404a1e  50                   PUSH EAX
00404a1f  e80c8d0000           CALL 0x0040d730
00404a24  83c40c               ADD ESP,0xc
00404a27  85c0                 TEST EAX,EAX
00404a29  750d                 JNZ 0x00404a38
00404a2b  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00404a31  50                   PUSH EAX
00404a32  ffd7                 CALL EDI
00404a34  80241800             AND byte ptr [EAX + EBX*0x1],0x0
00404a38  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
00404a3e  50                   PUSH EAX
00404a3f  ff1538e14000         CALL dword ptr [0x0040e138]
00404a45  8bd8                 MOV EBX,EAX
00404a47  83fb03               CMP EBX,0x3
00404a4a  0f8e73100000         JLE 0x00405ac3
00404a50  80bdd6f7ffff5c       CMP byte ptr [EBP + 0xfffff7d6],0x5c
00404a57  7509                 JNZ 0x00404a62
00404a59  80bdd7f7ffff5c       CMP byte ptr [EBP + 0xfffff7d7],0x5c
00404a60  7457                 JZ 0x00404ab9
00404a62  833dfc0f410001       CMP dword ptr [0x00410ffc],0x1
00404a69  7e16                 JLE 0x00404a81
00404a6b  0fbe85d6f7ffff       MOVSX EAX,byte ptr [EBP + 0xfffff7d6]
00404a72  6803010000           PUSH 0x103
00404a77  50                   PUSH EAX
00404a78  e803540000           CALL 0x00409e80
00404a7d  59                   POP ECX
00404a7e  59                   POP ECX
00404a7f  eb16                 JMP 0x00404a97
00404a81  0fbe85d6f7ffff       MOVSX EAX,byte ptr [EBP + 0xfffff7d6]
00404a88  8b0df00d4100         MOV ECX,dword ptr [0x00410df0]
00404a8e  668b0441             MOV AX,word ptr [ECX + EAX*0x2]
00404a92  2503010000           AND EAX,0x103
00404a97  85c0                 TEST EAX,EAX
00404a99  0f8424100000         JZ 0x00405ac3
00404a9f  80bdd7f7ffff3a       CMP byte ptr [EBP + 0xfffff7d7],0x3a
00404aa6  0f8517100000         JNZ 0x00405ac3
00404aac  80bdd8f7ffff5c       CMP byte ptr [EBP + 0xfffff7d8],0x5c
00404ab3  0f850a100000         JNZ 0x00405ac3
00404ab9  33ff                 XOR EDI,EDI
00404abb  3b3d843c4100         CMP EDI,dword ptr [0x00413c84]
00404ac1  7d55                 JGE 0x00404b18
00404ac3  a128384100           MOV EAX,[0x00413828]
00404ac8  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00404acb  ff1538e14000         CALL dword ptr [0x0040e138]
00404ad1  3bd8                 CMP EBX,EAX
00404ad3  7d04                 JGE 0x00404ad9
00404ad5  8bc3                 MOV EAX,EBX
00404ad7  eb0e                 JMP 0x00404ae7
00404ad9  a128384100           MOV EAX,[0x00413828]
00404ade  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00404ae1  ff1538e14000         CALL dword ptr [0x0040e138]
00404ae7  50                   PUSH EAX
00404ae8  a128384100           MOV EAX,[0x00413828]
00404aed  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00404af0  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
00404af6  50                   PUSH EAX
00404af7  e8348c0000           CALL 0x0040d730
00404afc  83c40c               ADD ESP,0xc
00404aff  85c0                 TEST EAX,EAX
00404b01  7409                 JZ 0x00404b0c
00404b03  47                   INC EDI
00404b04  3b3d843c4100         CMP EDI,dword ptr [0x00413c84]
00404b0a  7cb7                 JL 0x00404ac3
00404b0c  3b3d843c4100         CMP EDI,dword ptr [0x00413c84]
00404b12  0f8ca5000000         JL 0x00404bbd
00404b18  680c010000           PUSH 0x10c
00404b1d  e8254a0000           CALL 0x00409547
00404b22  8b15843c4100         MOV EDX,dword ptr [0x00413c84]
00404b28  59                   POP ECX
00404b29  8b0d28384100         MOV ECX,dword ptr [0x00413828]
00404b2f  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00404b32  a128384100           MOV EAX,[0x00413828]
00404b37  8b0d843c4100         MOV ECX,dword ptr [0x00413c84]
00404b3d  8b0c88               MOV ECX,dword ptr [EAX + ECX*0x4]
00404b40  33c0                 XOR EAX,EAX
00404b42  898104010000         MOV dword ptr [ECX + 0x104],EAX
00404b48  8b0d28384100         MOV ECX,dword ptr [0x00413828]
00404b4e  8b15843c4100         MOV EDX,dword ptr [0x00413c84]
00404b54  8b0c91               MOV ECX,dword ptr [ECX + EDX*0x4]
00404b57  66898108010000       MOV word ptr [ECX + 0x108],AX
00404b5e  8b0d28384100         MOV ECX,dword ptr [0x00413828]
00404b64  8b15843c4100         MOV EDX,dword ptr [0x00413c84]
00404b6a  8b0c91               MOV ECX,dword ptr [ECX + EDX*0x4]
00404b6d  668b15903c4100       MOV DX,word ptr [0x00413c90]
00404b74  6689910a010000       MOV word ptr [ECX + 0x10a],DX
00404b7b  390538384100         CMP dword ptr [0x00413838],EAX
00404b81  741a                 JZ 0x00404b9d
00404b83  8b0d843c4100         MOV ECX,dword ptr [0x00413c84]
00404b89  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
00404b8f  50                   PUSH EAX
00404b90  a128384100           MOV EAX,[0x00413828]
00404b95  ff3488               PUSH dword ptr [EAX + ECX*0x4]
00404b98  e9e8010000           JMP 0x00404d85
00404b9d  a128384100           MOV EAX,[0x00413828]
00404ba2  8b0d843c4100         MOV ECX,dword ptr [0x00413c84]
00404ba8  ff3488               PUSH dword ptr [EAX + ECX*0x4]
00404bab  8d85d6f7ffff         LEA EAX,[EBP + 0xfffff7d6]
00404bb1  50                   PUSH EAX
00404bb2  ff15e8e24000         CALL dword ptr [0x0040e2e8]
00404bb8  e9ca010000           JMP 0x00404d87
00404bbd  a128384100           MOV EAX,[0x00413828]
00404bc2  c1e702               SHL EDI,0x2
00404bc5  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00404bc8  ff1538e14000         CALL dword ptr [0x0040e138]
00404bce  3bd8                 CMP EBX,EAX
00404bd0  7d04                 JGE 0x00404bd6
00404bd2  8bc3                 MOV EAX,EBX
00404bd4  eb0e                 JMP 0x00404be4
00404bd6  a128384100           MOV EAX,[0x00413828]
00404bdb  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00404bde  ff1538e14000         CALL dword ptr [0x0040e138]
00404be4  8b0d28384100         MOV ECX,dword ptr [0x00413828]
00404bea  8b0c39               MOV ECX,dword ptr [ECX + EDI*0x1]
00404bed  80240100             AND byte ptr [ECX + EAX*0x1],0x0
00404bf1  a128384100           MOV EAX,[0x00413828]
00404bf6  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
00404bf9  e9b9010000           JMP 0x00404db7
00404bfe  6a0b                 PUSH 0xb
00404c00  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404c06  68f4024100           PUSH 0x4102f4
00404c0b  50                   PUSH EAX
00404c0c  e81f8b0000           CALL 0x0040d730
00404c11  83c40c               ADD ESP,0xc
00404c14  85c0                 TEST EAX,EAX
00404c16  0f85ae010000         JNZ 0x00404dca
00404c1c  8b1d38e14000         MOV EBX,dword ptr [0x0040e138]
00404c22  8d85d7f7ffff         LEA EAX,[EBP + 0xfffff7d7]
00404c28  50                   PUSH EAX
00404c29  ffd3                 CALL EBX
00404c2b  8dbc05d3f7ffff       LEA EDI,[EBP + EAX*0x1 + 0xfffff7d3]
00404c32  68ec024100           PUSH 0x4102ec
00404c37  57                   PUSH EDI
00404c38  ff152ce14000         CALL dword ptr [0x0040e12c]
00404c3e  85c0                 TEST EAX,EAX
00404c40  7502                 JNZ 0x00404c44
00404c42  2007                 AND byte ptr [EDI],AL
00404c44  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404c4a  68cc004100           PUSH 0x4100cc
00404c4f  50                   PUSH EAX
00404c50  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00404c56  8d85d7f7ffff         LEA EAX,[EBP + 0xfffff7d7]
00404c5c  50                   PUSH EAX
00404c5d  ffd3                 CALL EBX
00404c5f  83f803               CMP EAX,0x3
00404c62  0f8e5b0e0000         JLE 0x00405ac3
00404c68  80bdd7f7ffff5c       CMP byte ptr [EBP + 0xfffff7d7],0x5c
00404c6f  7509                 JNZ 0x00404c7a
00404c71  80bdd8f7ffff5c       CMP byte ptr [EBP + 0xfffff7d8],0x5c
00404c78  7457                 JZ 0x00404cd1
00404c7a  833dfc0f410001       CMP dword ptr [0x00410ffc],0x1
00404c81  7e16                 JLE 0x00404c99
00404c83  0fbe85d7f7ffff       MOVSX EAX,byte ptr [EBP + 0xfffff7d7]
00404c8a  6803010000           PUSH 0x103
00404c8f  50                   PUSH EAX
00404c90  e8eb510000           CALL 0x00409e80
00404c95  59                   POP ECX
00404c96  59                   POP ECX
00404c97  eb16                 JMP 0x00404caf
00404c99  0fbe85d7f7ffff       MOVSX EAX,byte ptr [EBP + 0xfffff7d7]
00404ca0  8b0df00d4100         MOV ECX,dword ptr [0x00410df0]
00404ca6  668b0441             MOV AX,word ptr [ECX + EAX*0x2]
00404caa  2503010000           AND EAX,0x103
00404caf  85c0                 TEST EAX,EAX
00404cb1  0f840c0e0000         JZ 0x00405ac3
00404cb7  80bdd8f7ffff3a       CMP byte ptr [EBP + 0xfffff7d8],0x3a
00404cbe  0f85ff0d0000         JNZ 0x00405ac3
00404cc4  80bdd9f7ffff5c       CMP byte ptr [EBP + 0xfffff7d9],0x5c
00404ccb  0f85f20d0000         JNZ 0x00405ac3
00404cd1  33ff                 XOR EDI,EDI
00404cd3  393d843c4100         CMP dword ptr [0x00413c84],EDI
00404cd9  7e22                 JLE 0x00404cfd
00404cdb  a128384100           MOV EAX,[0x00413828]
00404ce0  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
00404ce3  8d85d7f7ffff         LEA EAX,[EBP + 0xfffff7d7]
00404ce9  50                   PUSH EAX
00404cea  ff1530e14000         CALL dword ptr [0x0040e130]
00404cf0  85c0                 TEST EAX,EAX
00404cf2  7409                 JZ 0x00404cfd
00404cf4  47                   INC EDI
00404cf5  3b3d843c4100         CMP EDI,dword ptr [0x00413c84]
00404cfb  7cde                 JL 0x00404cdb
00404cfd  3b3d843c4100         CMP EDI,dword ptr [0x00413c84]
00404d03  0f8c89000000         JL 0x00404d92
00404d09  680c010000           PUSH 0x10c
00404d0e  e834480000           CALL 0x00409547
00404d13  8b15843c4100         MOV EDX,dword ptr [0x00413c84]
00404d19  59                   POP ECX
00404d1a  8b0d28384100         MOV ECX,dword ptr [0x00413828]
00404d20  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00404d23  a128384100           MOV EAX,[0x00413828]
00404d28  8b0d843c4100         MOV ECX,dword ptr [0x00413c84]
00404d2e  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404d31  83a00401000000       AND dword ptr [EAX + 0x104],0x0
00404d38  a128384100           MOV EAX,[0x00413828]
00404d3d  8b0d843c4100         MOV ECX,dword ptr [0x00413c84]
00404d43  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404d46  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00404d4d  66898808010000       MOV word ptr [EAX + 0x108],CX
00404d54  a128384100           MOV EAX,[0x00413828]
00404d59  8b0d843c4100         MOV ECX,dword ptr [0x00413c84]
00404d5f  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404d62  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00404d69  6689880a010000       MOV word ptr [EAX + 0x10a],CX
00404d70  8b0d28384100         MOV ECX,dword ptr [0x00413828]
00404d76  8d85d7f7ffff         LEA EAX,[EBP + 0xfffff7d7]
00404d7c  50                   PUSH EAX
00404d7d  a1843c4100           MOV EAX,[0x00413c84]
00404d82  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00404d85  ffd6                 CALL ESI
00404d87  ff05843c4100         INC dword ptr [0x00413c84]
00404d8d  e9310d0000           JMP 0x00405ac3
00404d92  8b0d28384100         MOV ECX,dword ptr [0x00413828]
00404d98  668b15903c4100       MOV DX,word ptr [0x00413c90]
00404d9f  8bc7                 MOV EAX,EDI
00404da1  c1e002               SHL EAX,0x2
00404da4  8b0c01               MOV ECX,dword ptr [ECX + EAX*0x1]
00404da7  66899108010000       MOV word ptr [ECX + 0x108],DX
00404dae  8b0d28384100         MOV ECX,dword ptr [0x00413828]
00404db4  8b0401               MOV EAX,dword ptr [ECX + EAX*0x1]
00404db7  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00404dbe  6689880a010000       MOV word ptr [EAX + 0x10a],CX
00404dc5  e9f90c0000           JMP 0x00405ac3
00404dca  6a0c                 PUSH 0xc
00404dcc  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404dd2  68dc024100           PUSH 0x4102dc
00404dd7  50                   PUSH EAX
00404dd8  e853890000           CALL 0x0040d730
00404ddd  83c40c               ADD ESP,0xc
00404de0  85c0                 TEST EAX,EAX
00404de2  0f854b010000         JNZ 0x00404f33
00404de8  8d85d8f7ffff         LEA EAX,[EBP + 0xfffff7d8]
00404dee  50                   PUSH EAX
00404def  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00404df5  50                   PUSH EAX
00404df6  ffd6                 CALL ESI
00404df8  33ff                 XOR EDI,EDI
00404dfa  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404e00  57                   PUSH EDI
00404e01  897df4               MOV dword ptr [EBP + -0xc],EDI
00404e04  ff7508               PUSH dword ptr [EBP + 0x8]
00404e07  53                   PUSH EBX
00404e08  50                   PUSH EAX
00404e09  e8410d0000           CALL 0x00405b4f
00404e0e  83c410               ADD ESP,0x10
00404e11  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404e17  6a0c                 PUSH 0xc
00404e19  681c044100           PUSH 0x41041c
00404e1e  50                   PUSH EAX
00404e1f  e80c890000           CALL 0x0040d730
00404e24  83c40c               ADD ESP,0xc
00404e27  85c0                 TEST EAX,EAX
00404e29  7524                 JNZ 0x00404e4f
00404e2b  8d85d8f7ffff         LEA EAX,[EBP + 0xfffff7d8]
00404e31  50                   PUSH EAX
00404e32  e889510000           CALL 0x00409fc0
00404e37  59                   POP ECX
00404e38  8bf8                 MOV EDI,EAX
00404e3a  6a00                 PUSH 0x0
00404e3c  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404e42  ff7508               PUSH dword ptr [EBP + 0x8]
00404e45  53                   PUSH EBX
00404e46  50                   PUSH EAX
00404e47  e8030d0000           CALL 0x00405b4f
00404e4c  83c410               ADD ESP,0x10
00404e4f  33db                 XOR EBX,EBX
00404e51  3b1d043c4100         CMP EBX,dword ptr [0x00413c04]
00404e57  7d3e                 JGE 0x00404e97
00404e59  a1c0384100           MOV EAX,[0x004138c0]
00404e5e  ff3498               PUSH dword ptr [EAX + EBX*0x4]
00404e61  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00404e67  50                   PUSH EAX
00404e68  ff1530e14000         CALL dword ptr [0x0040e130]
00404e6e  85c0                 TEST EAX,EAX
00404e70  7510                 JNZ 0x00404e82
00404e72  a1c0384100           MOV EAX,[0x004138c0]
00404e77  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00404e7a  3bb800010000         CMP EDI,dword ptr [EAX + 0x100]
00404e80  7409                 JZ 0x00404e8b
00404e82  43                   INC EBX
00404e83  3b1d043c4100         CMP EBX,dword ptr [0x00413c04]
00404e89  7cce                 JL 0x00404e59
00404e8b  3b1d043c4100         CMP EBX,dword ptr [0x00413c04]
00404e91  0f8c81000000         JL 0x00404f18
00404e97  680c010000           PUSH 0x10c
00404e9c  e8a6460000           CALL 0x00409547
00404ea1  8b15043c4100         MOV EDX,dword ptr [0x00413c04]
00404ea7  59                   POP ECX
00404ea8  8b0dc0384100         MOV ECX,dword ptr [0x004138c0]
00404eae  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00404eb1  a1c0384100           MOV EAX,[0x004138c0]
00404eb6  8b0d043c4100         MOV ECX,dword ptr [0x00413c04]
00404ebc  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404ebf  83a00401000000       AND dword ptr [EAX + 0x104],0x0
00404ec6  a1c0384100           MOV EAX,[0x004138c0]
00404ecb  8b0d043c4100         MOV ECX,dword ptr [0x00413c04]
00404ed1  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404ed4  89b800010000         MOV dword ptr [EAX + 0x100],EDI
00404eda  a1c0384100           MOV EAX,[0x004138c0]
00404edf  8b0d043c4100         MOV ECX,dword ptr [0x00413c04]
00404ee5  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00404ee8  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00404eef  66898808010000       MOV word ptr [EAX + 0x108],CX
00404ef6  8b0dc0384100         MOV ECX,dword ptr [0x004138c0]
00404efc  8d85c8efffff         LEA EAX,[EBP + 0xffffefc8]
00404f02  50                   PUSH EAX
00404f03  a1043c4100           MOV EAX,[0x00413c04]
00404f08  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00404f0b  ffd6                 CALL ESI
00404f0d  ff05043c4100         INC dword ptr [0x00413c04]
00404f13  e9ab0b0000           JMP 0x00405ac3
00404f18  a1c0384100           MOV EAX,[0x004138c0]
00404f1d  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
00404f20  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00404f27  66898808010000       MOV word ptr [EAX + 0x108],CX
00404f2e  e9900b0000           JMP 0x00405ac3
00404f33  6a04                 PUSH 0x4
00404f35  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404f3b  68f0044100           PUSH 0x4104f0
00404f40  50                   PUSH EAX
00404f41  e8ea870000           CALL 0x0040d730
00404f46  83c40c               ADD ESP,0xc
00404f49  85c0                 TEST EAX,EAX
00404f4b  7541                 JNZ 0x00404f8e
00404f4d  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404f53  50                   PUSH EAX
00404f54  ff1538e14000         CALL dword ptr [0x0040e138]
00404f5a  8b0d94384100         MOV ECX,dword ptr [0x00413894]
00404f60  8b1578384100         MOV EDX,dword ptr [0x00413878]
00404f66  03ca                 ADD ECX,EDX
00404f68  2bc8                 SUB ECX,EAX
00404f6a  33c0                 XOR EAX,EAX
00404f6c  49                   DEC ECX
00404f6d  66ff05903c4100       INC word ptr [0x00413c90]
00404f74  80bdd0f7ffff20       CMP byte ptr [EBP + 0xfffff7d0],0x20
00404f7b  890d9c384100         MOV dword ptr [0x0041389c],ECX
00404f81  0f94c0               SETZ AL
00404f84  a338384100           MOV [0x00413838],EAX
00404f89  e9350b0000           JMP 0x00405ac3
00404f8e  6a0f                 PUSH 0xf
00404f90  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404f96  68cc024100           PUSH 0x4102cc
00404f9b  50                   PUSH EAX
00404f9c  e88f870000           CALL 0x0040d730
00404fa1  83c40c               ADD ESP,0xc
00404fa4  85c0                 TEST EAX,EAX
00404fa6  7511                 JNZ 0x00404fb9
00404fa8  8d85dbf7ffff         LEA EAX,[EBP + 0xfffff7db]
00404fae  50                   PUSH EAX
00404faf  68e0384100           PUSH 0x4138e0
00404fb4  e99e000000           JMP 0x00405057
00404fb9  6a0e                 PUSH 0xe
00404fbb  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404fc1  68bc024100           PUSH 0x4102bc
00404fc6  50                   PUSH EAX
00404fc7  e864870000           CALL 0x0040d730
00404fcc  83c40c               ADD ESP,0xc
00404fcf  85c0                 TEST EAX,EAX
00404fd1  750e                 JNZ 0x00404fe1
00404fd3  8d85daf7ffff         LEA EAX,[EBP + 0xfffff7da]
00404fd9  50                   PUSH EAX
00404fda  6860394100           PUSH 0x413960
00404fdf  eb76                 JMP 0x00405057
00404fe1  6a09                 PUSH 0x9
00404fe3  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00404fe9  68b0024100           PUSH 0x4102b0
00404fee  50                   PUSH EAX
00404fef  e83c870000           CALL 0x0040d730
00404ff4  83c40c               ADD ESP,0xc
00404ff7  85c0                 TEST EAX,EAX
00404ff9  750e                 JNZ 0x00405009
00404ffb  8d85d5f7ffff         LEA EAX,[EBP + 0xfffff7d5]
00405001  50                   PUSH EAX
00405002  68e0394100           PUSH 0x4139e0
00405007  eb4e                 JMP 0x00405057
00405009  6a10                 PUSH 0x10
0040500b  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00405011  689c024100           PUSH 0x41029c
00405016  50                   PUSH EAX
00405017  e814870000           CALL 0x0040d730
0040501c  83c40c               ADD ESP,0xc
0040501f  85c0                 TEST EAX,EAX
00405021  750e                 JNZ 0x00405031
00405023  8d85dcf7ffff         LEA EAX,[EBP + 0xfffff7dc]
00405029  50                   PUSH EAX
0040502a  68603a4100           PUSH 0x413a60
0040502f  eb26                 JMP 0x00405057
00405031  6a0f                 PUSH 0xf
00405033  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00405039  688c024100           PUSH 0x41028c
0040503e  50                   PUSH EAX
0040503f  e8ec860000           CALL 0x0040d730
00405044  83c40c               ADD ESP,0xc
00405047  85c0                 TEST EAX,EAX
00405049  7513                 JNZ 0x0040505e
0040504b  8d85dbf7ffff         LEA EAX,[EBP + 0xfffff7db]
00405051  50                   PUSH EAX
00405052  68e03a4100           PUSH 0x413ae0
00405057  ffd6                 CALL ESI
00405059  e9650a0000           JMP 0x00405ac3
0040505e  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00405064  6878024100           PUSH 0x410278
00405069  50                   PUSH EAX
0040506a  e871870000           CALL 0x0040d7e0
0040506f  59                   POP ECX
00405070  85c0                 TEST EAX,EAX
00405072  59                   POP ECX
00405073  753f                 JNZ 0x004050b4
00405075  397ddc               CMP dword ptr [EBP + -0x24],EDI
00405078  0f85450a0000         JNZ 0x00405ac3
0040507e  833df037410001       CMP dword ptr [0x004137f0],0x1
00405085  0f85380a0000         JNZ 0x00405ac3
0040508b  6a01                 PUSH 0x1
0040508d  33db                 XOR EBX,EBX
0040508f  5f                   POP EDI
00405090  68000000e0           PUSH 0xe0000000
00405095  53                   PUSH EBX
00405096  53                   PUSH EBX
00405097  897ddc               MOV dword ptr [EBP + -0x24],EDI
0040509a  ff1514e04000         CALL dword ptr [0x0040e014]
004050a0  3bc3                 CMP EAX,EBX
004050a2  0f843a0a0000         JZ 0x00405ae2
004050a8  50                   PUSH EAX
004050a9  ff1510e04000         CALL dword ptr [0x0040e010]
004050af  e90f0a0000           JMP 0x00405ac3
004050b4  6a0d                 PUSH 0xd
004050b6  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004050bc  6868024100           PUSH 0x410268
004050c1  50                   PUSH EAX
004050c2  e869860000           CALL 0x0040d730
004050c7  83c40c               ADD ESP,0xc
004050ca  85c0                 TEST EAX,EAX
004050cc  0f85f1090000         JNZ 0x00405ac3
004050d2  6800010000           PUSH 0x100
004050d7  e86b440000           CALL 0x00409547
004050dc  59                   POP ECX
004050dd  a38c384100           MOV [0x0041388c],EAX
004050e2  8d8dd9f7ffff         LEA ECX,[EBP + 0xfffff7d9]
004050e8  51                   PUSH ECX
004050e9  50                   PUSH EAX
004050ea  ffd6                 CALL ESI
004050ec  833d1838410000       CMP dword ptr [0x00413818],0x0
004050f3  0f84ca090000         JZ 0x00405ac3
004050f9  8b3d0ce04000         MOV EDI,dword ptr [0x0040e00c]
004050ff  8d45ec               LEA EAX,[EBP + -0x14]
00405102  50                   PUSH EAX
00405103  6a13                 PUSH 0x13
00405105  bb24024100           MOV EBX,0x410224
0040510a  6a00                 PUSH 0x0
0040510c  53                   PUSH EBX
0040510d  6801000080           PUSH 0x80000001
00405112  ffd7                 CALL EDI
00405114  85c0                 TEST EAX,EAX
00405116  0f858f000000         JNZ 0x004051ab
0040511c  8d45f0               LEA EAX,[EBP + -0x10]
0040511f  c745f000010000       MOV dword ptr [EBP + -0x10],0x100
00405126  50                   PUSH EAX
00405127  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
0040512d  50                   PUSH EAX
0040512e  8d45cc               LEA EAX,[EBP + -0x34]
00405131  50                   PUSH EAX
00405132  6a00                 PUSH 0x0
00405134  6818024100           PUSH 0x410218
00405139  ff75ec               PUSH dword ptr [EBP + -0x14]
0040513c  ff1508e04000         CALL dword ptr [0x0040e008]
00405142  85c0                 TEST EAX,EAX
00405144  755c                 JNZ 0x004051a2
00405146  3885ccf4ffff         CMP byte ptr [EBP + 0xfffff4cc],AL
0040514c  7454                 JZ 0x004051a2
0040514e  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00405154  50                   PUSH EAX
00405155  8d85c8f2ffff         LEA EAX,[EBP + 0xfffff2c8]
0040515b  50                   PUSH EAX
0040515c  ffd6                 CALL ESI
0040515e  8d85c8f2ffff         LEA EAX,[EBP + 0xfffff2c8]
00405164  50                   PUSH EAX
00405165  ff1538e14000         CALL dword ptr [0x0040e138]
0040516b  8d8405c8f2ffff       LEA EAX,[EBP + EAX*0x1 + 0xfffff2c8]
00405172  8d8dc8f2ffff         LEA ECX,[EBP + 0xfffff2c8]
00405178  3bc1                 CMP EAX,ECX
0040517a  7608                 JBE 0x00405184
0040517c  80385c               CMP byte ptr [EAX],0x5c
0040517f  7403                 JZ 0x00405184
00405181  48                   DEC EAX
00405182  ebee                 JMP 0x00405172
00405184  8d8dc8f2ffff         LEA ECX,[EBP + 0xfffff2c8]
0040518a  3bc1                 CMP EAX,ECX
0040518c  7601                 JBE 0x0040518f
0040518e  48                   DEC EAX
0040518f  8d8dc8f2ffff         LEA ECX,[EBP + 0xfffff2c8]
00405195  3bc1                 CMP EAX,ECX
00405197  7605                 JBE 0x0040519e
00405199  80385c               CMP byte ptr [EAX],0x5c
0040519c  75f0                 JNZ 0x0040518e
0040519e  80600100             AND byte ptr [EAX + 0x1],0x0
004051a2  ff75ec               PUSH dword ptr [EBP + -0x14]
004051a5  ff1504e04000         CALL dword ptr [0x0040e004]
004051ab  833df037410001       CMP dword ptr [0x004137f0],0x1
004051b2  0f850b090000         JNZ 0x00405ac3
004051b8  8d45ec               LEA EAX,[EBP + -0x14]
004051bb  50                   PUSH EAX
004051bc  6a13                 PUSH 0x13
004051be  6a00                 PUSH 0x0
004051c0  53                   PUSH EBX
004051c1  6802000080           PUSH 0x80000002
004051c6  ffd7                 CALL EDI
004051c8  85c0                 TEST EAX,EAX
004051ca  0f85f3080000         JNZ 0x00405ac3
004051d0  8d45f0               LEA EAX,[EBP + -0x10]
004051d3  c745f000010000       MOV dword ptr [EBP + -0x10],0x100
004051da  50                   PUSH EAX
004051db  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
004051e1  50                   PUSH EAX
004051e2  8d45d4               LEA EAX,[EBP + -0x2c]
004051e5  50                   PUSH EAX
004051e6  6a00                 PUSH 0x0
004051e8  6804024100           PUSH 0x410204
004051ed  ff75ec               PUSH dword ptr [EBP + -0x14]
004051f0  ff1508e04000         CALL dword ptr [0x0040e008]
004051f6  85c0                 TEST EAX,EAX
004051f8  7542                 JNZ 0x0040523c
004051fa  3885ccf4ffff         CMP byte ptr [EBP + 0xfffff4cc],AL
00405200  743a                 JZ 0x0040523c
00405202  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00405208  50                   PUSH EAX
00405209  8d85c4edffff         LEA EAX,[EBP + 0xffffedc4]
0040520f  50                   PUSH EAX
00405210  ffd6                 CALL ESI
00405212  8d85c4edffff         LEA EAX,[EBP + 0xffffedc4]
00405218  50                   PUSH EAX
00405219  ff1538e14000         CALL dword ptr [0x0040e138]
0040521f  8d8405c4edffff       LEA EAX,[EBP + EAX*0x1 + 0xffffedc4]
00405226  8d8dc4edffff         LEA ECX,[EBP + 0xffffedc4]
0040522c  3bc1                 CMP EAX,ECX
0040522e  7608                 JBE 0x00405238
00405230  80385c               CMP byte ptr [EAX],0x5c
00405233  7403                 JZ 0x00405238
00405235  48                   DEC EAX
00405236  ebee                 JMP 0x00405226
00405238  80600100             AND byte ptr [EAX + 0x1],0x0
0040523c  ff75ec               PUSH dword ptr [EBP + -0x14]
0040523f  ff1504e04000         CALL dword ptr [0x0040e004]
00405245  e979080000           JMP 0x00405ac3
0040524a  33c0                 XOR EAX,EAX
0040524c  80bdd5f7ffff72       CMP byte ptr [EBP + 0xfffff7d5],0x72
00405253  0f95c0               SETNZ AL
00405256  48                   DEC EAX
00405257  33db                 XOR EBX,EBX
00405259  83e003               AND EAX,0x3
0040525c  83c00e               ADD EAX,0xe
0040525f  3b1d983b4100         CMP EBX,dword ptr [0x00413b98]
00405265  8bf8                 MOV EDI,EAX
00405267  7d2f                 JGE 0x00405298
00405269  a15c384100           MOV EAX,[0x0041385c]
0040526e  ff3498               PUSH dword ptr [EAX + EBX*0x4]
00405271  8d843dccf7ffff       LEA EAX,[EBP + EDI*0x1 + 0xfffff7cc]
00405278  50                   PUSH EAX
00405279  ff1530e14000         CALL dword ptr [0x0040e130]
0040527f  85c0                 TEST EAX,EAX
00405281  7409                 JZ 0x0040528c
00405283  43                   INC EBX
00405284  3b1d983b4100         CMP EBX,dword ptr [0x00413b98]
0040528a  7cdd                 JL 0x00405269
0040528c  3b1d983b4100         CMP EBX,dword ptr [0x00413b98]
00405292  0f8cd7000000         JL 0x0040536f
00405298  680c020000           PUSH 0x20c
0040529d  e8a5420000           CALL 0x00409547
004052a2  8b15983b4100         MOV EDX,dword ptr [0x00413b98]
004052a8  59                   POP ECX
004052a9  8b0d5c384100         MOV ECX,dword ptr [0x0041385c]
004052af  33db                 XOR EBX,EBX
004052b1  890491               MOV dword ptr [ECX + EDX*0x4],EAX
004052b4  a15c384100           MOV EAX,[0x0041385c]
004052b9  8b0d983b4100         MOV ECX,dword ptr [0x00413b98]
004052bf  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004052c2  899804020000         MOV dword ptr [EAX + 0x204],EBX
004052c8  a15c384100           MOV EAX,[0x0041385c]
004052cd  8b0d983b4100         MOV ECX,dword ptr [0x00413b98]
004052d3  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004052d6  668b0d903c4100       MOV CX,word ptr [0x00413c90]
004052dd  66898808020000       MOV word ptr [EAX + 0x208],CX
004052e4  8b0d983b4100         MOV ECX,dword ptr [0x00413b98]
004052ea  8d843dccf7ffff       LEA EAX,[EBP + EDI*0x1 + 0xfffff7cc]
004052f1  50                   PUSH EAX
004052f2  a15c384100           MOV EAX,[0x0041385c]
004052f7  ff3488               PUSH dword ptr [EAX + ECX*0x4]
004052fa  ffd6                 CALL ESI
004052fc  a1983b4100           MOV EAX,[0x00413b98]
00405301  8b0d5c384100         MOV ECX,dword ptr [0x0041385c]
00405307  53                   PUSH EBX
00405308  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
0040530b  ff7508               PUSH dword ptr [EBP + 0x8]
0040530e  209804010000         AND byte ptr [EAX + 0x104],BL
00405314  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
0040531a  6800080000           PUSH 0x800
0040531f  50                   PUSH EAX
00405320  e82a080000           CALL 0x00405b4f
00405325  83c410               ADD ESP,0x10
00405328  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
0040532e  6a0e                 PUSH 0xe
00405330  68f4014100           PUSH 0x4101f4
00405335  50                   PUSH EAX
00405336  e8f5830000           CALL 0x0040d730
0040533b  83c40c               ADD ESP,0xc
0040533e  85c0                 TEST EAX,EAX
00405340  751f                 JNZ 0x00405361
00405342  8b0d5c384100         MOV ECX,dword ptr [0x0041385c]
00405348  8d85daf7ffff         LEA EAX,[EBP + 0xfffff7da]
0040534e  50                   PUSH EAX
0040534f  a1983b4100           MOV EAX,[0x00413b98]
00405354  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405357  0504010000           ADD EAX,0x104
0040535c  50                   PUSH EAX
0040535d  ffd6                 CALL ESI
0040535f  eb03                 JMP 0x00405364
00405361  895df4               MOV dword ptr [EBP + -0xc],EBX
00405364  ff05983b4100         INC dword ptr [0x00413b98]
0040536a  e954070000           JMP 0x00405ac3
0040536f  a15c384100           MOV EAX,[0x0041385c]
00405374  668b0d903c4100       MOV CX,word ptr [0x00413c90]
0040537b  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
0040537e  66898808020000       MOV word ptr [EAX + 0x208],CX
00405385  e939070000           JMP 0x00405ac3
0040538a  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
00405390  6a7c                 PUSH 0x7c
00405392  50                   PUSH EAX
00405393  897dfc               MOV dword ptr [EBP + -0x4],EDI
00405396  e825480000           CALL 0x00409bc0
0040539b  59                   POP ECX
0040539c  3bc7                 CMP EAX,EDI
0040539e  59                   POP ECX
0040539f  740e                 JZ 0x004053af
004053a1  8078ff20             CMP byte ptr [EAX + -0x1],0x20
004053a5  8d48ff               LEA ECX,[EAX + -0x1]
004053a8  7502                 JNZ 0x004053ac
004053aa  8bc1                 MOV EAX,ECX
004053ac  802000               AND byte ptr [EAX],0x0
004053af  80bdccf7ffff53       CMP byte ptr [EBP + 0xfffff7cc],0x53
004053b6  0f8580000000         JNZ 0x0040543c
004053bc  8d85d8f7ffff         LEA EAX,[EBP + 0xfffff7d8]
004053c2  50                   PUSH EAX
004053c3  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
004053c9  50                   PUSH EAX
004053ca  ffd6                 CALL ESI
004053cc  393d8c384100         CMP dword ptr [0x0041388c],EDI
004053d2  0f84f1000000         JZ 0x004054c9
004053d8  8d85c8f2ffff         LEA EAX,[EBP + 0xfffff2c8]
004053de  50                   PUSH EAX
004053df  ff1538e14000         CALL dword ptr [0x0040e138]
004053e5  50                   PUSH EAX
004053e6  8d85c8f2ffff         LEA EAX,[EBP + 0xfffff2c8]
004053ec  50                   PUSH EAX
004053ed  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
004053f3  50                   PUSH EAX
004053f4  e837830000           CALL 0x0040d730
004053f9  83c40c               ADD ESP,0xc
004053fc  85c0                 TEST EAX,EAX
004053fe  0f85c5000000         JNZ 0x004054c9
00405404  8d85c4edffff         LEA EAX,[EBP + 0xffffedc4]
0040540a  50                   PUSH EAX
0040540b  ff1538e14000         CALL dword ptr [0x0040e138]
00405411  50                   PUSH EAX
00405412  8d85c4edffff         LEA EAX,[EBP + 0xffffedc4]
00405418  50                   PUSH EAX
00405419  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
0040541f  50                   PUSH EAX
00405420  e80b830000           CALL 0x0040d730
00405425  83c40c               ADD ESP,0xc
00405428  85c0                 TEST EAX,EAX
0040542a  0f8499000000         JZ 0x004054c9
00405430  80a5ccf6ffff00       AND byte ptr [EBP + 0xfffff6cc],0x0
00405437  e98d000000           JMP 0x004054c9
0040543c  80bdd1f7ffff43       CMP byte ptr [EBP + 0xfffff7d1],0x43
00405443  7512                 JNZ 0x00405457
00405445  8d85d7f7ffff         LEA EAX,[EBP + 0xfffff7d7]
0040544b  50                   PUSH EAX
0040544c  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
00405452  50                   PUSH EAX
00405453  ffd6                 CALL ESI
00405455  eb72                 JMP 0x004054c9
00405457  8d85dcf7ffff         LEA EAX,[EBP + 0xfffff7dc]
0040545d  50                   PUSH EAX
0040545e  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
00405464  50                   PUSH EAX
00405465  ffd6                 CALL ESI
00405467  393d18384100         CMP dword ptr [0x00413818],EDI
0040546d  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00405474  7453                 JZ 0x004054c9
00405476  8d45e0               LEA EAX,[EBP + -0x20]
00405479  50                   PUSH EAX
0040547a  6a1f                 PUSH 0x1f
0040547c  57                   PUSH EDI
0040547d  ff354c004100         PUSH dword ptr [0x0041004c]
00405483  6802000080           PUSH 0x80000002
00405488  ff150ce04000         CALL dword ptr [0x0040e00c]
0040548e  85c0                 TEST EAX,EAX
00405490  7537                 JNZ 0x004054c9
00405492  8d45d8               LEA EAX,[EBP + -0x28]
00405495  c745d800010000       MOV dword ptr [EBP + -0x28],0x100
0040549c  50                   PUSH EAX
0040549d  8d85c0e9ffff         LEA EAX,[EBP + 0xffffe9c0]
004054a3  50                   PUSH EAX
004054a4  8d45d0               LEA EAX,[EBP + -0x30]
004054a7  50                   PUSH EAX
004054a8  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
004054ae  57                   PUSH EDI
004054af  50                   PUSH EAX
004054b0  ff75e0               PUSH dword ptr [EBP + -0x20]
004054b3  ff1508e04000         CALL dword ptr [0x0040e008]
004054b9  85c0                 TEST EAX,EAX
004054bb  7503                 JNZ 0x004054c0
004054bd  897dfc               MOV dword ptr [EBP + -0x4],EDI
004054c0  ff75e0               PUSH dword ptr [EBP + -0x20]
004054c3  ff1504e04000         CALL dword ptr [0x0040e004]
004054c9  57                   PUSH EDI
004054ca  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004054d0  ff7508               PUSH dword ptr [EBP + 0x8]
004054d3  53                   PUSH EBX
004054d4  50                   PUSH EAX
004054d5  e875060000           CALL 0x00405b4f
004054da  80a5ccf3ffff00       AND byte ptr [EBP + 0xfffff3cc],0x0
004054e1  83c410               ADD ESP,0x10
004054e4  8d85ccf7ffff         LEA EAX,[EBP + 0xfffff7cc]
004054ea  6a0d                 PUSH 0xd
004054ec  68f4034100           PUSH 0x4103f4
004054f1  50                   PUSH EAX
004054f2  e839820000           CALL 0x0040d730
004054f7  83c40c               ADD ESP,0xc
004054fa  85c0                 TEST EAX,EAX
004054fc  751c                 JNZ 0x0040551a
004054fe  8d85d9f7ffff         LEA EAX,[EBP + 0xfffff7d9]
00405504  50                   PUSH EAX
00405505  8d85ccf3ffff         LEA EAX,[EBP + 0xfffff3cc]
0040550b  50                   PUSH EAX
0040550c  ffd6                 CALL ESI
0040550e  c705943b410001000000 MOV dword ptr [0x00413b94],0x1
00405518  eb03                 JMP 0x0040551d
0040551a  897df4               MOV dword ptr [EBP + -0xc],EDI
0040551d  6a02                 PUSH 0x2
0040551f  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
00405525  5b                   POP EBX
00405526  53                   PUSH EBX
00405527  68f0034100           PUSH 0x4103f0
0040552c  50                   PUSH EAX
0040552d  e8fe810000           CALL 0x0040d730
00405532  83c40c               ADD ESP,0xc
00405535  85c0                 TEST EAX,EAX
00405537  750b                 JNZ 0x00405544
00405539  395de8               CMP dword ptr [EBP + -0x18],EBX
0040553c  0f8481050000         JZ 0x00405ac3
00405542  33ff                 XOR EDI,EDI
00405544  53                   PUSH EBX
00405545  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
0040554b  68ec034100           PUSH 0x4103ec
00405550  50                   PUSH EAX
00405551  e8da810000           CALL 0x0040d730
00405556  83c40c               ADD ESP,0xc
00405559  85c0                 TEST EAX,EAX
0040555b  750b                 JNZ 0x00405568
0040555d  395de4               CMP dword ptr [EBP + -0x1c],EBX
00405560  0f845d050000         JZ 0x00405ac3
00405566  33ff                 XOR EDI,EDI
00405568  397dfc               CMP dword ptr [EBP + -0x4],EDI
0040556b  740d                 JZ 0x0040557a
0040556d  80bdccf3ffff00       CMP byte ptr [EBP + 0xfffff3cc],0x0
00405574  0f8449050000         JZ 0x00405ac3
0040557a  80bdccf6ffff00       CMP byte ptr [EBP + 0xfffff6cc],0x0
00405581  0f843c050000         JZ 0x00405ac3
00405587  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
0040558d  6a00                 PUSH 0x0
0040558f  50                   PUSH EAX
00405590  e899310000           CALL 0x0040872e
00405595  59                   POP ECX
00405596  85c0                 TEST EAX,EAX
00405598  59                   POP ECX
00405599  0f8524050000         JNZ 0x00405ac3
0040559f  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
004055a5  50                   PUSH EAX
004055a6  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
004055ac  50                   PUSH EAX
004055ad  ffd6                 CALL ESI
004055af  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
004055b5  50                   PUSH EAX
004055b6  ff1538e14000         CALL dword ptr [0x0040e138]
004055bc  8d8405cbf4ffff       LEA EAX,[EBP + EAX*0x1 + 0xfffff4cb]
004055c3  8d8dccf4ffff         LEA ECX,[EBP + 0xfffff4cc]
004055c9  3bc1                 CMP EAX,ECX
004055cb  760b                 JBE 0x004055d8
004055cd  80385c               CMP byte ptr [EAX],0x5c
004055d0  740b                 JZ 0x004055dd
004055d2  802000               AND byte ptr [EAX],0x0
004055d5  48                   DEC EAX
004055d6  ebeb                 JMP 0x004055c3
004055d8  80385c               CMP byte ptr [EAX],0x5c
004055db  7503                 JNZ 0x004055e0
004055dd  802000               AND byte ptr [EAX],0x0
004055e0  8b3d30e14000         MOV EDI,dword ptr [0x0040e130]
004055e6  8d85b4e7ffff         LEA EAX,[EBP + 0xffffe7b4]
004055ec  50                   PUSH EAX
004055ed  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
004055f3  50                   PUSH EAX
004055f4  ffd7                 CALL EDI
004055f6  85c0                 TEST EAX,EAX
004055f8  0f8468020000         JZ 0x00405866
004055fe  8d85c0eaffff         LEA EAX,[EBP + 0xffffeac0]
00405604  50                   PUSH EAX
00405605  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
0040560b  50                   PUSH EAX
0040560c  ffd7                 CALL EDI
0040560e  85c0                 TEST EAX,EAX
00405610  0f8450020000         JZ 0x00405866
00405616  ff3554384100         PUSH dword ptr [0x00413854]
0040561c  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
00405622  50                   PUSH EAX
00405623  ffd7                 CALL EDI
00405625  85c0                 TEST EAX,EAX
00405627  0f8439020000         JZ 0x00405866
0040562d  8d85b8e8ffff         LEA EAX,[EBP + 0xffffe8b8]
00405633  50                   PUSH EAX
00405634  8d85ccf4ffff         LEA EAX,[EBP + 0xfffff4cc]
0040563a  50                   PUSH EAX
0040563b  ffd7                 CALL EDI
0040563d  85c0                 TEST EAX,EAX
0040563f  0f8421020000         JZ 0x00405866
00405645  8b0dac3b4100         MOV ECX,dword ptr [0x00413bac]
0040564b  33db                 XOR EBX,EBX
0040564d  53                   PUSH EBX
0040564e  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
00405654  53                   PUSH EBX
00405655  50                   PUSH EAX
00405656  a114384100           MOV EAX,[0x00413814]
0040565b  51                   PUSH ECX
0040565c  6828020000           PUSH 0x228
00405661  ff30                 PUSH dword ptr [EAX]
00405663  8d0488               LEA EAX,[EAX + ECX*0x4]
00405666  50                   PUSH EAX
00405667  e8f23f0000           CALL 0x0040965e
0040566c  8bf8                 MOV EDI,EAX
0040566e  83c41c               ADD ESP,0x1c
00405671  3bfb                 CMP EDI,EBX
00405673  0f8599010000         JNZ 0x00405812
00405679  a1ac3b4100           MOV EAX,[0x00413bac]
0040567e  8b0d14384100         MOV ECX,dword ptr [0x00413814]
00405684  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405687  899810020000         MOV dword ptr [EAX + 0x210],EBX
0040568d  391d38384100         CMP dword ptr [0x00413838],EBX
00405693  741d                 JZ 0x004056b2
00405695  8b0d14384100         MOV ECX,dword ptr [0x00413814]
0040569b  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
004056a1  50                   PUSH EAX
004056a2  a1ac3b4100           MOV EAX,[0x00413bac]
004056a7  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004056aa  83c008               ADD EAX,0x8
004056ad  50                   PUSH EAX
004056ae  ffd6                 CALL ESI
004056b0  eb1f                 JMP 0x004056d1
004056b2  a1ac3b4100           MOV EAX,[0x00413bac]
004056b7  8b0d14384100         MOV ECX,dword ptr [0x00413814]
004056bd  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004056c0  83c008               ADD EAX,0x8
004056c3  50                   PUSH EAX
004056c4  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
004056ca  50                   PUSH EAX
004056cb  ff15e8e24000         CALL dword ptr [0x0040e2e8]
004056d1  391d38384100         CMP dword ptr [0x00413838],EBX
004056d7  741f                 JZ 0x004056f8
004056d9  8b0d14384100         MOV ECX,dword ptr [0x00413814]
004056df  8d85ccf3ffff         LEA EAX,[EBP + 0xfffff3cc]
004056e5  50                   PUSH EAX
004056e6  a1ac3b4100           MOV EAX,[0x00413bac]
004056eb  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004056ee  050c010000           ADD EAX,0x10c
004056f3  50                   PUSH EAX
004056f4  ffd6                 CALL ESI
004056f6  eb21                 JMP 0x00405719
004056f8  a1ac3b4100           MOV EAX,[0x00413bac]
004056fd  8b0d14384100         MOV ECX,dword ptr [0x00413814]
00405703  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405706  050c010000           ADD EAX,0x10c
0040570b  50                   PUSH EAX
0040570c  8d85ccf3ffff         LEA EAX,[EBP + 0xfffff3cc]
00405712  50                   PUSH EAX
00405713  ff15e8e24000         CALL dword ptr [0x0040e2e8]
00405719  a114384100           MOV EAX,[0x00413814]
0040571e  8b0dac3b4100         MOV ECX,dword ptr [0x00413bac]
00405724  395df8               CMP dword ptr [EBP + -0x8],EBX
00405727  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040572a  6689981a020000       MOV word ptr [EAX + 0x21a],BX
00405731  a114384100           MOV EAX,[0x00413814]
00405736  8b0dac3b4100         MOV ECX,dword ptr [0x00413bac]
0040573c  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040573f  66899818020000       MOV word ptr [EAX + 0x218],BX
00405746  a114384100           MOV EAX,[0x00413814]
0040574b  8b0dac3b4100         MOV ECX,dword ptr [0x00413bac]
00405751  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00405754  668b0d903c4100       MOV CX,word ptr [0x00413c90]
0040575b  6689881c020000       MOV word ptr [EAX + 0x21c],CX
00405762  a1ac3b4100           MOV EAX,[0x00413bac]
00405767  8b0d14384100         MOV ECX,dword ptr [0x00413814]
0040576d  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405770  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00405777  6689881e020000       MOV word ptr [EAX + 0x21e],CX
0040577e  7536                 JNZ 0x004057b6
00405780  a114384100           MOV EAX,[0x00413814]
00405785  8b0dac3b4100         MOV ECX,dword ptr [0x00413bac]
0040578b  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040578e  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00405795  66898820020000       MOV word ptr [EAX + 0x220],CX
0040579c  a1ac3b4100           MOV EAX,[0x00413bac]
004057a1  8b0d14384100         MOV ECX,dword ptr [0x00413814]
004057a7  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004057aa  c7802402000001000000 MOV dword ptr [EAX + 0x224],0x1
004057b4  eb15                 JMP 0x004057cb
004057b6  a1ac3b4100           MOV EAX,[0x00413bac]
004057bb  8b0d14384100         MOV ECX,dword ptr [0x00413814]
004057c1  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004057c4  66899820020000       MOV word ptr [EAX + 0x220],BX
004057cb  395dfc               CMP dword ptr [EBP + -0x4],EBX
004057ce  7523                 JNZ 0x004057f3
004057d0  80bdccf3ffff00       CMP byte ptr [EBP + 0xfffff3cc],0x0
004057d7  751a                 JNZ 0x004057f3
004057d9  a1ac3b4100           MOV EAX,[0x00413bac]
004057de  8b0d14384100         MOV ECX,dword ptr [0x00413814]
004057e4  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004057e7  c7801402000001000000 MOV dword ptr [EAX + 0x214],0x1
004057f1  eb14                 JMP 0x00405807
004057f3  a1ac3b4100           MOV EAX,[0x00413bac]
004057f8  8b0d14384100         MOV ECX,dword ptr [0x00413814]
004057fe  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405801  899814020000         MOV dword ptr [EAX + 0x214],EBX
00405807  ff05ac3b4100         INC dword ptr [0x00413bac]
0040580d  e9b1020000           JMP 0x00405ac3
00405812  66a1903c4100         MOV AX,[0x00413c90]
00405818  395df8               CMP dword ptr [EBP + -0x8],EBX
0040581b  6689871c020000       MOV word ptr [EDI + 0x21c],AX
00405822  7513                 JNZ 0x00405837
00405824  66a1903c4100         MOV AX,[0x00413c90]
0040582a  ff8724020000         INC dword ptr [EDI + 0x224]
00405830  66898720020000       MOV word ptr [EDI + 0x220],AX
00405837  80bdccf3ffff00       CMP byte ptr [EBP + 0xfffff3cc],0x0
0040583e  0f847f020000         JZ 0x00405ac3
00405844  8d85ccf3ffff         LEA EAX,[EBP + 0xfffff3cc]
0040584a  50                   PUSH EAX
0040584b  8d870c010000         LEA EAX,[EDI + 0x10c]
00405851  50                   PUSH EAX
00405852  ffd6                 CALL ESI
00405854  66a1903c4100         MOV AX,[0x00413c90]
0040585a  6689871e020000       MOV word ptr [EDI + 0x21e],AX
00405861  e95d020000           JMP 0x00405ac3
00405866  33db                 XOR EBX,EBX
00405868  33ff                 XOR EDI,EDI
0040586a  391d74384100         CMP dword ptr [0x00413874],EBX
00405870  7e22                 JLE 0x00405894
00405872  a10c3c4100           MOV EAX,[0x00413c0c]
00405877  ff34b8               PUSH dword ptr [EAX + EDI*0x4]
0040587a  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
00405880  50                   PUSH EAX
00405881  ff1530e14000         CALL dword ptr [0x0040e130]
00405887  85c0                 TEST EAX,EAX
00405889  7409                 JZ 0x00405894
0040588b  47                   INC EDI
0040588c  3b3d74384100         CMP EDI,dword ptr [0x00413874]
00405892  7cde                 JL 0x00405872
00405894  3b3d74384100         CMP EDI,dword ptr [0x00413874]
0040589a  0f8cab010000         JL 0x00405a4b
004058a0  6820020000           PUSH 0x220
004058a5  e89d3c0000           CALL 0x00409547
004058aa  8b1574384100         MOV EDX,dword ptr [0x00413874]
004058b0  59                   POP ECX
004058b1  8b0d0c3c4100         MOV ECX,dword ptr [0x00413c0c]
004058b7  890491               MOV dword ptr [ECX + EDX*0x4],EAX
004058ba  a174384100           MOV EAX,[0x00413874]
004058bf  8b0d0c3c4100         MOV ECX,dword ptr [0x00413c0c]
004058c5  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004058c8  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004058cb  898808020000         MOV dword ptr [EAX + 0x208],ECX
004058d1  391d38384100         CMP dword ptr [0x00413838],EBX
004058d7  7419                 JZ 0x004058f2
004058d9  8b0d0c3c4100         MOV ECX,dword ptr [0x00413c0c]
004058df  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
004058e5  50                   PUSH EAX
004058e6  a174384100           MOV EAX,[0x00413874]
004058eb  ff3481               PUSH dword ptr [ECX + EAX*0x4]
004058ee  ffd6                 CALL ESI
004058f0  eb1b                 JMP 0x0040590d
004058f2  a174384100           MOV EAX,[0x00413874]
004058f7  8b0d0c3c4100         MOV ECX,dword ptr [0x00413c0c]
004058fd  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00405900  8d85ccf6ffff         LEA EAX,[EBP + 0xfffff6cc]
00405906  50                   PUSH EAX
00405907  ff15e8e24000         CALL dword ptr [0x0040e2e8]
0040590d  391d38384100         CMP dword ptr [0x00413838],EBX
00405913  741f                 JZ 0x00405934
00405915  8b0d0c3c4100         MOV ECX,dword ptr [0x00413c0c]
0040591b  8d85ccf3ffff         LEA EAX,[EBP + 0xfffff3cc]
00405921  50                   PUSH EAX
00405922  a174384100           MOV EAX,[0x00413874]
00405927  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
0040592a  0504010000           ADD EAX,0x104
0040592f  50                   PUSH EAX
00405930  ffd6                 CALL ESI
00405932  eb21                 JMP 0x00405955
00405934  a174384100           MOV EAX,[0x00413874]
00405939  8b0d0c3c4100         MOV ECX,dword ptr [0x00413c0c]
0040593f  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405942  0504010000           ADD EAX,0x104
00405947  50                   PUSH EAX
00405948  8d85ccf3ffff         LEA EAX,[EBP + 0xfffff3cc]
0040594e  50                   PUSH EAX
0040594f  ff15e8e24000         CALL dword ptr [0x0040e2e8]
00405955  a10c3c4100           MOV EAX,[0x00413c0c]
0040595a  8b0d74384100         MOV ECX,dword ptr [0x00413874]
00405960  395df8               CMP dword ptr [EBP + -0x8],EBX
00405963  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00405966  66899812020000       MOV word ptr [EAX + 0x212],BX
0040596d  a10c3c4100           MOV EAX,[0x00413c0c]
00405972  8b0d74384100         MOV ECX,dword ptr [0x00413874]
00405978  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
0040597b  66899810020000       MOV word ptr [EAX + 0x210],BX
00405982  a10c3c4100           MOV EAX,[0x00413c0c]
00405987  8b0d74384100         MOV ECX,dword ptr [0x00413874]
0040598d  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00405990  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00405997  66898814020000       MOV word ptr [EAX + 0x214],CX
0040599e  a174384100           MOV EAX,[0x00413874]
004059a3  8b0d0c3c4100         MOV ECX,dword ptr [0x00413c0c]
004059a9  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004059ac  668b0d903c4100       MOV CX,word ptr [0x00413c90]
004059b3  66898816020000       MOV word ptr [EAX + 0x216],CX
004059ba  7536                 JNZ 0x004059f2
004059bc  a10c3c4100           MOV EAX,[0x00413c0c]
004059c1  8b0d74384100         MOV ECX,dword ptr [0x00413874]
004059c7  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
004059ca  668b0d903c4100       MOV CX,word ptr [0x00413c90]
004059d1  66898818020000       MOV word ptr [EAX + 0x218],CX
004059d8  a174384100           MOV EAX,[0x00413874]
004059dd  8b0d0c3c4100         MOV ECX,dword ptr [0x00413c0c]
004059e3  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004059e6  c7801c02000001000000 MOV dword ptr [EAX + 0x21c],0x1
004059f0  eb15                 JMP 0x00405a07
004059f2  a174384100           MOV EAX,[0x00413874]
004059f7  8b0d0c3c4100         MOV ECX,dword ptr [0x00413c0c]
004059fd  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405a00  66899818020000       MOV word ptr [EAX + 0x218],BX
00405a07  395dfc               CMP dword ptr [EBP + -0x4],EBX
00405a0a  7523                 JNZ 0x00405a2f
00405a0c  80bdccf3ffff00       CMP byte ptr [EBP + 0xfffff3cc],0x0
00405a13  751a                 JNZ 0x00405a2f
00405a15  a174384100           MOV EAX,[0x00413874]
00405a1a  8b0d0c3c4100         MOV ECX,dword ptr [0x00413c0c]
00405a20  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405a23  c7800c02000001000000 MOV dword ptr [EAX + 0x20c],0x1
00405a2d  eb14                 JMP 0x00405a43
00405a2f  a174384100           MOV EAX,[0x00413874]
00405a34  8b0d0c3c4100         MOV ECX,dword ptr [0x00413c0c]
00405a3a  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405a3d  89980c020000         MOV dword ptr [EAX + 0x20c],EBX
00405a43  ff0574384100         INC dword ptr [0x00413874]
00405a49  eb78                 JMP 0x00405ac3
00405a4b  a10c3c4100           MOV EAX,[0x00413c0c]
00405a50  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00405a57  c1e702               SHL EDI,0x2
00405a5a  395df8               CMP dword ptr [EBP + -0x8],EBX
00405a5d  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
00405a60  66898814020000       MOV word ptr [EAX + 0x214],CX
00405a67  7524                 JNZ 0x00405a8d
00405a69  a10c3c4100           MOV EAX,[0x00413c0c]
00405a6e  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00405a75  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
00405a78  66898818020000       MOV word ptr [EAX + 0x218],CX
00405a7f  a10c3c4100           MOV EAX,[0x00413c0c]
00405a84  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
00405a87  ff801c020000         INC dword ptr [EAX + 0x21c]
00405a8d  80bdccf3ffff00       CMP byte ptr [EBP + 0xfffff3cc],0x0
00405a94  742d                 JZ 0x00405ac3
00405a96  8d85ccf3ffff         LEA EAX,[EBP + 0xfffff3cc]
00405a9c  50                   PUSH EAX
00405a9d  a10c3c4100           MOV EAX,[0x00413c0c]
00405aa2  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
00405aa5  0504010000           ADD EAX,0x104
00405aaa  50                   PUSH EAX
00405aab  ffd6                 CALL ESI
00405aad  a10c3c4100           MOV EAX,[0x00413c0c]
00405ab2  668b0d903c4100       MOV CX,word ptr [0x00413c90]
00405ab9  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
00405abc  66898816020000       MOV word ptr [EAX + 0x216],CX
00405ac3  837df400             CMP dword ptr [EBP + -0xc],0x0
00405ac7  740f                 JZ 0x00405ad8
00405ac9  6a00                 PUSH 0x0
00405acb  bb00080000           MOV EBX,0x800
00405ad0  ff7508               PUSH dword ptr [EBP + 0x8]
00405ad3  e97bdeffff           JMP 0x00403953
00405ad8  bb00080000           MOV EBX,0x800
00405add  e981deffff           JMP 0x00403963
00405ae2  be00010000           MOV ESI,0x100
00405ae7  8d85b4e5ffff         LEA EAX,[EBP + 0xffffe5b4]
00405aed  56                   PUSH ESI
00405aee  50                   PUSH EAX
00405aef  6a19                 PUSH 0x19
00405af1  ff35903b4100         PUSH dword ptr [0x00413b90]
00405af7  e8982e0000           CALL 0x00408994
00405afc  83c410               ADD ESP,0x10
00405aff  8d85b4e6ffff         LEA EAX,[EBP + 0xffffe6b4]
00405b05  56                   PUSH ESI
00405b06  50                   PUSH EAX
00405b07  6a43                 PUSH 0x43
00405b09  ff35903b4100         PUSH dword ptr [0x00413b90]
00405b0f  e8802e0000           CALL 0x00408994
00405b14  83c410               ADD ESP,0x10
00405b17  8d85b4e5ffff         LEA EAX,[EBP + 0xffffe5b4]
00405b1d  53                   PUSH EBX
00405b1e  50                   PUSH EAX
00405b1f  8d85b4e6ffff         LEA EAX,[EBP + 0xffffe6b4]
00405b25  50                   PUSH EAX
00405b26  ff35dc374100         PUSH dword ptr [0x004137dc]
00405b2c  ff1560e24000         CALL dword ptr [0x0040e260]
00405b32  ff7508               PUSH dword ptr [EBP + 0x8]
00405b35  ff1504e14000         CALL dword ptr [0x0040e104]
00405b3b  8bc7                 MOV EAX,EDI
00405b3d  eb0b                 JMP 0x00405b4a
00405b3f  ff7508               PUSH dword ptr [EBP + 0x8]
00405b42  ff1504e14000         CALL dword ptr [0x0040e104]
00405b48  33c0                 XOR EAX,EAX
00405b4a  5f                   POP EDI
00405b4b  5e                   POP ESI
00405b4c  5b                   POP EBX
00405b4d  c9                   LEAVE
00405b4e  c3                   RET

; ==== FUNCTION FUN_00405b4f entry=00405b4f sig=undefined4 __cdecl FUN_00405b4f(char * param_1, int param_2, HFILE param_3, int param_4)
00405b4f  ff4c2408             DEC dword ptr [ESP + 0x8]
00405b53  53                   PUSH EBX
00405b54  55                   PUSH EBP
00405b55  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
00405b59  56                   PUSH ESI
00405b5a  8b351ce14000         MOV ESI,dword ptr [0x0040e11c]
00405b60  57                   PUSH EDI
00405b61  33db                 XOR EBX,EBX
00405b63  bf00400000           MOV EDI,0x4000
00405b68  a178384100           MOV EAX,[0x00413878]
00405b6d  3b059c3b4100         CMP EAX,dword ptr [0x00413b9c]
00405b73  7c22                 JL 0x00405b97
00405b75  010594384100         ADD dword ptr [0x00413894],EAX
00405b7b  57                   PUSH EDI
00405b7c  ff35c8374100         PUSH dword ptr [0x004137c8]
00405b82  891d78384100         MOV dword ptr [0x00413878],EBX
00405b88  ff742424             PUSH dword ptr [ESP + 0x24]
00405b8c  ffd6                 CALL ESI
00405b8e  3bc3                 CMP EAX,EBX
00405b90  a39c3b4100           MOV [0x00413b9c],EAX
00405b95  7e45                 JLE 0x00405bdc
00405b97  a1c8374100           MOV EAX,[0x004137c8]
00405b9c  8b0d78384100         MOV ECX,dword ptr [0x00413878]
00405ba2  8a0401               MOV AL,byte ptr [ECX + EAX*0x1]
00405ba5  3c0d                 CMP AL,0xd
00405ba7  741f                 JZ 0x00405bc8
00405ba9  3c0a                 CMP AL,0xa
00405bab  740e                 JZ 0x00405bbb
00405bad  395c2418             CMP dword ptr [ESP + 0x18],EBX
00405bb1  7e08                 JLE 0x00405bbb
00405bb3  ff4c2418             DEC dword ptr [ESP + 0x18]
00405bb7  884500               MOV byte ptr [EBP],AL
00405bba  45                   INC EBP
00405bbb  a178384100           MOV EAX,[0x00413878]
00405bc0  40                   INC EAX
00405bc1  a378384100           MOV [0x00413878],EAX
00405bc6  eba5                 JMP 0x00405b6d
00405bc8  ff0578384100         INC dword ptr [0x00413878]
00405bce  3b6c2414             CMP EBP,dword ptr [ESP + 0x14]
00405bd2  750f                 JNZ 0x00405be3
00405bd4  395c2420             CMP dword ptr [ESP + 0x20],EBX
00405bd8  7509                 JNZ 0x00405be3
00405bda  eb8c                 JMP 0x00405b68
00405bdc  885d00               MOV byte ptr [EBP],BL
00405bdf  33c0                 XOR EAX,EAX
00405be1  eb06                 JMP 0x00405be9
00405be3  6a01                 PUSH 0x1
00405be5  885d00               MOV byte ptr [EBP],BL
00405be8  58                   POP EAX
00405be9  5f                   POP EDI
00405bea  5e                   POP ESI
00405beb  5d                   POP EBP
00405bec  5b                   POP EBX
00405bed  c3                   RET

; ==== FUNCTION FUN_00405bee entry=00405bee sig=undefined __cdecl FUN_00405bee(LPCSTR param_1)
00405bee  81ecec0b0000         SUB ESP,0xbec
00405bf4  813dfc374100e9030000 CMP dword ptr [0x004137fc],0x3e9
00405bfe  53                   PUSH EBX
00405bff  55                   PUSH EBP
00405c00  56                   PUSH ESI
00405c01  57                   PUSH EDI
00405c02  c74424281d000000     MOV dword ptr [ESP + 0x28],0x1d
00405c0a  c744242c1e000000     MOV dword ptr [ESP + 0x2c],0x1e
00405c12  c74424301f000000     MOV dword ptr [ESP + 0x30],0x1f
00405c1a  c744243420000000     MOV dword ptr [ESP + 0x34],0x20
00405c22  c744243821000000     MOV dword ptr [ESP + 0x38],0x21
00405c2a  c744243c22000000     MOV dword ptr [ESP + 0x3c],0x22
00405c32  c744244023000000     MOV dword ptr [ESP + 0x40],0x23
00405c3a  c744244424000000     MOV dword ptr [ESP + 0x44],0x24
00405c42  c744244825000000     MOV dword ptr [ESP + 0x48],0x25
00405c4a  c744244c28000000     MOV dword ptr [ESP + 0x4c],0x28
00405c52  c74424502c000000     MOV dword ptr [ESP + 0x50],0x2c
00405c5a  c744245438000000     MOV dword ptr [ESP + 0x54],0x38
00405c62  c744245839000000     MOV dword ptr [ESP + 0x58],0x39
00405c6a  c744245c3a000000     MOV dword ptr [ESP + 0x5c],0x3a
00405c72  7510                 JNZ 0x00405c84
00405c74  833d7c38410000       CMP dword ptr [0x0041387c],0x0
00405c7b  7407                 JZ 0x00405c84
00405c7d  83257c38410000       AND dword ptr [0x0041387c],0x0
00405c84  833d7c38410000       CMP dword ptr [0x0041387c],0x0
00405c8b  6a01                 PUSH 0x1
00405c8d  5b                   POP EBX
00405c8e  740d                 JZ 0x00405c9d
00405c90  66a1903c4100         MOV AX,[0x00413c90]
00405c96  6689442410           MOV word ptr [ESP + 0x10],AX
00405c9b  eb04                 JMP 0x00405ca1
00405c9d  895c2410             MOV dword ptr [ESP + 0x10],EBX
00405ca1  6a0e                 PUSH 0xe
00405ca3  8d74242c             LEA ESI,[ESP + 0x2c]
00405ca7  8dbc2480000000       LEA EDI,[ESP + 0x80]
00405cae  5d                   POP EBP
00405caf  6a40                 PUSH 0x40
00405cb1  57                   PUSH EDI
00405cb2  ff36                 PUSH dword ptr [ESI]
00405cb4  ff35903b4100         PUSH dword ptr [0x00413b90]
00405cba  e8d52c0000           CALL 0x00408994
00405cbf  83c410               ADD ESP,0x10
00405cc2  83c740               ADD EDI,0x40
00405cc5  83c604               ADD ESI,0x4
00405cc8  4d                   DEC EBP
00405cc9  75e4                 JNZ 0x00405caf
00405ccb  a1803b4100           MOV EAX,[0x00413b80]
00405cd0  8b0d00384100         MOV ECX,dword ptr [0x00413800]
00405cd6  03c1                 ADD EAX,ECX
00405cd8  83252438410000       AND dword ptr [0x00413824],0x0
00405cdf  0305fc3b4100         ADD EAX,dword ptr [0x00413bfc]
00405ce5  0305043c4100         ADD EAX,dword ptr [0x00413c04]
00405ceb  0305983c4100         ADD EAX,dword ptr [0x00413c98]
00405cf1  03053c384100         ADD EAX,dword ptr [0x0041383c]
00405cf7  030580384100         ADD EAX,dword ptr [0x00413880]
00405cfd  0305843c4100         ADD EAX,dword ptr [0x00413c84]
00405d03  030574384100         ADD EAX,dword ptr [0x00413874]
00405d09  0305ac3b4100         ADD EAX,dword ptr [0x00413bac]
00405d0f  a3f83b4100           MOV [0x00413bf8],EAX
00405d14  7506                 JNZ 0x00405d1c
00405d16  891df83b4100         MOV dword ptr [0x00413bf8],EBX
00405d1c  833d8c3b410000       CMP dword ptr [0x00413b8c],0x0
00405d23  8b2d3ce14000         MOV EBP,dword ptr [0x0040e13c]
00405d29  8b1df8e04000         MOV EBX,dword ptr [0x0040e0f8]
00405d2f  0f853a020000         JNZ 0x00405f6f
00405d35  6a44                 PUSH 0x44
00405d37  33ff                 XOR EDI,EDI
00405d39  5e                   POP ESI
00405d3a  8d442428             LEA EAX,[ESP + 0x28]
00405d3e  56                   PUSH ESI
00405d3f  57                   PUSH EDI
00405d40  50                   PUSH EAX
00405d41  e80a3e0000           CALL 0x00409b50
00405d46  83c40c               ADD ESP,0xc
00405d49  89742428             MOV dword ptr [ESP + 0x28],ESI
00405d4d  57                   PUSH EDI
00405d4e  68ea030000           PUSH 0x3ea
00405d53  e836ccffff           CALL 0x0040298e
00405d58  59                   POP ECX
00405d59  59                   POP ECX
00405d5a  57                   PUSH EDI
00405d5b  68ec030000           PUSH 0x3ec
00405d60  e829ccffff           CALL 0x0040298e
00405d65  59                   POP ECX
00405d66  beed030000           MOV ESI,0x3ed
00405d6b  59                   POP ECX
00405d6c  6a01                 PUSH 0x1
00405d6e  56                   PUSH ESI
00405d6f  e81accffff           CALL 0x0040298e
00405d74  59                   POP ECX
00405d75  59                   POP ECX
00405d76  6a01                 PUSH 0x1
00405d78  68ef030000           PUSH 0x3ef
00405d7d  e80cccffff           CALL 0x0040298e
00405d82  59                   POP ECX
00405d83  8d842400040000       LEA EAX,[ESP + 0x400]
00405d8a  59                   POP ECX
00405d8b  6800010000           PUSH 0x100
00405d90  50                   PUSH EAX
00405d91  6a2d                 PUSH 0x2d
00405d93  ff35903b4100         PUSH dword ptr [0x00413b90]
00405d99  e8f62b0000           CALL 0x00408994
00405d9e  83c410               ADD ESP,0x10
00405da1  8d8424fc030000       LEA EAX,[ESP + 0x3fc]
00405da8  ff35a03b4100         PUSH dword ptr [0x00413ba0]
00405dae  50                   PUSH EAX
00405daf  8d842404080000       LEA EAX,[ESP + 0x804]
00405db6  50                   PUSH EAX
00405db7  ff1564e24000         CALL dword ptr [0x0040e264]
00405dbd  83c40c               ADD ESP,0xc
00405dc0  8d8424fc070000       LEA EAX,[ESP + 0x7fc]
00405dc7  50                   PUSH EAX
00405dc8  56                   PUSH ESI
00405dc9  ff35d8374100         PUSH dword ptr [0x004137d8]
00405dcf  ff1598e24000         CALL dword ptr [0x0040e298]
00405dd5  57                   PUSH EDI
00405dd6  8b3dece24000         MOV EDI,dword ptr [0x0040e2ec]
00405ddc  6a01                 PUSH 0x1
00405dde  ff35d8374100         PUSH dword ptr [0x004137d8]
00405de4  ffd7                 CALL EDI
00405de6  8b354ce24000         MOV ESI,dword ptr [0x0040e24c]
00405dec  50                   PUSH EAX
00405ded  ffd6                 CALL ESI
00405def  6a00                 PUSH 0x0
00405df1  6a05                 PUSH 0x5
00405df3  ff35d8374100         PUSH dword ptr [0x004137d8]
00405df9  ffd7                 CALL EDI
00405dfb  50                   PUSH EAX
00405dfc  ffd6                 CALL ESI
00405dfe  33ff                 XOR EDI,EDI
00405e00  be203c4100           MOV ESI,0x413c20
00405e05  8d476b               LEA EAX,[EDI + 0x6b]
00405e08  0fb7c0               MOVZX EAX,AX
00405e0b  50                   PUSH EAX
00405e0c  ff35903b4100         PUSH dword ptr [0x00413b90]
00405e12  ff151ce24000         CALL dword ptr [0x0040e21c]
00405e18  8906                 MOV dword ptr [ESI],EAX
00405e1a  83c604               ADD ESI,0x4
00405e1d  47                   INC EDI
00405e1e  81fe743c4100         CMP ESI,0x413c74
00405e24  7cdf                 JL 0x00405e05
00405e26  33ff                 XOR EDI,EDI
00405e28  393d88384100         CMP dword ptr [0x00413888],EDI
00405e2e  741a                 JZ 0x00405e4a
00405e30  6a05                 PUSH 0x5
00405e32  68f60e0000           PUSH 0xef6
00405e37  ff35d8374100         PUSH dword ptr [0x004137d8]
00405e3d  ff15ece24000         CALL dword ptr [0x0040e2ec]
00405e43  50                   PUSH EAX
00405e44  ff1538e24000         CALL dword ptr [0x0040e238]
00405e4a  57                   PUSH EDI
00405e4b  e8c3120000           CALL 0x00407113
00405e50  393d983b4100         CMP dword ptr [0x00413b98],EDI
00405e56  59                   POP ECX
00405e57  c7058c3b410001000000 MOV dword ptr [0x00413b8c],0x1
00405e61  0f8e08010000         JLE 0x00405f6f
00405e67  833d4438410000       CMP dword ptr [0x00413844],0x0
00405e6e  0f85fb000000         JNZ 0x00405f6f
00405e74  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
00405e7e  7415                 JZ 0x00405e95
00405e80  a15c384100           MOV EAX,[0x0041385c]
00405e85  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00405e88  83b80402000000       CMP dword ptr [EAX + 0x204],0x0
00405e8f  0f84cd000000         JZ 0x00405f62
00405e95  a15c384100           MOV EAX,[0x0041385c]
00405e9a  668b4c2410           MOV CX,word ptr [ESP + 0x10]
00405e9f  8bf7                 MOV ESI,EDI
00405ea1  c1e602               SHL ESI,0x2
00405ea4  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00405ea7  66398808020000       CMP word ptr [EAX + 0x208],CX
00405eae  0f82ae000000         JC 0x00405f62
00405eb4  6a5c                 PUSH 0x5c
00405eb6  50                   PUSH EAX
00405eb7  e8043d0000           CALL 0x00409bc0
00405ebc  59                   POP ECX
00405ebd  85c0                 TEST EAX,EAX
00405ebf  59                   POP ECX
00405ec0  7411                 JZ 0x00405ed3
00405ec2  a15c384100           MOV EAX,[0x0041385c]
00405ec7  6a00                 PUSH 0x0
00405ec9  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00405ecc  e8c9260000           CALL 0x0040859a
00405ed1  59                   POP ECX
00405ed2  59                   POP ECX
00405ed3  8d8424fc030000       LEA EAX,[ESP + 0x3fc]
00405eda  6844054100           PUSH 0x410544
00405edf  50                   PUSH EAX
00405ee0  ffd5                 CALL EBP
00405ee2  6a00                 PUSH 0x0
00405ee4  e8f4320000           CALL 0x004091dd
00405ee9  88842400040000       MOV byte ptr [ESP + 0x400],AL
00405ef0  59                   POP ECX
00405ef1  8d84247c030000       LEA EAX,[ESP + 0x37c]
00405ef8  50                   PUSH EAX
00405ef9  ff3564384100         PUSH dword ptr [0x00413864]
00405eff  ffd5                 CALL EBP
00405f01  a15c384100           MOV EAX,[0x0041385c]
00405f06  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00405f09  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
00405f10  8d8804010000         LEA ECX,[EAX + 0x104]
00405f16  7403                 JZ 0x00405f1b
00405f18  51                   PUSH ECX
00405f19  eb01                 JMP 0x00405f1c
00405f1b  50                   PUSH EAX
00405f1c  ff3564384100         PUSH dword ptr [0x00413864]
00405f22  ffd3                 CALL EBX
00405f24  ff3564384100         PUSH dword ptr [0x00413864]
00405f2a  e8e4110000           CALL 0x00407113
00405f2f  59                   POP ECX
00405f30  8d44246c             LEA EAX,[ESP + 0x6c]
00405f34  50                   PUSH EAX
00405f35  8d44242c             LEA EAX,[ESP + 0x2c]
00405f39  8b0d5c384100         MOV ECX,dword ptr [0x0041385c]
00405f3f  50                   PUSH EAX
00405f40  33c0                 XOR EAX,EAX
00405f42  50                   PUSH EAX
00405f43  50                   PUSH EAX
00405f44  50                   PUSH EAX
00405f45  50                   PUSH EAX
00405f46  50                   PUSH EAX
00405f47  50                   PUSH EAX
00405f48  ff3431               PUSH dword ptr [ECX + ESI*0x1]
00405f4b  50                   PUSH EAX
00405f4c  ff1510e14000         CALL dword ptr [0x0040e110]
00405f52  85c0                 TEST EAX,EAX
00405f54  740c                 JZ 0x00405f62
00405f56  6aff                 PUSH -0x1
00405f58  ff742470             PUSH dword ptr [ESP + 0x70]
00405f5c  ff1514e14000         CALL dword ptr [0x0040e114]
00405f62  47                   INC EDI
00405f63  3b3d983b4100         CMP EDI,dword ptr [0x00413b98]
00405f69  0f8cf8feffff         JL 0x00405e67
00405f6f  33f6                 XOR ESI,ESI
00405f71  3935803b4100         CMP dword ptr [0x00413b80],ESI
00405f77  0f8e98000000         JLE 0x00406015
00405f7d  833d4438410000       CMP dword ptr [0x00413844],0x0
00405f84  0f858b000000         JNZ 0x00406015
00405f8a  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
00405f94  7411                 JZ 0x00405fa7
00405f96  a1943c4100           MOV EAX,[0x00413c94]
00405f9b  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00405f9e  83b80401000000       CMP dword ptr [EAX + 0x104],0x0
00405fa5  745b                 JZ 0x00406002
00405fa7  a1943c4100           MOV EAX,[0x00413c94]
00405fac  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00405faf  668b8008010000       MOV AX,word ptr [EAX + 0x108]
00405fb6  663b442410           CMP AX,word ptr [ESP + 0x10]
00405fbb  7245                 JC 0x00406002
00405fbd  8d8424bc030000       LEA EAX,[ESP + 0x3bc]
00405fc4  50                   PUSH EAX
00405fc5  ff3564384100         PUSH dword ptr [0x00413864]
00405fcb  ffd5                 CALL EBP
00405fcd  a1943c4100           MOV EAX,[0x00413c94]
00405fd2  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
00405fd5  ff3564384100         PUSH dword ptr [0x00413864]
00405fdb  ffd3                 CALL EBX
00405fdd  ff3564384100         PUSH dword ptr [0x00413864]
00405fe3  e82b110000           CALL 0x00407113
00405fe8  a1943c4100           MOV EAX,[0x00413c94]
00405fed  59                   POP ECX
00405fee  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
00405ff1  e84f2a0000           CALL 0x00408a45
00405ff6  59                   POP ECX
00405ff7  68ac0d0000           PUSH 0xdac
00405ffc  e818120000           CALL 0x00407219
00406001  59                   POP ECX
00406002  ff0524384100         INC dword ptr [0x00413824]
00406008  46                   INC ESI
00406009  3b35803b4100         CMP ESI,dword ptr [0x00413b80]
0040600f  0f8c68ffffff         JL 0x00405f7d
00406015  833da038410000       CMP dword ptr [0x004138a0],0x0
0040601c  744c                 JZ 0x0040606a
0040601e  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
00406028  7409                 JZ 0x00406033
0040602a  833d0838410000       CMP dword ptr [0x00413808],0x0
00406031  7437                 JZ 0x0040606a
00406033  8d8424fc020000       LEA EAX,[ESP + 0x2fc]
0040603a  50                   PUSH EAX
0040603b  ff3564384100         PUSH dword ptr [0x00413864]
00406041  ffd5                 CALL EBP
00406043  ff35a0384100         PUSH dword ptr [0x004138a0]
00406049  ff3564384100         PUSH dword ptr [0x00413864]
0040604f  ffd3                 CALL EBX
00406051  ff3564384100         PUSH dword ptr [0x00413864]
00406057  e8b7100000           CALL 0x00407113
0040605c  59                   POP ECX
0040605d  e85b200000           CALL 0x004080bd
00406062  85c0                 TEST EAX,EAX
00406064  0f859e100000         JNZ 0x00407108
0040606a  33ff                 XOR EDI,EDI
0040606c  393d80384100         CMP dword ptr [0x00413880],EDI
00406072  0f8ea3000000         JLE 0x0040611b
00406078  833d4438410000       CMP dword ptr [0x00413844],0x0
0040607f  0f8596000000         JNZ 0x0040611b
00406085  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
0040608f  7411                 JZ 0x004060a2
00406091  a1e8374100           MOV EAX,[0x004137e8]
00406096  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00406099  83b80401000000       CMP dword ptr [EAX + 0x104],0x0
004060a0  7466                 JZ 0x00406108
004060a2  a1e8374100           MOV EAX,[0x004137e8]
004060a7  668b4c2410           MOV CX,word ptr [ESP + 0x10]
004060ac  8bf7                 MOV ESI,EDI
004060ae  c1e602               SHL ESI,0x2
004060b1  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
004060b4  66398808010000       CMP word ptr [EAX + 0x108],CX
004060bb  724b                 JC 0x00406108
004060bd  8d84247c010000       LEA EAX,[ESP + 0x17c]
004060c4  50                   PUSH EAX
004060c5  ff3564384100         PUSH dword ptr [0x00413864]
004060cb  ffd5                 CALL EBP
004060cd  a1e8374100           MOV EAX,[0x004137e8]
004060d2  ff3430               PUSH dword ptr [EAX + ESI*0x1]
004060d5  ff3564384100         PUSH dword ptr [0x00413864]
004060db  ffd3                 CALL EBX
004060dd  ff3564384100         PUSH dword ptr [0x00413864]
004060e3  e82b100000           CALL 0x00407113
004060e8  a1e8374100           MOV EAX,[0x004137e8]
004060ed  59                   POP ECX
004060ee  6a00                 PUSH 0x0
004060f0  ff3430               PUSH dword ptr [EAX + ESI*0x1]
004060f3  e8e9230000           CALL 0x004084e1
004060f8  a1e8374100           MOV EAX,[0x004137e8]
004060fd  59                   POP ECX
004060fe  59                   POP ECX
004060ff  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00406102  e85a230000           CALL 0x00408461
00406107  59                   POP ECX
00406108  ff0524384100         INC dword ptr [0x00413824]
0040610e  47                   INC EDI
0040610f  3b3d80384100         CMP EDI,dword ptr [0x00413880]
00406115  0f8c5dffffff         JL 0x00406078
0040611b  33ff                 XOR EDI,EDI
0040611d  393d3c384100         CMP dword ptr [0x0041383c],EDI
00406123  0f8eda000000         JLE 0x00406203
00406129  833d4438410000       CMP dword ptr [0x00413844],0x0
00406130  0f85cd000000         JNZ 0x00406203
00406136  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
00406140  7415                 JZ 0x00406157
00406142  a1ac384100           MOV EAX,[0x004138ac]
00406147  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
0040614a  83b80c07000000       CMP dword ptr [EAX + 0x70c],0x0
00406151  0f8499000000         JZ 0x004061f0
00406157  a1ac384100           MOV EAX,[0x004138ac]
0040615c  668b4c2410           MOV CX,word ptr [ESP + 0x10]
00406161  8bf7                 MOV ESI,EDI
00406163  c1e602               SHL ESI,0x2
00406166  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406169  66398810070000       CMP word ptr [EAX + 0x710],CX
00406170  727e                 JC 0x004061f0
00406172  83c008               ADD EAX,0x8
00406175  6a00                 PUSH 0x0
00406177  50                   PUSH EAX
00406178  e8b1250000           CALL 0x0040872e
0040617d  59                   POP ECX
0040617e  85c0                 TEST EAX,EAX
00406180  59                   POP ECX
00406181  756d                 JNZ 0x004061f0
00406183  8d8424bc010000       LEA EAX,[ESP + 0x1bc]
0040618a  50                   PUSH EAX
0040618b  ff3564384100         PUSH dword ptr [0x00413864]
00406191  ffd5                 CALL EBP
00406193  a1ac384100           MOV EAX,[0x004138ac]
00406198  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
0040619b  83c008               ADD EAX,0x8
0040619e  50                   PUSH EAX
0040619f  ff3564384100         PUSH dword ptr [0x00413864]
004061a5  ffd3                 CALL EBX
004061a7  ff3564384100         PUSH dword ptr [0x00413864]
004061ad  e8610f0000           CALL 0x00407113
004061b2  a1ac384100           MOV EAX,[0x004138ac]
004061b7  833d7c38410000       CMP dword ptr [0x0041387c],0x0
004061be  59                   POP ECX
004061bf  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
004061c2  8d880c050000         LEA ECX,[EAX + 0x50c]
004061c8  7506                 JNZ 0x004061d0
004061ca  8d880c030000         LEA ECX,[EAX + 0x30c]
004061d0  8d5008               LEA EDX,[EAX + 0x8]
004061d3  52                   PUSH EDX
004061d4  8a11                 MOV DL,byte ptr [ECX]
004061d6  f6da                 NEG DL
004061d8  1bd2                 SBB EDX,EDX
004061da  23d1                 AND EDX,ECX
004061dc  8d880c020000         LEA ECX,[EAX + 0x20c]
004061e2  52                   PUSH EDX
004061e3  050c010000           ADD EAX,0x10c
004061e8  51                   PUSH ECX
004061e9  50                   PUSH EAX
004061ea  ff1518e14000         CALL dword ptr [0x0040e118]
004061f0  ff0524384100         INC dword ptr [0x00413824]
004061f6  47                   INC EDI
004061f7  3b3d3c384100         CMP EDI,dword ptr [0x0041383c]
004061fd  0f8c26ffffff         JL 0x00406129
00406203  33f6                 XOR ESI,ESI
00406205  3935a83b4100         CMP dword ptr [0x00413ba8],ESI
0040620b  7e55                 JLE 0x00406262
0040620d  833d7c38410000       CMP dword ptr [0x0041387c],0x0
00406214  7443                 JZ 0x00406259
00406216  a1e4374100           MOV EAX,[0x004137e4]
0040621b  668b4c2410           MOV CX,word ptr [ESP + 0x10]
00406220  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00406223  66398808020000       CMP word ptr [EAX + 0x208],CX
0040622a  722d                 JC 0x00406259
0040622c  0504010000           ADD EAX,0x104
00406231  6a00                 PUSH 0x0
00406233  50                   PUSH EAX
00406234  e8f5240000           CALL 0x0040872e
00406239  59                   POP ECX
0040623a  85c0                 TEST EAX,EAX
0040623c  59                   POP ECX
0040623d  751a                 JNZ 0x00406259
0040623f  a1e4374100           MOV EAX,[0x004137e4]
00406244  6a01                 PUSH 0x1
00406246  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00406249  8d8804010000         LEA ECX,[EAX + 0x104]
0040624f  51                   PUSH ECX
00406250  50                   PUSH EAX
00406251  e8b21a0000           CALL 0x00407d08
00406256  83c40c               ADD ESP,0xc
00406259  46                   INC ESI
0040625a  3b35a83b4100         CMP ESI,dword ptr [0x00413ba8]
00406260  7cab                 JL 0x0040620d
00406262  a1ac3b4100           MOV EAX,[0x00413bac]
00406267  8d70ff               LEA ESI,[EAX + -0x1]
0040626a  85f6                 TEST ESI,ESI
0040626c  0f8c23010000         JL 0x00406395
00406272  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
0040627c  7524                 JNZ 0x004062a2
0040627e  a114384100           MOV EAX,[0x00413814]
00406283  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00406286  83b81402000000       CMP dword ptr [EAX + 0x214],0x0
0040628d  7528                 JNZ 0x004062b7
0040628f  833d7c38410000       CMP dword ptr [0x0041387c],0x0
00406296  740a                 JZ 0x004062a2
00406298  8d880c010000         LEA ECX,[EAX + 0x10c]
0040629e  85c9                 TEST ECX,ECX
004062a0  7515                 JNZ 0x004062b7
004062a2  a114384100           MOV EAX,[0x00413814]
004062a7  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
004062aa  83b81002000000       CMP dword ptr [EAX + 0x210],0x0
004062b1  0f84d7000000         JZ 0x0040638e
004062b7  668b4c2410           MOV CX,word ptr [ESP + 0x10]
004062bc  6639881c020000       CMP word ptr [EAX + 0x21c],CX
004062c3  0f82c5000000         JC 0x0040638e
004062c9  66398820020000       CMP word ptr [EAX + 0x220],CX
004062d0  7216                 JC 0x004062e8
004062d2  ffb024020000         PUSH dword ptr [EAX + 0x224]
004062d8  83c008               ADD EAX,0x8
004062db  6a01                 PUSH 0x1
004062dd  50                   PUSH EAX
004062de  e81e180000           CALL 0x00407b01
004062e3  83c40c               ADD ESP,0xc
004062e6  eb02                 JMP 0x004062ea
004062e8  33c0                 XOR EAX,EAX
004062ea  83f801               CMP EAX,0x1
004062ed  7536                 JNZ 0x00406325
004062ef  833d7c38410000       CMP dword ptr [0x0041387c],0x0
004062f6  741f                 JZ 0x00406317
004062f8  a114384100           MOV EAX,[0x00413814]
004062fd  668b4c2410           MOV CX,word ptr [ESP + 0x10]
00406302  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00406305  6639881e020000       CMP word ptr [EAX + 0x21e],CX
0040630c  7509                 JNZ 0x00406317
0040630e  80b80c01000000       CMP byte ptr [EAX + 0x10c],0x0
00406315  7577                 JNZ 0x0040638e
00406317  a114384100           MOV EAX,[0x00413814]
0040631c  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040631f  80600800             AND byte ptr [EAX + 0x8],0x0
00406323  eb69                 JMP 0x0040638e
00406325  a114384100           MOV EAX,[0x00413814]
0040632a  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040632d  668b881e020000       MOV CX,word ptr [EAX + 0x21e]
00406334  663b881c020000       CMP CX,word ptr [EAX + 0x21c]
0040633b  7509                 JNZ 0x00406346
0040633d  80b80c01000000       CMP byte ptr [EAX + 0x10c],0x0
00406344  7409                 JZ 0x0040634f
00406346  833d7c38410000       CMP dword ptr [0x0041387c],0x0
0040634d  753f                 JNZ 0x0040638e
0040634f  668b7c2410           MOV DI,word ptr [ESP + 0x10]
00406354  6639b818020000       CMP word ptr [EAX + 0x218],DI
0040635b  7216                 JC 0x00406373
0040635d  83c008               ADD EAX,0x8
00406360  6a00                 PUSH 0x0
00406362  50                   PUSH EAX
00406363  8d8424c4020000       LEA EAX,[ESP + 0x2c4]
0040636a  50                   PUSH EAX
0040636b  e8981b0000           CALL 0x00407f08
00406370  83c40c               ADD ESP,0xc
00406373  a114384100           MOV EAX,[0x00413814]
00406378  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040637b  6639b81a020000       CMP word ptr [EAX + 0x21a],DI
00406382  720a                 JC 0x0040638e
00406384  83c008               ADD EAX,0x8
00406387  50                   PUSH EAX
00406388  e80d270000           CALL 0x00408a9a
0040638d  59                   POP ECX
0040638e  4e                   DEC ESI
0040638f  0f89ddfeffff         JNS 0x00406272
00406395  a174384100           MOV EAX,[0x00413874]
0040639a  8d78ff               LEA EDI,[EAX + -0x1]
0040639d  85ff                 TEST EDI,EDI
0040639f  0f8c1a010000         JL 0x004064bf
004063a5  a10c3c4100           MOV EAX,[0x00413c0c]
004063aa  668b542410           MOV DX,word ptr [ESP + 0x10]
004063af  8bf7                 MOV ESI,EDI
004063b1  c1e602               SHL ESI,0x2
004063b4  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
004063b7  66399014020000       CMP word ptr [EAX + 0x214],DX
004063be  0f82f4000000         JC 0x004064b8
004063c4  8b8808020000         MOV ECX,dword ptr [EAX + 0x208]
004063ca  85c9                 TEST ECX,ECX
004063cc  7508                 JNZ 0x004063d6
004063ce  390d18384100         CMP dword ptr [0x00413818],ECX
004063d4  746c                 JZ 0x00406442
004063d6  66399018020000       CMP word ptr [EAX + 0x218],DX
004063dd  7212                 JC 0x004063f1
004063df  ffb01c020000         PUSH dword ptr [EAX + 0x21c]
004063e5  51                   PUSH ECX
004063e6  50                   PUSH EAX
004063e7  e815170000           CALL 0x00407b01
004063ec  83c40c               ADD ESP,0xc
004063ef  eb02                 JMP 0x004063f3
004063f1  33c0                 XOR EAX,EAX
004063f3  6a01                 PUSH 0x1
004063f5  59                   POP ECX
004063f6  3bc1                 CMP EAX,ECX
004063f8  7535                 JNZ 0x0040642f
004063fa  833d7c38410000       CMP dword ptr [0x0041387c],0x0
00406401  741f                 JZ 0x00406422
00406403  a10c3c4100           MOV EAX,[0x00413c0c]
00406408  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
0040640b  668b8816020000       MOV CX,word ptr [EAX + 0x216]
00406412  663b4c2410           CMP CX,word ptr [ESP + 0x10]
00406417  7509                 JNZ 0x00406422
00406419  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
00406420  7520                 JNZ 0x00406442
00406422  a10c3c4100           MOV EAX,[0x00413c0c]
00406427  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
0040642a  802000               AND byte ptr [EAX],0x0
0040642d  eb13                 JMP 0x00406442
0040642f  83f802               CMP EAX,0x2
00406432  750e                 JNZ 0x00406442
00406434  a10c3c4100           MOV EAX,[0x00413c0c]
00406439  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
0040643c  898808020000         MOV dword ptr [EAX + 0x208],ECX
00406442  a10c3c4100           MOV EAX,[0x00413c0c]
00406447  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
0040644a  83b80802000000       CMP dword ptr [EAX + 0x208],0x0
00406451  7465                 JZ 0x004064b8
00406453  803800               CMP byte ptr [EAX],0x0
00406456  7460                 JZ 0x004064b8
00406458  668b8816020000       MOV CX,word ptr [EAX + 0x216]
0040645f  663b8814020000       CMP CX,word ptr [EAX + 0x214]
00406466  7509                 JNZ 0x00406471
00406468  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
0040646f  7409                 JZ 0x0040647a
00406471  833d7c38410000       CMP dword ptr [0x0041387c],0x0
00406478  753e                 JNZ 0x004064b8
0040647a  668b4c2410           MOV CX,word ptr [ESP + 0x10]
0040647f  66398810020000       CMP word ptr [EAX + 0x210],CX
00406486  7213                 JC 0x0040649b
00406488  6a00                 PUSH 0x0
0040648a  50                   PUSH EAX
0040648b  8d8424c4020000       LEA EAX,[ESP + 0x2c4]
00406492  50                   PUSH EAX
00406493  e8701a0000           CALL 0x00407f08
00406498  83c40c               ADD ESP,0xc
0040649b  a10c3c4100           MOV EAX,[0x00413c0c]
004064a0  8b3430               MOV ESI,dword ptr [EAX + ESI*0x1]
004064a3  668b442410           MOV AX,word ptr [ESP + 0x10]
004064a8  66398612020000       CMP word ptr [ESI + 0x212],AX
004064af  7207                 JC 0x004064b8
004064b1  56                   PUSH ESI
004064b2  e8e3250000           CALL 0x00408a9a
004064b7  59                   POP ECX
004064b8  4f                   DEC EDI
004064b9  0f89e6feffff         JNS 0x004063a5
004064bf  33f6                 XOR ESI,ESI
004064c1  3935ac3b4100         CMP dword ptr [0x00413bac],ESI
004064c7  0f8efe000000         JLE 0x004065cb
004064cd  833d4438410000       CMP dword ptr [0x00413844],0x0
004064d4  0f85f1000000         JNZ 0x004065cb
004064da  a114384100           MOV EAX,[0x00413814]
004064df  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
004064e2  80780800             CMP byte ptr [EAX + 0x8],0x0
004064e6  8d4808               LEA ECX,[EAX + 0x8]
004064e9  0f84c9000000         JZ 0x004065b8
004064ef  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
004064f9  7529                 JNZ 0x00406524
004064fb  83b81402000000       CMP dword ptr [EAX + 0x214],0x0
00406502  752d                 JNZ 0x00406531
00406504  833d7c38410000       CMP dword ptr [0x0041387c],0x0
0040650b  7417                 JZ 0x00406524
0040650d  80b80c01000000       CMP byte ptr [EAX + 0x10c],0x0
00406514  740e                 JZ 0x00406524
00406516  668b901e020000       MOV DX,word ptr [EAX + 0x21e]
0040651d  663b542410           CMP DX,word ptr [ESP + 0x10]
00406522  740d                 JZ 0x00406531
00406524  83b81002000000       CMP dword ptr [EAX + 0x210],0x0
0040652b  0f8487000000         JZ 0x004065b8
00406531  668b542410           MOV DX,word ptr [ESP + 0x10]
00406536  6639901c020000       CMP word ptr [EAX + 0x21c],DX
0040653d  7279                 JC 0x004065b8
0040653f  6639901e020000       CMP word ptr [EAX + 0x21e],DX
00406546  750e                 JNZ 0x00406556
00406548  833d7c38410000       CMP dword ptr [0x0041387c],0x0
0040654f  7405                 JZ 0x00406556
00406551  6a01                 PUSH 0x1
00406553  5a                   POP EDX
00406554  eb02                 JMP 0x00406558
00406556  33d2                 XOR EDX,EDX
00406558  050c010000           ADD EAX,0x10c
0040655d  52                   PUSH EDX
0040655e  50                   PUSH EAX
0040655f  51                   PUSH ECX
00406560  e8a3170000           CALL 0x00407d08
00406565  83c40c               ADD ESP,0xc
00406568  85c0                 TEST EAX,EAX
0040656a  744c                 JZ 0x004065b8
0040656c  8d44247c             LEA EAX,[ESP + 0x7c]
00406570  50                   PUSH EAX
00406571  ff3564384100         PUSH dword ptr [0x00413864]
00406577  ffd5                 CALL EBP
00406579  a114384100           MOV EAX,[0x00413814]
0040657e  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00406581  83c008               ADD EAX,0x8
00406584  50                   PUSH EAX
00406585  ff3564384100         PUSH dword ptr [0x00413864]
0040658b  ffd3                 CALL EBX
0040658d  ff3564384100         PUSH dword ptr [0x00413864]
00406593  68ef030000           PUSH 0x3ef
00406598  ff35d8374100         PUSH dword ptr [0x004137d8]
0040659e  ff15ece24000         CALL dword ptr [0x0040e2ec]
004065a4  50                   PUSH EAX
004065a5  e86b130000           CALL 0x00407915
004065aa  59                   POP ECX
004065ab  59                   POP ECX
004065ac  ff3564384100         PUSH dword ptr [0x00413864]
004065b2  e85c0b0000           CALL 0x00407113
004065b7  59                   POP ECX
004065b8  ff0524384100         INC dword ptr [0x00413824]
004065be  46                   INC ESI
004065bf  3b35ac3b4100         CMP ESI,dword ptr [0x00413bac]
004065c5  0f8c02ffffff         JL 0x004064cd
004065cb  33f6                 XOR ESI,ESI
004065cd  393574384100         CMP dword ptr [0x00413874],ESI
004065d3  0f8eed000000         JLE 0x004066c6
004065d9  833d4438410000       CMP dword ptr [0x00413844],0x0
004065e0  0f85e0000000         JNZ 0x004066c6
004065e6  a10c3c4100           MOV EAX,[0x00413c0c]
004065eb  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
004065ee  803800               CMP byte ptr [EAX],0x0
004065f1  0f84bc000000         JZ 0x004066b3
004065f7  83b80802000000       CMP dword ptr [EAX + 0x208],0x0
004065fe  752c                 JNZ 0x0040662c
00406600  833d7c38410000       CMP dword ptr [0x0041387c],0x0
00406607  0f84a6000000         JZ 0x004066b3
0040660d  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
00406614  0f8499000000         JZ 0x004066b3
0040661a  668b4c2410           MOV CX,word ptr [ESP + 0x10]
0040661f  66398816020000       CMP word ptr [EAX + 0x216],CX
00406626  0f8587000000         JNZ 0x004066b3
0040662c  668b4c2410           MOV CX,word ptr [ESP + 0x10]
00406631  66398814020000       CMP word ptr [EAX + 0x214],CX
00406638  7279                 JC 0x004066b3
0040663a  66398816020000       CMP word ptr [EAX + 0x216],CX
00406641  750e                 JNZ 0x00406651
00406643  833d7c38410000       CMP dword ptr [0x0041387c],0x0
0040664a  7405                 JZ 0x00406651
0040664c  6a01                 PUSH 0x1
0040664e  59                   POP ECX
0040664f  eb02                 JMP 0x00406653
00406651  33c9                 XOR ECX,ECX
00406653  51                   PUSH ECX
00406654  8d8804010000         LEA ECX,[EAX + 0x104]
0040665a  51                   PUSH ECX
0040665b  50                   PUSH EAX
0040665c  e8a7160000           CALL 0x00407d08
00406661  83c40c               ADD ESP,0xc
00406664  85c0                 TEST EAX,EAX
00406666  744b                 JZ 0x004066b3
00406668  8d8424bc000000       LEA EAX,[ESP + 0xbc]
0040666f  50                   PUSH EAX
00406670  ff3564384100         PUSH dword ptr [0x00413864]
00406676  ffd5                 CALL EBP
00406678  a10c3c4100           MOV EAX,[0x00413c0c]
0040667d  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
00406680  ff3564384100         PUSH dword ptr [0x00413864]
00406686  ffd3                 CALL EBX
00406688  ff3564384100         PUSH dword ptr [0x00413864]
0040668e  68ef030000           PUSH 0x3ef
00406693  ff35d8374100         PUSH dword ptr [0x004137d8]
00406699  ff15ece24000         CALL dword ptr [0x0040e2ec]
0040669f  50                   PUSH EAX
004066a0  e870120000           CALL 0x00407915
004066a5  59                   POP ECX
004066a6  59                   POP ECX
004066a7  ff3564384100         PUSH dword ptr [0x00413864]
004066ad  e8610a0000           CALL 0x00407113
004066b2  59                   POP ECX
004066b3  ff0524384100         INC dword ptr [0x00413824]
004066b9  46                   INC ESI
004066ba  3b3574384100         CMP ESI,dword ptr [0x00413874]
004066c0  0f8c13ffffff         JL 0x004065d9
004066c6  33f6                 XOR ESI,ESI
004066c8  39357c384100         CMP dword ptr [0x0041387c],ESI
004066ce  0f8420010000         JZ 0x004067f4
004066d4  3935ac3b4100         CMP dword ptr [0x00413bac],ESI
004066da  0f8e97000000         JLE 0x00406777
004066e0  833d4438410000       CMP dword ptr [0x00413844],0x0
004066e7  0f858a000000         JNZ 0x00406777
004066ed  a114384100           MOV EAX,[0x00413814]
004066f2  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
004066f5  80780800             CMP byte ptr [EAX + 0x8],0x0
004066f9  8d4808               LEA ECX,[EAX + 0x8]
004066fc  746c                 JZ 0x0040676a
004066fe  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
00406708  751b                 JNZ 0x00406725
0040670a  83b81402000000       CMP dword ptr [EAX + 0x214],0x0
00406711  751b                 JNZ 0x0040672e
00406713  833d7c38410000       CMP dword ptr [0x0041387c],0x0
0040671a  7409                 JZ 0x00406725
0040671c  80b80c01000000       CMP byte ptr [EAX + 0x10c],0x0
00406723  7509                 JNZ 0x0040672e
00406725  83b81002000000       CMP dword ptr [EAX + 0x210],0x0
0040672c  743c                 JZ 0x0040676a
0040672e  668b542410           MOV DX,word ptr [ESP + 0x10]
00406733  6639901c020000       CMP word ptr [EAX + 0x21c],DX
0040673a  722e                 JC 0x0040676a
0040673c  80b80c01000000       CMP byte ptr [EAX + 0x10c],0x0
00406743  7425                 JZ 0x0040676a
00406745  6639901e020000       CMP word ptr [EAX + 0x21e],DX
0040674c  751c                 JNZ 0x0040676a
0040674e  66399018020000       CMP word ptr [EAX + 0x218],DX
00406755  7213                 JC 0x0040676a
00406757  6a01                 PUSH 0x1
00406759  8d8424c0020000       LEA EAX,[ESP + 0x2c0]
00406760  51                   PUSH ECX
00406761  50                   PUSH EAX
00406762  e8a1170000           CALL 0x00407f08
00406767  83c40c               ADD ESP,0xc
0040676a  46                   INC ESI
0040676b  3b35ac3b4100         CMP ESI,dword ptr [0x00413bac]
00406771  0f8c69ffffff         JL 0x004066e0
00406777  33f6                 XOR ESI,ESI
00406779  393574384100         CMP dword ptr [0x00413874],ESI
0040677f  7e73                 JLE 0x004067f4
00406781  33c9                 XOR ECX,ECX
00406783  390d44384100         CMP dword ptr [0x00413844],ECX
00406789  7569                 JNZ 0x004067f4
0040678b  a10c3c4100           MOV EAX,[0x00413c0c]
00406790  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00406793  3808                 CMP byte ptr [EAX],CL
00406795  7454                 JZ 0x004067eb
00406797  398808020000         CMP dword ptr [EAX + 0x208],ECX
0040679d  7510                 JNZ 0x004067af
0040679f  390d7c384100         CMP dword ptr [0x0041387c],ECX
004067a5  7444                 JZ 0x004067eb
004067a7  388804010000         CMP byte ptr [EAX + 0x104],CL
004067ad  743c                 JZ 0x004067eb
004067af  668b4c2410           MOV CX,word ptr [ESP + 0x10]
004067b4  66398814020000       CMP word ptr [EAX + 0x214],CX
004067bb  722e                 JC 0x004067eb
004067bd  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
004067c4  7425                 JZ 0x004067eb
004067c6  66398816020000       CMP word ptr [EAX + 0x216],CX
004067cd  751c                 JNZ 0x004067eb
004067cf  66398810020000       CMP word ptr [EAX + 0x210],CX
004067d6  7213                 JC 0x004067eb
004067d8  6a01                 PUSH 0x1
004067da  50                   PUSH EAX
004067db  8d8424c4020000       LEA EAX,[ESP + 0x2c4]
004067e2  50                   PUSH EAX
004067e3  e820170000           CALL 0x00407f08
004067e8  83c40c               ADD ESP,0xc
004067eb  46                   INC ESI
004067ec  3b3574384100         CMP ESI,dword ptr [0x00413874]
004067f2  7c8d                 JL 0x00406781
004067f4  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
004067fe  8bac24000c0000       MOV EBP,dword ptr [ESP + 0xc00]
00406805  7519                 JNZ 0x00406820
00406807  833d4438410000       CMP dword ptr [0x00413844],0x0
0040680e  7510                 JNZ 0x00406820
00406810  833d7c38410000       CMP dword ptr [0x0041387c],0x0
00406817  7507                 JNZ 0x00406820
00406819  55                   PUSH EBP
0040681a  e8421c0000           CALL 0x00408461
0040681f  59                   POP ECX
00406820  8b1d38e14000         MOV EBX,dword ptr [0x0040e138]
00406826  33ff                 XOR EDI,EDI
00406828  393d843c4100         CMP dword ptr [0x00413c84],EDI
0040682e  0f8e19010000         JLE 0x0040694d
00406834  833d4438410000       CMP dword ptr [0x00413844],0x0
0040683b  0f850c010000         JNZ 0x0040694d
00406841  8b15fc374100         MOV EDX,dword ptr [0x004137fc]
00406847  81fae8030000         CMP EDX,0x3e8
0040684d  7415                 JZ 0x00406864
0040684f  a128384100           MOV EAX,[0x00413828]
00406854  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00406857  83b80401000000       CMP dword ptr [EAX + 0x104],0x0
0040685e  0f84d6000000         JZ 0x0040693a
00406864  a128384100           MOV EAX,[0x00413828]
00406869  668b4c2410           MOV CX,word ptr [ESP + 0x10]
0040686e  8bf7                 MOV ESI,EDI
00406870  c1e602               SHL ESI,0x2
00406873  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406876  6639880a010000       CMP word ptr [EAX + 0x10a],CX
0040687d  0f82b7000000         JC 0x0040693a
00406883  81fae9030000         CMP EDX,0x3e9
00406889  7410                 JZ 0x0040689b
0040688b  66398808010000       CMP word ptr [EAX + 0x108],CX
00406892  8d84243c010000       LEA EAX,[ESP + 0x13c]
00406899  7207                 JC 0x004068a2
0040689b  8d8424fc000000       LEA EAX,[ESP + 0xfc]
004068a2  50                   PUSH EAX
004068a3  ff3564384100         PUSH dword ptr [0x00413864]
004068a9  ff153ce14000         CALL dword ptr [0x0040e13c]
004068af  a128384100           MOV EAX,[0x00413828]
004068b4  ff3430               PUSH dword ptr [EAX + ESI*0x1]
004068b7  ffd3                 CALL EBX
004068b9  8b0d28384100         MOV ECX,dword ptr [0x00413828]
004068bf  8b0c31               MOV ECX,dword ptr [ECX + ESI*0x1]
004068c2  806408ff00           AND byte ptr [EAX + ECX*0x1 + -0x1],0x0
004068c7  a128384100           MOV EAX,[0x00413828]
004068cc  ff3430               PUSH dword ptr [EAX + ESI*0x1]
004068cf  ff3564384100         PUSH dword ptr [0x00413864]
004068d5  ff15f8e04000         CALL dword ptr [0x0040e0f8]
004068db  ff3564384100         PUSH dword ptr [0x00413864]
004068e1  68ef030000           PUSH 0x3ef
004068e6  ff35d8374100         PUSH dword ptr [0x004137d8]
004068ec  ff15ece24000         CALL dword ptr [0x0040e2ec]
004068f2  50                   PUSH EAX
004068f3  e81d100000           CALL 0x00407915
004068f8  59                   POP ECX
004068f9  59                   POP ECX
004068fa  ff3564384100         PUSH dword ptr [0x00413864]
00406900  e80e080000           CALL 0x00407113
00406905  813dfc374100e9030000 CMP dword ptr [0x004137fc],0x3e9
0040690f  a128384100           MOV EAX,[0x00413828]
00406914  59                   POP ECX
00406915  7415                 JZ 0x0040692c
00406917  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
0040691a  668b542410           MOV DX,word ptr [ESP + 0x10]
0040691f  66399108010000       CMP word ptr [ECX + 0x108],DX
00406926  7304                 JNC 0x0040692c
00406928  33c9                 XOR ECX,ECX
0040692a  eb03                 JMP 0x0040692f
0040692c  6a01                 PUSH 0x1
0040692e  59                   POP ECX
0040692f  51                   PUSH ECX
00406930  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00406933  e864090000           CALL 0x0040729c
00406938  59                   POP ECX
00406939  59                   POP ECX
0040693a  ff0524384100         INC dword ptr [0x00413824]
00406940  47                   INC EDI
00406941  3b3d843c4100         CMP EDI,dword ptr [0x00413c84]
00406947  0f8ce7feffff         JL 0x00406834
0040694d  833d7c38410000       CMP dword ptr [0x0041387c],0x0
00406954  7437                 JZ 0x0040698d
00406956  833d9c38410000       CMP dword ptr [0x0041389c],0x0
0040695d  7508                 JNZ 0x00406967
0040695f  55                   PUSH EBP
00406960  e8fc1a0000           CALL 0x00408461
00406965  eb25                 JMP 0x0040698c
00406967  6a01                 PUSH 0x1
00406969  55                   PUSH EBP
0040696a  e8f1380000           CALL 0x0040a260
0040696f  8bf0                 MOV ESI,EAX
00406971  59                   POP ECX
00406972  83feff               CMP ESI,-0x1
00406975  59                   POP ECX
00406976  7415                 JZ 0x0040698d
00406978  ff359c384100         PUSH dword ptr [0x0041389c]
0040697e  56                   PUSH ESI
0040697f  e85c370000           CALL 0x0040a0e0
00406984  59                   POP ECX
00406985  59                   POP ECX
00406986  56                   PUSH ESI
00406987  e874360000           CALL 0x0040a000
0040698c  59                   POP ECX
0040698d  33ff                 XOR EDI,EDI
0040698f  393dfc3b4100         CMP dword ptr [0x00413bfc],EDI
00406995  897c2424             MOV dword ptr [ESP + 0x24],EDI
00406999  0f8e91020000         JLE 0x00406c30
0040699f  833d4438410000       CMP dword ptr [0x00413844],0x0
004069a6  0f8584020000         JNZ 0x00406c30
004069ac  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
004069b6  7415                 JZ 0x004069cd
004069b8  a1843b4100           MOV EAX,[0x00413b84]
004069bd  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
004069c0  83b81012000000       CMP dword ptr [EAX + 0x1210],0x0
004069c7  0f844c020000         JZ 0x00406c19
004069cd  a1843b4100           MOV EAX,[0x00413b84]
004069d2  668b4c2410           MOV CX,word ptr [ESP + 0x10]
004069d7  8bef                 MOV EBP,EDI
004069d9  c1e502               SHL EBP,0x2
004069dc  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
004069df  66398814120000       CMP word ptr [EAX + 0x1214],CX
004069e6  0f822d020000         JC 0x00406c19
004069ec  8d84243c020000       LEA EAX,[ESP + 0x23c]
004069f3  50                   PUSH EAX
004069f4  ff3564384100         PUSH dword ptr [0x00413864]
004069fa  ff153ce14000         CALL dword ptr [0x0040e13c]
00406a00  ff3564384100         PUSH dword ptr [0x00413864]
00406a06  ffd3                 CALL EBX
00406a08  8b0d843b4100         MOV ECX,dword ptr [0x00413b84]
00406a0e  8bf0                 MOV ESI,EAX
00406a10  a164384100           MOV EAX,[0x00413864]
00406a15  8b0c29               MOV ECX,dword ptr [ECX + EBP*0x1]
00406a18  03f0                 ADD ESI,EAX
00406a1a  83c108               ADD ECX,0x8
00406a1d  51                   PUSH ECX
00406a1e  50                   PUSH EAX
00406a1f  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00406a25  56                   PUSH ESI
00406a26  ffd3                 CALL EBX
00406a28  83f830               CMP EAX,0x30
00406a2b  7e0f                 JLE 0x00406a3c
00406a2d  83c62d               ADD ESI,0x2d
00406a30  6840054100           PUSH 0x410540
00406a35  56                   PUSH ESI
00406a36  ff153ce14000         CALL dword ptr [0x0040e13c]
00406a3c  ff3564384100         PUSH dword ptr [0x00413864]
00406a42  e8cc060000           CALL 0x00407113
00406a47  a1843b4100           MOV EAX,[0x00413b84]
00406a4c  833d7c38410000       CMP dword ptr [0x0041387c],0x0
00406a53  59                   POP ECX
00406a54  8d0c28               LEA ECX,[EAX + EBP*0x1]
00406a57  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
00406a5a  8db0080a0000         LEA ESI,[EAX + 0xa08]
00406a60  7506                 JNZ 0x00406a68
00406a62  8db008020000         LEA ESI,[EAX + 0x208]
00406a68  833df037410000       CMP dword ptr [0x004137f0],0x0
00406a6f  0f847e010000         JZ 0x00406bf3
00406a75  8b09                 MOV ECX,dword ptr [ECX]
00406a77  8d442420             LEA EAX,[ESP + 0x20]
00406a7b  50                   PUSH EAX
00406a7c  6a1f                 PUSH 0x1f
00406a7e  8d4108               LEA EAX,[ECX + 0x8]
00406a81  6a00                 PUSH 0x0
00406a83  50                   PUSH EAX
00406a84  8b8108120000         MOV EAX,dword ptr [ECX + 0x1208]
00406a8a  ff348520004100       PUSH dword ptr [EAX*0x4 + 0x410020]
00406a91  ff150ce04000         CALL dword ptr [0x0040e00c]
00406a97  85c0                 TEST EAX,EAX
00406a99  0f857a010000         JNZ 0x00406c19
00406a9f  56                   PUSH ESI
00406aa0  ffd3                 CALL EBX
00406aa2  8bf8                 MOV EDI,EAX
00406aa4  a1843b4100           MOV EAX,[0x00413b84]
00406aa9  47                   INC EDI
00406aaa  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
00406aad  8b800c120000         MOV EAX,dword ptr [EAX + 0x120c]
00406ab3  83f803               CMP EAX,0x3
00406ab6  7511                 JNZ 0x00406ac9
00406ab8  56                   PUSH ESI
00406ab9  e862340000           CALL 0x00409f20
00406abe  59                   POP ECX
00406abf  8906                 MOV dword ptr [ESI],EAX
00406ac1  6a04                 PUSH 0x4
00406ac3  5f                   POP EDI
00406ac4  e9eb000000           JMP 0x00406bb4
00406ac9  83f802               CMP EAX,0x2
00406acc  752f                 JNZ 0x00406afd
00406ace  33ff                 XOR EDI,EDI
00406ad0  803e00               CMP byte ptr [ESI],0x0
00406ad3  8bde                 MOV EBX,ESI
00406ad5  0f84d9000000         JZ 0x00406bb4
00406adb  53                   PUSH EBX
00406adc  ff1538e14000         CALL dword ptr [0x0040e138]
00406ae2  53                   PUSH EBX
00406ae3  8d7c0701             LEA EDI,[EDI + EAX*0x1 + 0x1]
00406ae7  ff1538e14000         CALL dword ptr [0x0040e138]
00406aed  807c030100           CMP byte ptr [EBX + EAX*0x1 + 0x1],0x0
00406af2  8d5c0301             LEA EBX,[EBX + EAX*0x1 + 0x1]
00406af6  75e3                 JNZ 0x00406adb
00406af8  e9b7000000           JMP 0x00406bb4
00406afd  83f804               CMP EAX,0x4
00406b00  0f85ae000000         JNZ 0x00406bb4
00406b06  8064241700           AND byte ptr [ESP + 0x17],0x0
00406b0b  33ff                 XOR EDI,EDI
00406b0d  803e00               CMP byte ptr [ESI],0x0
00406b10  897c241c             MOV dword ptr [ESP + 0x1c],EDI
00406b14  8bde                 MOV EBX,ESI
00406b16  89742418             MOV dword ptr [ESP + 0x18],ESI
00406b1a  0f8494000000         JZ 0x00406bb4
00406b20  0fbe03               MOVSX EAX,byte ptr [EBX]
00406b23  50                   PUSH EAX
00406b24  e857310000           CALL 0x00409c80
00406b29  8803                 MOV byte ptr [EBX],AL
00406b2b  833dfc0f410001       CMP dword ptr [0x00410ffc],0x1
00406b32  59                   POP ECX
00406b33  7e0f                 JLE 0x00406b44
00406b35  0fbec0               MOVSX EAX,AL
00406b38  6a04                 PUSH 0x4
00406b3a  50                   PUSH EAX
00406b3b  e840330000           CALL 0x00409e80
00406b40  59                   POP ECX
00406b41  59                   POP ECX
00406b42  eb0f                 JMP 0x00406b53
00406b44  8b0df00d4100         MOV ECX,dword ptr [0x00410df0]
00406b4a  0fbec0               MOVSX EAX,AL
00406b4d  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
00406b50  83e004               AND EAX,0x4
00406b53  85c0                 TEST EAX,EAX
00406b55  750a                 JNZ 0x00406b61
00406b57  8a03                 MOV AL,byte ptr [EBX]
00406b59  3c41                 CMP AL,0x41
00406b5b  7c4d                 JL 0x00406baa
00406b5d  3c46                 CMP AL,0x46
00406b5f  7f49                 JG 0x00406baa
00406b61  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
00406b66  8a03                 MOV AL,byte ptr [EBX]
00406b68  742a                 JZ 0x00406b94
00406b6a  3c39                 CMP AL,0x39
00406b6c  0fbec0               MOVSX EAX,AL
00406b6f  7f05                 JG 0x00406b76
00406b71  83e830               SUB EAX,0x30
00406b74  eb03                 JMP 0x00406b79
00406b76  83e837               SUB EAX,0x37
00406b79  8a4c2417             MOV CL,byte ptr [ESP + 0x17]
00406b7d  c0e104               SHL CL,0x4
00406b80  0ac8                 OR CL,AL
00406b82  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00406b86  ff442418             INC dword ptr [ESP + 0x18]
00406b8a  47                   INC EDI
00406b8b  8364241c00           AND dword ptr [ESP + 0x1c],0x0
00406b90  8808                 MOV byte ptr [EAX],CL
00406b92  eb16                 JMP 0x00406baa
00406b94  3c39                 CMP AL,0x39
00406b96  7f04                 JG 0x00406b9c
00406b98  2c30                 SUB AL,0x30
00406b9a  eb02                 JMP 0x00406b9e
00406b9c  2c37                 SUB AL,0x37
00406b9e  88442417             MOV byte ptr [ESP + 0x17],AL
00406ba2  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
00406baa  43                   INC EBX
00406bab  803b00               CMP byte ptr [EBX],0x0
00406bae  0f856cffffff         JNZ 0x00406b20
00406bb4  a1843b4100           MOV EAX,[0x00413b84]
00406bb9  57                   PUSH EDI
00406bba  56                   PUSH ESI
00406bbb  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
00406bbe  8b880c120000         MOV ECX,dword ptr [EAX + 0x120c]
00406bc4  0508010000           ADD EAX,0x108
00406bc9  ff348d38004100       PUSH dword ptr [ECX*0x4 + 0x410038]
00406bd0  6a00                 PUSH 0x0
00406bd2  50                   PUSH EAX
00406bd3  ff742434             PUSH dword ptr [ESP + 0x34]
00406bd7  ff1528e04000         CALL dword ptr [0x0040e028]
00406bdd  ff742420             PUSH dword ptr [ESP + 0x20]
00406be1  ff1504e04000         CALL dword ptr [0x0040e004]
00406be7  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
00406beb  8b1d38e14000         MOV EBX,dword ptr [0x0040e138]
00406bf1  eb26                 JMP 0x00406c19
00406bf3  80b80801000000       CMP byte ptr [EAX + 0x108],0x0
00406bfa  751d                 JNZ 0x00406c19
00406bfc  83b80812000000       CMP dword ptr [EAX + 0x1208],0x0
00406c03  7514                 JNZ 0x00406c19
00406c05  6a00                 PUSH 0x0
00406c07  56                   PUSH ESI
00406c08  83c008               ADD EAX,0x8
00406c0b  6a01                 PUSH 0x1
00406c0d  50                   PUSH EAX
00406c0e  6800000080           PUSH 0x80000000
00406c13  ff1524e04000         CALL dword ptr [0x0040e024]
00406c19  ff0524384100         INC dword ptr [0x00413824]
00406c1f  47                   INC EDI
00406c20  3b3dfc3b4100         CMP EDI,dword ptr [0x00413bfc]
00406c26  897c2424             MOV dword ptr [ESP + 0x24],EDI
00406c2a  0f8c6ffdffff         JL 0x0040699f
00406c30  a1983c4100           MOV EAX,[0x00413c98]
00406c35  48                   DEC EAX
00406c36  85c0                 TEST EAX,EAX
00406c38  89442424             MOV dword ptr [ESP + 0x24],EAX
00406c3c  0f8c23020000         JL 0x00406e65
00406c42  eb04                 JMP 0x00406c48
00406c44  8b442424             MOV EAX,dword ptr [ESP + 0x24]
00406c48  833d4438410000       CMP dword ptr [0x00413844],0x0
00406c4f  0f8510020000         JNZ 0x00406e65
00406c55  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
00406c5f  7416                 JZ 0x00406c77
00406c61  8b0d04384100         MOV ECX,dword ptr [0x00413804]
00406c67  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00406c6a  83b81002000000       CMP dword ptr [EAX + 0x210],0x0
00406c71  0f84de010000         JZ 0x00406e55
00406c77  8b442424             MOV EAX,dword ptr [ESP + 0x24]
00406c7b  668b4c2410           MOV CX,word ptr [ESP + 0x10]
00406c80  8bf0                 MOV ESI,EAX
00406c82  a104384100           MOV EAX,[0x00413804]
00406c87  c1e602               SHL ESI,0x2
00406c8a  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406c8d  66398814020000       CMP word ptr [EAX + 0x214],CX
00406c94  0f82bb010000         JC 0x00406e55
00406c9a  8b2d3ce14000         MOV EBP,dword ptr [0x0040e13c]
00406ca0  8d8424fc010000       LEA EAX,[ESP + 0x1fc]
00406ca7  50                   PUSH EAX
00406ca8  ff3564384100         PUSH dword ptr [0x00413864]
00406cae  ffd5                 CALL EBP
00406cb0  ff3564384100         PUSH dword ptr [0x00413864]
00406cb6  ffd3                 CALL EBX
00406cb8  8b0d04384100         MOV ECX,dword ptr [0x00413804]
00406cbe  8bf8                 MOV EDI,EAX
00406cc0  a164384100           MOV EAX,[0x00413864]
00406cc5  8b0c31               MOV ECX,dword ptr [ECX + ESI*0x1]
00406cc8  03f8                 ADD EDI,EAX
00406cca  83c108               ADD ECX,0x8
00406ccd  51                   PUSH ECX
00406cce  50                   PUSH EAX
00406ccf  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00406cd5  57                   PUSH EDI
00406cd6  ffd3                 CALL EBX
00406cd8  83f830               CMP EAX,0x30
00406cdb  7e0b                 JLE 0x00406ce8
00406cdd  83c72d               ADD EDI,0x2d
00406ce0  6840054100           PUSH 0x410540
00406ce5  57                   PUSH EDI
00406ce6  ffd5                 CALL EBP
00406ce8  ff3564384100         PUSH dword ptr [0x00413864]
00406cee  e820040000           CALL 0x00407113
00406cf3  833df037410000       CMP dword ptr [0x004137f0],0x0
00406cfa  59                   POP ECX
00406cfb  0f842b010000         JZ 0x00406e2c
00406d01  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
00406d09  a104384100           MOV EAX,[0x00413804]
00406d0e  8d4c2418             LEA ECX,[ESP + 0x18]
00406d12  51                   PUSH ECX
00406d13  6a1f                 PUSH 0x1f
00406d15  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406d18  6a00                 PUSH 0x0
00406d1a  8d4808               LEA ECX,[EAX + 0x8]
00406d1d  8b800c020000         MOV EAX,dword ptr [EAX + 0x20c]
00406d23  51                   PUSH ECX
00406d24  ff348520004100       PUSH dword ptr [EAX*0x4 + 0x410020]
00406d2b  ff150ce04000         CALL dword ptr [0x0040e00c]
00406d31  85c0                 TEST EAX,EAX
00406d33  0f85d9000000         JNZ 0x00406e12
00406d39  39442420             CMP dword ptr [ESP + 0x20],EAX
00406d3d  7418                 JZ 0x00406d57
00406d3f  a104384100           MOV EAX,[0x00413804]
00406d44  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406d47  050c010000           ADD EAX,0x10c
00406d4c  50                   PUSH EAX
00406d4d  ff74241c             PUSH dword ptr [ESP + 0x1c]
00406d51  ff1520e04000         CALL dword ptr [0x0040e020]
00406d57  33ff                 XOR EDI,EDI
00406d59  8d44241c             LEA EAX,[ESP + 0x1c]
00406d5d  57                   PUSH EDI
00406d5e  57                   PUSH EDI
00406d5f  57                   PUSH EDI
00406d60  57                   PUSH EDI
00406d61  50                   PUSH EAX
00406d62  8d842410040000       LEA EAX,[ESP + 0x410]
00406d69  50                   PUSH EAX
00406d6a  57                   PUSH EDI
00406d6b  ff742434             PUSH dword ptr [ESP + 0x34]
00406d6f  897c2440             MOV dword ptr [ESP + 0x40],EDI
00406d73  c744243c00010000     MOV dword ptr [ESP + 0x3c],0x100
00406d7b  ff1500e04000         CALL dword ptr [0x0040e000]
00406d81  8be8                 MOV EBP,EAX
00406d83  3bef                 CMP EBP,EDI
00406d85  7455                 JZ 0x00406ddc
00406d87  57                   PUSH EDI
00406d88  57                   PUSH EDI
00406d89  57                   PUSH EDI
00406d8a  8d442428             LEA EAX,[ESP + 0x28]
00406d8e  57                   PUSH EDI
00406d8f  50                   PUSH EAX
00406d90  8d842410040000       LEA EAX,[ESP + 0x410]
00406d97  c744243000010000     MOV dword ptr [ESP + 0x30],0x100
00406d9f  50                   PUSH EAX
00406da0  57                   PUSH EDI
00406da1  ff742434             PUSH dword ptr [ESP + 0x34]
00406da5  ff151ce04000         CALL dword ptr [0x0040e01c]
00406dab  ff742418             PUSH dword ptr [ESP + 0x18]
00406daf  8be8                 MOV EBP,EAX
00406db1  ff1504e04000         CALL dword ptr [0x0040e004]
00406db7  3bef                 CMP EBP,EDI
00406db9  7459                 JZ 0x00406e14
00406dbb  a104384100           MOV EAX,[0x00413804]
00406dc0  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406dc3  8d4808               LEA ECX,[EAX + 0x8]
00406dc6  8b800c020000         MOV EAX,dword ptr [EAX + 0x20c]
00406dcc  51                   PUSH ECX
00406dcd  ff348520004100       PUSH dword ptr [EAX*0x4 + 0x410020]
00406dd4  ff1518e04000         CALL dword ptr [0x0040e018]
00406dda  eb0a                 JMP 0x00406de6
00406ddc  ff742418             PUSH dword ptr [ESP + 0x18]
00406de0  ff1504e04000         CALL dword ptr [0x0040e004]
00406de6  3bef                 CMP EBP,EDI
00406de8  742a                 JZ 0x00406e14
00406dea  a104384100           MOV EAX,[0x00413804]
00406def  8b3c30               MOV EDI,dword ptr [EAX + ESI*0x1]
00406df2  8bc7                 MOV EAX,EDI
00406df4  83c008               ADD EAX,0x8
00406df7  50                   PUSH EAX
00406df8  ffd3                 CALL EBX
00406dfa  8d443807             LEA EAX,[EAX + EDI*0x1 + 0x7]
00406dfe  83c708               ADD EDI,0x8
00406e01  3bc7                 CMP EAX,EDI
00406e03  7608                 JBE 0x00406e0d
00406e05  80385c               CMP byte ptr [EAX],0x5c
00406e08  7403                 JZ 0x00406e0d
00406e0a  48                   DEC EAX
00406e0b  ebf4                 JMP 0x00406e01
00406e0d  802000               AND byte ptr [EAX],0x0
00406e10  eb02                 JMP 0x00406e14
00406e12  33ed                 XOR EBP,EBP
00406e14  85ed                 TEST EBP,EBP
00406e16  743d                 JZ 0x00406e55
00406e18  a104384100           MOV EAX,[0x00413804]
00406e1d  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406e20  80780800             CMP byte ptr [EAX + 0x8],0x0
00406e24  0f85dffeffff         JNZ 0x00406d09
00406e2a  eb29                 JMP 0x00406e55
00406e2c  a104384100           MOV EAX,[0x00413804]
00406e31  8b3430               MOV ESI,dword ptr [EAX + ESI*0x1]
00406e34  80be0c01000000       CMP byte ptr [ESI + 0x10c],0x0
00406e3b  7518                 JNZ 0x00406e55
00406e3d  83be0c02000000       CMP dword ptr [ESI + 0x20c],0x0
00406e44  750f                 JNZ 0x00406e55
00406e46  83c608               ADD ESI,0x8
00406e49  56                   PUSH ESI
00406e4a  6800000080           PUSH 0x80000000
00406e4f  ff1518e04000         CALL dword ptr [0x0040e018]
00406e55  ff0524384100         INC dword ptr [0x00413824]
00406e5b  ff4c2424             DEC dword ptr [ESP + 0x24]
00406e5f  0f89dffdffff         JNS 0x00406c44
00406e65  a1043c4100           MOV EAX,[0x00413c04]
00406e6a  8d78ff               LEA EDI,[EAX + -0x1]
00406e6d  85ff                 TEST EDI,EDI
00406e6f  0f8cbd000000         JL 0x00406f32
00406e75  833d4438410000       CMP dword ptr [0x00413844],0x0
00406e7c  0f8586020000         JNZ 0x00407108
00406e82  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
00406e8c  7415                 JZ 0x00406ea3
00406e8e  a1c0384100           MOV EAX,[0x004138c0]
00406e93  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00406e96  83b80401000000       CMP dword ptr [EAX + 0x104],0x0
00406e9d  0f8482000000         JZ 0x00406f25
00406ea3  a1c0384100           MOV EAX,[0x004138c0]
00406ea8  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00406eab  668b8008010000       MOV AX,word ptr [EAX + 0x108]
00406eb2  663b442410           CMP AX,word ptr [ESP + 0x10]
00406eb7  726c                 JC 0x00406f25
00406eb9  8b2d3ce14000         MOV EBP,dword ptr [0x0040e13c]
00406ebf  8d84243c030000       LEA EAX,[ESP + 0x33c]
00406ec6  50                   PUSH EAX
00406ec7  ff3564384100         PUSH dword ptr [0x00413864]
00406ecd  ffd5                 CALL EBP
00406ecf  ff3564384100         PUSH dword ptr [0x00413864]
00406ed5  ffd3                 CALL EBX
00406ed7  8b0dc0384100         MOV ECX,dword ptr [0x004138c0]
00406edd  8bf0                 MOV ESI,EAX
00406edf  a164384100           MOV EAX,[0x00413864]
00406ee4  ff34b9               PUSH dword ptr [ECX + EDI*0x4]
00406ee7  03f0                 ADD ESI,EAX
00406ee9  50                   PUSH EAX
00406eea  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00406ef0  56                   PUSH ESI
00406ef1  ffd3                 CALL EBX
00406ef3  83f830               CMP EAX,0x30
00406ef6  7e0b                 JLE 0x00406f03
00406ef8  83c62d               ADD ESI,0x2d
00406efb  6840054100           PUSH 0x410540
00406f00  56                   PUSH ESI
00406f01  ffd5                 CALL EBP
00406f03  ff3564384100         PUSH dword ptr [0x00413864]
00406f09  e805020000           CALL 0x00407113
00406f0e  a1c0384100           MOV EAX,[0x004138c0]
00406f13  59                   POP ECX
00406f14  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00406f17  ffb000010000         PUSH dword ptr [EAX + 0x100]
00406f1d  50                   PUSH EAX
00406f1e  e89e130000           CALL 0x004082c1
00406f23  59                   POP ECX
00406f24  59                   POP ECX
00406f25  ff0524384100         INC dword ptr [0x00413824]
00406f2b  4f                   DEC EDI
00406f2c  0f8943ffffff         JNS 0x00406e75
00406f32  833d4438410000       CMP dword ptr [0x00413844],0x0
00406f39  0f85c9010000         JNZ 0x00407108
00406f3f  8b1df8e04000         MOV EBX,dword ptr [0x0040e0f8]
00406f45  33ed                 XOR EBP,EBP
00406f47  6a01                 PUSH 0x1
00406f49  33f6                 XOR ESI,ESI
00406f4b  392d00384100         CMP dword ptr [0x00413800],EBP
00406f51  5f                   POP EDI
00406f52  0f8ea1000000         JLE 0x00406ff9
00406f58  392d44384100         CMP dword ptr [0x00413844],EBP
00406f5e  0f8595000000         JNZ 0x00406ff9
00406f64  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
00406f6e  7410                 JZ 0x00406f80
00406f70  a150384100           MOV EAX,[0x00413850]
00406f75  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00406f78  39a800030000         CMP dword ptr [EAX + 0x300],EBP
00406f7e  7466                 JZ 0x00406fe6
00406f80  a150384100           MOV EAX,[0x00413850]
00406f85  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00406f88  668b8004030000       MOV AX,word ptr [EAX + 0x304]
00406f8f  663b442410           CMP AX,word ptr [ESP + 0x10]
00406f94  7408                 JZ 0x00406f9e
00406f96  392d7c384100         CMP dword ptr [0x0041387c],EBP
00406f9c  7548                 JNZ 0x00406fe6
00406f9e  3bfd                 CMP EDI,EBP
00406fa0  7407                 JZ 0x00406fa9
00406fa2  e8ab040000           CALL 0x00407452
00406fa7  33ff                 XOR EDI,EDI
00406fa9  8d84247c020000       LEA EAX,[ESP + 0x27c]
00406fb0  50                   PUSH EAX
00406fb1  ff3564384100         PUSH dword ptr [0x00413864]
00406fb7  ff153ce14000         CALL dword ptr [0x0040e13c]
00406fbd  a150384100           MOV EAX,[0x00413850]
00406fc2  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00406fc5  0500010000           ADD EAX,0x100
00406fca  50                   PUSH EAX
00406fcb  ff3564384100         PUSH dword ptr [0x00413864]
00406fd1  ffd3                 CALL EBX
00406fd3  ff3564384100         PUSH dword ptr [0x00413864]
00406fd9  e835010000           CALL 0x00407113
00406fde  59                   POP ECX
00406fdf  56                   PUSH ESI
00406fe0  e83e060000           CALL 0x00407623
00406fe5  59                   POP ECX
00406fe6  ff0524384100         INC dword ptr [0x00413824]
00406fec  46                   INC ESI
00406fed  3b3500384100         CMP ESI,dword ptr [0x00413800]
00406ff3  0f8c5fffffff         JL 0x00406f58
00406ff9  3bfd                 CMP EDI,EBP
00406ffb  7521                 JNZ 0x0040701e
00406ffd  a148384100           MOV EAX,[0x00413848]
00407002  3bc5                 CMP EAX,EBP
00407004  7406                 JZ 0x0040700c
00407006  50                   PUSH EAX
00407007  e8622a0000           CALL 0x00409a6e
0040700c  55                   PUSH EBP
0040700d  e801010000           CALL 0x00407113
00407012  59                   POP ECX
00407013  ff35f8374100         PUSH dword ptr [0x004137f8]
00407019  e84a2a0000           CALL 0x00409a68
0040701e  392d8c384100         CMP dword ptr [0x0041388c],EBP
00407024  0f84de000000         JZ 0x00407108
0040702a  813dfc374100e8030000 CMP dword ptr [0x004137fc],0x3e8
00407034  7508                 JNZ 0x0040703e
00407036  392d7c384100         CMP dword ptr [0x0041387c],EBP
0040703c  7418                 JZ 0x00407056
0040703e  392d7c384100         CMP dword ptr [0x0041387c],EBP
00407044  0f84be000000         JZ 0x00407108
0040704a  392d9c384100         CMP dword ptr [0x0041389c],EBP
00407050  0f85b2000000         JNZ 0x00407108
00407056  392df0374100         CMP dword ptr [0x004137f0],EBP
0040705c  0f84a6000000         JZ 0x00407108
00407062  8d442420             LEA EAX,[ESP + 0x20]
00407066  50                   PUSH EAX
00407067  6a1f                 PUSH 0x1f
00407069  55                   PUSH EBP
0040706a  6820054100           PUSH 0x410520
0040706f  6802000080           PUSH 0x80000002
00407074  ff150ce04000         CALL dword ptr [0x0040e00c]
0040707a  85c0                 TEST EAX,EAX
0040707c  0f8586000000         JNZ 0x00407108
00407082  8d44241c             LEA EAX,[ESP + 0x1c]
00407086  c744241c00010000     MOV dword ptr [ESP + 0x1c],0x100
0040708e  50                   PUSH EAX
0040708f  8d842400040000       LEA EAX,[ESP + 0x400]
00407096  50                   PUSH EAX
00407097  8d442420             LEA EAX,[ESP + 0x20]
0040709b  50                   PUSH EAX
0040709c  55                   PUSH EBP
0040709d  6818054100           PUSH 0x410518
004070a2  ff742434             PUSH dword ptr [ESP + 0x34]
004070a6  ff1508e04000         CALL dword ptr [0x0040e008]
004070ac  85c0                 TEST EAX,EAX
004070ae  754e                 JNZ 0x004070fe
004070b0  8d8424fc030000       LEA EAX,[ESP + 0x3fc]
004070b7  55                   PUSH EBP
004070b8  50                   PUSH EAX
004070b9  e8dc140000           CALL 0x0040859a
004070be  59                   POP ECX
004070bf  8d842400040000       LEA EAX,[ESP + 0x400]
004070c6  59                   POP ECX
004070c7  6810054100           PUSH 0x410510
004070cc  50                   PUSH EAX
004070cd  ffd3                 CALL EBX
004070cf  ff358c384100         PUSH dword ptr [0x0041388c]
004070d5  8d842400040000       LEA EAX,[ESP + 0x400]
004070dc  50                   PUSH EAX
004070dd  ffd3                 CALL EBX
004070df  8d8424fc030000       LEA EAX,[ESP + 0x3fc]
004070e6  680c054100           PUSH 0x41050c
004070eb  50                   PUSH EAX
004070ec  ffd3                 CALL EBX
004070ee  8d8424fc030000       LEA EAX,[ESP + 0x3fc]
004070f5  6a05                 PUSH 0x5
004070f7  50                   PUSH EAX
004070f8  ff1588e14000         CALL dword ptr [0x0040e188]
004070fe  ff742420             PUSH dword ptr [ESP + 0x20]
00407102  ff1504e04000         CALL dword ptr [0x0040e004]
00407108  5f                   POP EDI
00407109  5e                   POP ESI
0040710a  5d                   POP EBP
0040710b  5b                   POP EBX
0040710c  81c4ec0b0000         ADD ESP,0xbec
00407112  c3                   RET

; ==== FUNCTION FUN_00407113 entry=00407113 sig=undefined __cdecl FUN_00407113(int param_1)
00407113  55                   PUSH EBP
00407114  8bec                 MOV EBP,ESP
00407116  81ec18080000         SUB ESP,0x818
0040711c  833dd837410000       CMP dword ptr [0x004137d8],0x0
00407123  0f84e6000000         JZ 0x0040720f
00407129  837d0800             CMP dword ptr [EBP + 0x8],0x0
0040712d  56                   PUSH ESI
0040712e  7462                 JZ 0x00407192
00407130  ff7508               PUSH dword ptr [EBP + 0x8]
00407133  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
00407139  6848054100           PUSH 0x410548
0040713e  50                   PUSH EAX
0040713f  ff1564e24000         CALL dword ptr [0x0040e264]
00407145  83c40c               ADD ESP,0xc
00407148  8d85e8f7ffff         LEA EAX,[EBP + 0xfffff7e8]
0040714e  beef030000           MOV ESI,0x3ef
00407153  6800040000           PUSH 0x400
00407158  50                   PUSH EAX
00407159  56                   PUSH ESI
0040715a  ff35d8374100         PUSH dword ptr [0x004137d8]
00407160  ff1504e34000         CALL dword ptr [0x0040e304]
00407166  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
0040716c  50                   PUSH EAX
0040716d  8d85e8f7ffff         LEA EAX,[EBP + 0xfffff7e8]
00407173  50                   PUSH EAX
00407174  ff152ce14000         CALL dword ptr [0x0040e12c]
0040717a  85c0                 TEST EAX,EAX
0040717c  7414                 JZ 0x00407192
0040717e  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
00407184  50                   PUSH EAX
00407185  56                   PUSH ESI
00407186  ff35d8374100         PUSH dword ptr [0x004137d8]
0040718c  ff1598e24000         CALL dword ptr [0x0040e298]
00407192  8d45e8               LEA EAX,[EBP + -0x18]
00407195  50                   PUSH EAX
00407196  68f60e0000           PUSH 0xef6
0040719b  ff35d8374100         PUSH dword ptr [0x004137d8]
004071a1  ff15ece24000         CALL dword ptr [0x0040e2ec]
004071a7  50                   PUSH EAX
004071a8  ff1594e24000         CALL dword ptr [0x0040e294]
004071ae  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
004071b1  8b35fce24000         MOV ESI,dword ptr [0x0040e2fc]
004071b7  8945f8               MOV dword ptr [EBP + -0x8],EAX
004071ba  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004071bd  8945fc               MOV dword ptr [EBP + -0x4],EAX
004071c0  8d45f8               LEA EAX,[EBP + -0x8]
004071c3  50                   PUSH EAX
004071c4  ff35d8374100         PUSH dword ptr [0x004137d8]
004071ca  ffd6                 CALL ESI
004071cc  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004071cf  8945e8               MOV dword ptr [EBP + -0x18],EAX
004071d2  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004071d5  8945ec               MOV dword ptr [EBP + -0x14],EAX
004071d8  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004071db  8945f8               MOV dword ptr [EBP + -0x8],EAX
004071de  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004071e1  8945fc               MOV dword ptr [EBP + -0x4],EAX
004071e4  8d45f8               LEA EAX,[EBP + -0x8]
004071e7  50                   PUSH EAX
004071e8  ff35d8374100         PUSH dword ptr [0x004137d8]
004071ee  ffd6                 CALL ESI
004071f0  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004071f3  6a00                 PUSH 0x0
004071f5  8945f0               MOV dword ptr [EBP + -0x10],EAX
004071f8  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004071fb  8945f4               MOV dword ptr [EBP + -0xc],EAX
004071fe  8d45e8               LEA EAX,[EBP + -0x18]
00407201  50                   PUSH EAX
00407202  ff35d8374100         PUSH dword ptr [0x004137d8]
00407208  ff1588e24000         CALL dword ptr [0x0040e288]
0040720e  5e                   POP ESI
0040720f  6a01                 PUSH 0x1
00407211  e803000000           CALL 0x00407219
00407216  59                   POP ECX
00407217  c9                   LEAVE
00407218  c3                   RET

; ==== FUNCTION FUN_00407219 entry=00407219 sig=undefined __cdecl FUN_00407219(UINT param_1)
00407219  55                   PUSH EBP
0040721a  8bec                 MOV EBP,ESP
0040721c  83ec1c               SUB ESP,0x1c
0040721f  56                   PUSH ESI
00407220  57                   PUSH EDI
00407221  33ff                 XOR EDI,EDI
00407223  397d08               CMP dword ptr [EBP + 0x8],EDI
00407226  7421                 JZ 0x00407249
00407228  57                   PUSH EDI
00407229  c705a43b410001000000 MOV dword ptr [0x00413ba4],0x1
00407233  ff7508               PUSH dword ptr [EBP + 0x8]
00407236  686a200000           PUSH 0x206a
0040723b  ff35dc374100         PUSH dword ptr [0x004137dc]
00407241  ff1524e24000         CALL dword ptr [0x0040e224]
00407247  eb06                 JMP 0x0040724f
00407249  893da43b4100         MOV dword ptr [0x00413ba4],EDI
0040724f  8b3528e24000         MOV ESI,dword ptr [0x0040e228]
00407255  6a01                 PUSH 0x1
00407257  57                   PUSH EDI
00407258  57                   PUSH EDI
00407259  8d45e4               LEA EAX,[EBP + -0x1c]
0040725c  57                   PUSH EDI
0040725d  50                   PUSH EAX
0040725e  ffd6                 CALL ESI
00407260  85c0                 TEST EAX,EAX
00407262  7416                 JZ 0x0040727a
00407264  8d45e4               LEA EAX,[EBP + -0x1c]
00407267  50                   PUSH EAX
00407268  ff152ce24000         CALL dword ptr [0x0040e22c]
0040726e  8d45e4               LEA EAX,[EBP + -0x1c]
00407271  50                   PUSH EAX
00407272  ff15f8e24000         CALL dword ptr [0x0040e2f8]
00407278  ebdb                 JMP 0x00407255
0040727a  393da43b4100         CMP dword ptr [0x00413ba4],EDI
00407280  75d3                 JNZ 0x00407255
00407282  397d08               CMP dword ptr [EBP + 0x8],EDI
00407285  7411                 JZ 0x00407298
00407287  686a200000           PUSH 0x206a
0040728c  ff35dc374100         PUSH dword ptr [0x004137dc]
00407292  ff1500e34000         CALL dword ptr [0x0040e300]
00407298  5f                   POP EDI
00407299  5e                   POP ESI
0040729a  c9                   LEAVE
0040729b  c3                   RET

; ==== FUNCTION FUN_0040729c entry=0040729c sig=undefined __cdecl FUN_0040729c(LPCSTR param_1, int param_2)
0040729c  55                   PUSH EBP
0040729d  8bec                 MOV EBP,ESP
0040729f  81ec48030000         SUB ESP,0x348
004072a5  53                   PUSH EBX
004072a6  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
004072a9  56                   PUSH ESI
004072aa  57                   PUSH EDI
004072ab  53                   PUSH EBX
004072ac  ff1538e14000         CALL dword ptr [0x0040e138]
004072b2  83f804               CMP EAX,0x4
004072b5  0f8c92010000         JL 0x0040744d
004072bb  bf00010000           MOV EDI,0x100
004072c0  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004072c6  57                   PUSH EDI
004072c7  50                   PUSH EAX
004072c8  ff15f4e04000         CALL dword ptr [0x0040e0f4]
004072ce  8b3530e14000         MOV ESI,dword ptr [0x0040e130]
004072d4  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004072da  50                   PUSH EAX
004072db  53                   PUSH EBX
004072dc  ffd6                 CALL ESI
004072de  85c0                 TEST EAX,EAX
004072e0  0f8467010000         JZ 0x0040744d
004072e6  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004072ec  57                   PUSH EDI
004072ed  50                   PUSH EAX
004072ee  ff1524e14000         CALL dword ptr [0x0040e124]
004072f4  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004072fa  50                   PUSH EAX
004072fb  53                   PUSH EBX
004072fc  ffd6                 CALL ESI
004072fe  85c0                 TEST EAX,EAX
00407300  0f8447010000         JZ 0x0040744d
00407306  a154384100           MOV EAX,[0x00413854]
0040730b  85c0                 TEST EAX,EAX
0040730d  740c                 JZ 0x0040731b
0040730f  50                   PUSH EAX
00407310  53                   PUSH EBX
00407311  ffd6                 CALL ESI
00407313  85c0                 TEST EAX,EAX
00407315  0f8432010000         JZ 0x0040744d
0040731b  8b3d3ce14000         MOV EDI,dword ptr [0x0040e13c]
00407321  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407327  53                   PUSH EBX
00407328  50                   PUSH EAX
00407329  ffd7                 CALL EDI
0040732b  8b35f8e04000         MOV ESI,dword ptr [0x0040e0f8]
00407331  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407337  68ec024100           PUSH 0x4102ec
0040733c  50                   PUSH EAX
0040733d  ffd6                 CALL ESI
0040733f  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00407345  50                   PUSH EAX
00407346  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040734c  6a17                 PUSH 0x17
0040734e  50                   PUSH EAX
0040734f  e8b0110000           CALL 0x00408504
00407354  83c40c               ADD ESP,0xc
00407357  85c0                 TEST EAX,EAX
00407359  0f85d8000000         JNZ 0x00407437
0040735f  bbcc004100           MOV EBX,0x4100cc
00407364  f685b8fdffff10       TEST byte ptr [EBP + 0xfffffdb8],0x10
0040736b  746c                 JZ 0x004073d9
0040736d  80bdb8fcffff2e       CMP byte ptr [EBP + 0xfffffcb8],0x2e
00407374  0f84a8000000         JZ 0x00407422
0040737a  ff7508               PUSH dword ptr [EBP + 0x8]
0040737d  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407383  50                   PUSH EAX
00407384  ffd7                 CALL EDI
00407386  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040738c  53                   PUSH EBX
0040738d  50                   PUSH EAX
0040738e  ffd6                 CALL ESI
00407390  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00407396  50                   PUSH EAX
00407397  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040739d  50                   PUSH EAX
0040739e  ffd6                 CALL ESI
004073a0  ff750c               PUSH dword ptr [EBP + 0xc]
004073a3  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004073a9  50                   PUSH EAX
004073aa  e8edfeffff           CALL 0x0040729c
004073af  59                   POP ECX
004073b0  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004073b6  59                   POP ECX
004073b7  50                   PUSH EAX
004073b8  ff1538e14000         CALL dword ptr [0x0040e138]
004073be  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
004073c4  83e904               SUB ECX,0x4
004073c7  80240800             AND byte ptr [EAX + ECX*0x1],0x0
004073cb  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004073d1  50                   PUSH EAX
004073d2  e849100000           CALL 0x00408420
004073d7  eb48                 JMP 0x00407421
004073d9  837d0c00             CMP dword ptr [EBP + 0xc],0x0
004073dd  7443                 JZ 0x00407422
004073df  ff7508               PUSH dword ptr [EBP + 0x8]
004073e2  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004073e8  50                   PUSH EAX
004073e9  ffd7                 CALL EDI
004073eb  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004073f1  53                   PUSH EBX
004073f2  50                   PUSH EAX
004073f3  ffd6                 CALL ESI
004073f5  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
004073fb  50                   PUSH EAX
004073fc  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407402  50                   PUSH EAX
00407403  ffd6                 CALL ESI
00407405  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040740b  6a00                 PUSH 0x0
0040740d  50                   PUSH EAX
0040740e  e8ce100000           CALL 0x004084e1
00407413  59                   POP ECX
00407414  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040741a  59                   POP ECX
0040741b  50                   PUSH EAX
0040741c  e840100000           CALL 0x00408461
00407421  59                   POP ECX
00407422  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00407428  50                   PUSH EAX
00407429  e818110000           CALL 0x00408546
0040742e  85c0                 TEST EAX,EAX
00407430  59                   POP ECX
00407431  0f842dffffff         JZ 0x00407364
00407437  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
0040743d  50                   PUSH EAX
0040743e  e840110000           CALL 0x00408583
00407443  59                   POP ECX
00407444  ff7508               PUSH dword ptr [EBP + 0x8]
00407447  e8d40f0000           CALL 0x00408420
0040744c  59                   POP ECX
0040744d  5f                   POP EDI
0040744e  5e                   POP ESI
0040744f  5b                   POP EBX
00407450  c9                   LEAVE
00407451  c3                   RET

; ==== FUNCTION FUN_00407452 entry=00407452 sig=undefined __stdcall FUN_00407452(void)
00407452  55                   PUSH EBP
00407453  8bec                 MOV EBP,ESP
00407455  81ec08010000         SUB ESP,0x108
0040745b  53                   PUSH EBX
0040745c  56                   PUSH ESI
0040745d  33db                 XOR EBX,EBX
0040745f  57                   PUSH EDI
00407460  53                   PUSH EBX
00407461  6800f00300           PUSH 0x3f000
00407466  68a9344000           PUSH 0x4034a9
0040746b  68f8374100           PUSH 0x4137f8
00407470  e81d260000           CALL 0x00409a92
00407475  3bc3                 CMP EAX,EBX
00407477  0f85a1010000         JNZ 0x0040761e
0040747d  bfec030000           MOV EDI,0x3ec
00407482  57                   PUSH EDI
00407483  6858054100           PUSH 0x410558
00407488  ff35f8374100         PUSH dword ptr [0x004137f8]
0040748e  e8f9250000           CALL 0x00409a8c
00407493  53                   PUSH EBX
00407494  50                   PUSH EAX
00407495  50                   PUSH EAX
00407496  ff35f8374100         PUSH dword ptr [0x004137f8]
0040749c  e8e5250000           CALL 0x00409a86
004074a1  3bc3                 CMP EAX,EBX
004074a3  a348384100           MOV [0x00413848],EAX
004074a8  0f8470010000         JZ 0x0040761e
004074ae  57                   PUSH EDI
004074af  6850054100           PUSH 0x410550
004074b4  ff35f8374100         PUSH dword ptr [0x004137f8]
004074ba  e8cd250000           CALL 0x00409a8c
004074bf  53                   PUSH EBX
004074c0  6888130000           PUSH 0x1388
004074c5  68b0200000           PUSH 0x20b0
004074ca  6a01                 PUSH 0x1
004074cc  50                   PUSH EAX
004074cd  ff3548384100         PUSH dword ptr [0x00413848]
004074d3  53                   PUSH EBX
004074d4  53                   PUSH EBX
004074d5  e8a6250000           CALL 0x00409a80
004074da  8bf0                 MOV ESI,EAX
004074dc  3bf3                 CMP ESI,EBX
004074de  0f843a010000         JZ 0x0040761e
004074e4  53                   PUSH EBX
004074e5  6800400000           PUSH 0x4000
004074ea  ff35103c4100         PUSH dword ptr [0x00413c10]
004074f0  56                   PUSH ESI
004074f1  e884250000           CALL 0x00409a7a
004074f6  ff35103c4100         PUSH dword ptr [0x00413c10]
004074fc  ff1538e14000         CALL dword ptr [0x0040e138]
00407502  40                   INC EAX
00407503  50                   PUSH EAX
00407504  e83e200000           CALL 0x00409547
00407509  59                   POP ECX
0040750a  a30c384100           MOV [0x0041380c],EAX
0040750f  ff35103c4100         PUSH dword ptr [0x00413c10]
00407515  50                   PUSH EAX
00407516  ff153ce14000         CALL dword ptr [0x0040e13c]
0040751c  56                   PUSH ESI
0040751d  e852250000           CALL 0x00409a74
00407522  8b350c384100         MOV ESI,dword ptr [0x0041380c]
00407528  381e                 CMP byte ptr [ESI],BL
0040752a  0f84ee000000         JZ 0x0040761e
00407530  895df8               MOV dword ptr [EBP + -0x8],EBX
00407533  6a0d                 PUSH 0xd
00407535  56                   PUSH ESI
00407536  e885260000           CALL 0x00409bc0
0040753b  59                   POP ECX
0040753c  3bc3                 CMP EAX,EBX
0040753e  59                   POP ECX
0040753f  8945fc               MOV dword ptr [EBP + -0x4],EAX
00407542  7510                 JNZ 0x00407554
00407544  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040754a  56                   PUSH ESI
0040754b  50                   PUSH EAX
0040754c  ff153ce14000         CALL dword ptr [0x0040e13c]
00407552  eb21                 JMP 0x00407575
00407554  2bc6                 SUB EAX,ESI
00407556  50                   PUSH EAX
00407557  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040755d  56                   PUSH ESI
0040755e  50                   PUSH EAX
0040755f  e81c280000           CALL 0x00409d80
00407564  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407567  83c40c               ADD ESP,0xc
0040756a  8d8405f8feffff       LEA EAX,[EBP + EAX*0x1 + 0xfffffef8]
00407571  2bc6                 SUB EAX,ESI
00407573  8818                 MOV byte ptr [EAX],BL
00407575  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040757b  57                   PUSH EDI
0040757c  50                   PUSH EAX
0040757d  ff35f8374100         PUSH dword ptr [0x004137f8]
00407583  e804250000           CALL 0x00409a8c
00407588  53                   PUSH EBX
00407589  6888130000           PUSH 0x1388
0040758e  68b0200000           PUSH 0x20b0
00407593  6a01                 PUSH 0x1
00407595  50                   PUSH EAX
00407596  ff3548384100         PUSH dword ptr [0x00413848]
0040759c  53                   PUSH EBX
0040759d  53                   PUSH EBX
0040759e  e8dd240000           CALL 0x00409a80
004075a3  3bc3                 CMP EAX,EBX
004075a5  8945fc               MOV dword ptr [EBP + -0x4],EAX
004075a8  7452                 JZ 0x004075fc
004075aa  53                   PUSH EBX
004075ab  6800400000           PUSH 0x4000
004075b0  ff35103c4100         PUSH dword ptr [0x00413c10]
004075b6  50                   PUSH EAX
004075b7  e8be240000           CALL 0x00409a7a
004075bc  ff35103c4100         PUSH dword ptr [0x00413c10]
004075c2  ff1538e14000         CALL dword ptr [0x0040e138]
004075c8  40                   INC EAX
004075c9  50                   PUSH EAX
004075ca  e8781f0000           CALL 0x00409547
004075cf  8b1598384100         MOV EDX,dword ptr [0x00413898]
004075d5  59                   POP ECX
004075d6  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
004075d9  89040a               MOV dword ptr [EDX + ECX*0x1],EAX
004075dc  ff35103c4100         PUSH dword ptr [0x00413c10]
004075e2  a198384100           MOV EAX,[0x00413898]
004075e7  ff3408               PUSH dword ptr [EAX + ECX*0x1]
004075ea  ff153ce14000         CALL dword ptr [0x0040e13c]
004075f0  ff75fc               PUSH dword ptr [EBP + -0x4]
004075f3  8345f804             ADD dword ptr [EBP + -0x8],0x4
004075f7  e878240000           CALL 0x00409a74
004075fc  8a06                 MOV AL,byte ptr [ESI]
004075fe  3ac3                 CMP AL,BL
00407600  7407                 JZ 0x00407609
00407602  3c0d                 CMP AL,0xd
00407604  7403                 JZ 0x00407609
00407606  46                   INC ESI
00407607  ebf3                 JMP 0x004075fc
00407609  8a06                 MOV AL,byte ptr [ESI]
0040760b  3c0d                 CMP AL,0xd
0040760d  7404                 JZ 0x00407613
0040760f  3c0a                 CMP AL,0xa
00407611  7503                 JNZ 0x00407616
00407613  46                   INC ESI
00407614  ebf3                 JMP 0x00407609
00407616  381e                 CMP byte ptr [ESI],BL
00407618  0f8515ffffff         JNZ 0x00407533
0040761e  5f                   POP EDI
0040761f  5e                   POP ESI
00407620  5b                   POP EBX
00407621  c9                   LEAVE
00407622  c3                   RET

; ==== FUNCTION FUN_00407623 entry=00407623 sig=undefined __cdecl FUN_00407623(int param_1)
00407623  55                   PUSH EBP
00407624  8bec                 MOV EBP,ESP
00407626  81ec04040000         SUB ESP,0x404
0040762c  a198384100           MOV EAX,[0x00413898]
00407631  833800               CMP dword ptr [EAX],0x0
00407634  0f8450020000         JZ 0x0040788a
0040763a  8365fc00             AND dword ptr [EBP + -0x4],0x0
0040763e  57                   PUSH EDI
0040763f  56                   PUSH ESI
00407640  53                   PUSH EBX
00407641  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00407644  8b0c08               MOV ECX,dword ptr [EAX + ECX*0x1]
00407647  803922               CMP byte ptr [ECX],0x22
0040764a  0f8526020000         JNZ 0x00407876
00407650  8d7101               LEA ESI,[ECX + 0x1]
00407653  6a22                 PUSH 0x22
00407655  56                   PUSH ESI
00407656  e865250000           CALL 0x00409bc0
0040765b  8bf8                 MOV EDI,EAX
0040765d  59                   POP ECX
0040765e  85ff                 TEST EDI,EDI
00407660  59                   POP ECX
00407661  0f840a020000         JZ 0x00407871
00407667  2bc6                 SUB EAX,ESI
00407669  50                   PUSH EAX
0040766a  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
00407670  56                   PUSH ESI
00407671  50                   PUSH EAX
00407672  e809270000           CALL 0x00409d80
00407677  8d843dfcfdffff       LEA EAX,[EBP + EDI*0x1 + 0xfffffdfc]
0040767e  83c40c               ADD ESP,0xc
00407681  2bc6                 SUB EAX,ESI
00407683  802000               AND byte ptr [EAX],0x0
00407686  8a06                 MOV AL,byte ptr [ESI]
00407688  84c0                 TEST AL,AL
0040768a  7407                 JZ 0x00407693
0040768c  3c0d                 CMP AL,0xd
0040768e  7403                 JZ 0x00407693
00407690  46                   INC ESI
00407691  ebf3                 JMP 0x00407686
00407693  803e00               CMP byte ptr [ESI],0x0
00407696  7402                 JZ 0x0040769a
00407698  46                   INC ESI
00407699  46                   INC ESI
0040769a  8a06                 MOV AL,byte ptr [ESI]
0040769c  84c0                 TEST AL,AL
0040769e  0f84cd010000         JZ 0x00407871
004076a4  3c22                 CMP AL,0x22
004076a6  0f85b0010000         JNZ 0x0040785c
004076ac  8bde                 MOV EBX,ESI
004076ae  46                   INC ESI
004076af  6a22                 PUSH 0x22
004076b1  56                   PUSH ESI
004076b2  e809250000           CALL 0x00409bc0
004076b7  8bf8                 MOV EDI,EAX
004076b9  59                   POP ECX
004076ba  85ff                 TEST EDI,EDI
004076bc  59                   POP ECX
004076bd  0f8499010000         JZ 0x0040785c
004076c3  2bc6                 SUB EAX,ESI
004076c5  50                   PUSH EAX
004076c6  8d85fcfcffff         LEA EAX,[EBP + 0xfffffcfc]
004076cc  56                   PUSH ESI
004076cd  50                   PUSH EAX
004076ce  e8ad260000           CALL 0x00409d80
004076d3  8d843dfcfcffff       LEA EAX,[EBP + EDI*0x1 + 0xfffffcfc]
004076da  83c40c               ADD ESP,0xc
004076dd  2bc6                 SUB EAX,ESI
004076df  8d7701               LEA ESI,[EDI + 0x1]
004076e2  802000               AND byte ptr [EAX],0x0
004076e5  803e2c               CMP byte ptr [ESI],0x2c
004076e8  0f856e010000         JNZ 0x0040785c
004076ee  807e0122             CMP byte ptr [ESI + 0x1],0x22
004076f2  0f8564010000         JNZ 0x0040785c
004076f8  46                   INC ESI
004076f9  6a22                 PUSH 0x22
004076fb  46                   INC ESI
004076fc  56                   PUSH ESI
004076fd  e8be240000           CALL 0x00409bc0
00407702  8bf8                 MOV EDI,EAX
00407704  59                   POP ECX
00407705  85ff                 TEST EDI,EDI
00407707  59                   POP ECX
00407708  0f844e010000         JZ 0x0040785c
0040770e  2bc6                 SUB EAX,ESI
00407710  50                   PUSH EAX
00407711  8d85fcfbffff         LEA EAX,[EBP + 0xfffffbfc]
00407717  56                   PUSH ESI
00407718  50                   PUSH EAX
00407719  e862260000           CALL 0x00409d80
0040771e  8d843dfcfbffff       LEA EAX,[EBP + EDI*0x1 + 0xfffffbfc]
00407725  83c40c               ADD ESP,0xc
00407728  2bc6                 SUB EAX,ESI
0040772a  802000               AND byte ptr [EAX],0x0
0040772d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407730  8bf8                 MOV EDI,EAX
00407732  a150384100           MOV EAX,[0x00413850]
00407737  c1e702               SHL EDI,0x2
0040773a  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
0040773d  0500020000           ADD EAX,0x200
00407742  50                   PUSH EAX
00407743  8d85fcfbffff         LEA EAX,[EBP + 0xfffffbfc]
00407749  50                   PUSH EAX
0040774a  ff1530e14000         CALL dword ptr [0x0040e130]
00407750  85c0                 TEST EAX,EAX
00407752  7440                 JZ 0x00407794
00407754  a150384100           MOV EAX,[0x00413850]
00407759  ff3438               PUSH dword ptr [EAX + EDI*0x1]
0040775c  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
00407762  50                   PUSH EAX
00407763  ff1530e14000         CALL dword ptr [0x0040e130]
00407769  85c0                 TEST EAX,EAX
0040776b  0f85eb000000         JNZ 0x0040785c
00407771  a150384100           MOV EAX,[0x00413850]
00407776  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
00407779  0500010000           ADD EAX,0x100
0040777e  50                   PUSH EAX
0040777f  8d85fcfcffff         LEA EAX,[EBP + 0xfffffcfc]
00407785  50                   PUSH EAX
00407786  ff1530e14000         CALL dword ptr [0x0040e130]
0040778c  85c0                 TEST EAX,EAX
0040778e  0f85c8000000         JNZ 0x0040785c
00407794  8b3d64e24000         MOV EDI,dword ptr [0x0040e264]
0040779a  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
004077a0  50                   PUSH EAX
004077a1  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
004077a7  68a4054100           PUSH 0x4105a4
004077ac  50                   PUSH EAX
004077ad  c6032a               MOV byte ptr [EBX],0x2a
004077b0  ffd7                 CALL EDI
004077b2  83c40c               ADD ESP,0xc
004077b5  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
004077bb  50                   PUSH EAX
004077bc  e8cb000000           CALL 0x0040788c
004077c1  59                   POP ECX
004077c2  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
004077c8  50                   PUSH EAX
004077c9  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
004077cf  6890054100           PUSH 0x410590
004077d4  50                   PUSH EAX
004077d5  ffd7                 CALL EDI
004077d7  83c40c               ADD ESP,0xc
004077da  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
004077e0  50                   PUSH EAX
004077e1  e8a6000000           CALL 0x0040788c
004077e6  59                   POP ECX
004077e7  8d85fcfcffff         LEA EAX,[EBP + 0xfffffcfc]
004077ed  50                   PUSH EAX
004077ee  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
004077f4  687c054100           PUSH 0x41057c
004077f9  50                   PUSH EAX
004077fa  ffd7                 CALL EDI
004077fc  83c40c               ADD ESP,0xc
004077ff  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
00407805  50                   PUSH EAX
00407806  e881000000           CALL 0x0040788c
0040780b  a198384100           MOV EAX,[0x00413898]
00407810  59                   POP ECX
00407811  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00407814  ff3408               PUSH dword ptr [EAX + ECX*0x1]
00407817  e8b7000000           CALL 0x004078d3
0040781c  85c0                 TEST EAX,EAX
0040781e  59                   POP ECX
0040781f  743b                 JZ 0x0040785c
00407821  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
00407827  6874054100           PUSH 0x410574
0040782c  50                   PUSH EAX
0040782d  ff1530e14000         CALL dword ptr [0x0040e130]
00407833  85c0                 TEST EAX,EAX
00407835  7425                 JZ 0x0040785c
00407837  8d85fcfdffff         LEA EAX,[EBP + 0xfffffdfc]
0040783d  50                   PUSH EAX
0040783e  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
00407844  6860054100           PUSH 0x410560
00407849  50                   PUSH EAX
0040784a  ffd7                 CALL EDI
0040784c  83c40c               ADD ESP,0xc
0040784f  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
00407855  50                   PUSH EAX
00407856  e831000000           CALL 0x0040788c
0040785b  59                   POP ECX
0040785c  8a06                 MOV AL,byte ptr [ESI]
0040785e  84c0                 TEST AL,AL
00407860  0f842dfeffff         JZ 0x00407693
00407866  3c0d                 CMP AL,0xd
00407868  0f8425feffff         JZ 0x00407693
0040786e  46                   INC ESI
0040786f  ebeb                 JMP 0x0040785c
00407871  a198384100           MOV EAX,[0x00413898]
00407876  8345fc04             ADD dword ptr [EBP + -0x4],0x4
0040787a  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040787d  833c0800             CMP dword ptr [EAX + ECX*0x1],0x0
00407881  0f85bafdffff         JNZ 0x00407641
00407887  5b                   POP EBX
00407888  5e                   POP ESI
00407889  5f                   POP EDI
0040788a  c9                   LEAVE
0040788b  c3                   RET

; ==== FUNCTION FUN_0040788c entry=0040788c sig=undefined __cdecl FUN_0040788c(LPBYTE param_1)
0040788c  56                   PUSH ESI
0040788d  33f6                 XOR ESI,ESI
0040788f  393548384100         CMP dword ptr [0x00413848],ESI
00407895  743a                 JZ 0x004078d1
00407897  56                   PUSH ESI
00407898  56                   PUSH ESI
00407899  56                   PUSH ESI
0040789a  56                   PUSH ESI
0040789b  ff742418             PUSH dword ptr [ESP + 0x18]
0040789f  ff1538e14000         CALL dword ptr [0x0040e138]
004078a5  40                   INC EAX
004078a6  50                   PUSH EAX
004078a7  ff74241c             PUSH dword ptr [ESP + 0x1c]
004078ab  ff35f8374100         PUSH dword ptr [0x004137f8]
004078b1  e8e2210000           CALL 0x00409a98
004078b6  56                   PUSH ESI
004078b7  68e8030000           PUSH 0x3e8
004078bc  6850400000           PUSH 0x4050
004078c1  56                   PUSH ESI
004078c2  56                   PUSH ESI
004078c3  ff3548384100         PUSH dword ptr [0x00413848]
004078c9  6aff                 PUSH -0x1
004078cb  50                   PUSH EAX
004078cc  e8af210000           CALL 0x00409a80
004078d1  5e                   POP ESI
004078d2  c3                   RET

; ==== FUNCTION FUN_004078d3 entry=004078d3 sig=undefined4 __cdecl FUN_004078d3(char * param_1)
004078d3  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004078d7  8bc2                 MOV EAX,EDX
004078d9  8a0a                 MOV CL,byte ptr [EDX]
004078db  84c9                 TEST CL,CL
004078dd  740b                 JZ 0x004078ea
004078df  80f90d               CMP CL,0xd
004078e2  7406                 JZ 0x004078ea
004078e4  8a4801               MOV CL,byte ptr [EAX + 0x1]
004078e7  40                   INC EAX
004078e8  ebf1                 JMP 0x004078db
004078ea  803800               CMP byte ptr [EAX],0x0
004078ed  7402                 JZ 0x004078f1
004078ef  40                   INC EAX
004078f0  40                   INC EAX
004078f1  8a08                 MOV CL,byte ptr [EAX]
004078f3  84c9                 TEST CL,CL
004078f5  7417                 JZ 0x0040790e
004078f7  80f922               CMP CL,0x22
004078fa  740f                 JZ 0x0040790b
004078fc  84c9                 TEST CL,CL
004078fe  74ea                 JZ 0x004078ea
00407900  80f90d               CMP CL,0xd
00407903  74e5                 JZ 0x004078ea
00407905  8a4801               MOV CL,byte ptr [EAX + 0x1]
00407908  40                   INC EAX
00407909  ebf1                 JMP 0x004078fc
0040790b  33c0                 XOR EAX,EAX
0040790d  c3                   RET
0040790e  6a01                 PUSH 0x1
00407910  c6022a               MOV byte ptr [EDX],0x2a
00407913  58                   POP EAX
00407914  c3                   RET

; ==== FUNCTION FUN_00407915 entry=00407915 sig=undefined __cdecl FUN_00407915(HWND param_1, LPCSTR param_2)
00407915  55                   PUSH EBP
00407916  8bec                 MOV EBP,ESP
00407918  81ec28030000         SUB ESP,0x328
0040791e  53                   PUSH EBX
0040791f  56                   PUSH ESI
00407920  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00407923  57                   PUSH EDI
00407924  8bce                 MOV ECX,ESI
00407926  8a06                 MOV AL,byte ptr [ESI]
00407928  894dfc               MOV dword ptr [EBP + -0x4],ECX
0040792b  3c0a                 CMP AL,0xa
0040792d  7411                 JZ 0x00407940
0040792f  3c0d                 CMP AL,0xd
00407931  740d                 JZ 0x00407940
00407933  84c0                 TEST AL,AL
00407935  7409                 JZ 0x00407940
00407937  8a4101               MOV AL,byte ptr [ECX + 0x1]
0040793a  41                   INC ECX
0040793b  894dfc               MOV dword ptr [EBP + -0x4],ECX
0040793e  ebeb                 JMP 0x0040792b
00407940  8a01                 MOV AL,byte ptr [ECX]
00407942  3c0d                 CMP AL,0xd
00407944  7404                 JZ 0x0040794a
00407946  3c0a                 CMP AL,0xa
00407948  7503                 JNZ 0x0040794d
0040794a  41                   INC ECX
0040794b  ebf3                 JMP 0x00407940
0040794d  803900               CMP byte ptr [ECX],0x0
00407950  894dfc               MOV dword ptr [EBP + -0x4],ECX
00407953  7412                 JZ 0x00407967
00407955  8b3d3ce14000         MOV EDI,dword ptr [0x0040e13c]
0040795b  8d85d8fdffff         LEA EAX,[EBP + 0xfffffdd8]
00407961  51                   PUSH ECX
00407962  50                   PUSH EAX
00407963  ffd7                 CALL EDI
00407965  eb13                 JMP 0x0040797a
00407967  8b3d3ce14000         MOV EDI,dword ptr [0x0040e13c]
0040796d  8d85d8fdffff         LEA EAX,[EBP + 0xfffffdd8]
00407973  56                   PUSH ESI
00407974  50                   PUSH EAX
00407975  ffd7                 CALL EDI
00407977  8975fc               MOV dword ptr [EBP + -0x4],ESI
0040797a  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040797d  85db                 TEST EBX,EBX
0040797f  0f8477010000         JZ 0x00407afc
00407985  8d45dc               LEA EAX,[EBP + -0x24]
00407988  50                   PUSH EAX
00407989  53                   PUSH EBX
0040798a  ff1594e24000         CALL dword ptr [0x0040e294]
00407990  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
00407993  6a00                 PUSH 0x0
00407995  2945e4               SUB dword ptr [EBP + -0x1c],EAX
00407998  6a00                 PUSH 0x0
0040799a  6a31                 PUSH 0x31
0040799c  53                   PUSH EBX
0040799d  ff15c4e24000         CALL dword ptr [0x0040e2c4]
004079a3  53                   PUSH EBX
004079a4  8945f8               MOV dword ptr [EBP + -0x8],EAX
004079a7  ff158ce24000         CALL dword ptr [0x0040e28c]
004079ad  837df800             CMP dword ptr [EBP + -0x8],0x0
004079b1  89450c               MOV dword ptr [EBP + 0xc],EAX
004079b4  740d                 JZ 0x004079c3
004079b6  ff75f8               PUSH dword ptr [EBP + -0x8]
004079b9  50                   PUSH EAX
004079ba  ff154ce04000         CALL dword ptr [0x0040e04c]
004079c0  8945ec               MOV dword ptr [EBP + -0x14],EAX
004079c3  8d45f0               LEA EAX,[EBP + -0x10]
004079c6  50                   PUSH EAX
004079c7  56                   PUSH ESI
004079c8  ff1538e14000         CALL dword ptr [0x0040e138]
004079ce  50                   PUSH EAX
004079cf  8d85d8fdffff         LEA EAX,[EBP + 0xfffffdd8]
004079d5  50                   PUSH EAX
004079d6  ff750c               PUSH dword ptr [EBP + 0xc]
004079d9  ff156ce04000         CALL dword ptr [0x0040e06c]
004079df  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004079e2  3b45e4               CMP EAX,dword ptr [EBP + -0x1c]
004079e5  0f8cf3000000         JL 0x00407ade
004079eb  8d85d8fdffff         LEA EAX,[EBP + 0xfffffdd8]
004079f1  6800010000           PUSH 0x100
004079f6  50                   PUSH EAX
004079f7  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
004079fd  50                   PUSH EAX
004079fe  ff150ce14000         CALL dword ptr [0x0040e10c]
00407a04  8065db00             AND byte ptr [EBP + -0x25],0x0
00407a08  8a85dcfeffff         MOV AL,byte ptr [EBP + 0xfffffedc]
00407a0e  8db5dcfeffff         LEA ESI,[EBP + 0xfffffedc]
00407a14  84c0                 TEST AL,AL
00407a16  740a                 JZ 0x00407a22
00407a18  3c5c                 CMP AL,0x5c
00407a1a  7406                 JZ 0x00407a22
00407a1c  8a4601               MOV AL,byte ptr [ESI + 0x1]
00407a1f  46                   INC ESI
00407a20  ebf2                 JMP 0x00407a14
00407a22  803e5c               CMP byte ptr [ESI],0x5c
00407a25  7501                 JNZ 0x00407a28
00407a27  46                   INC ESI
00407a28  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00407a2b  3b45e4               CMP EAX,dword ptr [EBP + -0x1c]
00407a2e  0f8c9e000000         JL 0x00407ad2
00407a34  bb40054100           MOV EBX,0x410540
00407a39  803e2e               CMP byte ptr [ESI],0x2e
00407a3c  8bc6                 MOV EAX,ESI
00407a3e  7515                 JNZ 0x00407a55
00407a40  b12e                 MOV CL,0x2e
00407a42  80f95c               CMP CL,0x5c
00407a45  7408                 JZ 0x00407a4f
00407a47  8a4801               MOV CL,byte ptr [EAX + 0x1]
00407a4a  40                   INC EAX
00407a4b  84c9                 TEST CL,CL
00407a4d  75f3                 JNZ 0x00407a42
00407a4f  80385c               CMP byte ptr [EAX],0x5c
00407a52  7501                 JNZ 0x00407a55
00407a54  40                   INC EAX
00407a55  8a08                 MOV CL,byte ptr [EAX]
00407a57  84c9                 TEST CL,CL
00407a59  7405                 JZ 0x00407a60
00407a5b  80f95c               CMP CL,0x5c
00407a5e  75f4                 JNZ 0x00407a54
00407a60  803800               CMP byte ptr [EAX],0x0
00407a63  7423                 JZ 0x00407a88
00407a65  8bc8                 MOV ECX,EAX
00407a67  2bce                 SUB ECX,ESI
00407a69  83f903               CMP ECX,0x3
00407a6c  7e1a                 JLE 0x00407a88
00407a6e  50                   PUSH EAX
00407a6f  8d85d8fcffff         LEA EAX,[EBP + 0xfffffcd8]
00407a75  50                   PUSH EAX
00407a76  ffd7                 CALL EDI
00407a78  53                   PUSH EBX
00407a79  56                   PUSH ESI
00407a7a  ffd7                 CALL EDI
00407a7c  8d85d8fcffff         LEA EAX,[EBP + 0xfffffcd8]
00407a82  50                   PUSH EAX
00407a83  8d4603               LEA EAX,[ESI + 0x3]
00407a86  eb19                 JMP 0x00407aa1
00407a88  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
00407a8e  53                   PUSH EBX
00407a8f  50                   PUSH EAX
00407a90  ff1538e14000         CALL dword ptr [0x0040e138]
00407a96  8d8ddcfeffff         LEA ECX,[EBP + 0xfffffedc]
00407a9c  83e904               SUB ECX,0x4
00407a9f  03c1                 ADD EAX,ECX
00407aa1  50                   PUSH EAX
00407aa2  ffd7                 CALL EDI
00407aa4  8d45f0               LEA EAX,[EBP + -0x10]
00407aa7  50                   PUSH EAX
00407aa8  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
00407aae  50                   PUSH EAX
00407aaf  ff1538e14000         CALL dword ptr [0x0040e138]
00407ab5  50                   PUSH EAX
00407ab6  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
00407abc  50                   PUSH EAX
00407abd  ff750c               PUSH dword ptr [EBP + 0xc]
00407ac0  ff156ce04000         CALL dword ptr [0x0040e06c]
00407ac6  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00407ac9  3b45e4               CMP EAX,dword ptr [EBP + -0x1c]
00407acc  0f8d67ffffff         JGE 0x00407a39
00407ad2  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
00407ad8  50                   PUSH EAX
00407ad9  ff75fc               PUSH dword ptr [EBP + -0x4]
00407adc  ffd7                 CALL EDI
00407ade  837df800             CMP dword ptr [EBP + -0x8],0x0
00407ae2  740c                 JZ 0x00407af0
00407ae4  ff75ec               PUSH dword ptr [EBP + -0x14]
00407ae7  ff750c               PUSH dword ptr [EBP + 0xc]
00407aea  ff154ce04000         CALL dword ptr [0x0040e04c]
00407af0  ff750c               PUSH dword ptr [EBP + 0xc]
00407af3  ff7508               PUSH dword ptr [EBP + 0x8]
00407af6  ff1584e24000         CALL dword ptr [0x0040e284]
00407afc  5f                   POP EDI
00407afd  5e                   POP ESI
00407afe  5b                   POP EBX
00407aff  c9                   LEAVE
00407b00  c3                   RET

; ==== FUNCTION FUN_00407b01 entry=00407b01 sig=char __cdecl FUN_00407b01(LPCSTR param_1, undefined4 param_2, int param_3)
00407b01  55                   PUSH EBP
00407b02  8bec                 MOV EBP,ESP
00407b04  81ec0c020000         SUB ESP,0x20c
00407b0a  53                   PUSH EBX
00407b0b  33db                 XOR EBX,EBX
00407b0d  391d18384100         CMP dword ptr [0x00413818],EBX
00407b13  56                   PUSH ESI
00407b14  57                   PUSH EDI
00407b15  0f84e6010000         JZ 0x00407d01
00407b1b  8d45fc               LEA EAX,[EBP + -0x4]
00407b1e  50                   PUSH EAX
00407b1f  6a1f                 PUSH 0x1f
00407b21  53                   PUSH EBX
00407b22  ff354c004100         PUSH dword ptr [0x0041004c]
00407b28  6802000080           PUSH 0x80000002
00407b2d  ff150ce04000         CALL dword ptr [0x0040e00c]
00407b33  85c0                 TEST EAX,EAX
00407b35  0f85c6010000         JNZ 0x00407d01
00407b3b  8d45f4               LEA EAX,[EBP + -0xc]
00407b3e  be00010000           MOV ESI,0x100
00407b43  50                   PUSH EAX
00407b44  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00407b4a  50                   PUSH EAX
00407b4b  8d45f8               LEA EAX,[EBP + -0x8]
00407b4e  50                   PUSH EAX
00407b4f  53                   PUSH EBX
00407b50  ff7508               PUSH dword ptr [EBP + 0x8]
00407b53  8975f4               MOV dword ptr [EBP + -0xc],ESI
00407b56  ff75fc               PUSH dword ptr [EBP + -0x4]
00407b59  ff1508e04000         CALL dword ptr [0x0040e008]
00407b5f  85c0                 TEST EAX,EAX
00407b61  0f8591010000         JNZ 0x00407cf8
00407b67  83c8ff               OR EAX,0xffffffff
00407b6a  837df801             CMP dword ptr [EBP + -0x8],0x1
00407b6e  6a04                 PUSH 0x4
00407b70  5f                   POP EDI
00407b71  750f                 JNZ 0x00407b82
00407b73  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00407b79  50                   PUSH EAX
00407b7a  e841240000           CALL 0x00409fc0
00407b7f  59                   POP ECX
00407b80  eb16                 JMP 0x00407b98
00407b82  397df8               CMP dword ptr [EBP + -0x8],EDI
00407b85  740b                 JZ 0x00407b92
00407b87  837df803             CMP dword ptr [EBP + -0x8],0x3
00407b8b  750b                 JNZ 0x00407b98
00407b8d  397df4               CMP dword ptr [EBP + -0xc],EDI
00407b90  7506                 JNZ 0x00407b98
00407b92  8b85f4feffff         MOV EAX,dword ptr [EBP + 0xfffffef4]
00407b98  3bc3                 CMP EAX,EBX
00407b9a  7f05                 JG 0x00407ba1
00407b9c  83c8ff               OR EAX,0xffffffff
00407b9f  eb14                 JMP 0x00407bb5
00407ba1  391d7c384100         CMP dword ptr [0x0041387c],EBX
00407ba7  7403                 JZ 0x00407bac
00407ba9  48                   DEC EAX
00407baa  eb03                 JMP 0x00407baf
00407bac  2b4510               SUB EAX,dword ptr [EBP + 0x10]
00407baf  3bc3                 CMP EAX,EBX
00407bb1  7d04                 JGE 0x00407bb7
00407bb3  33c0                 XOR EAX,EAX
00407bb5  3bc3                 CMP EAX,EBX
00407bb7  0f8515010000         JNZ 0x00407cd2
00407bbd  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
00407bc3  56                   PUSH ESI
00407bc4  50                   PUSH EAX
00407bc5  6a26                 PUSH 0x26
00407bc7  ff35903b4100         PUSH dword ptr [0x00413b90]
00407bcd  e8c20d0000           CALL 0x00408994
00407bd2  83c410               ADD ESP,0x10
00407bd5  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
00407bdb  ff7508               PUSH dword ptr [EBP + 0x8]
00407bde  50                   PUSH EAX
00407bdf  ff3564384100         PUSH dword ptr [0x00413864]
00407be5  ff1564e24000         CALL dword ptr [0x0040e264]
00407beb  83c40c               ADD ESP,0xc
00407bee  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
00407bf4  56                   PUSH ESI
00407bf5  50                   PUSH EAX
00407bf6  6a27                 PUSH 0x27
00407bf8  ff35903b4100         PUSH dword ptr [0x00413b90]
00407bfe  e8910d0000           CALL 0x00408994
00407c03  83c410               ADD ESP,0x10
00407c06  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
00407c0c  50                   PUSH EAX
00407c0d  ff3564384100         PUSH dword ptr [0x00413864]
00407c13  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00407c19  391d34384100         CMP dword ptr [0x00413834],EBX
00407c1f  beed030000           MOV ESI,0x3ed
00407c24  0f858f000000         JNZ 0x00407cb9
00407c2a  391d8c3c4100         CMP dword ptr [0x00413c8c],EBX
00407c30  0f8583000000         JNZ 0x00407cb9
00407c36  391d4c384100         CMP dword ptr [0x0041384c],EBX
00407c3c  7404                 JZ 0x00407c42
00407c3e  8bfe                 MOV EDI,ESI
00407c40  eb7a                 JMP 0x00407cbc
00407c42  391d8c3b4100         CMP dword ptr [0x00413b8c],EBX
00407c48  740e                 JZ 0x00407c58
00407c4a  6a19                 PUSH 0x19
00407c4c  ff35d8374100         PUSH dword ptr [0x004137d8]
00407c52  ff1500e34000         CALL dword ptr [0x0040e300]
00407c58  53                   PUSH EBX
00407c59  6885204000           PUSH 0x402085
00407c5e  ff35d8374100         PUSH dword ptr [0x004137d8]
00407c64  6a68                 PUSH 0x68
00407c66  ff35903b4100         PUSH dword ptr [0x00413b90]
00407c6c  ff15c0e24000         CALL dword ptr [0x0040e2c0]
00407c72  391d8c3b4100         CMP dword ptr [0x00413b8c],EBX
00407c78  8bf8                 MOV EDI,EAX
00407c7a  7414                 JZ 0x00407c90
00407c7c  53                   PUSH EBX
00407c7d  6896000000           PUSH 0x96
00407c82  6a19                 PUSH 0x19
00407c84  ff35d8374100         PUSH dword ptr [0x004137d8]
00407c8a  ff1524e24000         CALL dword ptr [0x0040e224]
00407c90  6a01                 PUSH 0x1
00407c92  58                   POP EAX
00407c93  3bf8                 CMP EDI,EAX
00407c95  7505                 JNZ 0x00407c9c
00407c97  a38c3c4100           MOV [0x00413c8c],EAX
00407c9c  81ffef030000         CMP EDI,0x3ef
00407ca2  7507                 JNZ 0x00407cab
00407ca4  8bfe                 MOV EDI,ESI
00407ca6  a34c384100           MOV [0x0041384c],EAX
00407cab  ff35d8374100         PUSH dword ptr [0x004137d8]
00407cb1  ff15e0e24000         CALL dword ptr [0x0040e2e0]
00407cb7  eb03                 JMP 0x00407cbc
00407cb9  6a07                 PUSH 0x7
00407cbb  5f                   POP EDI
00407cbc  ff7508               PUSH dword ptr [EBP + 0x8]
00407cbf  ff75fc               PUSH dword ptr [EBP + -0x4]
00407cc2  ff1520e04000         CALL dword ptr [0x0040e020]
00407cc8  33c0                 XOR EAX,EAX
00407cca  3bfe                 CMP EDI,ESI
00407ccc  0f94c0               SETZ AL
00407ccf  40                   INC EAX
00407cd0  eb31                 JMP 0x00407d03
00407cd2  83f801               CMP EAX,0x1
00407cd5  7c21                 JL 0x00407cf8
00407cd7  8985f4feffff         MOV dword ptr [EBP + 0xfffffef4],EAX
00407cdd  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00407ce3  57                   PUSH EDI
00407ce4  50                   PUSH EAX
00407ce5  57                   PUSH EDI
00407ce6  53                   PUSH EBX
00407ce7  ff7508               PUSH dword ptr [EBP + 0x8]
00407cea  ff75fc               PUSH dword ptr [EBP + -0x4]
00407ced  ff1528e04000         CALL dword ptr [0x0040e028]
00407cf3  6a01                 PUSH 0x1
00407cf5  58                   POP EAX
00407cf6  eb0b                 JMP 0x00407d03
00407cf8  ff75fc               PUSH dword ptr [EBP + -0x4]
00407cfb  ff1504e04000         CALL dword ptr [0x0040e004]
00407d01  33c0                 XOR EAX,EAX
00407d03  5f                   POP EDI
00407d04  5e                   POP ESI
00407d05  5b                   POP EBX
00407d06  c9                   LEAVE
00407d07  c3                   RET

; ==== FUNCTION FUN_00407d08 entry=00407d08 sig=undefined4 __cdecl FUN_00407d08(char * param_1, LPCSTR param_2, int param_3)
00407d08  55                   PUSH EBP
00407d09  8bec                 MOV EBP,ESP
00407d0b  81ec48030000         SUB ESP,0x348
00407d11  53                   PUSH EBX
00407d12  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00407d15  56                   PUSH ESI
00407d16  57                   PUSH EDI
00407d17  6a2a                 PUSH 0x2a
00407d19  53                   PUSH EBX
00407d1a  e8a11e0000           CALL 0x00409bc0
00407d1f  59                   POP ECX
00407d20  85c0                 TEST EAX,EAX
00407d22  59                   POP ECX
00407d23  7538                 JNZ 0x00407d5d
00407d25  6a3f                 PUSH 0x3f
00407d27  53                   PUSH EBX
00407d28  e8931e0000           CALL 0x00409bc0
00407d2d  59                   POP ECX
00407d2e  85c0                 TEST EAX,EAX
00407d30  59                   POP ECX
00407d31  752a                 JNZ 0x00407d5d
00407d33  53                   PUSH EBX
00407d34  e840010000           CALL 0x00407e79
00407d39  837d1000             CMP dword ptr [EBP + 0x10],0x0
00407d3d  59                   POP ECX
00407d3e  0f842d010000         JZ 0x00407e71
00407d44  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00407d47  803800               CMP byte ptr [EAX],0x0
00407d4a  0f8421010000         JZ 0x00407e71
00407d50  53                   PUSH EBX
00407d51  50                   PUSH EAX
00407d52  e8a9140000           CALL 0x00409200
00407d57  59                   POP ECX
00407d58  e913010000           JMP 0x00407e70
00407d5d  8b3d38e14000         MOV EDI,dword ptr [0x0040e138]
00407d63  53                   PUSH EBX
00407d64  ffd7                 CALL EDI
00407d66  83f803               CMP EAX,0x3
00407d69  7c76                 JL 0x00407de1
00407d6b  8d4418fd             LEA EAX,[EAX + EBX*0x1 + -0x3]
00407d6f  68b8054100           PUSH 0x4105b8
00407d74  50                   PUSH EAX
00407d75  ff152ce14000         CALL dword ptr [0x0040e12c]
00407d7b  85c0                 TEST EAX,EAX
00407d7d  7562                 JNZ 0x00407de1
00407d7f  53                   PUSH EBX
00407d80  ffd7                 CALL EDI
00407d82  83f804               CMP EAX,0x4
00407d85  7c53                 JL 0x00407dda
00407d87  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407d8d  6800010000           PUSH 0x100
00407d92  50                   PUSH EAX
00407d93  ff15f4e04000         CALL dword ptr [0x0040e0f4]
00407d99  8b3530e14000         MOV ESI,dword ptr [0x0040e130]
00407d9f  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407da5  50                   PUSH EAX
00407da6  53                   PUSH EBX
00407da7  ffd6                 CALL ESI
00407da9  85c0                 TEST EAX,EAX
00407dab  742d                 JZ 0x00407dda
00407dad  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407db3  6800010000           PUSH 0x100
00407db8  50                   PUSH EAX
00407db9  ff1524e14000         CALL dword ptr [0x0040e124]
00407dbf  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407dc5  50                   PUSH EAX
00407dc6  53                   PUSH EBX
00407dc7  ffd6                 CALL ESI
00407dc9  85c0                 TEST EAX,EAX
00407dcb  740d                 JZ 0x00407dda
00407dcd  ff3554384100         PUSH dword ptr [0x00413854]
00407dd3  53                   PUSH EBX
00407dd4  ffd6                 CALL ESI
00407dd6  85c0                 TEST EAX,EAX
00407dd8  7507                 JNZ 0x00407de1
00407dda  33c0                 XOR EAX,EAX
00407ddc  e993000000           JMP 0x00407e74
00407de1  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407de7  53                   PUSH EBX
00407de8  8b1d3ce14000         MOV EBX,dword ptr [0x0040e13c]
00407dee  50                   PUSH EAX
00407def  ffd3                 CALL EBX
00407df1  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407df7  50                   PUSH EAX
00407df8  ffd7                 CALL EDI
00407dfa  8db405fffeffff       LEA ESI,[EBP + EAX*0x1 + 0xfffffeff]
00407e01  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407e07  3bf0                 CMP ESI,EAX
00407e09  7608                 JBE 0x00407e13
00407e0b  803e5c               CMP byte ptr [ESI],0x5c
00407e0e  7408                 JZ 0x00407e18
00407e10  4e                   DEC ESI
00407e11  ebee                 JMP 0x00407e01
00407e13  803e5c               CMP byte ptr [ESI],0x5c
00407e16  7501                 JNZ 0x00407e19
00407e18  46                   INC ESI
00407e19  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00407e1f  50                   PUSH EAX
00407e20  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407e26  6a07                 PUSH 0x7
00407e28  50                   PUSH EAX
00407e29  e8d6060000           CALL 0x00408504
00407e2e  83c40c               ADD ESP,0xc
00407e31  85c0                 TEST EAX,EAX
00407e33  752f                 JNZ 0x00407e64
00407e35  f685b8fdffff10       TEST byte ptr [EBP + 0xfffffdb8],0x10
00407e3c  7517                 JNZ 0x00407e55
00407e3e  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00407e44  50                   PUSH EAX
00407e45  56                   PUSH ESI
00407e46  ffd3                 CALL EBX
00407e48  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407e4e  50                   PUSH EAX
00407e4f  e825000000           CALL 0x00407e79
00407e54  59                   POP ECX
00407e55  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00407e5b  50                   PUSH EAX
00407e5c  e8e5060000           CALL 0x00408546
00407e61  59                   POP ECX
00407e62  ebcd                 JMP 0x00407e31
00407e64  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00407e6a  50                   PUSH EAX
00407e6b  e813070000           CALL 0x00408583
00407e70  59                   POP ECX
00407e71  6a01                 PUSH 0x1
00407e73  58                   POP EAX
00407e74  5f                   POP EDI
00407e75  5e                   POP ESI
00407e76  5b                   POP EBX
00407e77  c9                   LEAVE
00407e78  c3                   RET

; ==== FUNCTION FUN_00407e79 entry=00407e79 sig=undefined __cdecl FUN_00407e79(LPCSTR param_1)
00407e79  55                   PUSH EBP
00407e7a  8bec                 MOV EBP,ESP
00407e7c  81ec00010000         SUB ESP,0x100
00407e82  56                   PUSH ESI
00407e83  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00407e86  57                   PUSH EDI
00407e87  6a00                 PUSH 0x0
00407e89  56                   PUSH ESI
00407e8a  e852060000           CALL 0x004084e1
00407e8f  59                   POP ECX
00407e90  59                   POP ECX
00407e91  56                   PUSH ESI
00407e92  e8ca050000           CALL 0x00408461
00407e97  59                   POP ECX
00407e98  56                   PUSH ESI
00407e99  ff1538e14000         CALL dword ptr [0x0040e138]
00407e9f  8bf8                 MOV EDI,EAX
00407ea1  83ff04               CMP EDI,0x4
00407ea4  7e5e                 JLE 0x00407f04
00407ea6  833df037410000       CMP dword ptr [0x004137f0],0x0
00407ead  7455                 JZ 0x00407f04
00407eaf  8d4437fc             LEA EAX,[EDI + ESI*0x1 + -0x4]
00407eb3  68cc054100           PUSH 0x4105cc
00407eb8  50                   PUSH EAX
00407eb9  ff1530e14000         CALL dword ptr [0x0040e130]
00407ebf  85c0                 TEST EAX,EAX
00407ec1  7541                 JNZ 0x00407f04
00407ec3  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407ec9  56                   PUSH ESI
00407eca  8b353ce14000         MOV ESI,dword ptr [0x0040e13c]
00407ed0  50                   PUSH EAX
00407ed1  ffd6                 CALL ESI
00407ed3  8dbc3dfcfeffff       LEA EDI,[EBP + EDI*0x1 + 0xfffffefc]
00407eda  68c4054100           PUSH 0x4105c4
00407edf  57                   PUSH EDI
00407ee0  ffd6                 CALL ESI
00407ee2  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407ee8  50                   PUSH EAX
00407ee9  e873050000           CALL 0x00408461
00407eee  59                   POP ECX
00407eef  68bc054100           PUSH 0x4105bc
00407ef4  57                   PUSH EDI
00407ef5  ffd6                 CALL ESI
00407ef7  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407efd  50                   PUSH EAX
00407efe  e85e050000           CALL 0x00408461
00407f03  59                   POP ECX
00407f04  5f                   POP EDI
00407f05  5e                   POP ESI
00407f06  c9                   LEAVE
00407f07  c3                   RET

; ==== FUNCTION FUN_00407f08 entry=00407f08 sig=undefined __cdecl FUN_00407f08(LPCSTR param_1, LPCSTR param_2, int param_3)
00407f08  55                   PUSH EBP
00407f09  8bec                 MOV EBP,ESP
00407f0b  81ec54040000         SUB ESP,0x454
00407f11  53                   PUSH EBX
00407f12  56                   PUSH ESI
00407f13  8b353ce14000         MOV ESI,dword ptr [0x0040e13c]
00407f19  57                   PUSH EDI
00407f1a  ff7508               PUSH dword ptr [EBP + 0x8]
00407f1d  ff3564384100         PUSH dword ptr [0x00413864]
00407f23  ffd6                 CALL ESI
00407f25  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00407f28  57                   PUSH EDI
00407f29  ff3564384100         PUSH dword ptr [0x00413864]
00407f2f  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00407f35  ff3564384100         PUSH dword ptr [0x00413864]
00407f3b  68ef030000           PUSH 0x3ef
00407f40  ff35d8374100         PUSH dword ptr [0x004137d8]
00407f46  ff15ece24000         CALL dword ptr [0x0040e2ec]
00407f4c  50                   PUSH EAX
00407f4d  e8c3f9ffff           CALL 0x00407915
00407f52  59                   POP ECX
00407f53  59                   POP ECX
00407f54  ff3564384100         PUSH dword ptr [0x00413864]
00407f5a  e8b4f1ffff           CALL 0x00407113
00407f5f  59                   POP ECX
00407f60  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00407f66  57                   PUSH EDI
00407f67  50                   PUSH EAX
00407f68  ffd6                 CALL ESI
00407f6a  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00407f70  50                   PUSH EAX
00407f71  e89f140000           CALL 0x00409415
00407f76  59                   POP ECX
00407f77  33db                 XOR EBX,EBX
00407f79  8d8dacfeffff         LEA ECX,[EBP + 0xfffffeac]
00407f7f  3bc1                 CMP EAX,ECX
00407f81  7603                 JBE 0x00407f86
00407f83  8858ff               MOV byte ptr [EAX + -0x1],BL
00407f86  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00407f8c  53                   PUSH EBX
00407f8d  50                   PUSH EAX
00407f8e  e807060000           CALL 0x0040859a
00407f93  59                   POP ECX
00407f94  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00407f9a  59                   POP ECX
00407f9b  50                   PUSH EAX
00407f9c  e80f1b0000           CALL 0x00409ab0
00407fa1  59                   POP ECX
00407fa2  57                   PUSH EDI
00407fa3  ff1538e14000         CALL dword ptr [0x0040e138]
00407fa9  8d4438fd             LEA EAX,[EAX + EDI*0x1 + -0x3]
00407fad  3bc7                 CMP EAX,EDI
00407faf  7302                 JNC 0x00407fb3
00407fb1  8bc7                 MOV EAX,EDI
00407fb3  6890014100           PUSH 0x410190
00407fb8  50                   PUSH EAX
00407fb9  ff1530e14000         CALL dword ptr [0x0040e130]
00407fbf  85c0                 TEST EAX,EAX
00407fc1  57                   PUSH EDI
00407fc2  7579                 JNZ 0x0040803d
00407fc4  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
00407fca  50                   PUSH EAX
00407fcb  ffd6                 CALL ESI
00407fcd  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
00407fd3  53                   PUSH EBX
00407fd4  50                   PUSH EAX
00407fd5  e8c0050000           CALL 0x0040859a
00407fda  59                   POP ECX
00407fdb  8d45ac               LEA EAX,[EBP + -0x54]
00407fde  59                   POP ECX
00407fdf  6a44                 PUSH 0x44
00407fe1  5e                   POP ESI
00407fe2  56                   PUSH ESI
00407fe3  53                   PUSH EBX
00407fe4  50                   PUSH EAX
00407fe5  e8661b0000           CALL 0x00409b50
00407fea  83c40c               ADD ESP,0xc
00407fed  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
00407ff3  8975ac               MOV dword ptr [EBP + -0x54],ESI
00407ff6  50                   PUSH EAX
00407ff7  8d85acfbffff         LEA EAX,[EBP + 0xfffffbac]
00407ffd  6828064100           PUSH 0x410628
00408002  50                   PUSH EAX
00408003  ff1564e24000         CALL dword ptr [0x0040e264]
00408009  83c40c               ADD ESP,0xc
0040800c  8d45f0               LEA EAX,[EBP + -0x10]
0040800f  50                   PUSH EAX
00408010  8d45ac               LEA EAX,[EBP + -0x54]
00408013  50                   PUSH EAX
00408014  53                   PUSH EBX
00408015  53                   PUSH EBX
00408016  53                   PUSH EBX
00408017  53                   PUSH EBX
00408018  53                   PUSH EBX
00408019  8d85acfbffff         LEA EAX,[EBP + 0xfffffbac]
0040801f  53                   PUSH EBX
00408020  50                   PUSH EAX
00408021  53                   PUSH EBX
00408022  ff1510e14000         CALL dword ptr [0x0040e110]
00408028  85c0                 TEST EAX,EAX
0040802a  0f8488000000         JZ 0x004080b8
00408030  6aff                 PUSH -0x1
00408032  ff75f0               PUSH dword ptr [EBP + -0x10]
00408035  ff1514e14000         CALL dword ptr [0x0040e114]
0040803b  eb7b                 JMP 0x004080b8
0040803d  e802070000           CALL 0x00408744
00408042  3bc3                 CMP EAX,EBX
00408044  59                   POP ECX
00408045  7471                 JZ 0x004080b8
00408047  681c064100           PUSH 0x41061c
0040804c  ff15e4e04000         CALL dword ptr [0x0040e0e4]
00408052  3bc3                 CMP EAX,EBX
00408054  894508               MOV dword ptr [EBP + 0x8],EAX
00408057  745f                 JZ 0x004080b8
00408059  8b35e8e04000         MOV ESI,dword ptr [0x0040e0e8]
0040805f  680c064100           PUSH 0x41060c
00408064  50                   PUSH EAX
00408065  ffd6                 CALL ESI
00408067  3bc3                 CMP EAX,EBX
00408069  7434                 JZ 0x0040809f
0040806b  53                   PUSH EBX
0040806c  ffd0                 CALL EAX
0040806e  85c0                 TEST EAX,EAX
00408070  752d                 JNZ 0x0040809f
00408072  57                   PUSH EDI
00408073  ff15e4e04000         CALL dword ptr [0x0040e0e4]
00408079  8bf8                 MOV EDI,EAX
0040807b  3bfb                 CMP EDI,EBX
0040807d  7420                 JZ 0x0040809f
0040807f  395d10               CMP dword ptr [EBP + 0x10],EBX
00408082  b8f8054100           MOV EAX,0x4105f8
00408087  7505                 JNZ 0x0040808e
00408089  b8e4054100           MOV EAX,0x4105e4
0040808e  50                   PUSH EAX
0040808f  57                   PUSH EDI
00408090  ffd6                 CALL ESI
00408092  3bc3                 CMP EAX,EBX
00408094  7402                 JZ 0x00408098
00408096  ffd0                 CALL EAX
00408098  57                   PUSH EDI
00408099  ff15ece04000         CALL dword ptr [0x0040e0ec]
0040809f  68d4054100           PUSH 0x4105d4
004080a4  ff7508               PUSH dword ptr [EBP + 0x8]
004080a7  ffd6                 CALL ESI
004080a9  3bc3                 CMP EAX,EBX
004080ab  7402                 JZ 0x004080af
004080ad  ffd0                 CALL EAX
004080af  ff7508               PUSH dword ptr [EBP + 0x8]
004080b2  ff15ece04000         CALL dword ptr [0x0040e0ec]
004080b8  5f                   POP EDI
004080b9  5e                   POP ESI
004080ba  5b                   POP EBX
004080bb  c9                   LEAVE
004080bc  c3                   RET

; ==== FUNCTION FUN_004080bd entry=004080bd sig=undefined4 __stdcall FUN_004080bd(void)
004080bd  55                   PUSH EBP
004080be  8bec                 MOV EBP,ESP
004080c0  81ec0c030000         SUB ESP,0x30c
004080c6  53                   PUSH EBX
004080c7  56                   PUSH ESI
004080c8  33f6                 XOR ESI,ESI
004080ca  57                   PUSH EDI
004080cb  3935f0374100         CMP dword ptr [0x004137f0],ESI
004080d1  0f84e3010000         JZ 0x004082ba
004080d7  8d45fc               LEA EAX,[EBP + -0x4]
004080da  bf80064100           MOV EDI,0x410680
004080df  50                   PUSH EAX
004080e0  6a1f                 PUSH 0x1f
004080e2  56                   PUSH ESI
004080e3  57                   PUSH EDI
004080e4  6802000080           PUSH 0x80000002
004080e9  ff150ce04000         CALL dword ptr [0x0040e00c]
004080ef  85c0                 TEST EAX,EAX
004080f1  0f85c3010000         JNZ 0x004082ba
004080f7  8d45f8               LEA EAX,[EBP + -0x8]
004080fa  bb00010000           MOV EBX,0x100
004080ff  50                   PUSH EAX
00408100  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00408106  50                   PUSH EAX
00408107  8d45f4               LEA EAX,[EBP + -0xc]
0040810a  50                   PUSH EAX
0040810b  56                   PUSH ESI
0040810c  be74064100           MOV ESI,0x410674
00408111  895df8               MOV dword ptr [EBP + -0x8],EBX
00408114  56                   PUSH ESI
00408115  ff75fc               PUSH dword ptr [EBP + -0x4]
00408118  ff1508e04000         CALL dword ptr [0x0040e008]
0040811e  85c0                 TEST EAX,EAX
00408120  0f858b010000         JNZ 0x004082b1
00408126  83c8ff               OR EAX,0xffffffff
00408129  837df401             CMP dword ptr [EBP + -0xc],0x1
0040812d  750f                 JNZ 0x0040813e
0040812f  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00408135  50                   PUSH EAX
00408136  e8851e0000           CALL 0x00409fc0
0040813b  59                   POP ECX
0040813c  eb18                 JMP 0x00408156
0040813e  837df404             CMP dword ptr [EBP + -0xc],0x4
00408142  740c                 JZ 0x00408150
00408144  837df403             CMP dword ptr [EBP + -0xc],0x3
00408148  750c                 JNZ 0x00408156
0040814a  837df804             CMP dword ptr [EBP + -0x8],0x4
0040814e  7506                 JNZ 0x00408156
00408150  8b85f4feffff         MOV EAX,dword ptr [EBP + 0xfffffef4]
00408156  83f801               CMP EAX,0x1
00408159  0f8515010000         JNZ 0x00408274
0040815f  6a00                 PUSH 0x0
00408161  6868064100           PUSH 0x410668
00408166  ff15bce24000         CALL dword ptr [0x0040e2bc]
0040816c  85c0                 TEST EAX,EAX
0040816e  7453                 JZ 0x004081c3
00408170  8d85f4fcffff         LEA EAX,[EBP + 0xfffffcf4]
00408176  53                   PUSH EBX
00408177  50                   PUSH EAX
00408178  6a1c                 PUSH 0x1c
0040817a  ff35903b4100         PUSH dword ptr [0x00413b90]
00408180  e80f080000           CALL 0x00408994
00408185  83c410               ADD ESP,0x10
00408188  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
0040818e  53                   PUSH EBX
0040818f  50                   PUSH EAX
00408190  6a19                 PUSH 0x19
00408192  ff35903b4100         PUSH dword ptr [0x00413b90]
00408198  e8f7070000           CALL 0x00408994
0040819d  83c410               ADD ESP,0x10
004081a0  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
004081a6  6a02                 PUSH 0x2
004081a8  50                   PUSH EAX
004081a9  8d85f4fcffff         LEA EAX,[EBP + 0xfffffcf4]
004081af  50                   PUSH EAX
004081b0  ff35d8374100         PUSH dword ptr [0x004137d8]
004081b6  ff1560e24000         CALL dword ptr [0x0040e260]
004081bc  83f803               CMP EAX,0x3
004081bf  740c                 JZ 0x004081cd
004081c1  eb03                 JMP 0x004081c6
004081c3  6a05                 PUSH 0x5
004081c5  58                   POP EAX
004081c6  83f805               CMP EAX,0x5
004081c9  740a                 JZ 0x004081d5
004081cb  eb92                 JMP 0x0040815f
004081cd  6a01                 PUSH 0x1
004081cf  58                   POP EAX
004081d0  e9e7000000           JMP 0x004082bc
004081d5  ff75fc               PUSH dword ptr [EBP + -0x4]
004081d8  8b3504e04000         MOV ESI,dword ptr [0x0040e004]
004081de  ffd6                 CALL ESI
004081e0  6a02                 PUSH 0x2
004081e2  57                   PUSH EDI
004081e3  e8d9000000           CALL 0x004082c1
004081e8  59                   POP ECX
004081e9  59                   POP ECX
004081ea  6a02                 PUSH 0x2
004081ec  6850064100           PUSH 0x410650
004081f1  e8cb000000           CALL 0x004082c1
004081f6  59                   POP ECX
004081f7  8d45fc               LEA EAX,[EBP + -0x4]
004081fa  59                   POP ECX
004081fb  bf3c064100           MOV EDI,0x41063c
00408200  50                   PUSH EAX
00408201  6a1f                 PUSH 0x1f
00408203  6a00                 PUSH 0x0
00408205  57                   PUSH EDI
00408206  6802000080           PUSH 0x80000002
0040820b  ff150ce04000         CALL dword ptr [0x0040e00c]
00408211  85c0                 TEST EAX,EAX
00408213  0f85a1000000         JNZ 0x004082ba
00408219  50                   PUSH EAX
0040821a  50                   PUSH EAX
0040821b  50                   PUSH EAX
0040821c  8d4df8               LEA ECX,[EBP + -0x8]
0040821f  50                   PUSH EAX
00408220  51                   PUSH ECX
00408221  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
00408227  51                   PUSH ECX
00408228  50                   PUSH EAX
00408229  ff75fc               PUSH dword ptr [EBP + -0x4]
0040822c  ff1500e04000         CALL dword ptr [0x0040e000]
00408232  33c9                 XOR ECX,ECX
00408234  3bc1                 CMP EAX,ECX
00408236  7435                 JZ 0x0040826d
00408238  51                   PUSH ECX
00408239  51                   PUSH ECX
0040823a  51                   PUSH ECX
0040823b  8d45f8               LEA EAX,[EBP + -0x8]
0040823e  51                   PUSH ECX
0040823f  50                   PUSH EAX
00408240  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00408246  895df8               MOV dword ptr [EBP + -0x8],EBX
00408249  50                   PUSH EAX
0040824a  51                   PUSH ECX
0040824b  ff75fc               PUSH dword ptr [EBP + -0x4]
0040824e  ff151ce04000         CALL dword ptr [0x0040e01c]
00408254  ff75fc               PUSH dword ptr [EBP + -0x4]
00408257  8bd8                 MOV EBX,EAX
00408259  ffd6                 CALL ESI
0040825b  85db                 TEST EBX,EBX
0040825d  745b                 JZ 0x004082ba
0040825f  57                   PUSH EDI
00408260  6802000080           PUSH 0x80000002
00408265  ff1518e04000         CALL dword ptr [0x0040e018]
0040826b  eb4d                 JMP 0x004082ba
0040826d  ff75fc               PUSH dword ptr [EBP + -0x4]
00408270  ffd6                 CALL ESI
00408272  eb46                 JMP 0x004082ba
00408274  7e44                 JLE 0x004082ba
00408276  48                   DEC EAX
00408277  50                   PUSH EAX
00408278  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
0040827e  6838064100           PUSH 0x410638
00408283  50                   PUSH EAX
00408284  ff1564e24000         CALL dword ptr [0x0040e264]
0040828a  83c40c               ADD ESP,0xc
0040828d  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00408293  50                   PUSH EAX
00408294  ff1538e14000         CALL dword ptr [0x0040e138]
0040829a  40                   INC EAX
0040829b  50                   PUSH EAX
0040829c  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
004082a2  50                   PUSH EAX
004082a3  6a01                 PUSH 0x1
004082a5  6a00                 PUSH 0x0
004082a7  56                   PUSH ESI
004082a8  ff75fc               PUSH dword ptr [EBP + -0x4]
004082ab  ff1528e04000         CALL dword ptr [0x0040e028]
004082b1  ff75fc               PUSH dword ptr [EBP + -0x4]
004082b4  ff1504e04000         CALL dword ptr [0x0040e004]
004082ba  33c0                 XOR EAX,EAX
004082bc  5f                   POP EDI
004082bd  5e                   POP ESI
004082be  5b                   POP EBX
004082bf  c9                   LEAVE
004082c0  c3                   RET

; ==== FUNCTION FUN_004082c1 entry=004082c1 sig=undefined __cdecl FUN_004082c1(LPCSTR param_1, int param_2)
004082c1  55                   PUSH EBP
004082c2  8bec                 MOV EBP,ESP
004082c4  81ec90010000         SUB ESP,0x190
004082ca  53                   PUSH EBX
004082cb  56                   PUSH ESI
004082cc  33db                 XOR EBX,EBX
004082ce  57                   PUSH EDI
004082cf  8b3d04e04000         MOV EDI,dword ptr [0x0040e004]
004082d5  895dfc               MOV dword ptr [EBP + -0x4],EBX
004082d8  ff7508               PUSH dword ptr [EBP + 0x8]
004082db  8d8570feffff         LEA EAX,[EBP + 0xfffffe70]
004082e1  50                   PUSH EAX
004082e2  ff153ce14000         CALL dword ptr [0x0040e13c]
004082e8  8d8570feffff         LEA EAX,[EBP + 0xfffffe70]
004082ee  68cc004100           PUSH 0x4100cc
004082f3  50                   PUSH EAX
004082f4  ff15f8e04000         CALL dword ptr [0x0040e0f8]
004082fa  ff7508               PUSH dword ptr [EBP + 0x8]
004082fd  ff1538e14000         CALL dword ptr [0x0040e138]
00408303  391df0374100         CMP dword ptr [0x004137f0],EBX
00408309  8db40571feffff       LEA ESI,[EBP + EAX*0x1 + 0xfffffe71]
00408310  7445                 JZ 0x00408357
00408312  8d45f4               LEA EAX,[EBP + -0xc]
00408315  50                   PUSH EAX
00408316  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00408319  6a1f                 PUSH 0x1f
0040831b  53                   PUSH EBX
0040831c  ff7508               PUSH dword ptr [EBP + 0x8]
0040831f  ff348520004100       PUSH dword ptr [EAX*0x4 + 0x410020]
00408326  ff150ce04000         CALL dword ptr [0x0040e00c]
0040832c  85c0                 TEST EAX,EAX
0040832e  756b                 JNZ 0x0040839b
00408330  53                   PUSH EBX
00408331  53                   PUSH EBX
00408332  53                   PUSH EBX
00408333  8d45f0               LEA EAX,[EBP + -0x10]
00408336  53                   PUSH EBX
00408337  50                   PUSH EAX
00408338  56                   PUSH ESI
00408339  53                   PUSH EBX
0040833a  ff75f4               PUSH dword ptr [EBP + -0xc]
0040833d  c745f000010000       MOV dword ptr [EBP + -0x10],0x100
00408344  ff151ce04000         CALL dword ptr [0x0040e01c]
0040834a  ff75f4               PUSH dword ptr [EBP + -0xc]
0040834d  8bf0                 MOV ESI,EAX
0040834f  ffd7                 CALL EDI
00408351  3bf3                 CMP ESI,EBX
00408353  7546                 JNZ 0x0040839b
00408355  eb31                 JMP 0x00408388
00408357  8d45f8               LEA EAX,[EBP + -0x8]
0040835a  50                   PUSH EAX
0040835b  ff7508               PUSH dword ptr [EBP + 0x8]
0040835e  6800000080           PUSH 0x80000000
00408363  ff1530e04000         CALL dword ptr [0x0040e030]
00408369  85c0                 TEST EAX,EAX
0040836b  752e                 JNZ 0x0040839b
0040836d  6800010000           PUSH 0x100
00408372  56                   PUSH ESI
00408373  53                   PUSH EBX
00408374  ff75f8               PUSH dword ptr [EBP + -0x8]
00408377  ff152ce04000         CALL dword ptr [0x0040e02c]
0040837d  ff75f8               PUSH dword ptr [EBP + -0x8]
00408380  8bf0                 MOV ESI,EAX
00408382  ffd7                 CALL EDI
00408384  3bf3                 CMP ESI,EBX
00408386  7513                 JNZ 0x0040839b
00408388  ff750c               PUSH dword ptr [EBP + 0xc]
0040838b  8d8570feffff         LEA EAX,[EBP + 0xfffffe70]
00408391  50                   PUSH EAX
00408392  e82affffff           CALL 0x004082c1
00408397  59                   POP ECX
00408398  59                   POP ECX
00408399  eb07                 JMP 0x004083a2
0040839b  c745fc00080000       MOV dword ptr [EBP + -0x4],0x800
004083a2  ff45fc               INC dword ptr [EBP + -0x4]
004083a5  817dfc00080000       CMP dword ptr [EBP + -0x4],0x800
004083ac  0f8c26ffffff         JL 0x004082d8
004083b2  391df0374100         CMP dword ptr [0x004137f0],EBX
004083b8  ff7508               PUSH dword ptr [EBP + 0x8]
004083bb  740c                 JZ 0x004083c9
004083bd  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004083c0  ff348520004100       PUSH dword ptr [EAX*0x4 + 0x410020]
004083c7  eb05                 JMP 0x004083ce
004083c9  6800000080           PUSH 0x80000000
004083ce  ff1518e04000         CALL dword ptr [0x0040e018]
004083d4  5f                   POP EDI
004083d5  5e                   POP ESI
004083d6  5b                   POP EBX
004083d7  c9                   LEAVE
004083d8  c3                   RET

; ==== FUNCTION FUN_004083d9 entry=004083d9 sig=undefined __stdcall FUN_004083d9(void)
004083d9  55                   PUSH EBP
004083da  8bec                 MOV EBP,ESP
004083dc  81ec94000000         SUB ESP,0x94
004083e2  8d856cffffff         LEA EAX,[EBP + 0xffffff6c]
004083e8  c7856cffffff94000000 MOV dword ptr [EBP + 0xffffff6c],0x94
004083f2  50                   PUSH EAX
004083f3  ff15b0e04000         CALL dword ptr [0x0040e0b0]
004083f9  33c0                 XOR EAX,EAX
004083fb  83bd7cffffff02       CMP dword ptr [EBP + 0xffffff7c],0x2
00408402  0f95c0               SETNZ AL
00408405  40                   INC EAX
00408406  83bd70ffffff04       CMP dword ptr [EBP + 0xffffff70],0x4
0040840d  a3f0374100           MOV [0x004137f0],EAX
00408412  720a                 JC 0x0040841e
00408414  c7051838410001000000 MOV dword ptr [0x00413818],0x1
0040841e  c9                   LEAVE
0040841f  c3                   RET

; ==== FUNCTION FUN_00408420 entry=00408420 sig=bool __cdecl FUN_00408420(LPCSTR param_1)
00408420  56                   PUSH ESI
00408421  57                   PUSH EDI
00408422  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00408426  6a00                 PUSH 0x0
00408428  57                   PUSH EDI
00408429  e8b3000000           CALL 0x004084e1
0040842e  59                   POP ECX
0040842f  59                   POP ECX
00408430  57                   PUSH EDI
00408431  ff15c8e04000         CALL dword ptr [0x0040e0c8]
00408437  8bf0                 MOV ESI,EAX
00408439  f7de                 NEG ESI
0040843b  1bf6                 SBB ESI,ESI
0040843d  46                   INC ESI
0040843e  833d1838410000       CMP dword ptr [0x00413818],0x0
00408445  7415                 JZ 0x0040845c
00408447  85f6                 TEST ESI,ESI
00408449  7511                 JNZ 0x0040845c
0040844b  a1883c4100           MOV EAX,[0x00413c88]
00408450  85c0                 TEST EAX,EAX
00408452  7408                 JZ 0x0040845c
00408454  56                   PUSH ESI
00408455  57                   PUSH EDI
00408456  6a01                 PUSH 0x1
00408458  6a10                 PUSH 0x10
0040845a  ffd0                 CALL EAX
0040845c  8bc6                 MOV EAX,ESI
0040845e  5f                   POP EDI
0040845f  5e                   POP ESI
00408460  c3                   RET

; ==== FUNCTION FUN_00408461 entry=00408461 sig=bool __cdecl FUN_00408461(LPCSTR param_1)
00408461  55                   PUSH EBP
00408462  8bec                 MOV EBP,ESP
00408464  81ec00010000         SUB ESP,0x100
0040846a  56                   PUSH ESI
0040846b  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00408471  ff7508               PUSH dword ptr [EBP + 0x8]
00408474  50                   PUSH EAX
00408475  ff153ce14000         CALL dword ptr [0x0040e13c]
0040847b  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00408481  6a01                 PUSH 0x1
00408483  50                   PUSH EAX
00408484  e811010000           CALL 0x0040859a
00408489  59                   POP ECX
0040848a  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00408490  59                   POP ECX
00408491  ff356c384100         PUSH dword ptr [0x0041386c]
00408497  50                   PUSH EAX
00408498  ff1530e14000         CALL dword ptr [0x0040e130]
0040849e  85c0                 TEST EAX,EAX
004084a0  750a                 JNZ 0x004084ac
004084a2  c705883b410001000000 MOV dword ptr [0x00413b88],0x1
004084ac  ff7508               PUSH dword ptr [EBP + 0x8]
004084af  ff15d8e04000         CALL dword ptr [0x0040e0d8]
004084b5  8bf0                 MOV ESI,EAX
004084b7  f7de                 NEG ESI
004084b9  1bf6                 SBB ESI,ESI
004084bb  46                   INC ESI
004084bc  833d1838410000       CMP dword ptr [0x00413818],0x0
004084c3  7417                 JZ 0x004084dc
004084c5  85f6                 TEST ESI,ESI
004084c7  7513                 JNZ 0x004084dc
004084c9  a1883c4100           MOV EAX,[0x00413c88]
004084ce  85c0                 TEST EAX,EAX
004084d0  740a                 JZ 0x004084dc
004084d2  56                   PUSH ESI
004084d3  ff7508               PUSH dword ptr [EBP + 0x8]
004084d6  6a01                 PUSH 0x1
004084d8  6a04                 PUSH 0x4
004084da  ffd0                 CALL EAX
004084dc  8bc6                 MOV EAX,ESI
004084de  5e                   POP ESI
004084df  c9                   LEAVE
004084e0  c3                   RET

; ==== FUNCTION FUN_004084e1 entry=004084e1 sig=bool __cdecl FUN_004084e1(LPCSTR param_1, DWORD param_2)
004084e1  837c240800           CMP dword ptr [ESP + 0x8],0x0
004084e6  7508                 JNZ 0x004084f0
004084e8  c744240880000000     MOV dword ptr [ESP + 0x8],0x80
004084f0  ff742408             PUSH dword ptr [ESP + 0x8]
004084f4  ff742408             PUSH dword ptr [ESP + 0x8]
004084f8  ff15cce04000         CALL dword ptr [0x0040e0cc]
004084fe  f7d8                 NEG EAX
00408500  1bc0                 SBB EAX,EAX
00408502  40                   INC EAX
00408503  c3                   RET

; ==== FUNCTION FUN_00408504 entry=00408504 sig=bool __cdecl FUN_00408504(LPCSTR param_1, undefined4 param_2, LPSTR param_3)
00408504  56                   PUSH ESI
00408505  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00408509  57                   PUSH EDI
0040850a  8dbe08010000         LEA EDI,[ESI + 0x108]
00408510  57                   PUSH EDI
00408511  ff742410             PUSH dword ptr [ESP + 0x10]
00408515  ff15ace04000         CALL dword ptr [0x0040e0ac]
0040851b  83f8ff               CMP EAX,-0x1
0040851e  898604010000         MOV dword ptr [ESI + 0x104],EAX
00408524  7505                 JNZ 0x0040852b
00408526  6a01                 PUSH 0x1
00408528  58                   POP EAX
00408529  eb18                 JMP 0x00408543
0040852b  8d8634010000         LEA EAX,[ESI + 0x134]
00408531  50                   PUSH EAX
00408532  56                   PUSH ESI
00408533  ff153ce14000         CALL dword ptr [0x0040e13c]
00408539  8b07                 MOV EAX,dword ptr [EDI]
0040853b  898600010000         MOV dword ptr [ESI + 0x100],EAX
00408541  33c0                 XOR EAX,EAX
00408543  5f                   POP EDI
00408544  5e                   POP ESI
00408545  c3                   RET

; ==== FUNCTION FUN_00408546 entry=00408546 sig=bool __cdecl FUN_00408546(LPSTR param_1)
00408546  56                   PUSH ESI
00408547  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040854b  57                   PUSH EDI
0040854c  8dbe08010000         LEA EDI,[ESI + 0x108]
00408552  57                   PUSH EDI
00408553  ffb604010000         PUSH dword ptr [ESI + 0x104]
00408559  ff15a8e04000         CALL dword ptr [0x0040e0a8]
0040855f  85c0                 TEST EAX,EAX
00408561  741a                 JZ 0x0040857d
00408563  8d8634010000         LEA EAX,[ESI + 0x134]
00408569  50                   PUSH EAX
0040856a  56                   PUSH ESI
0040856b  ff153ce14000         CALL dword ptr [0x0040e13c]
00408571  8b07                 MOV EAX,dword ptr [EDI]
00408573  898600010000         MOV dword ptr [ESI + 0x100],EAX
00408579  33c0                 XOR EAX,EAX
0040857b  eb03                 JMP 0x00408580
0040857d  6a01                 PUSH 0x1
0040857f  58                   POP EAX
00408580  5f                   POP EDI
00408581  5e                   POP ESI
00408582  c3                   RET

; ==== FUNCTION FUN_00408583 entry=00408583 sig=undefined __cdecl FUN_00408583(int param_1)
00408583  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408587  8b8004010000         MOV EAX,dword ptr [EAX + 0x104]
0040858d  83f8ff               CMP EAX,-0x1
00408590  7407                 JZ 0x00408599
00408592  50                   PUSH EAX
00408593  ff1598e04000         CALL dword ptr [0x0040e098]
00408599  c3                   RET

; ==== FUNCTION FUN_0040859a entry=0040859a sig=undefined __cdecl FUN_0040859a(char * param_1, int param_2)
0040859a  81ec48030000         SUB ESP,0x348
004085a0  53                   PUSH EBX
004085a1  55                   PUSH EBP
004085a2  56                   PUSH ESI
004085a3  57                   PUSH EDI
004085a4  8bbc245c030000       MOV EDI,dword ptr [ESP + 0x35c]
004085ab  6a7e                 PUSH 0x7e
004085ad  57                   PUSH EDI
004085ae  e80d160000           CALL 0x00409bc0
004085b3  59                   POP ECX
004085b4  85c0                 TEST EAX,EAX
004085b6  59                   POP ECX
004085b7  750d                 JNZ 0x004085c6
004085b9  39842460030000       CMP dword ptr [ESP + 0x360],EAX
004085c0  0f855d010000         JNZ 0x00408723
004085c6  833df037410000       CMP dword ptr [0x004137f0],0x0
004085cd  0f8450010000         JZ 0x00408723
004085d3  6a5c                 PUSH 0x5c
004085d5  57                   PUSH EDI
004085d6  e8e5150000           CALL 0x00409bc0
004085db  8b1d3ce14000         MOV EBX,dword ptr [0x0040e13c]
004085e1  59                   POP ECX
004085e2  85c0                 TEST EAX,EAX
004085e4  59                   POP ECX
004085e5  753b                 JNZ 0x00408622
004085e7  8d442410             LEA EAX,[ESP + 0x10]
004085eb  57                   PUSH EDI
004085ec  50                   PUSH EAX
004085ed  ffd3                 CALL EBX
004085ef  6800010000           PUSH 0x100
004085f4  57                   PUSH EDI
004085f5  e846200000           CALL 0x0040a640
004085fa  59                   POP ECX
004085fb  59                   POP ECX
004085fc  57                   PUSH EDI
004085fd  ff1538e14000         CALL dword ptr [0x0040e138]
00408603  807c38ff5c           CMP byte ptr [EAX + EDI*0x1 + -0x1],0x5c
00408608  740c                 JZ 0x00408616
0040860a  68cc004100           PUSH 0x4100cc
0040860f  57                   PUSH EDI
00408610  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00408616  8d442410             LEA EAX,[ESP + 0x10]
0040861a  50                   PUSH EAX
0040861b  57                   PUSH EDI
0040861c  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00408622  833dfc0f410001       CMP dword ptr [0x00410ffc],0x1
00408629  8bf7                 MOV ESI,EDI
0040862b  7e12                 JLE 0x0040863f
0040862d  0fbe07               MOVSX EAX,byte ptr [EDI]
00408630  6803010000           PUSH 0x103
00408635  50                   PUSH EAX
00408636  e845180000           CALL 0x00409e80
0040863b  59                   POP ECX
0040863c  59                   POP ECX
0040863d  eb12                 JMP 0x00408651
0040863f  0fbe07               MOVSX EAX,byte ptr [EDI]
00408642  8b0df00d4100         MOV ECX,dword ptr [0x00410df0]
00408648  668b0441             MOV AX,word ptr [ECX + EAX*0x2]
0040864c  2503010000           AND EAX,0x103
00408651  85c0                 TEST EAX,EAX
00408653  7412                 JZ 0x00408667
00408655  807f013a             CMP byte ptr [EDI + 0x1],0x3a
00408659  750c                 JNZ 0x00408667
0040865b  0fbe07               MOVSX EAX,byte ptr [EDI]
0040865e  50                   PUSH EAX
0040865f  e81c160000           CALL 0x00409c80
00408664  59                   POP ECX
00408665  8807                 MOV byte ptr [EDI],AL
00408667  803f5c               CMP byte ptr [EDI],0x5c
0040866a  751c                 JNZ 0x00408688
0040866c  807f015c             CMP byte ptr [EDI + 0x1],0x5c
00408670  7516                 JNZ 0x00408688
00408672  8d7702               LEA ESI,[EDI + 0x2]
00408675  8a06                 MOV AL,byte ptr [ESI]
00408677  84c0                 TEST AL,AL
00408679  7407                 JZ 0x00408682
0040867b  3c5c                 CMP AL,0x5c
0040867d  7403                 JZ 0x00408682
0040867f  46                   INC ESI
00408680  ebf3                 JMP 0x00408675
00408682  803e5c               CMP byte ptr [ESI],0x5c
00408685  7501                 JNZ 0x00408688
00408687  46                   INC ESI
00408688  8a06                 MOV AL,byte ptr [ESI]
0040868a  84c0                 TEST AL,AL
0040868c  7404                 JZ 0x00408692
0040868e  3c5c                 CMP AL,0x5c
00408690  75f5                 JNZ 0x00408687
00408692  803e5c               CMP byte ptr [ESI],0x5c
00408695  7501                 JNZ 0x00408698
00408697  46                   INC ESI
00408698  8a06                 MOV AL,byte ptr [ESI]
0040869a  84c0                 TEST AL,AL
0040869c  0f8481000000         JZ 0x00408723
004086a2  8bee                 MOV EBP,ESI
004086a4  84c0                 TEST AL,AL
004086a6  740a                 JZ 0x004086b2
004086a8  3c5c                 CMP AL,0x5c
004086aa  7406                 JZ 0x004086b2
004086ac  8a4501               MOV AL,byte ptr [EBP + 0x1]
004086af  45                   INC EBP
004086b0  ebf2                 JMP 0x004086a4
004086b2  8d442410             LEA EAX,[ESP + 0x10]
004086b6  55                   PUSH EBP
004086b7  50                   PUSH EAX
004086b8  ffd3                 CALL EBX
004086ba  80650000             AND byte ptr [EBP],0x0
004086be  8d842410010000       LEA EAX,[ESP + 0x110]
004086c5  50                   PUSH EAX
004086c6  6a17                 PUSH 0x17
004086c8  57                   PUSH EDI
004086c9  e836feffff           CALL 0x00408504
004086ce  83c40c               ADD ESP,0xc
004086d1  85c0                 TEST EAX,EAX
004086d3  7532                 JNZ 0x00408707
004086d5  39842460030000       CMP dword ptr [ESP + 0x360],EAX
004086dc  7510                 JNZ 0x004086ee
004086de  38842448030000       CMP byte ptr [ESP + 0x348],AL
004086e5  8d842448030000       LEA EAX,[ESP + 0x348]
004086ec  7507                 JNZ 0x004086f5
004086ee  8d842410010000       LEA EAX,[ESP + 0x110]
004086f5  50                   PUSH EAX
004086f6  56                   PUSH ESI
004086f7  ffd3                 CALL EBX
004086f9  8d842410010000       LEA EAX,[ESP + 0x110]
00408700  50                   PUSH EAX
00408701  e87dfeffff           CALL 0x00408583
00408706  59                   POP ECX
00408707  57                   PUSH EDI
00408708  ff1538e14000         CALL dword ptr [0x0040e138]
0040870e  8bf0                 MOV ESI,EAX
00408710  8d442410             LEA EAX,[ESP + 0x10]
00408714  50                   PUSH EAX
00408715  57                   PUSH EDI
00408716  03f7                 ADD ESI,EDI
00408718  ff15f8e04000         CALL dword ptr [0x0040e0f8]
0040871e  e96fffffff           JMP 0x00408692
00408723  5f                   POP EDI
00408724  5e                   POP ESI
00408725  5d                   POP EBP
00408726  5b                   POP EBX
00408727  81c448030000         ADD ESP,0x348
0040872d  c3                   RET

; ==== FUNCTION FUN_0040872e entry=0040872e sig=int __cdecl FUN_0040872e(LPCSTR param_1)
0040872e  ff742404             PUSH dword ptr [ESP + 0x4]
00408732  ff159ce04000         CALL dword ptr [0x0040e09c]
00408738  33c9                 XOR ECX,ECX
0040873a  83f8ff               CMP EAX,-0x1
0040873d  0f95c1               SETNZ CL
00408740  49                   DEC ECX
00408741  8bc1                 MOV EAX,ECX
00408743  c3                   RET

; ==== FUNCTION FUN_00408744 entry=00408744 sig=undefined4 __cdecl FUN_00408744(LPCSTR param_1)
00408744  55                   PUSH EBP
00408745  8bec                 MOV EBP,ESP
00408747  81ec08010000         SUB ESP,0x108
0040874d  53                   PUSH EBX
0040874e  57                   PUSH EDI
0040874f  ff7508               PUSH dword ptr [EBP + 0x8]
00408752  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
00408758  50                   PUSH EAX
00408759  ff153ce14000         CALL dword ptr [0x0040e13c]
0040875f  33ff                 XOR EDI,EDI
00408761  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
00408767  57                   PUSH EDI
00408768  50                   PUSH EAX
00408769  e82cfeffff           CALL 0x0040859a
0040876e  393df0374100         CMP dword ptr [0x004137f0],EDI
00408774  59                   POP ECX
00408775  59                   POP ECX
00408776  897dfc               MOV dword ptr [EBP + -0x4],EDI
00408779  7465                 JZ 0x004087e0
0040877b  57                   PUSH EDI
0040877c  ff7508               PUSH dword ptr [EBP + 0x8]
0040877f  ff1528e14000         CALL dword ptr [0x0040e128]
00408785  8bd8                 MOV EBX,EAX
00408787  3bdf                 CMP EBX,EDI
00408789  7c55                 JL 0x004087e0
0040878b  56                   PUSH ESI
0040878c  8b351ce14000         MOV ESI,dword ptr [0x0040e11c]
00408792  8d450a               LEA EAX,[EBP + 0xa]
00408795  6a02                 PUSH 0x2
00408797  50                   PUSH EAX
00408798  53                   PUSH EBX
00408799  ffd6                 CALL ESI
0040879b  66817d0a4d5a         CMP word ptr [EBP + 0xa],0x5a4d
004087a1  7535                 JNZ 0x004087d8
004087a3  57                   PUSH EDI
004087a4  8b3da0e04000         MOV EDI,dword ptr [0x0040e0a0]
004087aa  6a3c                 PUSH 0x3c
004087ac  53                   PUSH EBX
004087ad  ffd7                 CALL EDI
004087af  8d45f8               LEA EAX,[EBP + -0x8]
004087b2  6a04                 PUSH 0x4
004087b4  50                   PUSH EAX
004087b5  53                   PUSH EBX
004087b6  ffd6                 CALL ESI
004087b8  6a00                 PUSH 0x0
004087ba  ff75f8               PUSH dword ptr [EBP + -0x8]
004087bd  53                   PUSH EBX
004087be  ffd7                 CALL EDI
004087c0  8d450a               LEA EAX,[EBP + 0xa]
004087c3  6a02                 PUSH 0x2
004087c5  50                   PUSH EAX
004087c6  53                   PUSH EBX
004087c7  ffd6                 CALL ESI
004087c9  66817d0a5045         CMP word ptr [EBP + 0xa],0x4550
004087cf  7507                 JNZ 0x004087d8
004087d1  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
004087d8  53                   PUSH EBX
004087d9  ff1504e14000         CALL dword ptr [0x0040e104]
004087df  5e                   POP ESI
004087e0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004087e3  5f                   POP EDI
004087e4  5b                   POP EBX
004087e5  c9                   LEAVE
004087e6  c3                   RET

; ==== FUNCTION FUN_004087e7 entry=004087e7 sig=undefined __cdecl FUN_004087e7(HWND param_1)
004087e7  55                   PUSH EBP
004087e8  8bec                 MOV EBP,ESP
004087ea  83ec4c               SUB ESP,0x4c
004087ed  53                   PUSH EBX
004087ee  56                   PUSH ESI
004087ef  8b7508               MOV ESI,dword ptr [EBP + 0x8]
004087f2  8d45f0               LEA EAX,[EBP + -0x10]
004087f5  57                   PUSH EDI
004087f6  50                   PUSH EAX
004087f7  56                   PUSH ESI
004087f8  ff1594e24000         CALL dword ptr [0x0040e294]
004087fe  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00408801  6a06                 PUSH 0x6
00408803  99                   CDQ
00408804  59                   POP ECX
00408805  f7f9                 IDIV ECX
00408807  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040880a  6a06                 PUSH 0x6
0040880c  5f                   POP EDI
0040880d  0145f0               ADD dword ptr [EBP + -0x10],EAX
00408810  8bc1                 MOV EAX,ECX
00408812  99                   CDQ
00408813  f7ff                 IDIV EDI
00408815  33ff                 XOR EDI,EDI
00408817  57                   PUSH EDI
00408818  03c8                 ADD ECX,EAX
0040881a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040881d  2b45f4               SUB EAX,dword ptr [EBP + -0xc]
00408820  894df8               MOV dword ptr [EBP + -0x8],ECX
00408823  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
00408826  50                   PUSH EAX
00408827  51                   PUSH ECX
00408828  ff75f4               PUSH dword ptr [EBP + -0xc]
0040882b  ff75f0               PUSH dword ptr [EBP + -0x10]
0040882e  56                   PUSH ESI
0040882f  ff1590e24000         CALL dword ptr [0x0040e290]
00408835  393d18384100         CMP dword ptr [0x00413818],EDI
0040883b  740e                 JZ 0x0040884b
0040883d  a1b03b4100           MOV EAX,[0x00413bb0]
00408842  3bc7                 CMP EAX,EDI
00408844  7405                 JZ 0x0040884b
00408846  6a38                 PUSH 0x38
00408848  56                   PUSH ESI
00408849  ffd0                 CALL EAX
0040884b  393d083c4100         CMP dword ptr [0x00413c08],EDI
00408851  0f8588000000         JNZ 0x004088df
00408857  57                   PUSH EDI
00408858  57                   PUSH EDI
00408859  6a31                 PUSH 0x31
0040885b  56                   PUSH ESI
0040885c  893d083c4100         MOV dword ptr [0x00413c08],EDI
00408862  ff15c4e24000         CALL dword ptr [0x0040e2c4]
00408868  3bc7                 CMP EAX,EDI
0040886a  7473                 JZ 0x004088df
0040886c  8d4db4               LEA ECX,[EBP + -0x4c]
0040886f  51                   PUSH ECX
00408870  6a3c                 PUSH 0x3c
00408872  50                   PUSH EAX
00408873  ff1578e04000         CALL dword ptr [0x0040e078]
00408879  85c0                 TEST EAX,EAX
0040887b  7462                 JZ 0x004088df
0040887d  a010384100           MOV AL,[0x00413810]
00408882  56                   PUSH ESI
00408883  c745c42c010000       MOV dword ptr [EBP + -0x3c],0x12c
0040888a  8845cb               MOV byte ptr [EBP + -0x35],AL
0040888d  ff158ce24000         CALL dword ptr [0x0040e28c]
00408893  8bd8                 MOV EBX,EAX
00408895  6a48                 PUSH 0x48
00408897  6a5a                 PUSH 0x5a
00408899  53                   PUSH EBX
0040889a  ff1574e04000         CALL dword ptr [0x0040e074]
004088a0  50                   PUSH EAX
004088a1  0fb60558384100       MOVZX EAX,byte ptr [0x00413858]
004088a8  50                   PUSH EAX
004088a9  ff15a4e04000         CALL dword ptr [0x0040e0a4]
004088af  f7d8                 NEG EAX
004088b1  53                   PUSH EBX
004088b2  56                   PUSH ESI
004088b3  8945b4               MOV dword ptr [EBP + -0x4c],EAX
004088b6  ff1584e24000         CALL dword ptr [0x0040e284]
004088bc  a1e0374100           MOV EAX,[0x004137e0]
004088c1  3bc7                 CMP EAX,EDI
004088c3  740b                 JZ 0x004088d0
004088c5  50                   PUSH EAX
004088c6  8d45d0               LEA EAX,[EBP + -0x30]
004088c9  50                   PUSH EAX
004088ca  ff153ce14000         CALL dword ptr [0x0040e13c]
004088d0  8d45b4               LEA EAX,[EBP + -0x4c]
004088d3  50                   PUSH EAX
004088d4  ff1570e04000         CALL dword ptr [0x0040e070]
004088da  a3083c4100           MOV [0x00413c08],EAX
004088df  a1083c4100           MOV EAX,[0x00413c08]
004088e4  3bc7                 CMP EAX,EDI
004088e6  740d                 JZ 0x004088f5
004088e8  50                   PUSH EAX
004088e9  68fa884000           PUSH 0x4088fa
004088ee  56                   PUSH ESI
004088ef  ff15b8e24000         CALL dword ptr [0x0040e2b8]
004088f5  5f                   POP EDI
004088f6  5e                   POP ESI
004088f7  5b                   POP EBX
004088f8  c9                   LEAVE
004088f9  c3                   RET

; ==== FUNCTION FUN_004088fa entry=004088fa sig=undefined4 __stdcall FUN_004088fa(HWND param_1, WPARAM param_2)
004088fa  55                   PUSH EBP
004088fb  8bec                 MOV EBP,ESP
004088fd  83ec20               SUB ESP,0x20
00408900  53                   PUSH EBX
00408901  56                   PUSH ESI
00408902  57                   PUSH EDI
00408903  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00408906  8d45e0               LEA EAX,[EBP + -0x20]
00408909  50                   PUSH EAX
0040890a  57                   PUSH EDI
0040890b  ff1594e24000         CALL dword ptr [0x0040e294]
00408911  57                   PUSH EDI
00408912  ff15b4e24000         CALL dword ptr [0x0040e2b4]
00408918  8bd8                 MOV EBX,EAX
0040891a  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
0040891d  8b35fce24000         MOV ESI,dword ptr [0x0040e2fc]
00408923  8945f8               MOV dword ptr [EBP + -0x8],EAX
00408926  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00408929  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040892c  8d45f8               LEA EAX,[EBP + -0x8]
0040892f  50                   PUSH EAX
00408930  53                   PUSH EBX
00408931  ffd6                 CALL ESI
00408933  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00408936  8945f0               MOV dword ptr [EBP + -0x10],EAX
00408939  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040893c  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040893f  8d45f0               LEA EAX,[EBP + -0x10]
00408942  50                   PUSH EAX
00408943  53                   PUSH EBX
00408944  ffd6                 CALL ESI
00408946  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00408949  6a06                 PUSH 0x6
0040894b  99                   CDQ
0040894c  59                   POP ECX
0040894d  f7f9                 IDIV ECX
0040894f  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00408952  6a06                 PUSH 0x6
00408954  5e                   POP ESI
00408955  6a00                 PUSH 0x0
00408957  0145f8               ADD dword ptr [EBP + -0x8],EAX
0040895a  8bc1                 MOV EAX,ECX
0040895c  99                   CDQ
0040895d  f7fe                 IDIV ESI
0040895f  03c8                 ADD ECX,EAX
00408961  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00408964  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
00408967  894df0               MOV dword ptr [EBP + -0x10],ECX
0040896a  2b4df8               SUB ECX,dword ptr [EBP + -0x8]
0040896d  50                   PUSH EAX
0040896e  51                   PUSH ECX
0040896f  ff75fc               PUSH dword ptr [EBP + -0x4]
00408972  ff75f8               PUSH dword ptr [EBP + -0x8]
00408975  57                   PUSH EDI
00408976  ff1590e24000         CALL dword ptr [0x0040e290]
0040897c  6a00                 PUSH 0x0
0040897e  ff750c               PUSH dword ptr [EBP + 0xc]
00408981  6a30                 PUSH 0x30
00408983  57                   PUSH EDI
00408984  ff15c4e24000         CALL dword ptr [0x0040e2c4]
0040898a  6a01                 PUSH 0x1
0040898c  58                   POP EAX
0040898d  5f                   POP EDI
0040898e  5e                   POP ESI
0040898f  5b                   POP EBX
00408990  c9                   LEAVE
00408991  c20800               RET 0x8

; ==== FUNCTION FUN_00408994 entry=00408994 sig=DWORD __cdecl FUN_00408994(HINSTANCE param_1, UINT param_2, char * param_3, DWORD param_4)
00408994  55                   PUSH EBP
00408995  8bec                 MOV EBP,ESP
00408997  81ec20020000         SUB ESP,0x220
0040899d  53                   PUSH EBX
0040899e  56                   PUSH ESI
0040899f  57                   PUSH EDI
004089a0  8d45e0               LEA EAX,[EBP + -0x20]
004089a3  ff750c               PUSH dword ptr [EBP + 0xc]
004089a6  68b8064100           PUSH 0x4106b8
004089ab  50                   PUSH EAX
004089ac  ff1564e24000         CALL dword ptr [0x0040e264]
004089b2  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
004089b5  83c40c               ADD ESP,0xc
004089b8  8d45e0               LEA EAX,[EBP + -0x20]
004089bb  ff35b43b4100         PUSH dword ptr [0x00413bb4]
004089c1  ff7514               PUSH dword ptr [EBP + 0x14]
004089c4  53                   PUSH EBX
004089c5  68b4064100           PUSH 0x4106b4
004089ca  50                   PUSH EAX
004089cb  68a8064100           PUSH 0x4106a8
004089d0  ff1554e14000         CALL dword ptr [0x0040e154]
004089d6  803b7f               CMP byte ptr [EBX],0x7f
004089d9  894510               MOV dword ptr [EBP + 0x10],EAX
004089dc  7517                 JNZ 0x004089f5
004089de  83f801               CMP EAX,0x1
004089e1  7512                 JNZ 0x004089f5
004089e3  ff7514               PUSH dword ptr [EBP + 0x14]
004089e6  53                   PUSH EBX
004089e7  ff750c               PUSH dword ptr [EBP + 0xc]
004089ea  ff7508               PUSH dword ptr [EBP + 0x8]
004089ed  ff15b0e24000         CALL dword ptr [0x0040e2b0]
004089f3  eb48                 JMP 0x00408a3d
004089f5  6a7c                 PUSH 0x7c
004089f7  53                   PUSH EBX
004089f8  e8c3110000           CALL 0x00409bc0
004089fd  8bf8                 MOV EDI,EAX
004089ff  59                   POP ECX
00408a00  85ff                 TEST EDI,EDI
00408a02  59                   POP ECX
00408a03  7438                 JZ 0x00408a3d
00408a05  8b353ce14000         MOV ESI,dword ptr [0x0040e13c]
00408a0b  8d4701               LEA EAX,[EDI + 0x1]
00408a0e  50                   PUSH EAX
00408a0f  8d85e0fdffff         LEA EAX,[EBP + 0xfffffde0]
00408a15  50                   PUSH EAX
00408a16  ffd6                 CALL ESI
00408a18  68a4064100           PUSH 0x4106a4
00408a1d  57                   PUSH EDI
00408a1e  ffd6                 CALL ESI
00408a20  8d85e0fdffff         LEA EAX,[EBP + 0xfffffde0]
00408a26  83c702               ADD EDI,0x2
00408a29  50                   PUSH EAX
00408a2a  57                   PUSH EDI
00408a2b  ffd6                 CALL ESI
00408a2d  6a7c                 PUSH 0x7c
00408a2f  53                   PUSH EBX
00408a30  e88b110000           CALL 0x00409bc0
00408a35  8bf8                 MOV EDI,EAX
00408a37  59                   POP ECX
00408a38  85ff                 TEST EDI,EDI
00408a3a  59                   POP ECX
00408a3b  75ce                 JNZ 0x00408a0b
00408a3d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00408a40  5f                   POP EDI
00408a41  5e                   POP ESI
00408a42  5b                   POP EBX
00408a43  c9                   LEAVE
00408a44  c3                   RET

; ==== FUNCTION FUN_00408a45 entry=00408a45 sig=undefined __cdecl FUN_00408a45(LPCSTR param_1)
00408a45  55                   PUSH EBP
00408a46  8bec                 MOV EBP,ESP
00408a48  83ec1c               SUB ESP,0x1c
00408a4b  53                   PUSH EBX
00408a4c  6a01                 PUSH 0x1
00408a4e  6a00                 PUSH 0x0
00408a50  6a00                 PUSH 0x0
00408a52  ff1514e04000         CALL dword ptr [0x0040e014]
00408a58  8bd8                 MOV EBX,EAX
00408a5a  85db                 TEST EBX,EBX
00408a5c  7439                 JZ 0x00408a97
00408a5e  57                   PUSH EDI
00408a5f  56                   PUSH ESI
00408a60  6820000100           PUSH 0x10020
00408a65  ff7508               PUSH dword ptr [EBP + 0x8]
00408a68  53                   PUSH EBX
00408a69  ff153ce04000         CALL dword ptr [0x0040e03c]
00408a6f  8b3510e04000         MOV ESI,dword ptr [0x0040e010]
00408a75  8bf8                 MOV EDI,EAX
00408a77  85ff                 TEST EDI,EDI
00408a79  7417                 JZ 0x00408a92
00408a7b  8d45e4               LEA EAX,[EBP + -0x1c]
00408a7e  50                   PUSH EAX
00408a7f  6a01                 PUSH 0x1
00408a81  57                   PUSH EDI
00408a82  ff1538e04000         CALL dword ptr [0x0040e038]
00408a88  57                   PUSH EDI
00408a89  ff1534e04000         CALL dword ptr [0x0040e034]
00408a8f  57                   PUSH EDI
00408a90  ffd6                 CALL ESI
00408a92  53                   PUSH EBX
00408a93  ffd6                 CALL ESI
00408a95  5e                   POP ESI
00408a96  5f                   POP EDI
00408a97  5b                   POP EBX
00408a98  c9                   LEAVE
00408a99  c3                   RET

; ==== FUNCTION FUN_00408a9a entry=00408a9a sig=undefined __cdecl FUN_00408a9a(char * param_1)
00408a9a  55                   PUSH EBP
00408a9b  8bec                 MOV EBP,ESP
00408a9d  81ec24050000         SUB ESP,0x524
00408aa3  53                   PUSH EBX
00408aa4  56                   PUSH ESI
00408aa5  bb04010000           MOV EBX,0x104
00408aaa  57                   PUSH EDI
00408aab  8d85e0fbffff         LEA EAX,[EBP + 0xfffffbe0]
00408ab1  53                   PUSH EBX
00408ab2  50                   PUSH EAX
00408ab3  ff15f4e04000         CALL dword ptr [0x0040e0f4]
00408ab9  8d85e0fbffff         LEA EAX,[EBP + 0xfffffbe0]
00408abf  68e4064100           PUSH 0x4106e4
00408ac4  50                   PUSH EAX
00408ac5  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00408acb  8b353ce14000         MOV ESI,dword ptr [0x0040e13c]
00408ad1  8d85e0fbffff         LEA EAX,[EBP + 0xfffffbe0]
00408ad7  50                   PUSH EAX
00408ad8  8d85e4fcffff         LEA EAX,[EBP + 0xfffffce4]
00408ade  50                   PUSH EAX
00408adf  ffd6                 CALL ESI
00408ae1  8b3d38e14000         MOV EDI,dword ptr [0x0040e138]
00408ae7  8d85e4fcffff         LEA EAX,[EBP + 0xfffffce4]
00408aed  68d4064100           PUSH 0x4106d4
00408af2  50                   PUSH EAX
00408af3  ffd7                 CALL EDI
00408af5  8d8de4fcffff         LEA ECX,[EBP + 0xfffffce4]
00408afb  83e90a               SUB ECX,0xa
00408afe  03c1                 ADD EAX,ECX
00408b00  50                   PUSH EAX
00408b01  ffd6                 CALL ESI
00408b03  8d85e0fbffff         LEA EAX,[EBP + 0xfffffbe0]
00408b09  6a00                 PUSH 0x0
00408b0b  50                   PUSH EAX
00408b0c  ff1528e14000         CALL dword ptr [0x0040e128]
00408b12  83f8ff               CMP EAX,-0x1
00408b15  8945fc               MOV dword ptr [EBP + -0x4],EAX
00408b18  0f84ec010000         JZ 0x00408d0a
00408b1e  8d85e4fcffff         LEA EAX,[EBP + 0xfffffce4]
00408b24  6a00                 PUSH 0x0
00408b26  50                   PUSH EAX
00408b27  ff15fce04000         CALL dword ptr [0x0040e0fc]
00408b2d  83f8ff               CMP EAX,-0x1
00408b30  8945f4               MOV dword ptr [EBP + -0xc],EAX
00408b33  750e                 JNZ 0x00408b43
00408b35  ff75fc               PUSH dword ptr [EBP + -0x4]
00408b38  ff1504e14000         CALL dword ptr [0x0040e104]
00408b3e  e9c7010000           JMP 0x00408d0a
00408b43  33c0                 XOR EAX,EAX
00408b45  6800400000           PUSH 0x4000
00408b4a  50                   PUSH EAX
00408b4b  8945f8               MOV dword ptr [EBP + -0x8],EAX
00408b4e  ff35c8374100         PUSH dword ptr [0x004137c8]
00408b54  8945f0               MOV dword ptr [EBP + -0x10],EAX
00408b57  e8f40f0000           CALL 0x00409b50
00408b5c  83259c3b410000       AND dword ptr [0x00413b9c],0x0
00408b63  83257838410000       AND dword ptr [0x00413878],0x0
00408b6a  83c40c               ADD ESP,0xc
00408b6d  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00408b73  53                   PUSH EBX
00408b74  50                   PUSH EAX
00408b75  ff1524e14000         CALL dword ptr [0x0040e124]
00408b7b  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00408b81  50                   PUSH EAX
00408b82  ffd7                 CALL EDI
00408b84  80bc05ebfeffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffeeb],0x5c
00408b8c  7412                 JZ 0x00408ba0
00408b8e  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00408b94  68cc004100           PUSH 0x4100cc
00408b99  50                   PUSH EAX
00408b9a  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00408ba0  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00408ba6  50                   PUSH EAX
00408ba7  ffd7                 CALL EDI
00408ba9  50                   PUSH EAX
00408baa  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00408bb0  ff7508               PUSH dword ptr [EBP + 0x8]
00408bb3  50                   PUSH EAX
00408bb4  e8774b0000           CALL 0x0040d730
00408bb9  83c40c               ADD ESP,0xc
00408bbc  85c0                 TEST EAX,EAX
00408bbe  750f                 JNZ 0x00408bcf
00408bc0  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00408bc6  50                   PUSH EAX
00408bc7  ffd7                 CALL EDI
00408bc9  034508               ADD EAX,dword ptr [EBP + 0x8]
00408bcc  50                   PUSH EAX
00408bcd  eb03                 JMP 0x00408bd2
00408bcf  ff7508               PUSH dword ptr [EBP + 0x8]
00408bd2  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00408bd8  50                   PUSH EAX
00408bd9  ffd6                 CALL ESI
00408bdb  6a01                 PUSH 0x1
00408bdd  ff75fc               PUSH dword ptr [EBP + -0x4]
00408be0  53                   PUSH EBX
00408be1  8d85e8fdffff         LEA EAX,[EBP + 0xfffffde8]
00408be7  50                   PUSH EAX
00408be8  e862cfffff           CALL 0x00405b4f
00408bed  83c410               ADD ESP,0x10
00408bf0  85c0                 TEST EAX,EAX
00408bf2  0f8417010000         JZ 0x00408d0f
00408bf8  8a85e8fdffff         MOV AL,byte ptr [EBP + 0xfffffde8]
00408bfe  8d9de8fdffff         LEA EBX,[EBP + 0xfffffde8]
00408c04  84c0                 TEST AL,AL
00408c06  740e                 JZ 0x00408c16
00408c08  3c20                 CMP AL,0x20
00408c0a  7404                 JZ 0x00408c10
00408c0c  3c09                 CMP AL,0x9
00408c0e  7506                 JNZ 0x00408c16
00408c10  8a4301               MOV AL,byte ptr [EBX + 0x1]
00408c13  43                   INC EBX
00408c14  ebee                 JMP 0x00408c04
00408c16  837df800             CMP dword ptr [EBP + -0x8],0x0
00408c1a  7475                 JZ 0x00408c91
00408c1c  803b5b               CMP byte ptr [EBX],0x5b
00408c1f  7509                 JNZ 0x00408c2a
00408c21  8365f800             AND dword ptr [EBP + -0x8],0x0
00408c25  e982000000           JMP 0x00408cac
00408c2a  6a07                 PUSH 0x7
00408c2c  68cc064100           PUSH 0x4106cc
00408c31  53                   PUSH EBX
00408c32  e8f94a0000           CALL 0x0040d730
00408c37  83c40c               ADD ESP,0xc
00408c3a  85c0                 TEST EAX,EAX
00408c3c  756e                 JNZ 0x00408cac
00408c3e  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00408c44  83c307               ADD EBX,0x7
00408c47  50                   PUSH EAX
00408c48  53                   PUSH EBX
00408c49  ff1530e14000         CALL dword ptr [0x0040e130]
00408c4f  85c0                 TEST EAX,EAX
00408c51  740e                 JZ 0x00408c61
00408c53  ff7508               PUSH dword ptr [EBP + 0x8]
00408c56  53                   PUSH EBX
00408c57  ff1530e14000         CALL dword ptr [0x0040e130]
00408c5d  85c0                 TEST EAX,EAX
00408c5f  754b                 JNZ 0x00408cac
00408c61  8d85e8fdffff         LEA EAX,[EBP + 0xfffffde8]
00408c67  50                   PUSH EAX
00408c68  8d85dcfaffff         LEA EAX,[EBP + 0xfffffadc]
00408c6e  50                   PUSH EAX
00408c6f  ffd6                 CALL ESI
00408c71  8d85dcfaffff         LEA EAX,[EBP + 0xfffffadc]
00408c77  c685e8fdffff3b       MOV byte ptr [EBP + 0xfffffde8],0x3b
00408c7e  50                   PUSH EAX
00408c7f  8d85e9fdffff         LEA EAX,[EBP + 0xfffffde9]
00408c85  50                   PUSH EAX
00408c86  ffd6                 CALL ESI
00408c88  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
00408c8f  eb1b                 JMP 0x00408cac
00408c91  6a08                 PUSH 0x8
00408c93  68c0064100           PUSH 0x4106c0
00408c98  53                   PUSH EBX
00408c99  e8924a0000           CALL 0x0040d730
00408c9e  83c40c               ADD ESP,0xc
00408ca1  85c0                 TEST EAX,EAX
00408ca3  7507                 JNZ 0x00408cac
00408ca5  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
00408cac  8d85e8fdffff         LEA EAX,[EBP + 0xfffffde8]
00408cb2  68a4064100           PUSH 0x4106a4
00408cb7  50                   PUSH EAX
00408cb8  ff15f8e04000         CALL dword ptr [0x0040e0f8]
00408cbe  8d85e8fdffff         LEA EAX,[EBP + 0xfffffde8]
00408cc4  50                   PUSH EAX
00408cc5  ffd7                 CALL EDI
00408cc7  8bd8                 MOV EBX,EAX
00408cc9  8d85e8fdffff         LEA EAX,[EBP + 0xfffffde8]
00408ccf  53                   PUSH EBX
00408cd0  50                   PUSH EAX
00408cd1  ff75f4               PUSH dword ptr [EBP + -0xc]
00408cd4  ff1500e14000         CALL dword ptr [0x0040e100]
00408cda  3bc3                 CMP EAX,EBX
00408cdc  750f                 JNZ 0x00408ced
00408cde  6a01                 PUSH 0x1
00408ce0  ff75fc               PUSH dword ptr [EBP + -0x4]
00408ce3  6804010000           PUSH 0x104
00408ce8  e9f4feffff           JMP 0x00408be1
00408ced  ff75fc               PUSH dword ptr [EBP + -0x4]
00408cf0  8b3504e14000         MOV ESI,dword ptr [0x0040e104]
00408cf6  ffd6                 CALL ESI
00408cf8  ff75f4               PUSH dword ptr [EBP + -0xc]
00408cfb  ffd6                 CALL ESI
00408cfd  8d85e4fcffff         LEA EAX,[EBP + 0xfffffce4]
00408d03  50                   PUSH EAX
00408d04  e858f7ffff           CALL 0x00408461
00408d09  59                   POP ECX
00408d0a  5f                   POP EDI
00408d0b  5e                   POP ESI
00408d0c  5b                   POP EBX
00408d0d  c9                   LEAVE
00408d0e  c3                   RET
00408d0f  ff75fc               PUSH dword ptr [EBP + -0x4]
00408d12  8b3504e14000         MOV ESI,dword ptr [0x0040e104]
00408d18  ffd6                 CALL ESI
00408d1a  ff75f4               PUSH dword ptr [EBP + -0xc]
00408d1d  ffd6                 CALL ESI
00408d1f  837df000             CMP dword ptr [EBP + -0x10],0x0
00408d23  74d8                 JZ 0x00408cfd
00408d25  8d85e0fbffff         LEA EAX,[EBP + 0xfffffbe0]
00408d2b  50                   PUSH EAX
00408d2c  e830f7ffff           CALL 0x00408461
00408d31  59                   POP ECX
00408d32  8d85e0fbffff         LEA EAX,[EBP + 0xfffffbe0]
00408d38  50                   PUSH EAX
00408d39  8d85e4fcffff         LEA EAX,[EBP + 0xfffffce4]
00408d3f  50                   PUSH EAX
00408d40  e88b1a0000           CALL 0x0040a7d0
00408d45  59                   POP ECX
00408d46  ebc1                 JMP 0x00408d09

; ==== FUNCTION FUN_00408d48 entry=00408d48 sig=undefined __stdcall FUN_00408d48(void)
00408d48  55                   PUSH EBP
00408d49  8bec                 MOV EBP,ESP
00408d4b  81ec24010000         SUB ESP,0x124
00408d51  53                   PUSH EBX
00408d52  56                   PUSH ESI
00408d53  57                   PUSH EDI
00408d54  ff35dc374100         PUSH dword ptr [0x004137dc]
00408d5a  ff158ce24000         CALL dword ptr [0x0040e28c]
00408d60  ff35b43b4100         PUSH dword ptr [0x00413bb4]
00408d66  8945fc               MOV dword ptr [EBP + -0x4],EAX
00408d69  bf00010000           MOV EDI,0x100
00408d6e  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
00408d74  57                   PUSH EDI
00408d75  50                   PUSH EAX
00408d76  68e0334100           PUSH 0x4133e0
00408d7b  be78014100           MOV ESI,0x410178
00408d80  6834074100           PUSH 0x410734
00408d85  56                   PUSH ESI
00408d86  ff1554e14000         CALL dword ptr [0x0040e154]
00408d8c  33db                 XOR EBX,EBX
00408d8e  389ddcfeffff         CMP byte ptr [EBP + 0xfffffedc],BL
00408d94  741a                 JZ 0x00408db0
00408d96  57                   PUSH EDI
00408d97  e8ab070000           CALL 0x00409547
00408d9c  59                   POP ECX
00408d9d  a3e0374100           MOV [0x004137e0],EAX
00408da2  8d8ddcfeffff         LEA ECX,[EBP + 0xfffffedc]
00408da8  51                   PUSH ECX
00408da9  50                   PUSH EAX
00408daa  ff153ce14000         CALL dword ptr [0x0040e13c]
00408db0  ff35b43b4100         PUSH dword ptr [0x00413bb4]
00408db6  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
00408dbc  57                   PUSH EDI
00408dbd  50                   PUSH EAX
00408dbe  6824074100           PUSH 0x410724
00408dc3  6818074100           PUSH 0x410718
00408dc8  56                   PUSH ESI
00408dc9  ff1554e14000         CALL dword ptr [0x0040e154]
00408dcf  ff35b43b4100         PUSH dword ptr [0x00413bb4]
00408dd5  8b3dd4e04000         MOV EDI,dword ptr [0x0040e0d4]
00408ddb  53                   PUSH EBX
00408ddc  6804074100           PUSH 0x410704
00408de1  56                   PUSH ESI
00408de2  ffd7                 CALL EDI
00408de4  ff35b43b4100         PUSH dword ptr [0x00413bb4]
00408dea  a210384100           MOV [0x00413810],AL
00408def  6a08                 PUSH 0x8
00408df1  68f0064100           PUSH 0x4106f0
00408df6  56                   PUSH ESI
00408df7  ffd7                 CALL EDI
00408df9  a258384100           MOV [0x00413858],AL
00408dfe  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
00408e04  50                   PUSH EAX
00408e05  6a10                 PUSH 0x10
00408e07  0fb60510384100       MOVZX EAX,byte ptr [0x00413810]
00408e0e  53                   PUSH EBX
00408e0f  53                   PUSH EBX
00408e10  53                   PUSH EBX
00408e11  50                   PUSH EAX
00408e12  53                   PUSH EBX
00408e13  53                   PUSH EBX
00408e14  6a01                 PUSH 0x1
00408e16  68bc020000           PUSH 0x2bc
00408e1b  8b3574e04000         MOV ESI,dword ptr [0x0040e074]
00408e21  53                   PUSH EBX
00408e22  53                   PUSH EBX
00408e23  53                   PUSH EBX
00408e24  6a48                 PUSH 0x48
00408e26  6a5a                 PUSH 0x5a
00408e28  ff75fc               PUSH dword ptr [EBP + -0x4]
00408e2b  ffd6                 CALL ESI
00408e2d  50                   PUSH EAX
00408e2e  6a10                 PUSH 0x10
00408e30  ff15a4e04000         CALL dword ptr [0x0040e0a4]
00408e36  f7d8                 NEG EAX
00408e38  50                   PUSH EAX
00408e39  ff1580e04000         CALL dword ptr [0x0040e080]
00408e3f  6a0e                 PUSH 0xe
00408e41  a340384100           MOV [0x00413840],EAX
00408e46  ff75fc               PUSH dword ptr [EBP + -0x4]
00408e49  ffd6                 CALL ESI
00408e4b  6a0c                 PUSH 0xc
00408e4d  8bf8                 MOV EDI,EAX
00408e4f  ff75fc               PUSH dword ptr [EBP + -0x4]
00408e52  ffd6                 CALL ESI
00408e54  0faff8               IMUL EDI,EAX
00408e57  6a08                 PUSH 0x8
00408e59  ff75fc               PUSH dword ptr [EBP + -0x4]
00408e5c  ffd6                 CALL ESI
00408e5e  6a0a                 PUSH 0xa
00408e60  a3a4384100           MOV [0x004138a4],EAX
00408e65  ff75fc               PUSH dword ptr [EBP + -0x4]
00408e68  ffd6                 CALL ESI
00408e6a  6683ff08             CMP DI,0x8
00408e6e  a3a8384100           MOV [0x004138a8],EAX
00408e73  0f8cde000000         JL 0x00408f57
00408e79  6884010000           PUSH 0x184
00408e7e  6a42                 PUSH 0x42
00408e80  ff15bce04000         CALL dword ptr [0x0040e0bc]
00408e86  50                   PUSH EAX
00408e87  ff15b8e04000         CALL dword ptr [0x0040e0b8]
00408e8d  6a60                 PUSH 0x60
00408e8f  8945f0               MOV dword ptr [EBP + -0x10],EAX
00408e92  5a                   POP EDX
00408e93  66c7000003           MOV word ptr [EAX],0x300
00408e98  66895002             MOV word ptr [EAX + 0x2],DX
00408e9c  895df8               MOV dword ptr [EBP + -0x8],EBX
00408e9f  8d4805               LEA ECX,[EAX + 0x5]
00408ea2  8955e8               MOV dword ptr [EBP + -0x18],EDX
00408ea5  33f6                 XOR ESI,ESI
00408ea7  c745f403000000       MOV dword ptr [EBP + -0xc],0x3
00408eae  8975ec               MOV dword ptr [EBP + -0x14],ESI
00408eb1  8b86ec3b4100         MOV EAX,dword ptr [ESI + 0x413bec]
00408eb7  8db6e03b4100         LEA ESI,[ESI + 0x413be0]
00408ebd  0faf45f8             IMUL EAX,dword ptr [EBP + -0x8]
00408ec1  6a5f                 PUSH 0x5f
00408ec3  99                   CDQ
00408ec4  5f                   POP EDI
00408ec5  f7ff                 IDIV EDI
00408ec7  8b16                 MOV EDX,dword ptr [ESI]
00408ec9  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00408ecc  03d0                 ADD EDX,EAX
00408ece  8d4435dc             LEA EAX,[EBP + ESI*0x1 + -0x24]
00408ed2  3bd3                 CMP EDX,EBX
00408ed4  8910                 MOV dword ptr [EAX],EDX
00408ed6  7d02                 JGE 0x00408eda
00408ed8  8918                 MOV dword ptr [EAX],EBX
00408eda  baff000000           MOV EDX,0xff
00408edf  3910                 CMP dword ptr [EAX],EDX
00408ee1  7e02                 JLE 0x00408ee5
00408ee3  8910                 MOV dword ptr [EAX],EDX
00408ee5  83c604               ADD ESI,0x4
00408ee8  ff4df4               DEC dword ptr [EBP + -0xc]
00408eeb  8975ec               MOV dword ptr [EBP + -0x14],ESI
00408eee  75c1                 JNZ 0x00408eb1
00408ef0  8a45dc               MOV AL,byte ptr [EBP + -0x24]
00408ef3  ff45f8               INC dword ptr [EBP + -0x8]
00408ef6  8841ff               MOV byte ptr [ECX + -0x1],AL
00408ef9  8a45e0               MOV AL,byte ptr [EBP + -0x20]
00408efc  8801                 MOV byte ptr [ECX],AL
00408efe  8a45e4               MOV AL,byte ptr [EBP + -0x1c]
00408f01  884101               MOV byte ptr [ECX + 0x1],AL
00408f04  885902               MOV byte ptr [ECX + 0x2],BL
00408f07  83c104               ADD ECX,0x4
00408f0a  ff4de8               DEC dword ptr [EBP + -0x18]
00408f0d  7596                 JNZ 0x00408ea5
00408f0f  ff75f0               PUSH dword ptr [EBP + -0x10]
00408f12  8b3570384100         MOV ESI,dword ptr [0x00413870]
00408f18  ff157ce04000         CALL dword ptr [0x0040e07c]
00408f1e  ff75f0               PUSH dword ptr [EBP + -0x10]
00408f21  a370384100           MOV [0x00413870],EAX
00408f26  ff15b4e04000         CALL dword ptr [0x0040e0b4]
00408f2c  50                   PUSH EAX
00408f2d  ff1558e14000         CALL dword ptr [0x0040e158]
00408f33  53                   PUSH EBX
00408f34  ff3570384100         PUSH dword ptr [0x00413870]
00408f3a  ff75fc               PUSH dword ptr [EBP + -0x4]
00408f3d  ff1554e04000         CALL dword ptr [0x0040e054]
00408f43  3bf3                 CMP ESI,EBX
00408f45  7407                 JZ 0x00408f4e
00408f47  56                   PUSH ESI
00408f48  ff1590e04000         CALL dword ptr [0x0040e090]
00408f4e  ff75fc               PUSH dword ptr [EBP + -0x4]
00408f51  ff1550e04000         CALL dword ptr [0x0040e050]
00408f57  ff75fc               PUSH dword ptr [EBP + -0x4]
00408f5a  ff35dc374100         PUSH dword ptr [0x004137dc]
00408f60  ff1584e24000         CALL dword ptr [0x0040e284]
00408f66  5f                   POP EDI
00408f67  5e                   POP ESI
00408f68  5b                   POP EBX
00408f69  c9                   LEAVE
00408f6a  c3                   RET

; ==== FUNCTION FUN_00408f6b entry=00408f6b sig=undefined __stdcall FUN_00408f6b(void)
00408f6b  55                   PUSH EBP
00408f6c  8bec                 MOV EBP,ESP
00408f6e  81ec44010000         SUB ESP,0x144
00408f74  53                   PUSH EBX
00408f75  33db                 XOR EBX,EBX
00408f77  381de0384100         CMP byte ptr [0x004138e0],BL
00408f7d  56                   PUSH ESI
00408f7e  57                   PUSH EDI
00408f7f  0f84d7010000         JZ 0x0040915c
00408f85  8d85bcfeffff         LEA EAX,[EBP + 0xfffffebc]
00408f8b  6800010000           PUSH 0x100
00408f90  50                   PUSH EAX
00408f91  ff15f4e04000         CALL dword ptr [0x0040e0f4]
00408f97  8d85bcfeffff         LEA EAX,[EBP + 0xfffffebc]
00408f9d  50                   PUSH EAX
00408f9e  ff1538e14000         CALL dword ptr [0x0040e138]
00408fa4  80bc05bbfeffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffebb],0x5c
00408fac  8b35f8e04000         MOV ESI,dword ptr [0x0040e0f8]
00408fb2  740e                 JZ 0x00408fc2
00408fb4  8d85bcfeffff         LEA EAX,[EBP + 0xfffffebc]
00408fba  68cc004100           PUSH 0x4100cc
00408fbf  50                   PUSH EAX
00408fc0  ffd6                 CALL ESI
00408fc2  8d85bcfeffff         LEA EAX,[EBP + 0xfffffebc]
00408fc8  68e0384100           PUSH 0x4138e0
00408fcd  50                   PUSH EAX
00408fce  ffd6                 CALL ESI
00408fd0  8d85bcfeffff         LEA EAX,[EBP + 0xfffffebc]
00408fd6  53                   PUSH EBX
00408fd7  50                   PUSH EAX
00408fd8  ff15fce04000         CALL dword ptr [0x0040e0fc]
00408fde  83f8ff               CMP EAX,-0x1
00408fe1  8945fc               MOV dword ptr [EBP + -0x4],EAX
00408fe4  0f8472010000         JZ 0x0040915c
00408fea  ff35b43b4100         PUSH dword ptr [0x00413bb4]
00408ff0  6800400000           PUSH 0x4000
00408ff5  ff35103c4100         PUSH dword ptr [0x00413c10]
00408ffb  68b4064100           PUSH 0x4106b4
00409000  68640d4100           PUSH 0x410d64
00409005  68a8064100           PUSH 0x4106a8
0040900a  ff1554e14000         CALL dword ptr [0x0040e154]
00409010  8b0d103c4100         MOV ECX,dword ptr [0x00413c10]
00409016  80397f               CMP byte ptr [ECX],0x7f
00409019  0f8542010000         JNZ 0x00409161
0040901f  83f801               CMP EAX,0x1
00409022  0f8539010000         JNZ 0x00409161
00409028  687c074100           PUSH 0x41077c
0040902d  51                   PUSH ECX
0040902e  ff153ce14000         CALL dword ptr [0x0040e13c]
00409034  8d45bc               LEA EAX,[EBP + -0x44]
00409037  50                   PUSH EAX
00409038  e85e010000           CALL 0x0040919b
0040903d  8b35103c4100         MOV ESI,dword ptr [0x00413c10]
00409043  59                   POP ECX
00409044  8a06                 MOV AL,byte ptr [ESI]
00409046  3ac3                 CMP AL,BL
00409048  0f84e9000000         JZ 0x00409137
0040904e  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00409051  3c25                 CMP AL,0x25
00409053  0f85d2000000         JNZ 0x0040912b
00409059  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040905c  3c31                 CMP AL,0x31
0040905e  0f8cc7000000         JL 0x0040912b
00409064  3c38                 CMP AL,0x38
00409066  0f8fbf000000         JG 0x0040912b
0040906c  807e0225             CMP byte ptr [ESI + 0x2],0x25
00409070  0f85b5000000         JNZ 0x0040912b
00409076  3c34                 CMP AL,0x34
00409078  7f11                 JG 0x0040908b
0040907a  0fbef8               MOVSX EDI,AL
0040907d  83ef30               SUB EDI,0x30
00409080  c1e707               SHL EDI,0x7
00409083  81c7e0384100         ADD EDI,0x4138e0
00409089  eb53                 JMP 0x004090de
0040908b  3c35                 CMP AL,0x35
0040908d  7516                 JNZ 0x004090a5
0040908f  391d7c384100         CMP dword ptr [0x0041387c],EBX
00409095  7407                 JZ 0x0040909e
00409097  bf70074100           MOV EDI,0x410770
0040909c  eb40                 JMP 0x004090de
0040909e  bf64074100           MOV EDI,0x410764
004090a3  eb39                 JMP 0x004090de
004090a5  3c36                 CMP AL,0x36
004090a7  7505                 JNZ 0x004090ae
004090a9  8d7dbc               LEA EDI,[EBP + -0x44]
004090ac  eb30                 JMP 0x004090de
004090ae  3c37                 CMP AL,0x37
004090b0  7516                 JNZ 0x004090c8
004090b2  391d44384100         CMP dword ptr [0x00413844],EBX
004090b8  7407                 JZ 0x004090c1
004090ba  bf5c074100           MOV EDI,0x41075c
004090bf  eb1d                 JMP 0x004090de
004090c1  bf54074100           MOV EDI,0x410754
004090c6  eb16                 JMP 0x004090de
004090c8  3c38                 CMP AL,0x38
004090ca  7512                 JNZ 0x004090de
004090cc  391d44384100         CMP dword ptr [0x00413844],EBX
004090d2  bf40074100           MOV EDI,0x410740
004090d7  7505                 JNZ 0x004090de
004090d9  bfe0334100           MOV EDI,0x4133e0
004090de  57                   PUSH EDI
004090df  ff1538e14000         CALL dword ptr [0x0040e138]
004090e5  83e803               SUB EAX,0x3
004090e8  3bc3                 CMP EAX,EBX
004090ea  7e1e                 JLE 0x0040910a
004090ec  8d5603               LEA EDX,[ESI + 0x3]
004090ef  8bca                 MOV ECX,EDX
004090f1  3819                 CMP byte ptr [ECX],BL
004090f3  7403                 JZ 0x004090f8
004090f5  41                   INC ECX
004090f6  ebf9                 JMP 0x004090f1
004090f8  3bca                 CMP ECX,EDX
004090fa  7222                 JC 0x0040911e
004090fc  8a19                 MOV BL,byte ptr [ECX]
004090fe  881c01               MOV byte ptr [ECX + EAX*0x1],BL
00409101  49                   DEC ECX
00409102  3bca                 CMP ECX,EDX
00409104  73f6                 JNC 0x004090fc
00409106  33db                 XOR EBX,EBX
00409108  eb14                 JMP 0x0040911e
0040910a  7d12                 JGE 0x0040911e
0040910c  8d4e03               LEA ECX,[ESI + 0x3]
0040910f  8a11                 MOV DL,byte ptr [ECX]
00409111  3ad3                 CMP DL,BL
00409113  7406                 JZ 0x0040911b
00409115  881401               MOV byte ptr [ECX + EAX*0x1],DL
00409118  41                   INC ECX
00409119  ebf4                 JMP 0x0040910f
0040911b  881c01               MOV byte ptr [ECX + EAX*0x1],BL
0040911e  8a07                 MOV AL,byte ptr [EDI]
00409120  3ac3                 CMP AL,BL
00409122  7406                 JZ 0x0040912a
00409124  8806                 MOV byte ptr [ESI],AL
00409126  46                   INC ESI
00409127  47                   INC EDI
00409128  ebf4                 JMP 0x0040911e
0040912a  4e                   DEC ESI
0040912b  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040912e  46                   INC ESI
0040912f  3ac3                 CMP AL,BL
00409131  0f851affffff         JNZ 0x00409051
00409137  ff35103c4100         PUSH dword ptr [0x00413c10]
0040913d  ff1538e14000         CALL dword ptr [0x0040e138]
00409143  50                   PUSH EAX
00409144  ff35103c4100         PUSH dword ptr [0x00413c10]
0040914a  ff75fc               PUSH dword ptr [EBP + -0x4]
0040914d  ff1500e14000         CALL dword ptr [0x0040e100]
00409153  ff75fc               PUSH dword ptr [EBP + -0x4]
00409156  ff1504e14000         CALL dword ptr [0x0040e104]
0040915c  5f                   POP EDI
0040915d  5e                   POP ESI
0040915e  5b                   POP EBX
0040915f  c9                   LEAVE
00409160  c3                   RET
00409161  6a5e                 PUSH 0x5e
00409163  51                   PUSH ECX
00409164  e8570a0000           CALL 0x00409bc0
00409169  59                   POP ECX
0040916a  3bc3                 CMP EAX,EBX
0040916c  59                   POP ECX
0040916d  0f84c1feffff         JZ 0x00409034
00409173  3818                 CMP byte ptr [EAX],BL
00409175  8bc8                 MOV ECX,EAX
00409177  7405                 JZ 0x0040917e
00409179  41                   INC ECX
0040917a  3819                 CMP byte ptr [ECX],BL
0040917c  75fb                 JNZ 0x00409179
0040917e  3bc8                 CMP ECX,EAX
00409180  7208                 JC 0x0040918a
00409182  8a11                 MOV DL,byte ptr [ECX]
00409184  885101               MOV byte ptr [ECX + 0x1],DL
00409187  49                   DEC ECX
00409188  ebf4                 JMP 0x0040917e
0040918a  6a5e                 PUSH 0x5e
0040918c  c6000d               MOV byte ptr [EAX],0xd
0040918f  c640010a             MOV byte ptr [EAX + 0x1],0xa
00409193  ff35103c4100         PUSH dword ptr [0x00413c10]
00409199  ebc9                 JMP 0x00409164

; ==== FUNCTION FUN_0040919b entry=0040919b sig=undefined __cdecl FUN_0040919b(LPSTR param_1)
0040919b  55                   PUSH EBP
0040919c  8bec                 MOV EBP,ESP
0040919e  83ec10               SUB ESP,0x10
004091a1  8d45f0               LEA EAX,[EBP + -0x10]
004091a4  50                   PUSH EAX
004091a5  ff15c0e04000         CALL dword ptr [0x0040e0c0]
004091ab  0fb745fa             MOVZX EAX,word ptr [EBP + -0x6]
004091af  50                   PUSH EAX
004091b0  0fb745f8             MOVZX EAX,word ptr [EBP + -0x8]
004091b4  50                   PUSH EAX
004091b5  6a64                 PUSH 0x64
004091b7  0fb745f0             MOVZX EAX,word ptr [EBP + -0x10]
004091bb  99                   CDQ
004091bc  59                   POP ECX
004091bd  f7f9                 IDIV ECX
004091bf  0fb745f6             MOVZX EAX,word ptr [EBP + -0xa]
004091c3  52                   PUSH EDX
004091c4  50                   PUSH EAX
004091c5  0fb745f2             MOVZX EAX,word ptr [EBP + -0xe]
004091c9  50                   PUSH EAX
004091ca  686c0d4100           PUSH 0x410d6c
004091cf  ff7508               PUSH dword ptr [EBP + 0x8]
004091d2  ff1564e24000         CALL dword ptr [0x0040e264]
004091d8  83c41c               ADD ESP,0x1c
004091db  c9                   LEAVE
004091dc  c3                   RET

; ==== FUNCTION FUN_004091dd entry=004091dd sig=CHAR __stdcall FUN_004091dd(void)
004091dd  55                   PUSH EBP
004091de  8bec                 MOV EBP,ESP
004091e0  81ec00010000         SUB ESP,0x100
004091e6  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004091ec  50                   PUSH EAX
004091ed  6800010000           PUSH 0x100
004091f2  ff1540e14000         CALL dword ptr [0x0040e140]
004091f8  8a8500ffffff         MOV AL,byte ptr [EBP + 0xffffff00]
004091fe  c9                   LEAVE
004091ff  c3                   RET

; ==== FUNCTION FUN_00409200 entry=00409200 sig=undefined __cdecl FUN_00409200(LPCSTR param_1, LPCSTR param_2)
00409200  55                   PUSH EBP
00409201  8bec                 MOV EBP,ESP
00409203  81ec00050000         SUB ESP,0x500
00409209  53                   PUSH EBX
0040920a  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040920d  56                   PUSH ESI
0040920e  8b3548e14000         MOV ESI,dword ptr [0x0040e148]
00409214  57                   PUSH EDI
00409215  6a00                 PUSH 0x0
00409217  53                   PUSH EBX
00409218  ff7508               PUSH dword ptr [EBP + 0x8]
0040921b  ffd6                 CALL ESI
0040921d  85c0                 TEST EAX,EAX
0040921f  7405                 JZ 0x00409226
00409221  ff7508               PUSH dword ptr [EBP + 0x8]
00409224  eb22                 JMP 0x00409248
00409226  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040922c  53                   PUSH EBX
0040922d  50                   PUSH EAX
0040922e  e89a010000           CALL 0x004093cd
00409233  59                   POP ECX
00409234  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040923a  59                   POP ECX
0040923b  6a00                 PUSH 0x0
0040923d  50                   PUSH EAX
0040923e  ff7508               PUSH dword ptr [EBP + 0x8]
00409241  ffd6                 CALL ESI
00409243  85c0                 TEST EAX,EAX
00409245  750c                 JNZ 0x00409253
00409247  53                   PUSH EBX
00409248  e82cecffff           CALL 0x00407e79
0040924d  59                   POP ECX
0040924e  e975010000           JMP 0x004093c8
00409253  6a01                 PUSH 0x1
00409255  5f                   POP EDI
00409256  ff7508               PUSH dword ptr [EBP + 0x8]
00409259  893d20384100         MOV dword ptr [0x00413820],EDI
0040925f  e815ecffff           CALL 0x00407e79
00409264  8b353ce14000         MOV ESI,dword ptr [0x0040e13c]
0040926a  59                   POP ECX
0040926b  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
00409271  50                   PUSH EAX
00409272  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00409278  50                   PUSH EAX
00409279  ffd6                 CALL ESI
0040927b  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409281  53                   PUSH EBX
00409282  50                   PUSH EAX
00409283  ffd6                 CALL ESI
00409285  33f6                 XOR ESI,ESI
00409287  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
0040928d  56                   PUSH ESI
0040928e  50                   PUSH EAX
0040928f  e806f3ffff           CALL 0x0040859a
00409294  59                   POP ECX
00409295  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040929b  59                   POP ECX
0040929c  56                   PUSH ESI
0040929d  50                   PUSH EAX
0040929e  e8f7f2ffff           CALL 0x0040859a
004092a3  a1f0374100           MOV EAX,[0x004137f0]
004092a8  59                   POP ECX
004092a9  83f802               CMP EAX,0x2
004092ac  59                   POP ECX
004092ad  7523                 JNZ 0x004092d2
004092af  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
004092b5  68b40d4100           PUSH 0x410db4
004092ba  50                   PUSH EAX
004092bb  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004092c1  50                   PUSH EAX
004092c2  68ac0d4100           PUSH 0x410dac
004092c7  ff1518e14000         CALL dword ptr [0x0040e118]
004092cd  e9f6000000           JMP 0x004093c8
004092d2  3bc7                 CMP EAX,EDI
004092d4  751d                 JNZ 0x004092f3
004092d6  6a04                 PUSH 0x4
004092d8  56                   PUSH ESI
004092d9  8b35c4e04000         MOV ESI,dword ptr [0x0040e0c4]
004092df  53                   PUSH EBX
004092e0  ffd6                 CALL ESI
004092e2  6a04                 PUSH 0x4
004092e4  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
004092ea  53                   PUSH EBX
004092eb  50                   PUSH EAX
004092ec  ffd6                 CALL ESI
004092ee  e9d5000000           JMP 0x004093c8
004092f3  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004092f9  50                   PUSH EAX
004092fa  e816010000           CALL 0x00409415
004092ff  59                   POP ECX
00409300  50                   PUSH EAX
00409301  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00409307  50                   PUSH EAX
00409308  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040930e  50                   PUSH EAX
0040930f  8d8500fbffff         LEA EAX,[EBP + 0xfffffb00]
00409315  68940d4100           PUSH 0x410d94
0040931a  50                   PUSH EAX
0040931b  ff1564e24000         CALL dword ptr [0x0040e264]
00409321  83c414               ADD ESP,0x14
00409324  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040932a  6800010000           PUSH 0x100
0040932f  50                   PUSH EAX
00409330  ff15f4e04000         CALL dword ptr [0x0040e0f4]
00409336  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040933c  50                   PUSH EAX
0040933d  ff1538e14000         CALL dword ptr [0x0040e138]
00409343  80bc05fffeffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffeff],0x5c
0040934b  8b1df8e04000         MOV EBX,dword ptr [0x0040e0f8]
00409351  740e                 JZ 0x00409361
00409353  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409359  68cc004100           PUSH 0x4100cc
0040935e  50                   PUSH EAX
0040935f  ffd3                 CALL EBX
00409361  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409367  68840d4100           PUSH 0x410d84
0040936c  50                   PUSH EAX
0040936d  ffd3                 CALL EBX
0040936f  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409375  57                   PUSH EDI
00409376  50                   PUSH EAX
00409377  ff1528e14000         CALL dword ptr [0x0040e128]
0040937d  8bf8                 MOV EDI,EAX
0040937f  83ffff               CMP EDI,-0x1
00409382  7512                 JNZ 0x00409396
00409384  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040938a  56                   PUSH ESI
0040938b  50                   PUSH EAX
0040938c  ff15fce04000         CALL dword ptr [0x0040e0fc]
00409392  8bf8                 MOV EDI,EAX
00409394  eb0a                 JMP 0x004093a0
00409396  6a02                 PUSH 0x2
00409398  56                   PUSH ESI
00409399  57                   PUSH EDI
0040939a  ff15a0e04000         CALL dword ptr [0x0040e0a0]
004093a0  83ffff               CMP EDI,-0x1
004093a3  7423                 JZ 0x004093c8
004093a5  8d8500fbffff         LEA EAX,[EBP + 0xfffffb00]
004093ab  50                   PUSH EAX
004093ac  ff1538e14000         CALL dword ptr [0x0040e138]
004093b2  50                   PUSH EAX
004093b3  8d8500fbffff         LEA EAX,[EBP + 0xfffffb00]
004093b9  50                   PUSH EAX
004093ba  57                   PUSH EDI
004093bb  ff1500e14000         CALL dword ptr [0x0040e100]
004093c1  57                   PUSH EDI
004093c2  ff1504e14000         CALL dword ptr [0x0040e104]
004093c8  5f                   POP EDI
004093c9  5e                   POP ESI
004093ca  5b                   POP EBX
004093cb  c9                   LEAVE
004093cc  c3                   RET

; ==== FUNCTION FUN_004093cd entry=004093cd sig=undefined __cdecl FUN_004093cd(LPSTR param_1, LPCSTR param_2)
004093cd  ff742408             PUSH dword ptr [ESP + 0x8]
004093d1  ff742408             PUSH dword ptr [ESP + 0x8]
004093d5  ff153ce14000         CALL dword ptr [0x0040e13c]
004093db  ff742404             PUSH dword ptr [ESP + 0x4]
004093df  e831000000           CALL 0x00409415
004093e4  59                   POP ECX
004093e5  0fb70d2c384100       MOVZX ECX,word ptr [0x0041382c]
004093ec  51                   PUSH ECX
004093ed  68c00d4100           PUSH 0x410dc0
004093f2  50                   PUSH EAX
004093f3  ff1564e24000         CALL dword ptr [0x0040e264]
004093f9  83c40c               ADD ESP,0xc
004093fc  66ff052c384100       INC word ptr [0x0041382c]
00409403  6a00                 PUSH 0x0
00409405  ff742408             PUSH dword ptr [ESP + 0x8]
00409409  e820f3ffff           CALL 0x0040872e
0040940e  59                   POP ECX
0040940f  85c0                 TEST EAX,EAX
00409411  59                   POP ECX
00409412  74b9                 JZ 0x004093cd
00409414  c3                   RET

; ==== FUNCTION FUN_00409415 entry=00409415 sig=char * __cdecl FUN_00409415(LPCSTR param_1)
00409415  56                   PUSH ESI
00409416  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040941a  56                   PUSH ESI
0040941b  ff1538e14000         CALL dword ptr [0x0040e138]
00409421  03c6                 ADD EAX,ESI
00409423  3bc6                 CMP EAX,ESI
00409425  7608                 JBE 0x0040942f
00409427  80385c               CMP byte ptr [EAX],0x5c
0040942a  7408                 JZ 0x00409434
0040942c  48                   DEC EAX
0040942d  ebf4                 JMP 0x00409423
0040942f  80385c               CMP byte ptr [EAX],0x5c
00409432  7501                 JNZ 0x00409435
00409434  40                   INC EAX
00409435  5e                   POP ESI
00409436  c3                   RET

; ==== FUNCTION FUN_00409437 entry=00409437 sig=undefined __cdecl FUN_00409437(LPCSTR param_1)
00409437  55                   PUSH EBP
00409438  8bec                 MOV EBP,ESP
0040943a  81ec00030000         SUB ESP,0x300
00409440  833df037410002       CMP dword ptr [0x004137f0],0x2
00409447  56                   PUSH ESI
00409448  57                   PUSH EDI
00409449  0f85e7000000         JNZ 0x00409536
0040944f  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409455  6800010000           PUSH 0x100
0040945a  50                   PUSH EAX
0040945b  ff15f4e04000         CALL dword ptr [0x0040e0f4]
00409461  8b3538e14000         MOV ESI,dword ptr [0x0040e138]
00409467  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040946d  50                   PUSH EAX
0040946e  ffd6                 CALL ESI
00409470  80bc05fffeffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffeff],0x5c
00409478  8b3df8e04000         MOV EDI,dword ptr [0x0040e0f8]
0040947e  740e                 JZ 0x0040948e
00409480  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409486  68cc004100           PUSH 0x4100cc
0040948b  50                   PUSH EAX
0040948c  ffd7                 CALL EDI
0040948e  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409494  68b40d4100           PUSH 0x410db4
00409499  50                   PUSH EAX
0040949a  ffd7                 CALL EDI
0040949c  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004094a2  6a01                 PUSH 0x1
004094a4  50                   PUSH EAX
004094a5  ff1528e14000         CALL dword ptr [0x0040e128]
004094ab  8bf8                 MOV EDI,EAX
004094ad  83ffff               CMP EDI,-0x1
004094b0  7435                 JZ 0x004094e7
004094b2  ff7508               PUSH dword ptr [EBP + 0x8]
004094b5  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
004094bb  68e40d4100           PUSH 0x410de4
004094c0  50                   PUSH EAX
004094c1  ff1564e24000         CALL dword ptr [0x0040e264]
004094c7  83c40c               ADD ESP,0xc
004094ca  6a02                 PUSH 0x2
004094cc  6a00                 PUSH 0x0
004094ce  57                   PUSH EDI
004094cf  ff15a0e04000         CALL dword ptr [0x0040e0a0]
004094d5  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
004094db  50                   PUSH EAX
004094dc  ffd6                 CALL ESI
004094de  50                   PUSH EAX
004094df  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
004094e5  eb3e                 JMP 0x00409525
004094e7  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004094ed  6a00                 PUSH 0x0
004094ef  50                   PUSH EAX
004094f0  ff15fce04000         CALL dword ptr [0x0040e0fc]
004094f6  8bf8                 MOV EDI,EAX
004094f8  83ffff               CMP EDI,-0x1
004094fb  7446                 JZ 0x00409543
004094fd  ff7508               PUSH dword ptr [EBP + 0x8]
00409500  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
00409506  68d00d4100           PUSH 0x410dd0
0040950b  50                   PUSH EAX
0040950c  ff1564e24000         CALL dword ptr [0x0040e264]
00409512  83c40c               ADD ESP,0xc
00409515  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040951b  50                   PUSH EAX
0040951c  ffd6                 CALL ESI
0040951e  50                   PUSH EAX
0040951f  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
00409525  50                   PUSH EAX
00409526  57                   PUSH EDI
00409527  ff1500e14000         CALL dword ptr [0x0040e100]
0040952d  57                   PUSH EDI
0040952e  ff1504e14000         CALL dword ptr [0x0040e104]
00409534  eb0d                 JMP 0x00409543
00409536  6a04                 PUSH 0x4
00409538  6a00                 PUSH 0x0
0040953a  ff7508               PUSH dword ptr [EBP + 0x8]
0040953d  ff15c4e04000         CALL dword ptr [0x0040e0c4]
00409543  5f                   POP EDI
00409544  5e                   POP ESI
00409545  c9                   LEAVE
00409546  c3                   RET

; ==== FUNCTION FUN_00409547 entry=00409547 sig=undefined4 * __cdecl FUN_00409547(uint param_1)
00409547  833d8438410000       CMP dword ptr [0x00413884],0x0
0040954e  56                   PUSH ESI
0040954f  7526                 JNZ 0x00409577
00409551  6800fc0000           PUSH 0xfc00
00409556  e8b5120000           CALL 0x0040a810
0040955b  a3c03b4100           MOV [0x00413bc0],EAX
00409560  a384384100           MOV [0x00413884],EAX
00409565  832000               AND dword ptr [EAX],0x0
00409568  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040956c  83c004               ADD EAX,0x4
0040956f  59                   POP ECX
00409570  a330384100           MOV [0x00413830],EAX
00409575  eb48                 JMP 0x004095bf
00409577  8b0d30384100         MOV ECX,dword ptr [0x00413830]
0040957d  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00409581  b800fc0000           MOV EAX,0xfc00
00409586  8bd0                 MOV EDX,EAX
00409588  2bd1                 SUB EDX,ECX
0040958a  3bd6                 CMP EDX,ESI
0040958c  7211                 JC 0x0040959f
0040958e  a1c03b4100           MOV EAX,[0x00413bc0]
00409593  03c1                 ADD EAX,ECX
00409595  03ce                 ADD ECX,ESI
00409597  890d30384100         MOV dword ptr [0x00413830],ECX
0040959d  5e                   POP ESI
0040959e  c3                   RET
0040959f  50                   PUSH EAX
004095a0  e86b120000           CALL 0x0040a810
004095a5  59                   POP ECX
004095a6  8b0dc03b4100         MOV ECX,dword ptr [0x00413bc0]
004095ac  8901                 MOV dword ptr [ECX],EAX
004095ae  a3c03b4100           MOV [0x00413bc0],EAX
004095b3  832000               AND dword ptr [EAX],0x0
004095b6  83c604               ADD ESI,0x4
004095b9  893530384100         MOV dword ptr [0x00413830],ESI
004095bf  a1c03b4100           MOV EAX,[0x00413bc0]
004095c4  5e                   POP ESI
004095c5  83c004               ADD EAX,0x4
004095c8  c3                   RET

; ==== FUNCTION FUN_004095c9 entry=004095c9 sig=undefined __stdcall FUN_004095c9(void)
004095c9  a184384100           MOV EAX,[0x00413884]
004095ce  85c0                 TEST EAX,EAX
004095d0  7411                 JZ 0x004095e3
004095d2  56                   PUSH ESI
004095d3  8b30                 MOV ESI,dword ptr [EAX]
004095d5  50                   PUSH EAX
004095d6  e8e5120000           CALL 0x0040a8c0
004095db  85f6                 TEST ESI,ESI
004095dd  59                   POP ECX
004095de  8bc6                 MOV EAX,ESI
004095e0  75f1                 JNZ 0x004095d3
004095e2  5e                   POP ESI
004095e3  c3                   RET

; ==== FUNCTION FUN_004095e4 entry=004095e4 sig=uint __cdecl FUN_004095e4(char * param_1, char * param_2)
004095e4  55                   PUSH EBP
004095e5  8bec                 MOV EBP,ESP
004095e7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004095ea  53                   PUSH EBX
004095eb  32c0                 XOR AL,AL
004095ed  56                   PUSH ESI
004095ee  3801                 CMP byte ptr [ECX],AL
004095f0  57                   PUSH EDI
004095f1  8bf9                 MOV EDI,ECX
004095f3  7405                 JZ 0x004095fa
004095f5  47                   INC EDI
004095f6  3807                 CMP byte ptr [EDI],AL
004095f8  75fb                 JNZ 0x004095f5
004095fa  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004095fd  3806                 CMP byte ptr [ESI],AL
004095ff  7403                 JZ 0x00409604
00409601  46                   INC ESI
00409602  ebf9                 JMP 0x004095fd
00409604  4f                   DEC EDI
00409605  4e                   DEC ESI
00409606  3bf9                 CMP EDI,ECX
00409608  7249                 JC 0x00409653
0040960a  3b750c               CMP ESI,dword ptr [EBP + 0xc]
0040960d  723b                 JC 0x0040964a
0040960f  0fbe06               MOVSX EAX,byte ptr [ESI]
00409612  50                   PUSH EAX
00409613  e868060000           CALL 0x00409c80
00409618  8bd8                 MOV EBX,EAX
0040961a  59                   POP ECX
0040961b  0fbe07               MOVSX EAX,byte ptr [EDI]
0040961e  50                   PUSH EAX
0040961f  e85c060000           CALL 0x00409c80
00409624  3bc3                 CMP EAX,EBX
00409626  59                   POP ECX
00409627  7507                 JNZ 0x00409630
00409629  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040962c  4f                   DEC EDI
0040962d  4e                   DEC ESI
0040962e  ebd6                 JMP 0x00409606
00409630  0fbe06               MOVSX EAX,byte ptr [ESI]
00409633  50                   PUSH EAX
00409634  e847060000           CALL 0x00409c80
00409639  8bf0                 MOV ESI,EAX
0040963b  59                   POP ECX
0040963c  0fbe07               MOVSX EAX,byte ptr [EDI]
0040963f  50                   PUSH EAX
00409640  e83b060000           CALL 0x00409c80
00409645  59                   POP ECX
00409646  2bc6                 SUB EAX,ESI
00409648  eb0f                 JMP 0x00409659
0040964a  3bf9                 CMP EDI,ECX
0040964c  7205                 JC 0x00409653
0040964e  83c8ff               OR EAX,0xffffffff
00409651  eb06                 JMP 0x00409659
00409653  3b750c               CMP ESI,dword ptr [EBP + 0xc]
00409656  1bc0                 SBB EAX,EAX
00409658  40                   INC EAX
00409659  5f                   POP EDI
0040965a  5e                   POP ESI
0040965b  5b                   POP EBX
0040965c  5d                   POP EBP
0040965d  c3                   RET

; ==== FUNCTION FUN_0040965e entry=0040965e sig=int * __cdecl FUN_0040965e(int * param_1, int * param_2, uint param_3, int param_4, char * param_5, LPCSTR param_6, LPCSTR param_7)
0040965e  55                   PUSH EBP
0040965f  8bec                 MOV EBP,ESP
00409661  53                   PUSH EBX
00409662  33db                 XOR EBX,EBX
00409664  395d14               CMP dword ptr [EBP + 0x14],EBX
00409667  56                   PUSH ESI
00409668  57                   PUSH EDI
00409669  751a                 JNZ 0x00409685
0040966b  ff7510               PUSH dword ptr [EBP + 0x10]
0040966e  e8d4feffff           CALL 0x00409547
00409673  59                   POP ECX
00409674  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00409677  8901                 MOV dword ptr [ECX],EAX
00409679  895804               MOV dword ptr [EAX + 0x4],EBX
0040967c  8b01                 MOV EAX,dword ptr [ECX]
0040967e  8918                 MOV dword ptr [EAX],EBX
00409680  e993000000           JMP 0x00409718
00409685  8b3d30e14000         MOV EDI,dword ptr [0x0040e130]
0040968b  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040968e  ff7518               PUSH dword ptr [EBP + 0x18]
00409691  8d4608               LEA EAX,[ESI + 0x8]
00409694  50                   PUSH EAX
00409695  e84affffff           CALL 0x004095e4
0040969a  59                   POP ECX
0040969b  3bc3                 CMP EAX,EBX
0040969d  59                   POP ECX
0040969e  752a                 JNZ 0x004096ca
004096a0  395d1c               CMP dword ptr [EBP + 0x1c],EBX
004096a3  740c                 JZ 0x004096b1
004096a5  ff751c               PUSH dword ptr [EBP + 0x1c]
004096a8  8d860c010000         LEA EAX,[ESI + 0x10c]
004096ae  50                   PUSH EAX
004096af  ffd7                 CALL EDI
004096b1  3bc3                 CMP EAX,EBX
004096b3  7515                 JNZ 0x004096ca
004096b5  395d20               CMP dword ptr [EBP + 0x20],EBX
004096b8  740c                 JZ 0x004096c6
004096ba  ff7520               PUSH dword ptr [EBP + 0x20]
004096bd  8d860c020000         LEA EAX,[ESI + 0x20c]
004096c3  50                   PUSH EAX
004096c4  ffd7                 CALL EDI
004096c6  3bc3                 CMP EAX,EBX
004096c8  7415                 JZ 0x004096df
004096ca  7d08                 JGE 0x004096d4
004096cc  8b06                 MOV EAX,dword ptr [ESI]
004096ce  3bc3                 CMP EAX,EBX
004096d0  7411                 JZ 0x004096e3
004096d2  eb07                 JMP 0x004096db
004096d4  8b4604               MOV EAX,dword ptr [ESI + 0x4]
004096d7  3bc3                 CMP EAX,EBX
004096d9  7423                 JZ 0x004096fe
004096db  8bf0                 MOV ESI,EAX
004096dd  ebaf                 JMP 0x0040968e
004096df  8bc6                 MOV EAX,ESI
004096e1  eb37                 JMP 0x0040971a
004096e3  ff7510               PUSH dword ptr [EBP + 0x10]
004096e6  e85cfeffff           CALL 0x00409547
004096eb  59                   POP ECX
004096ec  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004096ef  8901                 MOV dword ptr [ECX],EAX
004096f1  895804               MOV dword ptr [EAX + 0x4],EBX
004096f4  8b01                 MOV EAX,dword ptr [ECX]
004096f6  8918                 MOV dword ptr [EAX],EBX
004096f8  8b01                 MOV EAX,dword ptr [ECX]
004096fa  8906                 MOV dword ptr [ESI],EAX
004096fc  eb1a                 JMP 0x00409718
004096fe  ff7510               PUSH dword ptr [EBP + 0x10]
00409701  e841feffff           CALL 0x00409547
00409706  59                   POP ECX
00409707  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040970a  8901                 MOV dword ptr [ECX],EAX
0040970c  895804               MOV dword ptr [EAX + 0x4],EBX
0040970f  8b01                 MOV EAX,dword ptr [ECX]
00409711  8918                 MOV dword ptr [EAX],EBX
00409713  8b01                 MOV EAX,dword ptr [ECX]
00409715  894604               MOV dword ptr [ESI + 0x4],EAX
00409718  33c0                 XOR EAX,EAX
0040971a  5f                   POP EDI
0040971b  5e                   POP ESI
0040971c  5b                   POP EBX
0040971d  5d                   POP EBP
0040971e  c3                   RET

; ==== FUNCTION FUN_0040971f entry=0040971f sig=undefined __cdecl FUN_0040971f(HDC param_1, HWND param_2)
0040971f  55                   PUSH EBP
00409720  8bec                 MOV EBP,ESP
00409722  81ec00010000         SUB ESP,0x100
00409728  53                   PUSH EBX
00409729  56                   PUSH ESI
0040972a  57                   PUSH EDI
0040972b  6a63                 PUSH 0x63
0040972d  58                   POP EAX
0040972e  33ff                 XOR EDI,EDI
00409730  6a0a                 PUSH 0xa
00409732  898500ffffff         MOV dword ptr [EBP + 0xffffff00],EAX
00409738  5a                   POP EDX
00409739  898504ffffff         MOV dword ptr [EBP + 0xffffff04],EAX
0040973f  6a05                 PUSH 0x5
00409741  89bd08ffffff         MOV dword ptr [EBP + 0xffffff08],EDI
00409747  59                   POP ECX
00409748  89950cffffff         MOV dword ptr [EBP + 0xffffff0c],EDX
0040974e  6a08                 PUSH 0x8
00409750  898d10ffffff         MOV dword ptr [EBP + 0xffffff10],ECX
00409756  5b                   POP EBX
00409757  c7851cffffff06000000 MOV dword ptr [EBP + 0xffffff1c],0x6
00409761  6a02                 PUSH 0x2
00409763  899d14ffffff         MOV dword ptr [EBP + 0xffffff14],EBX
00409769  58                   POP EAX
0040976a  899d18ffffff         MOV dword ptr [EBP + 0xffffff18],EBX
00409770  6a7e                 PUSH 0x7e
00409772  89852cffffff         MOV dword ptr [EBP + 0xffffff2c],EAX
00409778  898534ffffff         MOV dword ptr [EBP + 0xffffff34],EAX
0040977e  89853cffffff         MOV dword ptr [EBP + 0xffffff3c],EAX
00409784  898544ffffff         MOV dword ptr [EBP + 0xffffff44],EAX
0040978a  89854cffffff         MOV dword ptr [EBP + 0xffffff4c],EAX
00409790  898574ffffff         MOV dword ptr [EBP + 0xffffff74],EAX
00409796  58                   POP EAX
00409797  68ee030000           PUSH 0x3ee
0040979c  c78520ffffff0e000000 MOV dword ptr [EBP + 0xffffff20],0xe
004097a6  ff750c               PUSH dword ptr [EBP + 0xc]
004097a9  898d24ffffff         MOV dword ptr [EBP + 0xffffff24],ECX
004097af  c78528ffffff13000000 MOV dword ptr [EBP + 0xffffff28],0x13
004097b9  c78530ffffff1a000000 MOV dword ptr [EBP + 0xffffff30],0x1a
004097c3  c78538ffffff1e000000 MOV dword ptr [EBP + 0xffffff38],0x1e
004097cd  c78540ffffff26000000 MOV dword ptr [EBP + 0xffffff40],0x26
004097d7  c78548ffffff2a000000 MOV dword ptr [EBP + 0xffffff48],0x2a
004097e1  c78550ffffff32000000 MOV dword ptr [EBP + 0xffffff50],0x32
004097eb  89bd54ffffff         MOV dword ptr [EBP + 0xffffff54],EDI
004097f1  c78558ffffff39000000 MOV dword ptr [EBP + 0xffffff58],0x39
004097fb  89bd5cffffff         MOV dword ptr [EBP + 0xffffff5c],EDI
00409801  c78560ffffff3e000000 MOV dword ptr [EBP + 0xffffff60],0x3e
0040980b  89bd64ffffff         MOV dword ptr [EBP + 0xffffff64],EDI
00409811  c78568ffffff48000000 MOV dword ptr [EBP + 0xffffff68],0x48
0040981b  89bd6cffffff         MOV dword ptr [EBP + 0xffffff6c],EDI
00409821  c78570ffffff4e000000 MOV dword ptr [EBP + 0xffffff70],0x4e
0040982b  c78578ffffff57000000 MOV dword ptr [EBP + 0xffffff78],0x57
00409835  c7857cffffff03000000 MOV dword ptr [EBP + 0xffffff7c],0x3
0040983f  c745805e000000       MOV dword ptr [EBP + -0x80],0x5e
00409846  c7458404000000       MOV dword ptr [EBP + -0x7c],0x4
0040984d  c7458866000000       MOV dword ptr [EBP + -0x78],0x66
00409854  895d8c               MOV dword ptr [EBP + -0x74],EBX
00409857  c745906e000000       MOV dword ptr [EBP + -0x70],0x6e
0040985e  895594               MOV dword ptr [EBP + -0x6c],EDX
00409861  c7459872000000       MOV dword ptr [EBP + -0x68],0x72
00409868  c7459c0b000000       MOV dword ptr [EBP + -0x64],0xb
0040986f  c745a076000000       MOV dword ptr [EBP + -0x60],0x76
00409876  c745a40d000000       MOV dword ptr [EBP + -0x5c],0xd
0040987d  c745a879000000       MOV dword ptr [EBP + -0x58],0x79
00409884  894dac               MOV dword ptr [EBP + -0x54],ECX
00409887  8945b0               MOV dword ptr [EBP + -0x50],EAX
0040988a  c745b410000000       MOV dword ptr [EBP + -0x4c],0x10
00409891  8945b8               MOV dword ptr [EBP + -0x48],EAX
00409894  c745bc11000000       MOV dword ptr [EBP + -0x44],0x11
0040989b  ff15ece24000         CALL dword ptr [0x0040e2ec]
004098a1  3bc7                 CMP EAX,EDI
004098a3  0f84b9010000         JZ 0x00409a62
004098a9  8d4dd0               LEA ECX,[EBP + -0x30]
004098ac  51                   PUSH ECX
004098ad  50                   PUSH EAX
004098ae  ff1594e24000         CALL dword ptr [0x0040e294]
004098b4  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
004098b7  8b35fce24000         MOV ESI,dword ptr [0x0040e2fc]
004098bd  8945ec               MOV dword ptr [EBP + -0x14],EAX
004098c0  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
004098c3  8945f0               MOV dword ptr [EBP + -0x10],EAX
004098c6  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
004098c9  8945e4               MOV dword ptr [EBP + -0x1c],EAX
004098cc  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
004098cf  8945e8               MOV dword ptr [EBP + -0x18],EAX
004098d2  8d45ec               LEA EAX,[EBP + -0x14]
004098d5  50                   PUSH EAX
004098d6  ff750c               PUSH dword ptr [EBP + 0xc]
004098d9  ffd6                 CALL ESI
004098db  8d45e4               LEA EAX,[EBP + -0x1c]
004098de  50                   PUSH EAX
004098df  ff750c               PUSH dword ptr [EBP + 0xc]
004098e2  ffd6                 CALL ESI
004098e4  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004098e7  6a0f                 PUSH 0xf
004098e9  a3703b4100           MOV [0x00413b70],EAX
004098ee  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004098f1  a3743b4100           MOV [0x00413b74],EAX
004098f6  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
004098f9  a3783b4100           MOV [0x00413b78],EAX
004098fe  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00409901  a37c3b4100           MOV [0x00413b7c],EAX
00409906  ff1540e24000         CALL dword ptr [0x0040e240]
0040990c  50                   PUSH EAX
0040990d  ff1548e04000         CALL dword ptr [0x0040e048]
00409913  8945f4               MOV dword ptr [EBP + -0xc],EAX
00409916  ff15a4e24000         CALL dword ptr [0x0040e2a4]
0040991c  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040991f  a17c3b4100           MOV EAX,[0x00413b7c]
00409924  2b05743b4100         SUB EAX,dword ptr [0x00413b74]
0040992a  40                   INC EAX
0040992b  50                   PUSH EAX
0040992c  a1783b4100           MOV EAX,[0x00413b78]
00409931  2b05703b4100         SUB EAX,dword ptr [0x00413b70]
00409937  40                   INC EAX
00409938  50                   PUSH EAX
00409939  ff7508               PUSH dword ptr [EBP + 0x8]
0040993c  ff1588e04000         CALL dword ptr [0x0040e088]
00409942  3bc7                 CMP EAX,EDI
00409944  8945fc               MOV dword ptr [EBP + -0x4],EAX
00409947  0f8415010000         JZ 0x00409a62
0040994d  ff7508               PUSH dword ptr [EBP + 0x8]
00409950  ff1568e04000         CALL dword ptr [0x0040e068]
00409956  8bf0                 MOV ESI,EAX
00409958  3bf7                 CMP ESI,EDI
0040995a  89750c               MOV dword ptr [EBP + 0xc],ESI
0040995d  0f84ff000000         JZ 0x00409a62
00409963  ff75fc               PUSH dword ptr [EBP + -0x4]
00409966  56                   PUSH ESI
00409967  ff154ce04000         CALL dword ptr [0x0040e04c]
0040996d  8945e0               MOV dword ptr [EBP + -0x20],EAX
00409970  a1783b4100           MOV EAX,[0x00413b78]
00409975  2b05703b4100         SUB EAX,dword ptr [0x00413b70]
0040997b  ff75f4               PUSH dword ptr [EBP + -0xc]
0040997e  897dc0               MOV dword ptr [EBP + -0x40],EDI
00409981  897dc4               MOV dword ptr [EBP + -0x3c],EDI
00409984  40                   INC EAX
00409985  8945c8               MOV dword ptr [EBP + -0x38],EAX
00409988  a17c3b4100           MOV EAX,[0x00413b7c]
0040998d  2b05743b4100         SUB EAX,dword ptr [0x00413b74]
00409993  40                   INC EAX
00409994  8945cc               MOV dword ptr [EBP + -0x34],EAX
00409997  8d45c0               LEA EAX,[EBP + -0x40]
0040999a  50                   PUSH EAX
0040999b  56                   PUSH ESI
0040999c  ff15a8e24000         CALL dword ptr [0x0040e2a8]
004099a2  8b75f8               MOV ESI,dword ptr [EBP + -0x8]
004099a5  8bcb                 MOV ECX,EBX
004099a7  c1ee10               SHR ESI,0x10
004099aa  ff35203c4100         PUSH dword ptr [0x00413c20]
004099b0  8d04b6               LEA EAX,[ESI + ESI*0x4]
004099b3  d1e0                 SHL EAX,0x1
004099b5  99                   CDQ
004099b6  f7f9                 IDIV ECX
004099b8  50                   PUSH EAX
004099b9  57                   PUSH EDI
004099ba  ff750c               PUSH dword ptr [EBP + 0xc]
004099bd  ff15ace24000         CALL dword ptr [0x0040e2ac]
004099c3  a154004100           MOV EAX,[0x00410054]
004099c8  83f817               CMP EAX,0x17
004099cb  7f38                 JG 0x00409a05
004099cd  ff3485203c4100       PUSH dword ptr [EAX*0x4 + 0x413c20]
004099d4  8bc8                 MOV ECX,EAX
004099d6  c1e103               SHL ECX,0x3
004099d9  8b840d04ffffff       MOV EAX,dword ptr [EBP + ECX*0x1 + 0xffffff04]
004099e0  0fafc6               IMUL EAX,ESI
004099e3  99                   CDQ
004099e4  f7fb                 IDIV EBX
004099e6  0fb755f8             MOVZX EDX,word ptr [EBP + -0x8]
004099ea  50                   PUSH EAX
004099eb  8b840d00ffffff       MOV EAX,dword ptr [EBP + ECX*0x1 + 0xffffff00]
004099f2  0fafc2               IMUL EAX,EDX
004099f5  6a04                 PUSH 0x4
004099f7  99                   CDQ
004099f8  59                   POP ECX
004099f9  f7f9                 IDIV ECX
004099fb  50                   PUSH EAX
004099fc  ff750c               PUSH dword ptr [EBP + 0xc]
004099ff  ff15ace24000         CALL dword ptr [0x0040e2ac]
00409a05  8b0d7c3b4100         MOV ECX,dword ptr [0x00413b7c]
00409a0b  a1743b4100           MOV EAX,[0x00413b74]
00409a10  8b35783b4100         MOV ESI,dword ptr [0x00413b78]
00409a16  2bc8                 SUB ECX,EAX
00409a18  682000cc00           PUSH 0xcc0020
00409a1d  8d5101               LEA EDX,[ECX + 0x1]
00409a20  8b0d703b4100         MOV ECX,dword ptr [0x00413b70]
00409a26  2bf1                 SUB ESI,ECX
00409a28  52                   PUSH EDX
00409a29  46                   INC ESI
00409a2a  56                   PUSH ESI
00409a2b  57                   PUSH EDI
00409a2c  57                   PUSH EDI
00409a2d  ff750c               PUSH dword ptr [EBP + 0xc]
00409a30  52                   PUSH EDX
00409a31  56                   PUSH ESI
00409a32  50                   PUSH EAX
00409a33  51                   PUSH ECX
00409a34  ff7508               PUSH dword ptr [EBP + 0x8]
00409a37  ff1584e04000         CALL dword ptr [0x0040e084]
00409a3d  ff75e0               PUSH dword ptr [EBP + -0x20]
00409a40  ff750c               PUSH dword ptr [EBP + 0xc]
00409a43  ff154ce04000         CALL dword ptr [0x0040e04c]
00409a49  ff75fc               PUSH dword ptr [EBP + -0x4]
00409a4c  8b3590e04000         MOV ESI,dword ptr [0x0040e090]
00409a52  ffd6                 CALL ESI
00409a54  ff75f4               PUSH dword ptr [EBP + -0xc]
00409a57  ffd6                 CALL ESI
00409a59  ff750c               PUSH dword ptr [EBP + 0xc]
00409a5c  ff1560e04000         CALL dword ptr [0x0040e060]
00409a62  5f                   POP EDI
00409a63  5e                   POP ESI
00409a64  5b                   POP EBX
00409a65  c9                   LEAVE
00409a66  c3                   RET
; undefined 1 bytes at 00409a67

; ==== FUNCTION USER32.DLL::DdeUninitialize entry=00409a68 sig=BOOL __stdcall DdeUninitialize(DWORD idInst)
00409a68  ff25e4e24000         JMP dword ptr [0x0040e2e4]

; ==== FUNCTION USER32.DLL::DdeDisconnect entry=00409a6e sig=BOOL __stdcall DdeDisconnect(HCONV hConv)
00409a6e  ff2530e24000         JMP dword ptr [0x0040e230]

; ==== FUNCTION USER32.DLL::DdeFreeDataHandle entry=00409a74 sig=BOOL __stdcall DdeFreeDataHandle(HDDEDATA hData)
00409a74  ff2508e34000         JMP dword ptr [0x0040e308]

; ==== FUNCTION USER32.DLL::DdeGetData entry=00409a7a sig=DWORD __stdcall DdeGetData(HDDEDATA hData, LPBYTE pDst, DWORD cbMax, DWORD cbOff)
00409a7a  ff250ce34000         JMP dword ptr [0x0040e30c]

; ==== FUNCTION USER32.DLL::DdeClientTransaction entry=00409a80 sig=HDDEDATA __stdcall DdeClientTransaction(LPBYTE pData, DWORD cbData, HCONV hConv, HSZ hszItem, UINT wFmt, UINT wType, DWORD dwTimeout, LPDWORD pdwResult)
00409a80  ff25d8e24000         JMP dword ptr [0x0040e2d8]

; ==== FUNCTION USER32.DLL::DdeConnect entry=00409a86 sig=HCONV __stdcall DdeConnect(DWORD idInst, HSZ hszService, HSZ hszTopic, PCONVCONTEXT pCC)
00409a86  ff25d4e24000         JMP dword ptr [0x0040e2d4]

; ==== FUNCTION USER32.DLL::DdeCreateStringHandleA entry=00409a8c sig=HSZ __stdcall DdeCreateStringHandleA(DWORD idInst, LPCSTR psz, int iCodePage)
00409a8c  ff25d0e24000         JMP dword ptr [0x0040e2d0]

; ==== FUNCTION USER32.DLL::DdeInitializeA entry=00409a92 sig=UINT __stdcall DdeInitializeA(LPDWORD pidInst, PFNCALLBACK pfnCallback, DWORD afCmd, DWORD ulRes)
00409a92  ff25cce24000         JMP dword ptr [0x0040e2cc]

; ==== FUNCTION USER32.DLL::DdeCreateDataHandle entry=00409a98 sig=HDDEDATA __stdcall DdeCreateDataHandle(DWORD idInst, LPBYTE pSrc, DWORD cb, DWORD cbOff, HSZ hszItem, UINT wFmt, UINT afCmd)
00409a98  ff25c8e24000         JMP dword ptr [0x0040e2c8]

; ==== FUNCTION COMDLG32.DLL::GetOpenFileNameA entry=00409a9e sig=BOOL __stdcall GetOpenFileNameA(LPOPENFILENAMEA param_1)
00409a9e  ff2514e34000         JMP dword ptr [0x0040e314]
; undefined 12 bytes at 00409aa4

; ==== FUNCTION FUN_00409ab0 entry=00409ab0 sig=undefined4 __cdecl FUN_00409ab0(LPCSTR param_1)
00409ab0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409ab4  81ec0c010000         SUB ESP,0x10c
00409aba  50                   PUSH EAX
00409abb  ff15f8e14000         CALL dword ptr [0x0040e1f8]
00409ac1  85c0                 TEST EAX,EAX
00409ac3  746b                 JZ 0x00409b30
00409ac5  8d4c2404             LEA ECX,[ESP + 0x4]
00409ac9  51                   PUSH ECX
00409aca  6805010000           PUSH 0x105
00409acf  ff15fce14000         CALL dword ptr [0x0040e1fc]
00409ad5  85c0                 TEST EAX,EAX
00409ad7  7457                 JZ 0x00409b30
00409ad9  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409add  3c5c                 CMP AL,0x5c
00409adf  7404                 JZ 0x00409ae5
00409ae1  3c2f                 CMP AL,0x2f
00409ae3  750d                 JNZ 0x00409af2
00409ae5  3ac4                 CMP AL,AH
00409ae7  7509                 JNZ 0x00409af2
00409ae9  33c0                 XOR EAX,EAX
00409aeb  81c40c010000         ADD ESP,0x10c
00409af1  c3                   RET
00409af2  25ff000000           AND EAX,0xff
00409af7  c64424003d           MOV byte ptr [ESP],0x3d
00409afc  50                   PUSH EAX
00409afd  e87e100000           CALL 0x0040ab80
00409b02  83c404               ADD ESP,0x4
00409b05  88442401             MOV byte ptr [ESP + 0x1],AL
00409b09  8d542404             LEA EDX,[ESP + 0x4]
00409b0d  8d442400             LEA EAX,[ESP]
00409b11  52                   PUSH EDX
00409b12  50                   PUSH EAX
00409b13  c644240a3a           MOV byte ptr [ESP + 0xa],0x3a
00409b18  c644240b00           MOV byte ptr [ESP + 0xb],0x0
00409b1d  ff1500e24000         CALL dword ptr [0x0040e200]
00409b23  85c0                 TEST EAX,EAX
00409b25  7409                 JZ 0x00409b30
00409b27  33c0                 XOR EAX,EAX
00409b29  81c40c010000         ADD ESP,0x10c
00409b2f  c3                   RET
00409b30  ff1508e24000         CALL dword ptr [0x0040e208]
00409b36  50                   PUSH EAX
00409b37  e8d40f0000           CALL 0x0040ab10
00409b3c  83c404               ADD ESP,0x4
00409b3f  83c8ff               OR EAX,0xffffffff
00409b42  81c40c010000         ADD ESP,0x10c
00409b48  c3                   RET
; undefined 7 bytes at 00409b49

; ==== FUNCTION _memset entry=00409b50 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
00409b50  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00409b54  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409b58  85d2                 TEST EDX,EDX
00409b5a  7447                 JZ 0x00409ba3
00409b5c  33c0                 XOR EAX,EAX
00409b5e  8a442408             MOV AL,byte ptr [ESP + 0x8]
00409b62  57                   PUSH EDI
00409b63  8bf9                 MOV EDI,ECX
00409b65  83fa04               CMP EDX,0x4
00409b68  722d                 JC 0x00409b97
00409b6a  f7d9                 NEG ECX
00409b6c  83e103               AND ECX,0x3
00409b6f  7408                 JZ 0x00409b79
00409b71  2bd1                 SUB EDX,ECX
00409b73  8807                 MOV byte ptr [EDI],AL
00409b75  47                   INC EDI
00409b76  49                   DEC ECX
00409b77  75fa                 JNZ 0x00409b73
00409b79  8bc8                 MOV ECX,EAX
00409b7b  c1e008               SHL EAX,0x8
00409b7e  03c1                 ADD EAX,ECX
00409b80  8bc8                 MOV ECX,EAX
00409b82  c1e010               SHL EAX,0x10
00409b85  03c1                 ADD EAX,ECX
00409b87  8bca                 MOV ECX,EDX
00409b89  83e203               AND EDX,0x3
00409b8c  c1e902               SHR ECX,0x2
00409b8f  7406                 JZ 0x00409b97
00409b91  f3ab                 STOSD.REP ES:EDI
00409b93  85d2                 TEST EDX,EDX
00409b95  7406                 JZ 0x00409b9d
00409b97  8807                 MOV byte ptr [EDI],AL
00409b99  47                   INC EDI
00409b9a  4a                   DEC EDX
00409b9b  75fa                 JNZ 0x00409b97
00409b9d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00409ba1  5f                   POP EDI
00409ba2  c3                   RET
00409ba3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409ba7  c3                   RET
; undefined 8 bytes at 00409ba8
00409bb0  8d42ff               LEA EAX,[EDX + -0x1]
00409bb3  5b                   POP EBX
00409bb4  c3                   RET

; ==== FUNCTION FUN_00409bb5 entry=00409bb5 sig=uint * __stdcall FUN_00409bb5(uint * param_1, char param_2)
00409bb5  2e8bc0               MOV EAX,EAX
00409bb8  2e8bc0               MOV EAX,EAX
00409bbb  2e8bc0               MOV EAX,EAX
00409bbe  8bc0                 MOV EAX,EAX

; ==== FUNCTION _strchr entry=00409bc0 sig=char * __cdecl _strchr(char * _Str, int _Val)
00409bc0  33c0                 XOR EAX,EAX
00409bc2  8a442408             MOV AL,byte ptr [ESP + 0x8]
00409bc6  53                   PUSH EBX
00409bc7  8bd8                 MOV EBX,EAX
00409bc9  c1e008               SHL EAX,0x8
00409bcc  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00409bd0  f7c203000000         TEST EDX,0x3
00409bd6  7413                 JZ 0x00409beb
00409bd8  8a0a                 MOV CL,byte ptr [EDX]
00409bda  42                   INC EDX
00409bdb  38d9                 CMP CL,BL
00409bdd  74d1                 JZ 0x00409bb0
00409bdf  84c9                 TEST CL,CL
00409be1  7451                 JZ 0x00409c34
00409be3  f7c203000000         TEST EDX,0x3
00409be9  75ed                 JNZ 0x00409bd8
00409beb  0bd8                 OR EBX,EAX
00409bed  57                   PUSH EDI
00409bee  8bc3                 MOV EAX,EBX
00409bf0  c1e310               SHL EBX,0x10
00409bf3  56                   PUSH ESI
00409bf4  0bd8                 OR EBX,EAX
00409bf6  8b0a                 MOV ECX,dword ptr [EDX]
00409bf8  bffffefe7e           MOV EDI,0x7efefeff
00409bfd  8bc1                 MOV EAX,ECX
00409bff  8bf7                 MOV ESI,EDI
00409c01  33cb                 XOR ECX,EBX
00409c03  03f0                 ADD ESI,EAX
00409c05  03f9                 ADD EDI,ECX
00409c07  83f1ff               XOR ECX,0xffffffff
00409c0a  83f0ff               XOR EAX,0xffffffff
00409c0d  33cf                 XOR ECX,EDI
00409c0f  33c6                 XOR EAX,ESI
00409c11  83c204               ADD EDX,0x4
00409c14  81e100010181         AND ECX,0x81010100
00409c1a  751c                 JNZ 0x00409c38
00409c1c  2500010181           AND EAX,0x81010100
00409c21  74d3                 JZ 0x00409bf6
00409c23  2500010101           AND EAX,0x1010100
00409c28  7508                 JNZ 0x00409c32
00409c2a  81e600000080         AND ESI,0x80000000
00409c30  75c4                 JNZ 0x00409bf6
00409c32  5e                   POP ESI
00409c33  5f                   POP EDI
00409c34  5b                   POP EBX
00409c35  33c0                 XOR EAX,EAX
00409c37  c3                   RET
00409c38  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
00409c3b  38d8                 CMP AL,BL
00409c3d  7436                 JZ 0x00409c75
00409c3f  84c0                 TEST AL,AL
00409c41  74ef                 JZ 0x00409c32
00409c43  38dc                 CMP AH,BL
00409c45  7427                 JZ 0x00409c6e
00409c47  84e4                 TEST AH,AH
00409c49  74e7                 JZ 0x00409c32
00409c4b  c1e810               SHR EAX,0x10
00409c4e  38d8                 CMP AL,BL
00409c50  7415                 JZ 0x00409c67
00409c52  84c0                 TEST AL,AL
00409c54  74dc                 JZ 0x00409c32
00409c56  38dc                 CMP AH,BL
00409c58  7406                 JZ 0x00409c60
00409c5a  84e4                 TEST AH,AH
00409c5c  74d4                 JZ 0x00409c32
00409c5e  eb96                 JMP 0x00409bf6
00409c60  5e                   POP ESI
00409c61  5f                   POP EDI
00409c62  8d42ff               LEA EAX,[EDX + -0x1]
00409c65  5b                   POP EBX
00409c66  c3                   RET
00409c67  8d42fe               LEA EAX,[EDX + -0x2]
00409c6a  5e                   POP ESI
00409c6b  5f                   POP EDI
00409c6c  5b                   POP EBX
00409c6d  c3                   RET
00409c6e  8d42fd               LEA EAX,[EDX + -0x3]
00409c71  5e                   POP ESI
00409c72  5f                   POP EDI
00409c73  5b                   POP EBX
00409c74  c3                   RET
00409c75  8d42fc               LEA EAX,[EDX + -0x4]
00409c78  5e                   POP ESI
00409c79  5f                   POP EDI
00409c7a  5b                   POP EBX
00409c7b  c3                   RET
; undefined 4 bytes at 00409c7c

; ==== FUNCTION FUN_00409c80 entry=00409c80 sig=uint __cdecl FUN_00409c80(uint param_1)
00409c80  a108344100           MOV EAX,[0x00413408]
00409c85  83ec08               SUB ESP,0x8
00409c88  85c0                 TEST EAX,EAX
00409c8a  53                   PUSH EBX
00409c8b  751e                 JNZ 0x00409cab
00409c8d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00409c91  83f861               CMP EAX,0x61
00409c94  0f8cdf000000         JL 0x00409d79
00409c9a  83f87a               CMP EAX,0x7a
00409c9d  0f8fd6000000         JG 0x00409d79
00409ca3  83e820               SUB EAX,0x20
00409ca6  5b                   POP EBX
00409ca7  83c408               ADD ESP,0x8
00409caa  c3                   RET
00409cab  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00409caf  81fb00010000         CMP EBX,0x100
00409cb5  7d2c                 JGE 0x00409ce3
00409cb7  833dfc0f410001       CMP dword ptr [0x00410ffc],0x1
00409cbe  7e0d                 JLE 0x00409ccd
00409cc0  6a02                 PUSH 0x2
00409cc2  53                   PUSH EBX
00409cc3  e8b8010000           CALL 0x00409e80
00409cc8  83c408               ADD ESP,0x8
00409ccb  eb0b                 JMP 0x00409cd8
00409ccd  a1f00d4100           MOV EAX,[0x00410df0]
00409cd2  8a0458               MOV AL,byte ptr [EAX + EBX*0x2]
00409cd5  83e002               AND EAX,0x2
00409cd8  85c0                 TEST EAX,EAX
00409cda  7507                 JNZ 0x00409ce3
00409cdc  8bc3                 MOV EAX,EBX
00409cde  5b                   POP EBX
00409cdf  83c408               ADD ESP,0x8
00409ce2  c3                   RET
00409ce3  8b15f00d4100         MOV EDX,dword ptr [0x00410df0]
00409ce9  8bc3                 MOV EAX,EBX
00409ceb  c1f808               SAR EAX,0x8
00409cee  8bc8                 MOV ECX,EAX
00409cf0  81e1ff000000         AND ECX,0xff
00409cf6  f6444a0180           TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80
00409cfb  7414                 JZ 0x00409d11
00409cfd  88442410             MOV byte ptr [ESP + 0x10],AL
00409d01  885c2411             MOV byte ptr [ESP + 0x11],BL
00409d05  c644241200           MOV byte ptr [ESP + 0x12],0x0
00409d0a  b802000000           MOV EAX,0x2
00409d0f  eb0e                 JMP 0x00409d1f
00409d11  885c2410             MOV byte ptr [ESP + 0x10],BL
00409d15  c644241100           MOV byte ptr [ESP + 0x11],0x0
00409d1a  b801000000           MOV EAX,0x1
00409d1f  6a01                 PUSH 0x1
00409d21  6a00                 PUSH 0x0
00409d23  8d4c240c             LEA ECX,[ESP + 0xc]
00409d27  6a03                 PUSH 0x3
00409d29  51                   PUSH ECX
00409d2a  8d542420             LEA EDX,[ESP + 0x20]
00409d2e  50                   PUSH EAX
00409d2f  a108344100           MOV EAX,[0x00413408]
00409d34  52                   PUSH EDX
00409d35  6800020000           PUSH 0x200
00409d3a  50                   PUSH EAX
00409d3b  e8e00e0000           CALL 0x0040ac20
00409d40  83c420               ADD ESP,0x20
00409d43  85c0                 TEST EAX,EAX
00409d45  7507                 JNZ 0x00409d4e
00409d47  8bc3                 MOV EAX,EBX
00409d49  5b                   POP EBX
00409d4a  83c408               ADD ESP,0x8
00409d4d  c3                   RET
00409d4e  83f801               CMP EAX,0x1
00409d51  750e                 JNZ 0x00409d61
00409d53  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409d57  25ff000000           AND EAX,0xff
00409d5c  5b                   POP EBX
00409d5d  83c408               ADD ESP,0x8
00409d60  c3                   RET
00409d61  8b442405             MOV EAX,dword ptr [ESP + 0x5]
00409d65  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409d69  25ff000000           AND EAX,0xff
00409d6e  81e1ff000000         AND ECX,0xff
00409d74  c1e008               SHL EAX,0x8
00409d77  0bc1                 OR EAX,ECX
00409d79  5b                   POP EBX
00409d7a  83c408               ADD ESP,0x8
00409d7d  c3                   RET
; undefined 2 bytes at 00409d7e

; ==== FUNCTION _strncpy entry=00409d80 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00409d80  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00409d84  57                   PUSH EDI
00409d85  85c9                 TEST ECX,ECX
00409d87  747a                 JZ 0x00409e03
00409d89  56                   PUSH ESI
00409d8a  53                   PUSH EBX
00409d8b  8bd9                 MOV EBX,ECX
00409d8d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00409d91  f7c603000000         TEST ESI,0x3
00409d97  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00409d9b  7507                 JNZ 0x00409da4
00409d9d  c1e902               SHR ECX,0x2
00409da0  756f                 JNZ 0x00409e11
00409da2  eb21                 JMP 0x00409dc5
00409da4  8a06                 MOV AL,byte ptr [ESI]
00409da6  46                   INC ESI
00409da7  8807                 MOV byte ptr [EDI],AL
00409da9  47                   INC EDI
00409daa  49                   DEC ECX
00409dab  7425                 JZ 0x00409dd2
00409dad  84c0                 TEST AL,AL
00409daf  7429                 JZ 0x00409dda
00409db1  f7c603000000         TEST ESI,0x3
00409db7  75eb                 JNZ 0x00409da4
00409db9  8bd9                 MOV EBX,ECX
00409dbb  c1e902               SHR ECX,0x2
00409dbe  7551                 JNZ 0x00409e11
00409dc0  83e303               AND EBX,0x3
00409dc3  740d                 JZ 0x00409dd2
00409dc5  8a06                 MOV AL,byte ptr [ESI]
00409dc7  46                   INC ESI
00409dc8  8807                 MOV byte ptr [EDI],AL
00409dca  47                   INC EDI
00409dcb  84c0                 TEST AL,AL
00409dcd  742f                 JZ 0x00409dfe
00409dcf  4b                   DEC EBX
00409dd0  75f3                 JNZ 0x00409dc5
00409dd2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00409dd6  5b                   POP EBX
00409dd7  5e                   POP ESI
00409dd8  5f                   POP EDI
00409dd9  c3                   RET
00409dda  f7c703000000         TEST EDI,0x3
00409de0  7412                 JZ 0x00409df4
00409de2  8807                 MOV byte ptr [EDI],AL
00409de4  47                   INC EDI
00409de5  49                   DEC ECX
00409de6  0f848a000000         JZ 0x00409e76
00409dec  f7c703000000         TEST EDI,0x3
00409df2  75ee                 JNZ 0x00409de2
00409df4  8bd9                 MOV EBX,ECX
00409df6  c1e902               SHR ECX,0x2
00409df9  756c                 JNZ 0x00409e67
00409dfb  8807                 MOV byte ptr [EDI],AL
00409dfd  47                   INC EDI
00409dfe  4b                   DEC EBX
00409dff  75fa                 JNZ 0x00409dfb
00409e01  5b                   POP EBX
00409e02  5e                   POP ESI
00409e03  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00409e07  5f                   POP EDI
00409e08  c3                   RET
00409e09  8917                 MOV dword ptr [EDI],EDX
00409e0b  83c704               ADD EDI,0x4
00409e0e  49                   DEC ECX
00409e0f  74af                 JZ 0x00409dc0
00409e11  bafffefe7e           MOV EDX,0x7efefeff
00409e16  8b06                 MOV EAX,dword ptr [ESI]
00409e18  03d0                 ADD EDX,EAX
00409e1a  83f0ff               XOR EAX,0xffffffff
00409e1d  33c2                 XOR EAX,EDX
00409e1f  8b16                 MOV EDX,dword ptr [ESI]
00409e21  83c604               ADD ESI,0x4
00409e24  a900010181           TEST EAX,0x81010100
00409e29  74de                 JZ 0x00409e09
00409e2b  84d2                 TEST DL,DL
00409e2d  742c                 JZ 0x00409e5b
00409e2f  84f6                 TEST DH,DH
00409e31  741e                 JZ 0x00409e51
00409e33  f7c20000ff00         TEST EDX,0xff0000
00409e39  740c                 JZ 0x00409e47
00409e3b  f7c2000000ff         TEST EDX,0xff000000
00409e41  75c6                 JNZ 0x00409e09
00409e43  8917                 MOV dword ptr [EDI],EDX
00409e45  eb18                 JMP 0x00409e5f
00409e47  81e2ffff0000         AND EDX,0xffff
00409e4d  8917                 MOV dword ptr [EDI],EDX
00409e4f  eb0e                 JMP 0x00409e5f
00409e51  81e2ff000000         AND EDX,0xff
00409e57  8917                 MOV dword ptr [EDI],EDX
00409e59  eb04                 JMP 0x00409e5f
00409e5b  33d2                 XOR EDX,EDX
00409e5d  8917                 MOV dword ptr [EDI],EDX
00409e5f  83c704               ADD EDI,0x4
00409e62  33c0                 XOR EAX,EAX
00409e64  49                   DEC ECX
00409e65  740a                 JZ 0x00409e71
00409e67  33c0                 XOR EAX,EAX
00409e69  8907                 MOV dword ptr [EDI],EAX
00409e6b  83c704               ADD EDI,0x4
00409e6e  49                   DEC ECX
00409e6f  75f8                 JNZ 0x00409e69
00409e71  83e303               AND EBX,0x3
00409e74  7585                 JNZ 0x00409dfb
00409e76  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00409e7a  5b                   POP EBX
00409e7b  5e                   POP ESI
00409e7c  5f                   POP EDI
00409e7d  c3                   RET
; undefined 2 bytes at 00409e7e

; ==== FUNCTION FUN_00409e80 entry=00409e80 sig=uint __cdecl FUN_00409e80(int param_1, uint param_2)
00409e80  51                   PUSH ECX
00409e81  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409e85  56                   PUSH ESI
00409e86  8d4101               LEA EAX,[ECX + 0x1]
00409e89  3d00010000           CMP EAX,0x100
00409e8e  7715                 JA 0x00409ea5
00409e90  8b15f00d4100         MOV EDX,dword ptr [0x00410df0]
00409e96  33c0                 XOR EAX,EAX
00409e98  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
00409e9c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00409ea0  23c1                 AND EAX,ECX
00409ea2  5e                   POP ESI
00409ea3  59                   POP ECX
00409ea4  c3                   RET
00409ea5  8b35f00d4100         MOV ESI,dword ptr [0x00410df0]
00409eab  8bc1                 MOV EAX,ECX
00409ead  c1f808               SAR EAX,0x8
00409eb0  8bd0                 MOV EDX,EAX
00409eb2  81e2ff000000         AND EDX,0xff
00409eb8  f644560180           TEST byte ptr [ESI + EDX*0x2 + 0x1],0x80
00409ebd  7414                 JZ 0x00409ed3
00409ebf  8844240c             MOV byte ptr [ESP + 0xc],AL
00409ec3  884c240d             MOV byte ptr [ESP + 0xd],CL
00409ec7  c644240e00           MOV byte ptr [ESP + 0xe],0x0
00409ecc  b802000000           MOV EAX,0x2
00409ed1  eb0e                 JMP 0x00409ee1
00409ed3  884c240c             MOV byte ptr [ESP + 0xc],CL
00409ed7  c644240d00           MOV byte ptr [ESP + 0xd],0x0
00409edc  b801000000           MOV EAX,0x1
00409ee1  6a01                 PUSH 0x1
00409ee3  6a00                 PUSH 0x0
00409ee5  8d4c240c             LEA ECX,[ESP + 0xc]
00409ee9  6a00                 PUSH 0x0
00409eeb  51                   PUSH ECX
00409eec  8d54241c             LEA EDX,[ESP + 0x1c]
00409ef0  50                   PUSH EAX
00409ef1  52                   PUSH EDX
00409ef2  6a01                 PUSH 0x1
00409ef4  e8870f0000           CALL 0x0040ae80
00409ef9  83c41c               ADD ESP,0x1c
00409efc  85c0                 TEST EAX,EAX
00409efe  7503                 JNZ 0x00409f03
00409f00  5e                   POP ESI
00409f01  59                   POP ECX
00409f02  c3                   RET
00409f03  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409f07  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00409f0b  25ffff0000           AND EAX,0xffff
00409f10  5e                   POP ESI
00409f11  23c1                 AND EAX,ECX
00409f13  59                   POP ECX
00409f14  c3                   RET
; undefined 11 bytes at 00409f15

; ==== FUNCTION FUN_00409f20 entry=00409f20 sig=int __cdecl FUN_00409f20(byte * param_1)
00409f20  53                   PUSH EBX
00409f21  55                   PUSH EBP
00409f22  56                   PUSH ESI
00409f23  57                   PUSH EDI
00409f24  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00409f28  833dfc0f410001       CMP dword ptr [0x00410ffc],0x1
00409f2f  7e11                 JLE 0x00409f42
00409f31  33c0                 XOR EAX,EAX
00409f33  6a08                 PUSH 0x8
00409f35  8a07                 MOV AL,byte ptr [EDI]
00409f37  50                   PUSH EAX
00409f38  e843ffffff           CALL 0x00409e80
00409f3d  83c408               ADD ESP,0x8
00409f40  eb10                 JMP 0x00409f52
00409f42  8b15f00d4100         MOV EDX,dword ptr [0x00410df0]
00409f48  33c9                 XOR ECX,ECX
00409f4a  8a0f                 MOV CL,byte ptr [EDI]
00409f4c  8a044a               MOV AL,byte ptr [EDX + ECX*0x2]
00409f4f  83e008               AND EAX,0x8
00409f52  85c0                 TEST EAX,EAX
00409f54  7403                 JZ 0x00409f59
00409f56  47                   INC EDI
00409f57  ebcf                 JMP 0x00409f28
00409f59  33c0                 XOR EAX,EAX
00409f5b  8a07                 MOV AL,byte ptr [EDI]
00409f5d  47                   INC EDI
00409f5e  8bf0                 MOV ESI,EAX
00409f60  83fe2d               CMP ESI,0x2d
00409f63  8bee                 MOV EBP,ESI
00409f65  7405                 JZ 0x00409f6c
00409f67  83fe2b               CMP ESI,0x2b
00409f6a  7507                 JNZ 0x00409f73
00409f6c  33c9                 XOR ECX,ECX
00409f6e  8a0f                 MOV CL,byte ptr [EDI]
00409f70  47                   INC EDI
00409f71  8bf1                 MOV ESI,ECX
00409f73  33db                 XOR EBX,EBX
00409f75  833dfc0f410001       CMP dword ptr [0x00410ffc],0x1
00409f7c  7e0d                 JLE 0x00409f8b
00409f7e  6a04                 PUSH 0x4
00409f80  56                   PUSH ESI
00409f81  e8fafeffff           CALL 0x00409e80
00409f86  83c408               ADD ESP,0x8
00409f89  eb0c                 JMP 0x00409f97
00409f8b  8b15f00d4100         MOV EDX,dword ptr [0x00410df0]
00409f91  8a0472               MOV AL,byte ptr [EDX + ESI*0x2]
00409f94  83e004               AND EAX,0x4
00409f97  85c0                 TEST EAX,EAX
00409f99  7410                 JZ 0x00409fab
00409f9b  8d049b               LEA EAX,[EBX + EBX*0x4]
00409f9e  33c9                 XOR ECX,ECX
00409fa0  8a0f                 MOV CL,byte ptr [EDI]
00409fa2  47                   INC EDI
00409fa3  8d5c46d0             LEA EBX,[ESI + EAX*0x2 + -0x30]
00409fa7  8bf1                 MOV ESI,ECX
00409fa9  ebca                 JMP 0x00409f75
00409fab  83fd2d               CMP EBP,0x2d
00409fae  8bc3                 MOV EAX,EBX
00409fb0  7502                 JNZ 0x00409fb4
00409fb2  f7d8                 NEG EAX
00409fb4  5f                   POP EDI
00409fb5  5e                   POP ESI
00409fb6  5d                   POP EBP
00409fb7  5b                   POP EBX
00409fb8  c3                   RET
; undefined 7 bytes at 00409fb9

; ==== FUNCTION FUN_00409fc0 entry=00409fc0 sig=undefined __cdecl FUN_00409fc0(byte * param_1)
00409fc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409fc4  50                   PUSH EAX
00409fc5  e856ffffff           CALL 0x00409f20
00409fca  83c404               ADD ESP,0x4
00409fcd  c3                   RET
; undefined 2 bytes at 00409fce

; ==== FUNCTION FUN_00409fd0 entry=00409fd0 sig=undefined __stdcall FUN_00409fd0(void)
00409fd0  51                   PUSH ECX
00409fd1  3d00100000           CMP EAX,0x1000
00409fd6  8d4c2408             LEA ECX,[ESP + 0x8]
00409fda  7214                 JC 0x00409ff0
00409fdc  81e900100000         SUB ECX,0x1000
00409fe2  2d00100000           SUB EAX,0x1000
00409fe7  8501                 TEST dword ptr [ECX],EAX
00409fe9  3d00100000           CMP EAX,0x1000
00409fee  73ec                 JNC 0x00409fdc
00409ff0  2bc8                 SUB ECX,EAX
00409ff2  8bc4                 MOV EAX,ESP
00409ff4  8501                 TEST dword ptr [ECX],EAX
00409ff6  8be1                 MOV ESP,ECX
00409ff8  8b08                 MOV ECX,dword ptr [EAX]
00409ffa  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00409ffd  50                   PUSH EAX
00409ffe  c3                   RET
; undefined 1 bytes at 00409fff

; ==== FUNCTION FUN_0040a000 entry=0040a000 sig=undefined4 __cdecl FUN_0040a000(uint param_1)
0040a000  a1c03d4100           MOV EAX,[0x00413dc0]
0040a005  53                   PUSH EBX
0040a006  55                   PUSH EBP
0040a007  56                   PUSH ESI
0040a008  8b742410             MOV ESI,dword ptr [ESP + 0x10]
0040a00c  57                   PUSH EDI
0040a00d  3bf0                 CMP ESI,EAX
0040a00f  0f83a1000000         JNC 0x0040a0b6
0040a015  8bc6                 MOV EAX,ESI
0040a017  8bfe                 MOV EDI,ESI
0040a019  c1f805               SAR EAX,0x5
0040a01c  83e71f               AND EDI,0x1f
0040a01f  8b0c85c03c4100       MOV ECX,dword ptr [EAX*0x4 + 0x413cc0]
0040a026  8d2c85c03c4100       LEA EBP,[EAX*0x4 + 0x413cc0]
0040a02d  c1e703               SHL EDI,0x3
0040a030  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
0040a035  747f                 JZ 0x0040a0b6
0040a037  56                   PUSH ESI
0040a038  e813130000           CALL 0x0040b350
0040a03d  83c404               ADD ESP,0x4
0040a040  83f8ff               CMP EAX,-0x1
0040a043  7442                 JZ 0x0040a087
0040a045  83fe01               CMP ESI,0x1
0040a048  7405                 JZ 0x0040a04f
0040a04a  83fe02               CMP ESI,0x2
0040a04d  751a                 JNZ 0x0040a069
0040a04f  6a02                 PUSH 0x2
0040a051  e8fa120000           CALL 0x0040b350
0040a056  83c404               ADD ESP,0x4
0040a059  8bd8                 MOV EBX,EAX
0040a05b  6a01                 PUSH 0x1
0040a05d  e8ee120000           CALL 0x0040b350
0040a062  83c404               ADD ESP,0x4
0040a065  3bc3                 CMP EAX,EBX
0040a067  741e                 JZ 0x0040a087
0040a069  56                   PUSH ESI
0040a06a  e8e1120000           CALL 0x0040b350
0040a06f  83c404               ADD ESP,0x4
0040a072  50                   PUSH EAX
0040a073  ff15f4e14000         CALL dword ptr [0x0040e1f4]
0040a079  85c0                 TEST EAX,EAX
0040a07b  750a                 JNZ 0x0040a087
0040a07d  ff1508e24000         CALL dword ptr [0x0040e208]
0040a083  8bd8                 MOV EBX,EAX
0040a085  eb02                 JMP 0x0040a089
0040a087  33db                 XOR EBX,EBX
0040a089  56                   PUSH ESI
0040a08a  e821120000           CALL 0x0040b2b0
0040a08f  8b5500               MOV EDX,dword ptr [EBP]
0040a092  83c404               ADD ESP,0x4
0040a095  85db                 TEST EBX,EBX
0040a097  c6443a0400           MOV byte ptr [EDX + EDI*0x1 + 0x4],0x0
0040a09c  7411                 JZ 0x0040a0af
0040a09e  53                   PUSH EBX
0040a09f  e86c0a0000           CALL 0x0040ab10
0040a0a4  83c404               ADD ESP,0x4
0040a0a7  83c8ff               OR EAX,0xffffffff
0040a0aa  5f                   POP EDI
0040a0ab  5e                   POP ESI
0040a0ac  5d                   POP EBP
0040a0ad  5b                   POP EBX
0040a0ae  c3                   RET
0040a0af  33c0                 XOR EAX,EAX
0040a0b1  5f                   POP EDI
0040a0b2  5e                   POP ESI
0040a0b3  5d                   POP EBP
0040a0b4  5b                   POP EBX
0040a0b5  c3                   RET
0040a0b6  5f                   POP EDI
0040a0b7  5e                   POP ESI
0040a0b8  5d                   POP EBP
0040a0b9  c7052434410009000000 MOV dword ptr [0x00413424],0x9
0040a0c3  c7052834410000000000 MOV dword ptr [0x00413428],0x0
0040a0cd  83c8ff               OR EAX,0xffffffff
0040a0d0  5b                   POP EBX
0040a0d1  c3                   RET
; undefined 14 bytes at 0040a0d2

; ==== FUNCTION FUN_0040a0e0 entry=0040a0e0 sig=int __stdcall FUN_0040a0e0(void)
0040a0e0  b804100000           MOV EAX,0x1004
0040a0e5  e8e6feffff           CALL 0x00409fd0
0040a0ea  a1c03d4100           MOV EAX,[0x00413dc0]
0040a0ef  53                   PUSH EBX
0040a0f0  8b9c240c100000       MOV EBX,dword ptr [ESP + 0x100c]
0040a0f7  55                   PUSH EBP
0040a0f8  33ed                 XOR EBP,EBP
0040a0fa  56                   PUSH ESI
0040a0fb  3bd8                 CMP EBX,EAX
0040a0fd  57                   PUSH EDI
0040a0fe  0f833e010000         JNC 0x0040a242
0040a104  8bc3                 MOV EAX,EBX
0040a106  8bcb                 MOV ECX,EBX
0040a108  c1f805               SAR EAX,0x5
0040a10b  83e11f               AND ECX,0x1f
0040a10e  8b1485c03c4100       MOV EDX,dword ptr [EAX*0x4 + 0x413cc0]
0040a115  f644ca0401           TEST byte ptr [EDX + ECX*0x8 + 0x4],0x1
0040a11a  0f8422010000         JZ 0x0040a242
0040a120  6a01                 PUSH 0x1
0040a122  55                   PUSH EBP
0040a123  53                   PUSH EBX
0040a124  e817170000           CALL 0x0040b840
0040a129  8bf8                 MOV EDI,EAX
0040a12b  83c40c               ADD ESP,0xc
0040a12e  83ffff               CMP EDI,-0x1
0040a131  897c2410             MOV dword ptr [ESP + 0x10],EDI
0040a135  0f8411010000         JZ 0x0040a24c
0040a13b  6a02                 PUSH 0x2
0040a13d  55                   PUSH EBP
0040a13e  53                   PUSH EBX
0040a13f  e8fc160000           CALL 0x0040b840
0040a144  83c40c               ADD ESP,0xc
0040a147  83f8ff               CMP EAX,-0x1
0040a14a  0f84fc000000         JZ 0x0040a24c
0040a150  8b8c241c100000       MOV ECX,dword ptr [ESP + 0x101c]
0040a157  8bf1                 MOV ESI,ECX
0040a159  2bf0                 SUB ESI,EAX
0040a15b  85f6                 TEST ESI,ESI
0040a15d  0f8e85000000         JLE 0x0040a1e8
0040a163  b900040000           MOV ECX,0x400
0040a168  33c0                 XOR EAX,EAX
0040a16a  8d7c2414             LEA EDI,[ESP + 0x14]
0040a16e  6800800000           PUSH 0x8000
0040a173  f3ab                 STOSD.REP ES:EDI
0040a175  53                   PUSH EBX
0040a176  e845160000           CALL 0x0040b7c0
0040a17b  83c408               ADD ESP,0x8
0040a17e  8bf8                 MOV EDI,EAX
0040a180  81fe00100000         CMP ESI,0x1000
0040a186  b800100000           MOV EAX,0x1000
0040a18b  7d02                 JGE 0x0040a18f
0040a18d  8bc6                 MOV EAX,ESI
0040a18f  50                   PUSH EAX
0040a190  8d442418             LEA EAX,[ESP + 0x18]
0040a194  50                   PUSH EAX
0040a195  53                   PUSH EBX
0040a196  e805140000           CALL 0x0040b5a0
0040a19b  83c40c               ADD ESP,0xc
0040a19e  83f8ff               CMP EAX,-0x1
0040a1a1  7408                 JZ 0x0040a1ab
0040a1a3  2bf0                 SUB ESI,EAX
0040a1a5  85f6                 TEST ESI,ESI
0040a1a7  7e18                 JLE 0x0040a1c1
0040a1a9  ebd5                 JMP 0x0040a180
0040a1ab  833d2834410005       CMP dword ptr [0x00413428],0x5
0040a1b2  750a                 JNZ 0x0040a1be
0040a1b4  c705243441000d000000 MOV dword ptr [0x00413424],0xd
0040a1be  83cdff               OR EBP,0xffffffff
0040a1c1  57                   PUSH EDI
0040a1c2  53                   PUSH EBX
0040a1c3  e8f8150000           CALL 0x0040b7c0
0040a1c8  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
0040a1cc  83c408               ADD ESP,0x8
0040a1cf  6a00                 PUSH 0x0
0040a1d1  57                   PUSH EDI
0040a1d2  53                   PUSH EBX
0040a1d3  e868160000           CALL 0x0040b840
0040a1d8  83c40c               ADD ESP,0xc
0040a1db  8bc5                 MOV EAX,EBP
0040a1dd  5f                   POP EDI
0040a1de  5e                   POP ESI
0040a1df  5d                   POP EBP
0040a1e0  5b                   POP EBX
0040a1e1  81c404100000         ADD ESP,0x1004
0040a1e7  c3                   RET
0040a1e8  7d3f                 JGE 0x0040a229
0040a1ea  6a00                 PUSH 0x0
0040a1ec  51                   PUSH ECX
0040a1ed  53                   PUSH EBX
0040a1ee  e84d160000           CALL 0x0040b840
0040a1f3  83c40c               ADD ESP,0xc
0040a1f6  53                   PUSH EBX
0040a1f7  e854110000           CALL 0x0040b350
0040a1fc  83c404               ADD ESP,0x4
0040a1ff  50                   PUSH EAX
0040a200  ff15f0e14000         CALL dword ptr [0x0040e1f0]
0040a206  8be8                 MOV EBP,EAX
0040a208  f7dd                 NEG EBP
0040a20a  1bed                 SBB EBP,EBP
0040a20c  f7dd                 NEG EBP
0040a20e  4d                   DEC EBP
0040a20f  83fdff               CMP EBP,-0x1
0040a212  7515                 JNZ 0x0040a229
0040a214  c705243441000d000000 MOV dword ptr [0x00413424],0xd
0040a21e  ff1508e24000         CALL dword ptr [0x0040e208]
0040a224  a328344100           MOV [0x00413428],EAX
0040a229  6a00                 PUSH 0x0
0040a22b  57                   PUSH EDI
0040a22c  53                   PUSH EBX
0040a22d  e80e160000           CALL 0x0040b840
0040a232  83c40c               ADD ESP,0xc
0040a235  8bc5                 MOV EAX,EBP
0040a237  5f                   POP EDI
0040a238  5e                   POP ESI
0040a239  5d                   POP EBP
0040a23a  5b                   POP EBX
0040a23b  81c404100000         ADD ESP,0x1004
0040a241  c3                   RET
0040a242  c7052434410009000000 MOV dword ptr [0x00413424],0x9
0040a24c  5f                   POP EDI
0040a24d  5e                   POP ESI
0040a24e  5d                   POP EBP
0040a24f  83c8ff               OR EAX,0xffffffff
0040a252  5b                   POP EBX
0040a253  81c404100000         ADD ESP,0x1004
0040a259  c3                   RET
; undefined 6 bytes at 0040a25a

; ==== FUNCTION FUN_0040a260 entry=0040a260 sig=undefined __cdecl FUN_0040a260(LPCSTR param_1, uint param_2, undefined4 param_3)
0040a260  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040a264  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a268  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a26c  50                   PUSH EAX
0040a26d  6a40                 PUSH 0x40
0040a26f  51                   PUSH ECX
0040a270  52                   PUSH EDX
0040a271  e80a000000           CALL 0x0040a280
0040a276  83c410               ADD ESP,0x10
0040a279  c3                   RET
; undefined 6 bytes at 0040a27a

; ==== FUNCTION FUN_0040a280 entry=0040a280 sig=uint __cdecl FUN_0040a280(LPCSTR param_1, uint param_2, uint param_3, undefined4 param_4)
0040a280  83ec14               SUB ESP,0x14
0040a283  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040a287  53                   PUSH EBX
0040a288  55                   PUSH EBP
0040a289  56                   PUSH ESI
0040a28a  b280                 MOV DL,0x80
0040a28c  33f6                 XOR ESI,ESI
0040a28e  84ca                 TEST DL,CL
0040a290  57                   PUSH EDI
0040a291  c74424180c000000     MOV dword ptr [ESP + 0x18],0xc
0040a299  8974241c             MOV dword ptr [ESP + 0x1c],ESI
0040a29d  740b                 JZ 0x0040a2aa
0040a29f  89742420             MOV dword ptr [ESP + 0x20],ESI
0040a2a3  c644241310           MOV byte ptr [ESP + 0x13],0x10
0040a2a8  eb0d                 JMP 0x0040a2b7
0040a2aa  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
0040a2b2  c644241300           MOV byte ptr [ESP + 0x13],0x0
0040a2b7  f6c580               TEST CH,0x80
0040a2ba  7515                 JNZ 0x0040a2d1
0040a2bc  f6c540               TEST CH,0x40
0040a2bf  750c                 JNZ 0x0040a2cd
0040a2c1  813d7034410000800000 CMP dword ptr [0x00413470],0x8000
0040a2cb  7404                 JZ 0x0040a2d1
0040a2cd  08542413             OR byte ptr [ESP + 0x13],DL
0040a2d1  8bc1                 MOV EAX,ECX
0040a2d3  83e003               AND EAX,0x3
0040a2d6  2bc6                 SUB EAX,ESI
0040a2d8  741e                 JZ 0x0040a2f8
0040a2da  48                   DEC EAX
0040a2db  7411                 JZ 0x0040a2ee
0040a2dd  48                   DEC EAX
0040a2de  0f85ed020000         JNZ 0x0040a5d1
0040a2e4  c7442414000000c0     MOV dword ptr [ESP + 0x14],0xc0000000
0040a2ec  eb12                 JMP 0x0040a300
0040a2ee  c744241400000040     MOV dword ptr [ESP + 0x14],0x40000000
0040a2f6  eb08                 JMP 0x0040a300
0040a2f8  c744241400000080     MOV dword ptr [ESP + 0x14],0x80000000
0040a300  8b442430             MOV EAX,dword ptr [ESP + 0x30]
0040a304  83c0f0               ADD EAX,-0x10
0040a307  83f830               CMP EAX,0x30
0040a30a  0f87c1020000         JA 0x0040a5d1
0040a310  33db                 XOR EBX,EBX
0040a312  8a9800a64000         MOV BL,byte ptr [EAX + 0x40a600]
switchD_0040a318::switchD:
0040a318  ff249deca54000       JMP dword ptr [EBX*0x4 + 0x40a5ec]
switchD_0040a318::caseD_10:
0040a31f  33db                 XOR EBX,EBX
0040a321  eb13                 JMP 0x0040a336
switchD_0040a318::caseD_20:
0040a323  bb01000000           MOV EBX,0x1
0040a328  eb0c                 JMP 0x0040a336
switchD_0040a318::caseD_30:
0040a32a  bb02000000           MOV EBX,0x2
0040a32f  eb05                 JMP 0x0040a336
switchD_0040a318::caseD_40:
0040a331  bb03000000           MOV EBX,0x3
0040a336  8bc1                 MOV EAX,ECX
0040a338  2500070000           AND EAX,0x700
0040a33d  3d00010000           CMP EAX,0x100
0040a342  7f12                 JG 0x0040a356
0040a344  7409                 JZ 0x0040a34f
0040a346  3bc6                 CMP EAX,ESI
0040a348  743c                 JZ 0x0040a386
0040a34a  e982020000           JMP 0x0040a5d1
0040a34f  bd04000000           MOV EBP,0x4
0040a354  eb55                 JMP 0x0040a3ab
0040a356  3d00030000           CMP EAX,0x300
0040a35b  7f15                 JG 0x0040a372
0040a35d  740c                 JZ 0x0040a36b
0040a35f  3d00020000           CMP EAX,0x200
0040a364  7440                 JZ 0x0040a3a6
0040a366  e966020000           JMP 0x0040a5d1
0040a36b  bd02000000           MOV EBP,0x2
0040a370  eb39                 JMP 0x0040a3ab
0040a372  3d00050000           CMP EAX,0x500
0040a377  7f14                 JG 0x0040a38d
0040a379  7424                 JZ 0x0040a39f
0040a37b  3d00040000           CMP EAX,0x400
0040a380  0f854b020000         JNZ 0x0040a5d1
0040a386  bd03000000           MOV EBP,0x3
0040a38b  eb1e                 JMP 0x0040a3ab
0040a38d  3d00060000           CMP EAX,0x600
0040a392  7412                 JZ 0x0040a3a6
0040a394  3d00070000           CMP EAX,0x700
0040a399  0f8532020000         JNZ 0x0040a5d1
0040a39f  bd01000000           MOV EBP,0x1
0040a3a4  eb05                 JMP 0x0040a3ab
0040a3a6  bd05000000           MOV EBP,0x5
0040a3ab  f6c501               TEST CH,0x1
0040a3ae  bf80000000           MOV EDI,0x80
0040a3b3  7417                 JZ 0x0040a3cc
0040a3b5  8b352c344100         MOV ESI,dword ptr [0x0041342c]
0040a3bb  8b442434             MOV EAX,dword ptr [ESP + 0x34]
0040a3bf  f7d6                 NOT ESI
0040a3c1  23c6                 AND EAX,ESI
0040a3c3  84c2                 TEST DL,AL
0040a3c5  7505                 JNZ 0x0040a3cc
0040a3c7  bf01000000           MOV EDI,0x1
0040a3cc  f6c140               TEST CL,0x40
0040a3cf  7413                 JZ 0x0040a3e4
0040a3d1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040a3d5  81cf00000004         OR EDI,0x4000000
0040a3db  0d00000100           OR EAX,0x10000
0040a3e0  89442414             MOV dword ptr [ESP + 0x14],EAX
0040a3e4  f6c510               TEST CH,0x10
0040a3e7  7406                 JZ 0x0040a3ef
0040a3e9  81cf00010000         OR EDI,0x100
0040a3ef  f6c120               TEST CL,0x20
0040a3f2  7408                 JZ 0x0040a3fc
0040a3f4  81cf00000008         OR EDI,0x8000000
0040a3fa  eb0b                 JMP 0x0040a407
0040a3fc  f6c110               TEST CL,0x10
0040a3ff  7406                 JZ 0x0040a407
0040a401  81cf00000010         OR EDI,0x10000000
0040a407  e8340d0000           CALL 0x0040b140
0040a40c  8bf0                 MOV ESI,EAX
0040a40e  83feff               CMP ESI,-0x1
0040a411  751e                 JNZ 0x0040a431
0040a413  c7052434410018000000 MOV dword ptr [0x00413424],0x18
0040a41d  c7052834410000000000 MOV dword ptr [0x00413428],0x0
0040a427  0bc0                 OR EAX,EAX
0040a429  5f                   POP EDI
0040a42a  5e                   POP ESI
0040a42b  5d                   POP EBP
0040a42c  5b                   POP EBX
0040a42d  83c414               ADD ESP,0x14
0040a430  c3                   RET
0040a431  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040a435  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a439  6a00                 PUSH 0x0
0040a43b  57                   PUSH EDI
0040a43c  8d4c2420             LEA ECX,[ESP + 0x20]
0040a440  55                   PUSH EBP
0040a441  51                   PUSH ECX
0040a442  53                   PUSH EBX
0040a443  52                   PUSH EDX
0040a444  50                   PUSH EAX
0040a445  ff15e8e14000         CALL dword ptr [0x0040e1e8]
0040a44b  8bf8                 MOV EDI,EAX
0040a44d  83ffff               CMP EDI,-0x1
0040a450  7519                 JNZ 0x0040a46b
0040a452  ff1508e24000         CALL dword ptr [0x0040e208]
0040a458  50                   PUSH EAX
0040a459  e8b2060000           CALL 0x0040ab10
0040a45e  83c404               ADD ESP,0x4
0040a461  0bc7                 OR EAX,EDI
0040a463  5f                   POP EDI
0040a464  5e                   POP ESI
0040a465  5d                   POP EBP
0040a466  5b                   POP EBX
0040a467  83c414               ADD ESP,0x14
0040a46a  c3                   RET
0040a46b  57                   PUSH EDI
0040a46c  ff15ece14000         CALL dword ptr [0x0040e1ec]
0040a472  85c0                 TEST EAX,EAX
0040a474  7521                 JNZ 0x0040a497
0040a476  57                   PUSH EDI
0040a477  ff15f4e14000         CALL dword ptr [0x0040e1f4]
0040a47d  ff1508e24000         CALL dword ptr [0x0040e208]
0040a483  50                   PUSH EAX
0040a484  e887060000           CALL 0x0040ab10
0040a489  83c404               ADD ESP,0x4
0040a48c  83c8ff               OR EAX,0xffffffff
0040a48f  5f                   POP EDI
0040a490  5e                   POP ESI
0040a491  5d                   POP EBP
0040a492  5b                   POP EBX
0040a493  83c414               ADD ESP,0x14
0040a496  c3                   RET
0040a497  83f802               CMP EAX,0x2
0040a49a  7508                 JNZ 0x0040a4a4
0040a49c  8a442413             MOV AL,byte ptr [ESP + 0x13]
0040a4a0  0c40                 OR AL,0x40
0040a4a2  eb0b                 JMP 0x0040a4af
0040a4a4  83f803               CMP EAX,0x3
0040a4a7  750a                 JNZ 0x0040a4b3
0040a4a9  8a442413             MOV AL,byte ptr [ESP + 0x13]
0040a4ad  0c08                 OR AL,0x8
0040a4af  88442413             MOV byte ptr [ESP + 0x13],AL
0040a4b3  57                   PUSH EDI
0040a4b4  56                   PUSH ESI
0040a4b5  e8460d0000           CALL 0x0040b200
0040a4ba  8a5c241b             MOV BL,byte ptr [ESP + 0x1b]
0040a4be  8bce                 MOV ECX,ESI
0040a4c0  80cb01               OR BL,0x1
0040a4c3  8bfe                 MOV EDI,ESI
0040a4c5  c1f905               SAR ECX,0x5
0040a4c8  885c241b             MOV byte ptr [ESP + 0x1b],BL
0040a4cc  83e71f               AND EDI,0x1f
0040a4cf  8a44241b             MOV AL,byte ptr [ESP + 0x1b]
0040a4d3  8b148dc03c4100       MOV EDX,dword ptr [ECX*0x4 + 0x413cc0]
0040a4da  8d1c8dc03c4100       LEA EBX,[ECX*0x4 + 0x413cc0]
0040a4e1  8ac8                 MOV CL,AL
0040a4e3  83c408               ADD ESP,0x8
0040a4e6  c1e703               SHL EDI,0x3
0040a4e9  80e148               AND CL,0x48
0040a4ec  88441704             MOV byte ptr [EDI + EDX*0x1 + 0x4],AL
0040a4f0  884c2428             MOV byte ptr [ESP + 0x28],CL
0040a4f4  0f85af000000         JNZ 0x0040a5a9
0040a4fa  a880                 TEST AL,0x80
0040a4fc  0f84a7000000         JZ 0x0040a5a9
0040a502  f644242c02           TEST byte ptr [ESP + 0x2c],0x2
0040a507  0f849c000000         JZ 0x0040a5a9
0040a50d  6a02                 PUSH 0x2
0040a50f  6aff                 PUSH -0x1
0040a511  56                   PUSH ESI
0040a512  e829130000           CALL 0x0040b840
0040a517  8be8                 MOV EBP,EAX
0040a519  83c40c               ADD ESP,0xc
0040a51c  83fdff               CMP EBP,-0x1
0040a51f  751f                 JNZ 0x0040a540
0040a521  813d2834410083000000 CMP dword ptr [0x00413428],0x83
0040a52b  747c                 JZ 0x0040a5a9
0040a52d  56                   PUSH ESI
0040a52e  e8cdfaffff           CALL 0x0040a000
0040a533  83c404               ADD ESP,0x4
0040a536  0bc5                 OR EAX,EBP
0040a538  5f                   POP EDI
0040a539  5e                   POP ESI
0040a53a  5d                   POP EBP
0040a53b  5b                   POP EBX
0040a53c  83c414               ADD ESP,0x14
0040a53f  c3                   RET
0040a540  8d442430             LEA EAX,[ESP + 0x30]
0040a544  6a01                 PUSH 0x1
0040a546  50                   PUSH EAX
0040a547  56                   PUSH ESI
0040a548  c644243c00           MOV byte ptr [ESP + 0x3c],0x0
0040a54d  e8ae130000           CALL 0x0040b900
0040a552  83c40c               ADD ESP,0xc
0040a555  85c0                 TEST EAX,EAX
0040a557  752a                 JNZ 0x0040a583
0040a559  807c24301a           CMP byte ptr [ESP + 0x30],0x1a
0040a55e  7523                 JNZ 0x0040a583
0040a560  55                   PUSH EBP
0040a561  56                   PUSH ESI
0040a562  e879fbffff           CALL 0x0040a0e0
0040a567  83c408               ADD ESP,0x8
0040a56a  83f8ff               CMP EAX,-0x1
0040a56d  7514                 JNZ 0x0040a583
0040a56f  56                   PUSH ESI
0040a570  e88bfaffff           CALL 0x0040a000
0040a575  83c404               ADD ESP,0x4
0040a578  83c8ff               OR EAX,0xffffffff
0040a57b  5f                   POP EDI
0040a57c  5e                   POP ESI
0040a57d  5d                   POP EBP
0040a57e  5b                   POP EBX
0040a57f  83c414               ADD ESP,0x14
0040a582  c3                   RET
0040a583  6a00                 PUSH 0x0
0040a585  6a00                 PUSH 0x0
0040a587  56                   PUSH ESI
0040a588  e8b3120000           CALL 0x0040b840
0040a58d  83c40c               ADD ESP,0xc
0040a590  83f8ff               CMP EAX,-0x1
0040a593  7514                 JNZ 0x0040a5a9
0040a595  56                   PUSH ESI
0040a596  e865faffff           CALL 0x0040a000
0040a59b  83c404               ADD ESP,0x4
0040a59e  83c8ff               OR EAX,0xffffffff
0040a5a1  5f                   POP EDI
0040a5a2  5e                   POP ESI
0040a5a3  5d                   POP EBP
0040a5a4  5b                   POP EBX
0040a5a5  83c414               ADD ESP,0x14
0040a5a8  c3                   RET
0040a5a9  8a442428             MOV AL,byte ptr [ESP + 0x28]
0040a5ad  84c0                 TEST AL,AL
0040a5af  7516                 JNZ 0x0040a5c7
0040a5b1  f644242c08           TEST byte ptr [ESP + 0x2c],0x8
0040a5b6  740f                 JZ 0x0040a5c7
0040a5b8  8b0b                 MOV ECX,dword ptr [EBX]
0040a5ba  8d440f04             LEA EAX,[EDI + ECX*0x1 + 0x4]
0040a5be  8a4c0f04             MOV CL,byte ptr [EDI + ECX*0x1 + 0x4]
0040a5c2  80c920               OR CL,0x20
0040a5c5  8808                 MOV byte ptr [EAX],CL
0040a5c7  8bc6                 MOV EAX,ESI
0040a5c9  5f                   POP EDI
0040a5ca  5e                   POP ESI
0040a5cb  5d                   POP EBP
0040a5cc  5b                   POP EBX
0040a5cd  83c414               ADD ESP,0x14
0040a5d0  c3                   RET
switchD_0040a318::caseD_11:
0040a5d1  893528344100         MOV dword ptr [0x00413428],ESI
0040a5d7  5f                   POP EDI
0040a5d8  5e                   POP ESI
0040a5d9  5d                   POP EBP
0040a5da  c7052434410016000000 MOV dword ptr [0x00413424],0x16
0040a5e4  83c8ff               OR EAX,0xffffffff
0040a5e7  5b                   POP EBX
0040a5e8  83c414               ADD ESP,0x14
0040a5eb  c3                   RET
switchD_0040a318::switchdataD_0040a5ec:
0040a5ec  addr 0040a31f
0040a5f0  addr 0040a323
0040a5f4  addr 0040a32a
0040a5f8  addr 0040a331
0040a5fc  addr 0040a5d1
switchD_0040a318::switchdataD_0040a600:
0040a600  db 0h
0040a601  db 4h
0040a602  db 4h
0040a603  db 4h
0040a604  db 4h
0040a605  db 4h
0040a606  db 4h
0040a607  db 4h
0040a608  db 4h
0040a609  db 4h
0040a60a  db 4h
0040a60b  db 4h
0040a60c  db 4h
0040a60d  db 4h
0040a60e  db 4h
0040a60f  db 4h
0040a610  db 1h
0040a611  db 4h
0040a612  db 4h
0040a613  db 4h
0040a614  db 4h
0040a615  db 4h
0040a616  db 4h
0040a617  db 4h
0040a618  db 4h
0040a619  db 4h
0040a61a  db 4h
0040a61b  db 4h
0040a61c  db 4h
0040a61d  db 4h
0040a61e  db 4h
0040a61f  db 4h
0040a620  db 2h
0040a621  db 4h
0040a622  db 4h
0040a623  db 4h
0040a624  db 4h
0040a625  db 4h
0040a626  db 4h
0040a627  db 4h
0040a628  db 4h
0040a629  db 4h
0040a62a  db 4h
0040a62b  db 4h
0040a62c  db 4h
0040a62d  db 4h
0040a62e  db 4h
0040a62f  db 4h
0040a630  db 3h
; undefined 15 bytes at 0040a631

; ==== FUNCTION FUN_0040a640 entry=0040a640 sig=undefined __cdecl FUN_0040a640(char * param_1, uint param_2)
0040a640  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040a644  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a648  50                   PUSH EAX
0040a649  51                   PUSH ECX
0040a64a  6a00                 PUSH 0x0
0040a64c  e80f000000           CALL 0x0040a660
0040a651  83c40c               ADD ESP,0xc
0040a654  c3                   RET
; undefined 11 bytes at 0040a655

; ==== FUNCTION FUN_0040a660 entry=0040a660 sig=char * __cdecl FUN_0040a660(uint param_1, char * param_2, uint param_3)
0040a660  81ec0c010000         SUB ESP,0x10c
0040a666  53                   PUSH EBX
0040a667  8b9c2414010000       MOV EBX,dword ptr [ESP + 0x114]
0040a66e  56                   PUSH ESI
0040a66f  57                   PUSH EDI
0040a670  85db                 TEST EBX,EBX
0040a672  745d                 JZ 0x0040a6d1
0040a674  53                   PUSH EBX
0040a675  e816010000           CALL 0x0040a790
0040a67a  83c404               ADD ESP,0x4
0040a67d  85c0                 TEST EAX,EAX
0040a67f  751e                 JNZ 0x0040a69f
0040a681  c705283441000f000000 MOV dword ptr [0x00413428],0xf
0040a68b  c705243441000d000000 MOV dword ptr [0x00413424],0xd
0040a695  5f                   POP EDI
0040a696  5e                   POP ESI
0040a697  5b                   POP EBX
0040a698  81c40c010000         ADD ESP,0x10c
0040a69e  c3                   RET
0040a69f  8d442410             LEA EAX,[ESP + 0x10]
0040a6a3  8d4c2414             LEA ECX,[ESP + 0x14]
0040a6a7  50                   PUSH EAX
0040a6a8  51                   PUSH ECX
0040a6a9  8d542414             LEA EDX,[ESP + 0x14]
0040a6ad  80c340               ADD BL,0x40
0040a6b0  6804010000           PUSH 0x104
0040a6b5  52                   PUSH EDX
0040a6b6  885c241c             MOV byte ptr [ESP + 0x1c],BL
0040a6ba  c644241d3a           MOV byte ptr [ESP + 0x1d],0x3a
0040a6bf  c644241e2e           MOV byte ptr [ESP + 0x1e],0x2e
0040a6c4  c644241f00           MOV byte ptr [ESP + 0x1f],0x0
0040a6c9  ff15e4e14000         CALL dword ptr [0x0040e1e4]
0040a6cf  eb10                 JMP 0x0040a6e1
0040a6d1  8d442414             LEA EAX,[ESP + 0x14]
0040a6d5  50                   PUSH EAX
0040a6d6  6804010000           PUSH 0x104
0040a6db  ff15fce14000         CALL dword ptr [0x0040e1fc]
0040a6e1  85c0                 TEST EAX,EAX
0040a6e3  0f848e000000         JZ 0x0040a777
0040a6e9  40                   INC EAX
0040a6ea  3d04010000           CMP EAX,0x104
0040a6ef  0f8782000000         JA 0x0040a777
0040a6f5  8b942420010000       MOV EDX,dword ptr [ESP + 0x120]
0040a6fc  8b8c2424010000       MOV ECX,dword ptr [ESP + 0x124]
0040a703  85d2                 TEST EDX,EDX
0040a705  7529                 JNZ 0x0040a730
0040a707  3bc1                 CMP EAX,ECX
0040a709  7f02                 JG 0x0040a70d
0040a70b  8bc1                 MOV EAX,ECX
0040a70d  50                   PUSH EAX
0040a70e  e8fd000000           CALL 0x0040a810
0040a713  8bd0                 MOV EDX,EAX
0040a715  83c404               ADD ESP,0x4
0040a718  85d2                 TEST EDX,EDX
0040a71a  752e                 JNZ 0x0040a74a
0040a71c  c705243441000c000000 MOV dword ptr [0x00413424],0xc
0040a726  5f                   POP EDI
0040a727  5e                   POP ESI
0040a728  5b                   POP EBX
0040a729  81c40c010000         ADD ESP,0x10c
0040a72f  c3                   RET
0040a730  3bc1                 CMP EAX,ECX
0040a732  7e16                 JLE 0x0040a74a
0040a734  c7052434410022000000 MOV dword ptr [0x00413424],0x22
0040a73e  33c0                 XOR EAX,EAX
0040a740  5f                   POP EDI
0040a741  5e                   POP ESI
0040a742  5b                   POP EBX
0040a743  81c40c010000         ADD ESP,0x10c
0040a749  c3                   RET
0040a74a  8d7c2414             LEA EDI,[ESP + 0x14]
0040a74e  83c9ff               OR ECX,0xffffffff
0040a751  33c0                 XOR EAX,EAX
0040a753  f2ae                 SCASB.REPNE ES:EDI
0040a755  f7d1                 NOT ECX
0040a757  2bf9                 SUB EDI,ECX
0040a759  8bf7                 MOV ESI,EDI
0040a75b  8bd9                 MOV EBX,ECX
0040a75d  8bfa                 MOV EDI,EDX
0040a75f  8bc7                 MOV EAX,EDI
0040a761  c1e902               SHR ECX,0x2
0040a764  f3a5                 MOVSD.REP ES:EDI,ESI
0040a766  8bcb                 MOV ECX,EBX
0040a768  83e103               AND ECX,0x3
0040a76b  f3a4                 MOVSB.REP ES:EDI,ESI
0040a76d  5f                   POP EDI
0040a76e  5e                   POP ESI
0040a76f  5b                   POP EBX
0040a770  81c40c010000         ADD ESP,0x10c
0040a776  c3                   RET
0040a777  5f                   POP EDI
0040a778  5e                   POP ESI
0040a779  33c0                 XOR EAX,EAX
0040a77b  5b                   POP EBX
0040a77c  81c40c010000         ADD ESP,0x10c
0040a782  c3                   RET
; undefined 13 bytes at 0040a783

; ==== FUNCTION FUN_0040a790 entry=0040a790 sig=undefined4 __cdecl FUN_0040a790(uint param_1)
0040a790  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a794  85c0                 TEST EAX,EAX
0040a796  7506                 JNZ 0x0040a79e
0040a798  b801000000           MOV EAX,0x1
0040a79d  c3                   RET
0040a79e  0440                 ADD AL,0x40
0040a7a0  c64424053a           MOV byte ptr [ESP + 0x5],0x3a
0040a7a5  88442404             MOV byte ptr [ESP + 0x4],AL
0040a7a9  8d442404             LEA EAX,[ESP + 0x4]
0040a7ad  50                   PUSH EAX
0040a7ae  c644240a5c           MOV byte ptr [ESP + 0xa],0x5c
0040a7b3  c644240b00           MOV byte ptr [ESP + 0xb],0x0
0040a7b8  ff1520e14000         CALL dword ptr [0x0040e120]
0040a7be  85c0                 TEST EAX,EAX
0040a7c0  740b                 JZ 0x0040a7cd
0040a7c2  83f801               CMP EAX,0x1
0040a7c5  7406                 JZ 0x0040a7cd
0040a7c7  b801000000           MOV EAX,0x1
0040a7cc  c3                   RET
0040a7cd  33c0                 XOR EAX,EAX
0040a7cf  c3                   RET

; ==== FUNCTION FUN_0040a7d0 entry=0040a7d0 sig=undefined4 __cdecl FUN_0040a7d0(LPCSTR param_1, LPCSTR param_2)
0040a7d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040a7d4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a7d8  50                   PUSH EAX
0040a7d9  51                   PUSH ECX
0040a7da  ff15e0e14000         CALL dword ptr [0x0040e1e0]
0040a7e0  85c0                 TEST EAX,EAX
0040a7e2  7508                 JNZ 0x0040a7ec
0040a7e4  ff1508e24000         CALL dword ptr [0x0040e208]
0040a7ea  eb02                 JMP 0x0040a7ee
0040a7ec  33c0                 XOR EAX,EAX
0040a7ee  85c0                 TEST EAX,EAX
0040a7f0  740d                 JZ 0x0040a7ff
0040a7f2  50                   PUSH EAX
0040a7f3  e818030000           CALL 0x0040ab10
0040a7f8  83c404               ADD ESP,0x4
0040a7fb  83c8ff               OR EAX,0xffffffff
0040a7fe  c3                   RET
0040a7ff  33c0                 XOR EAX,EAX
0040a801  c3                   RET
; undefined 14 bytes at 0040a802

; ==== FUNCTION FUN_0040a810 entry=0040a810 sig=undefined __cdecl FUN_0040a810(uint param_1)
0040a810  a174344100           MOV EAX,[0x00413474]
0040a815  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a819  50                   PUSH EAX
0040a81a  51                   PUSH ECX
0040a81b  e810000000           CALL 0x0040a830
0040a820  83c408               ADD ESP,0x8
0040a823  c3                   RET
; undefined 12 bytes at 0040a824

; ==== FUNCTION FUN_0040a830 entry=0040a830 sig=int __cdecl FUN_0040a830(uint param_1, int param_2)
0040a830  56                   PUSH ESI
0040a831  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040a835  83fee0               CMP ESI,-0x20
0040a838  57                   PUSH EDI
0040a839  7734                 JA 0x0040a86f
0040a83b  85f6                 TEST ESI,ESI
0040a83d  7505                 JNZ 0x0040a844
0040a83f  be01000000           MOV ESI,0x1
0040a844  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040a848  83fee0               CMP ESI,-0x20
0040a84b  770b                 JA 0x0040a858
0040a84d  56                   PUSH ESI
0040a84e  e82d000000           CALL 0x0040a880
0040a853  83c404               ADD ESP,0x4
0040a856  eb02                 JMP 0x0040a85a
0040a858  33c0                 XOR EAX,EAX
0040a85a  85c0                 TEST EAX,EAX
0040a85c  7513                 JNZ 0x0040a871
0040a85e  85ff                 TEST EDI,EDI
0040a860  740f                 JZ 0x0040a871
0040a862  56                   PUSH ESI
0040a863  e8f8120000           CALL 0x0040bb60
0040a868  83c404               ADD ESP,0x4
0040a86b  85c0                 TEST EAX,EAX
0040a86d  75d9                 JNZ 0x0040a848
0040a86f  33c0                 XOR EAX,EAX
0040a871  5f                   POP EDI
0040a872  5e                   POP ESI
0040a873  c3                   RET
; undefined 12 bytes at 0040a874

; ==== FUNCTION FUN_0040a880 entry=0040a880 sig=undefined __cdecl FUN_0040a880(int param_1)
0040a880  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a884  56                   PUSH ESI
0040a885  8d700f               LEA ESI,[EAX + 0xf]
0040a888  a1b4314100           MOV EAX,[0x004131b4]
0040a88d  83e6f0               AND ESI,0xfffffff0
0040a890  3bf0                 CMP ESI,EAX
0040a892  7712                 JA 0x0040a8a6
0040a894  8bce                 MOV ECX,ESI
0040a896  c1e904               SHR ECX,0x4
0040a899  51                   PUSH ECX
0040a89a  e881160000           CALL 0x0040bf20
0040a89f  83c404               ADD ESP,0x4
0040a8a2  85c0                 TEST EAX,EAX
0040a8a4  7510                 JNZ 0x0040a8b6
0040a8a6  8b15a03c4100         MOV EDX,dword ptr [0x00413ca0]
0040a8ac  56                   PUSH ESI
0040a8ad  6a00                 PUSH 0x0
0040a8af  52                   PUSH EDX
0040a8b0  ff15dce14000         CALL dword ptr [0x0040e1dc]
0040a8b6  5e                   POP ESI
0040a8b7  c3                   RET
; undefined 8 bytes at 0040a8b8

; ==== FUNCTION FUN_0040a8c0 entry=0040a8c0 sig=undefined __cdecl FUN_0040a8c0(undefined * param_1)
0040a8c0  51                   PUSH ECX
0040a8c1  56                   PUSH ESI
0040a8c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040a8c6  85f6                 TEST ESI,ESI
0040a8c8  743d                 JZ 0x0040a907
0040a8ca  8d44240c             LEA EAX,[ESP + 0xc]
0040a8ce  8d4c2404             LEA ECX,[ESP + 0x4]
0040a8d2  50                   PUSH EAX
0040a8d3  51                   PUSH ECX
0040a8d4  56                   PUSH ESI
0040a8d5  e886150000           CALL 0x0040be60
0040a8da  83c40c               ADD ESP,0xc
0040a8dd  85c0                 TEST EAX,EAX
0040a8df  7416                 JZ 0x0040a8f7
0040a8e1  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040a8e5  50                   PUSH EAX
0040a8e6  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040a8ea  52                   PUSH EDX
0040a8eb  50                   PUSH EAX
0040a8ec  e8cf150000           CALL 0x0040bec0
0040a8f1  83c40c               ADD ESP,0xc
0040a8f4  5e                   POP ESI
0040a8f5  59                   POP ECX
0040a8f6  c3                   RET
0040a8f7  8b0da03c4100         MOV ECX,dword ptr [0x00413ca0]
0040a8fd  56                   PUSH ESI
0040a8fe  6a00                 PUSH 0x0
0040a900  51                   PUSH ECX
0040a901  ff15d8e14000         CALL dword ptr [0x0040e1d8]
0040a907  5e                   POP ESI
0040a908  59                   POP ECX
0040a909  c3                   RET
; undefined 6 bytes at 0040a90a

; ==== FUNCTION entry entry=0040a910 sig=undefined __stdcall entry(void)
0040a910  55                   PUSH EBP
0040a911  8bec                 MOV EBP,ESP
0040a913  6aff                 PUSH -0x1
0040a915  6820e34000           PUSH 0x40e320
0040a91a  68b8cf4000           PUSH 0x40cfb8
0040a91f  64a100000000         MOV EAX,FS:[0x0]
0040a925  50                   PUSH EAX
0040a926  64892500000000       MOV dword ptr FS:[0x0],ESP
0040a92d  83c4a8               ADD ESP,-0x58
0040a930  53                   PUSH EBX
0040a931  56                   PUSH ESI
0040a932  57                   PUSH EDI
0040a933  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040a936  ff15c8e14000         CALL dword ptr [0x0040e1c8]
0040a93c  33d2                 XOR EDX,EDX
0040a93e  8ad4                 MOV DL,AH
0040a940  89153c344100         MOV dword ptr [0x0041343c],EDX
0040a946  8bc8                 MOV ECX,EAX
0040a948  81e1ff000000         AND ECX,0xff
0040a94e  890d38344100         MOV dword ptr [0x00413438],ECX
0040a954  c1e108               SHL ECX,0x8
0040a957  03ca                 ADD ECX,EDX
0040a959  890d34344100         MOV dword ptr [0x00413434],ECX
0040a95f  c1e810               SHR EAX,0x10
0040a962  a330344100           MOV [0x00413430],EAX
0040a967  e814120000           CALL 0x0040bb80
0040a96c  85c0                 TEST EAX,EAX
0040a96e  750a                 JNZ 0x0040a97a
0040a970  6a1c                 PUSH 0x1c
0040a972  e869010000           CALL 0x0040aae0
0040a977  83c404               ADD ESP,0x4
0040a97a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
0040a981  e81a0a0000           CALL 0x0040b3a0
0040a986  e825250000           CALL 0x0040ceb0
0040a98b  ff15cce14000         CALL dword ptr [0x0040e1cc]
0040a991  a3d03d4100           MOV [0x00413dd0],EAX
0040a996  e8d51e0000           CALL 0x0040c870
0040a99b  a3e8334100           MOV [0x004133e8],EAX
0040a9a0  85c0                 TEST EAX,EAX
0040a9a2  7409                 JZ 0x0040a9ad
0040a9a4  a1d03d4100           MOV EAX,[0x00413dd0]
0040a9a9  85c0                 TEST EAX,EAX
0040a9ab  750a                 JNZ 0x0040a9b7
0040a9ad  6aff                 PUSH -0x1
0040a9af  e87c060000           CALL 0x0040b030
0040a9b4  83c404               ADD ESP,0x4
0040a9b7  e8041c0000           CALL 0x0040c5c0
0040a9bc  e80f1b0000           CALL 0x0040c4d0
0040a9c1  e83a060000           CALL 0x0040b000
0040a9c6  8b35d03d4100         MOV ESI,dword ptr [0x00413dd0]
0040a9cc  89759c               MOV dword ptr [EBP + -0x64],ESI
0040a9cf  803e22               CMP byte ptr [ESI],0x22
0040a9d2  0f85be000000         JNZ 0x0040aa96
0040a9d8  46                   INC ESI
0040a9d9  89759c               MOV dword ptr [EBP + -0x64],ESI
0040a9dc  8a06                 MOV AL,byte ptr [ESI]
0040a9de  3c22                 CMP AL,0x22
0040a9e0  741c                 JZ 0x0040a9fe
0040a9e2  84c0                 TEST AL,AL
0040a9e4  7418                 JZ 0x0040a9fe
0040a9e6  25ff000000           AND EAX,0xff
0040a9eb  50                   PUSH EAX
0040a9ec  e87f1a0000           CALL 0x0040c470
0040a9f1  83c404               ADD ESP,0x4
0040a9f4  85c0                 TEST EAX,EAX
0040a9f6  74e0                 JZ 0x0040a9d8
0040a9f8  46                   INC ESI
0040a9f9  89759c               MOV dword ptr [EBP + -0x64],ESI
0040a9fc  ebda                 JMP 0x0040a9d8
0040a9fe  803e22               CMP byte ptr [ESI],0x22
0040aa01  7504                 JNZ 0x0040aa07
0040aa03  46                   INC ESI
0040aa04  89759c               MOV dword ptr [EBP + -0x64],ESI
0040aa07  8a06                 MOV AL,byte ptr [ESI]
0040aa09  84c0                 TEST AL,AL
0040aa0b  740a                 JZ 0x0040aa17
0040aa0d  3c20                 CMP AL,0x20
0040aa0f  7706                 JA 0x0040aa17
0040aa11  46                   INC ESI
0040aa12  89759c               MOV dword ptr [EBP + -0x64],ESI
0040aa15  ebf0                 JMP 0x0040aa07
0040aa17  c745d000000000       MOV dword ptr [EBP + -0x30],0x0
0040aa1e  8d45a4               LEA EAX,[EBP + -0x5c]
0040aa21  50                   PUSH EAX
0040aa22  ff15d0e14000         CALL dword ptr [0x0040e1d0]
0040aa28  f645d001             TEST byte ptr [EBP + -0x30],0x1
0040aa2c  740a                 JZ 0x0040aa38
0040aa2e  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
0040aa31  25ffff0000           AND EAX,0xffff
0040aa36  eb05                 JMP 0x0040aa3d
0040aa38  b80a000000           MOV EAX,0xa
0040aa3d  50                   PUSH EAX
0040aa3e  56                   PUSH ESI
0040aa3f  6a00                 PUSH 0x0
0040aa41  6a00                 PUSH 0x0
0040aa43  ff15d4e14000         CALL dword ptr [0x0040e1d4]
0040aa49  50                   PUSH EAX
0040aa4a  e8b165ffff           CALL 0x00401000
0040aa4f  8945a0               MOV dword ptr [EBP + -0x60],EAX
0040aa52  50                   PUSH EAX
0040aa53  e8d8050000           CALL 0x0040b030
0040aa58  eb21                 JMP 0x0040aa7b

; ==== FUNCTION FUN_0040aa5a entry=0040aa5a sig=undefined __stdcall FUN_0040aa5a(void)
0040aa5a  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040aa5d  8b08                 MOV ECX,dword ptr [EAX]
0040aa5f  8b09                 MOV ECX,dword ptr [ECX]
0040aa61  894d98               MOV dword ptr [EBP + -0x68],ECX
0040aa64  50                   PUSH EAX
0040aa65  51                   PUSH ECX
0040aa66  e875180000           CALL 0x0040c2e0
0040aa6b  83c408               ADD ESP,0x8
0040aa6e  c3                   RET

; ==== FUNCTION FUN_0040aa6f entry=0040aa6f sig=undefined FUN_0040aa6f(void)
0040aa6f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040aa72  8b5598               MOV EDX,dword ptr [EBP + -0x68]
0040aa75  52                   PUSH EDX
0040aa76  e8d5050000           CALL 0x0040b050
0040aa7b  83c404               ADD ESP,0x4
0040aa7e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
0040aa85  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040aa88  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040aa8f  5f                   POP EDI
0040aa90  5e                   POP ESI
0040aa91  5b                   POP EBX
0040aa92  8be5                 MOV ESP,EBP
0040aa94  5d                   POP EBP
0040aa95  c3                   RET
0040aa96  803e20               CMP byte ptr [ESI],0x20
0040aa99  0f8668ffffff         JBE 0x0040aa07
0040aa9f  46                   INC ESI
0040aaa0  89759c               MOV dword ptr [EBP + -0x64],ESI
0040aaa3  ebf1                 JMP 0x0040aa96
; undefined 11 bytes at 0040aaa5

; ==== FUNCTION __amsg_exit entry=0040aab0 sig=void __cdecl __amsg_exit(int param_1)
0040aab0  833df033410001       CMP dword ptr [0x004133f0],0x1
0040aab7  7505                 JNZ 0x0040aabe
0040aab9  e8d2250000           CALL 0x0040d090
0040aabe  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040aac2  50                   PUSH EAX
0040aac3  e808260000           CALL 0x0040d0d0
0040aac8  83c404               ADD ESP,0x4
0040aacb  68ff000000           PUSH 0xff
0040aad0  ff1510104100         CALL dword ptr [0x00411010]
0040aad6  83c404               ADD ESP,0x4
0040aad9  c3                   RET
; undefined 6 bytes at 0040aada

; ==== FUNCTION FUN_0040aae0 entry=0040aae0 sig=undefined __cdecl FUN_0040aae0(int param_1)
0040aae0  833df033410001       CMP dword ptr [0x004133f0],0x1
0040aae7  7505                 JNZ 0x0040aaee
0040aae9  e8a2250000           CALL 0x0040d090
0040aaee  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040aaf2  50                   PUSH EAX
0040aaf3  e8d8250000           CALL 0x0040d0d0
0040aaf8  83c404               ADD ESP,0x4
0040aafb  68ff000000           PUSH 0xff
0040ab00  ff15c4e14000         CALL dword ptr [0x0040e1c4]
0040ab06  c3                   RET
; undefined 9 bytes at 0040ab07

; ==== FUNCTION FUN_0040ab10 entry=0040ab10 sig=undefined __cdecl FUN_0040ab10(uint param_1)
0040ab10  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040ab14  891528344100         MOV dword ptr [0x00413428],EDX
0040ab1a  33c9                 XOR ECX,ECX
0040ab1c  b818104100           MOV EAX,0x411018
0040ab21  3b10                 CMP EDX,dword ptr [EAX]
0040ab23  7445                 JZ 0x0040ab6a
0040ab25  83c008               ADD EAX,0x8
0040ab28  41                   INC ECX
0040ab29  3d80114100           CMP EAX,0x411180
0040ab2e  72f1                 JC 0x0040ab21
0040ab30  83fa13               CMP EDX,0x13
0040ab33  7210                 JC 0x0040ab45
0040ab35  83fa24               CMP EDX,0x24
0040ab38  770b                 JA 0x0040ab45
0040ab3a  c705243441000d000000 MOV dword ptr [0x00413424],0xd
0040ab44  c3                   RET
0040ab45  81fabc000000         CMP EDX,0xbc
0040ab4b  7212                 JC 0x0040ab5f
0040ab4d  81faca000000         CMP EDX,0xca
0040ab53  c7052434410008000000 MOV dword ptr [0x00413424],0x8
0040ab5d  760a                 JBE 0x0040ab69
0040ab5f  c7052434410016000000 MOV dword ptr [0x00413424],0x16
0040ab69  c3                   RET
0040ab6a  8b04cd1c104100       MOV EAX,dword ptr [ECX*0x8 + 0x41101c]
0040ab71  a324344100           MOV [0x00413424],EAX
0040ab76  c3                   RET
; undefined 9 bytes at 0040ab77

; ==== FUNCTION FUN_0040ab80 entry=0040ab80 sig=uint __cdecl FUN_0040ab80(uint param_1)
0040ab80  83ec08               SUB ESP,0x8
0040ab83  53                   PUSH EBX
0040ab84  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040ab88  81fbff000000         CMP EBX,0xff
0040ab8e  766c                 JBE 0x0040abfc
0040ab90  8bc3                 MOV EAX,EBX
0040ab92  885c2411             MOV byte ptr [ESP + 0x11],BL
0040ab96  c1e808               SHR EAX,0x8
0040ab99  88442410             MOV byte ptr [ESP + 0x10],AL
0040ab9d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040aba1  81e1ff000000         AND ECX,0xff
0040aba7  f6819935410004       TEST byte ptr [ECX + 0x413599],0x4
0040abae  7467                 JZ 0x0040ac17
0040abb0  8b15a0374100         MOV EDX,dword ptr [0x004137a0]
0040abb6  6a01                 PUSH 0x1
0040abb8  52                   PUSH EDX
0040abb9  8b15a4374100         MOV EDX,dword ptr [0x004137a4]
0040abbf  8d44240c             LEA EAX,[ESP + 0xc]
0040abc3  6a02                 PUSH 0x2
0040abc5  50                   PUSH EAX
0040abc6  8d4c2420             LEA ECX,[ESP + 0x20]
0040abca  6a02                 PUSH 0x2
0040abcc  51                   PUSH ECX
0040abcd  6800020000           PUSH 0x200
0040abd2  52                   PUSH EDX
0040abd3  e848000000           CALL 0x0040ac20
0040abd8  83c420               ADD ESP,0x20
0040abdb  85c0                 TEST EAX,EAX
0040abdd  7438                 JZ 0x0040ac17
0040abdf  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040abe3  8b4c2405             MOV ECX,dword ptr [ESP + 0x5]
0040abe7  25ff000000           AND EAX,0xff
0040abec  81e1ff000000         AND ECX,0xff
0040abf2  c1e008               SHL EAX,0x8
0040abf5  03c1                 ADD EAX,ECX
0040abf7  5b                   POP EBX
0040abf8  83c408               ADD ESP,0x8
0040abfb  c3                   RET
0040abfc  8a9399354100         MOV DL,byte ptr [EBX + 0x413599]
0040ac02  80e220               AND DL,0x20
0040ac05  80fa20               CMP DL,0x20
0040ac08  750d                 JNZ 0x0040ac17
0040ac0a  33c0                 XOR EAX,EAX
0040ac0c  8a83a0364100         MOV AL,byte ptr [EBX + 0x4136a0]
0040ac12  5b                   POP EBX
0040ac13  83c408               ADD ESP,0x8
0040ac16  c3                   RET
0040ac17  8bc3                 MOV EAX,EBX
0040ac19  5b                   POP EBX
0040ac1a  83c408               ADD ESP,0x8
0040ac1d  c3                   RET
; undefined 2 bytes at 0040ac1e

; ==== FUNCTION FUN_0040ac20 entry=0040ac20 sig=int __cdecl FUN_0040ac20(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
0040ac20  a1f8334100           MOV EAX,[0x004133f8]
0040ac25  53                   PUSH EBX
0040ac26  8b1db8e14000         MOV EBX,dword ptr [0x0040e1b8]
0040ac2c  55                   PUSH EBP
0040ac2d  56                   PUSH ESI
0040ac2e  57                   PUSH EDI
0040ac2f  85c0                 TEST EAX,EAX
0040ac31  7549                 JNZ 0x0040ac7c
0040ac33  6a00                 PUSH 0x0
0040ac35  6a00                 PUSH 0x0
0040ac37  6a01                 PUSH 0x1
0040ac39  6830e34000           PUSH 0x40e330
0040ac3e  6800010000           PUSH 0x100
0040ac43  6a00                 PUSH 0x0
0040ac45  ff15b4e14000         CALL dword ptr [0x0040e1b4]
0040ac4b  85c0                 TEST EAX,EAX
0040ac4d  7407                 JZ 0x0040ac56
0040ac4f  b801000000           MOV EAX,0x1
0040ac54  eb21                 JMP 0x0040ac77
0040ac56  6a00                 PUSH 0x0
0040ac58  6a00                 PUSH 0x0
0040ac5a  6a01                 PUSH 0x1
0040ac5c  682ce34000           PUSH 0x40e32c
0040ac61  6800010000           PUSH 0x100
0040ac66  6a00                 PUSH 0x0
0040ac68  ffd3                 CALL EBX
0040ac6a  85c0                 TEST EAX,EAX
0040ac6c  0f84cc010000         JZ 0x0040ae3e
0040ac72  b802000000           MOV EAX,0x2
0040ac77  a3f8334100           MOV [0x004133f8],EAX
0040ac7c  8b742420             MOV ESI,dword ptr [ESP + 0x20]
0040ac80  85f6                 TEST ESI,ESI
0040ac82  7e17                 JLE 0x0040ac9b
0040ac84  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
0040ac88  56                   PUSH ESI
0040ac89  57                   PUSH EDI
0040ac8a  e8c1010000           CALL 0x0040ae50
0040ac8f  8bf0                 MOV ESI,EAX
0040ac91  a1f8334100           MOV EAX,[0x004133f8]
0040ac96  83c408               ADD ESP,0x8
0040ac99  eb04                 JMP 0x0040ac9f
0040ac9b  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
0040ac9f  83f802               CMP EAX,0x2
0040aca2  751d                 JNZ 0x0040acc1
0040aca4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040aca8  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040acac  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040acb0  50                   PUSH EAX
0040acb1  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040acb5  51                   PUSH ECX
0040acb6  56                   PUSH ESI
0040acb7  57                   PUSH EDI
0040acb8  52                   PUSH EDX
0040acb9  50                   PUSH EAX
0040acba  ffd3                 CALL EBX
0040acbc  5f                   POP EDI
0040acbd  5e                   POP ESI
0040acbe  5d                   POP EBP
0040acbf  5b                   POP EBX
0040acc0  c3                   RET
0040acc1  83f801               CMP EAX,0x1
0040acc4  0f85dd000000         JNZ 0x0040ada7
0040acca  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
0040acce  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
0040acd6  85ed                 TEST EBP,EBP
0040acd8  750c                 JNZ 0x0040ace6
0040acda  8b0d18344100         MOV ECX,dword ptr [0x00413418]
0040ace0  894c242c             MOV dword ptr [ESP + 0x2c],ECX
0040ace4  8be9                 MOV EBP,ECX
0040ace6  8b542430             MOV EDX,dword ptr [ESP + 0x30]
0040acea  6a00                 PUSH 0x0
0040acec  f7da                 NEG EDX
0040acee  1bd2                 SBB EDX,EDX
0040acf0  6a00                 PUSH 0x0
0040acf2  83e208               AND EDX,0x8
0040acf5  56                   PUSH ESI
0040acf6  42                   INC EDX
0040acf7  57                   PUSH EDI
0040acf8  52                   PUSH EDX
0040acf9  55                   PUSH EBP
0040acfa  ff15c0e14000         CALL dword ptr [0x0040e1c0]
0040ad00  8bf8                 MOV EDI,EAX
0040ad02  85ff                 TEST EDI,EDI
0040ad04  7505                 JNZ 0x0040ad0b
0040ad06  5f                   POP EDI
0040ad07  5e                   POP ESI
0040ad08  5d                   POP EBP
0040ad09  5b                   POP EBX
0040ad0a  c3                   RET
0040ad0b  8d043f               LEA EAX,[EDI + EDI*0x1]
0040ad0e  50                   PUSH EAX
0040ad0f  e8fcfaffff           CALL 0x0040a810
0040ad14  8bd8                 MOV EBX,EAX
0040ad16  83c404               ADD ESP,0x4
0040ad19  85db                 TEST EBX,EBX
0040ad1b  7505                 JNZ 0x0040ad22
0040ad1d  5f                   POP EDI
0040ad1e  5e                   POP ESI
0040ad1f  5d                   POP EBP
0040ad20  5b                   POP EBX
0040ad21  c3                   RET
0040ad22  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040ad26  57                   PUSH EDI
0040ad27  53                   PUSH EBX
0040ad28  56                   PUSH ESI
0040ad29  51                   PUSH ECX
0040ad2a  6a01                 PUSH 0x1
0040ad2c  55                   PUSH EBP
0040ad2d  ff15c0e14000         CALL dword ptr [0x0040e1c0]
0040ad33  85c0                 TEST EAX,EAX
0040ad35  0f84ed000000         JZ 0x0040ae28
0040ad3b  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
0040ad3f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040ad43  6a00                 PUSH 0x0
0040ad45  6a00                 PUSH 0x0
0040ad47  57                   PUSH EDI
0040ad48  53                   PUSH EBX
0040ad49  55                   PUSH EBP
0040ad4a  52                   PUSH EDX
0040ad4b  ff15b4e14000         CALL dword ptr [0x0040e1b4]
0040ad51  8bf0                 MOV ESI,EAX
0040ad53  85f6                 TEST ESI,ESI
0040ad55  0f84cd000000         JZ 0x0040ae28
0040ad5b  f7c500040000         TEST EBP,0x400
0040ad61  7449                 JZ 0x0040adac
0040ad63  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040ad67  85c0                 TEST EAX,EAX
0040ad69  7424                 JZ 0x0040ad8f
0040ad6b  3bf0                 CMP ESI,EAX
0040ad6d  0f8fb5000000         JG 0x0040ae28
0040ad73  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040ad77  50                   PUSH EAX
0040ad78  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040ad7c  50                   PUSH EAX
0040ad7d  57                   PUSH EDI
0040ad7e  53                   PUSH EBX
0040ad7f  55                   PUSH EBP
0040ad80  51                   PUSH ECX
0040ad81  ff15b4e14000         CALL dword ptr [0x0040e1b4]
0040ad87  85c0                 TEST EAX,EAX
0040ad89  0f8499000000         JZ 0x0040ae28
0040ad8f  53                   PUSH EBX
0040ad90  e82bfbffff           CALL 0x0040a8c0
0040ad95  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040ad99  83c404               ADD ESP,0x4
0040ad9c  52                   PUSH EDX
0040ad9d  e81efbffff           CALL 0x0040a8c0
0040ada2  83c404               ADD ESP,0x4
0040ada5  8bc6                 MOV EAX,ESI
0040ada7  5f                   POP EDI
0040ada8  5e                   POP ESI
0040ada9  5d                   POP EBP
0040adaa  5b                   POP EBX
0040adab  c3                   RET
0040adac  8d1436               LEA EDX,[ESI + ESI*0x1]
0040adaf  52                   PUSH EDX
0040adb0  e85bfaffff           CALL 0x0040a810
0040adb5  83c404               ADD ESP,0x4
0040adb8  89442420             MOV dword ptr [ESP + 0x20],EAX
0040adbc  85c0                 TEST EAX,EAX
0040adbe  7468                 JZ 0x0040ae28
0040adc0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040adc4  56                   PUSH ESI
0040adc5  50                   PUSH EAX
0040adc6  57                   PUSH EDI
0040adc7  53                   PUSH EBX
0040adc8  55                   PUSH EBP
0040adc9  51                   PUSH ECX
0040adca  ff15b4e14000         CALL dword ptr [0x0040e1b4]
0040add0  85c0                 TEST EAX,EAX
0040add2  7454                 JZ 0x0040ae28
0040add4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040add8  6a00                 PUSH 0x0
0040adda  85c0                 TEST EAX,EAX
0040addc  6a00                 PUSH 0x0
0040adde  7522                 JNZ 0x0040ae02
0040ade0  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040ade4  8b442434             MOV EAX,dword ptr [ESP + 0x34]
0040ade8  6a00                 PUSH 0x0
0040adea  6a00                 PUSH 0x0
0040adec  56                   PUSH ESI
0040aded  52                   PUSH EDX
0040adee  6820020000           PUSH 0x220
0040adf3  50                   PUSH EAX
0040adf4  ff15bce14000         CALL dword ptr [0x0040e1bc]
0040adfa  8bf0                 MOV ESI,EAX
0040adfc  85f6                 TEST ESI,ESI
0040adfe  7428                 JZ 0x0040ae28
0040ae00  eb8d                 JMP 0x0040ad8f
0040ae02  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
0040ae06  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040ae0a  50                   PUSH EAX
0040ae0b  8b442438             MOV EAX,dword ptr [ESP + 0x38]
0040ae0f  51                   PUSH ECX
0040ae10  56                   PUSH ESI
0040ae11  52                   PUSH EDX
0040ae12  6820020000           PUSH 0x220
0040ae17  50                   PUSH EAX
0040ae18  ff15bce14000         CALL dword ptr [0x0040e1bc]
0040ae1e  8bf0                 MOV ESI,EAX
0040ae20  85f6                 TEST ESI,ESI
0040ae22  0f8567ffffff         JNZ 0x0040ad8f
0040ae28  53                   PUSH EBX
0040ae29  e892faffff           CALL 0x0040a8c0
0040ae2e  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040ae32  83c404               ADD ESP,0x4
0040ae35  51                   PUSH ECX
0040ae36  e885faffff           CALL 0x0040a8c0
0040ae3b  83c404               ADD ESP,0x4
0040ae3e  5f                   POP EDI
0040ae3f  5e                   POP ESI
0040ae40  5d                   POP EBP
0040ae41  33c0                 XOR EAX,EAX
0040ae43  5b                   POP EBX
0040ae44  c3                   RET
; undefined 11 bytes at 0040ae45

; ==== FUNCTION FUN_0040ae50 entry=0040ae50 sig=int __cdecl FUN_0040ae50(char * param_1, int param_2)
0040ae50  8b542408             MOV EDX,dword ptr [ESP + 0x8]
0040ae54  56                   PUSH ESI
0040ae55  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040ae59  85d2                 TEST EDX,EDX
0040ae5b  57                   PUSH EDI
0040ae5c  8bc6                 MOV EAX,ESI
0040ae5e  8d4aff               LEA ECX,[EDX + -0x1]
0040ae61  740d                 JZ 0x0040ae70
0040ae63  803800               CMP byte ptr [EAX],0x0
0040ae66  7408                 JZ 0x0040ae70
0040ae68  40                   INC EAX
0040ae69  8bf9                 MOV EDI,ECX
0040ae6b  49                   DEC ECX
0040ae6c  85ff                 TEST EDI,EDI
0040ae6e  75f3                 JNZ 0x0040ae63
0040ae70  803800               CMP byte ptr [EAX],0x0
0040ae73  7505                 JNZ 0x0040ae7a
0040ae75  2bc6                 SUB EAX,ESI
0040ae77  5f                   POP EDI
0040ae78  5e                   POP ESI
0040ae79  c3                   RET
0040ae7a  5f                   POP EDI
0040ae7b  5e                   POP ESI
0040ae7c  8bc2                 MOV EAX,EDX
0040ae7e  c3                   RET
; undefined 1 bytes at 0040ae7f

; ==== FUNCTION FUN_0040ae80 entry=0040ae80 sig=BOOL __cdecl FUN_0040ae80(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
0040ae80  51                   PUSH ECX
0040ae81  a120344100           MOV EAX,[0x00413420]
0040ae86  53                   PUSH EBX
0040ae87  55                   PUSH EBP
0040ae88  56                   PUSH ESI
0040ae89  8b35b0e14000         MOV ESI,dword ptr [0x0040e1b0]
0040ae8f  57                   PUSH EDI
0040ae90  33ff                 XOR EDI,EDI
0040ae92  3bc7                 CMP EAX,EDI
0040ae94  7526                 JNZ 0x0040aebc
0040ae96  8d442412             LEA EAX,[ESP + 0x12]
0040ae9a  50                   PUSH EAX
0040ae9b  6a01                 PUSH 0x1
0040ae9d  6830e34000           PUSH 0x40e330
0040aea2  6a01                 PUSH 0x1
0040aea4  ff15ace14000         CALL dword ptr [0x0040e1ac]
0040aeaa  85c0                 TEST EAX,EAX
0040aeac  0f84da000000         JZ 0x0040af8c
0040aeb2  b801000000           MOV EAX,0x1
0040aeb7  a320344100           MOV [0x00413420],EAX
0040aebc  83f802               CMP EAX,0x2
0040aebf  752a                 JNZ 0x0040aeeb
0040aec1  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
0040aec5  3bc7                 CMP EAX,EDI
0040aec7  7505                 JNZ 0x0040aece
0040aec9  a108344100           MOV EAX,[0x00413408]
0040aece  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040aed2  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040aed6  52                   PUSH EDX
0040aed7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040aedb  51                   PUSH ECX
0040aedc  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040aee0  52                   PUSH EDX
0040aee1  51                   PUSH ECX
0040aee2  50                   PUSH EAX
0040aee3  ffd6                 CALL ESI
0040aee5  5f                   POP EDI
0040aee6  5e                   POP ESI
0040aee7  5d                   POP EBP
0040aee8  5b                   POP EBX
0040aee9  59                   POP ECX
0040aeea  c3                   RET
0040aeeb  83f801               CMP EAX,0x1
0040aeee  0f8592000000         JNZ 0x0040af86
0040aef4  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
0040aef8  897c242c             MOV dword ptr [ESP + 0x2c],EDI
0040aefc  3bdf                 CMP EBX,EDI
0040aefe  7506                 JNZ 0x0040af06
0040af00  8b1d18344100         MOV EBX,dword ptr [0x00413418]
0040af06  8b442430             MOV EAX,dword ptr [ESP + 0x30]
0040af0a  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
0040af0e  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040af12  57                   PUSH EDI
0040af13  f7d8                 NEG EAX
0040af15  1bc0                 SBB EAX,EAX
0040af17  57                   PUSH EDI
0040af18  83e008               AND EAX,0x8
0040af1b  55                   PUSH EBP
0040af1c  40                   INC EAX
0040af1d  52                   PUSH EDX
0040af1e  50                   PUSH EAX
0040af1f  53                   PUSH EBX
0040af20  ff15c0e14000         CALL dword ptr [0x0040e1c0]
0040af26  8bf0                 MOV ESI,EAX
0040af28  85f6                 TEST ESI,ESI
0040af2a  744b                 JZ 0x0040af77
0040af2c  56                   PUSH ESI
0040af2d  6a02                 PUSH 0x2
0040af2f  e8bc260000           CALL 0x0040d5f0
0040af34  8bf8                 MOV EDI,EAX
0040af36  83c408               ADD ESP,0x8
0040af39  85ff                 TEST EDI,EDI
0040af3b  743a                 JZ 0x0040af77
0040af3d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040af41  56                   PUSH ESI
0040af42  57                   PUSH EDI
0040af43  55                   PUSH EBP
0040af44  51                   PUSH ECX
0040af45  6a01                 PUSH 0x1
0040af47  53                   PUSH EBX
0040af48  ff15c0e14000         CALL dword ptr [0x0040e1c0]
0040af4e  85c0                 TEST EAX,EAX
0040af50  7425                 JZ 0x0040af77
0040af52  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040af56  52                   PUSH EDX
0040af57  50                   PUSH EAX
0040af58  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040af5c  57                   PUSH EDI
0040af5d  50                   PUSH EAX
0040af5e  ff15ace14000         CALL dword ptr [0x0040e1ac]
0040af64  57                   PUSH EDI
0040af65  8bf0                 MOV ESI,EAX
0040af67  e854f9ffff           CALL 0x0040a8c0
0040af6c  83c404               ADD ESP,0x4
0040af6f  8bc6                 MOV EAX,ESI
0040af71  5f                   POP EDI
0040af72  5e                   POP ESI
0040af73  5d                   POP EBP
0040af74  5b                   POP EBX
0040af75  59                   POP ECX
0040af76  c3                   RET
0040af77  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
0040af7b  57                   PUSH EDI
0040af7c  e83ff9ffff           CALL 0x0040a8c0
0040af81  83c404               ADD ESP,0x4
0040af84  8bc6                 MOV EAX,ESI
0040af86  5f                   POP EDI
0040af87  5e                   POP ESI
0040af88  5d                   POP EBP
0040af89  5b                   POP EBX
0040af8a  59                   POP ECX
0040af8b  c3                   RET
0040af8c  8d4c2412             LEA ECX,[ESP + 0x12]
0040af90  51                   PUSH ECX
0040af91  6a01                 PUSH 0x1
0040af93  682ce34000           PUSH 0x40e32c
0040af98  6a01                 PUSH 0x1
0040af9a  57                   PUSH EDI
0040af9b  ffd6                 CALL ESI
0040af9d  85c0                 TEST EAX,EAX
0040af9f  740f                 JZ 0x0040afb0
0040afa1  b802000000           MOV EAX,0x2
0040afa6  a320344100           MOV [0x00413420],EAX
0040afab  e90cffffff           JMP 0x0040aebc
0040afb0  5f                   POP EDI
0040afb1  5e                   POP ESI
0040afb2  5d                   POP EBP
0040afb3  33c0                 XOR EAX,EAX
0040afb5  5b                   POP EBX
0040afb6  59                   POP ECX
0040afb7  c3                   RET
; undefined 8 bytes at 0040afb8

; ==== FUNCTION FUN_0040afc0 entry=0040afc0 sig=longlong __stdcall FUN_0040afc0(uint param_1, int param_2, uint param_3, int param_4)
0040afc0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040afc4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040afc8  0bc8                 OR ECX,EAX
0040afca  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040afce  7509                 JNZ 0x0040afd9
0040afd0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040afd4  f7e1                 MUL ECX
0040afd6  c21000               RET 0x10
0040afd9  53                   PUSH EBX
0040afda  f7e1                 MUL ECX
0040afdc  8bd8                 MOV EBX,EAX
0040afde  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040afe2  f7642414             MUL dword ptr [ESP + 0x14]
0040afe6  03d8                 ADD EBX,EAX
0040afe8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040afec  f7e1                 MUL ECX
0040afee  03d3                 ADD EDX,EBX
0040aff0  5b                   POP EBX
0040aff1  c21000               RET 0x10

; ==== FUNCTION FUN_0040aff4 entry=0040aff4 sig=undefined FUN_0040aff4(void)
0040aff4  cc                   INT3

; ==== FUNCTION FUN_0040aff5 entry=0040aff5 sig=undefined FUN_0040aff5(void)
0040aff5  cc                   INT3

; ==== FUNCTION FUN_0040aff6 entry=0040aff6 sig=undefined FUN_0040aff6(void)
0040aff6  cc                   INT3

; ==== FUNCTION FUN_0040aff7 entry=0040aff7 sig=undefined FUN_0040aff7(void)
0040aff7  cc                   INT3

; ==== FUNCTION FUN_0040aff8 entry=0040aff8 sig=undefined FUN_0040aff8(void)
0040aff8  cc                   INT3

; ==== FUNCTION FUN_0040aff9 entry=0040aff9 sig=undefined FUN_0040aff9(void)
0040aff9  cc                   INT3

; ==== FUNCTION FUN_0040affa entry=0040affa sig=undefined FUN_0040affa(void)
0040affa  cc                   INT3

; ==== FUNCTION FUN_0040affb entry=0040affb sig=undefined FUN_0040affb(void)
0040affb  cc                   INT3

; ==== FUNCTION FUN_0040affc entry=0040affc sig=undefined FUN_0040affc(void)
0040affc  cc                   INT3

; ==== FUNCTION FUN_0040affd entry=0040affd sig=undefined FUN_0040affd(void)
0040affd  cc                   INT3

; ==== FUNCTION FUN_0040affe entry=0040affe sig=undefined FUN_0040affe(void)
0040affe  cc                   INT3

; ==== FUNCTION FUN_0040afff entry=0040afff sig=undefined FUN_0040afff(void)
0040afff  cc                   INT3

; ==== FUNCTION FUN_0040b000 entry=0040b000 sig=undefined __stdcall FUN_0040b000(void)
0040b000  a1cc3d4100           MOV EAX,[0x00413dcc]
0040b005  85c0                 TEST EAX,EAX
0040b007  7402                 JZ 0x0040b00b
0040b009  ffd0                 CALL EAX
0040b00b  680c004100           PUSH 0x41000c
0040b010  6808004100           PUSH 0x410008
0040b015  e806010000           CALL 0x0040b120
0040b01a  83c408               ADD ESP,0x8
0040b01d  6804004100           PUSH 0x410004
0040b022  6800004100           PUSH 0x410000
0040b027  e8f4000000           CALL 0x0040b120
0040b02c  83c408               ADD ESP,0x8
0040b02f  c3                   RET

; ==== FUNCTION FUN_0040b030 entry=0040b030 sig=undefined __cdecl FUN_0040b030(UINT param_1)
0040b030  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b034  6a00                 PUSH 0x0
0040b036  6a00                 PUSH 0x0
0040b038  50                   PUSH EAX
0040b039  e832000000           CALL 0x0040b070
0040b03e  83c40c               ADD ESP,0xc
0040b041  c3                   RET
; undefined 14 bytes at 0040b042

; ==== FUNCTION __exit entry=0040b050 sig=noreturn void __cdecl __exit(int _Code)
0040b050  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b054  6a00                 PUSH 0x0
0040b056  6a01                 PUSH 0x1
0040b058  50                   PUSH EAX
0040b059  e812000000           CALL 0x0040b070
0040b05e  83c40c               ADD ESP,0xc
0040b061  c3                   RET
; undefined 14 bytes at 0040b062

; ==== FUNCTION FUN_0040b070 entry=0040b070 sig=undefined __cdecl FUN_0040b070(UINT param_1, int param_2, int param_3)
0040b070  a16c344100           MOV EAX,[0x0041346c]
0040b075  53                   PUSH EBX
0040b076  55                   PUSH EBP
0040b077  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
0040b07b  83f801               CMP EAX,0x1
0040b07e  56                   PUSH ESI
0040b07f  750e                 JNZ 0x0040b08f
0040b081  55                   PUSH EBP
0040b082  ff15a4e14000         CALL dword ptr [0x0040e1a4]
0040b088  50                   PUSH EAX
0040b089  ff15a8e14000         CALL dword ptr [0x0040e1a8]
0040b08f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040b093  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
0040b097  85c0                 TEST EAX,EAX
0040b099  c7056834410001000000 MOV dword ptr [0x00413468],0x1
0040b0a3  881d64344100         MOV byte ptr [0x00413464],BL
0040b0a9  753e                 JNZ 0x0040b0e9
0040b0ab  8b0dc83d4100         MOV ECX,dword ptr [0x00413dc8]
0040b0b1  85c9                 TEST ECX,ECX
0040b0b3  7422                 JZ 0x0040b0d7
0040b0b5  8b35c43d4100         MOV ESI,dword ptr [0x00413dc4]
0040b0bb  83ee04               SUB ESI,0x4
0040b0be  3bf1                 CMP ESI,ECX
0040b0c0  7215                 JC 0x0040b0d7
0040b0c2  8b06                 MOV EAX,dword ptr [ESI]
0040b0c4  85c0                 TEST EAX,EAX
0040b0c6  7408                 JZ 0x0040b0d0
0040b0c8  ffd0                 CALL EAX
0040b0ca  8b0dc83d4100         MOV ECX,dword ptr [0x00413dc8]
0040b0d0  83ee04               SUB ESI,0x4
0040b0d3  3bf1                 CMP ESI,ECX
0040b0d5  73eb                 JNC 0x0040b0c2
0040b0d7  6814004100           PUSH 0x410014
0040b0dc  6810004100           PUSH 0x410010
0040b0e1  e83a000000           CALL 0x0040b120
0040b0e6  83c408               ADD ESP,0x8
0040b0e9  681c004100           PUSH 0x41001c
0040b0ee  6818004100           PUSH 0x410018
0040b0f3  e828000000           CALL 0x0040b120
0040b0f8  83c408               ADD ESP,0x8
0040b0fb  85db                 TEST EBX,EBX
0040b0fd  7511                 JNZ 0x0040b110
0040b0ff  55                   PUSH EBP
0040b100  c7056c34410001000000 MOV dword ptr [0x0041346c],0x1
0040b10a  ff15c4e14000         CALL dword ptr [0x0040e1c4]
0040b110  5e                   POP ESI
0040b111  5d                   POP EBP
0040b112  5b                   POP EBX
0040b113  c3                   RET
; undefined 12 bytes at 0040b114

; ==== FUNCTION FUN_0040b120 entry=0040b120 sig=undefined __cdecl FUN_0040b120(undefined4 * param_1, undefined4 * param_2)
0040b120  56                   PUSH ESI
0040b121  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040b125  57                   PUSH EDI
0040b126  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040b12a  3bf7                 CMP ESI,EDI
0040b12c  730f                 JNC 0x0040b13d
0040b12e  8b06                 MOV EAX,dword ptr [ESI]
0040b130  85c0                 TEST EAX,EAX
0040b132  7402                 JZ 0x0040b136
0040b134  ffd0                 CALL EAX
0040b136  83c604               ADD ESI,0x4
0040b139  3bf7                 CMP ESI,EDI
0040b13b  72f1                 JC 0x0040b12e
0040b13d  5f                   POP EDI
0040b13e  5e                   POP ESI
0040b13f  c3                   RET

; ==== FUNCTION FUN_0040b140 entry=0040b140 sig=int __stdcall FUN_0040b140(void)
0040b140  53                   PUSH EBX
0040b141  55                   PUSH EBP
0040b142  56                   PUSH ESI
0040b143  57                   PUSH EDI
0040b144  83cdff               OR EBP,0xffffffff
0040b147  33f6                 XOR ESI,ESI
0040b149  33ff                 XOR EDI,EDI
0040b14b  b9c03c4100           MOV ECX,0x413cc0
0040b150  b301                 MOV BL,0x1
0040b152  8b01                 MOV EAX,dword ptr [ECX]
0040b154  85c0                 TEST EAX,EAX
0040b156  7444                 JZ 0x0040b19c
0040b158  8d9000010000         LEA EDX,[EAX + 0x100]
0040b15e  3bc2                 CMP EAX,EDX
0040b160  731f                 JNC 0x0040b181
0040b162  845804               TEST byte ptr [EAX + 0x4],BL
0040b165  7409                 JZ 0x0040b170
0040b167  83c008               ADD EAX,0x8
0040b16a  3bc2                 CMP EAX,EDX
0040b16c  72f4                 JC 0x0040b162
0040b16e  eb11                 JMP 0x0040b181
0040b170  c700ffffffff         MOV dword ptr [EAX],0xffffffff
0040b176  8b11                 MOV EDX,dword ptr [ECX]
0040b178  2bc2                 SUB EAX,EDX
0040b17a  c1f803               SAR EAX,0x3
0040b17d  03c7                 ADD EAX,EDI
0040b17f  8be8                 MOV EBP,EAX
0040b181  83fdff               CMP EBP,-0x1
0040b184  756f                 JNZ 0x0040b1f5
0040b186  83c104               ADD ECX,0x4
0040b189  46                   INC ESI
0040b18a  83c720               ADD EDI,0x20
0040b18d  81f9c03d4100         CMP ECX,0x413dc0
0040b193  7cbd                 JL 0x0040b152
0040b195  8bc5                 MOV EAX,EBP
0040b197  5f                   POP EDI
0040b198  5e                   POP ESI
0040b199  5d                   POP EBP
0040b19a  5b                   POP EBX
0040b19b  c3                   RET
0040b19c  6800010000           PUSH 0x100
0040b1a1  e86af6ffff           CALL 0x0040a810
0040b1a6  83c404               ADD ESP,0x4
0040b1a9  85c0                 TEST EAX,EAX
0040b1ab  7448                 JZ 0x0040b1f5
0040b1ad  8b3dc03d4100         MOV EDI,dword ptr [0x00413dc0]
0040b1b3  8d8800010000         LEA ECX,[EAX + 0x100]
0040b1b9  83c720               ADD EDI,0x20
0040b1bc  3bc1                 CMP EAX,ECX
0040b1be  8904b5c03c4100       MOV dword ptr [ESI*0x4 + 0x413cc0],EAX
0040b1c5  893dc03d4100         MOV dword ptr [0x00413dc0],EDI
0040b1cb  7323                 JNC 0x0040b1f0
0040b1cd  b10a                 MOV CL,0xa
0040b1cf  c6400400             MOV byte ptr [EAX + 0x4],0x0
0040b1d3  c700ffffffff         MOV dword ptr [EAX],0xffffffff
0040b1d9  884805               MOV byte ptr [EAX + 0x5],CL
0040b1dc  8b14b5c03c4100       MOV EDX,dword ptr [ESI*0x4 + 0x413cc0]
0040b1e3  83c008               ADD EAX,0x8
0040b1e6  81c200010000         ADD EDX,0x100
0040b1ec  3bc2                 CMP EAX,EDX
0040b1ee  72df                 JC 0x0040b1cf
0040b1f0  c1e605               SHL ESI,0x5
0040b1f3  8bee                 MOV EBP,ESI
0040b1f5  5f                   POP EDI
0040b1f6  8bc5                 MOV EAX,EBP
0040b1f8  5e                   POP ESI
0040b1f9  5d                   POP EBP
0040b1fa  5b                   POP EBX
0040b1fb  c3                   RET
; undefined 4 bytes at 0040b1fc

; ==== FUNCTION FUN_0040b200 entry=0040b200 sig=undefined4 __cdecl FUN_0040b200(uint param_1, HANDLE param_2)
0040b200  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b204  8b0dc03d4100         MOV ECX,dword ptr [0x00413dc0]
0040b20a  53                   PUSH EBX
0040b20b  56                   PUSH ESI
0040b20c  3bc1                 CMP EAX,ECX
0040b20e  57                   PUSH EDI
0040b20f  7377                 JNC 0x0040b288
0040b211  8bc8                 MOV ECX,EAX
0040b213  8bf0                 MOV ESI,EAX
0040b215  c1f905               SAR ECX,0x5
0040b218  83e61f               AND ESI,0x1f
0040b21b  8b148dc03c4100       MOV EDX,dword ptr [ECX*0x4 + 0x413cc0]
0040b222  8d3c8dc03c4100       LEA EDI,[ECX*0x4 + 0x413cc0]
0040b229  c1e603               SHL ESI,0x3
0040b22c  833c32ff             CMP dword ptr [EDX + ESI*0x1],-0x1
0040b230  7556                 JNZ 0x0040b288
0040b232  8b0d14104100         MOV ECX,dword ptr [0x00411014]
0040b238  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040b23c  83f901               CMP ECX,0x1
0040b23f  753c                 JNZ 0x0040b27d
0040b241  83e800               SUB EAX,0x0
0040b244  742e                 JZ 0x0040b274
0040b246  48                   DEC EAX
0040b247  7417                 JZ 0x0040b260
0040b249  48                   DEC EAX
0040b24a  7531                 JNZ 0x0040b27d
0040b24c  53                   PUSH EBX
0040b24d  6af4                 PUSH -0xc
0040b24f  ff15a0e14000         CALL dword ptr [0x0040e1a0]
0040b255  8b07                 MOV EAX,dword ptr [EDI]
0040b257  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
0040b25a  33c0                 XOR EAX,EAX
0040b25c  5f                   POP EDI
0040b25d  5e                   POP ESI
0040b25e  5b                   POP EBX
0040b25f  c3                   RET
0040b260  53                   PUSH EBX
0040b261  6af5                 PUSH -0xb
0040b263  ff15a0e14000         CALL dword ptr [0x0040e1a0]
0040b269  8b07                 MOV EAX,dword ptr [EDI]
0040b26b  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
0040b26e  33c0                 XOR EAX,EAX
0040b270  5f                   POP EDI
0040b271  5e                   POP ESI
0040b272  5b                   POP EBX
0040b273  c3                   RET
0040b274  53                   PUSH EBX
0040b275  6af6                 PUSH -0xa
0040b277  ff15a0e14000         CALL dword ptr [0x0040e1a0]
0040b27d  8b07                 MOV EAX,dword ptr [EDI]
0040b27f  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
0040b282  33c0                 XOR EAX,EAX
0040b284  5f                   POP EDI
0040b285  5e                   POP ESI
0040b286  5b                   POP EBX
0040b287  c3                   RET
0040b288  5f                   POP EDI
0040b289  5e                   POP ESI
0040b28a  c7052434410009000000 MOV dword ptr [0x00413424],0x9
0040b294  c7052834410000000000 MOV dword ptr [0x00413428],0x0
0040b29e  83c8ff               OR EAX,0xffffffff
0040b2a1  5b                   POP EBX
0040b2a2  c3                   RET
; undefined 13 bytes at 0040b2a3

; ==== FUNCTION FUN_0040b2b0 entry=0040b2b0 sig=undefined4 __cdecl FUN_0040b2b0(uint param_1)
0040b2b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b2b4  8b0dc03d4100         MOV ECX,dword ptr [0x00413dc0]
0040b2ba  53                   PUSH EBX
0040b2bb  56                   PUSH ESI
0040b2bc  3bc1                 CMP EAX,ECX
0040b2be  57                   PUSH EDI
0040b2bf  7368                 JNC 0x0040b329
0040b2c1  8bc8                 MOV ECX,EAX
0040b2c3  8bf0                 MOV ESI,EAX
0040b2c5  c1f905               SAR ECX,0x5
0040b2c8  83e61f               AND ESI,0x1f
0040b2cb  8b148dc03c4100       MOV EDX,dword ptr [ECX*0x4 + 0x413cc0]
0040b2d2  8d3c8dc03c4100       LEA EDI,[ECX*0x4 + 0x413cc0]
0040b2d9  c1e603               SHL ESI,0x3
0040b2dc  8a5c3204             MOV BL,byte ptr [EDX + ESI*0x1 + 0x4]
0040b2e0  8d0c32               LEA ECX,[EDX + ESI*0x1]
0040b2e3  ba01000000           MOV EDX,0x1
0040b2e8  84da                 TEST DL,BL
0040b2ea  743d                 JZ 0x0040b329
0040b2ec  8339ff               CMP dword ptr [ECX],-0x1
0040b2ef  7438                 JZ 0x0040b329
0040b2f1  391514104100         CMP dword ptr [0x00411014],EDX
0040b2f7  7521                 JNZ 0x0040b31a
0040b2f9  83e800               SUB EAX,0x0
0040b2fc  7412                 JZ 0x0040b310
0040b2fe  48                   DEC EAX
0040b2ff  7409                 JZ 0x0040b30a
0040b301  48                   DEC EAX
0040b302  7516                 JNZ 0x0040b31a
0040b304  6a00                 PUSH 0x0
0040b306  6af4                 PUSH -0xc
0040b308  eb0a                 JMP 0x0040b314
0040b30a  6a00                 PUSH 0x0
0040b30c  6af5                 PUSH -0xb
0040b30e  eb04                 JMP 0x0040b314
0040b310  6a00                 PUSH 0x0
0040b312  6af6                 PUSH -0xa
0040b314  ff15a0e14000         CALL dword ptr [0x0040e1a0]
0040b31a  8b07                 MOV EAX,dword ptr [EDI]
0040b31c  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
0040b323  33c0                 XOR EAX,EAX
0040b325  5f                   POP EDI
0040b326  5e                   POP ESI
0040b327  5b                   POP EBX
0040b328  c3                   RET
0040b329  5f                   POP EDI
0040b32a  5e                   POP ESI
0040b32b  c7052434410009000000 MOV dword ptr [0x00413424],0x9
0040b335  c7052834410000000000 MOV dword ptr [0x00413428],0x0
0040b33f  83c8ff               OR EAX,0xffffffff
0040b342  5b                   POP EBX
0040b343  c3                   RET
; undefined 12 bytes at 0040b344

; ==== FUNCTION FUN_0040b350 entry=0040b350 sig=undefined4 __cdecl FUN_0040b350(uint param_1)
0040b350  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b354  8b0dc03d4100         MOV ECX,dword ptr [0x00413dc0]
0040b35a  3bc1                 CMP EAX,ECX
0040b35c  731e                 JNC 0x0040b37c
0040b35e  8bc8                 MOV ECX,EAX
0040b360  83e01f               AND EAX,0x1f
0040b363  c1f905               SAR ECX,0x5
0040b366  8b148dc03c4100       MOV EDX,dword ptr [ECX*0x4 + 0x413cc0]
0040b36d  8a4cc204             MOV CL,byte ptr [EDX + EAX*0x8 + 0x4]
0040b371  f6c101               TEST CL,0x1
0040b374  8d04c2               LEA EAX,[EDX + EAX*0x8]
0040b377  7403                 JZ 0x0040b37c
0040b379  8b00                 MOV EAX,dword ptr [EAX]
0040b37b  c3                   RET
0040b37c  c7052434410009000000 MOV dword ptr [0x00413424],0x9
0040b386  c7052834410000000000 MOV dword ptr [0x00413428],0x0
0040b390  83c8ff               OR EAX,0xffffffff
0040b393  c3                   RET
; undefined 12 bytes at 0040b394

; ==== FUNCTION FUN_0040b3a0 entry=0040b3a0 sig=undefined __stdcall FUN_0040b3a0(void)
0040b3a0  83ec48               SUB ESP,0x48
0040b3a3  53                   PUSH EBX
0040b3a4  55                   PUSH EBP
0040b3a5  56                   PUSH ESI
0040b3a6  57                   PUSH EDI
0040b3a7  6800010000           PUSH 0x100
0040b3ac  e85ff4ffff           CALL 0x0040a810
0040b3b1  8bf0                 MOV ESI,EAX
0040b3b3  83c404               ADD ESP,0x4
0040b3b6  85f6                 TEST ESI,ESI
0040b3b8  750a                 JNZ 0x0040b3c4
0040b3ba  6a1b                 PUSH 0x1b
0040b3bc  e8eff6ffff           CALL 0x0040aab0
0040b3c1  83c404               ADD ESP,0x4
0040b3c4  8d8600010000         LEA EAX,[ESI + 0x100]
0040b3ca  8935c03c4100         MOV dword ptr [0x00413cc0],ESI
0040b3d0  3bf0                 CMP ESI,EAX
0040b3d2  c705c03d410020000000 MOV dword ptr [0x00413dc0],0x20
0040b3dc  b30a                 MOV BL,0xa
0040b3de  7320                 JNC 0x0040b400
0040b3e0  c6460400             MOV byte ptr [ESI + 0x4],0x0
0040b3e4  c706ffffffff         MOV dword ptr [ESI],0xffffffff
0040b3ea  885e05               MOV byte ptr [ESI + 0x5],BL
0040b3ed  8b0dc03c4100         MOV ECX,dword ptr [0x00413cc0]
0040b3f3  83c608               ADD ESI,0x8
0040b3f6  81c100010000         ADD ECX,0x100
0040b3fc  3bf1                 CMP ESI,ECX
0040b3fe  72e0                 JC 0x0040b3e0
0040b400  8d542414             LEA EDX,[ESP + 0x14]
0040b404  52                   PUSH EDX
0040b405  ff15d0e14000         CALL dword ptr [0x0040e1d0]
0040b40b  66837c244600         CMP word ptr [ESP + 0x46],0x0
0040b411  0f84f2000000         JZ 0x0040b509
0040b417  8b442448             MOV EAX,dword ptr [ESP + 0x48]
0040b41b  85c0                 TEST EAX,EAX
0040b41d  0f84e6000000         JZ 0x0040b509
0040b423  8b08                 MOV ECX,dword ptr [EAX]
0040b425  8d7804               LEA EDI,[EAX + 0x4]
0040b428  81f900080000         CMP ECX,0x800
0040b42e  894c2410             MOV dword ptr [ESP + 0x10],ECX
0040b432  8d2c0f               LEA EBP,[EDI + ECX*0x1]
0040b435  7c08                 JL 0x0040b43f
0040b437  c744241000080000     MOV dword ptr [ESP + 0x10],0x800
0040b43f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040b443  8b0dc03d4100         MOV ECX,dword ptr [0x00413dc0]
0040b449  3bc8                 CMP ECX,EAX
0040b44b  7d69                 JGE 0x0040b4b6
0040b44d  bec43c4100           MOV ESI,0x413cc4
0040b452  6800010000           PUSH 0x100
0040b457  e8b4f3ffff           CALL 0x0040a810
0040b45c  83c404               ADD ESP,0x4
0040b45f  85c0                 TEST EAX,EAX
0040b461  7449                 JZ 0x0040b4ac
0040b463  8b0dc03d4100         MOV ECX,dword ptr [0x00413dc0]
0040b469  8906                 MOV dword ptr [ESI],EAX
0040b46b  83c120               ADD ECX,0x20
0040b46e  890dc03d4100         MOV dword ptr [0x00413dc0],ECX
0040b474  8d8800010000         LEA ECX,[EAX + 0x100]
0040b47a  3bc1                 CMP EAX,ECX
0040b47c  731c                 JNC 0x0040b49a
0040b47e  c6400400             MOV byte ptr [EAX + 0x4],0x0
0040b482  c700ffffffff         MOV dword ptr [EAX],0xffffffff
0040b488  885805               MOV byte ptr [EAX + 0x5],BL
0040b48b  8b16                 MOV EDX,dword ptr [ESI]
0040b48d  83c008               ADD EAX,0x8
0040b490  81c200010000         ADD EDX,0x100
0040b496  3bc2                 CMP EAX,EDX
0040b498  72e4                 JC 0x0040b47e
0040b49a  a1c03d4100           MOV EAX,[0x00413dc0]
0040b49f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040b4a3  83c604               ADD ESI,0x4
0040b4a6  3bc1                 CMP EAX,ECX
0040b4a8  7ca8                 JL 0x0040b452
0040b4aa  eb0a                 JMP 0x0040b4b6
0040b4ac  8b0dc03d4100         MOV ECX,dword ptr [0x00413dc0]
0040b4b2  894c2410             MOV dword ptr [ESP + 0x10],ECX
0040b4b6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040b4ba  33f6                 XOR ESI,ESI
0040b4bc  85c0                 TEST EAX,EAX
0040b4be  7e49                 JLE 0x0040b509
0040b4c0  8b4d00               MOV ECX,dword ptr [EBP]
0040b4c3  83f9ff               CMP ECX,-0x1
0040b4c6  7434                 JZ 0x0040b4fc
0040b4c8  8a07                 MOV AL,byte ptr [EDI]
0040b4ca  a801                 TEST AL,0x1
0040b4cc  742e                 JZ 0x0040b4fc
0040b4ce  a808                 TEST AL,0x8
0040b4d0  750b                 JNZ 0x0040b4dd
0040b4d2  51                   PUSH ECX
0040b4d3  ff15ece14000         CALL dword ptr [0x0040e1ec]
0040b4d9  85c0                 TEST EAX,EAX
0040b4db  741f                 JZ 0x0040b4fc
0040b4dd  8bd6                 MOV EDX,ESI
0040b4df  8bc6                 MOV EAX,ESI
0040b4e1  c1fa05               SAR EDX,0x5
0040b4e4  83e01f               AND EAX,0x1f
0040b4e7  8b0c95c03c4100       MOV ECX,dword ptr [EDX*0x4 + 0x413cc0]
0040b4ee  8b5500               MOV EDX,dword ptr [EBP]
0040b4f1  8914c1               MOV dword ptr [ECX + EAX*0x8],EDX
0040b4f4  8d04c1               LEA EAX,[ECX + EAX*0x8]
0040b4f7  8a0f                 MOV CL,byte ptr [EDI]
0040b4f9  884804               MOV byte ptr [EAX + 0x4],CL
0040b4fc  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040b500  46                   INC ESI
0040b501  47                   INC EDI
0040b502  83c504               ADD EBP,0x4
0040b505  3bf0                 CMP ESI,EAX
0040b507  7cb7                 JL 0x0040b4c0
0040b509  8b2d98e14000         MOV EBP,dword ptr [0x0040e198]
0040b50f  33db                 XOR EBX,EBX
0040b511  8b15c03c4100         MOV EDX,dword ptr [0x00413cc0]
0040b517  8b04da               MOV EAX,dword ptr [EDX + EBX*0x8]
0040b51a  8d34da               LEA ESI,[EDX + EBX*0x8]
0040b51d  83f8ff               CMP EAX,-0x1
0040b520  7554                 JNZ 0x0040b576
0040b522  85db                 TEST EBX,EBX
0040b524  c6460481             MOV byte ptr [ESI + 0x4],0x81
0040b528  7507                 JNZ 0x0040b531
0040b52a  b8f6ffffff           MOV EAX,0xfffffff6
0040b52f  eb0a                 JMP 0x0040b53b
0040b531  8bc3                 MOV EAX,EBX
0040b533  48                   DEC EAX
0040b534  f7d8                 NEG EAX
0040b536  1bc0                 SBB EAX,EAX
0040b538  83c0f5               ADD EAX,-0xb
0040b53b  50                   PUSH EAX
0040b53c  ffd5                 CALL EBP
0040b53e  8bf8                 MOV EDI,EAX
0040b540  83ffff               CMP EDI,-0x1
0040b543  742a                 JZ 0x0040b56f
0040b545  57                   PUSH EDI
0040b546  ff15ece14000         CALL dword ptr [0x0040e1ec]
0040b54c  85c0                 TEST EAX,EAX
0040b54e  741f                 JZ 0x0040b56f
0040b550  25ff000000           AND EAX,0xff
0040b555  893e                 MOV dword ptr [ESI],EDI
0040b557  83f802               CMP EAX,0x2
0040b55a  7507                 JNZ 0x0040b563
0040b55c  8a4604               MOV AL,byte ptr [ESI + 0x4]
0040b55f  0c40                 OR AL,0x40
0040b561  eb18                 JMP 0x0040b57b
0040b563  83f803               CMP EAX,0x3
0040b566  7516                 JNZ 0x0040b57e
0040b568  8a4604               MOV AL,byte ptr [ESI + 0x4]
0040b56b  0c08                 OR AL,0x8
0040b56d  eb0c                 JMP 0x0040b57b
0040b56f  8a4604               MOV AL,byte ptr [ESI + 0x4]
0040b572  0c40                 OR AL,0x40
0040b574  eb05                 JMP 0x0040b57b
0040b576  8a4604               MOV AL,byte ptr [ESI + 0x4]
0040b579  0c80                 OR AL,0x80
0040b57b  884604               MOV byte ptr [ESI + 0x4],AL
0040b57e  43                   INC EBX
0040b57f  83fb03               CMP EBX,0x3
0040b582  7c8d                 JL 0x0040b511
0040b584  a1c03d4100           MOV EAX,[0x00413dc0]
0040b589  50                   PUSH EAX
0040b58a  ff159ce14000         CALL dword ptr [0x0040e19c]
0040b590  5f                   POP EDI
0040b591  5e                   POP ESI
0040b592  5d                   POP EBP
0040b593  5b                   POP EBX
0040b594  83c448               ADD ESP,0x48
0040b597  c3                   RET
; undefined 8 bytes at 0040b598

; ==== FUNCTION FUN_0040b5a0 entry=0040b5a0 sig=int __cdecl FUN_0040b5a0(uint param_1, char * param_2, uint param_3)
0040b5a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b5a4  8b0dc03d4100         MOV ECX,dword ptr [0x00413dc0]
0040b5aa  81ec1c040000         SUB ESP,0x41c
0040b5b0  3bc1                 CMP EAX,ECX
0040b5b2  53                   PUSH EBX
0040b5b3  55                   PUSH EBP
0040b5b4  56                   PUSH ESI
0040b5b5  57                   PUSH EDI
0040b5b6  0f8391010000         JNC 0x0040b74d
0040b5bc  8bc8                 MOV ECX,EAX
0040b5be  8bf0                 MOV ESI,EAX
0040b5c0  c1f905               SAR ECX,0x5
0040b5c3  83e61f               AND ESI,0x1f
0040b5c6  8b148dc03c4100       MOV EDX,dword ptr [ECX*0x4 + 0x413cc0]
0040b5cd  8d3c8dc03c4100       LEA EDI,[ECX*0x4 + 0x413cc0]
0040b5d4  c1e603               SHL ESI,0x3
0040b5d7  897c2424             MOV dword ptr [ESP + 0x24],EDI
0040b5db  89742414             MOV dword ptr [ESP + 0x14],ESI
0040b5df  8a4c1604             MOV CL,byte ptr [ESI + EDX*0x1 + 0x4]
0040b5e3  f6c101               TEST CL,0x1
0040b5e6  0f8461010000         JZ 0x0040b74d
0040b5ec  8b9c2438040000       MOV EBX,dword ptr [ESP + 0x438]
0040b5f3  33ed                 XOR EBP,EBP
0040b5f5  3bdd                 CMP EBX,EBP
0040b5f7  896c2410             MOV dword ptr [ESP + 0x10],EBP
0040b5fb  896c2420             MOV dword ptr [ESP + 0x20],EBP
0040b5ff  750d                 JNZ 0x0040b60e
0040b601  33c0                 XOR EAX,EAX
0040b603  5f                   POP EDI
0040b604  5e                   POP ESI
0040b605  5d                   POP EBP
0040b606  5b                   POP EBX
0040b607  81c41c040000         ADD ESP,0x41c
0040b60d  c3                   RET
0040b60e  f6c120               TEST CL,0x20
0040b611  740c                 JZ 0x0040b61f
0040b613  6a02                 PUSH 0x2
0040b615  55                   PUSH EBP
0040b616  50                   PUSH EAX
0040b617  e824020000           CALL 0x0040b840
0040b61c  83c40c               ADD ESP,0xc
0040b61f  8b07                 MOV EAX,dword ptr [EDI]
0040b621  03c6                 ADD EAX,ESI
0040b623  f6400480             TEST byte ptr [EAX + 0x4],0x80
0040b627  0f8451010000         JZ 0x0040b77e
0040b62d  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
0040b634  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
0040b63c  85db                 TEST EBX,EBX
0040b63e  8bfd                 MOV EDI,EBP
0040b640  0f8683000000         JBE 0x0040b6c9
0040b646  8d442428             LEA EAX,[ESP + 0x28]
0040b64a  8bcf                 MOV ECX,EDI
0040b64c  2bcd                 SUB ECX,EBP
0040b64e  3bcb                 CMP ECX,EBX
0040b650  7328                 JNC 0x0040b67a
0040b652  8a0f                 MOV CL,byte ptr [EDI]
0040b654  47                   INC EDI
0040b655  80f90a               CMP CL,0xa
0040b658  750d                 JNZ 0x0040b667
0040b65a  8b742420             MOV ESI,dword ptr [ESP + 0x20]
0040b65e  c6000d               MOV byte ptr [EAX],0xd
0040b661  46                   INC ESI
0040b662  40                   INC EAX
0040b663  89742420             MOV dword ptr [ESP + 0x20],ESI
0040b667  8808                 MOV byte ptr [EAX],CL
0040b669  40                   INC EAX
0040b66a  8bd0                 MOV EDX,EAX
0040b66c  8d4c2428             LEA ECX,[ESP + 0x28]
0040b670  2bd1                 SUB EDX,ECX
0040b672  81fa00040000         CMP EDX,0x400
0040b678  7cd0                 JL 0x0040b64a
0040b67a  8bf0                 MOV ESI,EAX
0040b67c  8d542428             LEA EDX,[ESP + 0x28]
0040b680  8d44241c             LEA EAX,[ESP + 0x1c]
0040b684  2bf2                 SUB ESI,EDX
0040b686  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040b68a  6a00                 PUSH 0x0
0040b68c  50                   PUSH EAX
0040b68d  8d4c2430             LEA ECX,[ESP + 0x30]
0040b691  8b02                 MOV EAX,dword ptr [EDX]
0040b693  56                   PUSH ESI
0040b694  51                   PUSH ECX
0040b695  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040b699  8b1401               MOV EDX,dword ptr [ECX + EAX*0x1]
0040b69c  52                   PUSH EDX
0040b69d  ff1594e14000         CALL dword ptr [0x0040e194]
0040b6a3  85c0                 TEST EAX,EAX
0040b6a5  0f84c4000000         JZ 0x0040b76f
0040b6ab  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040b6af  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040b6b3  03d0                 ADD EDX,EAX
0040b6b5  3bc6                 CMP EAX,ESI
0040b6b7  89542410             MOV dword ptr [ESP + 0x10],EDX
0040b6bb  7c08                 JL 0x0040b6c5
0040b6bd  8bc7                 MOV EAX,EDI
0040b6bf  2bc5                 SUB EAX,EBP
0040b6c1  3bc3                 CMP EAX,EBX
0040b6c3  7281                 JC 0x0040b646
0040b6c5  8b742414             MOV ESI,dword ptr [ESP + 0x14]
0040b6c9  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040b6cd  85c0                 TEST EAX,EAX
0040b6cf  756d                 JNZ 0x0040b73e
0040b6d1  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040b6d5  85c0                 TEST EAX,EAX
0040b6d7  7439                 JZ 0x0040b712
0040b6d9  83f805               CMP EAX,0x5
0040b6dc  751d                 JNZ 0x0040b6fb
0040b6de  a328344100           MOV [0x00413428],EAX
0040b6e3  c7052434410009000000 MOV dword ptr [0x00413424],0x9
0040b6ed  83c8ff               OR EAX,0xffffffff
0040b6f0  5f                   POP EDI
0040b6f1  5e                   POP ESI
0040b6f2  5d                   POP EBP
0040b6f3  5b                   POP EBX
0040b6f4  81c41c040000         ADD ESP,0x41c
0040b6fa  c3                   RET
0040b6fb  50                   PUSH EAX
0040b6fc  e80ff4ffff           CALL 0x0040ab10
0040b701  83c404               ADD ESP,0x4
0040b704  83c8ff               OR EAX,0xffffffff
0040b707  5f                   POP EDI
0040b708  5e                   POP ESI
0040b709  5d                   POP EBP
0040b70a  5b                   POP EBX
0040b70b  81c41c040000         ADD ESP,0x41c
0040b711  c3                   RET
0040b712  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040b716  8b11                 MOV EDX,dword ptr [ECX]
0040b718  f644160440           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x40
0040b71d  7413                 JZ 0x0040b732
0040b71f  807d001a             CMP byte ptr [EBP],0x1a
0040b723  750d                 JNZ 0x0040b732
0040b725  33c0                 XOR EAX,EAX
0040b727  5f                   POP EDI
0040b728  5e                   POP ESI
0040b729  5d                   POP EBP
0040b72a  5b                   POP EBX
0040b72b  81c41c040000         ADD ESP,0x41c
0040b731  c3                   RET
0040b732  c705243441001c000000 MOV dword ptr [0x00413424],0x1c
0040b73c  eb19                 JMP 0x0040b757
0040b73e  2b442420             SUB EAX,dword ptr [ESP + 0x20]
0040b742  5f                   POP EDI
0040b743  5e                   POP ESI
0040b744  5d                   POP EBP
0040b745  5b                   POP EBX
0040b746  81c41c040000         ADD ESP,0x41c
0040b74c  c3                   RET
0040b74d  c7052434410009000000 MOV dword ptr [0x00413424],0x9
0040b757  5f                   POP EDI
0040b758  5e                   POP ESI
0040b759  5d                   POP EBP
0040b75a  c7052834410000000000 MOV dword ptr [0x00413428],0x0
0040b764  83c8ff               OR EAX,0xffffffff
0040b767  5b                   POP EBX
0040b768  81c41c040000         ADD ESP,0x41c
0040b76e  c3                   RET
0040b76f  ff1508e24000         CALL dword ptr [0x0040e208]
0040b775  89442418             MOV dword ptr [ESP + 0x18],EAX
0040b779  e947ffffff           JMP 0x0040b6c5
0040b77e  8b10                 MOV EDX,dword ptr [EAX]
0040b780  8d4c241c             LEA ECX,[ESP + 0x1c]
0040b784  55                   PUSH EBP
0040b785  8bac2438040000       MOV EBP,dword ptr [ESP + 0x438]
0040b78c  51                   PUSH ECX
0040b78d  53                   PUSH EBX
0040b78e  55                   PUSH EBP
0040b78f  52                   PUSH EDX
0040b790  ff1594e14000         CALL dword ptr [0x0040e194]
0040b796  85c0                 TEST EAX,EAX
0040b798  7415                 JZ 0x0040b7af
0040b79a  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040b79e  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
0040b7a6  89442410             MOV dword ptr [ESP + 0x10],EAX
0040b7aa  e91affffff           JMP 0x0040b6c9
0040b7af  ff1508e24000         CALL dword ptr [0x0040e208]
0040b7b5  89442418             MOV dword ptr [ESP + 0x18],EAX
0040b7b9  e90bffffff           JMP 0x0040b6c9
; undefined 2 bytes at 0040b7be

; ==== FUNCTION FUN_0040b7c0 entry=0040b7c0 sig=int __cdecl FUN_0040b7c0(uint param_1, int param_2)
0040b7c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b7c4  8b0dc03d4100         MOV ECX,dword ptr [0x00413dc0]
0040b7ca  3bc1                 CMP EAX,ECX
0040b7cc  56                   PUSH ESI
0040b7cd  7360                 JNC 0x0040b82f
0040b7cf  8bc8                 MOV ECX,EAX
0040b7d1  83e01f               AND EAX,0x1f
0040b7d4  c1f905               SAR ECX,0x5
0040b7d7  8b148dc03c4100       MOV EDX,dword ptr [ECX*0x4 + 0x413cc0]
0040b7de  8a4cc204             MOV CL,byte ptr [EDX + EAX*0x8 + 0x4]
0040b7e2  f6c101               TEST CL,0x1
0040b7e5  8d54c204             LEA EDX,[EDX + EAX*0x8 + 0x4]
0040b7e9  7444                 JZ 0x0040b82f
0040b7eb  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040b7ef  8ac1                 MOV AL,CL
0040b7f1  2580000000           AND EAX,0x80
0040b7f6  81fe00800000         CMP ESI,0x8000
0040b7fc  7505                 JNZ 0x0040b803
0040b7fe  80e17f               AND CL,0x7f
0040b801  eb0b                 JMP 0x0040b80e
0040b803  81fe00400000         CMP ESI,0x4000
0040b809  7515                 JNZ 0x0040b820
0040b80b  80c980               OR CL,0x80
0040b80e  f7d8                 NEG EAX
0040b810  1bc0                 SBB EAX,EAX
0040b812  880a                 MOV byte ptr [EDX],CL
0040b814  2500c0ffff           AND EAX,0xffffc000
0040b819  0500800000           ADD EAX,0x8000
0040b81e  5e                   POP ESI
0040b81f  c3                   RET
0040b820  c7052434410016000000 MOV dword ptr [0x00413424],0x16
0040b82a  83c8ff               OR EAX,0xffffffff
0040b82d  5e                   POP ESI
0040b82e  c3                   RET
0040b82f  c7052434410009000000 MOV dword ptr [0x00413424],0x9
0040b839  83c8ff               OR EAX,0xffffffff
0040b83c  5e                   POP ESI
0040b83d  c3                   RET
; undefined 2 bytes at 0040b83e

; ==== FUNCTION FUN_0040b840 entry=0040b840 sig=DWORD __cdecl FUN_0040b840(uint param_1, LONG param_2, DWORD param_3)
0040b840  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b844  8b0dc03d4100         MOV ECX,dword ptr [0x00413dc0]
0040b84a  53                   PUSH EBX
0040b84b  56                   PUSH ESI
0040b84c  3bc1                 CMP EAX,ECX
0040b84e  57                   PUSH EDI
0040b84f  0f838d000000         JNC 0x0040b8e2
0040b855  8bc8                 MOV ECX,EAX
0040b857  8bf0                 MOV ESI,EAX
0040b859  c1f905               SAR ECX,0x5
0040b85c  83e61f               AND ESI,0x1f
0040b85f  8b148dc03c4100       MOV EDX,dword ptr [ECX*0x4 + 0x413cc0]
0040b866  8d1c8dc03c4100       LEA EBX,[ECX*0x4 + 0x413cc0]
0040b86d  c1e603               SHL ESI,0x3
0040b870  f644320401           TEST byte ptr [EDX + ESI*0x1 + 0x4],0x1
0040b875  746b                 JZ 0x0040b8e2
0040b877  50                   PUSH EAX
0040b878  e8d3faffff           CALL 0x0040b350
0040b87d  83c404               ADD ESP,0x4
0040b880  83f8ff               CMP EAX,-0x1
0040b883  7510                 JNZ 0x0040b895
0040b885  c7052434410009000000 MOV dword ptr [0x00413424],0x9
0040b88f  0bc0                 OR EAX,EAX
0040b891  5f                   POP EDI
0040b892  5e                   POP ESI
0040b893  5b                   POP EBX
0040b894  c3                   RET
0040b895  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040b899  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040b89d  51                   PUSH ECX
0040b89e  6a00                 PUSH 0x0
0040b8a0  52                   PUSH EDX
0040b8a1  50                   PUSH EAX
0040b8a2  ff1590e14000         CALL dword ptr [0x0040e190]
0040b8a8  8bf8                 MOV EDI,EAX
0040b8aa  83ffff               CMP EDI,-0x1
0040b8ad  7508                 JNZ 0x0040b8b7
0040b8af  ff1508e24000         CALL dword ptr [0x0040e208]
0040b8b5  eb02                 JMP 0x0040b8b9
0040b8b7  33c0                 XOR EAX,EAX
0040b8b9  85c0                 TEST EAX,EAX
0040b8bb  7410                 JZ 0x0040b8cd
0040b8bd  50                   PUSH EAX
0040b8be  e84df2ffff           CALL 0x0040ab10
0040b8c3  83c404               ADD ESP,0x4
0040b8c6  83c8ff               OR EAX,0xffffffff
0040b8c9  5f                   POP EDI
0040b8ca  5e                   POP ESI
0040b8cb  5b                   POP EBX
0040b8cc  c3                   RET
0040b8cd  8b03                 MOV EAX,dword ptr [EBX]
0040b8cf  8a4c3004             MOV CL,byte ptr [EAX + ESI*0x1 + 0x4]
0040b8d3  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
0040b8d7  80e1fd               AND CL,0xfd
0040b8da  8808                 MOV byte ptr [EAX],CL
0040b8dc  8bc7                 MOV EAX,EDI
0040b8de  5f                   POP EDI
0040b8df  5e                   POP ESI
0040b8e0  5b                   POP EBX
0040b8e1  c3                   RET
0040b8e2  5f                   POP EDI
0040b8e3  5e                   POP ESI
0040b8e4  c7052434410009000000 MOV dword ptr [0x00413424],0x9
0040b8ee  c7052834410000000000 MOV dword ptr [0x00413428],0x0
0040b8f8  83c8ff               OR EAX,0xffffffff
0040b8fb  5b                   POP EBX
0040b8fc  c3                   RET
; undefined 3 bytes at 0040b8fd

; ==== FUNCTION FUN_0040b900 entry=0040b900 sig=int __cdecl FUN_0040b900(uint param_1, char * param_2, DWORD param_3)
0040b900  a1c03d4100           MOV EAX,[0x00413dc0]
0040b905  83ec0c               SUB ESP,0xc
0040b908  53                   PUSH EBX
0040b909  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040b90d  55                   PUSH EBP
0040b90e  56                   PUSH ESI
0040b90f  3bd8                 CMP EBX,EAX
0040b911  57                   PUSH EDI
0040b912  0f831d020000         JNC 0x0040bb35
0040b918  8bc3                 MOV EAX,EBX
0040b91a  83e31f               AND EBX,0x1f
0040b91d  c1f805               SAR EAX,0x5
0040b920  c1e303               SHL EBX,0x3
0040b923  8b0c85c03c4100       MOV ECX,dword ptr [EAX*0x4 + 0x413cc0]
0040b92a  8d3485c03c4100       LEA ESI,[EAX*0x4 + 0x413cc0]
0040b931  89742414             MOV dword ptr [ESP + 0x14],ESI
0040b935  8d040b               LEA EAX,[EBX + ECX*0x1]
0040b938  89442410             MOV dword ptr [ESP + 0x10],EAX
0040b93c  8a5004               MOV DL,byte ptr [EAX + 0x4]
0040b93f  f6c201               TEST DL,0x1
0040b942  0f84ed010000         JZ 0x0040bb35
0040b948  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
0040b94c  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
0040b950  33ed                 XOR EBP,EBP
0040b952  8bc7                 MOV EAX,EDI
0040b954  85c9                 TEST ECX,ECX
0040b956  0f84cf010000         JZ 0x0040bb2b
0040b95c  f6c202               TEST DL,0x2
0040b95f  0f85c6010000         JNZ 0x0040bb2b
0040b965  f6c248               TEST DL,0x48
0040b968  741e                 JZ 0x0040b988
0040b96a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040b96e  8a5205               MOV DL,byte ptr [EDX + 0x5]
0040b971  80fa0a               CMP DL,0xa
0040b974  7412                 JZ 0x0040b988
0040b976  8817                 MOV byte ptr [EDI],DL
0040b978  8b16                 MOV EDX,dword ptr [ESI]
0040b97a  8d4701               LEA EAX,[EDI + 0x1]
0040b97d  bd01000000           MOV EBP,0x1
0040b982  49                   DEC ECX
0040b983  c64413050a           MOV byte ptr [EBX + EDX*0x1 + 0x5],0xa
0040b988  8d542410             LEA EDX,[ESP + 0x10]
0040b98c  6a00                 PUSH 0x0
0040b98e  52                   PUSH EDX
0040b98f  51                   PUSH ECX
0040b990  50                   PUSH EAX
0040b991  8b06                 MOV EAX,dword ptr [ESI]
0040b993  8b0c03               MOV ECX,dword ptr [EBX + EAX*0x1]
0040b996  51                   PUSH ECX
0040b997  ff157ce14000         CALL dword ptr [0x0040e17c]
0040b99d  85c0                 TEST EAX,EAX
0040b99f  7548                 JNZ 0x0040b9e9
0040b9a1  ff1508e24000         CALL dword ptr [0x0040e208]
0040b9a7  83f805               CMP EAX,0x5
0040b9aa  751a                 JNZ 0x0040b9c6
0040b9ac  a328344100           MOV [0x00413428],EAX
0040b9b1  c7052434410009000000 MOV dword ptr [0x00413424],0x9
0040b9bb  83c8ff               OR EAX,0xffffffff
0040b9be  5f                   POP EDI
0040b9bf  5e                   POP ESI
0040b9c0  5d                   POP EBP
0040b9c1  5b                   POP EBX
0040b9c2  83c40c               ADD ESP,0xc
0040b9c5  c3                   RET
0040b9c6  83f86d               CMP EAX,0x6d
0040b9c9  750a                 JNZ 0x0040b9d5
0040b9cb  33c0                 XOR EAX,EAX
0040b9cd  5f                   POP EDI
0040b9ce  5e                   POP ESI
0040b9cf  5d                   POP EBP
0040b9d0  5b                   POP EBX
0040b9d1  83c40c               ADD ESP,0xc
0040b9d4  c3                   RET
0040b9d5  50                   PUSH EAX
0040b9d6  e835f1ffff           CALL 0x0040ab10
0040b9db  83c404               ADD ESP,0x4
0040b9de  83c8ff               OR EAX,0xffffffff
0040b9e1  5f                   POP EDI
0040b9e2  5e                   POP ESI
0040b9e3  5d                   POP EBP
0040b9e4  5b                   POP EBX
0040b9e5  83c40c               ADD ESP,0xc
0040b9e8  c3                   RET
0040b9e9  8b06                 MOV EAX,dword ptr [ESI]
0040b9eb  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040b9ef  03ea                 ADD EBP,EDX
0040b9f1  8d4c0304             LEA ECX,[EBX + EAX*0x1 + 0x4]
0040b9f5  8a440304             MOV AL,byte ptr [EBX + EAX*0x1 + 0x4]
0040b9f9  a880                 TEST AL,0x80
0040b9fb  0f8420010000         JZ 0x0040bb21
0040ba01  85d2                 TEST EDX,EDX
0040ba03  7409                 JZ 0x0040ba0e
0040ba05  803f0a               CMP byte ptr [EDI],0xa
0040ba08  7504                 JNZ 0x0040ba0e
0040ba0a  0c04                 OR AL,0x4
0040ba0c  eb02                 JMP 0x0040ba10
0040ba0e  24fb                 AND AL,0xfb
0040ba10  8801                 MOV byte ptr [ECX],AL
0040ba12  8b442424             MOV EAX,dword ptr [ESP + 0x24]
0040ba16  03e8                 ADD EBP,EAX
0040ba18  8bf7                 MOV ESI,EDI
0040ba1a  3bc5                 CMP EAX,EBP
0040ba1c  896c2418             MOV dword ptr [ESP + 0x18],EBP
0040ba20  0f83f5000000         JNC 0x0040bb1b
0040ba26  8a07                 MOV AL,byte ptr [EDI]
0040ba28  3c1a                 CMP AL,0x1a
0040ba2a  0f84d5000000         JZ 0x0040bb05
0040ba30  3c0d                 CMP AL,0xd
0040ba32  7409                 JZ 0x0040ba3d
0040ba34  8806                 MOV byte ptr [ESI],AL
0040ba36  46                   INC ESI
0040ba37  47                   INC EDI
0040ba38  e9ac000000           JMP 0x0040bae9
0040ba3d  4d                   DEC EBP
0040ba3e  3bfd                 CMP EDI,EBP
0040ba40  731b                 JNC 0x0040ba5d
0040ba42  807f010a             CMP byte ptr [EDI + 0x1],0xa
0040ba46  750b                 JNZ 0x0040ba53
0040ba48  83c702               ADD EDI,0x2
0040ba4b  c6060a               MOV byte ptr [ESI],0xa
0040ba4e  e995000000           JMP 0x0040bae8
0040ba53  c6060d               MOV byte ptr [ESI],0xd
0040ba56  46                   INC ESI
0040ba57  47                   INC EDI
0040ba58  e98c000000           JMP 0x0040bae9
0040ba5d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040ba61  33ed                 XOR EBP,EBP
0040ba63  8d4c2410             LEA ECX,[ESP + 0x10]
0040ba67  55                   PUSH EBP
0040ba68  51                   PUSH ECX
0040ba69  8b08                 MOV ECX,dword ptr [EAX]
0040ba6b  8d542430             LEA EDX,[ESP + 0x30]
0040ba6f  6a01                 PUSH 0x1
0040ba71  52                   PUSH EDX
0040ba72  8b140b               MOV EDX,dword ptr [EBX + ECX*0x1]
0040ba75  52                   PUSH EDX
0040ba76  47                   INC EDI
0040ba77  ff157ce14000         CALL dword ptr [0x0040e17c]
0040ba7d  85c0                 TEST EAX,EAX
0040ba7f  7508                 JNZ 0x0040ba89
0040ba81  ff1508e24000         CALL dword ptr [0x0040e208]
0040ba87  8be8                 MOV EBP,EAX
0040ba89  85ed                 TEST EBP,EBP
0040ba8b  7558                 JNZ 0x0040bae5
0040ba8d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040ba91  85c0                 TEST EAX,EAX
0040ba93  7450                 JZ 0x0040bae5
0040ba95  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040ba99  8b01                 MOV EAX,dword ptr [ECX]
0040ba9b  f644030448           TEST byte ptr [EBX + EAX*0x1 + 0x4],0x48
0040baa0  7418                 JZ 0x0040baba
0040baa2  8a442428             MOV AL,byte ptr [ESP + 0x28]
0040baa6  3c0a                 CMP AL,0xa
0040baa8  7504                 JNZ 0x0040baae
0040baaa  8806                 MOV byte ptr [ESI],AL
0040baac  eb3a                 JMP 0x0040bae8
0040baae  c6060d               MOV byte ptr [ESI],0xd
0040bab1  8b09                 MOV ECX,dword ptr [ECX]
0040bab3  46                   INC ESI
0040bab4  88440b05             MOV byte ptr [EBX + ECX*0x1 + 0x5],AL
0040bab8  eb2f                 JMP 0x0040bae9
0040baba  3b742424             CMP ESI,dword ptr [ESP + 0x24]
0040babe  750c                 JNZ 0x0040bacc
0040bac0  807c24280a           CMP byte ptr [ESP + 0x28],0xa
0040bac5  7505                 JNZ 0x0040bacc
0040bac7  c6060a               MOV byte ptr [ESI],0xa
0040baca  eb1c                 JMP 0x0040bae8
0040bacc  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040bad0  6a01                 PUSH 0x1
0040bad2  6aff                 PUSH -0x1
0040bad4  52                   PUSH EDX
0040bad5  e866fdffff           CALL 0x0040b840
0040bada  8a442434             MOV AL,byte ptr [ESP + 0x34]
0040bade  83c40c               ADD ESP,0xc
0040bae1  3c0a                 CMP AL,0xa
0040bae3  7404                 JZ 0x0040bae9
0040bae5  c6060d               MOV byte ptr [ESI],0xd
0040bae8  46                   INC ESI
0040bae9  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
0040baed  3bfd                 CMP EDI,EBP
0040baef  0f8231ffffff         JC 0x0040ba26
0040baf5  2b742424             SUB ESI,dword ptr [ESP + 0x24]
0040baf9  8bee                 MOV EBP,ESI
0040bafb  8bc5                 MOV EAX,EBP
0040bafd  5f                   POP EDI
0040bafe  5e                   POP ESI
0040baff  5d                   POP EBP
0040bb00  5b                   POP EBX
0040bb01  83c40c               ADD ESP,0xc
0040bb04  c3                   RET
0040bb05  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040bb09  8b08                 MOV ECX,dword ptr [EAX]
0040bb0b  8a440b04             MOV AL,byte ptr [EBX + ECX*0x1 + 0x4]
0040bb0f  a840                 TEST AL,0x40
0040bb11  8d5c0b04             LEA EBX,[EBX + ECX*0x1 + 0x4]
0040bb15  7504                 JNZ 0x0040bb1b
0040bb17  0c02                 OR AL,0x2
0040bb19  8803                 MOV byte ptr [EBX],AL
0040bb1b  2b742424             SUB ESI,dword ptr [ESP + 0x24]
0040bb1f  8bee                 MOV EBP,ESI
0040bb21  8bc5                 MOV EAX,EBP
0040bb23  5f                   POP EDI
0040bb24  5e                   POP ESI
0040bb25  5d                   POP EBP
0040bb26  5b                   POP EBX
0040bb27  83c40c               ADD ESP,0xc
0040bb2a  c3                   RET
0040bb2b  33c0                 XOR EAX,EAX
0040bb2d  5f                   POP EDI
0040bb2e  5e                   POP ESI
0040bb2f  5d                   POP EBP
0040bb30  5b                   POP EBX
0040bb31  83c40c               ADD ESP,0xc
0040bb34  c3                   RET
0040bb35  5f                   POP EDI
0040bb36  5e                   POP ESI
0040bb37  5d                   POP EBP
0040bb38  c7052434410009000000 MOV dword ptr [0x00413424],0x9
0040bb42  c7052834410000000000 MOV dword ptr [0x00413428],0x0
0040bb4c  83c8ff               OR EAX,0xffffffff
0040bb4f  5b                   POP EBX
0040bb50  83c40c               ADD ESP,0xc
0040bb53  c3                   RET
; undefined 12 bytes at 0040bb54

; ==== FUNCTION FUN_0040bb60 entry=0040bb60 sig=undefined4 __cdecl FUN_0040bb60(undefined4 param_1)
0040bb60  a178344100           MOV EAX,[0x00413478]
0040bb65  85c0                 TEST EAX,EAX
0040bb67  7414                 JZ 0x0040bb7d
0040bb69  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040bb6d  51                   PUSH ECX
0040bb6e  ffd0                 CALL EAX
0040bb70  83c404               ADD ESP,0x4
0040bb73  85c0                 TEST EAX,EAX
0040bb75  7406                 JZ 0x0040bb7d
0040bb77  b801000000           MOV EAX,0x1
0040bb7c  c3                   RET
0040bb7d  33c0                 XOR EAX,EAX
0040bb7f  c3                   RET

; ==== FUNCTION FUN_0040bb80 entry=0040bb80 sig=undefined4 __stdcall FUN_0040bb80(void)
0040bb80  6a00                 PUSH 0x0
0040bb82  6800100000           PUSH 0x1000
0040bb87  6a01                 PUSH 0x1
0040bb89  ff158ce14000         CALL dword ptr [0x0040e18c]
0040bb8f  85c0                 TEST EAX,EAX
0040bb91  a3a03c4100           MOV [0x00413ca0],EAX
0040bb96  7501                 JNZ 0x0040bb99
0040bb98  c3                   RET
0040bb99  e822000000           CALL 0x0040bbc0
0040bb9e  85c0                 TEST EAX,EAX
0040bba0  750f                 JNZ 0x0040bbb1
0040bba2  a1a03c4100           MOV EAX,[0x00413ca0]
0040bba7  50                   PUSH EAX
0040bba8  ff1578e14000         CALL dword ptr [0x0040e178]
0040bbae  33c0                 XOR EAX,EAX
0040bbb0  c3                   RET
0040bbb1  b801000000           MOV EAX,0x1
0040bbb6  c3                   RET
; undefined 9 bytes at 0040bbb7

; ==== FUNCTION FUN_0040bbc0 entry=0040bbc0 sig=undefined * * __stdcall FUN_0040bbc0(void)
0040bbc0  a1a0114100           MOV EAX,[0x004111a0]
0040bbc5  55                   PUSH EBP
0040bbc6  56                   PUSH ESI
0040bbc7  83f8ff               CMP EAX,-0x1
0040bbca  57                   PUSH EDI
0040bbcb  7507                 JNZ 0x0040bbd4
0040bbcd  bd90114100           MOV EBP,0x411190
0040bbd2  eb1d                 JMP 0x0040bbf1
0040bbd4  a1a03c4100           MOV EAX,[0x00413ca0]
0040bbd9  6820200000           PUSH 0x2020
0040bbde  6a00                 PUSH 0x0
0040bbe0  50                   PUSH EAX
0040bbe1  ff15dce14000         CALL dword ptr [0x0040e1dc]
0040bbe7  8be8                 MOV EBP,EAX
0040bbe9  85ed                 TEST EBP,EBP
0040bbeb  0f842b010000         JZ 0x0040bd1c
0040bbf1  8b3d6ce14000         MOV EDI,dword ptr [0x0040e16c]
0040bbf7  6a04                 PUSH 0x4
0040bbf9  6800200000           PUSH 0x2000
0040bbfe  6800004000           PUSH 0x400000
0040bc03  6a00                 PUSH 0x0
0040bc05  ffd7                 CALL EDI
0040bc07  8bf0                 MOV ESI,EAX
0040bc09  85f6                 TEST ESI,ESI
0040bc0b  0f84f4000000         JZ 0x0040bd05
0040bc11  6a04                 PUSH 0x4
0040bc13  6800100000           PUSH 0x1000
0040bc18  6800000100           PUSH 0x10000
0040bc1d  56                   PUSH ESI
0040bc1e  ffd7                 CALL EDI
0040bc20  85c0                 TEST EAX,EAX
0040bc22  0f84cf000000         JZ 0x0040bcf7
0040bc28  81fd90114100         CMP EBP,0x411190
0040bc2e  7528                 JNZ 0x0040bc58
0040bc30  a190114100           MOV EAX,[0x00411190]
0040bc35  85c0                 TEST EAX,EAX
0040bc37  750a                 JNZ 0x0040bc43
0040bc39  c7059011410090114100 MOV dword ptr [0x00411190],0x411190
0040bc43  a194114100           MOV EAX,[0x00411194]
0040bc48  85c0                 TEST EAX,EAX
0040bc4a  7527                 JNZ 0x0040bc73
0040bc4c  c7059411410090114100 MOV dword ptr [0x00411194],0x411190
0040bc56  eb1b                 JMP 0x0040bc73
0040bc58  c7450090114100       MOV dword ptr [EBP],0x411190
0040bc5f  8b0d94114100         MOV ECX,dword ptr [0x00411194]
0040bc65  894d04               MOV dword ptr [EBP + 0x4],ECX
0040bc68  892d94114100         MOV dword ptr [0x00411194],EBP
0040bc6e  8b5504               MOV EDX,dword ptr [EBP + 0x4]
0040bc71  892a                 MOV dword ptr [EDX],EBP
0040bc73  8d8600004000         LEA EAX,[ESI + 0x400000]
0040bc79  8d4d18               LEA ECX,[EBP + 0x18]
0040bc7c  8d9598000000         LEA EDX,[EBP + 0x98]
0040bc82  894514               MOV dword ptr [EBP + 0x14],EAX
0040bc85  897510               MOV dword ptr [EBP + 0x10],ESI
0040bc88  894d08               MOV dword ptr [EBP + 0x8],ECX
0040bc8b  89550c               MOV dword ptr [EBP + 0xc],EDX
0040bc8e  33c0                 XOR EAX,EAX
0040bc90  bff1000000           MOV EDI,0xf1
0040bc95  33d2                 XOR EDX,EDX
0040bc97  83f810               CMP EAX,0x10
0040bc9a  0f9dc2               SETGE DL
0040bc9d  4a                   DEC EDX
0040bc9e  83c108               ADD ECX,0x8
0040bca1  23d7                 AND EDX,EDI
0040bca3  4a                   DEC EDX
0040bca4  40                   INC EAX
0040bca5  8951f8               MOV dword ptr [ECX + -0x8],EDX
0040bca8  8979fc               MOV dword ptr [ECX + -0x4],EDI
0040bcab  3d00040000           CMP EAX,0x400
0040bcb0  7ce3                 JL 0x0040bc95
0040bcb2  b900400000           MOV ECX,0x4000
0040bcb7  33c0                 XOR EAX,EAX
0040bcb9  8bfe                 MOV EDI,ESI
0040bcbb  f3ab                 STOSD.REP ES:EDI
0040bcbd  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040bcc0  0500000100           ADD EAX,0x10000
0040bcc5  3bf0                 CMP ESI,EAX
0040bcc7  7328                 JNC 0x0040bcf1
0040bcc9  b9f0000000           MOV ECX,0xf0
0040bcce  b0ff                 MOV AL,0xff
0040bcd0  8d5608               LEA EDX,[ESI + 0x8]
0040bcd3  894e04               MOV dword ptr [ESI + 0x4],ECX
0040bcd6  8916                 MOV dword ptr [ESI],EDX
0040bcd8  8886f8000000         MOV byte ptr [ESI + 0xf8],AL
0040bcde  8b5510               MOV EDX,dword ptr [EBP + 0x10]
0040bce1  81c600100000         ADD ESI,0x1000
0040bce7  81c200000100         ADD EDX,0x10000
0040bced  3bf2                 CMP ESI,EDX
0040bcef  72df                 JC 0x0040bcd0
0040bcf1  8bc5                 MOV EAX,EBP
0040bcf3  5f                   POP EDI
0040bcf4  5e                   POP ESI
0040bcf5  5d                   POP EBP
0040bcf6  c3                   RET
0040bcf7  6800800000           PUSH 0x8000
0040bcfc  6a00                 PUSH 0x0
0040bcfe  56                   PUSH ESI
0040bcff  ff1570e14000         CALL dword ptr [0x0040e170]
0040bd05  81fd90114100         CMP EBP,0x411190
0040bd0b  740f                 JZ 0x0040bd1c
0040bd0d  a1a03c4100           MOV EAX,[0x00413ca0]
0040bd12  55                   PUSH EBP
0040bd13  6a00                 PUSH 0x0
0040bd15  50                   PUSH EAX
0040bd16  ff15d8e14000         CALL dword ptr [0x0040e1d8]
0040bd1c  5f                   POP EDI
0040bd1d  5e                   POP ESI
0040bd1e  33c0                 XOR EAX,EAX
0040bd20  5d                   POP EBP
0040bd21  c3                   RET
; undefined 14 bytes at 0040bd22

; ==== FUNCTION FUN_0040bd30 entry=0040bd30 sig=undefined __cdecl FUN_0040bd30(undefined * * param_1)
0040bd30  56                   PUSH ESI
0040bd31  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040bd35  6800800000           PUSH 0x8000
0040bd3a  6a00                 PUSH 0x0
0040bd3c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0040bd3f  50                   PUSH EAX
0040bd40  ff1570e14000         CALL dword ptr [0x0040e170]
0040bd46  3935b0314100         CMP dword ptr [0x004131b0],ESI
0040bd4c  7509                 JNZ 0x0040bd57
0040bd4e  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
0040bd51  890db0314100         MOV dword ptr [0x004131b0],ECX
0040bd57  81fe90114100         CMP ESI,0x411190
0040bd5d  7420                 JZ 0x0040bd7f
0040bd5f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
0040bd62  8b06                 MOV EAX,dword ptr [ESI]
0040bd64  56                   PUSH ESI
0040bd65  6a00                 PUSH 0x0
0040bd67  8902                 MOV dword ptr [EDX],EAX
0040bd69  8b0e                 MOV ECX,dword ptr [ESI]
0040bd6b  8b5604               MOV EDX,dword ptr [ESI + 0x4]
0040bd6e  895104               MOV dword ptr [ECX + 0x4],EDX
0040bd71  a1a03c4100           MOV EAX,[0x00413ca0]
0040bd76  50                   PUSH EAX
0040bd77  ff15d8e14000         CALL dword ptr [0x0040e1d8]
0040bd7d  5e                   POP ESI
0040bd7e  c3                   RET
0040bd7f  c705a0114100ffffffff MOV dword ptr [0x004111a0],0xffffffff
0040bd89  5e                   POP ESI
0040bd8a  c3                   RET
; undefined 5 bytes at 0040bd8b

; ==== FUNCTION FUN_0040bd90 entry=0040bd90 sig=undefined __cdecl FUN_0040bd90(int param_1)
0040bd90  53                   PUSH EBX
0040bd91  55                   PUSH EBP
0040bd92  56                   PUSH ESI
0040bd93  57                   PUSH EDI
0040bd94  8b3d94114100         MOV EDI,dword ptr [0x00411194]
0040bd9a  837f10ff             CMP dword ptr [EDI + 0x10],-0x1
0040bd9e  0f84a0000000         JZ 0x0040be44
0040bda4  33ed                 XOR EBP,EBP
0040bda6  8db710200000         LEA ESI,[EDI + 0x2010]
0040bdac  bb00f03f00           MOV EBX,0x3ff000
0040bdb1  813ef0000000         CMP dword ptr [ESI],0xf0
0040bdb7  7547                 JNZ 0x0040be00
0040bdb9  8b4710               MOV EAX,dword ptr [EDI + 0x10]
0040bdbc  6800400000           PUSH 0x4000
0040bdc1  03c3                 ADD EAX,EBX
0040bdc3  6800100000           PUSH 0x1000
0040bdc8  50                   PUSH EAX
0040bdc9  ff1570e14000         CALL dword ptr [0x0040e170]
0040bdcf  85c0                 TEST EAX,EAX
0040bdd1  742d                 JZ 0x0040be00
0040bdd3  c706ffffffff         MOV dword ptr [ESI],0xffffffff
0040bdd9  8b157c344100         MOV EDX,dword ptr [0x0041347c]
0040bddf  4a                   DEC EDX
0040bde0  89157c344100         MOV dword ptr [0x0041347c],EDX
0040bde6  8b470c               MOV EAX,dword ptr [EDI + 0xc]
0040bde9  85c0                 TEST EAX,EAX
0040bdeb  7404                 JZ 0x0040bdf1
0040bded  3bc6                 CMP EAX,ESI
0040bdef  7603                 JBE 0x0040bdf4
0040bdf1  89770c               MOV dword ptr [EDI + 0xc],ESI
0040bdf4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040bdf8  45                   INC EBP
0040bdf9  48                   DEC EAX
0040bdfa  89442414             MOV dword ptr [ESP + 0x14],EAX
0040bdfe  740d                 JZ 0x0040be0d
0040be00  81eb00100000         SUB EBX,0x1000
0040be06  83ee08               SUB ESI,0x8
0040be09  85db                 TEST EBX,EBX
0040be0b  7da4                 JGE 0x0040bdb1
0040be0d  8bd7                 MOV EDX,EDI
0040be0f  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
0040be12  85ed                 TEST EBP,EBP
0040be14  742e                 JZ 0x0040be44
0040be16  837a18ff             CMP dword ptr [EDX + 0x18],-0x1
0040be1a  7528                 JNZ 0x0040be44
0040be1c  b801000000           MOV EAX,0x1
0040be21  8d4a20               LEA ECX,[EDX + 0x20]
0040be24  8339ff               CMP dword ptr [ECX],-0x1
0040be27  750b                 JNZ 0x0040be34
0040be29  40                   INC EAX
0040be2a  83c108               ADD ECX,0x8
0040be2d  3d00040000           CMP EAX,0x400
0040be32  7cf0                 JL 0x0040be24
0040be34  3d00040000           CMP EAX,0x400
0040be39  7509                 JNZ 0x0040be44
0040be3b  52                   PUSH EDX
0040be3c  e8effeffff           CALL 0x0040bd30
0040be41  83c404               ADD ESP,0x4
0040be44  3b3d94114100         CMP EDI,dword ptr [0x00411194]
0040be4a  740c                 JZ 0x0040be58
0040be4c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040be50  85c0                 TEST EAX,EAX
0040be52  0f8f42ffffff         JG 0x0040bd9a
0040be58  5f                   POP EDI
0040be59  5e                   POP ESI
0040be5a  5d                   POP EBP
0040be5b  5b                   POP EBX
0040be5c  c3                   RET
; undefined 3 bytes at 0040be5d

; ==== FUNCTION FUN_0040be60 entry=0040be60 sig=int __cdecl FUN_0040be60(undefined * param_1, undefined4 * param_2, uint * param_3)
0040be60  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040be64  b890114100           MOV EAX,0x411190
0040be69  3b4810               CMP ECX,dword ptr [EAX + 0x10]
0040be6c  7605                 JBE 0x0040be73
0040be6e  3b4814               CMP ECX,dword ptr [EAX + 0x14]
0040be71  720b                 JC 0x0040be7e
0040be73  8b00                 MOV EAX,dword ptr [EAX]
0040be75  3d90114100           CMP EAX,0x411190
0040be7a  743a                 JZ 0x0040beb6
0040be7c  ebeb                 JMP 0x0040be69
0040be7e  f6c10f               TEST CL,0xf
0040be81  7533                 JNZ 0x0040beb6
0040be83  8bd1                 MOV EDX,ECX
0040be85  81e2ff0f0000         AND EDX,0xfff
0040be8b  81fa00010000         CMP EDX,0x100
0040be91  7223                 JC 0x0040beb6
0040be93  8b542408             MOV EDX,dword ptr [ESP + 0x8]
0040be97  8902                 MOV dword ptr [EDX],EAX
0040be99  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040be9d  8bc1                 MOV EAX,ECX
0040be9f  2500f0ffff           AND EAX,0xfffff000
0040bea4  2bc8                 SUB ECX,EAX
0040bea6  8902                 MOV dword ptr [EDX],EAX
0040bea8  81e900010000         SUB ECX,0x100
0040beae  c1f904               SAR ECX,0x4
0040beb1  8d440108             LEA EAX,[ECX + EAX*0x1 + 0x8]
0040beb5  c3                   RET
0040beb6  33c0                 XOR EAX,EAX
0040beb8  c3                   RET
; undefined 7 bytes at 0040beb9

; ==== FUNCTION FUN_0040bec0 entry=0040bec0 sig=undefined __cdecl FUN_0040bec0(int param_1, int param_2, byte * param_3)
0040bec0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040bec4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040bec8  56                   PUSH ESI
0040bec9  33d2                 XOR EDX,EDX
0040becb  2b4810               SUB ECX,dword ptr [EAX + 0x10]
0040bece  c1f90c               SAR ECX,0xc
0040bed1  8b74c818             MOV ESI,dword ptr [EAX + ECX*0x8 + 0x18]
0040bed5  8d44c818             LEA EAX,[EAX + ECX*0x8 + 0x18]
0040bed9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040bedd  8a11                 MOV DL,byte ptr [ECX]
0040bedf  03f2                 ADD ESI,EDX
0040bee1  8930                 MOV dword ptr [EAX],ESI
0040bee3  c60100               MOV byte ptr [ECX],0x0
0040bee6  8b08                 MOV ECX,dword ptr [EAX]
0040bee8  c74004f1000000       MOV dword ptr [EAX + 0x4],0xf1
0040beef  81f9f0000000         CMP ECX,0xf0
0040bef5  751a                 JNZ 0x0040bf11
0040bef7  a17c344100           MOV EAX,[0x0041347c]
0040befc  40                   INC EAX
0040befd  83f820               CMP EAX,0x20
0040bf00  a37c344100           MOV [0x0041347c],EAX
0040bf05  750a                 JNZ 0x0040bf11
0040bf07  6a10                 PUSH 0x10
0040bf09  e882feffff           CALL 0x0040bd90
0040bf0e  83c404               ADD ESP,0x4
0040bf11  5e                   POP ESI
0040bf12  c3                   RET
; undefined 13 bytes at 0040bf13

; ==== FUNCTION FUN_0040bf20 entry=0040bf20 sig=int * __cdecl FUN_0040bf20(uint param_1)
0040bf20  51                   PUSH ECX
0040bf21  8b0db0314100         MOV ECX,dword ptr [0x004131b0]
0040bf27  53                   PUSH EBX
0040bf28  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
0040bf2c  55                   PUSH EBP
0040bf2d  56                   PUSH ESI
0040bf2e  57                   PUSH EDI
0040bf2f  894c2410             MOV dword ptr [ESP + 0x10],ECX
0040bf33  8b4110               MOV EAX,dword ptr [ECX + 0x10]
0040bf36  83f8ff               CMP EAX,-0x1
0040bf39  0f8485000000         JZ 0x0040bfc4
0040bf3f  8b7908               MOV EDI,dword ptr [ECX + 0x8]
0040bf42  8da918200000         LEA EBP,[ECX + 0x2018]
0040bf48  8bf7                 MOV ESI,EDI
0040bf4a  2bf1                 SUB ESI,ECX
0040bf4c  83ee18               SUB ESI,0x18
0040bf4f  c1fe03               SAR ESI,0x3
0040bf52  c1e60c               SHL ESI,0xc
0040bf55  03f0                 ADD ESI,EAX
0040bf57  3bfd                 CMP EDI,EBP
0040bf59  732e                 JNC 0x0040bf89
0040bf5b  8b07                 MOV EAX,dword ptr [EDI]
0040bf5d  3bc3                 CMP EAX,EBX
0040bf5f  7c1b                 JL 0x0040bf7c
0040bf61  395f04               CMP dword ptr [EDI + 0x4],EBX
0040bf64  7616                 JBE 0x0040bf7c
0040bf66  53                   PUSH EBX
0040bf67  50                   PUSH EAX
0040bf68  56                   PUSH ESI
0040bf69  e8f2010000           CALL 0x0040c160
0040bf6e  83c40c               ADD ESP,0xc
0040bf71  85c0                 TEST EAX,EAX
0040bf73  7563                 JNZ 0x0040bfd8
0040bf75  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040bf79  895f04               MOV dword ptr [EDI + 0x4],EBX
0040bf7c  83c708               ADD EDI,0x8
0040bf7f  81c600100000         ADD ESI,0x1000
0040bf85  3bfd                 CMP EDI,EBP
0040bf87  72d2                 JC 0x0040bf5b
0040bf89  8b6908               MOV EBP,dword ptr [ECX + 0x8]
0040bf8c  8b7910               MOV EDI,dword ptr [ECX + 0x10]
0040bf8f  8d7118               LEA ESI,[ECX + 0x18]
0040bf92  3bf5                 CMP ESI,EBP
0040bf94  732e                 JNC 0x0040bfc4
0040bf96  8b06                 MOV EAX,dword ptr [ESI]
0040bf98  3bc3                 CMP EAX,EBX
0040bf9a  7c1b                 JL 0x0040bfb7
0040bf9c  395e04               CMP dword ptr [ESI + 0x4],EBX
0040bf9f  7616                 JBE 0x0040bfb7
0040bfa1  53                   PUSH EBX
0040bfa2  50                   PUSH EAX
0040bfa3  57                   PUSH EDI
0040bfa4  e8b7010000           CALL 0x0040c160
0040bfa9  83c40c               ADD ESP,0xc
0040bfac  85c0                 TEST EAX,EAX
0040bfae  7541                 JNZ 0x0040bff1
0040bfb0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040bfb4  895e04               MOV dword ptr [ESI + 0x4],EBX
0040bfb7  83c608               ADD ESI,0x8
0040bfba  81c700100000         ADD EDI,0x1000
0040bfc0  3bf5                 CMP ESI,EBP
0040bfc2  72d2                 JC 0x0040bf96
0040bfc4  8b09                 MOV ECX,dword ptr [ECX]
0040bfc6  a1b0314100           MOV EAX,[0x004131b0]
0040bfcb  3bc8                 CMP ECX,EAX
0040bfcd  894c2410             MOV dword ptr [ESP + 0x10],ECX
0040bfd1  7437                 JZ 0x0040c00a
0040bfd3  e95bffffff           JMP 0x0040bf33
0040bfd8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040bfdc  890db0314100         MOV dword ptr [0x004131b0],ECX
0040bfe2  8b17                 MOV EDX,dword ptr [EDI]
0040bfe4  2bd3                 SUB EDX,EBX
0040bfe6  8917                 MOV dword ptr [EDI],EDX
0040bfe8  897908               MOV dword ptr [ECX + 0x8],EDI
0040bfeb  5f                   POP EDI
0040bfec  5e                   POP ESI
0040bfed  5d                   POP EBP
0040bfee  5b                   POP EBX
0040bfef  59                   POP ECX
0040bff0  c3                   RET
0040bff1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040bff5  890db0314100         MOV dword ptr [0x004131b0],ECX
0040bffb  8b16                 MOV EDX,dword ptr [ESI]
0040bffd  2bd3                 SUB EDX,EBX
0040bfff  8916                 MOV dword ptr [ESI],EDX
0040c001  897108               MOV dword ptr [ECX + 0x8],ESI
0040c004  5f                   POP EDI
0040c005  5e                   POP ESI
0040c006  5d                   POP EBP
0040c007  5b                   POP EBX
0040c008  59                   POP ECX
0040c009  c3                   RET
0040c00a  bd90114100           MOV EBP,0x411190
0040c00f  83c9ff               OR ECX,0xffffffff
0040c012  394d10               CMP dword ptr [EBP + 0x10],ECX
0040c015  7407                 JZ 0x0040c01e
0040c017  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040c01a  85c0                 TEST EAX,EAX
0040c01c  7511                 JNZ 0x0040c02f
0040c01e  8b6d00               MOV EBP,dword ptr [EBP]
0040c021  81fd90114100         CMP EBP,0x411190
0040c027  0f84e0000000         JZ 0x0040c10d
0040c02d  ebe3                 JMP 0x0040c012
0040c02f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040c032  8b7510               MOV ESI,dword ptr [EBP + 0x10]
0040c035  8bf8                 MOV EDI,EAX
0040c037  89442418             MOV dword ptr [ESP + 0x18],EAX
0040c03b  2bfd                 SUB EDI,EBP
0040c03d  8b10                 MOV EDX,dword ptr [EAX]
0040c03f  83ef18               SUB EDI,0x18
0040c042  c1ff03               SAR EDI,0x3
0040c045  c1e70c               SHL EDI,0xc
0040c048  03fe                 ADD EDI,ESI
0040c04a  33f6                 XOR ESI,ESI
0040c04c  3bd1                 CMP EDX,ECX
0040c04e  7510                 JNZ 0x0040c060
0040c050  83fe10               CMP ESI,0x10
0040c053  7d0b                 JGE 0x0040c060
0040c055  8b5008               MOV EDX,dword ptr [EAX + 0x8]
0040c058  83c008               ADD EAX,0x8
0040c05b  46                   INC ESI
0040c05c  3bd1                 CMP EDX,ECX
0040c05e  74f0                 JZ 0x0040c050
0040c060  8bc6                 MOV EAX,ESI
0040c062  6a04                 PUSH 0x4
0040c064  c1e00c               SHL EAX,0xc
0040c067  6800100000           PUSH 0x1000
0040c06c  50                   PUSH EAX
0040c06d  57                   PUSH EDI
0040c06e  89442420             MOV dword ptr [ESP + 0x20],EAX
0040c072  ff156ce14000         CALL dword ptr [0x0040e16c]
0040c078  3bc7                 CMP EAX,EDI
0040c07a  0f85cb000000         JNZ 0x0040c14b
0040c080  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040c084  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040c088  33c9                 XOR ECX,ECX
0040c08a  85f6                 TEST ESI,ESI
0040c08c  8bca                 MOV ECX,EDX
0040c08e  7e32                 JLE 0x0040c0c2
0040c090  8d4704               LEA EAX,[EDI + 0x4]
0040c093  8d5004               LEA EDX,[EAX + 0x4]
0040c096  c700f0000000         MOV dword ptr [EAX],0xf0
0040c09c  8950fc               MOV dword ptr [EAX + -0x4],EDX
0040c09f  c680f4000000ff       MOV byte ptr [EAX + 0xf4],0xff
0040c0a6  c701f0000000         MOV dword ptr [ECX],0xf0
0040c0ac  c74104f1000000       MOV dword ptr [ECX + 0x4],0xf1
0040c0b3  0500100000           ADD EAX,0x1000
0040c0b8  83c108               ADD ECX,0x8
0040c0bb  4e                   DEC ESI
0040c0bc  75d5                 JNZ 0x0040c093
0040c0be  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040c0c2  8d8518200000         LEA EAX,[EBP + 0x2018]
0040c0c8  892db0314100         MOV dword ptr [0x004131b0],EBP
0040c0ce  3bc8                 CMP ECX,EAX
0040c0d0  730e                 JNC 0x0040c0e0
0040c0d2  8339ff               CMP dword ptr [ECX],-0x1
0040c0d5  7407                 JZ 0x0040c0de
0040c0d7  83c108               ADD ECX,0x8
0040c0da  3bc8                 CMP ECX,EAX
0040c0dc  72f4                 JC 0x0040c0d2
0040c0de  3bc8                 CMP ECX,EAX
0040c0e0  1bc0                 SBB EAX,EAX
0040c0e2  23c1                 AND EAX,ECX
0040c0e4  89450c               MOV dword ptr [EBP + 0xc],EAX
0040c0e7  885f08               MOV byte ptr [EDI + 0x8],BL
0040c0ea  895508               MOV dword ptr [EBP + 0x8],EDX
0040c0ed  8b0a                 MOV ECX,dword ptr [EDX]
0040c0ef  2bcb                 SUB ECX,EBX
0040c0f1  890a                 MOV dword ptr [EDX],ECX
0040c0f3  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040c0f6  2bc3                 SUB EAX,EBX
0040c0f8  8d4c1f08             LEA ECX,[EDI + EBX*0x1 + 0x8]
0040c0fc  894704               MOV dword ptr [EDI + 0x4],EAX
0040c0ff  890f                 MOV dword ptr [EDI],ECX
0040c101  8d8700010000         LEA EAX,[EDI + 0x100]
0040c107  5f                   POP EDI
0040c108  5e                   POP ESI
0040c109  5d                   POP EBP
0040c10a  5b                   POP EBX
0040c10b  59                   POP ECX
0040c10c  c3                   RET
0040c10d  e8aefaffff           CALL 0x0040bbc0
0040c112  85c0                 TEST EAX,EAX
0040c114  7435                 JZ 0x0040c14b
0040c116  8b4810               MOV ECX,dword ptr [EAX + 0x10]
0040c119  885908               MOV byte ptr [ECX + 0x8],BL
0040c11c  8d541908             LEA EDX,[ECX + EBX*0x1 + 0x8]
0040c120  a3b0314100           MOV [0x004131b0],EAX
0040c125  8911                 MOV dword ptr [ECX],EDX
0040c127  baf0000000           MOV EDX,0xf0
0040c12c  2bd3                 SUB EDX,EBX
0040c12e  81e3ff000000         AND EBX,0xff
0040c134  895104               MOV dword ptr [ECX + 0x4],EDX
0040c137  8b5018               MOV EDX,dword ptr [EAX + 0x18]
0040c13a  2bd3                 SUB EDX,EBX
0040c13c  895018               MOV dword ptr [EAX + 0x18],EDX
0040c13f  8d8100010000         LEA EAX,[ECX + 0x100]
0040c145  5f                   POP EDI
0040c146  5e                   POP ESI
0040c147  5d                   POP EBP
0040c148  5b                   POP EBX
0040c149  59                   POP ECX
0040c14a  c3                   RET
0040c14b  5f                   POP EDI
0040c14c  5e                   POP ESI
0040c14d  5d                   POP EBP
0040c14e  33c0                 XOR EAX,EAX
0040c150  5b                   POP EBX
0040c151  59                   POP ECX
0040c152  c3                   RET
; undefined 13 bytes at 0040c153

; ==== FUNCTION FUN_0040c160 entry=0040c160 sig=int __cdecl FUN_0040c160(int * param_1, uint param_2, uint param_3)
0040c160  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040c164  53                   PUSH EBX
0040c165  55                   PUSH EBP
0040c166  56                   PUSH ESI
0040c167  57                   PUSH EDI
0040c168  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
0040c16c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040c16f  8b0f                 MOV ECX,dword ptr [EDI]
0040c171  3bc2                 CMP EAX,EDX
0040c173  894c2414             MOV dword ptr [ESP + 0x14],ECX
0040c177  8bf1                 MOV ESI,ECX
0040c179  8d9ff8000000         LEA EBX,[EDI + 0xf8]
0040c17f  723a                 JC 0x0040c1bb
0040c181  8d0411               LEA EAX,[ECX + EDX*0x1]
0040c184  8811                 MOV byte ptr [ECX],DL
0040c186  3bc3                 CMP EAX,EBX
0040c188  7310                 JNC 0x0040c19a
0040c18a  8b37                 MOV ESI,dword ptr [EDI]
0040c18c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040c18f  03f2                 ADD ESI,EDX
0040c191  2bc2                 SUB EAX,EDX
0040c193  8937                 MOV dword ptr [EDI],ESI
0040c195  894704               MOV dword ptr [EDI + 0x4],EAX
0040c198  eb0c                 JMP 0x0040c1a6
0040c19a  8d5708               LEA EDX,[EDI + 0x8]
0040c19d  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
0040c1a4  8917                 MOV dword ptr [EDI],EDX
0040c1a6  8d047f               LEA EAX,[EDI + EDI*0x2]
0040c1a9  8d0480               LEA EAX,[EAX + EAX*0x4]
0040c1ac  8bd0                 MOV EDX,EAX
0040c1ae  8d4108               LEA EAX,[ECX + 0x8]
0040c1b1  c1e004               SHL EAX,0x4
0040c1b4  2bc2                 SUB EAX,EDX
0040c1b6  5f                   POP EDI
0040c1b7  5e                   POP ESI
0040c1b8  5d                   POP EBP
0040c1b9  5b                   POP EBX
0040c1ba  c3                   RET
0040c1bb  03c1                 ADD EAX,ECX
0040c1bd  803800               CMP byte ptr [EAX],0x0
0040c1c0  7402                 JZ 0x0040c1c4
0040c1c2  8bf0                 MOV ESI,EAX
0040c1c4  8d0416               LEA EAX,[ESI + EDX*0x1]
0040c1c7  3bc3                 CMP EAX,EBX
0040c1c9  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
0040c1cd  7375                 JNC 0x0040c244
0040c1cf  8a06                 MOV AL,byte ptr [ESI]
0040c1d1  84c0                 TEST AL,AL
0040c1d3  753c                 JNZ 0x0040c211
0040c1d5  807e0100             CMP byte ptr [ESI + 0x1],0x0
0040c1d9  8d4601               LEA EAX,[ESI + 0x1]
0040c1dc  b901000000           MOV ECX,0x1
0040c1e1  7507                 JNZ 0x0040c1ea
0040c1e3  40                   INC EAX
0040c1e4  41                   INC ECX
0040c1e5  803800               CMP byte ptr [EAX],0x0
0040c1e8  74f9                 JZ 0x0040c1e3
0040c1ea  3bca                 CMP ECX,EDX
0040c1ec  7339                 JNC 0x0040c227
0040c1ee  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
0040c1f2  3bf5                 CMP ESI,EBP
0040c1f4  7509                 JNZ 0x0040c1ff
0040c1f6  894f04               MOV dword ptr [EDI + 0x4],ECX
0040c1f9  8bf0                 MOV ESI,EAX
0040c1fb  8bcd                 MOV ECX,EBP
0040c1fd  eb19                 JMP 0x0040c218
0040c1ff  2bd9                 SUB EBX,ECX
0040c201  3bda                 CMP EBX,EDX
0040c203  0f82c2000000         JC 0x0040c2cb
0040c209  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040c20d  8bf0                 MOV ESI,EAX
0040c20f  eb07                 JMP 0x0040c218
0040c211  25ff000000           AND EAX,0xff
0040c216  03f0                 ADD ESI,EAX
0040c218  8d2c16               LEA EBP,[ESI + EDX*0x1]
0040c21b  8d87f8000000         LEA EAX,[EDI + 0xf8]
0040c221  3be8                 CMP EBP,EAX
0040c223  72aa                 JC 0x0040c1cf
0040c225  eb1d                 JMP 0x0040c244
0040c227  8d0416               LEA EAX,[ESI + EDX*0x1]
0040c22a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
0040c230  3bc3                 CMP EAX,EBX
0040c232  7309                 JNC 0x0040c23d
0040c234  2bca                 SUB ECX,EDX
0040c236  8907                 MOV dword ptr [EDI],EAX
0040c238  894f04               MOV dword ptr [EDI + 0x4],ECX
0040c23b  eb79                 JMP 0x0040c2b6
0040c23d  8d4f08               LEA ECX,[EDI + 0x8]
0040c240  890f                 MOV dword ptr [EDI],ECX
0040c242  eb6b                 JMP 0x0040c2af
0040c244  8d6f08               LEA EBP,[EDI + 0x8]
0040c247  8bf5                 MOV ESI,EBP
0040c249  3bf1                 CMP ESI,ECX
0040c24b  737e                 JNC 0x0040c2cb
0040c24d  8d0c16               LEA ECX,[ESI + EDX*0x1]
0040c250  8d87f8000000         LEA EAX,[EDI + 0xf8]
0040c256  3bc8                 CMP ECX,EAX
0040c258  7371                 JNC 0x0040c2cb
0040c25a  8a06                 MOV AL,byte ptr [ESI]
0040c25c  84c0                 TEST AL,AL
0040c25e  7523                 JNZ 0x0040c283
0040c260  807e0100             CMP byte ptr [ESI + 0x1],0x0
0040c264  8d4601               LEA EAX,[ESI + 0x1]
0040c267  b901000000           MOV ECX,0x1
0040c26c  7507                 JNZ 0x0040c275
0040c26e  40                   INC EAX
0040c26f  41                   INC ECX
0040c270  803800               CMP byte ptr [EAX],0x0
0040c273  74f9                 JZ 0x0040c26e
0040c275  3bca                 CMP ECX,EDX
0040c277  731e                 JNC 0x0040c297
0040c279  2bd9                 SUB EBX,ECX
0040c27b  3bda                 CMP EBX,EDX
0040c27d  724c                 JC 0x0040c2cb
0040c27f  8bf0                 MOV ESI,EAX
0040c281  eb07                 JMP 0x0040c28a
0040c283  25ff000000           AND EAX,0xff
0040c288  03f0                 ADD ESI,EAX
0040c28a  3b742414             CMP ESI,dword ptr [ESP + 0x14]
0040c28e  72bd                 JC 0x0040c24d
0040c290  33c0                 XOR EAX,EAX
0040c292  5f                   POP EDI
0040c293  5e                   POP ESI
0040c294  5d                   POP EBP
0040c295  5b                   POP EBX
0040c296  c3                   RET
0040c297  8d0416               LEA EAX,[ESI + EDX*0x1]
0040c29a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
0040c2a0  3bc3                 CMP EAX,EBX
0040c2a2  7309                 JNC 0x0040c2ad
0040c2a4  2bca                 SUB ECX,EDX
0040c2a6  8907                 MOV dword ptr [EDI],EAX
0040c2a8  894f04               MOV dword ptr [EDI + 0x4],ECX
0040c2ab  eb09                 JMP 0x0040c2b6
0040c2ad  892f                 MOV dword ptr [EDI],EBP
0040c2af  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
0040c2b6  8d047f               LEA EAX,[EDI + EDI*0x2]
0040c2b9  8816                 MOV byte ptr [ESI],DL
0040c2bb  8d1480               LEA EDX,[EAX + EAX*0x4]
0040c2be  8d4608               LEA EAX,[ESI + 0x8]
0040c2c1  c1e004               SHL EAX,0x4
0040c2c4  2bc2                 SUB EAX,EDX
0040c2c6  5f                   POP EDI
0040c2c7  5e                   POP ESI
0040c2c8  5d                   POP EBP
0040c2c9  5b                   POP EBX
0040c2ca  c3                   RET
0040c2cb  5f                   POP EDI
0040c2cc  5e                   POP ESI
0040c2cd  5d                   POP EBP
0040c2ce  33c0                 XOR EAX,EAX
0040c2d0  5b                   POP EBX
0040c2d1  c3                   RET
; undefined 14 bytes at 0040c2d2

; ==== FUNCTION FUN_0040c2e0 entry=0040c2e0 sig=LONG __cdecl FUN_0040c2e0(int param_1, _EXCEPTION_POINTERS * param_2)
0040c2e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040c2e4  53                   PUSH EBX
0040c2e5  55                   PUSH EBP
0040c2e6  56                   PUSH ESI
0040c2e7  50                   PUSH EAX
0040c2e8  e833010000           CALL 0x0040c420
0040c2ed  83c404               ADD ESP,0x4
0040c2f0  85c0                 TEST EAX,EAX
0040c2f2  0f8417010000         JZ 0x0040c40f
0040c2f8  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040c2fb  85db                 TEST EBX,EBX
0040c2fd  0f840c010000         JZ 0x0040c40f
0040c303  83fb05               CMP EBX,0x5
0040c306  7510                 JNZ 0x0040c318
0040c308  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040c30f  b801000000           MOV EAX,0x1
0040c314  5e                   POP ESI
0040c315  5d                   POP EBP
0040c316  5b                   POP EBX
0040c317  c3                   RET
0040c318  83fb01               CMP EBX,0x1
0040c31b  7507                 JNZ 0x0040c324
0040c31d  83c8ff               OR EAX,0xffffffff
0040c320  5e                   POP ESI
0040c321  5d                   POP EBP
0040c322  5b                   POP EBX
0040c323  c3                   RET
0040c324  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040c328  8b2d80344100         MOV EBP,dword ptr [0x00413480]
0040c32e  890d80344100         MOV dword ptr [0x00413480],ECX
0040c334  8b4804               MOV ECX,dword ptr [EAX + 0x4]
0040c337  83f908               CMP ECX,0x8
0040c33a  0f85b5000000         JNZ 0x0040c3f5
0040c340  8b3530324100         MOV ESI,dword ptr [0x00413230]
0040c346  8b1534324100         MOV EDX,dword ptr [0x00413234]
0040c34c  03d6                 ADD EDX,ESI
0040c34e  3bf2                 CMP ESI,EDX
0040c350  7d18                 JGE 0x0040c36a
0040c352  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040c355  2bd6                 SUB EDX,ESI
0040c357  8d0c8dc0314100       LEA ECX,[ECX*0x4 + 0x4131c0]
0040c35e  c70100000000         MOV dword ptr [ECX],0x0
0040c364  83c10c               ADD ECX,0xc
0040c367  4a                   DEC EDX
0040c368  75f4                 JNZ 0x0040c35e
0040c36a  8b00                 MOV EAX,dword ptr [EAX]
0040c36c  8b0d3c324100         MOV ECX,dword ptr [0x0041323c]
0040c372  3d8e0000c0           CMP EAX,0xc000008e
0040c377  8bf1                 MOV ESI,ECX
0040c379  7507                 JNZ 0x0040c382
0040c37b  b983000000           MOV ECX,0x83
0040c380  eb52                 JMP 0x0040c3d4
0040c382  3d900000c0           CMP EAX,0xc0000090
0040c387  7507                 JNZ 0x0040c390
0040c389  b981000000           MOV ECX,0x81
0040c38e  eb44                 JMP 0x0040c3d4
0040c390  3d910000c0           CMP EAX,0xc0000091
0040c395  7507                 JNZ 0x0040c39e
0040c397  b984000000           MOV ECX,0x84
0040c39c  eb36                 JMP 0x0040c3d4
0040c39e  3d930000c0           CMP EAX,0xc0000093
0040c3a3  7507                 JNZ 0x0040c3ac
0040c3a5  b985000000           MOV ECX,0x85
0040c3aa  eb28                 JMP 0x0040c3d4
0040c3ac  3d8d0000c0           CMP EAX,0xc000008d
0040c3b1  7507                 JNZ 0x0040c3ba
0040c3b3  b982000000           MOV ECX,0x82
0040c3b8  eb1a                 JMP 0x0040c3d4
0040c3ba  3d8f0000c0           CMP EAX,0xc000008f
0040c3bf  7507                 JNZ 0x0040c3c8
0040c3c1  b986000000           MOV ECX,0x86
0040c3c6  eb0c                 JMP 0x0040c3d4
0040c3c8  3d920000c0           CMP EAX,0xc0000092
0040c3cd  750b                 JNZ 0x0040c3da
0040c3cf  b98a000000           MOV ECX,0x8a
0040c3d4  890d3c324100         MOV dword ptr [0x0041323c],ECX
0040c3da  51                   PUSH ECX
0040c3db  6a08                 PUSH 0x8
0040c3dd  ffd3                 CALL EBX
0040c3df  83c408               ADD ESP,0x8
0040c3e2  89353c324100         MOV dword ptr [0x0041323c],ESI
0040c3e8  892d80344100         MOV dword ptr [0x00413480],EBP
0040c3ee  83c8ff               OR EAX,0xffffffff
0040c3f1  5e                   POP ESI
0040c3f2  5d                   POP EBP
0040c3f3  5b                   POP EBX
0040c3f4  c3                   RET
0040c3f5  51                   PUSH ECX
0040c3f6  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040c3fd  ffd3                 CALL EBX
0040c3ff  83c404               ADD ESP,0x4
0040c402  892d80344100         MOV dword ptr [0x00413480],EBP
0040c408  83c8ff               OR EAX,0xffffffff
0040c40b  5e                   POP ESI
0040c40c  5d                   POP EBP
0040c40d  5b                   POP EBX
0040c40e  c3                   RET
0040c40f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040c413  52                   PUSH EDX
0040c414  ff1574e14000         CALL dword ptr [0x0040e174]
0040c41a  5e                   POP ESI
0040c41b  5d                   POP EBP
0040c41c  5b                   POP EBX
0040c41d  c3                   RET

; ==== FUNCTION FUN_0040c41e entry=0040c41e sig=undefined FUN_0040c41e(void)
0040c41e  90                   NOP
0040c41f  90                   NOP

; ==== FUNCTION FUN_0040c420 entry=0040c420 sig=int * __cdecl FUN_0040c420(int param_1)
0040c420  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040c424  8b0db8314100         MOV ECX,dword ptr [0x004131b8]
0040c42a  56                   PUSH ESI
0040c42b  8b3538324100         MOV ESI,dword ptr [0x00413238]
0040c431  3bca                 CMP ECX,EDX
0040c433  b8b8314100           MOV EAX,0x4131b8
0040c438  7415                 JZ 0x0040c44f
0040c43a  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040c43d  8d0c8db8314100       LEA ECX,[ECX*0x4 + 0x4131b8]
0040c444  83c00c               ADD EAX,0xc
0040c447  3bc1                 CMP EAX,ECX
0040c449  7304                 JNC 0x0040c44f
0040c44b  3910                 CMP dword ptr [EAX],EDX
0040c44d  75f5                 JNZ 0x0040c444
0040c44f  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040c452  8d0c8db8314100       LEA ECX,[ECX*0x4 + 0x4131b8]
0040c459  3bc1                 CMP EAX,ECX
0040c45b  7304                 JNC 0x0040c461
0040c45d  3910                 CMP dword ptr [EAX],EDX
0040c45f  7402                 JZ 0x0040c463
0040c461  33c0                 XOR EAX,EAX
0040c463  5e                   POP ESI
0040c464  c3                   RET

; ==== FUNCTION FUN_0040c465 entry=0040c465 sig=undefined FUN_0040c465(void)
0040c465  90                   NOP
0040c466  90                   NOP
0040c467  90                   NOP
0040c468  90                   NOP
0040c469  90                   NOP
0040c46a  90                   NOP
0040c46b  90                   NOP
0040c46c  90                   NOP
0040c46d  90                   NOP
0040c46e  90                   NOP
0040c46f  90                   NOP

; ==== FUNCTION FUN_0040c470 entry=0040c470 sig=undefined __cdecl FUN_0040c470(uint param_1)
0040c470  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040c474  6a04                 PUSH 0x4
0040c476  6a00                 PUSH 0x0
0040c478  50                   PUSH EAX
0040c479  e812000000           CALL 0x0040c490
0040c47e  83c40c               ADD ESP,0xc
0040c481  c3                   RET
; undefined 14 bytes at 0040c482

; ==== FUNCTION FUN_0040c490 entry=0040c490 sig=undefined4 __cdecl FUN_0040c490(uint param_1, uint param_2, byte param_3)
0040c490  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040c494  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
0040c498  25ff000000           AND EAX,0xff
0040c49d  848899354100         TEST byte ptr [EAX + 0x413599],CL
0040c4a3  751f                 JNZ 0x0040c4c4
0040c4a5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040c4a9  85c9                 TEST ECX,ECX
0040c4ab  7410                 JZ 0x0040c4bd
0040c4ad  33d2                 XOR EDX,EDX
0040c4af  668b1445fa0d4100     MOV DX,word ptr [EAX*0x2 + 0x410dfa]
0040c4b7  8bc2                 MOV EAX,EDX
0040c4b9  23c1                 AND EAX,ECX
0040c4bb  eb02                 JMP 0x0040c4bf
0040c4bd  33c0                 XOR EAX,EAX
0040c4bf  85c0                 TEST EAX,EAX
0040c4c1  7501                 JNZ 0x0040c4c4
0040c4c3  c3                   RET
0040c4c4  b801000000           MOV EAX,0x1
0040c4c9  c3                   RET
; undefined 6 bytes at 0040c4ca

; ==== FUNCTION FUN_0040c4d0 entry=0040c4d0 sig=undefined __stdcall FUN_0040c4d0(void)
0040c4d0  51                   PUSH ECX
0040c4d1  8b15e8334100         MOV EDX,dword ptr [0x004133e8]
0040c4d7  53                   PUSH EBX
0040c4d8  55                   PUSH EBP
0040c4d9  56                   PUSH ESI
0040c4da  8a02                 MOV AL,byte ptr [EDX]
0040c4dc  33f6                 XOR ESI,ESI
0040c4de  84c0                 TEST AL,AL
0040c4e0  57                   PUSH EDI
0040c4e1  741d                 JZ 0x0040c500
0040c4e3  3c3d                 CMP AL,0x3d
0040c4e5  7401                 JZ 0x0040c4e8
0040c4e7  46                   INC ESI
0040c4e8  8bfa                 MOV EDI,EDX
0040c4ea  83c9ff               OR ECX,0xffffffff
0040c4ed  33c0                 XOR EAX,EAX
0040c4ef  f2ae                 SCASB.REPNE ES:EDI
0040c4f1  f7d1                 NOT ECX
0040c4f3  49                   DEC ECX
0040c4f4  8a440a01             MOV AL,byte ptr [EDX + ECX*0x1 + 0x1]
0040c4f8  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
0040c4fc  84c0                 TEST AL,AL
0040c4fe  75e3                 JNZ 0x0040c4e3
0040c500  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
0040c507  50                   PUSH EAX
0040c508  e803e3ffff           CALL 0x0040a810
0040c50d  8bf0                 MOV ESI,EAX
0040c50f  83c404               ADD ESP,0x4
0040c512  85f6                 TEST ESI,ESI
0040c514  89742410             MOV dword ptr [ESP + 0x10],ESI
0040c518  89354c344100         MOV dword ptr [0x0041344c],ESI
0040c51e  750a                 JNZ 0x0040c52a
0040c520  6a09                 PUSH 0x9
0040c522  e889e5ffff           CALL 0x0040aab0
0040c527  83c404               ADD ESP,0x4
0040c52a  8b2de8334100         MOV EBP,dword ptr [0x004133e8]
0040c530  8a5500               MOV DL,byte ptr [EBP]
0040c533  84d2                 TEST DL,DL
0040c535  7463                 JZ 0x0040c59a
0040c537  8bfd                 MOV EDI,EBP
0040c539  83c9ff               OR ECX,0xffffffff
0040c53c  33c0                 XOR EAX,EAX
0040c53e  f2ae                 SCASB.REPNE ES:EDI
0040c540  f7d1                 NOT ECX
0040c542  49                   DEC ECX
0040c543  8bd9                 MOV EBX,ECX
0040c545  43                   INC EBX
0040c546  80fa3d               CMP DL,0x3d
0040c549  7445                 JZ 0x0040c590
0040c54b  53                   PUSH EBX
0040c54c  e8bfe2ffff           CALL 0x0040a810
0040c551  83c404               ADD ESP,0x4
0040c554  8906                 MOV dword ptr [ESI],EAX
0040c556  85c0                 TEST EAX,EAX
0040c558  750a                 JNZ 0x0040c564
0040c55a  6a09                 PUSH 0x9
0040c55c  e84fe5ffff           CALL 0x0040aab0
0040c561  83c404               ADD ESP,0x4
0040c564  8bfd                 MOV EDI,EBP
0040c566  83c9ff               OR ECX,0xffffffff
0040c569  33c0                 XOR EAX,EAX
0040c56b  f2ae                 SCASB.REPNE ES:EDI
0040c56d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040c571  f7d1                 NOT ECX
0040c573  2bf9                 SUB EDI,ECX
0040c575  8bd1                 MOV EDX,ECX
0040c577  8bf7                 MOV ESI,EDI
0040c579  8b38                 MOV EDI,dword ptr [EAX]
0040c57b  c1e902               SHR ECX,0x2
0040c57e  f3a5                 MOVSD.REP ES:EDI,ESI
0040c580  8bca                 MOV ECX,EDX
0040c582  83e103               AND ECX,0x3
0040c585  83c004               ADD EAX,0x4
0040c588  f3a4                 MOVSB.REP ES:EDI,ESI
0040c58a  89442410             MOV dword ptr [ESP + 0x10],EAX
0040c58e  8bf0                 MOV ESI,EAX
0040c590  8a541d00             MOV DL,byte ptr [EBP + EBX*0x1]
0040c594  03eb                 ADD EBP,EBX
0040c596  84d2                 TEST DL,DL
0040c598  759d                 JNZ 0x0040c537
0040c59a  a1e8334100           MOV EAX,[0x004133e8]
0040c59f  50                   PUSH EAX
0040c5a0  e81be3ffff           CALL 0x0040a8c0
0040c5a5  83c404               ADD ESP,0x4
0040c5a8  c705e833410000000000 MOV dword ptr [0x004133e8],0x0
0040c5b2  c70600000000         MOV dword ptr [ESI],0x0
0040c5b8  5f                   POP EDI
0040c5b9  5e                   POP ESI
0040c5ba  5d                   POP EBP
0040c5bb  5b                   POP EBX
0040c5bc  59                   POP ECX
0040c5bd  c3                   RET
; undefined 2 bytes at 0040c5be

; ==== FUNCTION FUN_0040c5c0 entry=0040c5c0 sig=undefined __stdcall FUN_0040c5c0(void)
0040c5c0  83ec08               SUB ESP,0x8
0040c5c3  56                   PUSH ESI
0040c5c4  57                   PUSH EDI
0040c5c5  6804010000           PUSH 0x104
0040c5ca  6888344100           PUSH 0x413488
0040c5cf  6a00                 PUSH 0x0
0040c5d1  ff1534e14000         CALL dword ptr [0x0040e134]
0040c5d7  8b3dd03d4100         MOV EDI,dword ptr [0x00413dd0]
0040c5dd  c7055c34410088344100 MOV dword ptr [0x0041345c],0x413488
0040c5e7  803f00               CMP byte ptr [EDI],0x0
0040c5ea  7505                 JNZ 0x0040c5f1
0040c5ec  bf88344100           MOV EDI,0x413488
0040c5f1  8d44240c             LEA EAX,[ESP + 0xc]
0040c5f5  8d4c2408             LEA ECX,[ESP + 0x8]
0040c5f9  50                   PUSH EAX
0040c5fa  51                   PUSH ECX
0040c5fb  6a00                 PUSH 0x0
0040c5fd  6a00                 PUSH 0x0
0040c5ff  57                   PUSH EDI
0040c600  e85b000000           CALL 0x0040c660
0040c605  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040c609  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040c60d  83c414               ADD ESP,0x14
0040c610  8d0c82               LEA ECX,[EDX + EAX*0x4]
0040c613  51                   PUSH ECX
0040c614  e8f7e1ffff           CALL 0x0040a810
0040c619  8bf0                 MOV ESI,EAX
0040c61b  83c404               ADD ESP,0x4
0040c61e  85f6                 TEST ESI,ESI
0040c620  750a                 JNZ 0x0040c62c
0040c622  6a08                 PUSH 0x8
0040c624  e887e4ffff           CALL 0x0040aab0
0040c629  83c404               ADD ESP,0x4
0040c62c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040c630  8d54240c             LEA EDX,[ESP + 0xc]
0040c634  52                   PUSH EDX
0040c635  8d44240c             LEA EAX,[ESP + 0xc]
0040c639  8d148e               LEA EDX,[ESI + ECX*0x4]
0040c63c  50                   PUSH EAX
0040c63d  52                   PUSH EDX
0040c63e  56                   PUSH ESI
0040c63f  57                   PUSH EDI
0040c640  e81b000000           CALL 0x0040c660
0040c645  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040c649  83c414               ADD ESP,0x14
0040c64c  48                   DEC EAX
0040c64d  893544344100         MOV dword ptr [0x00413444],ESI
0040c653  5f                   POP EDI
0040c654  a340344100           MOV [0x00413440],EAX
0040c659  5e                   POP ESI
0040c65a  83c408               ADD ESP,0x8
0040c65d  c3                   RET
; undefined 2 bytes at 0040c65e

; ==== FUNCTION FUN_0040c660 entry=0040c660 sig=undefined __cdecl FUN_0040c660(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
0040c660  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040c664  53                   PUSH EBX
0040c665  55                   PUSH EBP
0040c666  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
0040c66a  56                   PUSH ESI
0040c66b  8b742418             MOV ESI,dword ptr [ESP + 0x18]
0040c66f  57                   PUSH EDI
0040c670  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
0040c674  85ed                 TEST EBP,EBP
0040c676  c70700000000         MOV dword ptr [EDI],0x0
0040c67c  c70001000000         MOV dword ptr [EAX],0x1
0040c682  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040c686  bb04000000           MOV EBX,0x4
0040c68b  7409                 JZ 0x0040c696
0040c68d  897500               MOV dword ptr [EBP],ESI
0040c690  03eb                 ADD EBP,EBX
0040c692  896c2418             MOV dword ptr [ESP + 0x18],EBP
0040c696  803822               CMP byte ptr [EAX],0x22
0040c699  7556                 JNZ 0x0040c6f1
0040c69b  8a4801               MOV CL,byte ptr [EAX + 0x1]
0040c69e  40                   INC EAX
0040c69f  80f922               CMP CL,0x22
0040c6a2  7438                 JZ 0x0040c6dc
0040c6a4  84c9                 TEST CL,CL
0040c6a6  7434                 JZ 0x0040c6dc
0040c6a8  81e1ff000000         AND ECX,0xff
0040c6ae  849999354100         TEST byte ptr [ECX + 0x413599],BL
0040c6b4  740f                 JZ 0x0040c6c5
0040c6b6  8b17                 MOV EDX,dword ptr [EDI]
0040c6b8  42                   INC EDX
0040c6b9  85f6                 TEST ESI,ESI
0040c6bb  8917                 MOV dword ptr [EDI],EDX
0040c6bd  7406                 JZ 0x0040c6c5
0040c6bf  8a08                 MOV CL,byte ptr [EAX]
0040c6c1  880e                 MOV byte ptr [ESI],CL
0040c6c3  46                   INC ESI
0040c6c4  40                   INC EAX
0040c6c5  8b17                 MOV EDX,dword ptr [EDI]
0040c6c7  42                   INC EDX
0040c6c8  85f6                 TEST ESI,ESI
0040c6ca  8917                 MOV dword ptr [EDI],EDX
0040c6cc  7405                 JZ 0x0040c6d3
0040c6ce  8a10                 MOV DL,byte ptr [EAX]
0040c6d0  8816                 MOV byte ptr [ESI],DL
0040c6d2  46                   INC ESI
0040c6d3  8a4801               MOV CL,byte ptr [EAX + 0x1]
0040c6d6  40                   INC EAX
0040c6d7  80f922               CMP CL,0x22
0040c6da  75c8                 JNZ 0x0040c6a4
0040c6dc  8b17                 MOV EDX,dword ptr [EDI]
0040c6de  42                   INC EDX
0040c6df  85f6                 TEST ESI,ESI
0040c6e1  8917                 MOV dword ptr [EDI],EDX
0040c6e3  7404                 JZ 0x0040c6e9
0040c6e5  c60600               MOV byte ptr [ESI],0x0
0040c6e8  46                   INC ESI
0040c6e9  803822               CMP byte ptr [EAX],0x22
0040c6ec  7556                 JNZ 0x0040c744
0040c6ee  40                   INC EAX
0040c6ef  eb53                 JMP 0x0040c744
0040c6f1  8b17                 MOV EDX,dword ptr [EDI]
0040c6f3  42                   INC EDX
0040c6f4  85f6                 TEST ESI,ESI
0040c6f6  8917                 MOV dword ptr [EDI],EDX
0040c6f8  7405                 JZ 0x0040c6ff
0040c6fa  8a08                 MOV CL,byte ptr [EAX]
0040c6fc  880e                 MOV byte ptr [ESI],CL
0040c6fe  46                   INC ESI
0040c6ff  8a08                 MOV CL,byte ptr [EAX]
0040c701  40                   INC EAX
0040c702  884c2424             MOV byte ptr [ESP + 0x24],CL
0040c706  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040c70a  81e2ff000000         AND EDX,0xff
0040c710  849a99354100         TEST byte ptr [EDX + 0x413599],BL
0040c716  740f                 JZ 0x0040c727
0040c718  8b17                 MOV EDX,dword ptr [EDI]
0040c71a  42                   INC EDX
0040c71b  85f6                 TEST ESI,ESI
0040c71d  8917                 MOV dword ptr [EDI],EDX
0040c71f  7405                 JZ 0x0040c726
0040c721  8a10                 MOV DL,byte ptr [EAX]
0040c723  8816                 MOV byte ptr [ESI],DL
0040c725  46                   INC ESI
0040c726  40                   INC EAX
0040c727  80f920               CMP CL,0x20
0040c72a  7409                 JZ 0x0040c735
0040c72c  84c9                 TEST CL,CL
0040c72e  7409                 JZ 0x0040c739
0040c730  80f909               CMP CL,0x9
0040c733  75bc                 JNZ 0x0040c6f1
0040c735  84c9                 TEST CL,CL
0040c737  7503                 JNZ 0x0040c73c
0040c739  48                   DEC EAX
0040c73a  eb08                 JMP 0x0040c744
0040c73c  85f6                 TEST ESI,ESI
0040c73e  7404                 JZ 0x0040c744
0040c740  c646ff00             MOV byte ptr [ESI + -0x1],0x0
0040c744  33d2                 XOR EDX,EDX
0040c746  89542424             MOV dword ptr [ESP + 0x24],EDX
0040c74a  803800               CMP byte ptr [EAX],0x0
0040c74d  0f8403010000         JZ 0x0040c856
0040c753  8a08                 MOV CL,byte ptr [EAX]
0040c755  80f920               CMP CL,0x20
0040c758  7405                 JZ 0x0040c75f
0040c75a  80f909               CMP CL,0x9
0040c75d  7503                 JNZ 0x0040c762
0040c75f  40                   INC EAX
0040c760  ebf1                 JMP 0x0040c753
0040c762  803800               CMP byte ptr [EAX],0x0
0040c765  0f84eb000000         JZ 0x0040c856
0040c76b  85ed                 TEST EBP,EBP
0040c76d  7409                 JZ 0x0040c778
0040c76f  897500               MOV dword ptr [EBP],ESI
0040c772  03eb                 ADD EBP,EBX
0040c774  896c2418             MOV dword ptr [ESP + 0x18],EBP
0040c778  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040c77c  ff01                 INC dword ptr [ECX]
0040c77e  8a18                 MOV BL,byte ptr [EAX]
0040c780  33c9                 XOR ECX,ECX
0040c782  80fb5c               CMP BL,0x5c
0040c785  bd01000000           MOV EBP,0x1
0040c78a  750a                 JNZ 0x0040c796
0040c78c  8a5801               MOV BL,byte ptr [EAX + 0x1]
0040c78f  40                   INC EAX
0040c790  41                   INC ECX
0040c791  80fb5c               CMP BL,0x5c
0040c794  74f6                 JZ 0x0040c78c
0040c796  803822               CMP byte ptr [EAX],0x22
0040c799  7525                 JNZ 0x0040c7c0
0040c79b  f6c101               TEST CL,0x1
0040c79e  751e                 JNZ 0x0040c7be
0040c7a0  85d2                 TEST EDX,EDX
0040c7a2  7409                 JZ 0x0040c7ad
0040c7a4  80780122             CMP byte ptr [EAX + 0x1],0x22
0040c7a8  7503                 JNZ 0x0040c7ad
0040c7aa  40                   INC EAX
0040c7ab  eb02                 JMP 0x0040c7af
0040c7ad  33ed                 XOR EBP,EBP
0040c7af  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
0040c7b3  33d2                 XOR EDX,EDX
0040c7b5  85db                 TEST EBX,EBX
0040c7b7  0f94c2               SETZ DL
0040c7ba  89542424             MOV dword ptr [ESP + 0x24],EDX
0040c7be  d1e9                 SHR ECX,0x1
0040c7c0  8bd9                 MOV EBX,ECX
0040c7c2  49                   DEC ECX
0040c7c3  85db                 TEST EBX,EBX
0040c7c5  7411                 JZ 0x0040c7d8
0040c7c7  41                   INC ECX
0040c7c8  85f6                 TEST ESI,ESI
0040c7ca  7404                 JZ 0x0040c7d0
0040c7cc  c6065c               MOV byte ptr [ESI],0x5c
0040c7cf  46                   INC ESI
0040c7d0  8b1f                 MOV EBX,dword ptr [EDI]
0040c7d2  43                   INC EBX
0040c7d3  49                   DEC ECX
0040c7d4  891f                 MOV dword ptr [EDI],EBX
0040c7d6  75f0                 JNZ 0x0040c7c8
0040c7d8  8a08                 MOV CL,byte ptr [EAX]
0040c7da  84c9                 TEST CL,CL
0040c7dc  745d                 JZ 0x0040c83b
0040c7de  85d2                 TEST EDX,EDX
0040c7e0  750a                 JNZ 0x0040c7ec
0040c7e2  80f920               CMP CL,0x20
0040c7e5  7454                 JZ 0x0040c83b
0040c7e7  80f909               CMP CL,0x9
0040c7ea  744f                 JZ 0x0040c83b
0040c7ec  85ed                 TEST EBP,EBP
0040c7ee  7445                 JZ 0x0040c835
0040c7f0  85f6                 TEST ESI,ESI
0040c7f2  742a                 JZ 0x0040c81e
0040c7f4  8bd9                 MOV EBX,ECX
0040c7f6  81e3ff000000         AND EBX,0xff
0040c7fc  f6839935410004       TEST byte ptr [EBX + 0x413599],0x4
0040c803  7409                 JZ 0x0040c80e
0040c805  880e                 MOV byte ptr [ESI],CL
0040c807  8b0f                 MOV ECX,dword ptr [EDI]
0040c809  46                   INC ESI
0040c80a  40                   INC EAX
0040c80b  41                   INC ECX
0040c80c  890f                 MOV dword ptr [EDI],ECX
0040c80e  8a08                 MOV CL,byte ptr [EAX]
0040c810  880e                 MOV byte ptr [ESI],CL
0040c812  8b0f                 MOV ECX,dword ptr [EDI]
0040c814  46                   INC ESI
0040c815  41                   INC ECX
0040c816  890f                 MOV dword ptr [EDI],ECX
0040c818  40                   INC EAX
0040c819  e960ffffff           JMP 0x0040c77e
0040c81e  81e1ff000000         AND ECX,0xff
0040c824  f6819935410004       TEST byte ptr [ECX + 0x413599],0x4
0040c82b  7406                 JZ 0x0040c833
0040c82d  8b0f                 MOV ECX,dword ptr [EDI]
0040c82f  40                   INC EAX
0040c830  41                   INC ECX
0040c831  890f                 MOV dword ptr [EDI],ECX
0040c833  ff07                 INC dword ptr [EDI]
0040c835  40                   INC EAX
0040c836  e943ffffff           JMP 0x0040c77e
0040c83b  85f6                 TEST ESI,ESI
0040c83d  7404                 JZ 0x0040c843
0040c83f  c60600               MOV byte ptr [ESI],0x0
0040c842  46                   INC ESI
0040c843  8b0f                 MOV ECX,dword ptr [EDI]
0040c845  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
0040c849  41                   INC ECX
0040c84a  bb04000000           MOV EBX,0x4
0040c84f  890f                 MOV dword ptr [EDI],ECX
0040c851  e9f4feffff           JMP 0x0040c74a
0040c856  85ed                 TEST EBP,EBP
0040c858  7407                 JZ 0x0040c861
0040c85a  c7450000000000       MOV dword ptr [EBP],0x0
0040c861  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040c865  5f                   POP EDI
0040c866  5e                   POP ESI
0040c867  5d                   POP EBP
0040c868  8b08                 MOV ECX,dword ptr [EAX]
0040c86a  5b                   POP EBX
0040c86b  41                   INC ECX
0040c86c  8908                 MOV dword ptr [EAX],ECX
0040c86e  c3                   RET
; undefined 1 bytes at 0040c86f

; ==== FUNCTION FUN_0040c870 entry=0040c870 sig=LPSTR __stdcall FUN_0040c870(void)
0040c870  a190354100           MOV EAX,[0x00413590]
0040c875  53                   PUSH EBX
0040c876  55                   PUSH EBP
0040c877  8b2d68e14000         MOV EBP,dword ptr [0x0040e168]
0040c87d  56                   PUSH ESI
0040c87e  33f6                 XOR ESI,ESI
0040c880  33db                 XOR EBX,EBX
0040c882  57                   PUSH EDI
0040c883  8b3d80e14000         MOV EDI,dword ptr [0x0040e180]
0040c889  85c0                 TEST EAX,EAX
0040c88b  7525                 JNZ 0x0040c8b2
0040c88d  ffd7                 CALL EDI
0040c88f  8bf0                 MOV ESI,EAX
0040c891  85f6                 TEST ESI,ESI
0040c893  7407                 JZ 0x0040c89c
0040c895  b801000000           MOV EAX,0x1
0040c89a  eb11                 JMP 0x0040c8ad
0040c89c  ffd5                 CALL EBP
0040c89e  8bd8                 MOV EBX,EAX
0040c8a0  85db                 TEST EBX,EBX
0040c8a2  0f8417010000         JZ 0x0040c9bf
0040c8a8  b802000000           MOV EAX,0x2
0040c8ad  a390354100           MOV [0x00413590],EAX
0040c8b2  83f801               CMP EAX,0x1
0040c8b5  0f8597000000         JNZ 0x0040c952
0040c8bb  85f6                 TEST ESI,ESI
0040c8bd  750c                 JNZ 0x0040c8cb
0040c8bf  ffd7                 CALL EDI
0040c8c1  8bf0                 MOV ESI,EAX
0040c8c3  85f6                 TEST ESI,ESI
0040c8c5  0f84f4000000         JZ 0x0040c9bf
0040c8cb  66833e00             CMP word ptr [ESI],0x0
0040c8cf  8bc6                 MOV EAX,ESI
0040c8d1  7412                 JZ 0x0040c8e5
0040c8d3  83c002               ADD EAX,0x2
0040c8d6  66833800             CMP word ptr [EAX],0x0
0040c8da  75f7                 JNZ 0x0040c8d3
0040c8dc  83c002               ADD EAX,0x2
0040c8df  66833800             CMP word ptr [EAX],0x0
0040c8e3  75ee                 JNZ 0x0040c8d3
0040c8e5  2bc6                 SUB EAX,ESI
0040c8e7  6a00                 PUSH 0x0
0040c8e9  d1f8                 SAR EAX,0x1
0040c8eb  40                   INC EAX
0040c8ec  6a00                 PUSH 0x0
0040c8ee  8be8                 MOV EBP,EAX
0040c8f0  6a00                 PUSH 0x0
0040c8f2  6a00                 PUSH 0x0
0040c8f4  55                   PUSH EBP
0040c8f5  56                   PUSH ESI
0040c8f6  6a00                 PUSH 0x0
0040c8f8  6a00                 PUSH 0x0
0040c8fa  ff15bce14000         CALL dword ptr [0x0040e1bc]
0040c900  8bf8                 MOV EDI,EAX
0040c902  85ff                 TEST EDI,EDI
0040c904  743e                 JZ 0x0040c944
0040c906  57                   PUSH EDI
0040c907  e804dfffff           CALL 0x0040a810
0040c90c  8bd8                 MOV EBX,EAX
0040c90e  83c404               ADD ESP,0x4
0040c911  85db                 TEST EBX,EBX
0040c913  742f                 JZ 0x0040c944
0040c915  6a00                 PUSH 0x0
0040c917  6a00                 PUSH 0x0
0040c919  57                   PUSH EDI
0040c91a  53                   PUSH EBX
0040c91b  55                   PUSH EBP
0040c91c  56                   PUSH ESI
0040c91d  6a00                 PUSH 0x0
0040c91f  6a00                 PUSH 0x0
0040c921  ff15bce14000         CALL dword ptr [0x0040e1bc]
0040c927  85c0                 TEST EAX,EAX
0040c929  750b                 JNZ 0x0040c936
0040c92b  53                   PUSH EBX
0040c92c  e88fdfffff           CALL 0x0040a8c0
0040c931  83c404               ADD ESP,0x4
0040c934  33db                 XOR EBX,EBX
0040c936  56                   PUSH ESI
0040c937  ff1560e14000         CALL dword ptr [0x0040e160]
0040c93d  8bc3                 MOV EAX,EBX
0040c93f  5f                   POP EDI
0040c940  5e                   POP ESI
0040c941  5d                   POP EBP
0040c942  5b                   POP EBX
0040c943  c3                   RET
0040c944  56                   PUSH ESI
0040c945  ff1560e14000         CALL dword ptr [0x0040e160]
0040c94b  33c0                 XOR EAX,EAX
0040c94d  5f                   POP EDI
0040c94e  5e                   POP ESI
0040c94f  5d                   POP EBP
0040c950  5b                   POP EBX
0040c951  c3                   RET
0040c952  83f802               CMP EAX,0x2
0040c955  7568                 JNZ 0x0040c9bf
0040c957  85db                 TEST EBX,EBX
0040c959  7508                 JNZ 0x0040c963
0040c95b  ffd5                 CALL EBP
0040c95d  8bd8                 MOV EBX,EAX
0040c95f  85db                 TEST EBX,EBX
0040c961  745c                 JZ 0x0040c9bf
0040c963  8a0b                 MOV CL,byte ptr [EBX]
0040c965  8bc3                 MOV EAX,EBX
0040c967  84c9                 TEST CL,CL
0040c969  7410                 JZ 0x0040c97b
0040c96b  8a4801               MOV CL,byte ptr [EAX + 0x1]
0040c96e  40                   INC EAX
0040c96f  84c9                 TEST CL,CL
0040c971  75f8                 JNZ 0x0040c96b
0040c973  8a4801               MOV CL,byte ptr [EAX + 0x1]
0040c976  40                   INC EAX
0040c977  84c9                 TEST CL,CL
0040c979  75f0                 JNZ 0x0040c96b
0040c97b  2bc3                 SUB EAX,EBX
0040c97d  40                   INC EAX
0040c97e  8bf0                 MOV ESI,EAX
0040c980  56                   PUSH ESI
0040c981  e88adeffff           CALL 0x0040a810
0040c986  8be8                 MOV EBP,EAX
0040c988  83c404               ADD ESP,0x4
0040c98b  85ed                 TEST EBP,EBP
0040c98d  750e                 JNZ 0x0040c99d
0040c98f  53                   PUSH EBX
0040c990  ff1564e14000         CALL dword ptr [0x0040e164]
0040c996  33c0                 XOR EAX,EAX
0040c998  5f                   POP EDI
0040c999  5e                   POP ESI
0040c99a  5d                   POP EBP
0040c99b  5b                   POP EBX
0040c99c  c3                   RET
0040c99d  8bce                 MOV ECX,ESI
0040c99f  8bf3                 MOV ESI,EBX
0040c9a1  8bc1                 MOV EAX,ECX
0040c9a3  8bfd                 MOV EDI,EBP
0040c9a5  c1e902               SHR ECX,0x2
0040c9a8  f3a5                 MOVSD.REP ES:EDI,ESI
0040c9aa  8bc8                 MOV ECX,EAX
0040c9ac  53                   PUSH EBX
0040c9ad  83e103               AND ECX,0x3
0040c9b0  f3a4                 MOVSB.REP ES:EDI,ESI
0040c9b2  ff1564e14000         CALL dword ptr [0x0040e164]
0040c9b8  8bc5                 MOV EAX,EBP
0040c9ba  5f                   POP EDI
0040c9bb  5e                   POP ESI
0040c9bc  5d                   POP EBP
0040c9bd  5b                   POP EBX
0040c9be  c3                   RET
0040c9bf  5f                   POP EDI
0040c9c0  5e                   POP ESI
0040c9c1  5d                   POP EBP
0040c9c2  33c0                 XOR EAX,EAX
0040c9c4  5b                   POP EBX
0040c9c5  c3                   RET
; undefined 10 bytes at 0040c9c6

; ==== FUNCTION FUN_0040c9d0 entry=0040c9d0 sig=undefined4 __cdecl FUN_0040c9d0(int param_1)
0040c9d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040c9d4  83ec14               SUB ESP,0x14
0040c9d7  53                   PUSH EBX
0040c9d8  55                   PUSH EBP
0040c9d9  56                   PUSH ESI
0040c9da  57                   PUSH EDI
0040c9db  50                   PUSH EAX
0040c9dc  e8ff010000           CALL 0x0040cbe0
0040c9e1  8bc8                 MOV ECX,EAX
0040c9e3  a1a0374100           MOV EAX,[0x004137a0]
0040c9e8  83c404               ADD ESP,0x4
0040c9eb  3bc8                 CMP ECX,EAX
0040c9ed  894c2428             MOV dword ptr [ESP + 0x28],ECX
0040c9f1  750a                 JNZ 0x0040c9fd
0040c9f3  33c0                 XOR EAX,EAX
0040c9f5  5f                   POP EDI
0040c9f6  5e                   POP ESI
0040c9f7  5d                   POP EBP
0040c9f8  5b                   POP EBX
0040c9f9  83c414               ADD ESP,0x14
0040c9fc  c3                   RET
0040c9fd  85c9                 TEST ECX,ECX
0040c9ff  7514                 JNZ 0x0040ca15
0040ca01  e88a020000           CALL 0x0040cc90
0040ca06  e8c5020000           CALL 0x0040ccd0
0040ca0b  33c0                 XOR EAX,EAX
0040ca0d  5f                   POP EDI
0040ca0e  5e                   POP ESI
0040ca0f  5d                   POP EBP
0040ca10  5b                   POP EBX
0040ca11  83c414               ADD ESP,0x14
0040ca14  c3                   RET
0040ca15  33d2                 XOR EDX,EDX
0040ca17  b848324100           MOV EAX,0x413248
0040ca1c  3908                 CMP dword ptr [EAX],ECX
0040ca1e  0f8407010000         JZ 0x0040cb2b
0040ca24  83c030               ADD EAX,0x30
0040ca27  42                   INC EDX
0040ca28  3d38334100           CMP EAX,0x413338
0040ca2d  72ed                 JC 0x0040ca1c
0040ca2f  8d542410             LEA EDX,[ESP + 0x10]
0040ca33  52                   PUSH EDX
0040ca34  51                   PUSH ECX
0040ca35  ff155ce14000         CALL dword ptr [0x0040e15c]
0040ca3b  be01000000           MOV ESI,0x1
0040ca40  3bc6                 CMP EAX,ESI
0040ca42  0f85bb000000         JNZ 0x0040cb03
0040ca48  b940000000           MOV ECX,0x40
0040ca4d  33c0                 XOR EAX,EAX
0040ca4f  bf98354100           MOV EDI,0x413598
0040ca54  f3ab                 STOSD.REP ES:EDI
0040ca56  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040ca5a  aa                   STOSB ES:EDI
0040ca5b  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
0040ca5f  33c0                 XOR EAX,EAX
0040ca61  3bce                 CMP ECX,ESI
0040ca63  893da0374100         MOV dword ptr [0x004137a0],EDI
0040ca69  a3a4374100           MOV [0x004137a4],EAX
0040ca6e  766e                 JBE 0x0040cade
0040ca70  8a442416             MOV AL,byte ptr [ESP + 0x16]
0040ca74  84c0                 TEST AL,AL
0040ca76  7437                 JZ 0x0040caaf
0040ca78  8d542417             LEA EDX,[ESP + 0x17]
0040ca7c  8a0a                 MOV CL,byte ptr [EDX]
0040ca7e  84c9                 TEST CL,CL
0040ca80  742d                 JZ 0x0040caaf
0040ca82  33c0                 XOR EAX,EAX
0040ca84  81e1ff000000         AND ECX,0xff
0040ca8a  8a42ff               MOV AL,byte ptr [EDX + -0x1]
0040ca8d  3bc1                 CMP EAX,ECX
0040ca8f  7714                 JA 0x0040caa5
0040ca91  8a9899354100         MOV BL,byte ptr [EAX + 0x413599]
0040ca97  80cb04               OR BL,0x4
0040ca9a  889899354100         MOV byte ptr [EAX + 0x413599],BL
0040caa0  40                   INC EAX
0040caa1  3bc1                 CMP EAX,ECX
0040caa3  76ec                 JBE 0x0040ca91
0040caa5  8a4201               MOV AL,byte ptr [EDX + 0x1]
0040caa8  83c202               ADD EDX,0x2
0040caab  84c0                 TEST AL,AL
0040caad  75cd                 JNZ 0x0040ca7c
0040caaf  8bc6                 MOV EAX,ESI
0040cab1  8a9899354100         MOV BL,byte ptr [EAX + 0x413599]
0040cab7  80cb08               OR BL,0x8
0040caba  889899354100         MOV byte ptr [EAX + 0x413599],BL
0040cac0  40                   INC EAX
0040cac1  3dff000000           CMP EAX,0xff
0040cac6  72e9                 JC 0x0040cab1
0040cac8  57                   PUSH EDI
0040cac9  e862010000           CALL 0x0040cc30
0040cace  83c404               ADD ESP,0x4
0040cad1  a3a4374100           MOV [0x004137a4],EAX
0040cad6  89359c3c4100         MOV dword ptr [0x00413c9c],ESI
0040cadc  eb05                 JMP 0x0040cae3
0040cade  a39c3c4100           MOV [0x00413c9c],EAX
0040cae3  33c0                 XOR EAX,EAX
0040cae5  a3a8374100           MOV [0x004137a8],EAX
0040caea  a3ac374100           MOV [0x004137ac],EAX
0040caef  a3b0374100           MOV [0x004137b0],EAX
0040caf4  e8d7010000           CALL 0x0040ccd0
0040caf9  33c0                 XOR EAX,EAX
0040cafb  5f                   POP EDI
0040cafc  5e                   POP ESI
0040cafd  5d                   POP EBP
0040cafe  5b                   POP EBX
0040caff  83c414               ADD ESP,0x14
0040cb02  c3                   RET
0040cb03  a1b4374100           MOV EAX,[0x004137b4]
0040cb08  85c0                 TEST EAX,EAX
0040cb0a  7414                 JZ 0x0040cb20
0040cb0c  e87f010000           CALL 0x0040cc90
0040cb11  e8ba010000           CALL 0x0040ccd0
0040cb16  33c0                 XOR EAX,EAX
0040cb18  5f                   POP EDI
0040cb19  5e                   POP ESI
0040cb1a  5d                   POP EBP
0040cb1b  5b                   POP EBX
0040cb1c  83c414               ADD ESP,0x14
0040cb1f  c3                   RET
0040cb20  83c8ff               OR EAX,0xffffffff
0040cb23  5f                   POP EDI
0040cb24  5e                   POP ESI
0040cb25  5d                   POP EBP
0040cb26  5b                   POP EBX
0040cb27  83c414               ADD ESP,0x14
0040cb2a  c3                   RET
0040cb2b  b940000000           MOV ECX,0x40
0040cb30  33c0                 XOR EAX,EAX
0040cb32  bf98354100           MOV EDI,0x413598
0040cb37  8d1c52               LEA EBX,[EDX + EDX*0x2]
0040cb3a  f3ab                 STOSD.REP ES:EDI
0040cb3c  aa                   STOSB ES:EDI
0040cb3d  33ff                 XOR EDI,EDI
0040cb3f  c1e304               SHL EBX,0x4
0040cb42  8dab58324100         LEA EBP,[EBX + 0x413258]
0040cb48  8a4500               MOV AL,byte ptr [EBP]
0040cb4b  8bf5                 MOV ESI,EBP
0040cb4d  84c0                 TEST AL,AL
0040cb4f  7430                 JZ 0x0040cb81
0040cb51  8a4e01               MOV CL,byte ptr [ESI + 0x1]
0040cb54  84c9                 TEST CL,CL
0040cb56  7429                 JZ 0x0040cb81
0040cb58  33c0                 XOR EAX,EAX
0040cb5a  81e1ff000000         AND ECX,0xff
0040cb60  8a06                 MOV AL,byte ptr [ESI]
0040cb62  3bc1                 CMP EAX,ECX
0040cb64  7711                 JA 0x0040cb77
0040cb66  8a9740324100         MOV DL,byte ptr [EDI + 0x413240]
0040cb6c  089099354100         OR byte ptr [EAX + 0x413599],DL
0040cb72  40                   INC EAX
0040cb73  3bc1                 CMP EAX,ECX
0040cb75  76f5                 JBE 0x0040cb6c
0040cb77  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040cb7a  83c602               ADD ESI,0x2
0040cb7d  84c0                 TEST AL,AL
0040cb7f  75d0                 JNZ 0x0040cb51
0040cb81  47                   INC EDI
0040cb82  83c508               ADD EBP,0x8
0040cb85  83ff04               CMP EDI,0x4
0040cb88  72be                 JC 0x0040cb48
0040cb8a  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040cb8e  c7059c3c410001000000 MOV dword ptr [0x00413c9c],0x1
0040cb98  50                   PUSH EAX
0040cb99  a3a0374100           MOV [0x004137a0],EAX
0040cb9e  e88d000000           CALL 0x0040cc30
0040cba3  8b8b4c324100         MOV ECX,dword ptr [EBX + 0x41324c]
0040cba9  8b9350324100         MOV EDX,dword ptr [EBX + 0x413250]
0040cbaf  a3a4374100           MOV [0x004137a4],EAX
0040cbb4  8d834c324100         LEA EAX,[EBX + 0x41324c]
0040cbba  83c404               ADD ESP,0x4
0040cbbd  890da8374100         MOV dword ptr [0x004137a8],ECX
0040cbc3  8b4008               MOV EAX,dword ptr [EAX + 0x8]
0040cbc6  8915ac374100         MOV dword ptr [0x004137ac],EDX
0040cbcc  a3b0374100           MOV [0x004137b0],EAX
0040cbd1  e8fa000000           CALL 0x0040ccd0
0040cbd6  5f                   POP EDI
0040cbd7  5e                   POP ESI
0040cbd8  5d                   POP EBP
0040cbd9  33c0                 XOR EAX,EAX
0040cbdb  5b                   POP EBX
0040cbdc  83c414               ADD ESP,0x14
0040cbdf  c3                   RET

; ==== FUNCTION FUN_0040cbe0 entry=0040cbe0 sig=int __cdecl FUN_0040cbe0(int param_1)
0040cbe0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040cbe4  c705b437410000000000 MOV dword ptr [0x004137b4],0x0
0040cbee  83f8fe               CMP EAX,-0x2
0040cbf1  7510                 JNZ 0x0040cc03
0040cbf3  c705b437410001000000 MOV dword ptr [0x004137b4],0x1
0040cbfd  ff250ce24000         JMP dword ptr [0x0040e20c]
0040cc03  83f8fd               CMP EAX,-0x3
0040cc06  7510                 JNZ 0x0040cc18
0040cc08  c705b437410001000000 MOV dword ptr [0x004137b4],0x1
0040cc12  ff2584e14000         JMP dword ptr [0x0040e184]
0040cc18  83f8fc               CMP EAX,-0x4
0040cc1b  750f                 JNZ 0x0040cc2c
0040cc1d  a118344100           MOV EAX,[0x00413418]
0040cc22  c705b437410001000000 MOV dword ptr [0x004137b4],0x1
0040cc2c  c3                   RET
; undefined 3 bytes at 0040cc2d

; ==== FUNCTION FUN_0040cc30 entry=0040cc30 sig=undefined4 __cdecl FUN_0040cc30(undefined4 param_1)
0040cc30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040cc34  055cfcffff           ADD EAX,0xfffffc5c
0040cc39  83f812               CMP EAX,0x12
0040cc3c  7727                 JA 0x0040cc65
0040cc3e  33c9                 XOR ECX,ECX
0040cc40  8a887ccc4000         MOV CL,byte ptr [EAX + 0x40cc7c]
switchD_0040cc46::switchD:
0040cc46  ff248d68cc4000       JMP dword ptr [ECX*0x4 + 0x40cc68]
switchD_0040cc46::caseD_3a4:
0040cc4d  b811040000           MOV EAX,0x411
0040cc52  c3                   RET
switchD_0040cc46::caseD_3a8:
0040cc53  b804080000           MOV EAX,0x804
0040cc58  c3                   RET
switchD_0040cc46::caseD_3b5:
0040cc59  b812040000           MOV EAX,0x412
0040cc5e  c3                   RET
switchD_0040cc46::caseD_3b6:
0040cc5f  b804040000           MOV EAX,0x404
0040cc64  c3                   RET
switchD_0040cc46::caseD_3a5:
0040cc65  33c0                 XOR EAX,EAX
0040cc67  c3                   RET
switchD_0040cc46::switchdataD_0040cc68:
0040cc68  addr 0040cc4d
0040cc6c  addr 0040cc53
0040cc70  addr 0040cc59
0040cc74  addr 0040cc5f
0040cc78  addr 0040cc65
switchD_0040cc46::switchdataD_0040cc7c:
0040cc7c  db 0h
0040cc7d  db 4h
0040cc7e  db 4h
0040cc7f  db 4h
0040cc80  db 1h
0040cc81  db 4h
0040cc82  db 4h
0040cc83  db 4h
0040cc84  db 4h
0040cc85  db 4h
0040cc86  db 4h
0040cc87  db 4h
0040cc88  db 4h
0040cc89  db 4h
0040cc8a  db 4h
0040cc8b  db 4h
0040cc8c  db 4h
0040cc8d  db 2h
0040cc8e  db 3h
; undefined 1 bytes at 0040cc8f

; ==== FUNCTION FUN_0040cc90 entry=0040cc90 sig=undefined __stdcall FUN_0040cc90(void)
0040cc90  57                   PUSH EDI
0040cc91  b940000000           MOV ECX,0x40
0040cc96  33c0                 XOR EAX,EAX
0040cc98  bf98354100           MOV EDI,0x413598
0040cc9d  f3ab                 STOSD.REP ES:EDI
0040cc9f  aa                   STOSB ES:EDI
0040cca0  33c0                 XOR EAX,EAX
0040cca2  5f                   POP EDI
0040cca3  a3a0374100           MOV [0x004137a0],EAX
0040cca8  a39c3c4100           MOV [0x00413c9c],EAX
0040ccad  a3a4374100           MOV [0x004137a4],EAX
0040ccb2  a3a8374100           MOV [0x004137a8],EAX
0040ccb7  a3ac374100           MOV [0x004137ac],EAX
0040ccbc  a3b0374100           MOV [0x004137b0],EAX
0040ccc1  c3                   RET
; undefined 14 bytes at 0040ccc2

; ==== FUNCTION FUN_0040ccd0 entry=0040ccd0 sig=undefined __stdcall FUN_0040ccd0(void)
0040ccd0  8b0da0374100         MOV ECX,dword ptr [0x004137a0]
0040ccd6  81ec14050000         SUB ESP,0x514
0040ccdc  8d442400             LEA EAX,[ESP]
0040cce0  53                   PUSH EBX
0040cce1  50                   PUSH EAX
0040cce2  51                   PUSH ECX
0040cce3  ff155ce14000         CALL dword ptr [0x0040e15c]
0040cce9  83f801               CMP EAX,0x1
0040ccec  0f8552010000         JNZ 0x0040ce44
0040ccf2  57                   PUSH EDI
0040ccf3  56                   PUSH ESI
0040ccf4  33c0                 XOR EAX,EAX
0040ccf6  88440420             MOV byte ptr [ESP + EAX*0x1 + 0x20],AL
0040ccfa  40                   INC EAX
0040ccfb  3d00010000           CMP EAX,0x100
0040cd00  72f4                 JC 0x0040ccf6
0040cd02  8a442412             MOV AL,byte ptr [ESP + 0x12]
0040cd06  c644242020           MOV byte ptr [ESP + 0x20],0x20
0040cd0b  84c0                 TEST AL,AL
0040cd0d  7435                 JZ 0x0040cd44
0040cd0f  8d542413             LEA EDX,[ESP + 0x13]
0040cd13  33c9                 XOR ECX,ECX
0040cd15  25ff000000           AND EAX,0xff
0040cd1a  8a0a                 MOV CL,byte ptr [EDX]
0040cd1c  3bc1                 CMP EAX,ECX
0040cd1e  771a                 JA 0x0040cd3a
0040cd20  2bc8                 SUB ECX,EAX
0040cd22  8d7c0420             LEA EDI,[ESP + EAX*0x1 + 0x20]
0040cd26  41                   INC ECX
0040cd27  b820202020           MOV EAX,0x20202020
0040cd2c  8bf1                 MOV ESI,ECX
0040cd2e  c1e902               SHR ECX,0x2
0040cd31  f3ab                 STOSD.REP ES:EDI
0040cd33  8bce                 MOV ECX,ESI
0040cd35  83e103               AND ECX,0x3
0040cd38  f3aa                 STOSB.REP ES:EDI
0040cd3a  8a4201               MOV AL,byte ptr [EDX + 0x1]
0040cd3d  83c202               ADD EDX,0x2
0040cd40  84c0                 TEST AL,AL
0040cd42  75cf                 JNZ 0x0040cd13
0040cd44  8b15a4374100         MOV EDX,dword ptr [0x004137a4]
0040cd4a  a1a0374100           MOV EAX,[0x004137a0]
0040cd4f  6a00                 PUSH 0x0
0040cd51  52                   PUSH EDX
0040cd52  8d8c2428030000       LEA ECX,[ESP + 0x328]
0040cd59  50                   PUSH EAX
0040cd5a  51                   PUSH ECX
0040cd5b  8d542430             LEA EDX,[ESP + 0x30]
0040cd5f  6800010000           PUSH 0x100
0040cd64  52                   PUSH EDX
0040cd65  6a01                 PUSH 0x1
0040cd67  e814e1ffff           CALL 0x0040ae80
0040cd6c  a1a0374100           MOV EAX,[0x004137a0]
0040cd71  83c41c               ADD ESP,0x1c
0040cd74  8d8c2420010000       LEA ECX,[ESP + 0x120]
0040cd7b  8d542420             LEA EDX,[ESP + 0x20]
0040cd7f  6a00                 PUSH 0x0
0040cd81  50                   PUSH EAX
0040cd82  a1a4374100           MOV EAX,[0x004137a4]
0040cd87  6800010000           PUSH 0x100
0040cd8c  51                   PUSH ECX
0040cd8d  6800010000           PUSH 0x100
0040cd92  52                   PUSH EDX
0040cd93  6800010000           PUSH 0x100
0040cd98  50                   PUSH EAX
0040cd99  e882deffff           CALL 0x0040ac20
0040cd9e  8b0da0374100         MOV ECX,dword ptr [0x004137a0]
0040cda4  83c420               ADD ESP,0x20
0040cda7  8d942420020000       LEA EDX,[ESP + 0x220]
0040cdae  8d442420             LEA EAX,[ESP + 0x20]
0040cdb2  6a00                 PUSH 0x0
0040cdb4  51                   PUSH ECX
0040cdb5  8b0da4374100         MOV ECX,dword ptr [0x004137a4]
0040cdbb  6800010000           PUSH 0x100
0040cdc0  52                   PUSH EDX
0040cdc1  6800010000           PUSH 0x100
0040cdc6  50                   PUSH EAX
0040cdc7  6800020000           PUSH 0x200
0040cdcc  51                   PUSH ECX
0040cdcd  e84edeffff           CALL 0x0040ac20
0040cdd2  83c420               ADD ESP,0x20
0040cdd5  33c0                 XOR EAX,EAX
0040cdd7  8d942420030000       LEA EDX,[ESP + 0x320]
0040cdde  b310                 MOV BL,0x10
0040cde0  668b0a               MOV CX,word ptr [EDX]
0040cde3  f6c101               TEST CL,0x1
0040cde6  741d                 JZ 0x0040ce05
0040cde8  8a8899354100         MOV CL,byte ptr [EAX + 0x413599]
0040cdee  0acb                 OR CL,BL
0040cdf0  888899354100         MOV byte ptr [EAX + 0x413599],CL
0040cdf6  8a8c0420010000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x120]
0040cdfd  8888a0364100         MOV byte ptr [EAX + 0x4136a0],CL
0040ce03  eb2a                 JMP 0x0040ce2f
0040ce05  f6c102               TEST CL,0x2
0040ce08  741e                 JZ 0x0040ce28
0040ce0a  8a8899354100         MOV CL,byte ptr [EAX + 0x413599]
0040ce10  80c920               OR CL,0x20
0040ce13  888899354100         MOV byte ptr [EAX + 0x413599],CL
0040ce19  8a8c0420020000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x220]
0040ce20  8888a0364100         MOV byte ptr [EAX + 0x4136a0],CL
0040ce26  eb07                 JMP 0x0040ce2f
0040ce28  c680a036410000       MOV byte ptr [EAX + 0x4136a0],0x0
0040ce2f  40                   INC EAX
0040ce30  83c202               ADD EDX,0x2
0040ce33  3d00010000           CMP EAX,0x100
0040ce38  72a6                 JC 0x0040cde0
0040ce3a  5e                   POP ESI
0040ce3b  5f                   POP EDI
0040ce3c  5b                   POP EBX
0040ce3d  81c414050000         ADD ESP,0x514
0040ce43  c3                   RET
0040ce44  33c0                 XOR EAX,EAX
0040ce46  b310                 MOV BL,0x10
0040ce48  83f841               CMP EAX,0x41
0040ce4b  7220                 JC 0x0040ce6d
0040ce4d  83f85a               CMP EAX,0x5a
0040ce50  771b                 JA 0x0040ce6d
0040ce52  8a9099354100         MOV DL,byte ptr [EAX + 0x413599]
0040ce58  0ad3                 OR DL,BL
0040ce5a  889099354100         MOV byte ptr [EAX + 0x413599],DL
0040ce60  8ad0                 MOV DL,AL
0040ce62  80c220               ADD DL,0x20
0040ce65  8890a0364100         MOV byte ptr [EAX + 0x4136a0],DL
0040ce6b  eb2d                 JMP 0x0040ce9a
0040ce6d  83f861               CMP EAX,0x61
0040ce70  7221                 JC 0x0040ce93
0040ce72  83f87a               CMP EAX,0x7a
0040ce75  771c                 JA 0x0040ce93
0040ce77  8a8899354100         MOV CL,byte ptr [EAX + 0x413599]
0040ce7d  80c920               OR CL,0x20
0040ce80  888899354100         MOV byte ptr [EAX + 0x413599],CL
0040ce86  8ac8                 MOV CL,AL
0040ce88  80e920               SUB CL,0x20
0040ce8b  8888a0364100         MOV byte ptr [EAX + 0x4136a0],CL
0040ce91  eb07                 JMP 0x0040ce9a
0040ce93  c680a036410000       MOV byte ptr [EAX + 0x4136a0],0x0
0040ce9a  40                   INC EAX
0040ce9b  3d00010000           CMP EAX,0x100
0040cea0  72a6                 JC 0x0040ce48
0040cea2  5b                   POP EBX
0040cea3  81c414050000         ADD ESP,0x514
0040cea9  c3                   RET
; undefined 6 bytes at 0040ceaa

; ==== FUNCTION FUN_0040ceb0 entry=0040ceb0 sig=undefined __stdcall FUN_0040ceb0(void)
0040ceb0  6afd                 PUSH -0x3
0040ceb2  e819fbffff           CALL 0x0040c9d0
0040ceb7  83c404               ADD ESP,0x4
0040ceba  c3                   RET
; undefined 5 bytes at 0040cebb

; ==== FUNCTION __global_unwind2 entry=0040cec0 sig=undefined __cdecl __global_unwind2(PVOID param_1)
0040cec0  55                   PUSH EBP
0040cec1  8bec                 MOV EBP,ESP
0040cec3  53                   PUSH EBX
0040cec4  56                   PUSH ESI
0040cec5  57                   PUSH EDI
0040cec6  55                   PUSH EBP
0040cec7  6a00                 PUSH 0x0
0040cec9  6a00                 PUSH 0x0
0040cecb  68d8ce4000           PUSH 0x40ced8
0040ced0  ff7508               PUSH dword ptr [EBP + 0x8]
0040ced3  e848080000           CALL 0x0040d720
0040ced8  5d                   POP EBP
0040ced9  5f                   POP EDI
0040ceda  5e                   POP ESI
0040cedb  5b                   POP EBX
0040cedc  8be5                 MOV ESP,EBP
0040cede  5d                   POP EBP
0040cedf  c3                   RET

; ==== FUNCTION FUN_0040cee0 entry=0040cee0 sig=undefined4 __cdecl FUN_0040cee0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
0040cee0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040cee4  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
0040ceeb  b801000000           MOV EAX,0x1
0040cef0  740f                 JZ 0x0040cf01
0040cef2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040cef6  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040cefa  8902                 MOV dword ptr [EDX],EAX
0040cefc  b803000000           MOV EAX,0x3
0040cf01  c3                   RET

; ==== FUNCTION __local_unwind2 entry=0040cf02 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
0040cf02  53                   PUSH EBX
0040cf03  56                   PUSH ESI
0040cf04  57                   PUSH EDI
0040cf05  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040cf09  50                   PUSH EAX
0040cf0a  6afe                 PUSH -0x2
0040cf0c  68e0ce4000           PUSH 0x40cee0
0040cf11  64ff3500000000       PUSH dword ptr FS:[0x0]
0040cf18  64892500000000       MOV dword ptr FS:[0x0],ESP
0040cf1f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040cf23  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040cf26  8b700c               MOV ESI,dword ptr [EAX + 0xc]
0040cf29  83feff               CMP ESI,-0x1
0040cf2c  742e                 JZ 0x0040cf5c
0040cf2e  3b742424             CMP ESI,dword ptr [ESP + 0x24]
0040cf32  7428                 JZ 0x0040cf5c
0040cf34  8d3476               LEA ESI,[ESI + ESI*0x2]
0040cf37  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
0040cf3a  894c2408             MOV dword ptr [ESP + 0x8],ECX
0040cf3e  89480c               MOV dword ptr [EAX + 0xc],ECX
0040cf41  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
0040cf46  7512                 JNZ 0x0040cf5a
0040cf48  6801010000           PUSH 0x101
0040cf4d  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
0040cf51  e840000000           CALL 0x0040cf96
0040cf56  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
0040cf5a  ebc3                 JMP 0x0040cf1f
0040cf5c  648f0500000000       POP dword ptr FS:[0x0]
0040cf63  83c40c               ADD ESP,0xc
0040cf66  5f                   POP EDI
0040cf67  5e                   POP ESI
0040cf68  5b                   POP EBX
0040cf69  c3                   RET

; ==== FUNCTION FUN_0040cf6a entry=0040cf6a sig=undefined FUN_0040cf6a(void)
0040cf6a  33c0                 XOR EAX,EAX
0040cf6c  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
0040cf73  817904e0ce4000       CMP dword ptr [ECX + 0x4],0x40cee0
0040cf7a  7510                 JNZ 0x0040cf8c
0040cf7c  8b510c               MOV EDX,dword ptr [ECX + 0xc]
0040cf7f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
0040cf82  395108               CMP dword ptr [ECX + 0x8],EDX
0040cf85  7505                 JNZ 0x0040cf8c
0040cf87  b801000000           MOV EAX,0x1
0040cf8c  c3                   RET

; ==== FUNCTION FUN_0040cf8d entry=0040cf8d sig=undefined FUN_0040cf8d(void)
0040cf8d  53                   PUSH EBX
0040cf8e  51                   PUSH ECX
0040cf8f  bb38334100           MOV EBX,0x413338
0040cf94  eb0a                 JMP 0x0040cfa0

; ==== FUNCTION FUN_0040cf96 entry=0040cf96 sig=undefined __stdcall FUN_0040cf96(void)
0040cf96  53                   PUSH EBX
0040cf97  51                   PUSH ECX
0040cf98  bb38334100           MOV EBX,0x413338
0040cf9d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040cfa0  894b08               MOV dword ptr [EBX + 0x8],ECX
0040cfa3  894304               MOV dword ptr [EBX + 0x4],EAX
0040cfa6  896b0c               MOV dword ptr [EBX + 0xc],EBP
0040cfa9  59                   POP ECX
0040cfaa  5b                   POP EBX
0040cfab  c20400               RET 0x4
; undefined 10 bytes at 0040cfae

; ==== FUNCTION FUN_0040cfb8 entry=0040cfb8 sig=undefined4 __cdecl FUN_0040cfb8(int param_1, PVOID param_2, undefined4 param_3)
0040cfb8  55                   PUSH EBP
0040cfb9  8bec                 MOV EBP,ESP
0040cfbb  83ec08               SUB ESP,0x8
0040cfbe  53                   PUSH EBX
0040cfbf  56                   PUSH ESI
0040cfc0  57                   PUSH EDI
0040cfc1  55                   PUSH EBP
0040cfc2  fc                   CLD
0040cfc3  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040cfc6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040cfc9  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
0040cfd0  0f8582000000         JNZ 0x0040d058
0040cfd6  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040cfd9  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040cfdc  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040cfdf  8d45f8               LEA EAX,[EBP + -0x8]
0040cfe2  8943fc               MOV dword ptr [EBX + -0x4],EAX
0040cfe5  8b730c               MOV ESI,dword ptr [EBX + 0xc]
0040cfe8  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040cfeb  83feff               CMP ESI,-0x1
0040cfee  7461                 JZ 0x0040d051
0040cff0  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040cff3  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
0040cff8  7445                 JZ 0x0040d03f
0040cffa  56                   PUSH ESI
0040cffb  55                   PUSH EBP
0040cffc  8d6b10               LEA EBP,[EBX + 0x10]
0040cfff  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
0040d003  5d                   POP EBP
0040d004  5e                   POP ESI
0040d005  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040d008  0bc0                 OR EAX,EAX
0040d00a  7433                 JZ 0x0040d03f
0040d00c  783c                 JS 0x0040d04a
0040d00e  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040d011  53                   PUSH EBX
0040d012  e8a9feffff           CALL 0x0040cec0
0040d017  83c404               ADD ESP,0x4
0040d01a  8d6b10               LEA EBP,[EBX + 0x10]
0040d01d  56                   PUSH ESI
0040d01e  53                   PUSH EBX
0040d01f  e8defeffff           CALL 0x0040cf02
0040d024  83c408               ADD ESP,0x8
0040d027  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040d02a  6a01                 PUSH 0x1
0040d02c  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
0040d030  e861ffffff           CALL 0x0040cf96
0040d035  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
0040d038  89430c               MOV dword ptr [EBX + 0xc],EAX
0040d03b  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
0040d03f  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040d042  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040d045  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
0040d048  eba1                 JMP 0x0040cfeb
0040d04a  b800000000           MOV EAX,0x0
0040d04f  eb1c                 JMP 0x0040d06d
0040d051  b801000000           MOV EAX,0x1
0040d056  eb15                 JMP 0x0040d06d
0040d058  55                   PUSH EBP
0040d059  8d6b10               LEA EBP,[EBX + 0x10]
0040d05c  6aff                 PUSH -0x1
0040d05e  53                   PUSH EBX
0040d05f  e89efeffff           CALL 0x0040cf02
0040d064  83c408               ADD ESP,0x8
0040d067  5d                   POP EBP
0040d068  b801000000           MOV EAX,0x1
0040d06d  5d                   POP EBP
0040d06e  5f                   POP EDI
0040d06f  5e                   POP ESI
0040d070  5b                   POP EBX
0040d071  8be5                 MOV ESP,EBP
0040d073  5d                   POP EBP
0040d074  c3                   RET

; ==== FUNCTION FUN_0040d075 entry=0040d075 sig=undefined __stdcall FUN_0040d075(int param_1)
0040d075  55                   PUSH EBP
0040d076  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040d07a  8b29                 MOV EBP,dword ptr [ECX]
0040d07c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
0040d07f  50                   PUSH EAX
0040d080  8b4118               MOV EAX,dword ptr [ECX + 0x18]
0040d083  50                   PUSH EAX
0040d084  e879feffff           CALL 0x0040cf02
0040d089  83c408               ADD ESP,0x8
0040d08c  5d                   POP EBP
0040d08d  c20400               RET 0x4

; ==== FUNCTION FUN_0040d090 entry=0040d090 sig=undefined __stdcall FUN_0040d090(void)
0040d090  a1f0334100           MOV EAX,[0x004133f0]
0040d095  83f801               CMP EAX,0x1
0040d098  740d                 JZ 0x0040d0a7
0040d09a  85c0                 TEST EAX,EAX
0040d09c  752e                 JNZ 0x0040d0cc
0040d09e  833d1410410001       CMP dword ptr [0x00411014],0x1
0040d0a5  7525                 JNZ 0x0040d0cc
0040d0a7  68fc000000           PUSH 0xfc
0040d0ac  e81f000000           CALL 0x0040d0d0
0040d0b1  a1b8374100           MOV EAX,[0x004137b8]
0040d0b6  83c404               ADD ESP,0x4
0040d0b9  85c0                 TEST EAX,EAX
0040d0bb  7402                 JZ 0x0040d0bf
0040d0bd  ffd0                 CALL EAX
0040d0bf  68ff000000           PUSH 0xff
0040d0c4  e807000000           CALL 0x0040d0d0
0040d0c9  83c404               ADD ESP,0x4
0040d0cc  c3                   RET
; undefined 3 bytes at 0040d0cd

; ==== FUNCTION FUN_0040d0d0 entry=0040d0d0 sig=undefined __cdecl FUN_0040d0d0(int param_1)
0040d0d0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040d0d4  81eca8010000         SUB ESP,0x1a8
0040d0da  b848334100           MOV EAX,0x413348
0040d0df  53                   PUSH EBX
0040d0e0  55                   PUSH EBP
0040d0e1  56                   PUSH ESI
0040d0e2  57                   PUSH EDI
0040d0e3  33ed                 XOR EBP,EBP
0040d0e5  3b08                 CMP ECX,dword ptr [EAX]
0040d0e7  740b                 JZ 0x0040d0f4
0040d0e9  83c008               ADD EAX,0x8
0040d0ec  45                   INC EBP
0040d0ed  3dd8334100           CMP EAX,0x4133d8
0040d0f2  72f1                 JC 0x0040d0e5
0040d0f4  3b0ced48334100       CMP ECX,dword ptr [EBP*0x8 + 0x413348]
0040d0fb  0f859a010000         JNZ 0x0040d29b
0040d101  a1f0334100           MOV EAX,[0x004133f0]
0040d106  83f801               CMP EAX,0x1
0040d109  0f844e010000         JZ 0x0040d25d
0040d10f  85c0                 TEST EAX,EAX
0040d111  750d                 JNZ 0x0040d120
0040d113  833d1410410001       CMP dword ptr [0x00411014],0x1
0040d11a  0f843d010000         JZ 0x0040d25d
0040d120  81f9fc000000         CMP ECX,0xfc
0040d126  0f846f010000         JZ 0x0040d29b
0040d12c  8d8424b4000000       LEA EAX,[ESP + 0xb4]
0040d133  6804010000           PUSH 0x104
0040d138  50                   PUSH EAX
0040d139  6a00                 PUSH 0x0
0040d13b  ff1534e14000         CALL dword ptr [0x0040e134]
0040d141  85c0                 TEST EAX,EAX
0040d143  7516                 JNZ 0x0040d15b
0040d145  b905000000           MOV ECX,0x5
0040d14a  be04e64000           MOV ESI,0x40e604
0040d14f  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
0040d156  f3a5                 MOVSD.REP ES:EDI,ESI
0040d158  66a5                 MOVSW ES:EDI,ESI
0040d15a  a4                   MOVSB ES:EDI,ESI
0040d15b  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
0040d162  83c9ff               OR ECX,0xffffffff
0040d165  33c0                 XOR EAX,EAX
0040d167  8d9c24b4000000       LEA EBX,[ESP + 0xb4]
0040d16e  f2ae                 SCASB.REPNE ES:EDI
0040d170  f7d1                 NOT ECX
0040d172  83f93c               CMP ECX,0x3c
0040d175  762d                 JBE 0x0040d1a4
0040d177  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
0040d17e  83c9ff               OR ECX,0xffffffff
0040d181  f2ae                 SCASB.REPNE ES:EDI
0040d183  f7d1                 NOT ECX
0040d185  49                   DEC ECX
0040d186  6a03                 PUSH 0x3
0040d188  8bd9                 MOV EBX,ECX
0040d18a  8d8c24b8000000       LEA ECX,[ESP + 0xb8]
0040d191  83e93b               SUB ECX,0x3b
0040d194  6840054100           PUSH 0x410540
0040d199  03d9                 ADD EBX,ECX
0040d19b  53                   PUSH EBX
0040d19c  e8dfcbffff           CALL 0x00409d80
0040d1a1  83c40c               ADD ESP,0xc
0040d1a4  b906000000           MOV ECX,0x6
0040d1a9  bee8e54000           MOV ESI,0x40e5e8
0040d1ae  8d7c2414             LEA EDI,[ESP + 0x14]
0040d1b2  33c0                 XOR EAX,EAX
0040d1b4  f3a5                 MOVSD.REP ES:EDI,ESI
0040d1b6  66a5                 MOVSW ES:EDI,ESI
0040d1b8  83c9ff               OR ECX,0xffffffff
0040d1bb  8bfb                 MOV EDI,EBX
0040d1bd  f2ae                 SCASB.REPNE ES:EDI
0040d1bf  f7d1                 NOT ECX
0040d1c1  2bf9                 SUB EDI,ECX
0040d1c3  8d542414             LEA EDX,[ESP + 0x14]
0040d1c7  8bd9                 MOV EBX,ECX
0040d1c9  8bf7                 MOV ESI,EDI
0040d1cb  83c9ff               OR ECX,0xffffffff
0040d1ce  8bfa                 MOV EDI,EDX
0040d1d0  f2ae                 SCASB.REPNE ES:EDI
0040d1d2  8bcb                 MOV ECX,EBX
0040d1d4  4f                   DEC EDI
0040d1d5  c1e902               SHR ECX,0x2
0040d1d8  f3a5                 MOVSD.REP ES:EDI,ESI
0040d1da  8bcb                 MOV ECX,EBX
0040d1dc  8d542414             LEA EDX,[ESP + 0x14]
0040d1e0  83e103               AND ECX,0x3
0040d1e3  6810200100           PUSH 0x12010
0040d1e8  f3a4                 MOVSB.REP ES:EDI,ESI
0040d1ea  bfe4e54000           MOV EDI,0x40e5e4
0040d1ef  83c9ff               OR ECX,0xffffffff
0040d1f2  f2ae                 SCASB.REPNE ES:EDI
0040d1f4  f7d1                 NOT ECX
0040d1f6  2bf9                 SUB EDI,ECX
0040d1f8  68bce54000           PUSH 0x40e5bc
0040d1fd  8bf7                 MOV ESI,EDI
0040d1ff  8bd9                 MOV EBX,ECX
0040d201  8bfa                 MOV EDI,EDX
0040d203  83c9ff               OR ECX,0xffffffff
0040d206  f2ae                 SCASB.REPNE ES:EDI
0040d208  8bcb                 MOV ECX,EBX
0040d20a  4f                   DEC EDI
0040d20b  c1e902               SHR ECX,0x2
0040d20e  f3a5                 MOVSD.REP ES:EDI,ESI
0040d210  8bcb                 MOV ECX,EBX
0040d212  8d54241c             LEA EDX,[ESP + 0x1c]
0040d216  83e103               AND ECX,0x3
0040d219  f3a4                 MOVSB.REP ES:EDI,ESI
0040d21b  8b3ced4c334100       MOV EDI,dword ptr [EBP*0x8 + 0x41334c]
0040d222  83c9ff               OR ECX,0xffffffff
0040d225  f2ae                 SCASB.REPNE ES:EDI
0040d227  f7d1                 NOT ECX
0040d229  2bf9                 SUB EDI,ECX
0040d22b  8bf7                 MOV ESI,EDI
0040d22d  8bd9                 MOV EBX,ECX
0040d22f  8bfa                 MOV EDI,EDX
0040d231  83c9ff               OR ECX,0xffffffff
0040d234  f2ae                 SCASB.REPNE ES:EDI
0040d236  8bcb                 MOV ECX,EBX
0040d238  4f                   DEC EDI
0040d239  c1e902               SHR ECX,0x2
0040d23c  f3a5                 MOVSD.REP ES:EDI,ESI
0040d23e  8bcb                 MOV ECX,EBX
0040d240  8d44241c             LEA EAX,[ESP + 0x1c]
0040d244  83e103               AND ECX,0x3
0040d247  50                   PUSH EAX
0040d248  f3a4                 MOVSB.REP ES:EDI,ESI
0040d24a  e841040000           CALL 0x0040d690
0040d24f  83c40c               ADD ESP,0xc
0040d252  5f                   POP EDI
0040d253  5e                   POP ESI
0040d254  5d                   POP EBP
0040d255  5b                   POP EBX
0040d256  81c4a8010000         ADD ESP,0x1a8
0040d25c  c3                   RET
0040d25d  a1c03c4100           MOV EAX,[0x00413cc0]
0040d262  85c0                 TEST EAX,EAX
0040d264  7408                 JZ 0x0040d26e
0040d266  8b7010               MOV ESI,dword ptr [EAX + 0x10]
0040d269  83feff               CMP ESI,-0x1
0040d26c  750a                 JNZ 0x0040d278
0040d26e  6af4                 PUSH -0xc
0040d270  ff1598e14000         CALL dword ptr [0x0040e198]
0040d276  8bf0                 MOV ESI,EAX
0040d278  8b14ed4c334100       MOV EDX,dword ptr [EBP*0x8 + 0x41334c]
0040d27f  8d4c2410             LEA ECX,[ESP + 0x10]
0040d283  6a00                 PUSH 0x0
0040d285  51                   PUSH ECX
0040d286  8bfa                 MOV EDI,EDX
0040d288  83c9ff               OR ECX,0xffffffff
0040d28b  33c0                 XOR EAX,EAX
0040d28d  f2ae                 SCASB.REPNE ES:EDI
0040d28f  f7d1                 NOT ECX
0040d291  49                   DEC ECX
0040d292  51                   PUSH ECX
0040d293  52                   PUSH EDX
0040d294  56                   PUSH ESI
0040d295  ff1594e14000         CALL dword ptr [0x0040e194]
0040d29b  5f                   POP EDI
0040d29c  5e                   POP ESI
0040d29d  5d                   POP EBP
0040d29e  5b                   POP EBX
0040d29f  81c4a8010000         ADD ESP,0x1a8
0040d2a5  c3                   RET
; undefined 10 bytes at 0040d2a6

; ==== FUNCTION FUN_0040d2b0 entry=0040d2b0 sig=undefined4 * __cdecl FUN_0040d2b0(undefined4 * param_1, undefined4 * param_2, uint param_3)
0040d2b0  55                   PUSH EBP
0040d2b1  8bec                 MOV EBP,ESP
0040d2b3  57                   PUSH EDI
0040d2b4  56                   PUSH ESI
0040d2b5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040d2b8  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040d2bb  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040d2be  8bc1                 MOV EAX,ECX
0040d2c0  8bd1                 MOV EDX,ECX
0040d2c2  03c6                 ADD EAX,ESI
0040d2c4  3bfe                 CMP EDI,ESI
0040d2c6  7608                 JBE 0x0040d2d0
0040d2c8  3bf8                 CMP EDI,EAX
0040d2ca  0f8278010000         JC 0x0040d448
0040d2d0  f7c703000000         TEST EDI,0x3
0040d2d6  7514                 JNZ 0x0040d2ec
0040d2d8  c1e902               SHR ECX,0x2
0040d2db  83e203               AND EDX,0x3
0040d2de  83f908               CMP ECX,0x8
0040d2e1  7229                 JC 0x0040d30c
0040d2e3  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040d2e5::switchD:
0040d2e5  ff2495f8d34000       JMP dword ptr [EDX*0x4 + 0x40d3f8]
0040d2ec  8bc7                 MOV EAX,EDI
0040d2ee  ba03000000           MOV EDX,0x3
0040d2f3  83e904               SUB ECX,0x4
0040d2f6  720c                 JC 0x0040d304
switchD_0040d304::default:
0040d2f8  83e003               AND EAX,0x3
0040d2fb  03c8                 ADD ECX,EAX
switchD_0040d2fd::switchD:
0040d2fd  ff248510d34000       JMP dword ptr [EAX*0x4 + 0x40d310]
switchD_0040d304::switchD:
0040d304  ff248d08d44000       JMP dword ptr [ECX*0x4 + 0x40d408]
; undefined 1 bytes at 0040d30b
switchD_0040d30c::switchD:
0040d30c  ff248d8cd34000       JMP dword ptr [ECX*0x4 + 0x40d38c]
; undefined 1 bytes at 0040d313
switchD_0040d2fd::switchdataD_0040d314:
0040d314  addr 0040d320
0040d318  addr 0040d34c
0040d31c  addr 0040d370
switchD_0040d2fd::caseD_1:
0040d320  23d1                 AND EDX,ECX
0040d322  8a06                 MOV AL,byte ptr [ESI]
0040d324  8807                 MOV byte ptr [EDI],AL
0040d326  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040d329  884701               MOV byte ptr [EDI + 0x1],AL
0040d32c  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040d32f  c1e902               SHR ECX,0x2
0040d332  884702               MOV byte ptr [EDI + 0x2],AL
0040d335  83c603               ADD ESI,0x3
0040d338  83c703               ADD EDI,0x3
0040d33b  83f908               CMP ECX,0x8
0040d33e  72cc                 JC 0x0040d30c
0040d340  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040d342::switchD:
0040d342  ff2495f8d34000       JMP dword ptr [EDX*0x4 + 0x40d3f8]

; ==== FUNCTION FUN_0040d349 entry=0040d349 sig=undefined FUN_0040d349(void)
0040d349  2e8bc0               MOV EAX,EAX
switchD_0040d2fd::caseD_2:
0040d34c  23d1                 AND EDX,ECX
0040d34e  8a06                 MOV AL,byte ptr [ESI]
0040d350  8807                 MOV byte ptr [EDI],AL
0040d352  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040d355  c1e902               SHR ECX,0x2
0040d358  884701               MOV byte ptr [EDI + 0x1],AL
0040d35b  83c602               ADD ESI,0x2
0040d35e  83c702               ADD EDI,0x2
0040d361  83f908               CMP ECX,0x8
0040d364  72a6                 JC 0x0040d30c
0040d366  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040d368::switchD:
0040d368  ff2495f8d34000       JMP dword ptr [EDX*0x4 + 0x40d3f8]
; undefined 1 bytes at 0040d36f

; ==== FUNCTION switchD_0040d2fd::caseD_3 entry=0040d370 sig=undefined caseD_3(void)
0040d370  23d1                 AND EDX,ECX
0040d372  8a06                 MOV AL,byte ptr [ESI]
0040d374  8807                 MOV byte ptr [EDI],AL
0040d376  46                   INC ESI
0040d377  c1e902               SHR ECX,0x2
0040d37a  47                   INC EDI
0040d37b  83f908               CMP ECX,0x8
0040d37e  728c                 JC 0x0040d30c
0040d380  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040d382::switchD:
0040d382  ff2495f8d34000       JMP dword ptr [EDX*0x4 + 0x40d3f8]

; ==== FUNCTION FUN_0040d389 entry=0040d389 sig=undefined FUN_0040d389(void)
0040d389  2e8bc0               MOV EAX,EAX
switchD_0040d30c::switchdataD_0040d38c:
0040d38c  addr 0040d3ef
0040d390  addr 0040d3dc
0040d394  addr 0040d3d4
0040d398  addr 0040d3cc
0040d39c  addr 0040d3c4
0040d3a0  addr 0040d3bc
0040d3a4  addr 0040d3b4
0040d3a8  addr 0040d3ac
switchD_0040d30c::caseD_7:
0040d3ac  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
0040d3b0  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_0040d30c::caseD_6:
0040d3b4  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
0040d3b8  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_0040d30c::caseD_5:
0040d3bc  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
0040d3c0  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_0040d30c::caseD_4:
0040d3c4  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
0040d3c8  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_0040d30c::caseD_3:
0040d3cc  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
0040d3d0  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_0040d30c::caseD_2:
0040d3d4  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
0040d3d8  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_0040d30c::caseD_1:
0040d3dc  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
0040d3e0  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
0040d3e4  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040d3eb  03f0                 ADD ESI,EAX
0040d3ed  03f8                 ADD EDI,EAX
switchD_0040d30c::caseD_0:
0040d3ef  ff2495f8d34000       JMP dword ptr [EDX*0x4 + 0x40d3f8]

; ==== FUNCTION FUN_0040d3f6 entry=0040d3f6 sig=undefined FUN_0040d3f6(void)
0040d3f6  8bc0                 MOV EAX,EAX
switchD_0040d2e5::switchdataD_0040d3f8:
0040d3f8  addr 0040d408
0040d3fc  addr 0040d410
0040d400  addr 0040d41c
0040d404  addr 0040d430
switchD_0040d2e5::caseD_0:
0040d408  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d40b  5e                   POP ESI
0040d40c  5f                   POP EDI
0040d40d  c9                   LEAVE
0040d40e  c3                   RET
; undefined 1 bytes at 0040d40f
switchD_0040d2e5::caseD_1:
0040d410  8a06                 MOV AL,byte ptr [ESI]
0040d412  8807                 MOV byte ptr [EDI],AL
0040d414  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d417  5e                   POP ESI
0040d418  5f                   POP EDI
0040d419  c9                   LEAVE
0040d41a  c3                   RET
; undefined 1 bytes at 0040d41b
switchD_0040d2e5::caseD_2:
0040d41c  8a06                 MOV AL,byte ptr [ESI]
0040d41e  8807                 MOV byte ptr [EDI],AL
0040d420  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040d423  884701               MOV byte ptr [EDI + 0x1],AL
0040d426  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d429  5e                   POP ESI
0040d42a  5f                   POP EDI
0040d42b  c9                   LEAVE
0040d42c  c3                   RET

; ==== FUNCTION FUN_0040d42d entry=0040d42d sig=undefined FUN_0040d42d(void)
0040d42d  2e8bc0               MOV EAX,EAX
switchD_0040d2e5::caseD_3:
0040d430  8a06                 MOV AL,byte ptr [ESI]
0040d432  8807                 MOV byte ptr [EDI],AL
0040d434  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040d437  884701               MOV byte ptr [EDI + 0x1],AL
0040d43a  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040d43d  884702               MOV byte ptr [EDI + 0x2],AL
0040d440  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d443  5e                   POP ESI
0040d444  5f                   POP EDI
0040d445  c9                   LEAVE
0040d446  c3                   RET
; undefined 1 bytes at 0040d447
0040d448  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040d44c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
0040d450  f7c703000000         TEST EDI,0x3
0040d456  7524                 JNZ 0x0040d47c
0040d458  c1e902               SHR ECX,0x2
0040d45b  83e203               AND EDX,0x3
0040d45e  83f908               CMP ECX,0x8
0040d461  720d                 JC 0x0040d470
0040d463  fd                   STD
0040d464  f3a5                 MOVSD.REP ES:EDI,ESI
0040d466  fc                   CLD
switchD_0040d467::switchD:
0040d467  ff249590d54000       JMP dword ptr [EDX*0x4 + 0x40d590]

; ==== FUNCTION FUN_0040d46e entry=0040d46e sig=undefined FUN_0040d46e(void)
0040d46e  8bc0                 MOV EAX,EAX
0040d470  f7d9                 NEG ECX
switchD_0040d472::switchD:
0040d472  ff248d40d54000       JMP dword ptr [ECX*0x4 + 0x40d540]

; ==== FUNCTION FUN_0040d479 entry=0040d479 sig=undefined FUN_0040d479(void)
0040d479  2e8bc0               MOV EAX,EAX
0040d47c  8bc7                 MOV EAX,EDI
0040d47e  ba03000000           MOV EDX,0x3
0040d483  83f904               CMP ECX,0x4
0040d486  720c                 JC 0x0040d494
switchD_0040d494::default:
0040d488  83e003               AND EAX,0x3
0040d48b  2bc8                 SUB ECX,EAX
switchD_0040d48d::switchD:
0040d48d  ff248598d44000       JMP dword ptr [EAX*0x4 + 0x40d498]
switchD_0040d494::switchD:
0040d494  ff248d90d54000       JMP dword ptr [ECX*0x4 + 0x40d590]
; undefined 1 bytes at 0040d49b
switchD_0040d48d::switchdataD_0040d49c:
0040d49c  addr 0040d4a8
0040d4a0  addr 0040d4c8
0040d4a4  addr 0040d4f0
switchD_0040d48d::caseD_1:
0040d4a8  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040d4ab  23d1                 AND EDX,ECX
0040d4ad  884703               MOV byte ptr [EDI + 0x3],AL
0040d4b0  4e                   DEC ESI
0040d4b1  c1e902               SHR ECX,0x2
0040d4b4  4f                   DEC EDI
0040d4b5  83f908               CMP ECX,0x8
0040d4b8  72b6                 JC 0x0040d470
0040d4ba  fd                   STD
0040d4bb  f3a5                 MOVSD.REP ES:EDI,ESI
0040d4bd  fc                   CLD
switchD_0040d4be::switchD:
0040d4be  ff249590d54000       JMP dword ptr [EDX*0x4 + 0x40d590]

; ==== FUNCTION FUN_0040d4c5 entry=0040d4c5 sig=undefined FUN_0040d4c5(void)
0040d4c5  2e8bc0               MOV EAX,EAX
switchD_0040d48d::caseD_2:
0040d4c8  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040d4cb  23d1                 AND EDX,ECX
0040d4cd  884703               MOV byte ptr [EDI + 0x3],AL
0040d4d0  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040d4d3  c1e902               SHR ECX,0x2
0040d4d6  884702               MOV byte ptr [EDI + 0x2],AL
0040d4d9  83ee02               SUB ESI,0x2
0040d4dc  83ef02               SUB EDI,0x2
0040d4df  83f908               CMP ECX,0x8
0040d4e2  728c                 JC 0x0040d470
0040d4e4  fd                   STD
0040d4e5  f3a5                 MOVSD.REP ES:EDI,ESI
0040d4e7  fc                   CLD
switchD_0040d4e8::switchD:
0040d4e8  ff249590d54000       JMP dword ptr [EDX*0x4 + 0x40d590]
; undefined 1 bytes at 0040d4ef

; ==== FUNCTION switchD_0040d48d::caseD_3 entry=0040d4f0 sig=undefined caseD_3(void)
0040d4f0  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040d4f3  23d1                 AND EDX,ECX
0040d4f5  884703               MOV byte ptr [EDI + 0x3],AL
0040d4f8  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040d4fb  884702               MOV byte ptr [EDI + 0x2],AL
0040d4fe  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040d501  c1e902               SHR ECX,0x2
0040d504  884701               MOV byte ptr [EDI + 0x1],AL
0040d507  83ee03               SUB ESI,0x3
0040d50a  83ef03               SUB EDI,0x3
0040d50d  83f908               CMP ECX,0x8
0040d510  0f825affffff         JC 0x0040d470
0040d516  fd                   STD
0040d517  f3a5                 MOVSD.REP ES:EDI,ESI
0040d519  fc                   CLD
switchD_0040d51a::switchD:
0040d51a  ff249590d54000       JMP dword ptr [EDX*0x4 + 0x40d590]

; ==== FUNCTION FUN_0040d521 entry=0040d521 sig=undefined FUN_0040d521(void)
0040d521  2e8bc0               MOV EAX,EAX
switchD_0040d472::switchdataD_0040d524:
0040d524  addr 0040d544
0040d528  addr 0040d54c
0040d52c  addr 0040d554
0040d530  addr 0040d55c
0040d534  addr 0040d564
0040d538  addr 0040d56c
0040d53c  addr 0040d574
0040d540  addr 0040d587
switchD_0040d472::caseD_7:
0040d544  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
0040d548  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_0040d472::caseD_6:
0040d54c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
0040d550  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_0040d472::caseD_5:
0040d554  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
0040d558  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_0040d472::caseD_4:
0040d55c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
0040d560  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_0040d472::caseD_3:
0040d564  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
0040d568  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_0040d472::caseD_2:
0040d56c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
0040d570  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_0040d472::caseD_1:
0040d574  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
0040d578  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040d57c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040d583  03f0                 ADD ESI,EAX
0040d585  03f8                 ADD EDI,EAX
switchD_0040d472::caseD_0:
0040d587  ff249590d54000       JMP dword ptr [EDX*0x4 + 0x40d590]

; ==== FUNCTION FUN_0040d58e entry=0040d58e sig=undefined FUN_0040d58e(void)
0040d58e  8bc0                 MOV EAX,EAX
switchD_0040d467::switchdataD_0040d590:
0040d590  addr 0040d5a0
0040d594  addr 0040d5a8
0040d598  addr 0040d5b8
0040d59c  addr 0040d5cc
switchD_0040d467::caseD_0:
0040d5a0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d5a3  5e                   POP ESI
0040d5a4  5f                   POP EDI
0040d5a5  c9                   LEAVE
0040d5a6  c3                   RET
; undefined 1 bytes at 0040d5a7
switchD_0040d467::caseD_1:
0040d5a8  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040d5ab  884703               MOV byte ptr [EDI + 0x3],AL
0040d5ae  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d5b1  5e                   POP ESI
0040d5b2  5f                   POP EDI
0040d5b3  c9                   LEAVE
0040d5b4  c3                   RET

; ==== FUNCTION FUN_0040d5b5 entry=0040d5b5 sig=undefined FUN_0040d5b5(void)
0040d5b5  2e8bc0               MOV EAX,EAX
switchD_0040d467::caseD_2:
0040d5b8  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040d5bb  884703               MOV byte ptr [EDI + 0x3],AL
0040d5be  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040d5c1  884702               MOV byte ptr [EDI + 0x2],AL
0040d5c4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d5c7  5e                   POP ESI
0040d5c8  5f                   POP EDI
0040d5c9  c9                   LEAVE
0040d5ca  c3                   RET
; undefined 1 bytes at 0040d5cb
switchD_0040d467::caseD_3:
0040d5cc  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040d5cf  884703               MOV byte ptr [EDI + 0x3],AL
0040d5d2  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040d5d5  884702               MOV byte ptr [EDI + 0x2],AL
0040d5d8  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040d5db  884701               MOV byte ptr [EDI + 0x1],AL
0040d5de  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d5e1  5e                   POP ESI
0040d5e2  5f                   POP EDI
0040d5e3  c9                   LEAVE
0040d5e4  c3                   RET
; undefined 11 bytes at 0040d5e5

; ==== FUNCTION FUN_0040d5f0 entry=0040d5f0 sig=int * __cdecl FUN_0040d5f0(int param_1, int param_2)
0040d5f0  53                   PUSH EBX
0040d5f1  55                   PUSH EBP
0040d5f2  56                   PUSH ESI
0040d5f3  8b742414             MOV ESI,dword ptr [ESP + 0x14]
0040d5f7  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
0040d5fc  83fee0               CMP ESI,-0x20
0040d5ff  57                   PUSH EDI
0040d600  7711                 JA 0x0040d613
0040d602  85f6                 TEST ESI,ESI
0040d604  7608                 JBE 0x0040d60e
0040d606  83c60f               ADD ESI,0xf
0040d609  83e6f0               AND ESI,0xfffffff0
0040d60c  eb05                 JMP 0x0040d613
0040d60e  be10000000           MOV ESI,0x10
0040d613  8b1ddce14000         MOV EBX,dword ptr [0x0040e1dc]
0040d619  33d2                 XOR EDX,EDX
0040d61b  83fee0               CMP ESI,-0x20
0040d61e  7742                 JA 0x0040d662
0040d620  3b35b4314100         CMP ESI,dword ptr [0x004131b4]
0040d626  7728                 JA 0x0040d650
0040d628  8bc6                 MOV EAX,ESI
0040d62a  c1e804               SHR EAX,0x4
0040d62d  50                   PUSH EAX
0040d62e  e8ede8ffff           CALL 0x0040bf20
0040d633  8bd0                 MOV EDX,EAX
0040d635  83c404               ADD ESP,0x4
0040d638  85d2                 TEST EDX,EDX
0040d63a  7418                 JZ 0x0040d654
0040d63c  8bce                 MOV ECX,ESI
0040d63e  33c0                 XOR EAX,EAX
0040d640  8be9                 MOV EBP,ECX
0040d642  8bfa                 MOV EDI,EDX
0040d644  c1e902               SHR ECX,0x2
0040d647  f3ab                 STOSD.REP ES:EDI
0040d649  8bcd                 MOV ECX,EBP
0040d64b  83e103               AND ECX,0x3
0040d64e  f3aa                 STOSB.REP ES:EDI
0040d650  85d2                 TEST EDX,EDX
0040d652  752d                 JNZ 0x0040d681
0040d654  8b0da03c4100         MOV ECX,dword ptr [0x00413ca0]
0040d65a  56                   PUSH ESI
0040d65b  6a08                 PUSH 0x8
0040d65d  51                   PUSH ECX
0040d65e  ffd3                 CALL EBX
0040d660  8bd0                 MOV EDX,EAX
0040d662  85d2                 TEST EDX,EDX
0040d664  751b                 JNZ 0x0040d681
0040d666  a174344100           MOV EAX,[0x00413474]
0040d66b  85c0                 TEST EAX,EAX
0040d66d  7412                 JZ 0x0040d681
0040d66f  56                   PUSH ESI
0040d670  e8ebe4ffff           CALL 0x0040bb60
0040d675  83c404               ADD ESP,0x4
0040d678  85c0                 TEST EAX,EAX
0040d67a  759d                 JNZ 0x0040d619
0040d67c  5f                   POP EDI
0040d67d  5e                   POP ESI
0040d67e  5d                   POP EBP
0040d67f  5b                   POP EBX
0040d680  c3                   RET
0040d681  5f                   POP EDI
0040d682  5e                   POP ESI
0040d683  5d                   POP EBP
0040d684  8bc2                 MOV EAX,EDX
0040d686  5b                   POP EBX
0040d687  c3                   RET
; undefined 8 bytes at 0040d688

; ==== FUNCTION FUN_0040d690 entry=0040d690 sig=int __cdecl FUN_0040d690(undefined4 param_1, undefined4 param_2, undefined4 param_3)
0040d690  a1bc374100           MOV EAX,[0x004137bc]
0040d695  53                   PUSH EBX
0040d696  33db                 XOR EBX,EBX
0040d698  56                   PUSH ESI
0040d699  85c0                 TEST EAX,EAX
0040d69b  57                   PUSH EDI
0040d69c  7542                 JNZ 0x0040d6e0
0040d69e  684ce64000           PUSH 0x40e64c
0040d6a3  ff15e4e04000         CALL dword ptr [0x0040e0e4]
0040d6a9  8bf0                 MOV ESI,EAX
0040d6ab  85f6                 TEST ESI,ESI
0040d6ad  746a                 JZ 0x0040d719
0040d6af  8b3de8e04000         MOV EDI,dword ptr [0x0040e0e8]
0040d6b5  6840e64000           PUSH 0x40e640
0040d6ba  56                   PUSH ESI
0040d6bb  ffd7                 CALL EDI
0040d6bd  85c0                 TEST EAX,EAX
0040d6bf  a3bc374100           MOV [0x004137bc],EAX
0040d6c4  7453                 JZ 0x0040d719
0040d6c6  6830e64000           PUSH 0x40e630
0040d6cb  56                   PUSH ESI
0040d6cc  ffd7                 CALL EDI
0040d6ce  681ce64000           PUSH 0x40e61c
0040d6d3  56                   PUSH ESI
0040d6d4  a3c0374100           MOV [0x004137c0],EAX
0040d6d9  ffd7                 CALL EDI
0040d6db  a3c4374100           MOV [0x004137c4],EAX
0040d6e0  a1c0374100           MOV EAX,[0x004137c0]
0040d6e5  85c0                 TEST EAX,EAX
0040d6e7  7404                 JZ 0x0040d6ed
0040d6e9  ffd0                 CALL EAX
0040d6eb  8bd8                 MOV EBX,EAX
0040d6ed  85db                 TEST EBX,EBX
0040d6ef  740e                 JZ 0x0040d6ff
0040d6f1  a1c4374100           MOV EAX,[0x004137c4]
0040d6f6  85c0                 TEST EAX,EAX
0040d6f8  7405                 JZ 0x0040d6ff
0040d6fa  53                   PUSH EBX
0040d6fb  ffd0                 CALL EAX
0040d6fd  8bd8                 MOV EBX,EAX
0040d6ff  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040d703  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040d707  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040d70b  50                   PUSH EAX
0040d70c  51                   PUSH ECX
0040d70d  52                   PUSH EDX
0040d70e  53                   PUSH EBX
0040d70f  ff15bc374100         CALL dword ptr [0x004137bc]
0040d715  5f                   POP EDI
0040d716  5e                   POP ESI
0040d717  5b                   POP EBX
0040d718  c3                   RET
0040d719  5f                   POP EDI
0040d71a  5e                   POP ESI
0040d71b  33c0                 XOR EAX,EAX
0040d71d  5b                   POP EBX
0040d71e  c3                   RET
; undefined 1 bytes at 0040d71f

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=0040d720 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
0040d720  ff2504e24000         JMP dword ptr [0x0040e204]
; undefined 10 bytes at 0040d726

; ==== FUNCTION __strnicmp entry=0040d730 sig=int __cdecl __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)
0040d730  55                   PUSH EBP
0040d731  8bec                 MOV EBP,ESP
0040d733  57                   PUSH EDI
0040d734  56                   PUSH ESI
0040d735  53                   PUSH EBX
0040d736  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040d739  0bc9                 OR ECX,ECX
0040d73b  0f8495000000         JZ 0x0040d7d6
0040d741  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040d744  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040d747  8d0500344100         LEA EAX,[0x413400]
0040d74d  83780800             CMP dword ptr [EAX + 0x8],0x0
0040d751  7543                 JNZ 0x0040d796
0040d753  b741                 MOV BH,0x41
0040d755  b35a                 MOV BL,0x5a
0040d757  b620                 MOV DH,0x20
0040d759  2e8bc0               MOV EAX,EAX
0040d75c  8a26                 MOV AH,byte ptr [ESI]
0040d75e  0ae4                 OR AH,AH
0040d760  8a07                 MOV AL,byte ptr [EDI]
0040d762  7421                 JZ 0x0040d785
0040d764  0ac0                 OR AL,AL
0040d766  741d                 JZ 0x0040d785
0040d768  46                   INC ESI
0040d769  47                   INC EDI
0040d76a  38fc                 CMP AH,BH
0040d76c  7206                 JC 0x0040d774
0040d76e  38dc                 CMP AH,BL
0040d770  7702                 JA 0x0040d774
0040d772  02e6                 ADD AH,DH
0040d774  38f8                 CMP AL,BH
0040d776  7206                 JC 0x0040d77e
0040d778  38d8                 CMP AL,BL
0040d77a  7702                 JA 0x0040d77e
0040d77c  02c6                 ADD AL,DH
0040d77e  38c4                 CMP AH,AL
0040d780  7509                 JNZ 0x0040d78b
0040d782  49                   DEC ECX
0040d783  75d7                 JNZ 0x0040d75c
0040d785  33c9                 XOR ECX,ECX
0040d787  38c4                 CMP AH,AL
0040d789  744b                 JZ 0x0040d7d6
0040d78b  b9ffffffff           MOV ECX,0xffffffff
0040d790  7244                 JC 0x0040d7d6
0040d792  f7d9                 NEG ECX
0040d794  eb40                 JMP 0x0040d7d6
0040d796  33c0                 XOR EAX,EAX
0040d798  33db                 XOR EBX,EBX
0040d79a  8bc0                 MOV EAX,EAX
0040d79c  8a06                 MOV AL,byte ptr [ESI]
0040d79e  0bc0                 OR EAX,EAX
0040d7a0  8a1f                 MOV BL,byte ptr [EDI]
0040d7a2  7423                 JZ 0x0040d7c7
0040d7a4  0bdb                 OR EBX,EBX
0040d7a6  741f                 JZ 0x0040d7c7
0040d7a8  46                   INC ESI
0040d7a9  47                   INC EDI
0040d7aa  51                   PUSH ECX
0040d7ab  50                   PUSH EAX
0040d7ac  53                   PUSH EBX
0040d7ad  e8be000000           CALL 0x0040d870
0040d7b2  8bd8                 MOV EBX,EAX
0040d7b4  83c404               ADD ESP,0x4
0040d7b7  e8b4000000           CALL 0x0040d870
0040d7bc  83c404               ADD ESP,0x4
0040d7bf  59                   POP ECX
0040d7c0  3bc3                 CMP EAX,EBX
0040d7c2  7509                 JNZ 0x0040d7cd
0040d7c4  49                   DEC ECX
0040d7c5  75d5                 JNZ 0x0040d79c
0040d7c7  33c9                 XOR ECX,ECX
0040d7c9  3bc3                 CMP EAX,EBX
0040d7cb  7409                 JZ 0x0040d7d6
0040d7cd  b9ffffffff           MOV ECX,0xffffffff
0040d7d2  7202                 JC 0x0040d7d6
0040d7d4  f7d9                 NEG ECX
0040d7d6  8bc1                 MOV EAX,ECX
0040d7d8  5b                   POP EBX
0040d7d9  5e                   POP ESI
0040d7da  5f                   POP EDI
0040d7db  c9                   LEAVE
0040d7dc  c3                   RET
; undefined 3 bytes at 0040d7dd

; ==== FUNCTION __strcmpi entry=0040d7e0 sig=int __cdecl __strcmpi(char * _Str1, char * _Str2)
0040d7e0  55                   PUSH EBP
0040d7e1  8bec                 MOV EBP,ESP
0040d7e3  57                   PUSH EDI
0040d7e4  56                   PUSH ESI
0040d7e5  53                   PUSH EBX
0040d7e6  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040d7e9  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040d7ec  8d0500344100         LEA EAX,[0x413400]
0040d7f2  83780800             CMP dword ptr [EAX + 0x8],0x0
0040d7f6  753b                 JNZ 0x0040d833
0040d7f8  b0ff                 MOV AL,0xff
0040d7fa  8bc0                 MOV EAX,EAX
0040d7fc  0ac0                 OR AL,AL
0040d7fe  742e                 JZ 0x0040d82e
0040d800  8a06                 MOV AL,byte ptr [ESI]
0040d802  46                   INC ESI
0040d803  8a27                 MOV AH,byte ptr [EDI]
0040d805  47                   INC EDI
0040d806  38c4                 CMP AH,AL
0040d808  74f2                 JZ 0x0040d7fc
0040d80a  2c41                 SUB AL,0x41
0040d80c  3c1a                 CMP AL,0x1a
0040d80e  1ac9                 SBB CL,CL
0040d810  80e120               AND CL,0x20
0040d813  02c1                 ADD AL,CL
0040d815  0441                 ADD AL,0x41
0040d817  86e0                 XCHG AL,AH
0040d819  2c41                 SUB AL,0x41
0040d81b  3c1a                 CMP AL,0x1a
0040d81d  1ac9                 SBB CL,CL
0040d81f  80e120               AND CL,0x20
0040d822  02c1                 ADD AL,CL
0040d824  0441                 ADD AL,0x41
0040d826  38e0                 CMP AL,AH
0040d828  74d2                 JZ 0x0040d7fc
0040d82a  1ac0                 SBB AL,AL
0040d82c  1cff                 SBB AL,0xff
0040d82e  0fbec0               MOVSX EAX,AL
0040d831  eb34                 JMP 0x0040d867
0040d833  b8ff000000           MOV EAX,0xff
0040d838  33db                 XOR EBX,EBX
0040d83a  8bc0                 MOV EAX,EAX
0040d83c  0ac0                 OR AL,AL
0040d83e  7427                 JZ 0x0040d867
0040d840  8a06                 MOV AL,byte ptr [ESI]
0040d842  46                   INC ESI
0040d843  8a1f                 MOV BL,byte ptr [EDI]
0040d845  47                   INC EDI
0040d846  38d8                 CMP AL,BL
0040d848  74f2                 JZ 0x0040d83c
0040d84a  50                   PUSH EAX
0040d84b  53                   PUSH EBX
0040d84c  e81f000000           CALL 0x0040d870
0040d851  8bd8                 MOV EBX,EAX
0040d853  83c404               ADD ESP,0x4
0040d856  e815000000           CALL 0x0040d870
0040d85b  83c404               ADD ESP,0x4
0040d85e  38c3                 CMP BL,AL
0040d860  74da                 JZ 0x0040d83c
0040d862  1bc0                 SBB EAX,EAX
0040d864  83d8ff               SBB EAX,-0x1
0040d867  5b                   POP EBX
0040d868  5e                   POP ESI
0040d869  5f                   POP EDI
0040d86a  c9                   LEAVE
0040d86b  c3                   RET
; undefined 4 bytes at 0040d86c

; ==== FUNCTION FUN_0040d870 entry=0040d870 sig=uint __cdecl FUN_0040d870(uint param_1)
0040d870  a108344100           MOV EAX,[0x00413408]
0040d875  83ec08               SUB ESP,0x8
0040d878  85c0                 TEST EAX,EAX
0040d87a  53                   PUSH EBX
0040d87b  751e                 JNZ 0x0040d89b
0040d87d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040d881  83f841               CMP EAX,0x41
0040d884  0f8cdf000000         JL 0x0040d969
0040d88a  83f85a               CMP EAX,0x5a
0040d88d  0f8fd6000000         JG 0x0040d969
0040d893  83c020               ADD EAX,0x20
0040d896  5b                   POP EBX
0040d897  83c408               ADD ESP,0x8
0040d89a  c3                   RET
0040d89b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040d89f  81fb00010000         CMP EBX,0x100
0040d8a5  7d2c                 JGE 0x0040d8d3
0040d8a7  833dfc0f410001       CMP dword ptr [0x00410ffc],0x1
0040d8ae  7e0d                 JLE 0x0040d8bd
0040d8b0  6a01                 PUSH 0x1
0040d8b2  53                   PUSH EBX
0040d8b3  e8c8c5ffff           CALL 0x00409e80
0040d8b8  83c408               ADD ESP,0x8
0040d8bb  eb0b                 JMP 0x0040d8c8
0040d8bd  a1f00d4100           MOV EAX,[0x00410df0]
0040d8c2  8a0458               MOV AL,byte ptr [EAX + EBX*0x2]
0040d8c5  83e001               AND EAX,0x1
0040d8c8  85c0                 TEST EAX,EAX
0040d8ca  7507                 JNZ 0x0040d8d3
0040d8cc  8bc3                 MOV EAX,EBX
0040d8ce  5b                   POP EBX
0040d8cf  83c408               ADD ESP,0x8
0040d8d2  c3                   RET
0040d8d3  8b15f00d4100         MOV EDX,dword ptr [0x00410df0]
0040d8d9  8bc3                 MOV EAX,EBX
0040d8db  c1f808               SAR EAX,0x8
0040d8de  8bc8                 MOV ECX,EAX
0040d8e0  81e1ff000000         AND ECX,0xff
0040d8e6  f6444a0180           TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80
0040d8eb  7414                 JZ 0x0040d901
0040d8ed  88442410             MOV byte ptr [ESP + 0x10],AL
0040d8f1  885c2411             MOV byte ptr [ESP + 0x11],BL
0040d8f5  c644241200           MOV byte ptr [ESP + 0x12],0x0
0040d8fa  b802000000           MOV EAX,0x2
0040d8ff  eb0e                 JMP 0x0040d90f
0040d901  885c2410             MOV byte ptr [ESP + 0x10],BL
0040d905  c644241100           MOV byte ptr [ESP + 0x11],0x0
0040d90a  b801000000           MOV EAX,0x1
0040d90f  6a01                 PUSH 0x1
0040d911  6a00                 PUSH 0x0
0040d913  8d4c240c             LEA ECX,[ESP + 0xc]
0040d917  6a03                 PUSH 0x3
0040d919  51                   PUSH ECX
0040d91a  8d542420             LEA EDX,[ESP + 0x20]
0040d91e  50                   PUSH EAX
0040d91f  a108344100           MOV EAX,[0x00413408]
0040d924  52                   PUSH EDX
0040d925  6800010000           PUSH 0x100
0040d92a  50                   PUSH EAX
0040d92b  e8f0d2ffff           CALL 0x0040ac20
0040d930  83c420               ADD ESP,0x20
0040d933  85c0                 TEST EAX,EAX
0040d935  7507                 JNZ 0x0040d93e
0040d937  8bc3                 MOV EAX,EBX
0040d939  5b                   POP EBX
0040d93a  83c408               ADD ESP,0x8
0040d93d  c3                   RET
0040d93e  83f801               CMP EAX,0x1
0040d941  750e                 JNZ 0x0040d951
0040d943  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040d947  25ff000000           AND EAX,0xff
0040d94c  5b                   POP EBX
0040d94d  83c408               ADD ESP,0x8
0040d950  c3                   RET
0040d951  8b442405             MOV EAX,dword ptr [ESP + 0x5]
0040d955  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040d959  25ff000000           AND EAX,0xff
0040d95e  81e1ff000000         AND ECX,0xff
0040d964  c1e008               SHL EAX,0x8
0040d967  0bc1                 OR EAX,ECX
0040d969  5b                   POP EBX
0040d96a  83c408               ADD ESP,0x8
0040d96d  c3                   RET
; undefined 146 bytes at 0040d96e
0040e000  addr 0000f300
0040e004  addr 0000f286
0040e008  addr 0000f294
0040e00c  addr 0000f2a8
0040e010  addr 0000f2b8
0040e014  addr 0000f2ce
0040e018  addr 0000f2e0
0040e01c  addr 0000f2f0
0040e020  addr 0000f310
0040e024  addr 0000f322
0040e028  addr 0000f332
0040e02c  addr 0000f344
0040e030  addr 0000f352
0040e034  addr 0000f360
0040e038  addr 0000f370
0040e03c  addr 0000f382
; undefined 4 bytes at 0040e040
0040e044  addr 0000f120
0040e048  addr 0000f13c
0040e04c  addr 0000f150
0040e050  addr 0000f160
0040e054  addr 0000f172
0040e058  addr 0000f182
0040e05c  addr 0000f190
0040e060  addr 0000f19e
0040e064  addr 0000f1aa
0040e068  addr 0000f1b4
0040e06c  addr 0000f1ca
0040e070  addr 0000f1e0
0040e074  addr 0000f1f6
0040e078  addr 0000f206
0040e07c  addr 0000f214
0040e080  addr 0000f224
0040e084  addr 0000f232
0040e088  addr 0000f240
0040e08c  addr 0000f132
0040e090  addr 0000f110
; undefined 4 bytes at 0040e094
0040e098  addr 0000ec5a
0040e09c  addr 0000ec66
0040e0a0  addr 0000ec7c
0040e0a4  addr 0000ec86
0040e0a8  addr 0000ec4a
0040e0ac  addr 0000ec38
0040e0b0  addr 0000ebfe
0040e0b4  addr 0000ecba
0040e0b8  addr 0000ecca
0040e0bc  addr 0000ecd8
0040e0c0  addr 0000ece6
0040e0c4  addr 0000ecf6
0040e0c8  addr 0000ec0e
0040e0cc  addr 0000ec22
0040e0d0  addr 0000eacc
0040e0d4  addr 0000eab4
0040e0d8  addr 0000eaa6
0040e0dc  addr 0000ea96
0040e0e0  addr 0000ea86
0040e0e4  addr 0000ea76
0040e0e8  addr 0000ea64
0040e0ec  addr 0000ea56
0040e0f0  addr 0000ea44
0040e0f4  addr 0000ea2c
0040e0f8  addr 0000ea20
0040e0fc  addr 0000ea16
0040e100  addr 0000ea0c
0040e104  addr 0000ea02
0040e108  addr 0000e9f6
0040e10c  addr 0000ebf2
0040e110  addr 0000ebe0
0040e114  addr 0000ebca
0040e118  addr 0000ebac
0040e11c  addr 0000eba2
0040e120  addr 0000eb92
0040e124  addr 0000eb7c
0040e128  addr 0000eb72
0040e12c  addr 0000eb66
0040e130  addr 0000eb5a
0040e134  addr 0000eb44
0040e138  addr 0000eb38
0040e13c  addr 0000eb2c
0040e140  addr 0000eb1c
0040e144  addr 0000eb08
0040e148  addr 0000eafc
0040e14c  addr 0000eaec
0040e150  addr 0000eadc
0040e154  addr 0000ec90
0040e158  addr 0000ecac
0040e15c  addr 0000f670
0040e160  addr 0000f624
0040e164  addr 0000f60a
0040e168  addr 0000f63e
0040e16c  addr 0000f5de
0040e170  addr 0000f5d0
0040e174  addr 0000f5ee
0040e178  addr 0000f5b4
0040e17c  addr 0000f5a8
0040e180  addr 0000f656
0040e184  addr 0000f67c
0040e188  addr 0000e9ec
0040e18c  addr 0000f5c2
0040e190  addr 0000f596
0040e194  addr 0000f58a
0040e198  addr 0000f57a
0040e19c  addr 0000f568
0040e1a0  addr 0000f558
0040e1a4  addr 0000f544
0040e1a8  addr 0000f530
0040e1ac  addr 0000f51e
0040e1b0  addr 0000f50c
0040e1b4  addr 0000f4fc
0040e1b8  addr 0000f4ec
0040e1bc  addr 0000f4d6
0040e1c0  addr 0000f4c0
0040e1c4  addr 0000f4b2
0040e1c8  addr 0000f4a4
0040e1cc  addr 0000f492
0040e1d0  addr 0000f480
0040e1d4  addr 0000f46c
0040e1d8  addr 0000f460
0040e1dc  addr 0000f454
0040e1e0  addr 0000f448
0040e1e4  addr 0000f434
0040e1e8  addr 0000f426
0040e1ec  addr 0000f418
0040e1f0  addr 0000f408
0040e1f4  addr 0000f3fa
0040e1f8  addr 0000f3e2
0040e1fc  addr 0000f3ca
0040e200  addr 0000f3b0
0040e204  addr 0000f692
0040e208  addr 0000f3a0
0040e20c  addr 0000f686
; undefined 4 bytes at 0040e210
0040e214  addr 0000ee2e
0040e218  addr 0000ee3c
0040e21c  addr 0000ee4e
0040e220  addr 0000ee5a
0040e224  addr 0000ee22
0040e228  addr 0000ee12
0040e22c  addr 0000edfe
0040e230  addr 0000efcc
0040e234  addr 0000ee78
0040e238  addr 0000ee6a
0040e23c  addr 0000edc0
0040e240  addr 0000edb2
0040e244  addr 0000eda4
0040e248  addr 0000ed98
0040e24c  addr 0000ed88
0040e250  addr 0000ed76
0040e254  addr 0000ed60
0040e258  addr 0000ed4c
0040e25c  addr 0000ed3c
0040e260  addr 0000ed2e
0040e264  addr 0000ed22
0040e268  addr 0000ed12
0040e26c  addr 0000ee8a
0040e270  addr 0000ee9c
0040e274  addr 0000eeae
0040e278  addr 0000eeba
0040e27c  addr 0000eeca
0040e280  addr 0000eed8
0040e284  addr 0000eeea
0040e288  addr 0000eef6
0040e28c  addr 0000ef08
0040e290  addr 0000ef10
0040e294  addr 0000ef1e
0040e298  addr 0000ef2e
0040e29c  addr 0000ef40
0040e2a0  addr 0000ef4c
0040e2a4  addr 0000f0ee
0040e2a8  addr 0000f0e2
0040e2ac  addr 0000f0d6
0040e2b0  addr 0000f0c8
0040e2b4  addr 0000f0bc
0040e2b8  addr 0000f0a8
0040e2bc  addr 0000f09a
0040e2c0  addr 0000f088
0040e2c4  addr 0000f078
0040e2c8  addr 0000f062
0040e2cc  addr 0000f050
0040e2d0  addr 0000f036
0040e2d4  addr 0000f028
0040e2d8  addr 0000f010
0040e2dc  addr 0000edce
0040e2e0  addr 0000efa0
0040e2e4  addr 0000efba
0040e2e8  addr 0000efac
0040e2ec  addr 0000ef6a
0040e2f0  addr 0000ef8a
0040e2f4  addr 0000ef78
0040e2f8  addr 0000edea
0040e2fc  addr 0000ef58
0040e300  addr 0000edde
0040e304  addr 0000efdc
0040e308  addr 0000efee
0040e30c  addr 0000f002
; undefined 4 bytes at 0040e310
0040e314  addr 0000f264
; undefined 28 bytes at 0040e318
0040e334  ds "runtime error "
0040e344  ds "TLOSS error\r\n"
0040e354  ds "SING error\r\n"
0040e364  ds "DOMAIN error\r\n"
0040e374  ds "R6028\r\n- unable to initialize heap\r\n"
0040e39c  ds "R6027\r\n- not enough space for lowio initialization\r\n"
0040e3d4  ds "R6026\r\n- not enough space for stdio initialization\r\n"
0040e40c  ds "R6025\r\n- pure virtual function call\r\n"
0040e434  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
0040e46c  ds "R6019\r\n- unable to open console device\r\n"
0040e498  ds "R6018\r\n- unexpected heap error\r\n"
0040e4bc  ds "R6017\r\n- unexpected multithread lock error\r\n"
0040e4ec  ds "R6016\r\n- not enough space for thread data\r\n"
0040e518  ds "\r\nabnormal program termination\r\n"
0040e53c  ds "R6009\r\n- not enough space for environment\r\n"
0040e568  ds "R6008\r\n- not enough space for arguments\r\n"
0040e594  ds "R6002\r\n- floating point not loaded\r\n"
0040e5bc  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 0040e5e1
0040e5e4  undefined4 00000A0Ah
0040e5e8  ds "Runtime Error!\n\nProgram: "
0040e604  ds "<program name unknown>"
0040e61c  ds "GetLastActivePopup"
; undefined 1 bytes at 0040e62f
0040e630  ds "GetActiveWindow"
0040e640  ds "MessageBoxA"
0040e64c  ds "user32.dll"
; undefined 1 bytes at 0040e657
0040e658  ddw E768h
0040e65c  ddw 0h
0040e660  ddw 0h
0040e664  ddw ED04h
0040e668  ddw E098h
0040e66c  ddw E8E4h
0040e670  ddw 0h
0040e674  ddw 0h
0040e678  ddw F104h
0040e67c  ddw E214h
0040e680  ddw E714h
0040e684  ddw 0h
0040e688  ddw 0h
0040e68c  ddw F25Ah
0040e690  ddw E044h
0040e694  ddw E9E4h
0040e698  ddw 0h
0040e69c  ddw 0h
0040e6a0  ddw F278h
0040e6a4  ddw E314h
0040e6a8  ddw E6D0h
0040e6ac  ddw 0h
0040e6b0  ddw 0h
0040e6b4  ddw F392h
0040e6b8  ddw E000h
; undefined 20 bytes at 0040e6bc
0040e6d0  ddw F300h
0040e6d4  ddw F286h
0040e6d8  ddw F294h
0040e6dc  ddw F2A8h
0040e6e0  ddw F2B8h
0040e6e4  ddw F2CEh
0040e6e8  ddw F2E0h
0040e6ec  ddw F2F0h
0040e6f0  ddw F310h
0040e6f4  ddw F322h
0040e6f8  ddw F332h
0040e6fc  ddw F344h
0040e700  ddw F352h
0040e704  ddw F360h
0040e708  ddw F370h
0040e70c  ddw F382h
; undefined 4 bytes at 0040e710
0040e714  ddw F120h
0040e718  ddw F13Ch
0040e71c  ddw F150h
0040e720  ddw F160h
0040e724  ddw F172h
0040e728  ddw F182h
0040e72c  ddw F190h
0040e730  ddw F19Eh
0040e734  ddw F1AAh
0040e738  ddw F1B4h
0040e73c  ddw F1CAh
0040e740  ddw F1E0h
0040e744  ddw F1F6h
0040e748  ddw F206h
0040e74c  ddw F214h
0040e750  ddw F224h
0040e754  ddw F232h
0040e758  ddw F240h
0040e75c  ddw F132h
0040e760  ddw F110h
; undefined 4 bytes at 0040e764
0040e768  ddw EC5Ah
0040e76c  ddw EC66h
0040e770  ddw EC7Ch
0040e774  ddw EC86h
0040e778  ddw EC4Ah
0040e77c  ddw EC38h
0040e780  ddw EBFEh
0040e784  ddw ECBAh
0040e788  ddw ECCAh
0040e78c  ddw ECD8h
0040e790  ddw ECE6h
0040e794  ddw ECF6h
0040e798  ddw EC0Eh
0040e79c  ddw EC22h
0040e7a0  ddw EACCh
0040e7a4  ddw EAB4h
0040e7a8  ddw EAA6h
0040e7ac  ddw EA96h
0040e7b0  ddw EA86h
0040e7b4  ddw EA76h
0040e7b8  ddw EA64h
0040e7bc  ddw EA56h
0040e7c0  ddw EA44h
0040e7c4  ddw EA2Ch
0040e7c8  ddw EA20h
0040e7cc  ddw EA16h
0040e7d0  ddw EA0Ch
0040e7d4  ddw EA02h
0040e7d8  ddw E9F6h
0040e7dc  ddw EBF2h
0040e7e0  ddw EBE0h
0040e7e4  ddw EBCAh
0040e7e8  ddw EBACh
0040e7ec  ddw EBA2h
0040e7f0  ddw EB92h
0040e7f4  ddw EB7Ch
0040e7f8  ddw EB72h
0040e7fc  ddw EB66h
0040e800  ddw EB5Ah
0040e804  ddw EB44h
0040e808  ddw EB38h
0040e80c  ddw EB2Ch
0040e810  ddw EB1Ch
0040e814  ddw EB08h
0040e818  ddw EAFCh
0040e81c  ddw EAECh
0040e820  ddw EADCh
0040e824  ddw EC90h
0040e828  ddw ECACh
0040e82c  ddw F670h
0040e830  ddw F624h
0040e834  ddw F60Ah
0040e838  ddw F63Eh
0040e83c  ddw F5DEh
0040e840  ddw F5D0h
0040e844  ddw F5EEh
0040e848  ddw F5B4h
0040e84c  ddw F5A8h
0040e850  ddw F656h
0040e854  ddw F67Ch
0040e858  ddw E9ECh
0040e85c  ddw F5C2h
0040e860  ddw F596h
0040e864  ddw F58Ah
0040e868  ddw F57Ah
0040e86c  ddw F568h
0040e870  ddw F558h
0040e874  ddw F544h
0040e878  ddw F530h
0040e87c  ddw F51Eh
0040e880  ddw F50Ch
0040e884  ddw F4FCh
0040e888  ddw F4ECh
0040e88c  ddw F4D6h
0040e890  ddw F4C0h
0040e894  ddw F4B2h
0040e898  ddw F4A4h
0040e89c  ddw F492h
0040e8a0  ddw F480h
0040e8a4  ddw F46Ch
0040e8a8  ddw F460h
0040e8ac  ddw F454h
0040e8b0  ddw F448h
0040e8b4  ddw F434h
0040e8b8  ddw F426h
0040e8bc  ddw F418h
0040e8c0  ddw F408h
0040e8c4  ddw F3FAh
0040e8c8  ddw F3E2h
0040e8cc  ddw F3CAh
0040e8d0  ddw F3B0h
0040e8d4  ddw F692h
0040e8d8  ddw F3A0h
0040e8dc  ddw F686h
; undefined 4 bytes at 0040e8e0
0040e8e4  ddw EE2Eh
0040e8e8  ddw EE3Ch
0040e8ec  ddw EE4Eh
0040e8f0  ddw EE5Ah
0040e8f4  ddw EE22h
0040e8f8  ddw EE12h
0040e8fc  ddw EDFEh
0040e900  ddw EFCCh
0040e904  ddw EE78h
0040e908  ddw EE6Ah
0040e90c  ddw EDC0h
0040e910  ddw EDB2h
0040e914  ddw EDA4h
0040e918  ddw ED98h
0040e91c  ddw ED88h
0040e920  ddw ED76h
0040e924  ddw ED60h
0040e928  ddw ED4Ch
0040e92c  ddw ED3Ch
0040e930  ddw ED2Eh
0040e934  ddw ED22h
0040e938  ddw ED12h
0040e93c  ddw EE8Ah
0040e940  ddw EE9Ch
0040e944  ddw EEAEh
0040e948  ddw EEBAh
0040e94c  ddw EECAh
0040e950  ddw EED8h
0040e954  ddw EEEAh
0040e958  ddw EEF6h
0040e95c  ddw EF08h
0040e960  ddw EF10h
0040e964  ddw EF1Eh
0040e968  ddw EF2Eh
0040e96c  ddw EF40h
0040e970  ddw EF4Ch
0040e974  ddw F0EEh
0040e978  ddw F0E2h
0040e97c  ddw F0D6h
0040e980  ddw F0C8h
0040e984  ddw F0BCh
0040e988  ddw F0A8h
0040e98c  ddw F09Ah
0040e990  ddw F088h
0040e994  ddw F078h
0040e998  ddw F062h
0040e99c  ddw F050h
0040e9a0  ddw F036h
0040e9a4  ddw F028h
0040e9a8  ddw F010h
0040e9ac  ddw EDCEh
0040e9b0  ddw EFA0h
0040e9b4  ddw EFBAh
0040e9b8  ddw EFACh
0040e9bc  ddw EF6Ah
0040e9c0  ddw EF8Ah
0040e9c4  ddw EF78h
0040e9c8  ddw EDEAh
0040e9cc  ddw EF58h
0040e9d0  ddw EDDEh
0040e9d4  ddw EFDCh
0040e9d8  ddw EFEEh
0040e9dc  ddw F002h
; undefined 4 bytes at 0040e9e0
0040e9e4  ddw F264h
; undefined 4 bytes at 0040e9e8
0040e9ec  dw 26Fh
0040e9ee  ds "WinExec"
0040e9f6  dw 1AFh
0040e9f8  ds "OpenFile"
; undefined 1 bytes at 0040ea01
0040ea02  dw 28Bh
0040ea04  ds "_lclose"
0040ea0c  dw 290h
0040ea0e  ds "_lwrite"
0040ea16  dw 28Ch
0040ea18  ds "_lcreat"
0040ea20  dw 292h
0040ea22  ds "lstrcatA"
; undefined 1 bytes at 0040ea2b
0040ea2c  dw 151h
0040ea2e  ds "GetWindowsDirectoryA"
; undefined 1 bytes at 0040ea43
0040ea44  dw 23Eh
0040ea46  ds "SizeofResource"
; undefined 1 bytes at 0040ea55
0040ea56  dw 98h
0040ea58  ds "FreeLibrary"
0040ea64  dw 116h
0040ea66  ds "GetProcAddress"
; undefined 1 bytes at 0040ea75
0040ea76  dw 190h
0040ea78  ds "LoadLibraryA"
; undefined 1 bytes at 0040ea85
0040ea86  dw 213h
0040ea88  ds "SetErrorMode"
; undefined 1 bytes at 0040ea95
0040ea96  dw 9Ah
0040ea98  ds "FreeResource"
; undefined 1 bytes at 0040eaa5
0040eaa6  dw 4Eh
0040eaa8  ds "DeleteFileA"
0040eab4  dw 10Ch
0040eab6  ds "GetPrivateProfileIntA"
0040eacc  dw 1A3h
0040eace  ds "LockResource"
; undefined 1 bytes at 0040eadb
0040eadc  dw 195h
0040eade  ds "LoadResource"
; undefined 1 bytes at 0040eaeb
0040eaec  dw 89h
0040eaee  ds "FindResourceA"
0040eafc  dw 25h
0040eafe  ds "CopyFileA"
0040eb08  dw 13Bh
0040eb0a  ds "GetTempFileNameA"
; undefined 1 bytes at 0040eb1b
0040eb1c  dw 13Dh
0040eb1e  ds "GetTempPathA"
; undefined 1 bytes at 0040eb2b
0040eb2c  dw 29Bh
0040eb2e  ds "lstrcpyA"
; undefined 1 bytes at 0040eb37
0040eb38  dw 2A1h
0040eb3a  ds "lstrlenA"
; undefined 1 bytes at 0040eb43
0040eb44  dw FCh
0040eb46  ds "GetModuleFileNameA"
; undefined 1 bytes at 0040eb59
0040eb5a  dw 298h
0040eb5c  ds "lstrcmpiA"
0040eb66  dw 295h
0040eb68  ds "lstrcmpA"
; undefined 1 bytes at 0040eb71
0040eb72  dw 28Eh
0040eb74  ds "_lopen"
; undefined 1 bytes at 0040eb7b
0040eb7c  dw 131h
0040eb7e  ds "GetSystemDirectoryA"
0040eb92  dw DFh
0040eb94  ds "GetDriveTypeA"
0040eba2  dw 28Fh
0040eba4  ds "_lread"
; undefined 1 bytes at 0040ebab
0040ebac  dw 27Fh
0040ebae  ds "WritePrivateProfileStringA"
; undefined 1 bytes at 0040ebc9
0040ebca  dw 26Ah
0040ebcc  ds "WaitForSingleObject"
0040ebe0  dw 3Dh
0040ebe2  ds "CreateProcessA"
; undefined 1 bytes at 0040ebf1
0040ebf2  dw 29Eh
0040ebf4  ds "lstrcpynA"
0040ebfe  dw 14Dh
0040ec00  ds "GetVersionExA"
0040ec0e  dw 1DFh
0040ec10  ds "RemoveDirectoryA"
; undefined 1 bytes at 0040ec21
0040ec22  dw 217h
0040ec24  ds "SetFileAttributesA"
; undefined 1 bytes at 0040ec37
0040ec38  dw 82h
0040ec3a  ds "FindFirstFileA"
; undefined 1 bytes at 0040ec49
0040ec4a  dw 87h
0040ec4c  ds "FindNextFileA"
0040ec5a  dw 7Eh
0040ec5c  ds "FindClose"
0040ec66  dw E8h
0040ec68  ds "GetFileAttributesA"
; undefined 1 bytes at 0040ec7b
0040ec7c  dw 28Dh
0040ec7e  ds "_llseek"
0040ec86  dw 1AAh
0040ec88  ds "MulDiv"
; undefined 1 bytes at 0040ec8f
0040ec90  dw 112h
0040ec92  ds "GetPrivateProfileStringA"
; undefined 1 bytes at 0040ecab
0040ecac  dw 15Ch
0040ecae  ds "GlobalFree"
; undefined 1 bytes at 0040ecb9
0040ecba  dw 15Fh
0040ecbc  ds "GlobalHandle"
; undefined 1 bytes at 0040ecc9
0040ecca  dw 160h
0040eccc  ds "GlobalLock"
; undefined 1 bytes at 0040ecd7
0040ecd8  dw 155h
0040ecda  ds "GlobalAlloc"
0040ece6  dw F5h
0040ece8  ds "GetLocalTime"
; undefined 1 bytes at 0040ecf5
0040ecf6  dw 1A7h
0040ecf8  ds "MoveFileExA"
0040ed04  ds "KERNEL32.dll"
; undefined 1 bytes at 0040ed11
0040ed12  dw CBh
0040ed14  ds "ExitWindowsEx"
0040ed22  dw 264h
0040ed24  ds "wsprintfA"
0040ed2e  dw 195h
0040ed30  ds "MessageBoxA"
0040ed3c  dw 1B1h
0040ed3e  ds "PostMessageA"
; undefined 1 bytes at 0040ed4b
0040ed4c  dw 160h
0040ed4e  ds "IsDialogMessageA"
; undefined 1 bytes at 0040ed5f
0040ed60  dw 4Bh
0040ed62  ds "CreateDialogParamA"
; undefined 1 bytes at 0040ed75
0040ed76  dw 16Ah
0040ed78  ds "IsWindowVisible"
0040ed88  dw B2h
0040ed8a  ds "EnableWindow"
; undefined 1 bytes at 0040ed97
0040ed98  dw 1ECh
0040ed9a  ds "SetCursor"
0040eda4  dw 172h
0040eda6  ds "LoadCursorA"
0040edb2  dw 129h
0040edb4  ds "GetSysColor"
0040edc0  dw 115h
0040edc2  ds "GetMessageA"
0040edce  dw 8Ah
0040edd0  ds "DestroyWindow"
0040edde  dw 16Dh
0040ede0  ds "KillTimer"
0040edea  dw 90h
0040edec  ds "DispatchMessageA"
; undefined 1 bytes at 0040edfd
0040edfe  dw 245h
0040ee00  ds "TranslateMessage"
; undefined 1 bytes at 0040ee11
0040ee12  dw 1AFh
0040ee14  ds "PeekMessageA"
; undefined 1 bytes at 0040ee21
0040ee22  dw 216h
0040ee24  ds "SetTimer"
; undefined 1 bytes at 0040ee2d
0040ee2e  dw 170h
0040ee30  ds "LoadBitmapA"
0040ee3c  dw 1BEh
0040ee3e  ds "RegisterClassA"
; undefined 1 bytes at 0040ee4d
0040ee4e  dw 176h
0040ee50  ds "LoadIconA"
0040ee5a  dw 251h
0040ee5c  ds "UpdateWindow"
; undefined 1 bytes at 0040ee69
0040ee6a  dw 22Dh
0040ee6c  ds "ShowWindow"
; undefined 1 bytes at 0040ee77
0040ee78  dw 221h
0040ee7a  ds "SetWindowTextA"
; undefined 1 bytes at 0040ee89
0040ee8a  dw 55h
0040ee8c  ds "CreateWindowExA"
0040ee9c  dw 1B3h
0040ee9e  ds "PostQuitMessage"
0040eeae  dw B6h
0040eeb0  ds "EndPaint"
; undefined 1 bytes at 0040eeb9
0040eeba  dw E4h
0040eebc  ds "GetClientRect"
0040eeca  dw 9h
0040eecc  ds "BeginPaint"
; undefined 1 bytes at 0040eed7
0040eed8  dw 80h
0040eeda  ds "DefWindowProcA"
; undefined 1 bytes at 0040eee9
0040eeea  dw 1CDh
0040eeec  ds "ReleaseDC"
0040eef6  dw 152h
0040eef8  ds "InvalidateRect"
; undefined 1 bytes at 0040ef07
0040ef08  dw EEh
0040ef0a  ds "GetDC"
0040ef10  dw 19Dh
0040ef12  ds "MoveWindow"
; undefined 1 bytes at 0040ef1d
0040ef1e  dw 13Dh
0040ef20  ds "GetWindowRect"
0040ef2e  dw 1F2h
0040ef30  ds "SetDlgItemTextA"
0040ef40  dw B4h
0040ef42  ds "EndDialog"
0040ef4c  dw D2h
0040ef4e  ds "FrameRect"
0040ef58  dw 1D3h
0040ef5a  ds "ScreenToClient"
; undefined 1 bytes at 0040ef69
0040ef6a  dw F3h
0040ef6c  ds "GetDlgItem"
; undefined 1 bytes at 0040ef77
0040ef78  dw 13Fh
0040ef7a  ds "GetWindowTextA"
; undefined 1 bytes at 0040ef89
0040ef8a  dw 1D8h
0040ef8c  ds "SendDlgItemMessageA"
0040efa0  dw 1F5h
0040efa2  ds "SetFocus"
; undefined 1 bytes at 0040efab
0040efac  dw 1A1h
0040efae  ds "OemToCharA"
; undefined 1 bytes at 0040efb9
0040efba  dw 79h
0040efbc  ds "DdeUninitialize"
0040efcc  dw 63h
0040efce  ds "DdeDisconnect"
0040efdc  dw F5h
0040efde  ds "GetDlgItemTextA"
0040efee  dw 66h
0040eff0  ds "DdeFreeDataHandle"
0040f002  dw 68h
0040f004  ds "DdeGetData"
; undefined 1 bytes at 0040f00f
0040f010  dw 5Ch
0040f012  ds "DdeClientTransaction"
; undefined 1 bytes at 0040f027
0040f028  dw 5Eh
0040f02a  ds "DdeConnect"
; undefined 1 bytes at 0040f035
0040f036  dw 61h
0040f038  ds "DdeCreateStringHandleA"
; undefined 1 bytes at 0040f04f
0040f050  dw 6Ch
0040f052  ds "DdeInitializeA"
; undefined 1 bytes at 0040f061
0040f062  dw 60h
0040f064  ds "DdeCreateDataHandle"
0040f078  dw 1DAh
0040f07a  ds "SendMessageA"
; undefined 1 bytes at 0040f087
0040f088  dw 8Eh
0040f08a  ds "DialogBoxParamA"
0040f09a  dw CDh
0040f09c  ds "FindWindowA"
0040f0a8  dw B8h
0040f0aa  ds "EnumChildWindows"
; undefined 1 bytes at 0040f0bb
0040f0bc  dw 11Dh
0040f0be  ds "GetParent"
0040f0c8  dw 183h
0040f0ca  ds "LoadStringA"
0040f0d6  dw A4h
0040f0d8  ds "DrawIcon"
; undefined 1 bytes at 0040f0e1
0040f0e2  dw CCh
0040f0e4  ds "FillRect"
; undefined 1 bytes at 0040f0ed
0040f0ee  dw F1h
0040f0f0  ds "GetDialogBaseUnits"
; undefined 1 bytes at 0040f103
0040f104  ds "USER32.dll"
; undefined 1 bytes at 0040f10f
0040f110  dw 46h
0040f112  ds "DeleteObject"
; undefined 1 bytes at 0040f11f
0040f120  dw FAh
0040f122  ds "GetStockObject"
; undefined 1 bytes at 0040f131
0040f132  dw 122h
0040f134  ds "PatBlt"
; undefined 1 bytes at 0040f13b
0040f13c  dw 40h
0040f13e  ds "CreateSolidBrush"
; undefined 1 bytes at 0040f14f
0040f150  dw 14Ah
0040f152  ds "SelectObject"
; undefined 1 bytes at 0040f15f
0040f160  dw 137h
0040f162  ds "RealizePalette"
; undefined 1 bytes at 0040f171
0040f172  dw 14Bh
0040f174  ds "SelectPalette"
0040f182  dw 62h
0040f184  ds "ExtTextOutA"
0040f190  dw 150h
0040f192  ds "SetBkColor"
; undefined 1 bytes at 0040f19d
0040f19e  dw 43h
0040f1a0  ds "DeleteDC"
; undefined 1 bytes at 0040f1a9
0040f1aa  dw Ah
0040f1ac  ds "BitBlt"
; undefined 1 bytes at 0040f1b3
0040f1b4  dw 1Fh
0040f1b6  ds "CreateCompatibleDC"
; undefined 1 bytes at 0040f1c9
0040f1ca  dw 107h
0040f1cc  ds "GetTextExtentPointA"
0040f1e0  dw 2Ch
0040f1e2  ds "CreateFontIndirectA"
0040f1f6  dw C7h
0040f1f8  ds "GetDeviceCaps"
0040f206  dw EAh
0040f208  ds "GetObjectA"
; undefined 1 bytes at 0040f213
0040f214  dw 35h
0040f216  ds "CreatePalette"
0040f224  dw 2Bh
0040f226  ds "CreateFontA"
0040f232  dw 17Eh
0040f234  ds "StretchBlt"
; undefined 1 bytes at 0040f23f
0040f240  dw 1Eh
0040f242  ds "CreateCompatibleBitmap"
; undefined 1 bytes at 0040f259
0040f25a  ds "GDI32.dll"
0040f264  dw 9h
0040f266  ds "GetOpenFileNameA"
; undefined 1 bytes at 0040f277
0040f278  ds "comdlg32.dll"
; undefined 1 bytes at 0040f285
0040f286  dw 117h
0040f288  ds "RegCloseKey"
0040f294  dw 136h
0040f296  ds "RegQueryValueExA"
; undefined 1 bytes at 0040f2a7
0040f2a8  dw 12Eh
0040f2aa  ds "RegOpenKeyExA"
0040f2b8  dw 24h
0040f2ba  ds "CloseServiceHandle"
; undefined 1 bytes at 0040f2cd
0040f2ce  dw 105h
0040f2d0  ds "OpenSCManagerA"
; undefined 1 bytes at 0040f2df
0040f2e0  dw 11Eh
0040f2e2  ds "RegDeleteKeyA"
0040f2f0  dw 123h
0040f2f2  ds "RegEnumKeyExA"
0040f300  dw 126h
0040f302  ds "RegEnumValueA"
0040f310  dw 120h
0040f312  ds "RegDeleteValueA"
0040f322  dw 140h
0040f324  ds "RegSetValueA"
; undefined 1 bytes at 0040f331
0040f332  dw 141h
0040f334  ds "RegSetValueExA"
; undefined 1 bytes at 0040f343
0040f344  dw 122h
0040f346  ds "RegEnumKeyA"
0040f352  dw 12Dh
0040f354  ds "RegOpenKeyA"
0040f360  dw 49h
0040f362  ds "DeleteService"
0040f370  dw 25h
0040f372  ds "ControlService"
; undefined 1 bytes at 0040f381
0040f382  dw 107h
0040f384  ds "OpenServiceA"
; undefined 1 bytes at 0040f391
0040f392  ds "ADVAPI32.dll"
; undefined 1 bytes at 0040f39f
0040f3a0  dw F4h
0040f3a2  ds "GetLastError"
; undefined 1 bytes at 0040f3af
0040f3b0  dw 211h
0040f3b2  ds "SetEnvironmentVariableA"
0040f3ca  dw D1h
0040f3cc  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 0040f3e1
0040f3e2  dw 20Ch
0040f3e4  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 0040f3f9
0040f3fa  dw 18h
0040f3fc  ds "CloseHandle"
0040f408  dw 210h
0040f40a  ds "SetEndOfFile"
; undefined 1 bytes at 0040f417
0040f418  dw EFh
0040f41a  ds "GetFileType"
0040f426  dw 31h
0040f428  ds "CreateFileA"
0040f434  dw F0h
0040f436  ds "GetFullPathNameA"
; undefined 1 bytes at 0040f447
0040f448  dw 1A6h
0040f44a  ds "MoveFileA"
0040f454  dw 168h
0040f456  ds "HeapAlloc"
0040f460  dw 16Eh
0040f462  ds "HeapFree"
; undefined 1 bytes at 0040f46b
0040f46c  dw FEh
0040f46e  ds "GetModuleHandleA"
; undefined 1 bytes at 0040f47f
0040f480  dw 128h
0040f482  ds "GetStartupInfoA"
0040f492  dw AAh
0040f494  ds "GetCommandLineA"
0040f4a4  dw 14Ch
0040f4a6  ds "GetVersion"
; undefined 1 bytes at 0040f4b1
0040f4b2  dw 6Bh
0040f4b4  ds "ExitProcess"
0040f4c0  dw 1ABh
0040f4c2  ds "MultiByteToWideChar"
0040f4d6  dw 26Eh
0040f4d8  ds "WideCharToMultiByte"
0040f4ec  dw 18Dh
0040f4ee  ds "LCMapStringA"
; undefined 1 bytes at 0040f4fb
0040f4fc  dw 18Eh
0040f4fe  ds "LCMapStringW"
; undefined 1 bytes at 0040f50b
0040f50c  dw 12Bh
0040f50e  ds "GetStringTypeA"
; undefined 1 bytes at 0040f51d
0040f51e  dw 12Eh
0040f520  ds "GetStringTypeW"
; undefined 1 bytes at 0040f52f
0040f530  dw 246h
0040f532  ds "TerminateProcess"
; undefined 1 bytes at 0040f543
0040f544  dw D3h
0040f546  ds "GetCurrentProcess"
0040f558  dw 229h
0040f55a  ds "SetStdHandle"
; undefined 1 bytes at 0040f567
0040f568  dw 21Bh
0040f56a  ds "SetHandleCount"
; undefined 1 bytes at 0040f579
0040f57a  dw 12Ah
0040f57c  ds "GetStdHandle"
; undefined 1 bytes at 0040f589
0040f58a  dw 27Bh
0040f58c  ds "WriteFile"
0040f596  dw 219h
0040f598  ds "SetFilePointer"
; undefined 1 bytes at 0040f5a7
0040f5a8  dw 1D6h
0040f5aa  ds "ReadFile"
; undefined 1 bytes at 0040f5b3
0040f5b4  dw 16Ch
0040f5b6  ds "HeapDestroy"
0040f5c2  dw 16Ah
0040f5c4  ds "HeapCreate"
; undefined 1 bytes at 0040f5cf
0040f5d0  dw 25Eh
0040f5d2  ds "VirtualFree"
0040f5de  dw 25Bh
0040f5e0  ds "VirtualAlloc"
; undefined 1 bytes at 0040f5ed
0040f5ee  dw 250h
0040f5f0  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 0040f609
0040f60a  dw 96h
0040f60c  ds "FreeEnvironmentStringsA"
0040f624  dw 97h
0040f626  ds "FreeEnvironmentStringsW"
0040f63e  dw E1h
0040f640  ds "GetEnvironmentStrings"
0040f656  dw E3h
0040f658  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 0040f66f
0040f670  dw A3h
0040f672  ds "GetCPInfo"
0040f67c  dw 9Dh
0040f67e  ds "GetACP"
; undefined 1 bytes at 0040f685
0040f686  dw 109h
0040f688  ds "GetOEMCP"
; undefined 1 bytes at 0040f691
0040f692  dw 1E5h
0040f694  ds "RtlUnwind"
; undefined 2 bytes at 0040f69e
0040f6a0  IMAGE_DIRECTORY_ENTRY_EXPORT 
0040f6c8  ibo32 004021de
0040f6cc  ibo32 00401e58
0040f6d0  ibo32 00402085
0040f6d4  ibo32 0040f6f3
0040f6d8  ibo32 0040f6ff
0040f6dc  ibo32 0040f70f
0040f6e0  dw 0h
0040f6e2  dw 1h
0040f6e4  dw 2h
0040f6e6  ds "UNWISE32.EXE"
0040f6f3  ds "_ItemDlg@16"
0040f6ff  ds "_MainWndProc@16"
0040f70f  ds "_SharedDlg@16"
; undefined 303 bytes at 0040f71d
0041004c  addr 00410068
00410050  addr 00410058
00410054  undefined4 00000001h
00410058  ds "GLBSUninstall"
; undefined 2 bytes at 00410066
00410068  ds "Software\\Microsoft\\Windows\\CurrentVersion\\SharedDLLs"
; undefined 3 bytes at 0041009d
004100a0  ds "%s /z %s %s"
004100ac  ds "_MSRSTRT.EXE"
; undefined 3 bytes at 004100b9
004100bc  ds "_MSSETUP.EXE"
; undefined 7 bytes at 004100c9
004100d0  ds "install.log"
004100dc  ds "Ctl3dSubclassDlgEx"
; undefined 1 bytes at 004100ef
004100f0  ds "Ctl3dAutoSubclass"
; undefined 2 bytes at 00410102
00410104  ds "Ctl3dUnregister"
00410114  ds "Ctl3dRegister"
; undefined 2 bytes at 00410122
00410124  ds "CTL3D32.DLL"
00410130  ds "No Background"
; undefined 2 bytes at 0041013e
00410140  ds "End Blue"
; undefined 3 bytes at 00410149
0041014c  ds "End Green"
; undefined 2 bytes at 00410156
00410158  ds "End Red"
00410160  ds "Start Blue"
; undefined 1 bytes at 0041016b
0041016c  ds "Start Green"
00410178  ds "Settings"
; undefined 3 bytes at 00410181
00410184  ds "Start Red"
; undefined 14 bytes at 0041018e
0041019c  ds "INSTALL.LOG"
; undefined 8 bytes at 004101a8
004101b0  ds "%s=%s"
; undefined 2 bytes at 004101b6
004101b8  ds "%s Value Name: %s=%s"
; undefined 3 bytes at 004101cd
004101d0  ds "%s Value Name: %s"
; undefined 2 bytes at 004101e2
004101e4  ds "%s: [%s] %s=%s"
; undefined 1 bytes at 004101f3
004101f4  ds "Execute Name: "
; undefined 1 bytes at 00410203
00410204  ds "Common Start Menu"
; undefined 2 bytes at 00410216
00410218  ds "Start Menu"
; undefined 1 bytes at 00410223
00410224  ds "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders"
; undefined 3 bytes at 00410265
00410268  ds "Per-User ID: "
; undefined 2 bytes at 00410276
00410278  ds "User Rights: Admin"
; undefined 1 bytes at 0041028b
0041028c  ds "Serial Number: "
0041029c  ds "Version Number: "
; undefined 3 bytes at 004102ad
004102b0  ds "Product: "
; undefined 2 bytes at 004102ba
004102bc  ds "Manufacturer: "
; undefined 1 bytes at 004102cb
004102cc  ds "Uninstall MIF: "
004102dc  ds "RegDB Tree: "
; undefined 11 bytes at 004102e9
004102f4  ds "File Tree: "
00410300  ds "Made Dir: "
; undefined 1 bytes at 0041030b
0041030c  ds "SubSystem: B"
; undefined 3 bytes at 00410319
0041031c  ds "Icon Cmd: "
; undefined 1 bytes at 00410327
00410328  ds "Icon Name: "
00410334  ds "Icon Group: "
; undefined 3 bytes at 00410341
00410344  ds "Execute Program: "
; undefined 2 bytes at 00410356
00410358  ds "Execute Path: "
; undefined 1 bytes at 00410367
00410368  ds "INI Old: "
; undefined 2 bytes at 00410372
00410374  ds "INI Val: "
; undefined 2 bytes at 0041037e
00410380  ds "INI Item: "
; undefined 1 bytes at 0041038b
0041038c  ds "INI Sect: "
; undefined 9 bytes at 00410397
004103a0  ds "INI File: "
; undefined 1 bytes at 004103ab
004103ac  ds "INI New: "
; undefined 2 bytes at 004103b6
004103b8  ds "Self-Register: "
004103c8  ds "Add Device: "
; undefined 3 bytes at 004103d5
004103d8  ds "Create Service: "
; undefined 11 bytes at 004103e9
004103f4  ds "Backup Copy: "
; undefined 2 bytes at 00410402
00410404  ds "File Edit: "
00410410  ds "RegDB Old: "
0041041c  ds "RegDB Root: "
; undefined 3 bytes at 00410429
0041042c  ds "RegDB Type: "
; undefined 3 bytes at 00410439
0041043c  ds "RegDB Name: "
; undefined 3 bytes at 00410449
0041044c  ds "RegDB Val: "
00410458  ds "RegDB Key: "
00410464  ds "File Overwrite: "
; undefined 3 bytes at 00410475
00410478  ds "Shell Link: "
; undefined 3 bytes at 00410485
00410488  ds "File Copy: "
00410494  ds "Shared DLL counter ignored:"
004104b0  ds "Non-System File:"
; undefined 3 bytes at 004104c1
004104c4  ds "%s %s"
; undefined 2 bytes at 004104ca
004104cc  ds " INSTALL"
; undefined 3 bytes at 004104d5
004104d8  ds " INSTALLATION"
; undefined 2 bytes at 004104e6
004104e8  ds "Title:"
; undefined 9 bytes at 004104ef
004104f8  ds "\\WIN32S"
; undefined 16 bytes at 00410500
00410510  ds " /U \""
; undefined 10 bytes at 00410516
00410520  ds "Software\\Wise Solutions\\WamUser"
; undefined 8 bytes at 00410540
00410548  ds "\r\n\r\n%s"
; undefined 1 bytes at 0041054f
00410550  ds "GROUPS"
; undefined 1 bytes at 00410557
00410558  ds "PROGMAN"
00410560  ds "[DeleteGroup(%s)]"
; undefined 2 bytes at 00410572
00410574  ds "STARTUP"
0041057c  ds "[DeleteItem(%s)]"
; undefined 3 bytes at 0041058d
00410590  ds "[ShowGroup(%s,1)]"
; undefined 2 bytes at 004105a2
004105a4  ds "[ShowGroup(%s,2)]"
; undefined 30 bytes at 004105b6
004105d4  ds "OleUninitialize"
004105e4  ds "DllUnregisterServer"
004105f8  ds "DllRegisterServer"
; undefined 2 bytes at 0041060a
0041060c  ds "OleInitialize"
; undefined 2 bytes at 0041061a
0041061c  ds "OLE32.DLL"
; undefined 2 bytes at 00410626
00410628  ds "%s /UNREGSERVER"
; undefined 4 bytes at 00410638
0041063c  ds "Software\\Borland"
; undefined 3 bytes at 0041064d
00410650  ds "Software\\Borland\\BLW32"
; undefined 1 bytes at 00410667
00410668  ds "IB_Server"
; undefined 2 bytes at 00410672
00410674  ds "UseCount"
; undefined 3 bytes at 0041067d
00410680  ds "Software\\Borland\\Database Engine"
; undefined 7 bytes at 004106a1
004106a8  ds "Language"
; undefined 7 bytes at 004106b1
004106b8  ds "Msg%d"
; undefined 2 bytes at 004106be
004106c0  ds "[386Enh]"
; undefined 3 bytes at 004106c9
004106cc  ds "device="
004106d4  ds "~GLBS383.TMP"
; undefined 3 bytes at 004106e1
004106e4  ds "\\SYSTEM.INI"
004106f0  ds "Font Character Size"
00410704  ds "Font Character Set"
; undefined 1 bytes at 00410717
00410718  ds "Title Font"
; undefined 1 bytes at 00410723
00410724  ds "Times New Roman"
00410734  ds "Text Font"
; undefined 2 bytes at 0041073e
00410740  ds "Canceled by user"
; undefined 3 bytes at 00410751
00410754  ds "Success"
0041075c  ds "Failed"
; undefined 1 bytes at 00410763
00410764  ds "Uninstall"
; undefined 2 bytes at 0041076e
00410770  ds "Rollback"
; undefined 3 bytes at 00410779
0041077c  ds "START COMPONENT\r\n  NAME = \"WORKSTATION\"\r\n  START GROUP\r\n    NAME = \"ComponentID\"\r\n    ID = 1\r\n    CLASS = \"DMTF|ComponentID|1.0\"\r\n    STAR...
00410d64  ds "Msg1000"
00410d6c  ds "%02d/%02d/%02d %d:%02d"
; undefined 1 bytes at 00410d83
00410d84  ds "_MSSETUP.BAT"
; undefined 3 bytes at 00410d91
00410d94  ds "del %s\r\nrename %s %s\r\n"
; undefined 1 bytes at 00410dab
00410dac  ds "rename"
; undefined 1 bytes at 00410db3
00410db4  ds "WININIT.INI"
00410dc0  ds "~GLU%04x.TMP"
; undefined 3 bytes at 00410dcd
00410dd0  ds "[rename]\r\nNUL=%s\r\n"
; undefined 1 bytes at 00410de3
00410de4  ds "NUL=%s\r\n"
; undefined 3 bytes at 00410ded
00410df0  addr 00410dfa
; undefined 520 bytes at 00410df4
00410ffc  undefined4 00000001h
; undefined 16 bytes at 00411000
00411010  addr 0040b050
00411014  undefined4 00000002h
00411018  undefined4 00000001h
; undefined 4 bytes at 0041101c
00411020  undefined4 00000002h
00411024  undefined4 00000002h
; undefined 360 bytes at 00411028
00411190  addr 00411190
00411194  addr 00411190
00411198  addr 004111a8
0041119c  addr 004111a8
004111a0  undefined4 FFFFFFFFh
004111a4  undefined4 FFFFFFFFh
004111a8  undefined4 000000F0h
004111ac  undefined4 000000F1h
004111b0  undefined4 00000000h
004111b4  undefined4 00000000h
004111b8  undefined4 00000000h
; undefined 8156 bytes at 004111bc
00413198  undefined4 00000000h
; undefined 4 bytes at 0041319c
004131a0  undefined4 00000000h
; undefined 12 bytes at 004131a4
004131b0  addr 00411190
004131b4  undefined4 000001E0h
004131b8  undefined4 C0000005h
; undefined 8 bytes at 004131bc
004131c4  undefined4 C000001Dh
; undefined 8 bytes at 004131c8
004131d0  undefined4 C0000096h
; undefined 16 bytes at 004131d4
004131e4  undefined4 00000000h
; undefined 8 bytes at 004131e8
004131f0  undefined4 00000000h
; undefined 60 bytes at 004131f4
00413230  undefined4 00000003h
00413234  undefined4 00000007h
00413238  undefined4 0000000Ah
0041323c  undefined4 0000008Ch
00413240  undefined1 01h
00413241  undefined1 02h
; undefined 6 bytes at 00413242
00413248  undefined4 000003A4h
; undefined 44 bytes at 0041324c
00413278  undefined4 000003A8h
0041327c  undefined4 A3DAA3C1h
00413280  undefined4 00000020h
00413284  undefined4 00000000h
00413288  undefined1 00h
00413289  undefined1 00h
0041328a  undefined1 00h
; undefined 5 bytes at 0041328b
00413290  undefined1 00h
00413291  undefined1 00h
00413292  undefined1 00h
00413293  undefined1 00h
; undefined 168 bytes at 00413294
0041333c  undefined4 00000000h
00413340  undefined4 00000000h
00413344  undefined4 00000000h
00413348  undefined4 00000002h
; undefined 4 bytes at 0041334c
00413350  undefined4 00000008h
; undefined 4 bytes at 00413354
00413358  undefined4 00000009h
0041335c  addr 0040e53c
; undefined 132 bytes at 00413360
004133e4  undefined4 00000000h
004133e8  undefined4 00000000h
; undefined 4 bytes at 004133ec
004133f0  undefined4 00000000h
; undefined 4 bytes at 004133f4
004133f8  undefined4 00000000h
; undefined 12 bytes at 004133fc
00413408  undefined4 00000000h
; undefined 12 bytes at 0041340c
00413418  undefined4 00000000h
; undefined 4 bytes at 0041341c
00413420  undefined4 00000000h
; undefined 4 bytes at 00413424
00413428  undefined4 00000000h
0041342c  undefined4 00000000h
; undefined 60 bytes at 00413430
0041346c  undefined4 00000000h
00413470  undefined4 00000000h
00413474  undefined4 00000000h
00413478  undefined4 00000000h
0041347c  undefined4 00000000h
00413480  undefined4 00000000h
; undefined 268 bytes at 00413484
00413590  undefined4 00000000h
; undefined 4 bytes at 00413594
00413598  undefined4 00000000h
0041359c  undefined1 00h
; undefined 259 bytes at 0041359d
004136a0  undefined1 00h
004136a1  undefined1 00h
; undefined 254 bytes at 004136a2
004137a0  undefined4 00000000h
004137a4  undefined4 00000000h
; undefined 12 bytes at 004137a8
004137b4  undefined4 00000000h
004137b8  undefined4 00000000h
004137bc  undefined4 00000000h
004137c0  undefined4 00000000h
004137c4  undefined4 00000000h
004137c8  undefined4 00000000h
; undefined 4 bytes at 004137cc
004137d0  undefined4 00000000h
004137d4  undefined4 00000000h
004137d8  undefined4 00000000h
004137dc  undefined4 00000000h
004137e0  undefined4 00000000h
004137e4  undefined4 00000000h
004137e8  undefined4 00000000h
004137ec  undefined4 00000000h
004137f0  undefined4 00000000h
004137f4  undefined4 00000000h
004137f8  undefined4 00000000h
004137fc  undefined4 00000000h
00413800  undefined4 00000000h
00413804  undefined4 00000000h
00413808  undefined4 00000000h
0041380c  undefined4 00000000h
00413810  undefined1 00h
; undefined 3 bytes at 00413811
00413814  undefined4 00000000h
00413818  undefined4 00000000h
0041381c  undefined4 00000000h
00413820  undefined4 00000000h
00413824  undefined4 00000000h
00413828  undefined4 00000000h
0041382c  undefined2 0000h
; undefined 2 bytes at 0041382e
00413830  undefined4 00000000h
00413834  undefined4 00000000h
00413838  undefined4 00000000h
0041383c  undefined4 00000000h
00413840  undefined4 00000000h
00413844  undefined4 00000000h
00413848  undefined4 00000000h
0041384c  undefined4 00000000h
00413850  undefined4 00000000h
00413854  undefined4 00000000h
00413858  undefined1 00h
; undefined 3 bytes at 00413859
0041385c  undefined4 00000000h
00413860  undefined4 00000000h
00413864  undefined4 00000000h
00413868  undefined4 00000000h
0041386c  undefined4 00000000h
00413870  undefined4 00000000h
00413874  undefined4 00000000h
00413878  undefined4 00000000h
0041387c  undefined4 00000000h
00413880  undefined4 00000000h
00413884  undefined4 00000000h
00413888  undefined4 00000000h
0041388c  undefined4 00000000h
; undefined 4 bytes at 00413890
00413894  undefined4 00000000h
00413898  undefined4 00000000h
0041389c  undefined4 00000000h
004138a0  undefined4 00000000h
004138a4  undefined4 00000000h
004138a8  undefined4 00000000h
004138ac  undefined4 00000000h
; undefined 8 bytes at 004138b0
004138b8  undefined4 00000000h
004138bc  undefined4 00000000h
004138c0  undefined4 00000000h
; undefined 28 bytes at 004138c4
004138e0  undefined1 00h
; undefined 639 bytes at 004138e1
00413b60  undefined1 00h
; undefined 3 bytes at 00413b61
00413b64  undefined4 00000000h
; undefined 8 bytes at 00413b68
00413b70  undefined4 00000000h
00413b74  undefined4 00000000h
00413b78  undefined4 00000000h
00413b7c  undefined4 00000000h
00413b80  undefined4 00000000h
00413b84  undefined4 00000000h
00413b88  undefined4 00000000h
00413b8c  undefined4 00000000h
00413b90  undefined4 00000000h
00413b94  undefined4 00000000h
00413b98  undefined4 00000000h
00413b9c  undefined4 00000000h
00413ba0  undefined4 00000000h
00413ba4  undefined4 00000000h
00413ba8  undefined4 00000000h
00413bac  undefined4 00000000h
00413bb0  undefined4 00000000h
00413bb4  undefined4 00000000h
00413bb8  undefined4 00000000h
00413bbc  undefined4 00000000h
00413bc0  undefined4 00000000h
; undefined 28 bytes at 00413bc4
00413be0  undefined4 00000000h
; undefined 8 bytes at 00413be4
00413bec  undefined4 00000000h
; undefined 8 bytes at 00413bf0
00413bf8  undefined4 00000000h
00413bfc  undefined4 00000000h
00413c00  undefined4 00000000h
00413c04  undefined4 00000000h
00413c08  undefined4 00000000h
00413c0c  undefined4 00000000h
00413c10  undefined4 00000000h
; undefined 12 bytes at 00413c14
00413c20  undefined4 00000000h
00413c24  undefined4 00000000h
; undefined 88 bytes at 00413c28
00413c80  undefined4 00000000h
00413c84  undefined4 00000000h
00413c88  undefined4 00000000h
00413c8c  undefined4 00000000h
00413c90  undefined2 0000h
; undefined 2 bytes at 00413c92
00413c94  undefined4 00000000h
00413c98  undefined4 00000000h
; undefined 4 bytes at 00413c9c
00413ca0  undefined4 00000000h
; undefined 28 bytes at 00413ca4
00413cc0  undefined4 00000000h
00413cc4  undefined4 00000000h
; undefined 248 bytes at 00413cc8
00413dc0  undefined4 00000000h
00413dc4  undefined4 00000000h
00413dc8  undefined4 00000000h
00413dcc  undefined4 00000000h
00413dd0  undefined4 00000000h
00414000  IMAGE_RESOURCE_DIRECTORY 
00414010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414040  IMAGE_RESOURCE_DIRECTORY 
00414050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414058  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414070  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414078  IMAGE_RESOURCE_DIRECTORY 
00414088  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414090  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414100  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414108  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414110  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414118  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414120  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414128  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414130  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414138  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414140  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414148  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414150  IMAGE_RESOURCE_DIRECTORY 
00414160  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414168  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414170  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414178  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414180  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414188  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414190  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414198  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414200  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414208  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414210  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414218  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414220  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414228  IMAGE_RESOURCE_DIRECTORY 
00414238  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414240  IMAGE_RESOURCE_DIRECTORY 
00414250  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414258  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414260  IMAGE_RESOURCE_DIRECTORY 
00414270  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414278  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414280  IMAGE_RESOURCE_DIRECTORY 
00414290  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414298  IMAGE_RESOURCE_DIRECTORY 
004142a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004142b0  IMAGE_RESOURCE_DIRECTORY 
004142c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004142c8  IMAGE_RESOURCE_DIRECTORY 
004142d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004142e0  IMAGE_RESOURCE_DIRECTORY 
004142f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004142f8  IMAGE_RESOURCE_DIRECTORY 
00414308  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414310  IMAGE_RESOURCE_DIRECTORY 
00414320  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414328  IMAGE_RESOURCE_DIRECTORY 
00414338  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414340  IMAGE_RESOURCE_DIRECTORY 
00414350  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414358  IMAGE_RESOURCE_DIRECTORY 
00414368  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414370  IMAGE_RESOURCE_DIRECTORY 
00414380  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414388  IMAGE_RESOURCE_DIRECTORY 
00414398  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004143a0  IMAGE_RESOURCE_DIRECTORY 
004143b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004143b8  IMAGE_RESOURCE_DIRECTORY 
004143c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004143d0  IMAGE_RESOURCE_DIRECTORY 
004143e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004143e8  IMAGE_RESOURCE_DIRECTORY 
004143f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414400  IMAGE_RESOURCE_DIRECTORY 
00414410  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414418  IMAGE_RESOURCE_DIRECTORY 
00414428  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414430  IMAGE_RESOURCE_DIRECTORY 
00414440  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414448  IMAGE_RESOURCE_DIRECTORY 
00414458  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414460  IMAGE_RESOURCE_DIRECTORY 
00414470  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414478  IMAGE_RESOURCE_DIRECTORY 
00414488  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414490  IMAGE_RESOURCE_DIRECTORY 
004144a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004144a8  IMAGE_RESOURCE_DIRECTORY 
004144b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004144c0  IMAGE_RESOURCE_DIRECTORY 
004144d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004144d8  IMAGE_RESOURCE_DIRECTORY 
004144e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004144f0  IMAGE_RESOURCE_DIRECTORY 
00414500  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414508  IMAGE_RESOURCE_DIRECTORY 
00414518  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414520  IMAGE_RESOURCE_DIRECTORY 
00414530  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414538  IMAGE_RESOURCE_DIRECTORY 
00414548  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414550  IMAGE_RESOURCE_DIRECTORY 
00414560  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414568  IMAGE_RESOURCE_DIRECTORY 
00414578  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414580  IMAGE_RESOURCE_DIRECTORY 
00414590  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414598  IMAGE_RESOURCE_DIRECTORY 
004145a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004145b0  IMAGE_RESOURCE_DIRECTORY 
004145c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004145c8  IMAGE_RESOURCE_DIRECTORY 
004145d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004145e0  IMAGE_RESOURCE_DIRECTORY 
004145f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004145f8  IMAGE_RESOURCE_DIRECTORY 
00414608  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414610  IMAGE_RESOURCE_DIRECTORY 
00414620  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414628  IMAGE_RESOURCE_DIRECTORY 
00414638  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414640  IMAGE_RESOURCE_DIRECTORY 
00414650  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414658  IMAGE_RESOURCE_DIRECTORY 
00414668  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414670  IMAGE_RESOURCE_DIRECTORY 
00414680  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414688  IMAGE_RESOURCE_DIRECTORY 
00414698  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004146a0  IMAGE_RESOURCE_DIRECTORY 
004146b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004146b8  IMAGE_RESOURCE_DIRECTORY 
004146c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004146d0  IMAGE_RESOURCE_DIRECTORY 
004146e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004146e8  IMAGE_RESOURCE_DIRECTORY 
004146f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414700  IMAGE_RESOURCE_DIRECTORY 
00414710  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414718  IMAGE_RESOURCE_DIRECTORY 
00414728  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414730  IMAGE_RESOURCE_DIRECTORY 
00414740  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414748  IMAGE_RESOURCE_DIRECTORY 
00414758  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414760  IMAGE_RESOURCE_DIRECTORY 
00414770  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414778  IMAGE_RESOURCE_DIRECTORY 
00414788  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414790  IMAGE_RESOURCE_DIRECTORY 
004147a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004147a8  IMAGE_RESOURCE_DIRECTORY 
004147b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004147c0  IMAGE_RESOURCE_DIRECTORY 
004147d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004147d8  IMAGE_RESOURCE_DIRECTORY 
004147e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004147f0  IMAGE_RESOURCE_DIRECTORY 
00414800  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414808  IMAGE_RESOURCE_DIRECTORY 
00414818  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414820  IMAGE_RESOURCE_DATA_ENTRY 
00414830  IMAGE_RESOURCE_DATA_ENTRY 
00414840  IMAGE_RESOURCE_DATA_ENTRY 
00414850  IMAGE_RESOURCE_DATA_ENTRY 
00414860  IMAGE_RESOURCE_DATA_ENTRY 
00414870  IMAGE_RESOURCE_DATA_ENTRY 
00414880  IMAGE_RESOURCE_DATA_ENTRY 
00414890  IMAGE_RESOURCE_DATA_ENTRY 
004148a0  IMAGE_RESOURCE_DATA_ENTRY 
004148b0  IMAGE_RESOURCE_DATA_ENTRY 
004148c0  IMAGE_RESOURCE_DATA_ENTRY 
004148d0  IMAGE_RESOURCE_DATA_ENTRY 
004148e0  IMAGE_RESOURCE_DATA_ENTRY 
004148f0  IMAGE_RESOURCE_DATA_ENTRY 
00414900  IMAGE_RESOURCE_DATA_ENTRY 
00414910  IMAGE_RESOURCE_DATA_ENTRY 
00414920  IMAGE_RESOURCE_DATA_ENTRY 
00414930  IMAGE_RESOURCE_DATA_ENTRY 
00414940  IMAGE_RESOURCE_DATA_ENTRY 
00414950  IMAGE_RESOURCE_DATA_ENTRY 
00414960  IMAGE_RESOURCE_DATA_ENTRY 
00414970  IMAGE_RESOURCE_DATA_ENTRY 
00414980  IMAGE_RESOURCE_DATA_ENTRY 
00414990  IMAGE_RESOURCE_DATA_ENTRY 
004149a0  IMAGE_RESOURCE_DATA_ENTRY 
004149b0  IMAGE_RESOURCE_DATA_ENTRY 
004149c0  IMAGE_RESOURCE_DATA_ENTRY 
004149d0  IMAGE_RESOURCE_DATA_ENTRY 
004149e0  IMAGE_RESOURCE_DATA_ENTRY 
004149f0  IMAGE_RESOURCE_DATA_ENTRY 
00414a00  IMAGE_RESOURCE_DATA_ENTRY 
00414a10  IMAGE_RESOURCE_DATA_ENTRY 
00414a20  IMAGE_RESOURCE_DATA_ENTRY 
00414a30  IMAGE_RESOURCE_DATA_ENTRY 
00414a40  IMAGE_RESOURCE_DATA_ENTRY 
00414a50  IMAGE_RESOURCE_DATA_ENTRY 
00414a60  IMAGE_RESOURCE_DATA_ENTRY 
00414a70  IMAGE_RESOURCE_DATA_ENTRY 
00414a80  IMAGE_RESOURCE_DATA_ENTRY 
00414a90  IMAGE_RESOURCE_DATA_ENTRY 
00414aa0  IMAGE_RESOURCE_DATA_ENTRY 
00414ab0  IMAGE_RESOURCE_DATA_ENTRY 
00414ac0  IMAGE_RESOURCE_DATA_ENTRY 
00414ad0  IMAGE_RESOURCE_DATA_ENTRY 
00414ae0  IMAGE_RESOURCE_DATA_ENTRY 
00414af0  IMAGE_RESOURCE_DATA_ENTRY 
00414b00  IMAGE_RESOURCE_DATA_ENTRY 
00414b10  IMAGE_RESOURCE_DATA_ENTRY 
00414b20  IMAGE_RESOURCE_DATA_ENTRY 
00414b30  IMAGE_RESOURCE_DATA_ENTRY 
00414b40  IMAGE_RESOURCE_DATA_ENTRY 
00414b50  IMAGE_RESOURCE_DATA_ENTRY 
00414b60  IMAGE_RESOURCE_DATA_ENTRY 
00414b70  IMAGE_RESOURCE_DATA_ENTRY 
00414b80  IMAGE_RESOURCE_DATA_ENTRY 
00414b90  IMAGE_RESOURCE_DATA_ENTRY 
00414ba0  IMAGE_RESOURCE_DATA_ENTRY 
00414bb0  IMAGE_RESOURCE_DATA_ENTRY 
00414bc0  IMAGE_RESOURCE_DATA_ENTRY 
00414bd0  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_StringTable_1_409:
00414be0  p_unicode u""
00414be2  p_unicode u"Installation Logs"
00414c06  p_unicode u"Wise Uninstall"
00414c24  p_unicode u"Could not open INSTALL.LOG file."
00414c66  p_unicode u"Invalid INSTALL.LOG file."
00414c9a  p_unicode u"Select Private Files to Remove"
00414cd8  p_unicode u"The following files should be deleted to remove the software from your system.  Press the Select All button to remove all of the listed files or sel...
00414e38  p_unicode u"Welcome to the %s uninstall program.\n\nYou can choose to automatically uninstall this software or to choose exactly which changes are made to your ...
00414f6c  p_unicode u"Select System Files to Remove"
00414fa8  p_unicode u"The following files were copied to your Windows/System directories during the installation.  Use caution when removing these files, they may be in u...
004150fc  p_unicode u"Select the Custom button to select which modifications are to be made during the uninstall. Select the Automatic button for the default uninstall op...
00415278  p_unicode u"Select Directories to Remove"
004152b2  p_unicode u"The following directories were created during the installation.  Selecting a directory will remove it and all files and directories that are contain...
004153f6  p_unicode u"You are now ready to uninstall the %s from your system."
00415466  p_unicode u"Select INI Files to Remove"
0041549c  p_unicode u"The following INI files were created during the installation.  Select those INI files that you want to remove."
; undefined 2 bytes at 0041557a
Rsrc_StringTable_2_409:
0041557c  p_unicode u"Select Uninstall Method"
004155ac  p_unicode u"Select INI Items to Edit"
004155de  p_unicode u"The following INI entries were changed during the installation.  Select those INI entries that you want to change back."
004156ce  p_unicode u"Perform Uninstall"
004156f2  p_unicode u"Select Registry Keys to Remove"
00415730  p_unicode u"The following Registration Database Keys were created during the installation.  Select those keys that you want to remove."
00415826  p_unicode u"Press the Finish button to perform the uninstall. Press the Back button to change any of the uninstall options. Press the Cancel button to exit the ...
00415964  p_unicode u"Select Registry Keys to Edit"
0041599e  p_unicode u"The following Registration Database Keys were changed during the installation.  Select those keys that you want to change back."
00415a9e  p_unicode u"Uninstall"
00415ab2  p_unicode u"Select Icons to Remove"
00415ae0  p_unicode u"The following icons were added to the Program Manager during the installation.  Select those icons that you want to remove."
00415bd8  p_unicode u"The local interbase server must be stopped before BDE can be uninstalled. Please shutdown the interbase server and press the Retry button."
00415cee  p_unicode u"Removing File:\r\n"
00415d10  p_unicode u"Removing System File:\r\n"
00415d40  p_unicode u"Removing Directory:\r\n"
Rsrc_StringTable_3_409:
00415d6c  p_unicode u"Removing Empty Directories:\r\n"
00415da8  p_unicode u"Removing INI File:\r\n"
00415dd2  p_unicode u"Editing INI File:\r\n"
00415dfa  p_unicode u"Removing Registration Database Key:\r\n"
00415e46  p_unicode u"Editing Registration Database Key:\r\n"
00415e90  p_unicode u"Removing Icon:\r\n"
00415eb2  p_unicode u"The system indicates that the following shared file is no longer used by any programs and may be deleted.\n\n%s\n\nIf any programs are still using t...
0041604c  p_unicode u"Leaving this file will not harm your system. If you are not sure what to do, you should select the No to All button. Do you want to remove the share...
00416184  p_unicode u"Self-Unregistering file:\r\n"
004161ba  p_unicode u"The following sub-systems were configured during the installation.  Select those sub-systems that you want to removed."
004162a8  p_unicode u"Select Sub-Systems to Remove"
004162e2  p_unicode u"Press the Continue button to remove the selected sub-systems.\nPress Cancel to abort the uninstall."
004163a8  p_unicode u"Removing Sub-System:\r\n"
004163d6  p_unicode u"Performing uninstall of the %s...\n\nPress the Cancel button to cancel the uninstall process and exit this program."
004164ba  p_unicode u"&Next >"
004164ca  p_unicode u"< &Back"
; undefined 2 bytes at 004164da
Rsrc_StringTable_4_409:
004164dc  p_unicode u"Cancel"
004164ea  p_unicode u"Select &All"
00416502  p_unicode u"&Select None"
0041651c  p_unicode u"&Yes"
00416526  p_unicode u"&No"
0041652e  p_unicode u"No to &All"
00416544  p_unicode u"Select Registry Trees to Remove"
00416584  p_unicode u"The following registry trees were added during the installation. Select those registry keys that you want removed, including all of their sub-keys."
004166ac  p_unicode u"Removing Registration Database Key Sub-Tree:\r\n"
0041670a  p_unicode u"Executing External Program:\r\n"
00416746  p_unicode u"Deleting Service:\r\n"
0041676e  p_unicode u"Are you sure you want to cancel the uninstall?"
004167cc  p_unicode u"&Automatic"
004167e2  p_unicode u"&Custom"
004167f2  p_unicode u"Remove Shared Component"
00416822  p_unicode u"&Finish"
; undefined 2 bytes at 00416832
Rsrc_StringTable_5_409:
00416834  p_unicode u"Perform Rollback"
00416856  p_unicode u"You selected to backup files that were replaced during the installation. Selecting a rollback will return your computer to the state it was before t...
00416a24  p_unicode u"You should only perform a rollback if no other applications have been installed after the installation for this software. Only the last installation...
00416bcc  p_unicode u"This software was installed under an account with administrator rights. You should log onto an account with administrator rights to uninstall this s...
00416d06  p_unicode u"This uninstall must reboot your computer to replace files that were in-use. Press the OK button to reboot your computer."
00416df8  p_unicode u"Yes &to All"
00416e10  p_unicode u""
00416e12  p_unicode u""
00416e14  p_unicode u""
00416e16  p_unicode u""
00416e18  p_unicode u""
00416e1a  p_unicode u""
00416e1c  p_unicode u""
00416e1e  p_unicode u""
00416e20  p_unicode u""
00416e22  p_unicode u""
Rsrc_Icon_1_409:
00416e24  IconRes <Icon-Image>
Rsrc_Icon_2_409:
0041710c  IconRes <Icon-Image>
Rsrc_Icon_3_409:
004173f4  IconRes <Icon-Image>
Rsrc_Icon_4_409:
004176dc  IconRes <Icon-Image>
Rsrc_Icon_5_409:
004179c4  IconRes <Icon-Image>
Rsrc_Icon_6_409:
00417cac  IconRes <Icon-Image>
Rsrc_Icon_7_409:
00417f94  IconRes <Icon-Image>
Rsrc_Icon_8_409:
0041827c  IconRes <Icon-Image>
Rsrc_Icon_9_409:
00418564  IconRes <Icon-Image>
Rsrc_Icon_a_409:
0041884c  IconRes <Icon-Image>
Rsrc_Icon_b_409:
00418b34  IconRes <Icon-Image>
Rsrc_Icon_c_409:
00418e1c  IconRes <Icon-Image>
Rsrc_Icon_d_409:
00419104  IconRes <Icon-Image>
Rsrc_Icon_e_409:
004193ec  IconRes <Icon-Image>
Rsrc_Icon_f_409:
004196d4  IconRes <Icon-Image>
Rsrc_Icon_10_409:
004199bc  IconRes <Icon-Image>
Rsrc_Icon_11_409:
00419ca4  IconRes <Icon-Image>
Rsrc_Icon_12_409:
00419f8c  IconRes <Icon-Image>
Rsrc_Icon_13_409:
0041a274  IconRes <Icon-Image>
Rsrc_Icon_14_409:
0041a55c  IconRes <Icon-Image>
Rsrc_Icon_15_409:
0041a844  IconRes <Icon-Image>
Rsrc_Icon_16_409:
0041ab2c  IconRes <Icon-Image>
Rsrc_Icon_17_409:
0041ae14  IconRes <Icon-Image>
Rsrc_Icon_18_409:
0041b0fc  IconRes <Icon-Image>
Rsrc_Icon_19_409:
0041b3e4  IconRes <Icon-Image>
Rsrc_GroupIcon_65_409:
0041b6cc  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_6b_409:
0041b6e0  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_6c_409:
0041b6f4  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_6d_409:
0041b708  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_6e_409:
0041b71c  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_6f_409:
0041b730  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_70_409:
0041b744  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_71_409:
0041b758  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_72_409:
0041b76c  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_73_409:
0041b780  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_74_409:
0041b794  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_75_409:
0041b7a8  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_76_409:
0041b7bc  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_77_409:
0041b7d0  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_78_409:
0041b7e4  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_79_409:
0041b7f8  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_7a_409:
0041b80c  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_7b_409:
0041b820  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_7c_409:
0041b834  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_7d_409:
0041b848  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_7e_409:
0041b85c  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_7f_409:
0041b870  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_80_409:
0041b884  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_81_409:
0041b898  GroupIconRes <GroupIcon-Resource>
Rsrc_GroupIcon_82_409:
0041b8ac  GroupIconRes <GroupIcon-Resource>
Rsrc_Bitmap_6a_0:
0041b8c0  BitmapRes <Bitmap-Image>
; undefined 16 bytes at 0041faa8
Rsrc_Dialog_68_409:
0041fab8  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0041fb7a
Rsrc_Dialog_6a_409:
0041fb7c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0041fd56
Rsrc_12c_75f9_409:
0041fd58  db[5607] 
; undefined 1 bytes at 0042133f
Rsrc_12c_75fa_409:
00421340  db[2560] 
; undefined 192 bytes at 00421d40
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
