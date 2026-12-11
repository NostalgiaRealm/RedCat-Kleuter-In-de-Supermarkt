; Ghidra listing for 002.x32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
; undefined 448 bytes at 10000240

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined4 * __thiscall FUN_10001000(void * this, undefined4 param_1)
10001000  83ec28               SUB ESP,0x28
10001003  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10001007  53                   PUSH EBX
10001008  55                   PUSH EBP
10001009  56                   PUSH ESI
1000100a  8bf1                 MOV ESI,ECX
1000100c  33db                 XOR EBX,EBX
1000100e  57                   PUSH EDI
1000100f  8d6e04               LEA EBP,[ESI + 0x4]
10001012  53                   PUSH EBX
10001013  56                   PUSH ESI
10001014  53                   PUSH EBX
10001015  894608               MOV dword ptr [ESI + 0x8],EAX
10001018  891e                 MOV dword ptr [ESI],EBX
1000101a  895d00               MOV dword ptr [EBP],EBX
1000101d  895e0c               MOV dword ptr [ESI + 0xc],EBX
10001020  895e10               MOV dword ptr [ESI + 0x10],EBX
10001023  895e14               MOV dword ptr [ESI + 0x14],EBX
10001026  e8e5360000           CALL 0x10004710
1000102b  3bc3                 CMP EAX,EBX
1000102d  0f85cc000000         JNZ 0x100010ff
10001033  8b06                 MOV EAX,dword ptr [ESI]
10001035  8b5608               MOV EDX,dword ptr [ESI + 0x8]
10001038  6a02                 PUSH 0x2
1000103a  52                   PUSH EDX
1000103b  8b08                 MOV ECX,dword ptr [EAX]
1000103d  50                   PUSH EAX
1000103e  ff5118               CALL dword ptr [ECX + 0x18]
10001041  3bc3                 CMP EAX,EBX
10001043  0f85ae000000         JNZ 0x100010f7
10001049  8b7c2440             MOV EDI,dword ptr [ESP + 0x40]
1000104d  33c0                 XOR EAX,EAX
1000104f  8bcf                 MOV ECX,EDI
10001051  89442424             MOV dword ptr [ESP + 0x24],EAX
10001055  83e903               SUB ECX,0x3
10001058  89442428             MOV dword ptr [ESP + 0x28],EAX
1000105c  f7d9                 NEG ECX
1000105e  1bc9                 SBB ECX,ECX
10001060  8944242c             MOV dword ptr [ESP + 0x2c],EAX
10001064  83e1f0               AND ECX,0xfffffff0
10001067  89442430             MOV dword ptr [ESP + 0x30],EAX
1000106b  83c111               ADD ECX,0x11
1000106e  89442434             MOV dword ptr [ESP + 0x34],EAX
10001072  8b06                 MOV EAX,dword ptr [ESI]
10001074  894c2428             MOV dword ptr [ESP + 0x28],ECX
10001078  8d4c243c             LEA ECX,[ESP + 0x3c]
1000107c  53                   PUSH EBX
1000107d  8b10                 MOV EDX,dword ptr [EAX]
1000107f  51                   PUSH ECX
10001080  8d4c242c             LEA ECX,[ESP + 0x2c]
10001084  c744242c14000000     MOV dword ptr [ESP + 0x2c],0x14
1000108c  51                   PUSH ECX
1000108d  50                   PUSH EAX
1000108e  ff520c               CALL dword ptr [EDX + 0xc]
10001091  85c0                 TEST EAX,EAX
10001093  7578                 JNZ 0x1000110d
10001095  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10001099  8d4c2410             LEA ECX,[ESP + 0x10]
1000109d  51                   PUSH ECX
1000109e  50                   PUSH EAX
1000109f  8b10                 MOV EDX,dword ptr [EAX]
100010a1  66c74424180100       MOV word ptr [ESP + 0x18],0x1
100010a8  66c744241a0200       MOV word ptr [ESP + 0x1a],0x2
100010af  c744241c44ac0000     MOV dword ptr [ESP + 0x1c],0xac44
100010b7  c744242010b10200     MOV dword ptr [ESP + 0x20],0x2b110
100010bf  66c74424240400       MOV word ptr [ESP + 0x24],0x4
100010c6  66c74424261000       MOV word ptr [ESP + 0x26],0x10
100010cd  66895c2428           MOV word ptr [ESP + 0x28],BX
100010d2  ff5238               CALL dword ptr [EDX + 0x38]
100010d5  83ff03               CMP EDI,0x3
100010d8  7527                 JNZ 0x10001101
100010da  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
100010de  55                   PUSH EBP
100010df  6840e00010           PUSH 0x1000e040
100010e4  50                   PUSH EAX
100010e5  8b10                 MOV EDX,dword ptr [EAX]
100010e7  ff12                 CALL dword ptr [EDX]
100010e9  85c0                 TEST EAX,EAX
100010eb  7414                 JZ 0x10001101
100010ed  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
100010f1  50                   PUSH EAX
100010f2  8b08                 MOV ECX,dword ptr [EAX]
100010f4  ff5108               CALL dword ptr [ECX + 0x8]
100010f7  8b06                 MOV EAX,dword ptr [ESI]
100010f9  50                   PUSH EAX
100010fa  8b10                 MOV EDX,dword ptr [EAX]
100010fc  ff5208               CALL dword ptr [EDX + 0x8]
100010ff  891e                 MOV dword ptr [ESI],EBX
10001101  8bc6                 MOV EAX,ESI
10001103  5f                   POP EDI
10001104  5e                   POP ESI
10001105  5d                   POP EBP
10001106  5b                   POP EBX
10001107  83c428               ADD ESP,0x28
1000110a  c20800               RET 0x8
1000110d  8b06                 MOV EAX,dword ptr [ESI]
1000110f  50                   PUSH EAX
10001110  8b08                 MOV ECX,dword ptr [EAX]
10001112  ff5108               CALL dword ptr [ECX + 0x8]
10001115  891e                 MOV dword ptr [ESI],EBX
10001117  8bc6                 MOV EAX,ESI
10001119  5f                   POP EDI
1000111a  5e                   POP ESI
1000111b  5d                   POP EBP
1000111c  5b                   POP EBX
1000111d  83c428               ADD ESP,0x28
10001120  c20800               RET 0x8
; undefined 13 bytes at 10001123

; ==== FUNCTION FUN_10001130 entry=10001130 sig=undefined __fastcall FUN_10001130(int * param_1)
10001130  833900               CMP dword ptr [ECX],0x0
10001133  7405                 JZ 0x1000113a
10001135  e906000000           JMP 0x10001140
1000113a  c3                   RET
; undefined 5 bytes at 1000113b

; ==== FUNCTION FUN_10001140 entry=10001140 sig=undefined __fastcall FUN_10001140(int * param_1)
10001140  56                   PUSH ESI
10001141  57                   PUSH EDI
10001142  8bf9                 MOV EDI,ECX
10001144  8b7710               MOV ESI,dword ptr [EDI + 0x10]
10001147  85f6                 TEST ESI,ESI
10001149  7427                 JZ 0x10001172
1000114b  8b06                 MOV EAX,dword ptr [ESI]
1000114d  50                   PUSH EAX
1000114e  8b08                 MOV ECX,dword ptr [EAX]
10001150  ff5108               CALL dword ptr [ECX + 0x8]
10001153  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001156  85c0                 TEST EAX,EAX
10001158  7406                 JZ 0x10001160
1000115a  8b10                 MOV EDX,dword ptr [EAX]
1000115c  50                   PUSH EAX
1000115d  ff5208               CALL dword ptr [EDX + 0x8]
10001160  8bc6                 MOV EAX,ESI
10001162  8b7614               MOV ESI,dword ptr [ESI + 0x14]
10001165  50                   PUSH EAX
10001166  e8b5350000           CALL 0x10004720
1000116b  83c404               ADD ESP,0x4
1000116e  85f6                 TEST ESI,ESI
10001170  75d9                 JNZ 0x1000114b
10001172  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10001175  85c0                 TEST EAX,EAX
10001177  7406                 JZ 0x1000117f
10001179  8b08                 MOV ECX,dword ptr [EAX]
1000117b  50                   PUSH EAX
1000117c  ff5108               CALL dword ptr [ECX + 0x8]
1000117f  8b07                 MOV EAX,dword ptr [EDI]
10001181  85c0                 TEST EAX,EAX
10001183  7406                 JZ 0x1000118b
10001185  8b10                 MOV EDX,dword ptr [EAX]
10001187  50                   PUSH EAX
10001188  ff5208               CALL dword ptr [EDX + 0x8]
1000118b  5f                   POP EDI
1000118c  5e                   POP ESI
1000118d  c3                   RET
; undefined 2 bytes at 1000118e

; ==== FUNCTION FUN_10001190 entry=10001190 sig=undefined4 __thiscall FUN_10001190(void * this, undefined4 * param_1, int param_2)
10001190  83ec14               SUB ESP,0x14
10001193  53                   PUSH EBX
10001194  55                   PUSH EBP
10001195  56                   PUSH ESI
10001196  8bf1                 MOV ESI,ECX
10001198  57                   PUSH EDI
10001199  33ff                 XOR EDI,EDI
1000119b  397e04               CMP dword ptr [ESI + 0x4],EDI
1000119e  7513                 JNZ 0x100011b3
100011a0  837c242cfd           CMP dword ptr [ESP + 0x2c],-0x3
100011a5  750c                 JNZ 0x100011b3
100011a7  33c0                 XOR EAX,EAX
100011a9  5f                   POP EDI
100011aa  5e                   POP ESI
100011ab  5d                   POP EBP
100011ac  5b                   POP EBX
100011ad  83c414               ADD ESP,0x14
100011b0  c20800               RET 0x8
100011b3  6a18                 PUSH 0x18
100011b5  e876350000           CALL 0x10004730
100011ba  83c404               ADD ESP,0x4
100011bd  3bc7                 CMP EAX,EDI
100011bf  7413                 JZ 0x100011d4
100011c1  897814               MOV dword ptr [EAX + 0x14],EDI
100011c4  8938                 MOV dword ptr [EAX],EDI
100011c6  897804               MOV dword ptr [EAX + 0x4],EDI
100011c9  89780c               MOV dword ptr [EAX + 0xc],EDI
100011cc  897808               MOV dword ptr [EAX + 0x8],EDI
100011cf  897810               MOV dword ptr [EAX + 0x10],EDI
100011d2  8bf8                 MOV EDI,EAX
100011d4  8b5e0c               MOV EBX,dword ptr [ESI + 0xc]
100011d7  43                   INC EBX
100011d8  895e0c               MOV dword ptr [ESI + 0xc],EBX
100011db  8bc3                 MOV EAX,EBX
100011dd  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
100011e1  894708               MOV dword ptr [EDI + 0x8],EAX
100011e4  8bcb                 MOV ECX,EBX
100011e6  e8a5100000           CALL 0x10002290
100011eb  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100011ef  8be8                 MOV EBP,EAX
100011f1  83e9fd               SUB ECX,-0x3
100011f4  33c0                 XOR EAX,EAX
100011f6  f7d9                 NEG ECX
100011f8  89442410             MOV dword ptr [ESP + 0x10],EAX
100011fc  c744241014000000     MOV dword ptr [ESP + 0x10],0x14
10001204  1bc9                 SBB ECX,ECX
10001206  89442414             MOV dword ptr [ESP + 0x14],EAX
1000120a  83e1f0               AND ECX,0xfffffff0
1000120d  89442418             MOV dword ptr [ESP + 0x18],EAX
10001211  81c1f2000000         ADD ECX,0xf2
10001217  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000121b  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000121f  8bcb                 MOV ECX,EBX
10001221  89442420             MOV dword ptr [ESP + 0x20],EAX
10001225  e856100000           CALL 0x10002280
1000122a  89442418             MOV dword ptr [ESP + 0x18],EAX
1000122e  8b06                 MOV EAX,dword ptr [ESI]
10001230  6a00                 PUSH 0x0
10001232  8d4c2414             LEA ECX,[ESP + 0x14]
10001236  8b10                 MOV EDX,dword ptr [EAX]
10001238  57                   PUSH EDI
10001239  51                   PUSH ECX
1000123a  50                   PUSH EAX
1000123b  896c2430             MOV dword ptr [ESP + 0x30],EBP
1000123f  ff520c               CALL dword ptr [EDX + 0xc]
10001242  85c0                 TEST EAX,EAX
10001244  7415                 JZ 0x1000125b
10001246  57                   PUSH EDI
10001247  e8d4340000           CALL 0x10004720
1000124c  83c404               ADD ESP,0x4
1000124f  33c0                 XOR EAX,EAX
10001251  5f                   POP EDI
10001252  5e                   POP ESI
10001253  5d                   POP EBP
10001254  5b                   POP EBX
10001255  83c414               ADD ESP,0x14
10001258  c20800               RET 0x8
1000125b  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000125e  85c0                 TEST EAX,EAX
10001260  7508                 JNZ 0x1000126a
10001262  897e14               MOV dword ptr [ESI + 0x14],EDI
10001265  897e10               MOV dword ptr [ESI + 0x10],EDI
10001268  eb09                 JMP 0x10001273
1000126a  8b5614               MOV EDX,dword ptr [ESI + 0x14]
1000126d  897a14               MOV dword ptr [EDX + 0x14],EDI
10001270  897e14               MOV dword ptr [ESI + 0x14],EDI
10001273  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001277  89470c               MOV dword ptr [EDI + 0xc],EAX
1000127a  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000127e  83f8fd               CMP EAX,-0x3
10001281  7520                 JNZ 0x100012a3
10001283  8b07                 MOV EAX,dword ptr [EDI]
10001285  83c704               ADD EDI,0x4
10001288  57                   PUSH EDI
10001289  6850e00010           PUSH 0x1000e050
1000128e  8b08                 MOV ECX,dword ptr [EAX]
10001290  50                   PUSH EAX
10001291  ff11                 CALL dword ptr [ECX]
10001293  85c0                 TEST EAX,EAX
10001295  740c                 JZ 0x100012a3
10001297  33c0                 XOR EAX,EAX
10001299  5f                   POP EDI
1000129a  5e                   POP ESI
1000129b  5d                   POP EBP
1000129c  5b                   POP EBX
1000129d  83c414               ADD ESP,0x14
100012a0  c20800               RET 0x8
100012a3  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100012a6  5f                   POP EDI
100012a7  5e                   POP ESI
100012a8  5d                   POP EBP
100012a9  5b                   POP EBX
100012aa  83c414               ADD ESP,0x14
100012ad  c20800               RET 0x8

; ==== FUNCTION FUN_100012b0 entry=100012b0 sig=undefined4 __thiscall FUN_100012b0(void * this, undefined4 param_1, int param_2)
100012b0  83ec0c               SUB ESP,0xc
100012b3  53                   PUSH EBX
100012b4  8b5910               MOV EBX,dword ptr [ECX + 0x10]
100012b7  56                   PUSH ESI
100012b8  57                   PUSH EDI
100012b9  85db                 TEST EBX,EBX
100012bb  750b                 JNZ 0x100012c8
100012bd  33c0                 XOR EAX,EAX
100012bf  5f                   POP EDI
100012c0  5e                   POP ESI
100012c1  5b                   POP EBX
100012c2  83c40c               ADD ESP,0xc
100012c5  c20800               RET 0x8
100012c8  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100012cc  8b4b08               MOV ECX,dword ptr [EBX + 0x8]
100012cf  3bc1                 CMP EAX,ECX
100012d1  740c                 JZ 0x100012df
100012d3  8b5b14               MOV EBX,dword ptr [EBX + 0x14]
100012d6  85db                 TEST EBX,EBX
100012d8  742d                 JZ 0x10001307
100012da  3b4308               CMP EAX,dword ptr [EBX + 0x8]
100012dd  75f4                 JNZ 0x100012d3
100012df  8d54240c             LEA EDX,[ESP + 0xc]
100012e3  6a00                 PUSH 0x0
100012e5  52                   PUSH EDX
100012e6  8d542418             LEA EDX,[ESP + 0x18]
100012ea  8b03                 MOV EAX,dword ptr [EBX]
100012ec  52                   PUSH EDX
100012ed  8d542420             LEA EDX,[ESP + 0x20]
100012f1  8b08                 MOV ECX,dword ptr [EAX]
100012f3  52                   PUSH EDX
100012f4  8d542430             LEA EDX,[ESP + 0x30]
100012f8  52                   PUSH EDX
100012f9  8b530c               MOV EDX,dword ptr [EBX + 0xc]
100012fc  52                   PUSH EDX
100012fd  6a00                 PUSH 0x0
100012ff  50                   PUSH EAX
10001300  ff512c               CALL dword ptr [ECX + 0x2c]
10001303  85c0                 TEST EAX,EAX
10001305  740b                 JZ 0x10001312
10001307  33c0                 XOR EAX,EAX
10001309  5f                   POP EDI
1000130a  5e                   POP ESI
1000130b  5b                   POP EBX
1000130c  83c40c               ADD ESP,0xc
1000130f  c20800               RET 0x8
10001312  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10001316  8bcf                 MOV ECX,EDI
10001318  e8830f0000           CALL 0x100022a0
1000131d  8bcf                 MOV ECX,EDI
1000131f  8bf0                 MOV ESI,EAX
10001321  e85a0f0000           CALL 0x10002280
10001326  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000132a  8bc8                 MOV ECX,EAX
1000132c  c1e902               SHR ECX,0x2
1000132f  f3a5                 MOVSD.REP ES:EDI,ESI
10001331  8bc8                 MOV ECX,EAX
10001333  83e103               AND ECX,0x3
10001336  f3a4                 MOVSB.REP ES:EDI,ESI
10001338  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000133c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001340  8b1b                 MOV EBX,dword ptr [EBX]
10001342  52                   PUSH EDX
10001343  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001347  50                   PUSH EAX
10001348  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000134c  8b0b                 MOV ECX,dword ptr [EBX]
1000134e  52                   PUSH EDX
1000134f  50                   PUSH EAX
10001350  53                   PUSH EBX
10001351  ff514c               CALL dword ptr [ECX + 0x4c]
10001354  5f                   POP EDI
10001355  5e                   POP ESI
10001356  b801000000           MOV EAX,0x1
1000135b  5b                   POP EBX
1000135c  83c40c               ADD ESP,0xc
1000135f  c20800               RET 0x8
; undefined 14 bytes at 10001362

; ==== FUNCTION FUN_10001370 entry=10001370 sig=bool __fastcall FUN_10001370(int * param_1)
10001370  8b11                 MOV EDX,dword ptr [ECX]
10001372  33c0                 XOR EAX,EAX
10001374  85d2                 TEST EDX,EDX
10001376  0f95c0               SETNZ AL
10001379  c3                   RET
; undefined 6 bytes at 1000137a

; ==== FUNCTION FUN_10001380 entry=10001380 sig=bool __thiscall FUN_10001380(void * this, int param_1)
10001380  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001383  85c0                 TEST EAX,EAX
10001385  7503                 JNZ 0x1000138a
10001387  c20400               RET 0x4
1000138a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000138e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001391  3bca                 CMP ECX,EDX
10001393  740c                 JZ 0x100013a1
10001395  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001398  85c0                 TEST EAX,EAX
1000139a  7421                 JZ 0x100013bd
1000139c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
1000139f  75f4                 JNZ 0x10001395
100013a1  8b08                 MOV ECX,dword ptr [EAX]
100013a3  8b4010               MOV EAX,dword ptr [EAX + 0x10]
100013a6  50                   PUSH EAX
100013a7  6a00                 PUSH 0x0
100013a9  8b11                 MOV EDX,dword ptr [ECX]
100013ab  6a00                 PUSH 0x0
100013ad  51                   PUSH ECX
100013ae  ff5230               CALL dword ptr [EDX + 0x30]
100013b1  33c9                 XOR ECX,ECX
100013b3  85c0                 TEST EAX,EAX
100013b5  0f94c1               SETZ CL
100013b8  8bc1                 MOV EAX,ECX
100013ba  c20400               RET 0x4
100013bd  33c0                 XOR EAX,EAX
100013bf  c20400               RET 0x4
; undefined 14 bytes at 100013c2

; ==== FUNCTION FUN_100013d0 entry=100013d0 sig=bool __thiscall FUN_100013d0(void * this, int param_1)
100013d0  8b4110               MOV EAX,dword ptr [ECX + 0x10]
100013d3  85c0                 TEST EAX,EAX
100013d5  7503                 JNZ 0x100013da
100013d7  c20400               RET 0x4
100013da  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100013de  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100013e1  3bca                 CMP ECX,EDX
100013e3  7425                 JZ 0x1000140a
100013e5  8b4014               MOV EAX,dword ptr [EAX + 0x14]
100013e8  85c0                 TEST EAX,EAX
100013ea  7419                 JZ 0x10001405
100013ec  3b4808               CMP ECX,dword ptr [EAX + 0x8]
100013ef  75f4                 JNZ 0x100013e5
100013f1  8b00                 MOV EAX,dword ptr [EAX]
100013f3  50                   PUSH EAX
100013f4  8b08                 MOV ECX,dword ptr [EAX]
100013f6  ff5148               CALL dword ptr [ECX + 0x48]
100013f9  33d2                 XOR EDX,EDX
100013fb  85c0                 TEST EAX,EAX
100013fd  0f94c2               SETZ DL
10001400  8bc2                 MOV EAX,EDX
10001402  c20400               RET 0x4
10001405  33c0                 XOR EAX,EAX
10001407  c20400               RET 0x4
1000140a  8b00                 MOV EAX,dword ptr [EAX]
1000140c  50                   PUSH EAX
1000140d  8b08                 MOV ECX,dword ptr [EAX]
1000140f  ff5148               CALL dword ptr [ECX + 0x48]
10001412  33d2                 XOR EDX,EDX
10001414  85c0                 TEST EAX,EAX
10001416  0f94c2               SETZ DL
10001419  8bc2                 MOV EAX,EDX
1000141b  c20400               RET 0x4
; undefined 2 bytes at 1000141e

; ==== FUNCTION FUN_10001420 entry=10001420 sig=undefined4 __thiscall FUN_10001420(void * this, int param_1)
10001420  56                   PUSH ESI
10001421  8b7110               MOV ESI,dword ptr [ECX + 0x10]
10001424  8bc6                 MOV EAX,ESI
10001426  33d2                 XOR EDX,EDX
10001428  85c0                 TEST EAX,EAX
1000142a  57                   PUSH EDI
1000142b  7507                 JNZ 0x10001434
1000142d  33c0                 XOR EAX,EAX
1000142f  5f                   POP EDI
10001430  5e                   POP ESI
10001431  c20400               RET 0x4
10001434  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10001438  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000143b  3bf8                 CMP EDI,EAX
1000143d  7410                 JZ 0x1000144f
1000143f  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10001442  85c0                 TEST EAX,EAX
10001444  744e                 JZ 0x10001494
10001446  8bd6                 MOV EDX,ESI
10001448  8bf0                 MOV ESI,EAX
1000144a  3b7e08               CMP EDI,dword ptr [ESI + 0x8]
1000144d  75f0                 JNZ 0x1000143f
1000144f  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10001452  85d2                 TEST EDX,EDX
10001454  750c                 JNZ 0x10001462
10001456  85c0                 TEST EAX,EAX
10001458  894110               MOV dword ptr [ECX + 0x10],EAX
1000145b  750f                 JNZ 0x1000146c
1000145d  894114               MOV dword ptr [ECX + 0x14],EAX
10001460  eb0a                 JMP 0x1000146c
10001462  85c0                 TEST EAX,EAX
10001464  894214               MOV dword ptr [EDX + 0x14],EAX
10001467  7503                 JNZ 0x1000146c
10001469  895114               MOV dword ptr [ECX + 0x14],EDX
1000146c  8b06                 MOV EAX,dword ptr [ESI]
1000146e  50                   PUSH EAX
1000146f  8b08                 MOV ECX,dword ptr [EAX]
10001471  ff5108               CALL dword ptr [ECX + 0x8]
10001474  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001477  85c0                 TEST EAX,EAX
10001479  7406                 JZ 0x10001481
1000147b  8b10                 MOV EDX,dword ptr [EAX]
1000147d  50                   PUSH EAX
1000147e  ff5208               CALL dword ptr [EDX + 0x8]
10001481  56                   PUSH ESI
10001482  e899320000           CALL 0x10004720
10001487  83c404               ADD ESP,0x4
1000148a  b801000000           MOV EAX,0x1
1000148f  5f                   POP EDI
10001490  5e                   POP ESI
10001491  c20400               RET 0x4
10001494  5f                   POP EDI
10001495  33c0                 XOR EAX,EAX
10001497  5e                   POP ESI
10001498  c20400               RET 0x4
; undefined 5 bytes at 1000149b

; ==== FUNCTION FUN_100014a0 entry=100014a0 sig=undefined4 __thiscall FUN_100014a0(void * this, int param_1)
100014a0  8b4110               MOV EAX,dword ptr [ECX + 0x10]
100014a3  85c0                 TEST EAX,EAX
100014a5  7503                 JNZ 0x100014aa
100014a7  c20400               RET 0x4
100014aa  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100014ae  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100014b1  3bca                 CMP ECX,EDX
100014b3  7417                 JZ 0x100014cc
100014b5  8b4014               MOV EAX,dword ptr [EAX + 0x14]
100014b8  85c0                 TEST EAX,EAX
100014ba  740b                 JZ 0x100014c7
100014bc  3b4808               CMP ECX,dword ptr [EAX + 0x8]
100014bf  75f4                 JNZ 0x100014b5
100014c1  8b400c               MOV EAX,dword ptr [EAX + 0xc]
100014c4  c20400               RET 0x4
100014c7  33c0                 XOR EAX,EAX
100014c9  c20400               RET 0x4
100014cc  8b400c               MOV EAX,dword ptr [EAX + 0xc]
100014cf  c20400               RET 0x4
; undefined 14 bytes at 100014d2

; ==== FUNCTION FUN_100014e0 entry=100014e0 sig=undefined4 __thiscall FUN_100014e0(void * this, int param_1)
100014e0  53                   PUSH EBX
100014e1  8bd9                 MOV EBX,ECX
100014e3  55                   PUSH EBP
100014e4  56                   PUSH ESI
100014e5  8b7310               MOV ESI,dword ptr [EBX + 0x10]
100014e8  33ed                 XOR EBP,EBP
100014ea  3bf5                 CMP ESI,EBP
100014ec  57                   PUSH EDI
100014ed  7509                 JNZ 0x100014f8
100014ef  33c0                 XOR EAX,EAX
100014f1  5f                   POP EDI
100014f2  5e                   POP ESI
100014f3  5d                   POP EBP
100014f4  5b                   POP EBX
100014f5  c20400               RET 0x4
100014f8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100014fc  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
100014ff  3bc1                 CMP EAX,ECX
10001501  740c                 JZ 0x1000150f
10001503  8b7614               MOV ESI,dword ptr [ESI + 0x14]
10001506  3bf5                 CMP ESI,EBP
10001508  7443                 JZ 0x1000154d
1000150a  3b4608               CMP EAX,dword ptr [ESI + 0x8]
1000150d  75f4                 JNZ 0x10001503
1000150f  6a18                 PUSH 0x18
10001511  e81a320000           CALL 0x10004730
10001516  83c404               ADD ESP,0x4
10001519  3bc5                 CMP EAX,EBP
1000151b  7415                 JZ 0x10001532
1000151d  896814               MOV dword ptr [EAX + 0x14],EBP
10001520  8928                 MOV dword ptr [EAX],EBP
10001522  896804               MOV dword ptr [EAX + 0x4],EBP
10001525  89680c               MOV dword ptr [EAX + 0xc],EBP
10001528  896808               MOV dword ptr [EAX + 0x8],EBP
1000152b  896810               MOV dword ptr [EAX + 0x10],EBP
1000152e  8bf8                 MOV EDI,EAX
10001530  eb02                 JMP 0x10001534
10001532  33ff                 XOR EDI,EDI
10001534  8b03                 MOV EAX,dword ptr [EBX]
10001536  8b16                 MOV EDX,dword ptr [ESI]
10001538  57                   PUSH EDI
10001539  52                   PUSH EDX
1000153a  8b08                 MOV ECX,dword ptr [EAX]
1000153c  50                   PUSH EAX
1000153d  ff5114               CALL dword ptr [ECX + 0x14]
10001540  3bc5                 CMP EAX,EBP
10001542  7412                 JZ 0x10001556
10001544  57                   PUSH EDI
10001545  e8d6310000           CALL 0x10004720
1000154a  83c404               ADD ESP,0x4
1000154d  33c0                 XOR EAX,EAX
1000154f  5f                   POP EDI
10001550  5e                   POP ESI
10001551  5d                   POP EBP
10001552  5b                   POP EBX
10001553  c20400               RET 0x4
10001556  8b4314               MOV EAX,dword ptr [EBX + 0x14]
10001559  897814               MOV dword ptr [EAX + 0x14],EDI
1000155c  8b430c               MOV EAX,dword ptr [EBX + 0xc]
1000155f  40                   INC EAX
10001560  897b14               MOV dword ptr [EBX + 0x14],EDI
10001563  89430c               MOV dword ptr [EBX + 0xc],EAX
10001566  894708               MOV dword ptr [EDI + 0x8],EAX
10001569  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
1000156c  894f0c               MOV dword ptr [EDI + 0xc],ECX
1000156f  8b430c               MOV EAX,dword ptr [EBX + 0xc]
10001572  5f                   POP EDI
10001573  5e                   POP ESI
10001574  5d                   POP EBP
10001575  5b                   POP EBX
10001576  c20400               RET 0x4
; undefined 7 bytes at 10001579

; ==== FUNCTION FUN_10001580 entry=10001580 sig=uint __thiscall FUN_10001580(void * this, int param_1)
10001580  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001583  85c0                 TEST EAX,EAX
10001585  7503                 JNZ 0x1000158a
10001587  c20400               RET 0x4
1000158a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000158e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001591  3bca                 CMP ECX,EDX
10001593  740c                 JZ 0x100015a1
10001595  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001598  85c0                 TEST EAX,EAX
1000159a  7421                 JZ 0x100015bd
1000159c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
1000159f  75f4                 JNZ 0x10001595
100015a1  8b00                 MOV EAX,dword ptr [EAX]
100015a3  8d542404             LEA EDX,[ESP + 0x4]
100015a7  52                   PUSH EDX
100015a8  50                   PUSH EAX
100015a9  8b08                 MOV ECX,dword ptr [EAX]
100015ab  ff5120               CALL dword ptr [ECX + 0x20]
100015ae  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100015b2  f7d8                 NEG EAX
100015b4  1bc0                 SBB EAX,EAX
100015b6  f7d0                 NOT EAX
100015b8  23c1                 AND EAX,ECX
100015ba  c20400               RET 0x4
100015bd  33c0                 XOR EAX,EAX
100015bf  c20400               RET 0x4
; undefined 14 bytes at 100015c2

; ==== FUNCTION FUN_100015d0 entry=100015d0 sig=bool __thiscall FUN_100015d0(void * this, int param_1, undefined4 param_2)
100015d0  8b4110               MOV EAX,dword ptr [ECX + 0x10]
100015d3  85c0                 TEST EAX,EAX
100015d5  7503                 JNZ 0x100015da
100015d7  c20800               RET 0x8
100015da  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100015de  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100015e1  3bca                 CMP ECX,EDX
100015e3  740c                 JZ 0x100015f1
100015e5  8b4014               MOV EAX,dword ptr [EAX + 0x14]
100015e8  85c0                 TEST EAX,EAX
100015ea  741e                 JZ 0x1000160a
100015ec  3b4808               CMP ECX,dword ptr [EAX + 0x8]
100015ef  75f4                 JNZ 0x100015e5
100015f1  8b00                 MOV EAX,dword ptr [EAX]
100015f3  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100015f7  52                   PUSH EDX
100015f8  50                   PUSH EAX
100015f9  8b08                 MOV ECX,dword ptr [EAX]
100015fb  ff5144               CALL dword ptr [ECX + 0x44]
100015fe  33c9                 XOR ECX,ECX
10001600  85c0                 TEST EAX,EAX
10001602  0f94c1               SETZ CL
10001605  8bc1                 MOV EAX,ECX
10001607  c20800               RET 0x8
1000160a  33c0                 XOR EAX,EAX
1000160c  c20800               RET 0x8
; undefined 1 bytes at 1000160f

; ==== FUNCTION FUN_10001610 entry=10001610 sig=uint __thiscall FUN_10001610(void * this, int param_1)
10001610  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001613  85c0                 TEST EAX,EAX
10001615  7503                 JNZ 0x1000161a
10001617  c20400               RET 0x4
1000161a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000161e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001621  3bca                 CMP ECX,EDX
10001623  740c                 JZ 0x10001631
10001625  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001628  85c0                 TEST EAX,EAX
1000162a  7421                 JZ 0x1000164d
1000162c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
1000162f  75f4                 JNZ 0x10001625
10001631  8b00                 MOV EAX,dword ptr [EAX]
10001633  8d542404             LEA EDX,[ESP + 0x4]
10001637  52                   PUSH EDX
10001638  50                   PUSH EAX
10001639  8b08                 MOV ECX,dword ptr [EAX]
1000163b  ff5118               CALL dword ptr [ECX + 0x18]
1000163e  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001642  f7d8                 NEG EAX
10001644  1bc0                 SBB EAX,EAX
10001646  f7d0                 NOT EAX
10001648  23c1                 AND EAX,ECX
1000164a  c20400               RET 0x4
1000164d  33c0                 XOR EAX,EAX
1000164f  c20400               RET 0x4
; undefined 14 bytes at 10001652

; ==== FUNCTION FUN_10001660 entry=10001660 sig=bool __thiscall FUN_10001660(void * this, int param_1, undefined4 param_2)
10001660  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001663  85c0                 TEST EAX,EAX
10001665  7503                 JNZ 0x1000166a
10001667  c20800               RET 0x8
1000166a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000166e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001671  3bca                 CMP ECX,EDX
10001673  740c                 JZ 0x10001681
10001675  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001678  85c0                 TEST EAX,EAX
1000167a  741e                 JZ 0x1000169a
1000167c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
1000167f  75f4                 JNZ 0x10001675
10001681  8b00                 MOV EAX,dword ptr [EAX]
10001683  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001687  52                   PUSH EDX
10001688  50                   PUSH EAX
10001689  8b08                 MOV ECX,dword ptr [EAX]
1000168b  ff513c               CALL dword ptr [ECX + 0x3c]
1000168e  33c9                 XOR ECX,ECX
10001690  85c0                 TEST EAX,EAX
10001692  0f94c1               SETZ CL
10001695  8bc1                 MOV EAX,ECX
10001697  c20800               RET 0x8
1000169a  33c0                 XOR EAX,EAX
1000169c  c20800               RET 0x8
; undefined 1 bytes at 1000169f

; ==== FUNCTION FUN_100016a0 entry=100016a0 sig=bool __thiscall FUN_100016a0(void * this, int param_1, undefined4 param_2)
100016a0  8b4110               MOV EAX,dword ptr [ECX + 0x10]
100016a3  85c0                 TEST EAX,EAX
100016a5  7503                 JNZ 0x100016aa
100016a7  c20800               RET 0x8
100016aa  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100016ae  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100016b1  3bca                 CMP ECX,EDX
100016b3  740c                 JZ 0x100016c1
100016b5  8b4014               MOV EAX,dword ptr [EAX + 0x14]
100016b8  85c0                 TEST EAX,EAX
100016ba  741e                 JZ 0x100016da
100016bc  3b4808               CMP ECX,dword ptr [EAX + 0x8]
100016bf  75f4                 JNZ 0x100016b5
100016c1  8b00                 MOV EAX,dword ptr [EAX]
100016c3  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100016c7  52                   PUSH EDX
100016c8  50                   PUSH EAX
100016c9  8b08                 MOV ECX,dword ptr [EAX]
100016cb  ff5140               CALL dword ptr [ECX + 0x40]
100016ce  33c9                 XOR ECX,ECX
100016d0  85c0                 TEST EAX,EAX
100016d2  0f94c1               SETZ CL
100016d5  8bc1                 MOV EAX,ECX
100016d7  c20800               RET 0x8
100016da  33c0                 XOR EAX,EAX
100016dc  c20800               RET 0x8
; undefined 1 bytes at 100016df

; ==== FUNCTION FUN_100016e0 entry=100016e0 sig=uint __thiscall FUN_100016e0(void * this, int param_1)
100016e0  8b4110               MOV EAX,dword ptr [ECX + 0x10]
100016e3  85c0                 TEST EAX,EAX
100016e5  7503                 JNZ 0x100016ea
100016e7  c20400               RET 0x4
100016ea  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100016ee  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100016f1  3bca                 CMP ECX,EDX
100016f3  740c                 JZ 0x10001701
100016f5  8b4014               MOV EAX,dword ptr [EAX + 0x14]
100016f8  85c0                 TEST EAX,EAX
100016fa  7421                 JZ 0x1000171d
100016fc  3b4808               CMP ECX,dword ptr [EAX + 0x8]
100016ff  75f4                 JNZ 0x100016f5
10001701  8b00                 MOV EAX,dword ptr [EAX]
10001703  8d542404             LEA EDX,[ESP + 0x4]
10001707  52                   PUSH EDX
10001708  50                   PUSH EAX
10001709  8b08                 MOV ECX,dword ptr [EAX]
1000170b  ff511c               CALL dword ptr [ECX + 0x1c]
1000170e  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001712  f7d8                 NEG EAX
10001714  1bc0                 SBB EAX,EAX
10001716  f7d0                 NOT EAX
10001718  23c1                 AND EAX,ECX
1000171a  c20400               RET 0x4
1000171d  33c0                 XOR EAX,EAX
1000171f  c20400               RET 0x4
; undefined 14 bytes at 10001722

; ==== FUNCTION FUN_10001730 entry=10001730 sig=uint __thiscall FUN_10001730(void * this, int param_1)
10001730  51                   PUSH ECX
10001731  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001734  85c0                 TEST EAX,EAX
10001736  7504                 JNZ 0x1000173c
10001738  59                   POP ECX
10001739  c20400               RET 0x4
1000173c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001740  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001743  3bca                 CMP ECX,EDX
10001745  740c                 JZ 0x10001753
10001747  8b4014               MOV EAX,dword ptr [EAX + 0x14]
1000174a  85c0                 TEST EAX,EAX
1000174c  7427                 JZ 0x10001775
1000174e  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001751  75f4                 JNZ 0x10001747
10001753  8b00                 MOV EAX,dword ptr [EAX]
10001755  8d542400             LEA EDX,[ESP]
10001759  52                   PUSH EDX
1000175a  8d54240c             LEA EDX,[ESP + 0xc]
1000175e  8b08                 MOV ECX,dword ptr [EAX]
10001760  52                   PUSH EDX
10001761  50                   PUSH EAX
10001762  ff5110               CALL dword ptr [ECX + 0x10]
10001765  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001769  f7d8                 NEG EAX
1000176b  1bc0                 SBB EAX,EAX
1000176d  f7d0                 NOT EAX
1000176f  23c1                 AND EAX,ECX
10001771  59                   POP ECX
10001772  c20400               RET 0x4
10001775  33c0                 XOR EAX,EAX
10001777  59                   POP ECX
10001778  c20400               RET 0x4
; undefined 5 bytes at 1000177b

; ==== FUNCTION FUN_10001780 entry=10001780 sig=bool __thiscall FUN_10001780(void * this, int param_1, undefined4 param_2)
10001780  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001783  85c0                 TEST EAX,EAX
10001785  7503                 JNZ 0x1000178a
10001787  c20800               RET 0x8
1000178a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000178e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001791  3bca                 CMP ECX,EDX
10001793  740c                 JZ 0x100017a1
10001795  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001798  85c0                 TEST EAX,EAX
1000179a  741e                 JZ 0x100017ba
1000179c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
1000179f  75f4                 JNZ 0x10001795
100017a1  8b00                 MOV EAX,dword ptr [EAX]
100017a3  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100017a7  52                   PUSH EDX
100017a8  50                   PUSH EAX
100017a9  8b08                 MOV ECX,dword ptr [EAX]
100017ab  ff5134               CALL dword ptr [ECX + 0x34]
100017ae  33c9                 XOR ECX,ECX
100017b0  85c0                 TEST EAX,EAX
100017b2  0f94c1               SETZ CL
100017b5  8bc1                 MOV EAX,ECX
100017b7  c20800               RET 0x8
100017ba  33c0                 XOR EAX,EAX
100017bc  c20800               RET 0x8
; undefined 1 bytes at 100017bf

; ==== FUNCTION FUN_100017c0 entry=100017c0 sig=undefined __thiscall FUN_100017c0(void * this, int param_1, int param_2)
100017c0  56                   PUSH ESI
100017c1  57                   PUSH EDI
100017c2  8bf9                 MOV EDI,ECX
100017c4  8b4710               MOV EAX,dword ptr [EDI + 0x10]
100017c7  85c0                 TEST EAX,EAX
100017c9  744b                 JZ 0x10001816
100017cb  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100017cf  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100017d2  3bf1                 CMP ESI,ECX
100017d4  740c                 JZ 0x100017e2
100017d6  8b4014               MOV EAX,dword ptr [EAX + 0x14]
100017d9  85c0                 TEST EAX,EAX
100017db  7439                 JZ 0x10001816
100017dd  3b7008               CMP ESI,dword ptr [EAX + 0x8]
100017e0  75f4                 JNZ 0x100017d6
100017e2  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100017e6  85c9                 TEST ECX,ECX
100017e8  7409                 JZ 0x100017f3
100017ea  c7401001000000       MOV dword ptr [EAX + 0x10],0x1
100017f1  eb07                 JMP 0x100017fa
100017f3  c7401000000000       MOV dword ptr [EAX + 0x10],0x0
100017fa  8b00                 MOV EAX,dword ptr [EAX]
100017fc  8d54240c             LEA EDX,[ESP + 0xc]
10001800  52                   PUSH EDX
10001801  50                   PUSH EAX
10001802  8b08                 MOV ECX,dword ptr [EAX]
10001804  ff5124               CALL dword ptr [ECX + 0x24]
10001807  f644240c01           TEST byte ptr [ESP + 0xc],0x1
1000180c  7408                 JZ 0x10001816
1000180e  56                   PUSH ESI
1000180f  8bcf                 MOV ECX,EDI
10001811  e86afbffff           CALL 0x10001380
10001816  5f                   POP EDI
10001817  5e                   POP ESI
10001818  c20800               RET 0x8
; undefined 5 bytes at 1000181b

; ==== FUNCTION FUN_10001820 entry=10001820 sig=bool __thiscall FUN_10001820(void * this, int param_1)
10001820  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001823  85c0                 TEST EAX,EAX
10001825  7503                 JNZ 0x1000182a
10001827  c20400               RET 0x4
1000182a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000182e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001831  3bca                 CMP ECX,EDX
10001833  7420                 JZ 0x10001855
10001835  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001838  85c0                 TEST EAX,EAX
1000183a  7414                 JZ 0x10001850
1000183c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
1000183f  75f4                 JNZ 0x10001835
10001841  8b5010               MOV EDX,dword ptr [EAX + 0x10]
10001844  33c9                 XOR ECX,ECX
10001846  85d2                 TEST EDX,EDX
10001848  0f95c1               SETNZ CL
1000184b  8bc1                 MOV EAX,ECX
1000184d  c20400               RET 0x4
10001850  33c0                 XOR EAX,EAX
10001852  c20400               RET 0x4
10001855  8b5010               MOV EDX,dword ptr [EAX + 0x10]
10001858  33c9                 XOR ECX,ECX
1000185a  85d2                 TEST EDX,EDX
1000185c  0f95c1               SETNZ CL
1000185f  8bc1                 MOV EAX,ECX
10001861  c20400               RET 0x4
; undefined 12 bytes at 10001864

; ==== FUNCTION FUN_10001870 entry=10001870 sig=undefined4 __thiscall FUN_10001870(void * this, int param_1)
10001870  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001873  85c0                 TEST EAX,EAX
10001875  7503                 JNZ 0x1000187a
10001877  c20400               RET 0x4
1000187a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000187e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001881  3bca                 CMP ECX,EDX
10001883  740c                 JZ 0x10001891
10001885  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001888  85c0                 TEST EAX,EAX
1000188a  7421                 JZ 0x100018ad
1000188c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
1000188f  75f4                 JNZ 0x10001885
10001891  8b00                 MOV EAX,dword ptr [EAX]
10001893  8d542404             LEA EDX,[ESP + 0x4]
10001897  52                   PUSH EDX
10001898  50                   PUSH EAX
10001899  8b08                 MOV ECX,dword ptr [EAX]
1000189b  ff5124               CALL dword ptr [ECX + 0x24]
1000189e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100018a2  25ff000000           AND EAX,0xff
100018a7  83e001               AND EAX,0x1
100018aa  c20400               RET 0x4
100018ad  33c0                 XOR EAX,EAX
100018af  c20400               RET 0x4
; undefined 14 bytes at 100018b2

; ==== FUNCTION FUN_100018c0 entry=100018c0 sig=bool __thiscall FUN_100018c0(void * this, undefined4 * param_1)
100018c0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100018c4  56                   PUSH ESI
100018c5  8bf1                 MOV ESI,ECX
100018c7  57                   PUSH EDI
100018c8  b918000000           MOV ECX,0x18
100018cd  33c0                 XOR EAX,EAX
100018cf  8bfa                 MOV EDI,EDX
100018d1  52                   PUSH EDX
100018d2  f3ab                 STOSD.REP ES:EDI
100018d4  c70260000000         MOV dword ptr [EDX],0x60
100018da  8b06                 MOV EAX,dword ptr [ESI]
100018dc  50                   PUSH EAX
100018dd  8b08                 MOV ECX,dword ptr [EAX]
100018df  ff5110               CALL dword ptr [ECX + 0x10]
100018e2  33d2                 XOR EDX,EDX
100018e4  5f                   POP EDI
100018e5  85c0                 TEST EAX,EAX
100018e7  0f94c2               SETZ DL
100018ea  8bc2                 MOV EAX,EDX
100018ec  5e                   POP ESI
100018ed  c20400               RET 0x4

; ==== FUNCTION FUN_100018f0 entry=100018f0 sig=bool __thiscall FUN_100018f0(void * this, undefined4 param_1)
100018f0  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100018f3  85c0                 TEST EAX,EAX
100018f5  7503                 JNZ 0x100018fa
100018f7  c20400               RET 0x4
100018fa  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100018fe  8b08                 MOV ECX,dword ptr [EAX]
10001900  52                   PUSH EDX
10001901  50                   PUSH EAX
10001902  ff511c               CALL dword ptr [ECX + 0x1c]
10001905  33c9                 XOR ECX,ECX
10001907  85c0                 TEST EAX,EAX
10001909  0f94c1               SETZ CL
1000190c  8bc1                 MOV EAX,ECX
1000190e  c20400               RET 0x4
; undefined 15 bytes at 10001911

; ==== FUNCTION FUN_10001920 entry=10001920 sig=bool __thiscall FUN_10001920(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
10001920  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001923  85c0                 TEST EAX,EAX
10001925  7503                 JNZ 0x1000192a
10001927  c20c00               RET 0xc
1000192a  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000192e  8b08                 MOV ECX,dword ptr [EAX]
10001930  6a00                 PUSH 0x0
10001932  52                   PUSH EDX
10001933  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10001937  52                   PUSH EDX
10001938  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000193c  52                   PUSH EDX
1000193d  50                   PUSH EAX
1000193e  ff5138               CALL dword ptr [ECX + 0x38]
10001941  33c9                 XOR ECX,ECX
10001943  85c0                 TEST EAX,EAX
10001945  0f94c1               SETZ CL
10001948  8bc1                 MOV EAX,ECX
1000194a  c20c00               RET 0xc
; undefined 3 bytes at 1000194d

; ==== FUNCTION FUN_10001950 entry=10001950 sig=bool __thiscall FUN_10001950(void * this, undefined4 param_1, undefined4 param_2)
10001950  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001953  85c0                 TEST EAX,EAX
10001955  7503                 JNZ 0x1000195a
10001957  c20800               RET 0x8
1000195a  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000195e  8b08                 MOV ECX,dword ptr [EAX]
10001960  52                   PUSH EDX
10001961  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001965  52                   PUSH EDX
10001966  50                   PUSH EAX
10001967  ff5118               CALL dword ptr [ECX + 0x18]
1000196a  33c9                 XOR ECX,ECX
1000196c  85c0                 TEST EAX,EAX
1000196e  0f94c1               SETZ CL
10001971  8bc1                 MOV EAX,ECX
10001973  c20800               RET 0x8
; undefined 10 bytes at 10001976

; ==== FUNCTION FUN_10001980 entry=10001980 sig=bool __thiscall FUN_10001980(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
10001980  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001983  85c0                 TEST EAX,EAX
10001985  7503                 JNZ 0x1000198a
10001987  c21800               RET 0x18
1000198a  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000198e  6a00                 PUSH 0x0
10001990  52                   PUSH EDX
10001991  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10001995  52                   PUSH EDX
10001996  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000199a  52                   PUSH EDX
1000199b  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000199f  8b08                 MOV ECX,dword ptr [EAX]
100019a1  52                   PUSH EDX
100019a2  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100019a6  52                   PUSH EDX
100019a7  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100019ab  52                   PUSH EDX
100019ac  50                   PUSH EAX
100019ad  ff5134               CALL dword ptr [ECX + 0x34]
100019b0  33c9                 XOR ECX,ECX
100019b2  85c0                 TEST EAX,EAX
100019b4  0f94c1               SETZ CL
100019b7  8bc1                 MOV EAX,ECX
100019b9  c21800               RET 0x18
; undefined 4 bytes at 100019bc

; ==== FUNCTION FUN_100019c0 entry=100019c0 sig=bool __thiscall FUN_100019c0(void * this, undefined4 param_1)
100019c0  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100019c3  85c0                 TEST EAX,EAX
100019c5  7503                 JNZ 0x100019ca
100019c7  c20400               RET 0x4
100019ca  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100019ce  8b08                 MOV ECX,dword ptr [EAX]
100019d0  52                   PUSH EDX
100019d1  50                   PUSH EAX
100019d2  ff5124               CALL dword ptr [ECX + 0x24]
100019d5  33c9                 XOR ECX,ECX
100019d7  85c0                 TEST EAX,EAX
100019d9  0f94c1               SETZ CL
100019dc  8bc1                 MOV EAX,ECX
100019de  c20400               RET 0x4
; undefined 15 bytes at 100019e1

; ==== FUNCTION FUN_100019f0 entry=100019f0 sig=bool __thiscall FUN_100019f0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
100019f0  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100019f3  85c0                 TEST EAX,EAX
100019f5  7503                 JNZ 0x100019fa
100019f7  c20c00               RET 0xc
100019fa  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100019fe  8b08                 MOV ECX,dword ptr [EAX]
10001a00  6a00                 PUSH 0x0
10001a02  52                   PUSH EDX
10001a03  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10001a07  52                   PUSH EDX
10001a08  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10001a0c  52                   PUSH EDX
10001a0d  50                   PUSH EAX
10001a0e  ff5140               CALL dword ptr [ECX + 0x40]
10001a11  33c9                 XOR ECX,ECX
10001a13  85c0                 TEST EAX,EAX
10001a15  0f94c1               SETZ CL
10001a18  8bc1                 MOV EAX,ECX
10001a1a  c20c00               RET 0xc
; undefined 3 bytes at 10001a1d

; ==== FUNCTION FUN_10001a20 entry=10001a20 sig=bool __thiscall FUN_10001a20(void * this, undefined4 param_1)
10001a20  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001a23  85c0                 TEST EAX,EAX
10001a25  7503                 JNZ 0x10001a2a
10001a27  c20400               RET 0x4
10001a2a  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10001a2e  8b08                 MOV ECX,dword ptr [EAX]
10001a30  52                   PUSH EDX
10001a31  50                   PUSH EAX
10001a32  ff5114               CALL dword ptr [ECX + 0x14]
10001a35  33c9                 XOR ECX,ECX
10001a37  85c0                 TEST EAX,EAX
10001a39  0f94c1               SETZ CL
10001a3c  8bc1                 MOV EAX,ECX
10001a3e  c20400               RET 0x4
; undefined 15 bytes at 10001a41

; ==== FUNCTION FUN_10001a50 entry=10001a50 sig=bool __thiscall FUN_10001a50(void * this, undefined4 param_1)
10001a50  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001a53  85c0                 TEST EAX,EAX
10001a55  7503                 JNZ 0x10001a5a
10001a57  c20400               RET 0x4
10001a5a  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10001a5e  8b08                 MOV ECX,dword ptr [EAX]
10001a60  6a00                 PUSH 0x0
10001a62  52                   PUSH EDX
10001a63  50                   PUSH EAX
10001a64  ff5130               CALL dword ptr [ECX + 0x30]
10001a67  33c9                 XOR ECX,ECX
10001a69  85c0                 TEST EAX,EAX
10001a6b  0f94c1               SETZ CL
10001a6e  8bc1                 MOV EAX,ECX
10001a70  c20400               RET 0x4
; undefined 13 bytes at 10001a73

; ==== FUNCTION FUN_10001a80 entry=10001a80 sig=bool __thiscall FUN_10001a80(void * this, undefined4 param_1)
10001a80  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001a83  85c0                 TEST EAX,EAX
10001a85  7503                 JNZ 0x10001a8a
10001a87  c20400               RET 0x4
10001a8a  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10001a8e  8b08                 MOV ECX,dword ptr [EAX]
10001a90  52                   PUSH EDX
10001a91  50                   PUSH EAX
10001a92  ff5120               CALL dword ptr [ECX + 0x20]
10001a95  33c9                 XOR ECX,ECX
10001a97  85c0                 TEST EAX,EAX
10001a99  0f94c1               SETZ CL
10001a9c  8bc1                 MOV EAX,ECX
10001a9e  c20400               RET 0x4
; undefined 15 bytes at 10001aa1

; ==== FUNCTION FUN_10001ab0 entry=10001ab0 sig=bool __thiscall FUN_10001ab0(void * this, undefined4 param_1)
10001ab0  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001ab3  85c0                 TEST EAX,EAX
10001ab5  7503                 JNZ 0x10001aba
10001ab7  c20400               RET 0x4
10001aba  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10001abe  8b08                 MOV ECX,dword ptr [EAX]
10001ac0  6a00                 PUSH 0x0
10001ac2  52                   PUSH EDX
10001ac3  50                   PUSH EAX
10001ac4  ff513c               CALL dword ptr [ECX + 0x3c]
10001ac7  33c9                 XOR ECX,ECX
10001ac9  85c0                 TEST EAX,EAX
10001acb  0f94c1               SETZ CL
10001ace  8bc1                 MOV EAX,ECX
10001ad0  c20400               RET 0x4
; undefined 13 bytes at 10001ad3

; ==== FUNCTION FUN_10001ae0 entry=10001ae0 sig=bool __thiscall FUN_10001ae0(void * this, int param_1, undefined4 param_2)
10001ae0  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001ae3  85c0                 TEST EAX,EAX
10001ae5  7503                 JNZ 0x10001aea
10001ae7  c20800               RET 0x8
10001aea  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001aee  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001af1  3bca                 CMP ECX,EDX
10001af3  740c                 JZ 0x10001b01
10001af5  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001af8  85c0                 TEST EAX,EAX
10001afa  740c                 JZ 0x10001b08
10001afc  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001aff  75f4                 JNZ 0x10001af5
10001b01  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001b04  85c0                 TEST EAX,EAX
10001b06  7505                 JNZ 0x10001b0d
10001b08  33c0                 XOR EAX,EAX
10001b0a  c20800               RET 0x8
10001b0d  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001b11  8b08                 MOV ECX,dword ptr [EAX]
10001b13  52                   PUSH EDX
10001b14  50                   PUSH EAX
10001b15  ff5128               CALL dword ptr [ECX + 0x28]
10001b18  33c9                 XOR ECX,ECX
10001b1a  85c0                 TEST EAX,EAX
10001b1c  0f94c1               SETZ CL
10001b1f  8bc1                 MOV EAX,ECX
10001b21  c20800               RET 0x8
; undefined 12 bytes at 10001b24

; ==== FUNCTION FUN_10001b30 entry=10001b30 sig=bool __thiscall FUN_10001b30(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10001b30  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001b33  85c0                 TEST EAX,EAX
10001b35  7503                 JNZ 0x10001b3a
10001b37  c21000               RET 0x10
10001b3a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001b3e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001b41  3bca                 CMP ECX,EDX
10001b43  740c                 JZ 0x10001b51
10001b45  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001b48  85c0                 TEST EAX,EAX
10001b4a  740c                 JZ 0x10001b58
10001b4c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001b4f  75f4                 JNZ 0x10001b45
10001b51  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001b54  85c0                 TEST EAX,EAX
10001b56  7505                 JNZ 0x10001b5d
10001b58  33c0                 XOR EAX,EAX
10001b5a  c21000               RET 0x10
10001b5d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10001b61  8b08                 MOV ECX,dword ptr [EAX]
10001b63  6a00                 PUSH 0x0
10001b65  52                   PUSH EDX
10001b66  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001b6a  52                   PUSH EDX
10001b6b  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001b6f  52                   PUSH EDX
10001b70  50                   PUSH EAX
10001b71  ff514c               CALL dword ptr [ECX + 0x4c]
10001b74  33c9                 XOR ECX,ECX
10001b76  85c0                 TEST EAX,EAX
10001b78  0f94c1               SETZ CL
10001b7b  8bc1                 MOV EAX,ECX
10001b7d  c21000               RET 0x10

; ==== FUNCTION FUN_10001b80 entry=10001b80 sig=bool __thiscall FUN_10001b80(void * this, int param_1, undefined4 param_2)
10001b80  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001b83  85c0                 TEST EAX,EAX
10001b85  7503                 JNZ 0x10001b8a
10001b87  c20800               RET 0x8
10001b8a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001b8e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001b91  3bca                 CMP ECX,EDX
10001b93  740c                 JZ 0x10001ba1
10001b95  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001b98  85c0                 TEST EAX,EAX
10001b9a  740c                 JZ 0x10001ba8
10001b9c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001b9f  75f4                 JNZ 0x10001b95
10001ba1  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001ba4  85c0                 TEST EAX,EAX
10001ba6  7505                 JNZ 0x10001bad
10001ba8  33c0                 XOR EAX,EAX
10001baa  c20800               RET 0x8
10001bad  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001bb1  8b08                 MOV ECX,dword ptr [EAX]
10001bb3  52                   PUSH EDX
10001bb4  50                   PUSH EAX
10001bb5  ff5114               CALL dword ptr [ECX + 0x14]
10001bb8  33c9                 XOR ECX,ECX
10001bba  85c0                 TEST EAX,EAX
10001bbc  0f94c1               SETZ CL
10001bbf  8bc1                 MOV EAX,ECX
10001bc1  c20800               RET 0x8
; undefined 12 bytes at 10001bc4

; ==== FUNCTION FUN_10001bd0 entry=10001bd0 sig=bool __thiscall FUN_10001bd0(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10001bd0  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001bd3  85c0                 TEST EAX,EAX
10001bd5  7503                 JNZ 0x10001bda
10001bd7  c21000               RET 0x10
10001bda  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001bde  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001be1  3bca                 CMP ECX,EDX
10001be3  740c                 JZ 0x10001bf1
10001be5  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001be8  85c0                 TEST EAX,EAX
10001bea  740c                 JZ 0x10001bf8
10001bec  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001bef  75f4                 JNZ 0x10001be5
10001bf1  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001bf4  85c0                 TEST EAX,EAX
10001bf6  7505                 JNZ 0x10001bfd
10001bf8  33c0                 XOR EAX,EAX
10001bfa  c21000               RET 0x10
10001bfd  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10001c01  8b08                 MOV ECX,dword ptr [EAX]
10001c03  6a00                 PUSH 0x0
10001c05  52                   PUSH EDX
10001c06  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001c0a  52                   PUSH EDX
10001c0b  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001c0f  52                   PUSH EDX
10001c10  50                   PUSH EAX
10001c11  ff5138               CALL dword ptr [ECX + 0x38]
10001c14  33c9                 XOR ECX,ECX
10001c16  85c0                 TEST EAX,EAX
10001c18  0f94c1               SETZ CL
10001c1b  8bc1                 MOV EAX,ECX
10001c1d  c21000               RET 0x10

; ==== FUNCTION FUN_10001c20 entry=10001c20 sig=bool __thiscall FUN_10001c20(void * this, int param_1, undefined4 param_2)
10001c20  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001c23  85c0                 TEST EAX,EAX
10001c25  7503                 JNZ 0x10001c2a
10001c27  c20800               RET 0x8
10001c2a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001c2e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001c31  3bca                 CMP ECX,EDX
10001c33  740c                 JZ 0x10001c41
10001c35  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001c38  85c0                 TEST EAX,EAX
10001c3a  740c                 JZ 0x10001c48
10001c3c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001c3f  75f4                 JNZ 0x10001c35
10001c41  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001c44  85c0                 TEST EAX,EAX
10001c46  7505                 JNZ 0x10001c4d
10001c48  33c0                 XOR EAX,EAX
10001c4a  c20800               RET 0x8
10001c4d  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001c51  8b08                 MOV ECX,dword ptr [EAX]
10001c53  52                   PUSH EDX
10001c54  50                   PUSH EAX
10001c55  ff512c               CALL dword ptr [ECX + 0x2c]
10001c58  33c9                 XOR ECX,ECX
10001c5a  85c0                 TEST EAX,EAX
10001c5c  0f94c1               SETZ CL
10001c5f  8bc1                 MOV EAX,ECX
10001c61  c20800               RET 0x8
; undefined 12 bytes at 10001c64

; ==== FUNCTION FUN_10001c70 entry=10001c70 sig=bool __thiscall FUN_10001c70(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10001c70  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001c73  85c0                 TEST EAX,EAX
10001c75  7503                 JNZ 0x10001c7a
10001c77  c21000               RET 0x10
10001c7a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001c7e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001c81  3bca                 CMP ECX,EDX
10001c83  740c                 JZ 0x10001c91
10001c85  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001c88  85c0                 TEST EAX,EAX
10001c8a  740c                 JZ 0x10001c98
10001c8c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001c8f  75f4                 JNZ 0x10001c85
10001c91  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001c94  85c0                 TEST EAX,EAX
10001c96  7505                 JNZ 0x10001c9d
10001c98  33c0                 XOR EAX,EAX
10001c9a  c21000               RET 0x10
10001c9d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10001ca1  8b08                 MOV ECX,dword ptr [EAX]
10001ca3  6a00                 PUSH 0x0
10001ca5  52                   PUSH EDX
10001ca6  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001caa  52                   PUSH EDX
10001cab  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001caf  52                   PUSH EDX
10001cb0  50                   PUSH EAX
10001cb1  ff5150               CALL dword ptr [ECX + 0x50]
10001cb4  33c9                 XOR ECX,ECX
10001cb6  85c0                 TEST EAX,EAX
10001cb8  0f94c1               SETZ CL
10001cbb  8bc1                 MOV EAX,ECX
10001cbd  c21000               RET 0x10

; ==== FUNCTION FUN_10001cc0 entry=10001cc0 sig=uint __thiscall FUN_10001cc0(void * this, int param_1)
10001cc0  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001cc3  85c0                 TEST EAX,EAX
10001cc5  7503                 JNZ 0x10001cca
10001cc7  c20400               RET 0x4
10001cca  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001cce  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001cd1  3bca                 CMP ECX,EDX
10001cd3  740c                 JZ 0x10001ce1
10001cd5  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001cd8  85c0                 TEST EAX,EAX
10001cda  740c                 JZ 0x10001ce8
10001cdc  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001cdf  75f4                 JNZ 0x10001cd5
10001ce1  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001ce4  85c0                 TEST EAX,EAX
10001ce6  7505                 JNZ 0x10001ced
10001ce8  33c0                 XOR EAX,EAX
10001cea  c20400               RET 0x4
10001ced  8b08                 MOV ECX,dword ptr [EAX]
10001cef  8d542404             LEA EDX,[ESP + 0x4]
10001cf3  52                   PUSH EDX
10001cf4  50                   PUSH EAX
10001cf5  ff5118               CALL dword ptr [ECX + 0x18]
10001cf8  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001cfc  f7d8                 NEG EAX
10001cfe  1bc0                 SBB EAX,EAX
10001d00  f7d0                 NOT EAX
10001d02  23c1                 AND EAX,ECX
10001d04  c20400               RET 0x4
; undefined 9 bytes at 10001d07

; ==== FUNCTION FUN_10001d10 entry=10001d10 sig=bool __thiscall FUN_10001d10(void * this, int param_1, undefined4 param_2)
10001d10  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001d13  85c0                 TEST EAX,EAX
10001d15  7503                 JNZ 0x10001d1a
10001d17  c20800               RET 0x8
10001d1a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001d1e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001d21  3bca                 CMP ECX,EDX
10001d23  740c                 JZ 0x10001d31
10001d25  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001d28  85c0                 TEST EAX,EAX
10001d2a  740c                 JZ 0x10001d38
10001d2c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001d2f  75f4                 JNZ 0x10001d25
10001d31  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001d34  85c0                 TEST EAX,EAX
10001d36  7505                 JNZ 0x10001d3d
10001d38  33c0                 XOR EAX,EAX
10001d3a  c20800               RET 0x8
10001d3d  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001d41  8b08                 MOV ECX,dword ptr [EAX]
10001d43  6a00                 PUSH 0x0
10001d45  52                   PUSH EDX
10001d46  50                   PUSH EAX
10001d47  ff513c               CALL dword ptr [ECX + 0x3c]
10001d4a  33c9                 XOR ECX,ECX
10001d4c  85c0                 TEST EAX,EAX
10001d4e  0f94c1               SETZ CL
10001d51  8bc1                 MOV EAX,ECX
10001d53  c20800               RET 0x8
; undefined 10 bytes at 10001d56

; ==== FUNCTION FUN_10001d60 entry=10001d60 sig=bool __thiscall FUN_10001d60(void * this, int param_1, undefined4 param_2, undefined4 param_3)
10001d60  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001d63  85c0                 TEST EAX,EAX
10001d65  7503                 JNZ 0x10001d6a
10001d67  c20c00               RET 0xc
10001d6a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001d6e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001d71  3bca                 CMP ECX,EDX
10001d73  740c                 JZ 0x10001d81
10001d75  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001d78  85c0                 TEST EAX,EAX
10001d7a  740c                 JZ 0x10001d88
10001d7c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001d7f  75f4                 JNZ 0x10001d75
10001d81  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001d84  85c0                 TEST EAX,EAX
10001d86  7505                 JNZ 0x10001d8d
10001d88  33c0                 XOR EAX,EAX
10001d8a  c20c00               RET 0xc
10001d8d  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001d91  8b08                 MOV ECX,dword ptr [EAX]
10001d93  6a00                 PUSH 0x0
10001d95  52                   PUSH EDX
10001d96  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10001d9a  52                   PUSH EDX
10001d9b  50                   PUSH EAX
10001d9c  ff5134               CALL dword ptr [ECX + 0x34]
10001d9f  33c9                 XOR ECX,ECX
10001da1  85c0                 TEST EAX,EAX
10001da3  0f94c1               SETZ CL
10001da6  8bc1                 MOV EAX,ECX
10001da8  c20c00               RET 0xc
; undefined 5 bytes at 10001dab

; ==== FUNCTION FUN_10001db0 entry=10001db0 sig=bool __thiscall FUN_10001db0(void * this, int param_1, undefined4 param_2, undefined4 param_3)
10001db0  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001db3  85c0                 TEST EAX,EAX
10001db5  7503                 JNZ 0x10001dba
10001db7  c20c00               RET 0xc
10001dba  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001dbe  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001dc1  3bca                 CMP ECX,EDX
10001dc3  740c                 JZ 0x10001dd1
10001dc5  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001dc8  85c0                 TEST EAX,EAX
10001dca  740c                 JZ 0x10001dd8
10001dcc  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001dcf  75f4                 JNZ 0x10001dc5
10001dd1  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001dd4  85c0                 TEST EAX,EAX
10001dd6  7505                 JNZ 0x10001ddd
10001dd8  33c0                 XOR EAX,EAX
10001dda  c20c00               RET 0xc
10001ddd  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001de1  8b08                 MOV ECX,dword ptr [EAX]
10001de3  52                   PUSH EDX
10001de4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001de8  52                   PUSH EDX
10001de9  50                   PUSH EAX
10001dea  ff5110               CALL dword ptr [ECX + 0x10]
10001ded  33c9                 XOR ECX,ECX
10001def  85c0                 TEST EAX,EAX
10001df1  0f94c1               SETZ CL
10001df4  8bc1                 MOV EAX,ECX
10001df6  c20c00               RET 0xc
; undefined 7 bytes at 10001df9

; ==== FUNCTION FUN_10001e00 entry=10001e00 sig=bool __thiscall FUN_10001e00(void * this, int param_1, undefined4 param_2)
10001e00  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001e03  85c0                 TEST EAX,EAX
10001e05  7503                 JNZ 0x10001e0a
10001e07  c20800               RET 0x8
10001e0a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001e0e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001e11  3bca                 CMP ECX,EDX
10001e13  740c                 JZ 0x10001e21
10001e15  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001e18  85c0                 TEST EAX,EAX
10001e1a  740c                 JZ 0x10001e28
10001e1c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001e1f  75f4                 JNZ 0x10001e15
10001e21  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001e24  85c0                 TEST EAX,EAX
10001e26  7505                 JNZ 0x10001e2d
10001e28  33c0                 XOR EAX,EAX
10001e2a  c20800               RET 0x8
10001e2d  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001e31  8b08                 MOV ECX,dword ptr [EAX]
10001e33  52                   PUSH EDX
10001e34  50                   PUSH EAX
10001e35  ff511c               CALL dword ptr [ECX + 0x1c]
10001e38  33c9                 XOR ECX,ECX
10001e3a  85c0                 TEST EAX,EAX
10001e3c  0f94c1               SETZ CL
10001e3f  8bc1                 MOV EAX,ECX
10001e41  c20800               RET 0x8
; undefined 12 bytes at 10001e44

; ==== FUNCTION FUN_10001e50 entry=10001e50 sig=bool __thiscall FUN_10001e50(void * this, int param_1, undefined4 param_2)
10001e50  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001e53  85c0                 TEST EAX,EAX
10001e55  7503                 JNZ 0x10001e5a
10001e57  c20800               RET 0x8
10001e5a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001e5e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001e61  3bca                 CMP ECX,EDX
10001e63  740c                 JZ 0x10001e71
10001e65  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001e68  85c0                 TEST EAX,EAX
10001e6a  740c                 JZ 0x10001e78
10001e6c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001e6f  75f4                 JNZ 0x10001e65
10001e71  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001e74  85c0                 TEST EAX,EAX
10001e76  7505                 JNZ 0x10001e7d
10001e78  33c0                 XOR EAX,EAX
10001e7a  c20800               RET 0x8
10001e7d  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001e81  8b08                 MOV ECX,dword ptr [EAX]
10001e83  6a00                 PUSH 0x0
10001e85  52                   PUSH EDX
10001e86  50                   PUSH EAX
10001e87  ff5140               CALL dword ptr [ECX + 0x40]
10001e8a  33c9                 XOR ECX,ECX
10001e8c  85c0                 TEST EAX,EAX
10001e8e  0f94c1               SETZ CL
10001e91  8bc1                 MOV EAX,ECX
10001e93  c20800               RET 0x8
; undefined 10 bytes at 10001e96

; ==== FUNCTION FUN_10001ea0 entry=10001ea0 sig=bool __thiscall FUN_10001ea0(void * this, int param_1, undefined4 param_2)
10001ea0  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001ea3  85c0                 TEST EAX,EAX
10001ea5  7503                 JNZ 0x10001eaa
10001ea7  c20800               RET 0x8
10001eaa  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001eae  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001eb1  3bca                 CMP ECX,EDX
10001eb3  740c                 JZ 0x10001ec1
10001eb5  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001eb8  85c0                 TEST EAX,EAX
10001eba  740c                 JZ 0x10001ec8
10001ebc  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001ebf  75f4                 JNZ 0x10001eb5
10001ec1  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001ec4  85c0                 TEST EAX,EAX
10001ec6  7505                 JNZ 0x10001ecd
10001ec8  33c0                 XOR EAX,EAX
10001eca  c20800               RET 0x8
10001ecd  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001ed1  8b08                 MOV ECX,dword ptr [EAX]
10001ed3  52                   PUSH EDX
10001ed4  50                   PUSH EAX
10001ed5  ff5120               CALL dword ptr [ECX + 0x20]
10001ed8  33c9                 XOR ECX,ECX
10001eda  85c0                 TEST EAX,EAX
10001edc  0f94c1               SETZ CL
10001edf  8bc1                 MOV EAX,ECX
10001ee1  c20800               RET 0x8
; undefined 12 bytes at 10001ee4

; ==== FUNCTION FUN_10001ef0 entry=10001ef0 sig=bool __thiscall FUN_10001ef0(void * this, int param_1, undefined4 param_2)
10001ef0  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10001ef3  85c0                 TEST EAX,EAX
10001ef5  7503                 JNZ 0x10001efa
10001ef7  c20800               RET 0x8
10001efa  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001efe  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001f01  3bca                 CMP ECX,EDX
10001f03  740c                 JZ 0x10001f11
10001f05  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001f08  85c0                 TEST EAX,EAX
10001f0a  740c                 JZ 0x10001f18
10001f0c  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10001f0f  75f4                 JNZ 0x10001f05
10001f11  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10001f14  85c0                 TEST EAX,EAX
10001f16  7505                 JNZ 0x10001f1d
10001f18  33c0                 XOR EAX,EAX
10001f1a  c20800               RET 0x8
10001f1d  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001f21  8b08                 MOV ECX,dword ptr [EAX]
10001f23  6a00                 PUSH 0x0
10001f25  52                   PUSH EDX
10001f26  50                   PUSH EAX
10001f27  ff5144               CALL dword ptr [ECX + 0x44]
10001f2a  33c9                 XOR ECX,ECX
10001f2c  85c0                 TEST EAX,EAX
10001f2e  0f94c1               SETZ CL
10001f31  8bc1                 MOV EAX,ECX
10001f33  c20800               RET 0x8
; undefined 10 bytes at 10001f36

; ==== FUNCTION FUN_10001f40 entry=10001f40 sig=undefined __stdcall FUN_10001f40(int param_1)
10001f40  56                   PUSH ESI
10001f41  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001f45  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001f48  50                   PUSH EAX
10001f49  8b08                 MOV ECX,dword ptr [EAX]
10001f4b  ff5104               CALL dword ptr [ECX + 0x4]
10001f4e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001f51  40                   INC EAX
10001f52  894608               MOV dword ptr [ESI + 0x8],EAX
10001f55  5e                   POP ESI
10001f56  c20400               RET 0x4
; undefined 7 bytes at 10001f59

; ==== FUNCTION FUN_10001f60 entry=10001f60 sig=int __stdcall FUN_10001f60(undefined4 * param_1)
10001f60  53                   PUSH EBX
10001f61  56                   PUSH ESI
10001f62  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001f66  57                   PUSH EDI
10001f67  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
10001f6a  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
10001f6d  49                   DEC ECX
10001f6e  8bd9                 MOV EBX,ECX
10001f70  894e08               MOV dword ptr [ESI + 0x8],ECX
10001f73  85db                 TEST EBX,EBX
10001f75  7528                 JNZ 0x10001f9f
10001f77  85f6                 TEST ESI,ESI
10001f79  7407                 JZ 0x10001f82
10001f7b  8bce                 MOV ECX,ESI
10001f7d  e8fe000000           CALL 0x10002080
10001f82  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001f85  50                   PUSH EAX
10001f86  56                   PUSH ESI
10001f87  e884230000           CALL 0x10004310
10001f8c  8b0df83e0110         MOV ECX,dword ptr [0x10013ef8]
10001f92  57                   PUSH EDI
10001f93  49                   DEC ECX
10001f94  890df83e0110         MOV dword ptr [0x10013ef8],ECX
10001f9a  8b0f                 MOV ECX,dword ptr [EDI]
10001f9c  ff5108               CALL dword ptr [ECX + 0x8]
10001f9f  8b17                 MOV EDX,dword ptr [EDI]
10001fa1  57                   PUSH EDI
10001fa2  ff5208               CALL dword ptr [EDX + 0x8]
10001fa5  5f                   POP EDI
10001fa6  8bc3                 MOV EAX,EBX
10001fa8  5e                   POP ESI
10001fa9  5b                   POP EBX
10001faa  c20400               RET 0x4
; undefined 3 bytes at 10001fad

; ==== FUNCTION FUN_10001fb0 entry=10001fb0 sig=undefined4 __stdcall FUN_10001fb0(int * param_1, undefined4 * param_2)
10001fb0  51                   PUSH ECX
10001fb1  53                   PUSH EBX
10001fb2  56                   PUSH ESI
10001fb3  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001fb7  57                   PUSH EDI
10001fb8  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
10001fc0  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10001fc3  50                   PUSH EAX
10001fc4  6a0c                 PUSH 0xc
10001fc6  e8f5220000           CALL 0x100042c0
10001fcb  8bf8                 MOV EDI,EAX
10001fcd  85ff                 TEST EDI,EDI
10001fcf  7432                 JZ 0x10002003
10001fd1  8b0e                 MOV ECX,dword ptr [ESI]
10001fd3  56                   PUSH ESI
10001fd4  897704               MOV dword ptr [EDI + 0x4],ESI
10001fd7  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10001fde  8b5904               MOV EBX,dword ptr [ECX + 0x4]
10001fe1  ffd3                 CALL EBX
10001fe3  56                   PUSH ESI
10001fe4  ffd3                 CALL EBX
10001fe6  a1f83e0110           MOV EAX,[0x10013ef8]
10001feb  40                   INC EAX
10001fec  85ff                 TEST EDI,EDI
10001fee  a3f83e0110           MOV [0x10013ef8],EAX
10001ff3  740e                 JZ 0x10002003
10001ff5  8d54240c             LEA EDX,[ESP + 0xc]
10001ff9  8bcf                 MOV ECX,EDI
10001ffb  52                   PUSH EDX
10001ffc  e85f000000           CALL 0x10002060
10002001  eb02                 JMP 0x10002005
10002003  33c0                 XOR EAX,EAX
10002005  85c0                 TEST EAX,EAX
10002007  7423                 JZ 0x1000202c
10002009  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000200d  85c9                 TEST ECX,ECX
1000200f  7420                 JZ 0x10002031
10002011  8b08                 MOV ECX,dword ptr [EAX]
10002013  50                   PUSH EAX
10002014  ff5108               CALL dword ptr [ECX + 0x8]
10002017  33c0                 XOR EAX,EAX
10002019  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000201d  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002021  8902                 MOV dword ptr [EDX],EAX
10002023  8bc1                 MOV EAX,ECX
10002025  5f                   POP EDI
10002026  5e                   POP ESI
10002027  5b                   POP EBX
10002028  59                   POP ECX
10002029  c20800               RET 0x8
1000202c  b902000480           MOV ECX,0x80040002
10002031  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002035  5f                   POP EDI
10002036  5e                   POP ESI
10002037  5b                   POP EBX
10002038  8902                 MOV dword ptr [EDX],EAX
1000203a  8bc1                 MOV EAX,ECX
1000203c  59                   POP ECX
1000203d  c20800               RET 0x8

; ==== FUNCTION FUN_10002040 entry=10002040 sig=undefined4 __stdcall FUN_10002040(void)
10002040  33c0                 XOR EAX,EAX
10002042  c20400               RET 0x4
; undefined 11 bytes at 10002045

; ==== FUNCTION FUN_10002050 entry=10002050 sig=undefined __stdcall FUN_10002050(void)
10002050  c20400               RET 0x4

; ==== FUNCTION FUN_10002053 entry=10002053 sig=undefined FUN_10002053(void)
10002053  90                   NOP
10002054  90                   NOP
10002055  90                   NOP
10002056  90                   NOP
10002057  90                   NOP
10002058  90                   NOP
10002059  90                   NOP
1000205a  90                   NOP
1000205b  90                   NOP
1000205c  90                   NOP
1000205d  90                   NOP
1000205e  90                   NOP
1000205f  90                   NOP

; ==== FUNCTION FUN_10002060 entry=10002060 sig=undefined __thiscall FUN_10002060(void * this, undefined4 * param_1)
10002060  8bc1                 MOV EAX,ECX
10002062  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002066  c70050d20010         MOV dword ptr [EAX],0x1000d250
1000206c  c70100000000         MOV dword ptr [ECX],0x0
10002072  c20400               RET 0x4
; undefined 11 bytes at 10002075

; ==== FUNCTION FUN_10002080 entry=10002080 sig=undefined __fastcall FUN_10002080(undefined4 * param_1)
10002080  c70150d20010         MOV dword ptr [ECX],0x1000d250
10002086  c3                   RET
; undefined 9 bytes at 10002087

; ==== FUNCTION FUN_10002090 entry=10002090 sig=undefined __stdcall FUN_10002090(undefined4 param_1, int * param_2, undefined4 param_3)
10002090  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002094  8d54240c             LEA EDX,[ESP + 0xc]
10002098  52                   PUSH EDX
10002099  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000209d  8b08                 MOV ECX,dword ptr [EAX]
1000209f  6820d20010           PUSH 0x1000d220
100020a4  6830d20010           PUSH 0x1000d230
100020a9  52                   PUSH EDX
100020aa  50                   PUSH EAX
100020ab  ff511c               CALL dword ptr [ECX + 0x1c]
100020ae  85c0                 TEST EAX,EAX
100020b0  7518                 JNZ 0x100020ca
100020b2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100020b6  68cc060110           PUSH 0x100106cc
100020bb  6a00                 PUSH 0x0
100020bd  6830000110           PUSH 0x10010030
100020c2  8b08                 MOV ECX,dword ptr [EAX]
100020c4  6a09                 PUSH 0x9
100020c6  50                   PUSH EAX
100020c7  ff5118               CALL dword ptr [ECX + 0x18]
100020ca  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100020ce  68b8060110           PUSH 0x100106b8
100020d3  8d4c240c             LEA ECX,[ESP + 0xc]
100020d7  6a01                 PUSH 0x1
100020d9  8b10                 MOV EDX,dword ptr [EAX]
100020db  51                   PUSH ECX
100020dc  6a06                 PUSH 0x6
100020de  50                   PUSH EAX
100020df  c644241c01           MOV byte ptr [ESP + 0x1c],0x1
100020e4  ff5218               CALL dword ptr [EDX + 0x18]
100020e7  c20c00               RET 0xc
; undefined 6 bytes at 100020ea

; ==== FUNCTION FUN_100020f0 entry=100020f0 sig=undefined4 * __thiscall FUN_100020f0(void * this, LPSTR param_1)
100020f0  56                   PUSH ESI
100020f1  8bf1                 MOV ESI,ECX
100020f3  33c0                 XOR EAX,EAX
100020f5  8906                 MOV dword ptr [ESI],EAX
100020f7  894604               MOV dword ptr [ESI + 0x4],EAX
100020fa  894608               MOV dword ptr [ESI + 0x8],EAX
100020fd  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002101  50                   PUSH EAX
10002102  e839000000           CALL 0x10002140
10002107  894604               MOV dword ptr [ESI + 0x4],EAX
1000210a  8bc6                 MOV EAX,ESI
1000210c  5e                   POP ESI
1000210d  c20400               RET 0x4

; ==== FUNCTION FUN_10002110 entry=10002110 sig=undefined __fastcall FUN_10002110(int param_1)
10002110  56                   PUSH ESI
10002111  8bf1                 MOV ESI,ECX
10002113  57                   PUSH EDI
10002114  8b3da0610110         MOV EDI,dword ptr [0x100161a0]
1000211a  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000211d  50                   PUSH EAX
1000211e  ffd7                 CALL EDI
10002120  50                   PUSH EAX
10002121  ff159c610110         CALL dword ptr [0x1001619c]
10002127  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000212a  51                   PUSH ECX
1000212b  ffd7                 CALL EDI
1000212d  50                   PUSH EAX
1000212e  ff1598610110         CALL dword ptr [0x10016198]
10002134  5f                   POP EDI
10002135  5e                   POP ESI
10002136  c3                   RET
; undefined 9 bytes at 10002137

; ==== FUNCTION FUN_10002140 entry=10002140 sig=undefined4 __thiscall FUN_10002140(void * this, LPSTR param_1)
10002140  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002144  83ec28               SUB ESP,0x28
10002147  53                   PUSH EBX
10002148  55                   PUSH EBP
10002149  56                   PUSH ESI
1000214a  57                   PUSH EDI
1000214b  6800000100           PUSH 0x10000
10002150  6a00                 PUSH 0x0
10002152  8bf9                 MOV EDI,ECX
10002154  50                   PUSH EAX
10002155  ff159c620110         CALL dword ptr [0x1001629c]
1000215b  8bf0                 MOV ESI,EAX
1000215d  85f6                 TEST ESI,ESI
1000215f  750a                 JNZ 0x1000216b
10002161  5f                   POP EDI
10002162  5e                   POP ESI
10002163  5d                   POP EBP
10002164  5b                   POP EBX
10002165  83c428               ADD ESP,0x28
10002168  c20400               RET 0x4
1000216b  8b1d98620110         MOV EBX,dword ptr [0x10016298]
10002171  6a20                 PUSH 0x20
10002173  8d4c2428             LEA ECX,[ESP + 0x28]
10002177  6a00                 PUSH 0x0
10002179  51                   PUSH ECX
1000217a  56                   PUSH ESI
1000217b  c744243c57415645     MOV dword ptr [ESP + 0x3c],0x45564157
10002183  ffd3                 CALL EBX
10002185  85c0                 TEST EAX,EAX
10002187  740c                 JZ 0x10002195
10002189  33c0                 XOR EAX,EAX
1000218b  5f                   POP EDI
1000218c  5e                   POP ESI
1000218d  5d                   POP EBP
1000218e  5b                   POP EBX
1000218f  83c428               ADD ESP,0x28
10002192  c20400               RET 0x4
10002195  8d542424             LEA EDX,[ESP + 0x24]
10002199  6a10                 PUSH 0x10
1000219b  8d442414             LEA EAX,[ESP + 0x14]
1000219f  52                   PUSH EDX
100021a0  50                   PUSH EAX
100021a1  56                   PUSH ESI
100021a2  c7442420666d7420     MOV dword ptr [ESP + 0x20],0x20746d66
100021aa  ffd3                 CALL EBX
100021ac  85c0                 TEST EAX,EAX
100021ae  740c                 JZ 0x100021bc
100021b0  33c0                 XOR EAX,EAX
100021b2  5f                   POP EDI
100021b3  5e                   POP ESI
100021b4  5d                   POP EBP
100021b5  5b                   POP EBX
100021b6  83c428               ADD ESP,0x28
100021b9  c20400               RET 0x4
100021bc  8b2d90620110         MOV EBP,dword ptr [0x10016290]
100021c2  8d4f0c               LEA ECX,[EDI + 0xc]
100021c5  6a12                 PUSH 0x12
100021c7  51                   PUSH ECX
100021c8  56                   PUSH ESI
100021c9  ffd5                 CALL EBP
100021cb  83f8ff               CMP EAX,-0x1
100021ce  750c                 JNZ 0x100021dc
100021d0  33c0                 XOR EAX,EAX
100021d2  5f                   POP EDI
100021d3  5e                   POP ESI
100021d4  5d                   POP EBP
100021d5  5b                   POP EBX
100021d6  83c428               ADD ESP,0x28
100021d9  c20400               RET 0x4
100021dc  8d542410             LEA EDX,[ESP + 0x10]
100021e0  6a00                 PUSH 0x0
100021e2  52                   PUSH EDX
100021e3  56                   PUSH ESI
100021e4  ff158c620110         CALL dword ptr [0x1001628c]
100021ea  85c0                 TEST EAX,EAX
100021ec  740c                 JZ 0x100021fa
100021ee  33c0                 XOR EAX,EAX
100021f0  5f                   POP EDI
100021f1  5e                   POP ESI
100021f2  5d                   POP EBP
100021f3  5b                   POP EBX
100021f4  83c428               ADD ESP,0x28
100021f7  c20400               RET 0x4
100021fa  8d442424             LEA EAX,[ESP + 0x24]
100021fe  6a10                 PUSH 0x10
10002200  8d4c2414             LEA ECX,[ESP + 0x14]
10002204  50                   PUSH EAX
10002205  51                   PUSH ECX
10002206  56                   PUSH ESI
10002207  c744242064617461     MOV dword ptr [ESP + 0x20],0x61746164
1000220f  ffd3                 CALL EBX
10002211  85c0                 TEST EAX,EAX
10002213  740c                 JZ 0x10002221
10002215  33c0                 XOR EAX,EAX
10002217  5f                   POP EDI
10002218  5e                   POP ESI
10002219  5d                   POP EBP
1000221a  5b                   POP EBX
1000221b  83c428               ADD ESP,0x28
1000221e  c20400               RET 0x4
10002221  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002225  50                   PUSH EAX
10002226  6a02                 PUSH 0x2
10002228  8907                 MOV dword ptr [EDI],EAX
1000222a  ff15a8610110         CALL dword ptr [0x100161a8]
10002230  50                   PUSH EAX
10002231  ff15a4610110         CALL dword ptr [0x100161a4]
10002237  85c0                 TEST EAX,EAX
10002239  894708               MOV dword ptr [EDI + 0x8],EAX
1000223c  750a                 JNZ 0x10002248
1000223e  5f                   POP EDI
1000223f  5e                   POP ESI
10002240  5d                   POP EBP
10002241  5b                   POP EBX
10002242  83c428               ADD ESP,0x28
10002245  c20400               RET 0x4
10002248  8b17                 MOV EDX,dword ptr [EDI]
1000224a  52                   PUSH EDX
1000224b  50                   PUSH EAX
1000224c  56                   PUSH ESI
1000224d  ffd5                 CALL EBP
1000224f  83f8ff               CMP EAX,-0x1
10002252  750c                 JNZ 0x10002260
10002254  33c0                 XOR EAX,EAX
10002256  5f                   POP EDI
10002257  5e                   POP ESI
10002258  5d                   POP EBP
10002259  5b                   POP EBX
1000225a  83c428               ADD ESP,0x28
1000225d  c20400               RET 0x4
10002260  6a00                 PUSH 0x0
10002262  56                   PUSH ESI
10002263  ff1594620110         CALL dword ptr [0x10016294]
10002269  5f                   POP EDI
1000226a  5e                   POP ESI
1000226b  5d                   POP EBP
1000226c  b801000000           MOV EAX,0x1
10002271  5b                   POP EBX
10002272  83c428               ADD ESP,0x28
10002275  c20400               RET 0x4
; undefined 8 bytes at 10002278

; ==== FUNCTION FUN_10002280 entry=10002280 sig=undefined4 __fastcall FUN_10002280(undefined4 * param_1)
10002280  8b01                 MOV EAX,dword ptr [ECX]
10002282  c3                   RET
; undefined 13 bytes at 10002283

; ==== FUNCTION FUN_10002290 entry=10002290 sig=int __fastcall FUN_10002290(int param_1)
10002290  8d410c               LEA EAX,[ECX + 0xc]
10002293  c3                   RET
; undefined 12 bytes at 10002294

; ==== FUNCTION FUN_100022a0 entry=100022a0 sig=undefined4 __fastcall FUN_100022a0(int param_1)
100022a0  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100022a3  c3                   RET
; undefined 12 bytes at 100022a4

; ==== FUNCTION FUN_100022b0 entry=100022b0 sig=undefined4 __fastcall FUN_100022b0(int param_1)
100022b0  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100022b3  c3                   RET
; undefined 12 bytes at 100022b4

; ==== FUNCTION FUN_100022c0 entry=100022c0 sig=undefined __stdcall FUN_100022c0(int param_1, undefined4 param_2, undefined4 param_3)
100022c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100022c4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100022c8  52                   PUSH EDX
100022c9  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100022cd  8b4004               MOV EAX,dword ptr [EAX + 0x4]
100022d0  52                   PUSH EDX
100022d1  50                   PUSH EAX
100022d2  8b08                 MOV ECX,dword ptr [EAX]
100022d4  ff11                 CALL dword ptr [ECX]
100022d6  c20c00               RET 0xc
; undefined 7 bytes at 100022d9

; ==== FUNCTION FUN_100022e0 entry=100022e0 sig=int __stdcall FUN_100022e0(undefined4 * param_1)
100022e0  53                   PUSH EBX
100022e1  56                   PUSH ESI
100022e2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100022e6  57                   PUSH EDI
100022e7  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
100022ea  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
100022ed  49                   DEC ECX
100022ee  8bd9                 MOV EBX,ECX
100022f0  894e08               MOV dword ptr [ESI + 0x8],ECX
100022f3  85db                 TEST EBX,EBX
100022f5  7528                 JNZ 0x1000231f
100022f7  85f6                 TEST ESI,ESI
100022f9  7407                 JZ 0x10002302
100022fb  8bce                 MOV ECX,ESI
100022fd  e86e010000           CALL 0x10002470
10002302  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002305  50                   PUSH EAX
10002306  56                   PUSH ESI
10002307  e804200000           CALL 0x10004310
1000230c  8b0df83e0110         MOV ECX,dword ptr [0x10013ef8]
10002312  57                   PUSH EDI
10002313  49                   DEC ECX
10002314  890df83e0110         MOV dword ptr [0x10013ef8],ECX
1000231a  8b0f                 MOV ECX,dword ptr [EDI]
1000231c  ff5108               CALL dword ptr [ECX + 0x8]
1000231f  8b17                 MOV EDX,dword ptr [EDI]
10002321  57                   PUSH EDI
10002322  ff5208               CALL dword ptr [EDX + 0x8]
10002325  5f                   POP EDI
10002326  8bc3                 MOV EAX,EBX
10002328  5e                   POP ESI
10002329  5b                   POP EBX
1000232a  c20400               RET 0x4
; undefined 3 bytes at 1000232d

; ==== FUNCTION FUN_10002330 entry=10002330 sig=undefined4 __stdcall FUN_10002330(int * param_1, undefined4 * param_2)
10002330  51                   PUSH ECX
10002331  53                   PUSH EBX
10002332  56                   PUSH ESI
10002333  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10002337  57                   PUSH EDI
10002338  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
10002340  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10002343  50                   PUSH EAX
10002344  6a0c                 PUSH 0xc
10002346  e8751f0000           CALL 0x100042c0
1000234b  8bf8                 MOV EDI,EAX
1000234d  85ff                 TEST EDI,EDI
1000234f  7432                 JZ 0x10002383
10002351  8b0e                 MOV ECX,dword ptr [ESI]
10002353  56                   PUSH ESI
10002354  897704               MOV dword ptr [EDI + 0x4],ESI
10002357  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
1000235e  8b5904               MOV EBX,dword ptr [ECX + 0x4]
10002361  ffd3                 CALL EBX
10002363  56                   PUSH ESI
10002364  ffd3                 CALL EBX
10002366  a1f83e0110           MOV EAX,[0x10013ef8]
1000236b  40                   INC EAX
1000236c  85ff                 TEST EDI,EDI
1000236e  a3f83e0110           MOV [0x10013ef8],EAX
10002373  740e                 JZ 0x10002383
10002375  8d54240c             LEA EDX,[ESP + 0xc]
10002379  8bcf                 MOV ECX,EDI
1000237b  52                   PUSH EDX
1000237c  e8cf000000           CALL 0x10002450
10002381  eb02                 JMP 0x10002385
10002383  33c0                 XOR EAX,EAX
10002385  85c0                 TEST EAX,EAX
10002387  7423                 JZ 0x100023ac
10002389  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000238d  85c9                 TEST ECX,ECX
1000238f  7420                 JZ 0x100023b1
10002391  8b08                 MOV ECX,dword ptr [EAX]
10002393  50                   PUSH EAX
10002394  ff5108               CALL dword ptr [ECX + 0x8]
10002397  33c0                 XOR EAX,EAX
10002399  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000239d  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100023a1  8902                 MOV dword ptr [EDX],EAX
100023a3  8bc1                 MOV EAX,ECX
100023a5  5f                   POP EDI
100023a6  5e                   POP ESI
100023a7  5b                   POP EBX
100023a8  59                   POP ECX
100023a9  c20800               RET 0x8
100023ac  b902000480           MOV ECX,0x80040002
100023b1  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100023b5  5f                   POP EDI
100023b6  5e                   POP ESI
100023b7  5b                   POP EBX
100023b8  8902                 MOV dword ptr [EDX],EAX
100023ba  8bc1                 MOV EAX,ECX
100023bc  59                   POP ECX
100023bd  c20800               RET 0x8

; ==== FUNCTION FUN_100023c0 entry=100023c0 sig=uint __stdcall FUN_100023c0(int param_1)
100023c0  53                   PUSH EBX
100023c1  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
100023c5  56                   PUSH ESI
100023c6  57                   PUSH EDI
100023c7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100023ca  85f6                 TEST ESI,ESI
100023cc  750b                 JNZ 0x100023d9
100023ce  b804000480           MOV EAX,0x80040004
100023d3  5f                   POP EDI
100023d4  5e                   POP ESI
100023d5  5b                   POP EBX
100023d6  c20400               RET 0x4
100023d9  8b06                 MOV EAX,dword ptr [ESI]
100023db  8d4b18               LEA ECX,[EBX + 0x18]
100023de  51                   PUSH ECX
100023df  6880d10010           PUSH 0x1000d180
100023e4  8b38                 MOV EDI,dword ptr [EAX]
100023e6  56                   PUSH ESI
100023e7  ffd7                 CALL EDI
100023e9  85c0                 TEST EAX,EAX
100023eb  740b                 JZ 0x100023f8
100023ed  b804000480           MOV EAX,0x80040004
100023f2  5f                   POP EDI
100023f3  5e                   POP ESI
100023f4  5b                   POP EBX
100023f5  c20400               RET 0x4
100023f8  83c31c               ADD EBX,0x1c
100023fb  53                   PUSH EBX
100023fc  6890d10010           PUSH 0x1000d190
10002401  56                   PUSH ESI
10002402  ffd7                 CALL EDI
10002404  f7d8                 NEG EAX
10002406  1bc0                 SBB EAX,EAX
10002408  5f                   POP EDI
10002409  5e                   POP ESI
1000240a  2504000480           AND EAX,0x80040004
1000240f  5b                   POP EBX
10002410  c20400               RET 0x4
; undefined 13 bytes at 10002413

; ==== FUNCTION FUN_10002420 entry=10002420 sig=undefined __stdcall FUN_10002420(int param_1)
10002420  56                   PUSH ESI
10002421  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002425  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002428  85c0                 TEST EAX,EAX
1000242a  7406                 JZ 0x10002432
1000242c  8b08                 MOV ECX,dword ptr [EAX]
1000242e  50                   PUSH EAX
1000242f  ff5108               CALL dword ptr [ECX + 0x8]
10002432  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
10002435  85c0                 TEST EAX,EAX
10002437  7406                 JZ 0x1000243f
10002439  8b10                 MOV EDX,dword ptr [EAX]
1000243b  50                   PUSH EAX
1000243c  ff5208               CALL dword ptr [EDX + 0x8]
1000243f  5e                   POP ESI
10002440  c20400               RET 0x4
; undefined 13 bytes at 10002443

; ==== FUNCTION FUN_10002450 entry=10002450 sig=undefined __thiscall FUN_10002450(void * this, undefined4 * param_1)
10002450  8bc1                 MOV EAX,ECX
10002452  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002456  c70060d20010         MOV dword ptr [EAX],0x1000d260
1000245c  c70100000000         MOV dword ptr [ECX],0x0
10002462  c20400               RET 0x4
; undefined 11 bytes at 10002465

; ==== FUNCTION FUN_10002470 entry=10002470 sig=undefined __fastcall FUN_10002470(undefined4 * param_1)
10002470  c70160d20010         MOV dword ptr [ECX],0x1000d260
10002476  c3                   RET
; undefined 9 bytes at 10002477

; ==== FUNCTION FUN_10002480 entry=10002480 sig=undefined4 __stdcall FUN_10002480(int param_1, int param_2)
10002480  64a100000000         MOV EAX,FS:[0x0]
10002486  6aff                 PUSH -0x1
10002488  684ac70010           PUSH 0x1000c74a
1000248d  50                   PUSH EAX
1000248e  64892500000000       MOV dword ptr FS:[0x0],ESP
10002495  81eca4010000         SUB ESP,0x1a4
1000249b  53                   PUSH EBX
1000249c  55                   PUSH EBP
1000249d  8bac24c0010000       MOV EBP,dword ptr [ESP + 0x1c0]
100024a4  56                   PUSH ESI
100024a5  8bb424c0010000       MOV ESI,dword ptr [ESP + 0x1c0]
100024ac  57                   PUSH EDI
100024ad  8d7d0c               LEA EDI,[EBP + 0xc]
100024b0  33db                 XOR EBX,EBX
100024b2  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100024b5  57                   PUSH EDI
100024b6  53                   PUSH EBX
100024b7  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100024ba  50                   PUSH EAX
100024bb  8b08                 MOV ECX,dword ptr [EAX]
100024bd  ff5158               CALL dword ptr [ECX + 0x58]
100024c0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100024c3  83f82d               CMP EAX,0x2d
100024c6  0f87b21c0000         JA 0x1000417e
switchD_100024cc::switchD:
100024cc  ff24859c410010       JMP dword ptr [EAX*0x4 + 0x1000419c]
switchD_100024cc::caseD_1:
100024d3  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100024d6  8b4208               MOV EAX,dword ptr [EDX + 0x8]
100024d9  8d54244c             LEA EDX,[ESP + 0x4c]
100024dd  52                   PUSH EDX
100024de  68e0d00010           PUSH 0x1000d0e0
100024e3  8b08                 MOV ECX,dword ptr [EAX]
100024e5  50                   PUSH EAX
100024e6  ff11                 CALL dword ptr [ECX]
100024e8  85c0                 TEST EAX,EAX
100024ea  0f858e1c0000         JNZ 0x1000417e
100024f0  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
100024f4  8d54242c             LEA EDX,[ESP + 0x2c]
100024f8  6a0a                 PUSH 0xa
100024fa  52                   PUSH EDX
100024fb  8b08                 MOV ECX,dword ptr [EAX]
100024fd  6a01                 PUSH 0x1
100024ff  50                   PUSH EAX
10002500  ff510c               CALL dword ptr [ECX + 0xc]
10002503  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
10002507  50                   PUSH EAX
10002508  8b08                 MOV ECX,dword ptr [EAX]
1000250a  ff5108               CALL dword ptr [ECX + 0x8]
1000250d  bdd8060110           MOV EBP,0x100106d8
10002512  8d44242c             LEA EAX,[ESP + 0x2c]
10002516  8a10                 MOV DL,byte ptr [EAX]
10002518  8aca                 MOV CL,DL
1000251a  3a5500               CMP DL,byte ptr [EBP]
1000251d  751c                 JNZ 0x1000253b
1000251f  84c9                 TEST CL,CL
10002521  7414                 JZ 0x10002537
10002523  8a5001               MOV DL,byte ptr [EAX + 0x1]
10002526  8aca                 MOV CL,DL
10002528  3a5501               CMP DL,byte ptr [EBP + 0x1]
1000252b  750e                 JNZ 0x1000253b
1000252d  83c002               ADD EAX,0x2
10002530  83c502               ADD EBP,0x2
10002533  84c9                 TEST CL,CL
10002535  75df                 JNZ 0x10002516
10002537  33c0                 XOR EAX,EAX
10002539  eb05                 JMP 0x10002540
1000253b  1bc0                 SBB EAX,EAX
1000253d  83d8ff               SBB EAX,-0x1
10002540  3bc3                 CMP EAX,EBX
10002542  0f85361c0000         JNZ 0x1000417e
10002548  391df03e0110         CMP dword ptr [0x10013ef0],EBX
1000254e  0f852a1c0000         JNZ 0x1000417e
10002554  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002557  8d542440             LEA EDX,[ESP + 0x40]
1000255b  52                   PUSH EDX
1000255c  8d54243c             LEA EDX,[ESP + 0x3c]
10002560  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002563  52                   PUSH EDX
10002564  50                   PUSH EAX
10002565  8b08                 MOV ECX,dword ptr [EAX]
10002567  ff91a8000000         CALL dword ptr [ECX + 0xa8]
1000256d  6a18                 PUSH 0x18
1000256f  e8bc210000           CALL 0x10004730
10002574  83c404               ADD ESP,0x4
10002577  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000257b  3bc3                 CMP EAX,EBX
1000257d  899c24bc010000       MOV dword ptr [ESP + 0x1bc],EBX
10002584  740f                 JZ 0x10002595
10002586  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000258a  53                   PUSH EBX
1000258b  51                   PUSH ECX
1000258c  8bc8                 MOV ECX,EAX
1000258e  e86deaffff           CALL 0x10001000
10002593  eb02                 JMP 0x10002597
10002595  33c0                 XOR EAX,EAX
10002597  8bc8                 MOV ECX,EAX
10002599  c78424bc010000ffffffff MOV dword ptr [ESP + 0x1bc],0xffffffff
100025a4  a3f03e0110           MOV [0x10013ef0],EAX
100025a9  e8c2edffff           CALL 0x10001370
100025ae  85c0                 TEST EAX,EAX
100025b0  0f85fe000000         JNZ 0x100026b4
100025b6  e9e4000000           JMP 0x1000269f
switchD_100024cc::caseD_14:
100025bb  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100025be  8b4208               MOV EAX,dword ptr [EDX + 0x8]
100025c1  8d54244c             LEA EDX,[ESP + 0x4c]
100025c5  52                   PUSH EDX
100025c6  68e0d00010           PUSH 0x1000d0e0
100025cb  8b08                 MOV ECX,dword ptr [EAX]
100025cd  50                   PUSH EAX
100025ce  ff11                 CALL dword ptr [ECX]
100025d0  85c0                 TEST EAX,EAX
100025d2  0f85a61b0000         JNZ 0x1000417e
100025d8  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
100025dc  8d542424             LEA EDX,[ESP + 0x24]
100025e0  6a0a                 PUSH 0xa
100025e2  52                   PUSH EDX
100025e3  8b08                 MOV ECX,dword ptr [EAX]
100025e5  6a01                 PUSH 0x1
100025e7  50                   PUSH EAX
100025e8  ff510c               CALL dword ptr [ECX + 0xc]
100025eb  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
100025ef  50                   PUSH EAX
100025f0  8b08                 MOV ECX,dword ptr [EAX]
100025f2  ff5108               CALL dword ptr [ECX + 0x8]
100025f5  bdd8060110           MOV EBP,0x100106d8
100025fa  8d442424             LEA EAX,[ESP + 0x24]
100025fe  8a10                 MOV DL,byte ptr [EAX]
10002600  8aca                 MOV CL,DL
10002602  3a5500               CMP DL,byte ptr [EBP]
10002605  751c                 JNZ 0x10002623
10002607  84c9                 TEST CL,CL
10002609  7414                 JZ 0x1000261f
1000260b  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000260e  8aca                 MOV CL,DL
10002610  3a5501               CMP DL,byte ptr [EBP + 0x1]
10002613  750e                 JNZ 0x10002623
10002615  83c002               ADD EAX,0x2
10002618  83c502               ADD EBP,0x2
1000261b  84c9                 TEST CL,CL
1000261d  75df                 JNZ 0x100025fe
1000261f  33c0                 XOR EAX,EAX
10002621  eb05                 JMP 0x10002628
10002623  1bc0                 SBB EAX,EAX
10002625  83d8ff               SBB EAX,-0x1
10002628  3bc3                 CMP EAX,EBX
1000262a  0f854e1b0000         JNZ 0x1000417e
10002630  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10002636  0f85421b0000         JNZ 0x1000417e
1000263c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000263f  8d542440             LEA EDX,[ESP + 0x40]
10002643  52                   PUSH EDX
10002644  8d542420             LEA EDX,[ESP + 0x20]
10002648  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000264b  52                   PUSH EDX
1000264c  50                   PUSH EAX
1000264d  8b08                 MOV ECX,dword ptr [EAX]
1000264f  ff91a8000000         CALL dword ptr [ECX + 0xa8]
10002655  6a18                 PUSH 0x18
10002657  e8d4200000           CALL 0x10004730
1000265c  83c404               ADD ESP,0x4
1000265f  89442438             MOV dword ptr [ESP + 0x38],EAX
10002663  3bc3                 CMP EAX,EBX
10002665  c78424bc01000001000000 MOV dword ptr [ESP + 0x1bc],0x1
10002670  7410                 JZ 0x10002682
10002672  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002676  6a03                 PUSH 0x3
10002678  51                   PUSH ECX
10002679  8bc8                 MOV ECX,EAX
1000267b  e880e9ffff           CALL 0x10001000
10002680  eb02                 JMP 0x10002684
10002682  33c0                 XOR EAX,EAX
10002684  8bc8                 MOV ECX,EAX
10002686  c78424bc010000ffffffff MOV dword ptr [ESP + 0x1bc],0xffffffff
10002691  a3f03e0110           MOV [0x10013ef0],EAX
10002696  e8d5ecffff           CALL 0x10001370
1000269b  85c0                 TEST EAX,EAX
1000269d  7515                 JNZ 0x100026b4
1000269f  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
100026a5  3bcb                 CMP ECX,EBX
100026a7  8bf1                 MOV ESI,ECX
100026a9  0f84c91a0000         JZ 0x10004178
100026af  e9b61a0000           JMP 0x1000416a
100026b4  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100026b7  57                   PUSH EDI
100026b8  6a01                 PUSH 0x1
100026ba  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100026bd  50                   PUSH EAX
100026be  8b08                 MOV ECX,dword ptr [EAX]
100026c0  ff5158               CALL dword ptr [ECX + 0x58]
100026c3  e9b61a0000           JMP 0x1000417e
switchD_100024cc::caseD_2:
100026c8  391df03e0110         CMP dword ptr [0x10013ef0],EBX
100026ce  0f84aa1a0000         JZ 0x1000417e
100026d4  8b5518               MOV EDX,dword ptr [EBP + 0x18]
100026d7  6800010000           PUSH 0x100
100026dc  8b02                 MOV EAX,dword ptr [EDX]
100026de  89442414             MOV dword ptr [ESP + 0x14],EAX
100026e2  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100026e5  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100026e8  894c2418             MOV dword ptr [ESP + 0x18],ECX
100026ec  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100026ef  8d9424b8000000       LEA EDX,[ESP + 0xb8]
100026f6  52                   PUSH EDX
100026f7  8d542418             LEA EDX,[ESP + 0x18]
100026fb  8b08                 MOV ECX,dword ptr [EAX]
100026fd  52                   PUSH EDX
100026fe  50                   PUSH EAX
100026ff  ff5144               CALL dword ptr [ECX + 0x44]
10002702  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10002705  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10002708  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000270c  8b500c               MOV EDX,dword ptr [EAX + 0xc]
1000270f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002712  89542414             MOV dword ptr [ESP + 0x14],EDX
10002716  8d542418             LEA EDX,[ESP + 0x18]
1000271a  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000271d  52                   PUSH EDX
1000271e  8d542414             LEA EDX,[ESP + 0x14]
10002722  8b08                 MOV ECX,dword ptr [EAX]
10002724  52                   PUSH EDX
10002725  50                   PUSH EAX
10002726  ff5134               CALL dword ptr [ECX + 0x34]
10002729  6a20                 PUSH 0x20
1000272b  e800200000           CALL 0x10004730
10002730  83c404               ADD ESP,0x4
10002733  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10002737  3bc3                 CMP EAX,EBX
10002739  c78424bc01000002000000 MOV dword ptr [ESP + 0x1bc],0x2
10002744  7413                 JZ 0x10002759
10002746  8d8c24b4000000       LEA ECX,[ESP + 0xb4]
1000274d  51                   PUSH ECX
1000274e  8bc8                 MOV ECX,EAX
10002750  e89bf9ffff           CALL 0x100020f0
10002755  8be8                 MOV EBP,EAX
10002757  eb02                 JMP 0x1000275b
10002759  33ed                 XOR EBP,EBP
1000275b  8bcd                 MOV ECX,EBP
1000275d  c78424bc010000ffffffff MOV dword ptr [ESP + 0x1bc],0xffffffff
10002768  e843fbffff           CALL 0x100022b0
1000276d  85c0                 TEST EAX,EAX
1000276f  7504                 JNZ 0x10002775
10002771  3beb                 CMP EBP,EBX
10002773  eb19                 JMP 0x1000278e
10002775  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002779  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
1000277f  52                   PUSH EDX
10002780  55                   PUSH EBP
10002781  e80aeaffff           CALL 0x10001190
10002786  8bd8                 MOV EBX,EAX
10002788  85db                 TEST EBX,EBX
1000278a  751d                 JNZ 0x100027a9
1000278c  85ed                 TEST EBP,EBP
1000278e  0f84ea190000         JZ 0x1000417e
10002794  8bcd                 MOV ECX,EBP
10002796  e875f9ffff           CALL 0x10002110
1000279b  55                   PUSH EBP
1000279c  e87f1f0000           CALL 0x10004720
100027a1  83c404               ADD ESP,0x4
100027a4  e9d5190000           JMP 0x1000417e
100027a9  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
100027af  53                   PUSH EBX
100027b0  55                   PUSH EBP
100027b1  e8faeaffff           CALL 0x100012b0
100027b6  85ed                 TEST EBP,EBP
100027b8  89442440             MOV dword ptr [ESP + 0x40],EAX
100027bc  7410                 JZ 0x100027ce
100027be  8bcd                 MOV ECX,EBP
100027c0  e84bf9ffff           CALL 0x10002110
100027c5  55                   PUSH EBP
100027c6  e8551f0000           CALL 0x10004720
100027cb  83c404               ADD ESP,0x4
100027ce  8b442440             MOV EAX,dword ptr [ESP + 0x40]
100027d2  85c0                 TEST EAX,EAX
100027d4  0f84a4190000         JZ 0x1000417e
100027da  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100027dd  57                   PUSH EDI
100027de  53                   PUSH EBX
100027df  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100027e2  50                   PUSH EAX
100027e3  8b08                 MOV ECX,dword ptr [EAX]
100027e5  ff5158               CALL dword ptr [ECX + 0x58]
100027e8  e991190000           JMP 0x1000417e
switchD_100024cc::caseD_3:
100027ed  391df03e0110         CMP dword ptr [0x10013ef0],EBX
100027f3  0f8485190000         JZ 0x1000417e
100027f9  8b5518               MOV EDX,dword ptr [EBP + 0x18]
100027fc  8b02                 MOV EAX,dword ptr [EDX]
100027fe  89442410             MOV dword ptr [ESP + 0x10],EAX
10002802  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002805  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002808  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000280c  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000280f  8d542418             LEA EDX,[ESP + 0x18]
10002813  52                   PUSH EDX
10002814  8d542414             LEA EDX,[ESP + 0x14]
10002818  8b08                 MOV ECX,dword ptr [EAX]
1000281a  52                   PUSH EDX
1000281b  50                   PUSH EAX
1000281c  ff5134               CALL dword ptr [ECX + 0x34]
1000281f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002822  57                   PUSH EDI
10002823  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002827  8b4818               MOV ECX,dword ptr [EAX + 0x18]
1000282a  52                   PUSH EDX
1000282b  8b19                 MOV EBX,dword ptr [ECX]
1000282d  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002833  e8e8ebffff           CALL 0x10001420
10002838  50                   PUSH EAX
10002839  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000283c  8b4818               MOV ECX,dword ptr [EAX + 0x18]
1000283f  51                   PUSH ECX
10002840  ff5358               CALL dword ptr [EBX + 0x58]
10002843  e936190000           JMP 0x1000417e
switchD_100024cc::caseD_4:
10002848  391df03e0110         CMP dword ptr [0x10013ef0],EBX
1000284e  0f842a190000         JZ 0x1000417e
10002854  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10002857  8b02                 MOV EAX,dword ptr [EDX]
10002859  89442410             MOV dword ptr [ESP + 0x10],EAX
1000285d  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002860  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002863  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002867  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000286a  8d542418             LEA EDX,[ESP + 0x18]
1000286e  52                   PUSH EDX
1000286f  8d542414             LEA EDX,[ESP + 0x14]
10002873  8b08                 MOV ECX,dword ptr [EAX]
10002875  52                   PUSH EDX
10002876  50                   PUSH EAX
10002877  ff5134               CALL dword ptr [ECX + 0x34]
1000287a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000287d  57                   PUSH EDI
1000287e  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002882  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002885  52                   PUSH EDX
10002886  8b19                 MOV EBX,dword ptr [ECX]
10002888  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
1000288e  e84decffff           CALL 0x100014e0
10002893  50                   PUSH EAX
10002894  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002897  8b4818               MOV ECX,dword ptr [EAX + 0x18]
1000289a  51                   PUSH ECX
1000289b  ff5358               CALL dword ptr [EBX + 0x58]
1000289e  e9db180000           JMP 0x1000417e
switchD_100024cc::caseD_5:
100028a3  391df03e0110         CMP dword ptr [0x10013ef0],EBX
100028a9  0f84cf180000         JZ 0x1000417e
100028af  8b5518               MOV EDX,dword ptr [EBP + 0x18]
100028b2  8b02                 MOV EAX,dword ptr [EDX]
100028b4  89442410             MOV dword ptr [ESP + 0x10],EAX
100028b8  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100028bb  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100028be  894c2414             MOV dword ptr [ESP + 0x14],ECX
100028c2  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100028c5  8d542418             LEA EDX,[ESP + 0x18]
100028c9  52                   PUSH EDX
100028ca  8d542414             LEA EDX,[ESP + 0x14]
100028ce  8b08                 MOV ECX,dword ptr [EAX]
100028d0  52                   PUSH EDX
100028d1  50                   PUSH EAX
100028d2  ff5134               CALL dword ptr [ECX + 0x34]
100028d5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100028d8  57                   PUSH EDI
100028d9  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100028dd  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100028e0  52                   PUSH EDX
100028e1  8b19                 MOV EBX,dword ptr [ECX]
100028e3  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
100028e9  e892eaffff           CALL 0x10001380
100028ee  50                   PUSH EAX
100028ef  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100028f2  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100028f5  51                   PUSH ECX
100028f6  ff5358               CALL dword ptr [EBX + 0x58]
100028f9  e980180000           JMP 0x1000417e
switchD_100024cc::caseD_6:
100028fe  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10002904  0f8474180000         JZ 0x1000417e
1000290a  8b5518               MOV EDX,dword ptr [EBP + 0x18]
1000290d  8b02                 MOV EAX,dword ptr [EDX]
1000290f  89442410             MOV dword ptr [ESP + 0x10],EAX
10002913  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002916  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002919  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000291d  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002920  8d542418             LEA EDX,[ESP + 0x18]
10002924  52                   PUSH EDX
10002925  8d542414             LEA EDX,[ESP + 0x14]
10002929  8b08                 MOV ECX,dword ptr [EAX]
1000292b  52                   PUSH EDX
1000292c  50                   PUSH EAX
1000292d  ff5134               CALL dword ptr [ECX + 0x34]
10002930  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002933  57                   PUSH EDI
10002934  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002938  8b4818               MOV ECX,dword ptr [EAX + 0x18]
1000293b  52                   PUSH EDX
1000293c  8b19                 MOV EBX,dword ptr [ECX]
1000293e  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002944  e887eaffff           CALL 0x100013d0
10002949  50                   PUSH EAX
1000294a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000294d  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002950  51                   PUSH ECX
10002951  ff5358               CALL dword ptr [EBX + 0x58]
10002954  e925180000           JMP 0x1000417e
switchD_100024cc::caseD_12:
10002959  391df03e0110         CMP dword ptr [0x10013ef0],EBX
1000295f  0f8419180000         JZ 0x1000417e
10002965  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10002968  8b02                 MOV EAX,dword ptr [EDX]
1000296a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000296e  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002971  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002974  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002978  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000297b  8d542418             LEA EDX,[ESP + 0x18]
1000297f  52                   PUSH EDX
10002980  8d542414             LEA EDX,[ESP + 0x14]
10002984  8b08                 MOV ECX,dword ptr [EAX]
10002986  52                   PUSH EDX
10002987  50                   PUSH EAX
10002988  ff5134               CALL dword ptr [ECX + 0x34]
1000298b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000298e  57                   PUSH EDI
1000298f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002993  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002996  52                   PUSH EDX
10002997  8b19                 MOV EBX,dword ptr [ECX]
10002999  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
1000299f  e8cceeffff           CALL 0x10001870
100029a4  50                   PUSH EAX
100029a5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100029a8  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100029ab  51                   PUSH ECX
100029ac  ff5358               CALL dword ptr [EBX + 0x58]
100029af  e9ca170000           JMP 0x1000417e
switchD_100024cc::caseD_7:
100029b4  391df03e0110         CMP dword ptr [0x10013ef0],EBX
100029ba  0f84be170000         JZ 0x1000417e
100029c0  8b5518               MOV EDX,dword ptr [EBP + 0x18]
100029c3  8b02                 MOV EAX,dword ptr [EDX]
100029c5  89442410             MOV dword ptr [ESP + 0x10],EAX
100029c9  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100029cc  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100029cf  894c2414             MOV dword ptr [ESP + 0x14],ECX
100029d3  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100029d6  8d542418             LEA EDX,[ESP + 0x18]
100029da  52                   PUSH EDX
100029db  8d542414             LEA EDX,[ESP + 0x14]
100029df  8b08                 MOV ECX,dword ptr [EAX]
100029e1  52                   PUSH EDX
100029e2  50                   PUSH EAX
100029e3  ff5134               CALL dword ptr [ECX + 0x34]
100029e6  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100029e9  57                   PUSH EDI
100029ea  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100029ee  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100029f1  52                   PUSH EDX
100029f2  8b19                 MOV EBX,dword ptr [ECX]
100029f4  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
100029fa  e8a1eaffff           CALL 0x100014a0
100029ff  50                   PUSH EAX
10002a00  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002a03  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002a06  51                   PUSH ECX
10002a07  ff5358               CALL dword ptr [EBX + 0x58]
10002a0a  e96f170000           JMP 0x1000417e
switchD_100024cc::caseD_8:
10002a0f  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10002a15  0f8463170000         JZ 0x1000417e
10002a1b  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10002a1e  8b02                 MOV EAX,dword ptr [EDX]
10002a20  89442410             MOV dword ptr [ESP + 0x10],EAX
10002a24  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002a27  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002a2a  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002a2e  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002a31  8d542418             LEA EDX,[ESP + 0x18]
10002a35  52                   PUSH EDX
10002a36  8d542414             LEA EDX,[ESP + 0x14]
10002a3a  8b08                 MOV ECX,dword ptr [EAX]
10002a3c  52                   PUSH EDX
10002a3d  50                   PUSH EAX
10002a3e  ff5134               CALL dword ptr [ECX + 0x34]
10002a41  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002a44  57                   PUSH EDI
10002a45  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002a49  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002a4c  52                   PUSH EDX
10002a4d  8b19                 MOV EBX,dword ptr [ECX]
10002a4f  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002a55  e826ebffff           CALL 0x10001580
10002a5a  50                   PUSH EAX
10002a5b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002a5e  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002a61  51                   PUSH ECX
10002a62  ff5358               CALL dword ptr [EBX + 0x58]
10002a65  e914170000           JMP 0x1000417e
switchD_100024cc::caseD_9:
10002a6a  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10002a70  0f8408170000         JZ 0x1000417e
10002a76  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10002a79  8b02                 MOV EAX,dword ptr [EDX]
10002a7b  89442410             MOV dword ptr [ESP + 0x10],EAX
10002a7f  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002a82  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002a85  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002a89  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002a8c  8d542418             LEA EDX,[ESP + 0x18]
10002a90  52                   PUSH EDX
10002a91  8d542414             LEA EDX,[ESP + 0x14]
10002a95  8b08                 MOV ECX,dword ptr [EAX]
10002a97  52                   PUSH EDX
10002a98  50                   PUSH EAX
10002a99  ff5134               CALL dword ptr [ECX + 0x34]
10002a9c  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10002a9f  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10002aa2  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002aa6  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10002aa9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002aac  89542414             MOV dword ptr [ESP + 0x14],EDX
10002ab0  8d542440             LEA EDX,[ESP + 0x40]
10002ab4  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002ab7  52                   PUSH EDX
10002ab8  8d542414             LEA EDX,[ESP + 0x14]
10002abc  8b08                 MOV ECX,dword ptr [EAX]
10002abe  52                   PUSH EDX
10002abf  50                   PUSH EAX
10002ac0  ff5134               CALL dword ptr [ECX + 0x34]
10002ac3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002ac6  57                   PUSH EDI
10002ac7  8b542444             MOV EDX,dword ptr [ESP + 0x44]
10002acb  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002ace  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002ad2  52                   PUSH EDX
10002ad3  50                   PUSH EAX
10002ad4  8b19                 MOV EBX,dword ptr [ECX]
10002ad6  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002adc  e8efeaffff           CALL 0x100015d0
10002ae1  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002ae4  50                   PUSH EAX
10002ae5  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10002ae8  52                   PUSH EDX
10002ae9  ff5358               CALL dword ptr [EBX + 0x58]
10002aec  e98d160000           JMP 0x1000417e
switchD_100024cc::caseD_a:
10002af1  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10002af7  0f8481160000         JZ 0x1000417e
10002afd  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10002b00  8b08                 MOV ECX,dword ptr [EAX]
10002b02  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002b06  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002b09  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002b0c  89542414             MOV dword ptr [ESP + 0x14],EDX
10002b10  8d542418             LEA EDX,[ESP + 0x18]
10002b14  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002b17  52                   PUSH EDX
10002b18  8d542414             LEA EDX,[ESP + 0x14]
10002b1c  8b08                 MOV ECX,dword ptr [EAX]
10002b1e  52                   PUSH EDX
10002b1f  50                   PUSH EAX
10002b20  ff5134               CALL dword ptr [ECX + 0x34]
10002b23  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002b26  57                   PUSH EDI
10002b27  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002b2b  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002b2e  52                   PUSH EDX
10002b2f  8b19                 MOV EBX,dword ptr [ECX]
10002b31  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002b37  e8d4eaffff           CALL 0x10001610
10002b3c  50                   PUSH EAX
10002b3d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002b40  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002b43  51                   PUSH ECX
10002b44  ff5358               CALL dword ptr [EBX + 0x58]
10002b47  e932160000           JMP 0x1000417e
switchD_100024cc::caseD_b:
10002b4c  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10002b52  0f8426160000         JZ 0x1000417e
10002b58  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10002b5b  8b02                 MOV EAX,dword ptr [EDX]
10002b5d  89442410             MOV dword ptr [ESP + 0x10],EAX
10002b61  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002b64  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002b67  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002b6b  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002b6e  8d542418             LEA EDX,[ESP + 0x18]
10002b72  52                   PUSH EDX
10002b73  8d542414             LEA EDX,[ESP + 0x14]
10002b77  8b08                 MOV ECX,dword ptr [EAX]
10002b79  52                   PUSH EDX
10002b7a  50                   PUSH EAX
10002b7b  ff5134               CALL dword ptr [ECX + 0x34]
10002b7e  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10002b81  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10002b84  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002b88  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10002b8b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002b8e  89542414             MOV dword ptr [ESP + 0x14],EDX
10002b92  8d542440             LEA EDX,[ESP + 0x40]
10002b96  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002b99  52                   PUSH EDX
10002b9a  8d542414             LEA EDX,[ESP + 0x14]
10002b9e  8b08                 MOV ECX,dword ptr [EAX]
10002ba0  52                   PUSH EDX
10002ba1  50                   PUSH EAX
10002ba2  ff5134               CALL dword ptr [ECX + 0x34]
10002ba5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002ba8  57                   PUSH EDI
10002ba9  8b542444             MOV EDX,dword ptr [ESP + 0x44]
10002bad  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002bb0  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002bb4  52                   PUSH EDX
10002bb5  50                   PUSH EAX
10002bb6  8b19                 MOV EBX,dword ptr [ECX]
10002bb8  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002bbe  e89deaffff           CALL 0x10001660
10002bc3  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002bc6  50                   PUSH EAX
10002bc7  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10002bca  52                   PUSH EDX
10002bcb  ff5358               CALL dword ptr [EBX + 0x58]
10002bce  e9ab150000           JMP 0x1000417e
switchD_100024cc::caseD_c:
10002bd3  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10002bd9  0f849f150000         JZ 0x1000417e
10002bdf  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10002be2  8b08                 MOV ECX,dword ptr [EAX]
10002be4  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002be8  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002beb  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002bee  89542414             MOV dword ptr [ESP + 0x14],EDX
10002bf2  8d542418             LEA EDX,[ESP + 0x18]
10002bf6  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002bf9  52                   PUSH EDX
10002bfa  8d542414             LEA EDX,[ESP + 0x14]
10002bfe  8b08                 MOV ECX,dword ptr [EAX]
10002c00  52                   PUSH EDX
10002c01  50                   PUSH EAX
10002c02  ff5134               CALL dword ptr [ECX + 0x34]
10002c05  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002c08  57                   PUSH EDI
10002c09  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002c0d  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002c10  52                   PUSH EDX
10002c11  8b19                 MOV EBX,dword ptr [ECX]
10002c13  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002c19  e8c2eaffff           CALL 0x100016e0
10002c1e  50                   PUSH EAX
10002c1f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002c22  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002c25  51                   PUSH ECX
10002c26  ff5358               CALL dword ptr [EBX + 0x58]
10002c29  e950150000           JMP 0x1000417e
switchD_100024cc::caseD_d:
10002c2e  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10002c34  0f8444150000         JZ 0x1000417e
10002c3a  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10002c3d  8b02                 MOV EAX,dword ptr [EDX]
10002c3f  89442410             MOV dword ptr [ESP + 0x10],EAX
10002c43  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002c46  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002c49  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002c4d  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002c50  8d542418             LEA EDX,[ESP + 0x18]
10002c54  52                   PUSH EDX
10002c55  8d542414             LEA EDX,[ESP + 0x14]
10002c59  8b08                 MOV ECX,dword ptr [EAX]
10002c5b  52                   PUSH EDX
10002c5c  50                   PUSH EAX
10002c5d  ff5134               CALL dword ptr [ECX + 0x34]
10002c60  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10002c63  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10002c66  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002c6a  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10002c6d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002c70  89542414             MOV dword ptr [ESP + 0x14],EDX
10002c74  8d542440             LEA EDX,[ESP + 0x40]
10002c78  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002c7b  52                   PUSH EDX
10002c7c  8d542414             LEA EDX,[ESP + 0x14]
10002c80  8b08                 MOV ECX,dword ptr [EAX]
10002c82  52                   PUSH EDX
10002c83  50                   PUSH EAX
10002c84  ff5134               CALL dword ptr [ECX + 0x34]
10002c87  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002c8a  57                   PUSH EDI
10002c8b  8b542444             MOV EDX,dword ptr [ESP + 0x44]
10002c8f  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002c92  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002c96  52                   PUSH EDX
10002c97  50                   PUSH EAX
10002c98  8b19                 MOV EBX,dword ptr [ECX]
10002c9a  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002ca0  e8fbe9ffff           CALL 0x100016a0
10002ca5  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002ca8  50                   PUSH EAX
10002ca9  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10002cac  52                   PUSH EDX
10002cad  ff5358               CALL dword ptr [EBX + 0x58]
10002cb0  e9c9140000           JMP 0x1000417e
switchD_100024cc::caseD_e:
10002cb5  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10002cbb  0f84bd140000         JZ 0x1000417e
10002cc1  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10002cc4  8b08                 MOV ECX,dword ptr [EAX]
10002cc6  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002cca  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002ccd  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002cd0  89542414             MOV dword ptr [ESP + 0x14],EDX
10002cd4  8d542418             LEA EDX,[ESP + 0x18]
10002cd8  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002cdb  52                   PUSH EDX
10002cdc  8d542414             LEA EDX,[ESP + 0x14]
10002ce0  8b08                 MOV ECX,dword ptr [EAX]
10002ce2  52                   PUSH EDX
10002ce3  50                   PUSH EAX
10002ce4  ff5134               CALL dword ptr [ECX + 0x34]
10002ce7  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002cea  57                   PUSH EDI
10002ceb  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002cef  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002cf2  52                   PUSH EDX
10002cf3  8b19                 MOV EBX,dword ptr [ECX]
10002cf5  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002cfb  e830eaffff           CALL 0x10001730
10002d00  50                   PUSH EAX
10002d01  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002d04  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002d07  51                   PUSH ECX
10002d08  ff5358               CALL dword ptr [EBX + 0x58]
10002d0b  e96e140000           JMP 0x1000417e
switchD_100024cc::caseD_f:
10002d10  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10002d16  0f8462140000         JZ 0x1000417e
10002d1c  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10002d1f  8b02                 MOV EAX,dword ptr [EDX]
10002d21  89442410             MOV dword ptr [ESP + 0x10],EAX
10002d25  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002d28  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002d2b  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002d2f  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002d32  8d542418             LEA EDX,[ESP + 0x18]
10002d36  52                   PUSH EDX
10002d37  8d542414             LEA EDX,[ESP + 0x14]
10002d3b  8b08                 MOV ECX,dword ptr [EAX]
10002d3d  52                   PUSH EDX
10002d3e  50                   PUSH EAX
10002d3f  ff5134               CALL dword ptr [ECX + 0x34]
10002d42  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10002d45  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10002d48  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002d4c  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10002d4f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002d52  89542414             MOV dword ptr [ESP + 0x14],EDX
10002d56  8d542440             LEA EDX,[ESP + 0x40]
10002d5a  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002d5d  52                   PUSH EDX
10002d5e  8d542414             LEA EDX,[ESP + 0x14]
10002d62  8b08                 MOV ECX,dword ptr [EAX]
10002d64  52                   PUSH EDX
10002d65  50                   PUSH EAX
10002d66  ff5134               CALL dword ptr [ECX + 0x34]
10002d69  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002d6c  57                   PUSH EDI
10002d6d  8b542444             MOV EDX,dword ptr [ESP + 0x44]
10002d71  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002d74  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002d78  52                   PUSH EDX
10002d79  50                   PUSH EAX
10002d7a  8b19                 MOV EBX,dword ptr [ECX]
10002d7c  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002d82  e8f9e9ffff           CALL 0x10001780
10002d87  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002d8a  50                   PUSH EAX
10002d8b  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10002d8e  52                   PUSH EDX
10002d8f  ff5358               CALL dword ptr [EBX + 0x58]
10002d92  e9e7130000           JMP 0x1000417e
switchD_100024cc::caseD_11:
10002d97  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10002d9d  0f84db130000         JZ 0x1000417e
10002da3  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10002da6  8b08                 MOV ECX,dword ptr [EAX]
10002da8  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002dac  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002daf  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002db2  89542414             MOV dword ptr [ESP + 0x14],EDX
10002db6  8d542418             LEA EDX,[ESP + 0x18]
10002dba  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002dbd  52                   PUSH EDX
10002dbe  8d542414             LEA EDX,[ESP + 0x14]
10002dc2  8b08                 MOV ECX,dword ptr [EAX]
10002dc4  52                   PUSH EDX
10002dc5  50                   PUSH EAX
10002dc6  ff5134               CALL dword ptr [ECX + 0x34]
10002dc9  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10002dcc  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10002dcf  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002dd3  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10002dd6  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002dd9  89542414             MOV dword ptr [ESP + 0x14],EDX
10002ddd  8d542440             LEA EDX,[ESP + 0x40]
10002de1  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002de4  52                   PUSH EDX
10002de5  8d542414             LEA EDX,[ESP + 0x14]
10002de9  8b08                 MOV ECX,dword ptr [EAX]
10002deb  52                   PUSH EDX
10002dec  50                   PUSH EAX
10002ded  ff5134               CALL dword ptr [ECX + 0x34]
10002df0  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10002df4  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002df8  50                   PUSH EAX
10002df9  51                   PUSH ECX
10002dfa  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002e00  e8bbe9ffff           CALL 0x100017c0
10002e05  e974130000           JMP 0x1000417e
switchD_100024cc::caseD_10:
10002e0a  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10002e10  0f8468130000         JZ 0x1000417e
10002e16  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10002e19  8b02                 MOV EAX,dword ptr [EDX]
10002e1b  89442410             MOV dword ptr [ESP + 0x10],EAX
10002e1f  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002e22  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002e25  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002e29  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10002e2c  8d542418             LEA EDX,[ESP + 0x18]
10002e30  52                   PUSH EDX
10002e31  8d542414             LEA EDX,[ESP + 0x14]
10002e35  8b08                 MOV ECX,dword ptr [EAX]
10002e37  52                   PUSH EDX
10002e38  50                   PUSH EAX
10002e39  ff5134               CALL dword ptr [ECX + 0x34]
10002e3c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002e3f  57                   PUSH EDI
10002e40  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002e44  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002e47  52                   PUSH EDX
10002e48  8b19                 MOV EBX,dword ptr [ECX]
10002e4a  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002e50  e8cbe9ffff           CALL 0x10001820
10002e55  50                   PUSH EAX
10002e56  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002e59  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10002e5c  51                   PUSH ECX
10002e5d  ff5358               CALL dword ptr [EBX + 0x58]
10002e60  e919130000           JMP 0x1000417e
switchD_100024cc::caseD_13:
10002e65  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002e6b  3bcb                 CMP ECX,EBX
10002e6d  0f840b130000         JZ 0x1000417e
10002e73  8d542454             LEA EDX,[ESP + 0x54]
10002e77  52                   PUSH EDX
10002e78  e843eaffff           CALL 0x100018c0
10002e7d  85c0                 TEST EAX,EAX
10002e7f  0f84f9120000         JZ 0x1000417e
10002e85  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002e88  8d54241c             LEA EDX,[ESP + 0x1c]
10002e8c  52                   PUSH EDX
10002e8d  8b94249c000000       MOV EDX,dword ptr [ESP + 0x9c]
10002e94  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002e97  52                   PUSH EDX
10002e98  50                   PUSH EAX
10002e99  8b08                 MOV ECX,dword ptr [EAX]
10002e9b  ff5158               CALL dword ptr [ECX + 0x58]
10002e9e  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002ea1  8d542438             LEA EDX,[ESP + 0x38]
10002ea5  52                   PUSH EDX
10002ea6  8b542470             MOV EDX,dword ptr [ESP + 0x70]
10002eaa  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002ead  52                   PUSH EDX
10002eae  50                   PUSH EAX
10002eaf  8b08                 MOV ECX,dword ptr [EAX]
10002eb1  ff5158               CALL dword ptr [ECX + 0x58]
10002eb4  8d542424             LEA EDX,[ESP + 0x24]
10002eb8  8a442458             MOV AL,byte ptr [ESP + 0x58]
10002ebc  52                   PUSH EDX
10002ebd  a820                 TEST AL,0x20
10002ebf  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002ec2  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002ec5  8b08                 MOV ECX,dword ptr [EAX]
10002ec7  7403                 JZ 0x10002ecc
10002ec9  53                   PUSH EBX
10002eca  eb02                 JMP 0x10002ece
10002ecc  6a01                 PUSH 0x1
10002ece  50                   PUSH EAX
10002ecf  ff5158               CALL dword ptr [ECX + 0x58]
10002ed2  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002ed5  8d542440             LEA EDX,[ESP + 0x40]
10002ed9  52                   PUSH EDX
10002eda  8b9424ac000000       MOV EDX,dword ptr [ESP + 0xac]
10002ee1  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002ee4  52                   PUSH EDX
10002ee5  50                   PUSH EAX
10002ee6  8b08                 MOV ECX,dword ptr [EAX]
10002ee8  ff5158               CALL dword ptr [ECX + 0x58]
10002eeb  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002eee  57                   PUSH EDI
10002eef  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
10002ef2  50                   PUSH EAX
10002ef3  8b08                 MOV ECX,dword ptr [EAX]
10002ef5  ff510c               CALL dword ptr [ECX + 0xc]
10002ef8  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002efb  8b421c               MOV EAX,dword ptr [EDX + 0x1c]
10002efe  8d54241c             LEA EDX,[ESP + 0x1c]
10002f02  52                   PUSH EDX
10002f03  57                   PUSH EDI
10002f04  8b08                 MOV ECX,dword ptr [EAX]
10002f06  50                   PUSH EAX
10002f07  ff5110               CALL dword ptr [ECX + 0x10]
10002f0a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002f0d  8d542438             LEA EDX,[ESP + 0x38]
10002f11  52                   PUSH EDX
10002f12  57                   PUSH EDI
10002f13  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
10002f16  50                   PUSH EAX
10002f17  8b08                 MOV ECX,dword ptr [EAX]
10002f19  ff5110               CALL dword ptr [ECX + 0x10]
10002f1c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002f1f  8d542424             LEA EDX,[ESP + 0x24]
10002f23  52                   PUSH EDX
10002f24  57                   PUSH EDI
10002f25  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
10002f28  50                   PUSH EAX
10002f29  8b08                 MOV ECX,dword ptr [EAX]
10002f2b  ff5110               CALL dword ptr [ECX + 0x10]
10002f2e  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002f31  8d542440             LEA EDX,[ESP + 0x40]
10002f35  52                   PUSH EDX
10002f36  57                   PUSH EDI
10002f37  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
10002f3a  50                   PUSH EAX
10002f3b  8b08                 MOV ECX,dword ptr [EAX]
10002f3d  ff5110               CALL dword ptr [ECX + 0x10]
10002f40  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002f43  8d54241c             LEA EDX,[ESP + 0x1c]
10002f47  52                   PUSH EDX
10002f48  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002f4b  50                   PUSH EAX
10002f4c  8b08                 MOV ECX,dword ptr [EAX]
10002f4e  ff5130               CALL dword ptr [ECX + 0x30]
10002f51  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002f54  8d542438             LEA EDX,[ESP + 0x38]
10002f58  52                   PUSH EDX
10002f59  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002f5c  50                   PUSH EAX
10002f5d  8b08                 MOV ECX,dword ptr [EAX]
10002f5f  ff5130               CALL dword ptr [ECX + 0x30]
10002f62  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002f65  8d542424             LEA EDX,[ESP + 0x24]
10002f69  52                   PUSH EDX
10002f6a  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002f6d  50                   PUSH EAX
10002f6e  8b08                 MOV ECX,dword ptr [EAX]
10002f70  ff5130               CALL dword ptr [ECX + 0x30]
10002f73  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002f76  8d542440             LEA EDX,[ESP + 0x40]
10002f7a  52                   PUSH EDX
10002f7b  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002f7e  50                   PUSH EAX
10002f7f  8b08                 MOV ECX,dword ptr [EAX]
10002f81  ff5130               CALL dword ptr [ECX + 0x30]
10002f84  e9f5110000           JMP 0x1000417e
switchD_100024cc::caseD_17:
10002f89  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10002f8f  3bcb                 CMP ECX,EBX
10002f91  0f84e7110000         JZ 0x1000417e
10002f97  8d442440             LEA EAX,[ESP + 0x40]
10002f9b  8d54242c             LEA EDX,[ESP + 0x2c]
10002f9f  50                   PUSH EAX
10002fa0  52                   PUSH EDX
10002fa1  e8aae9ffff           CALL 0x10001950
10002fa6  85c0                 TEST EAX,EAX
10002fa8  0f84d0110000         JZ 0x1000417e
10002fae  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002fb1  8d542424             LEA EDX,[ESP + 0x24]
10002fb5  d944242c             FLD float ptr [ESP + 0x2c]
10002fb9  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002fbc  52                   PUSH EDX
10002fbd  83ec08               SUB ESP,0x8
10002fc0  8b08                 MOV ECX,dword ptr [EAX]
10002fc2  dd1c24               FSTP double ptr [ESP]
10002fc5  50                   PUSH EAX
10002fc6  ff5160               CALL dword ptr [ECX + 0x60]
10002fc9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002fcc  8d54241c             LEA EDX,[ESP + 0x1c]
10002fd0  d9442430             FLD float ptr [ESP + 0x30]
10002fd4  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002fd7  52                   PUSH EDX
10002fd8  83ec08               SUB ESP,0x8
10002fdb  8b08                 MOV ECX,dword ptr [EAX]
10002fdd  dd1c24               FSTP double ptr [ESP]
10002fe0  50                   PUSH EAX
10002fe1  ff5160               CALL dword ptr [ECX + 0x60]
10002fe4  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002fe7  8d542438             LEA EDX,[ESP + 0x38]
10002feb  d9442434             FLD float ptr [ESP + 0x34]
10002fef  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10002ff2  52                   PUSH EDX
10002ff3  83ec08               SUB ESP,0x8
10002ff6  8b08                 MOV ECX,dword ptr [EAX]
10002ff8  dd1c24               FSTP double ptr [ESP]
10002ffb  50                   PUSH EAX
10002ffc  ff5160               CALL dword ptr [ECX + 0x60]
10002fff  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003002  57                   PUSH EDI
10003003  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
10003006  50                   PUSH EAX
10003007  8b08                 MOV ECX,dword ptr [EAX]
10003009  ff510c               CALL dword ptr [ECX + 0xc]
1000300c  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000300f  8b421c               MOV EAX,dword ptr [EDX + 0x1c]
10003012  8d542424             LEA EDX,[ESP + 0x24]
10003016  52                   PUSH EDX
10003017  57                   PUSH EDI
10003018  8b08                 MOV ECX,dword ptr [EAX]
1000301a  50                   PUSH EAX
1000301b  ff5110               CALL dword ptr [ECX + 0x10]
1000301e  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003021  8d54241c             LEA EDX,[ESP + 0x1c]
10003025  52                   PUSH EDX
10003026  57                   PUSH EDI
10003027  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
1000302a  50                   PUSH EAX
1000302b  8b08                 MOV ECX,dword ptr [EAX]
1000302d  ff5110               CALL dword ptr [ECX + 0x10]
10003030  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003033  8d542438             LEA EDX,[ESP + 0x38]
10003037  52                   PUSH EDX
10003038  57                   PUSH EDI
10003039  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
1000303c  50                   PUSH EAX
1000303d  8b08                 MOV ECX,dword ptr [EAX]
1000303f  ff5110               CALL dword ptr [ECX + 0x10]
10003042  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003045  8d542424             LEA EDX,[ESP + 0x24]
10003049  52                   PUSH EDX
1000304a  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000304d  50                   PUSH EAX
1000304e  8b08                 MOV ECX,dword ptr [EAX]
10003050  ff5130               CALL dword ptr [ECX + 0x30]
10003053  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003056  8d54241c             LEA EDX,[ESP + 0x1c]
1000305a  52                   PUSH EDX
1000305b  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000305e  50                   PUSH EAX
1000305f  8b08                 MOV ECX,dword ptr [EAX]
10003061  ff5130               CALL dword ptr [ECX + 0x30]
10003064  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003067  8d542438             LEA EDX,[ESP + 0x38]
1000306b  52                   PUSH EDX
1000306c  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000306f  50                   PUSH EAX
10003070  8b08                 MOV ECX,dword ptr [EAX]
10003072  ff5130               CALL dword ptr [ECX + 0x30]
10003075  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003078  8d542424             LEA EDX,[ESP + 0x24]
1000307c  d9442440             FLD float ptr [ESP + 0x40]
10003080  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003083  52                   PUSH EDX
10003084  83ec08               SUB ESP,0x8
10003087  8b08                 MOV ECX,dword ptr [EAX]
10003089  dd1c24               FSTP double ptr [ESP]
1000308c  50                   PUSH EAX
1000308d  ff5160               CALL dword ptr [ECX + 0x60]
10003090  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003093  8d54241c             LEA EDX,[ESP + 0x1c]
10003097  d9442444             FLD float ptr [ESP + 0x44]
1000309b  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000309e  52                   PUSH EDX
1000309f  83ec08               SUB ESP,0x8
100030a2  8b08                 MOV ECX,dword ptr [EAX]
100030a4  dd1c24               FSTP double ptr [ESP]
100030a7  50                   PUSH EAX
100030a8  ff5160               CALL dword ptr [ECX + 0x60]
100030ab  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100030ae  8d542438             LEA EDX,[ESP + 0x38]
100030b2  d9442448             FLD float ptr [ESP + 0x48]
100030b6  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100030b9  52                   PUSH EDX
100030ba  83ec08               SUB ESP,0x8
100030bd  8b08                 MOV ECX,dword ptr [EAX]
100030bf  dd1c24               FSTP double ptr [ESP]
100030c2  50                   PUSH EAX
100030c3  ff5160               CALL dword ptr [ECX + 0x60]
100030c6  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100030c9  8d542424             LEA EDX,[ESP + 0x24]
100030cd  52                   PUSH EDX
100030ce  57                   PUSH EDI
100030cf  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100030d2  50                   PUSH EAX
100030d3  8b08                 MOV ECX,dword ptr [EAX]
100030d5  ff5110               CALL dword ptr [ECX + 0x10]
100030d8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100030db  8d54241c             LEA EDX,[ESP + 0x1c]
100030df  52                   PUSH EDX
100030e0  57                   PUSH EDI
100030e1  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100030e4  50                   PUSH EAX
100030e5  8b08                 MOV ECX,dword ptr [EAX]
100030e7  ff5110               CALL dword ptr [ECX + 0x10]
100030ea  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100030ed  8d542438             LEA EDX,[ESP + 0x38]
100030f1  52                   PUSH EDX
100030f2  57                   PUSH EDI
100030f3  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100030f6  50                   PUSH EAX
100030f7  8b08                 MOV ECX,dword ptr [EAX]
100030f9  ff5110               CALL dword ptr [ECX + 0x10]
100030fc  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100030ff  8d542424             LEA EDX,[ESP + 0x24]
10003103  52                   PUSH EDX
10003104  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003107  50                   PUSH EAX
10003108  8b08                 MOV ECX,dword ptr [EAX]
1000310a  ff5130               CALL dword ptr [ECX + 0x30]
1000310d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003110  8d54241c             LEA EDX,[ESP + 0x1c]
10003114  52                   PUSH EDX
10003115  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003118  50                   PUSH EAX
10003119  8b08                 MOV ECX,dword ptr [EAX]
1000311b  ff5130               CALL dword ptr [ECX + 0x30]
1000311e  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003121  8d542438             LEA EDX,[ESP + 0x38]
10003125  52                   PUSH EDX
10003126  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003129  50                   PUSH EAX
1000312a  8b08                 MOV ECX,dword ptr [EAX]
1000312c  ff5130               CALL dword ptr [ECX + 0x30]
1000312f  e94a100000           JMP 0x1000417e
switchD_100024cc::caseD_18:
10003134  391df03e0110         CMP dword ptr [0x10013ef0],EBX
1000313a  0f843e100000         JZ 0x1000417e
10003140  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003143  8b08                 MOV ECX,dword ptr [EAX]
10003145  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003149  8b5004               MOV EDX,dword ptr [EAX + 0x4]
1000314c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000314f  89542414             MOV dword ptr [ESP + 0x14],EDX
10003153  8d54242c             LEA EDX,[ESP + 0x2c]
10003157  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000315a  52                   PUSH EDX
1000315b  8d542414             LEA EDX,[ESP + 0x14]
1000315f  8b08                 MOV ECX,dword ptr [EAX]
10003161  52                   PUSH EDX
10003162  50                   PUSH EAX
10003163  ff513c               CALL dword ptr [ECX + 0x3c]
10003166  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003169  8b4808               MOV ECX,dword ptr [EAX + 0x8]
1000316c  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003170  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10003173  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003176  89542414             MOV dword ptr [ESP + 0x14],EDX
1000317a  8d54244c             LEA EDX,[ESP + 0x4c]
1000317e  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003181  52                   PUSH EDX
10003182  8d542414             LEA EDX,[ESP + 0x14]
10003186  8b08                 MOV ECX,dword ptr [EAX]
10003188  52                   PUSH EDX
10003189  50                   PUSH EAX
1000318a  ff513c               CALL dword ptr [ECX + 0x3c]
1000318d  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003190  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10003193  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003197  8b5014               MOV EDX,dword ptr [EAX + 0x14]
1000319a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000319d  89542414             MOV dword ptr [ESP + 0x14],EDX
100031a1  8d542440             LEA EDX,[ESP + 0x40]
100031a5  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100031a8  52                   PUSH EDX
100031a9  8d542414             LEA EDX,[ESP + 0x14]
100031ad  8b08                 MOV ECX,dword ptr [EAX]
100031af  52                   PUSH EDX
100031b0  50                   PUSH EAX
100031b1  ff513c               CALL dword ptr [ECX + 0x3c]
100031b4  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100031b7  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100031ba  894c2410             MOV dword ptr [ESP + 0x10],ECX
100031be  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
100031c1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100031c4  89542414             MOV dword ptr [ESP + 0x14],EDX
100031c8  8d542438             LEA EDX,[ESP + 0x38]
100031cc  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100031cf  52                   PUSH EDX
100031d0  8d542414             LEA EDX,[ESP + 0x14]
100031d4  8b08                 MOV ECX,dword ptr [EAX]
100031d6  52                   PUSH EDX
100031d7  50                   PUSH EAX
100031d8  ff513c               CALL dword ptr [ECX + 0x3c]
100031db  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100031de  8b4820               MOV ECX,dword ptr [EAX + 0x20]
100031e1  894c2410             MOV dword ptr [ESP + 0x10],ECX
100031e5  8b5024               MOV EDX,dword ptr [EAX + 0x24]
100031e8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100031eb  89542414             MOV dword ptr [ESP + 0x14],EDX
100031ef  8d54241c             LEA EDX,[ESP + 0x1c]
100031f3  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100031f6  52                   PUSH EDX
100031f7  8d542414             LEA EDX,[ESP + 0x14]
100031fb  8b08                 MOV ECX,dword ptr [EAX]
100031fd  52                   PUSH EDX
100031fe  50                   PUSH EAX
100031ff  ff513c               CALL dword ptr [ECX + 0x3c]
10003202  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003205  8b4828               MOV ECX,dword ptr [EAX + 0x28]
10003208  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000320c  8b502c               MOV EDX,dword ptr [EAX + 0x2c]
1000320f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003212  89542414             MOV dword ptr [ESP + 0x14],EDX
10003216  8d542424             LEA EDX,[ESP + 0x24]
1000321a  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000321d  52                   PUSH EDX
1000321e  8d542414             LEA EDX,[ESP + 0x14]
10003222  8b08                 MOV ECX,dword ptr [EAX]
10003224  52                   PUSH EDX
10003225  50                   PUSH EAX
10003226  ff513c               CALL dword ptr [ECX + 0x3c]
10003229  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000322c  57                   PUSH EDI
1000322d  dd442428             FLD double ptr [ESP + 0x28]
10003231  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10003234  51                   PUSH ECX
10003235  8b19                 MOV EBX,dword ptr [ECX]
10003237  d91c24               FSTP float ptr [ESP]
1000323a  dd442424             FLD double ptr [ESP + 0x24]
1000323e  51                   PUSH ECX
1000323f  d91c24               FSTP float ptr [ESP]
10003242  dd442444             FLD double ptr [ESP + 0x44]
10003246  51                   PUSH ECX
10003247  d91c24               FSTP float ptr [ESP]
1000324a  dd442450             FLD double ptr [ESP + 0x50]
1000324e  51                   PUSH ECX
1000324f  d91c24               FSTP float ptr [ESP]
10003252  dd442460             FLD double ptr [ESP + 0x60]
10003256  51                   PUSH ECX
10003257  d91c24               FSTP float ptr [ESP]
1000325a  dd442444             FLD double ptr [ESP + 0x44]
1000325e  51                   PUSH ECX
1000325f  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10003265  d91c24               FSTP float ptr [ESP]
10003268  e813e7ffff           CALL 0x10001980
1000326d  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003270  50                   PUSH EAX
10003271  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10003274  50                   PUSH EAX
10003275  ff5358               CALL dword ptr [EBX + 0x58]
10003278  e9010f0000           JMP 0x1000417e
switchD_100024cc::caseD_15:
1000327d  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10003283  3bcb                 CMP ECX,EBX
10003285  0f84f30e0000         JZ 0x1000417e
1000328b  8d54242c             LEA EDX,[ESP + 0x2c]
1000328f  52                   PUSH EDX
10003290  e85be6ffff           CALL 0x100018f0
10003295  85c0                 TEST EAX,EAX
10003297  0f84e10e0000         JZ 0x1000417e
1000329d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100032a0  8d542424             LEA EDX,[ESP + 0x24]
100032a4  d944242c             FLD float ptr [ESP + 0x2c]
100032a8  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100032ab  52                   PUSH EDX
100032ac  83ec08               SUB ESP,0x8
100032af  8b08                 MOV ECX,dword ptr [EAX]
100032b1  dd1c24               FSTP double ptr [ESP]
100032b4  50                   PUSH EAX
100032b5  ff5160               CALL dword ptr [ECX + 0x60]
100032b8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100032bb  8d54241c             LEA EDX,[ESP + 0x1c]
100032bf  d9442430             FLD float ptr [ESP + 0x30]
100032c3  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100032c6  52                   PUSH EDX
100032c7  83ec08               SUB ESP,0x8
100032ca  8b08                 MOV ECX,dword ptr [EAX]
100032cc  dd1c24               FSTP double ptr [ESP]
100032cf  50                   PUSH EAX
100032d0  ff5160               CALL dword ptr [ECX + 0x60]
100032d3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100032d6  8d542438             LEA EDX,[ESP + 0x38]
100032da  d9442434             FLD float ptr [ESP + 0x34]
100032de  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100032e1  52                   PUSH EDX
100032e2  83ec08               SUB ESP,0x8
100032e5  8b08                 MOV ECX,dword ptr [EAX]
100032e7  dd1c24               FSTP double ptr [ESP]
100032ea  50                   PUSH EAX
100032eb  ff5160               CALL dword ptr [ECX + 0x60]
100032ee  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100032f1  57                   PUSH EDI
100032f2  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100032f5  50                   PUSH EAX
100032f6  8b08                 MOV ECX,dword ptr [EAX]
100032f8  ff510c               CALL dword ptr [ECX + 0xc]
100032fb  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100032fe  8b421c               MOV EAX,dword ptr [EDX + 0x1c]
10003301  8d542424             LEA EDX,[ESP + 0x24]
10003305  52                   PUSH EDX
10003306  57                   PUSH EDI
10003307  8b08                 MOV ECX,dword ptr [EAX]
10003309  50                   PUSH EAX
1000330a  ff5110               CALL dword ptr [ECX + 0x10]
1000330d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003310  8d54241c             LEA EDX,[ESP + 0x1c]
10003314  52                   PUSH EDX
10003315  57                   PUSH EDI
10003316  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
10003319  50                   PUSH EAX
1000331a  8b08                 MOV ECX,dword ptr [EAX]
1000331c  ff5110               CALL dword ptr [ECX + 0x10]
1000331f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003322  8d542438             LEA EDX,[ESP + 0x38]
10003326  52                   PUSH EDX
10003327  57                   PUSH EDI
10003328  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
1000332b  50                   PUSH EAX
1000332c  8b08                 MOV ECX,dword ptr [EAX]
1000332e  ff5110               CALL dword ptr [ECX + 0x10]
10003331  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003334  8d542424             LEA EDX,[ESP + 0x24]
10003338  52                   PUSH EDX
10003339  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000333c  50                   PUSH EAX
1000333d  8b08                 MOV ECX,dword ptr [EAX]
1000333f  ff5130               CALL dword ptr [ECX + 0x30]
10003342  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003345  8d54241c             LEA EDX,[ESP + 0x1c]
10003349  52                   PUSH EDX
1000334a  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000334d  50                   PUSH EAX
1000334e  8b08                 MOV ECX,dword ptr [EAX]
10003350  ff5130               CALL dword ptr [ECX + 0x30]
10003353  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003356  8d542438             LEA EDX,[ESP + 0x38]
1000335a  52                   PUSH EDX
1000335b  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000335e  50                   PUSH EAX
1000335f  8b08                 MOV ECX,dword ptr [EAX]
10003361  ff5130               CALL dword ptr [ECX + 0x30]
10003364  e9150e0000           JMP 0x1000417e
switchD_100024cc::caseD_16:
10003369  391df03e0110         CMP dword ptr [0x10013ef0],EBX
1000336f  0f84090e0000         JZ 0x1000417e
10003375  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003378  8b08                 MOV ECX,dword ptr [EAX]
1000337a  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000337e  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10003381  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003384  89542414             MOV dword ptr [ESP + 0x14],EDX
10003388  8d54241c             LEA EDX,[ESP + 0x1c]
1000338c  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000338f  52                   PUSH EDX
10003390  8d542414             LEA EDX,[ESP + 0x14]
10003394  8b08                 MOV ECX,dword ptr [EAX]
10003396  52                   PUSH EDX
10003397  50                   PUSH EAX
10003398  ff513c               CALL dword ptr [ECX + 0x3c]
1000339b  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000339e  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100033a1  894c2410             MOV dword ptr [ESP + 0x10],ECX
100033a5  8b500c               MOV EDX,dword ptr [EAX + 0xc]
100033a8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100033ab  89542414             MOV dword ptr [ESP + 0x14],EDX
100033af  8d542424             LEA EDX,[ESP + 0x24]
100033b3  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100033b6  52                   PUSH EDX
100033b7  8d542414             LEA EDX,[ESP + 0x14]
100033bb  8b08                 MOV ECX,dword ptr [EAX]
100033bd  52                   PUSH EDX
100033be  50                   PUSH EAX
100033bf  ff513c               CALL dword ptr [ECX + 0x3c]
100033c2  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100033c5  8b4810               MOV ECX,dword ptr [EAX + 0x10]
100033c8  894c2410             MOV dword ptr [ESP + 0x10],ECX
100033cc  8b5014               MOV EDX,dword ptr [EAX + 0x14]
100033cf  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100033d2  89542414             MOV dword ptr [ESP + 0x14],EDX
100033d6  8d54242c             LEA EDX,[ESP + 0x2c]
100033da  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100033dd  52                   PUSH EDX
100033de  8d542414             LEA EDX,[ESP + 0x14]
100033e2  8b08                 MOV ECX,dword ptr [EAX]
100033e4  52                   PUSH EDX
100033e5  50                   PUSH EAX
100033e6  ff513c               CALL dword ptr [ECX + 0x3c]
100033e9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100033ec  57                   PUSH EDI
100033ed  dd442430             FLD double ptr [ESP + 0x30]
100033f1  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100033f4  51                   PUSH ECX
100033f5  8b19                 MOV EBX,dword ptr [ECX]
100033f7  d91c24               FSTP float ptr [ESP]
100033fa  dd44242c             FLD double ptr [ESP + 0x2c]
100033fe  51                   PUSH ECX
100033ff  d91c24               FSTP float ptr [ESP]
10003402  dd442428             FLD double ptr [ESP + 0x28]
10003406  51                   PUSH ECX
10003407  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
1000340d  d91c24               FSTP float ptr [ESP]
10003410  e80be5ffff           CALL 0x10001920
10003415  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003418  50                   PUSH EAX
10003419  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000341c  50                   PUSH EAX
1000341d  ff5358               CALL dword ptr [EBX + 0x58]
10003420  e9590d0000           JMP 0x1000417e
switchD_100024cc::caseD_19:
10003425  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
1000342b  3bcb                 CMP ECX,EBX
1000342d  0f844b0d0000         JZ 0x1000417e
10003433  8d54242c             LEA EDX,[ESP + 0x2c]
10003437  52                   PUSH EDX
10003438  e883e5ffff           CALL 0x100019c0
1000343d  85c0                 TEST EAX,EAX
1000343f  0f84390d0000         JZ 0x1000417e
10003445  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003448  8d542424             LEA EDX,[ESP + 0x24]
1000344c  d944242c             FLD float ptr [ESP + 0x2c]
10003450  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003453  52                   PUSH EDX
10003454  83ec08               SUB ESP,0x8
10003457  8b08                 MOV ECX,dword ptr [EAX]
10003459  dd1c24               FSTP double ptr [ESP]
1000345c  50                   PUSH EAX
1000345d  ff5160               CALL dword ptr [ECX + 0x60]
10003460  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003463  8d54241c             LEA EDX,[ESP + 0x1c]
10003467  d9442430             FLD float ptr [ESP + 0x30]
1000346b  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000346e  52                   PUSH EDX
1000346f  83ec08               SUB ESP,0x8
10003472  8b08                 MOV ECX,dword ptr [EAX]
10003474  dd1c24               FSTP double ptr [ESP]
10003477  50                   PUSH EAX
10003478  ff5160               CALL dword ptr [ECX + 0x60]
1000347b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000347e  8d542438             LEA EDX,[ESP + 0x38]
10003482  d9442434             FLD float ptr [ESP + 0x34]
10003486  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003489  52                   PUSH EDX
1000348a  83ec08               SUB ESP,0x8
1000348d  8b08                 MOV ECX,dword ptr [EAX]
1000348f  dd1c24               FSTP double ptr [ESP]
10003492  50                   PUSH EAX
10003493  ff5160               CALL dword ptr [ECX + 0x60]
10003496  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003499  57                   PUSH EDI
1000349a  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
1000349d  50                   PUSH EAX
1000349e  8b08                 MOV ECX,dword ptr [EAX]
100034a0  ff510c               CALL dword ptr [ECX + 0xc]
100034a3  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100034a6  8b421c               MOV EAX,dword ptr [EDX + 0x1c]
100034a9  8d542424             LEA EDX,[ESP + 0x24]
100034ad  52                   PUSH EDX
100034ae  57                   PUSH EDI
100034af  8b08                 MOV ECX,dword ptr [EAX]
100034b1  50                   PUSH EAX
100034b2  ff5110               CALL dword ptr [ECX + 0x10]
100034b5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100034b8  8d54241c             LEA EDX,[ESP + 0x1c]
100034bc  52                   PUSH EDX
100034bd  57                   PUSH EDI
100034be  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100034c1  50                   PUSH EAX
100034c2  8b08                 MOV ECX,dword ptr [EAX]
100034c4  ff5110               CALL dword ptr [ECX + 0x10]
100034c7  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100034ca  8d542438             LEA EDX,[ESP + 0x38]
100034ce  52                   PUSH EDX
100034cf  57                   PUSH EDI
100034d0  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100034d3  50                   PUSH EAX
100034d4  8b08                 MOV ECX,dword ptr [EAX]
100034d6  ff5110               CALL dword ptr [ECX + 0x10]
100034d9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100034dc  8d542424             LEA EDX,[ESP + 0x24]
100034e0  52                   PUSH EDX
100034e1  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100034e4  50                   PUSH EAX
100034e5  8b08                 MOV ECX,dword ptr [EAX]
100034e7  ff5130               CALL dword ptr [ECX + 0x30]
100034ea  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100034ed  8d54241c             LEA EDX,[ESP + 0x1c]
100034f1  52                   PUSH EDX
100034f2  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100034f5  50                   PUSH EAX
100034f6  8b08                 MOV ECX,dword ptr [EAX]
100034f8  ff5130               CALL dword ptr [ECX + 0x30]
100034fb  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100034fe  8d542438             LEA EDX,[ESP + 0x38]
10003502  52                   PUSH EDX
10003503  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003506  50                   PUSH EAX
10003507  8b08                 MOV ECX,dword ptr [EAX]
10003509  ff5130               CALL dword ptr [ECX + 0x30]
1000350c  e96d0c0000           JMP 0x1000417e
switchD_100024cc::caseD_1a:
10003511  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10003517  0f84610c0000         JZ 0x1000417e
1000351d  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003520  8b08                 MOV ECX,dword ptr [EAX]
10003522  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003526  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10003529  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000352c  89542414             MOV dword ptr [ESP + 0x14],EDX
10003530  8d54241c             LEA EDX,[ESP + 0x1c]
10003534  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003537  52                   PUSH EDX
10003538  8d542414             LEA EDX,[ESP + 0x14]
1000353c  8b08                 MOV ECX,dword ptr [EAX]
1000353e  52                   PUSH EDX
1000353f  50                   PUSH EAX
10003540  ff513c               CALL dword ptr [ECX + 0x3c]
10003543  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003546  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10003549  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000354d  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10003550  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003553  89542414             MOV dword ptr [ESP + 0x14],EDX
10003557  8d542424             LEA EDX,[ESP + 0x24]
1000355b  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000355e  52                   PUSH EDX
1000355f  8d542414             LEA EDX,[ESP + 0x14]
10003563  8b08                 MOV ECX,dword ptr [EAX]
10003565  52                   PUSH EDX
10003566  50                   PUSH EAX
10003567  ff513c               CALL dword ptr [ECX + 0x3c]
1000356a  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000356d  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10003570  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003574  8b5014               MOV EDX,dword ptr [EAX + 0x14]
10003577  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000357a  89542414             MOV dword ptr [ESP + 0x14],EDX
1000357e  8d54242c             LEA EDX,[ESP + 0x2c]
10003582  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003585  52                   PUSH EDX
10003586  8d542414             LEA EDX,[ESP + 0x14]
1000358a  8b08                 MOV ECX,dword ptr [EAX]
1000358c  52                   PUSH EDX
1000358d  50                   PUSH EAX
1000358e  ff513c               CALL dword ptr [ECX + 0x3c]
10003591  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003594  57                   PUSH EDI
10003595  dd442430             FLD double ptr [ESP + 0x30]
10003599  8b4818               MOV ECX,dword ptr [EAX + 0x18]
1000359c  51                   PUSH ECX
1000359d  8b19                 MOV EBX,dword ptr [ECX]
1000359f  d91c24               FSTP float ptr [ESP]
100035a2  dd44242c             FLD double ptr [ESP + 0x2c]
100035a6  51                   PUSH ECX
100035a7  d91c24               FSTP float ptr [ESP]
100035aa  dd442428             FLD double ptr [ESP + 0x28]
100035ae  51                   PUSH ECX
100035af  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
100035b5  d91c24               FSTP float ptr [ESP]
100035b8  e833e4ffff           CALL 0x100019f0
100035bd  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100035c0  50                   PUSH EAX
100035c1  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100035c4  50                   PUSH EAX
100035c5  ff5358               CALL dword ptr [EBX + 0x58]
100035c8  e9b10b0000           JMP 0x1000417e
switchD_100024cc::caseD_1b:
100035cd  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
100035d3  3bcb                 CMP ECX,EBX
100035d5  0f84a30b0000         JZ 0x1000417e
100035db  8d542440             LEA EDX,[ESP + 0x40]
100035df  52                   PUSH EDX
100035e0  e83be4ffff           CALL 0x10001a20
100035e5  85c0                 TEST EAX,EAX
100035e7  0f84910b0000         JZ 0x1000417e
100035ed  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100035f0  57                   PUSH EDI
100035f1  d9442444             FLD float ptr [ESP + 0x44]
100035f5  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100035f8  83ec08               SUB ESP,0x8
100035fb  8b08                 MOV ECX,dword ptr [EAX]
100035fd  dd1c24               FSTP double ptr [ESP]
10003600  50                   PUSH EAX
10003601  ff5160               CALL dword ptr [ECX + 0x60]
10003604  e9750b0000           JMP 0x1000417e
switchD_100024cc::caseD_1c:
10003609  391df03e0110         CMP dword ptr [0x10013ef0],EBX
1000360f  0f84690b0000         JZ 0x1000417e
10003615  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10003618  8b02                 MOV EAX,dword ptr [EDX]
1000361a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000361e  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10003621  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003624  894c2414             MOV dword ptr [ESP + 0x14],ECX
10003628  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000362b  8d54242c             LEA EDX,[ESP + 0x2c]
1000362f  52                   PUSH EDX
10003630  8d542414             LEA EDX,[ESP + 0x14]
10003634  8b08                 MOV ECX,dword ptr [EAX]
10003636  52                   PUSH EDX
10003637  50                   PUSH EAX
10003638  ff513c               CALL dword ptr [ECX + 0x3c]
1000363b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000363e  57                   PUSH EDI
1000363f  dd442430             FLD double ptr [ESP + 0x30]
10003643  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10003646  51                   PUSH ECX
10003647  8b19                 MOV EBX,dword ptr [ECX]
10003649  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
1000364f  d91c24               FSTP float ptr [ESP]
10003652  e8f9e3ffff           CALL 0x10001a50
10003657  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000365a  50                   PUSH EAX
1000365b  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000365e  50                   PUSH EAX
1000365f  ff5358               CALL dword ptr [EBX + 0x58]
10003662  e9170b0000           JMP 0x1000417e
switchD_100024cc::caseD_1d:
10003667  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
1000366d  3bcb                 CMP ECX,EBX
1000366f  0f84090b0000         JZ 0x1000417e
10003675  8d542440             LEA EDX,[ESP + 0x40]
10003679  52                   PUSH EDX
1000367a  e801e4ffff           CALL 0x10001a80
1000367f  85c0                 TEST EAX,EAX
10003681  0f84f70a0000         JZ 0x1000417e
10003687  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000368a  57                   PUSH EDI
1000368b  d9442444             FLD float ptr [ESP + 0x44]
1000368f  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003692  83ec08               SUB ESP,0x8
10003695  8b08                 MOV ECX,dword ptr [EAX]
10003697  dd1c24               FSTP double ptr [ESP]
1000369a  50                   PUSH EAX
1000369b  ff5160               CALL dword ptr [ECX + 0x60]
1000369e  e9db0a0000           JMP 0x1000417e
switchD_100024cc::caseD_1e:
100036a3  391df03e0110         CMP dword ptr [0x10013ef0],EBX
100036a9  0f84cf0a0000         JZ 0x1000417e
100036af  8b5518               MOV EDX,dword ptr [EBP + 0x18]
100036b2  8b02                 MOV EAX,dword ptr [EDX]
100036b4  89442410             MOV dword ptr [ESP + 0x10],EAX
100036b8  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100036bb  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100036be  894c2414             MOV dword ptr [ESP + 0x14],ECX
100036c2  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100036c5  8d54242c             LEA EDX,[ESP + 0x2c]
100036c9  52                   PUSH EDX
100036ca  8d542414             LEA EDX,[ESP + 0x14]
100036ce  8b08                 MOV ECX,dword ptr [EAX]
100036d0  52                   PUSH EDX
100036d1  50                   PUSH EAX
100036d2  ff513c               CALL dword ptr [ECX + 0x3c]
100036d5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100036d8  57                   PUSH EDI
100036d9  dd442430             FLD double ptr [ESP + 0x30]
100036dd  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100036e0  51                   PUSH ECX
100036e1  8b19                 MOV EBX,dword ptr [ECX]
100036e3  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
100036e9  d91c24               FSTP float ptr [ESP]
100036ec  e8bfe3ffff           CALL 0x10001ab0
100036f1  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100036f4  50                   PUSH EAX
100036f5  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100036f8  50                   PUSH EAX
100036f9  ff5358               CALL dword ptr [EBX + 0x58]
100036fc  e97d0a0000           JMP 0x1000417e
switchD_100024cc::caseD_1f:
10003701  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10003707  0f84710a0000         JZ 0x1000417e
1000370d  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
10003710  8b11                 MOV EDX,dword ptr [ECX]
10003712  89542410             MOV dword ptr [ESP + 0x10],EDX
10003716  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10003719  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000371c  89442414             MOV dword ptr [ESP + 0x14],EAX
10003720  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10003723  8d4c2418             LEA ECX,[ESP + 0x18]
10003727  51                   PUSH ECX
10003728  8d4c2414             LEA ECX,[ESP + 0x14]
1000372c  8b10                 MOV EDX,dword ptr [EAX]
1000372e  51                   PUSH ECX
1000372f  50                   PUSH EAX
10003730  ff5234               CALL dword ptr [EDX + 0x34]
10003733  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10003739  8d54242c             LEA EDX,[ESP + 0x2c]
1000373d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003741  52                   PUSH EDX
10003742  50                   PUSH EAX
10003743  e898e3ffff           CALL 0x10001ae0
10003748  85c0                 TEST EAX,EAX
1000374a  0f842e0a0000         JZ 0x1000417e
10003750  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003753  d944242c             FLD float ptr [ESP + 0x2c]
10003757  8b4118               MOV EAX,dword ptr [ECX + 0x18]
1000375a  8d4c2424             LEA ECX,[ESP + 0x24]
1000375e  51                   PUSH ECX
1000375f  8b10                 MOV EDX,dword ptr [EAX]
10003761  83ec08               SUB ESP,0x8
10003764  dd1c24               FSTP double ptr [ESP]
10003767  50                   PUSH EAX
10003768  ff5260               CALL dword ptr [EDX + 0x60]
1000376b  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000376e  d9442430             FLD float ptr [ESP + 0x30]
10003772  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10003775  8d54241c             LEA EDX,[ESP + 0x1c]
10003779  52                   PUSH EDX
1000377a  8b08                 MOV ECX,dword ptr [EAX]
1000377c  83ec08               SUB ESP,0x8
1000377f  dd1c24               FSTP double ptr [ESP]
10003782  50                   PUSH EAX
10003783  ff5160               CALL dword ptr [ECX + 0x60]
10003786  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003789  8d542438             LEA EDX,[ESP + 0x38]
1000378d  d9442434             FLD float ptr [ESP + 0x34]
10003791  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003794  52                   PUSH EDX
10003795  83ec08               SUB ESP,0x8
10003798  8b08                 MOV ECX,dword ptr [EAX]
1000379a  dd1c24               FSTP double ptr [ESP]
1000379d  50                   PUSH EAX
1000379e  ff5160               CALL dword ptr [ECX + 0x60]
100037a1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100037a4  57                   PUSH EDI
100037a5  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100037a8  50                   PUSH EAX
100037a9  8b08                 MOV ECX,dword ptr [EAX]
100037ab  ff510c               CALL dword ptr [ECX + 0xc]
100037ae  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100037b1  8b421c               MOV EAX,dword ptr [EDX + 0x1c]
100037b4  8d542424             LEA EDX,[ESP + 0x24]
100037b8  52                   PUSH EDX
100037b9  57                   PUSH EDI
100037ba  8b08                 MOV ECX,dword ptr [EAX]
100037bc  50                   PUSH EAX
100037bd  ff5110               CALL dword ptr [ECX + 0x10]
100037c0  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100037c3  8d54241c             LEA EDX,[ESP + 0x1c]
100037c7  52                   PUSH EDX
100037c8  57                   PUSH EDI
100037c9  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100037cc  50                   PUSH EAX
100037cd  8b08                 MOV ECX,dword ptr [EAX]
100037cf  ff5110               CALL dword ptr [ECX + 0x10]
100037d2  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100037d5  8d542438             LEA EDX,[ESP + 0x38]
100037d9  52                   PUSH EDX
100037da  57                   PUSH EDI
100037db  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100037de  50                   PUSH EAX
100037df  8b08                 MOV ECX,dword ptr [EAX]
100037e1  ff5110               CALL dword ptr [ECX + 0x10]
100037e4  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100037e7  8d542424             LEA EDX,[ESP + 0x24]
100037eb  52                   PUSH EDX
100037ec  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100037ef  50                   PUSH EAX
100037f0  8b08                 MOV ECX,dword ptr [EAX]
100037f2  ff5130               CALL dword ptr [ECX + 0x30]
100037f5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100037f8  8d54241c             LEA EDX,[ESP + 0x1c]
100037fc  52                   PUSH EDX
100037fd  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003800  50                   PUSH EAX
10003801  8b08                 MOV ECX,dword ptr [EAX]
10003803  ff5130               CALL dword ptr [ECX + 0x30]
10003806  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003809  8d542438             LEA EDX,[ESP + 0x38]
1000380d  52                   PUSH EDX
1000380e  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003811  50                   PUSH EAX
10003812  8b08                 MOV ECX,dword ptr [EAX]
10003814  ff5130               CALL dword ptr [ECX + 0x30]
10003817  e962090000           JMP 0x1000417e
switchD_100024cc::caseD_20:
1000381c  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10003822  0f8456090000         JZ 0x1000417e
10003828  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000382b  8b08                 MOV ECX,dword ptr [EAX]
1000382d  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003831  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10003834  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003837  89542414             MOV dword ptr [ESP + 0x14],EDX
1000383b  8d542418             LEA EDX,[ESP + 0x18]
1000383f  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003842  52                   PUSH EDX
10003843  8d542414             LEA EDX,[ESP + 0x14]
10003847  8b08                 MOV ECX,dword ptr [EAX]
10003849  52                   PUSH EDX
1000384a  50                   PUSH EAX
1000384b  ff5134               CALL dword ptr [ECX + 0x34]
1000384e  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003851  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10003854  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003858  8b500c               MOV EDX,dword ptr [EAX + 0xc]
1000385b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000385e  89542414             MOV dword ptr [ESP + 0x14],EDX
10003862  8d54241c             LEA EDX,[ESP + 0x1c]
10003866  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003869  52                   PUSH EDX
1000386a  8d542414             LEA EDX,[ESP + 0x14]
1000386e  8b08                 MOV ECX,dword ptr [EAX]
10003870  52                   PUSH EDX
10003871  50                   PUSH EAX
10003872  ff513c               CALL dword ptr [ECX + 0x3c]
10003875  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003878  8b4810               MOV ECX,dword ptr [EAX + 0x10]
1000387b  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000387f  8b5014               MOV EDX,dword ptr [EAX + 0x14]
10003882  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003885  89542414             MOV dword ptr [ESP + 0x14],EDX
10003889  8d542424             LEA EDX,[ESP + 0x24]
1000388d  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003890  52                   PUSH EDX
10003891  8d542414             LEA EDX,[ESP + 0x14]
10003895  8b08                 MOV ECX,dword ptr [EAX]
10003897  52                   PUSH EDX
10003898  50                   PUSH EAX
10003899  ff513c               CALL dword ptr [ECX + 0x3c]
1000389c  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000389f  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100038a2  894c2410             MOV dword ptr [ESP + 0x10],ECX
100038a6  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
100038a9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100038ac  89542414             MOV dword ptr [ESP + 0x14],EDX
100038b0  8d54242c             LEA EDX,[ESP + 0x2c]
100038b4  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100038b7  52                   PUSH EDX
100038b8  8d542414             LEA EDX,[ESP + 0x14]
100038bc  8b08                 MOV ECX,dword ptr [EAX]
100038be  52                   PUSH EDX
100038bf  50                   PUSH EAX
100038c0  ff513c               CALL dword ptr [ECX + 0x3c]
100038c3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100038c6  57                   PUSH EDI
100038c7  dd442430             FLD double ptr [ESP + 0x30]
100038cb  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100038ce  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100038d2  51                   PUSH ECX
100038d3  8b19                 MOV EBX,dword ptr [ECX]
100038d5  d91c24               FSTP float ptr [ESP]
100038d8  dd44242c             FLD double ptr [ESP + 0x2c]
100038dc  51                   PUSH ECX
100038dd  d91c24               FSTP float ptr [ESP]
100038e0  dd442428             FLD double ptr [ESP + 0x28]
100038e4  51                   PUSH ECX
100038e5  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
100038eb  d91c24               FSTP float ptr [ESP]
100038ee  52                   PUSH EDX
100038ef  e83ce2ffff           CALL 0x10001b30
100038f4  50                   PUSH EAX
100038f5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100038f8  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100038fb  51                   PUSH ECX
100038fc  ff5358               CALL dword ptr [EBX + 0x58]
100038ff  e97a080000           JMP 0x1000417e
switchD_100024cc::caseD_21:
10003904  391df03e0110         CMP dword ptr [0x10013ef0],EBX
1000390a  0f846e080000         JZ 0x1000417e
10003910  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10003913  8b02                 MOV EAX,dword ptr [EDX]
10003915  89442410             MOV dword ptr [ESP + 0x10],EAX
10003919  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
1000391c  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000391f  894c2414             MOV dword ptr [ESP + 0x14],ECX
10003923  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10003926  8d542418             LEA EDX,[ESP + 0x18]
1000392a  52                   PUSH EDX
1000392b  8d542414             LEA EDX,[ESP + 0x14]
1000392f  8b08                 MOV ECX,dword ptr [EAX]
10003931  52                   PUSH EDX
10003932  50                   PUSH EAX
10003933  ff5134               CALL dword ptr [ECX + 0x34]
10003936  8d44242c             LEA EAX,[ESP + 0x2c]
1000393a  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000393e  50                   PUSH EAX
1000393f  51                   PUSH ECX
10003940  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10003946  e835e2ffff           CALL 0x10001b80
1000394b  85c0                 TEST EAX,EAX
1000394d  0f842b080000         JZ 0x1000417e
10003953  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003956  d944242c             FLD float ptr [ESP + 0x2c]
1000395a  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000395d  8d542424             LEA EDX,[ESP + 0x24]
10003961  52                   PUSH EDX
10003962  8b08                 MOV ECX,dword ptr [EAX]
10003964  83ec08               SUB ESP,0x8
10003967  dd1c24               FSTP double ptr [ESP]
1000396a  50                   PUSH EAX
1000396b  ff5160               CALL dword ptr [ECX + 0x60]
1000396e  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003971  8d54241c             LEA EDX,[ESP + 0x1c]
10003975  d9442430             FLD float ptr [ESP + 0x30]
10003979  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000397c  52                   PUSH EDX
1000397d  83ec08               SUB ESP,0x8
10003980  8b08                 MOV ECX,dword ptr [EAX]
10003982  dd1c24               FSTP double ptr [ESP]
10003985  50                   PUSH EAX
10003986  ff5160               CALL dword ptr [ECX + 0x60]
10003989  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000398c  8d542438             LEA EDX,[ESP + 0x38]
10003990  d9442434             FLD float ptr [ESP + 0x34]
10003994  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003997  52                   PUSH EDX
10003998  83ec08               SUB ESP,0x8
1000399b  8b08                 MOV ECX,dword ptr [EAX]
1000399d  dd1c24               FSTP double ptr [ESP]
100039a0  50                   PUSH EAX
100039a1  ff5160               CALL dword ptr [ECX + 0x60]
100039a4  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100039a7  57                   PUSH EDI
100039a8  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100039ab  50                   PUSH EAX
100039ac  8b08                 MOV ECX,dword ptr [EAX]
100039ae  ff510c               CALL dword ptr [ECX + 0xc]
100039b1  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100039b4  8b421c               MOV EAX,dword ptr [EDX + 0x1c]
100039b7  8d542424             LEA EDX,[ESP + 0x24]
100039bb  52                   PUSH EDX
100039bc  57                   PUSH EDI
100039bd  8b08                 MOV ECX,dword ptr [EAX]
100039bf  50                   PUSH EAX
100039c0  ff5110               CALL dword ptr [ECX + 0x10]
100039c3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100039c6  8d54241c             LEA EDX,[ESP + 0x1c]
100039ca  52                   PUSH EDX
100039cb  57                   PUSH EDI
100039cc  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100039cf  50                   PUSH EAX
100039d0  8b08                 MOV ECX,dword ptr [EAX]
100039d2  ff5110               CALL dword ptr [ECX + 0x10]
100039d5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100039d8  8d542438             LEA EDX,[ESP + 0x38]
100039dc  52                   PUSH EDX
100039dd  57                   PUSH EDI
100039de  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100039e1  50                   PUSH EAX
100039e2  8b08                 MOV ECX,dword ptr [EAX]
100039e4  ff5110               CALL dword ptr [ECX + 0x10]
100039e7  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100039ea  8d542424             LEA EDX,[ESP + 0x24]
100039ee  52                   PUSH EDX
100039ef  8b4018               MOV EAX,dword ptr [EAX + 0x18]
100039f2  50                   PUSH EAX
100039f3  8b08                 MOV ECX,dword ptr [EAX]
100039f5  ff5130               CALL dword ptr [ECX + 0x30]
100039f8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100039fb  8d54241c             LEA EDX,[ESP + 0x1c]
100039ff  52                   PUSH EDX
10003a00  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003a03  50                   PUSH EAX
10003a04  8b08                 MOV ECX,dword ptr [EAX]
10003a06  ff5130               CALL dword ptr [ECX + 0x30]
10003a09  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003a0c  8d542438             LEA EDX,[ESP + 0x38]
10003a10  52                   PUSH EDX
10003a11  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003a14  50                   PUSH EAX
10003a15  8b08                 MOV ECX,dword ptr [EAX]
10003a17  ff5130               CALL dword ptr [ECX + 0x30]
10003a1a  e95f070000           JMP 0x1000417e
switchD_100024cc::caseD_22:
10003a1f  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10003a25  0f8453070000         JZ 0x1000417e
10003a2b  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003a2e  8b08                 MOV ECX,dword ptr [EAX]
10003a30  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003a34  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10003a37  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003a3a  89542414             MOV dword ptr [ESP + 0x14],EDX
10003a3e  8d542418             LEA EDX,[ESP + 0x18]
10003a42  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003a45  52                   PUSH EDX
10003a46  8d542414             LEA EDX,[ESP + 0x14]
10003a4a  8b08                 MOV ECX,dword ptr [EAX]
10003a4c  52                   PUSH EDX
10003a4d  50                   PUSH EAX
10003a4e  ff5134               CALL dword ptr [ECX + 0x34]
10003a51  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003a54  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10003a57  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003a5b  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10003a5e  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003a61  89542414             MOV dword ptr [ESP + 0x14],EDX
10003a65  8d54241c             LEA EDX,[ESP + 0x1c]
10003a69  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003a6c  52                   PUSH EDX
10003a6d  8d542414             LEA EDX,[ESP + 0x14]
10003a71  8b08                 MOV ECX,dword ptr [EAX]
10003a73  52                   PUSH EDX
10003a74  50                   PUSH EAX
10003a75  ff513c               CALL dword ptr [ECX + 0x3c]
10003a78  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003a7b  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10003a7e  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003a82  8b5014               MOV EDX,dword ptr [EAX + 0x14]
10003a85  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003a88  89542414             MOV dword ptr [ESP + 0x14],EDX
10003a8c  8d542424             LEA EDX,[ESP + 0x24]
10003a90  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003a93  52                   PUSH EDX
10003a94  8d542414             LEA EDX,[ESP + 0x14]
10003a98  8b08                 MOV ECX,dword ptr [EAX]
10003a9a  52                   PUSH EDX
10003a9b  50                   PUSH EAX
10003a9c  ff513c               CALL dword ptr [ECX + 0x3c]
10003a9f  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003aa2  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10003aa5  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003aa9  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
10003aac  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003aaf  89542414             MOV dword ptr [ESP + 0x14],EDX
10003ab3  8d54242c             LEA EDX,[ESP + 0x2c]
10003ab7  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003aba  52                   PUSH EDX
10003abb  8d542414             LEA EDX,[ESP + 0x14]
10003abf  8b08                 MOV ECX,dword ptr [EAX]
10003ac1  52                   PUSH EDX
10003ac2  50                   PUSH EAX
10003ac3  ff513c               CALL dword ptr [ECX + 0x3c]
10003ac6  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003ac9  57                   PUSH EDI
10003aca  dd442430             FLD double ptr [ESP + 0x30]
10003ace  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10003ad1  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10003ad5  51                   PUSH ECX
10003ad6  8b19                 MOV EBX,dword ptr [ECX]
10003ad8  d91c24               FSTP float ptr [ESP]
10003adb  dd44242c             FLD double ptr [ESP + 0x2c]
10003adf  51                   PUSH ECX
10003ae0  d91c24               FSTP float ptr [ESP]
10003ae3  dd442428             FLD double ptr [ESP + 0x28]
10003ae7  51                   PUSH ECX
10003ae8  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10003aee  d91c24               FSTP float ptr [ESP]
10003af1  52                   PUSH EDX
10003af2  e8d9e0ffff           CALL 0x10001bd0
10003af7  50                   PUSH EAX
10003af8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003afb  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10003afe  51                   PUSH ECX
10003aff  ff5358               CALL dword ptr [EBX + 0x58]
10003b02  e977060000           JMP 0x1000417e
switchD_100024cc::caseD_23:
10003b07  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10003b0d  0f846b060000         JZ 0x1000417e
10003b13  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10003b16  8b02                 MOV EAX,dword ptr [EDX]
10003b18  89442410             MOV dword ptr [ESP + 0x10],EAX
10003b1c  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10003b1f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003b22  894c2414             MOV dword ptr [ESP + 0x14],ECX
10003b26  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10003b29  8d542418             LEA EDX,[ESP + 0x18]
10003b2d  52                   PUSH EDX
10003b2e  8d542414             LEA EDX,[ESP + 0x14]
10003b32  8b08                 MOV ECX,dword ptr [EAX]
10003b34  52                   PUSH EDX
10003b35  50                   PUSH EAX
10003b36  ff5134               CALL dword ptr [ECX + 0x34]
10003b39  8d44242c             LEA EAX,[ESP + 0x2c]
10003b3d  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003b41  50                   PUSH EAX
10003b42  51                   PUSH ECX
10003b43  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10003b49  e8d2e0ffff           CALL 0x10001c20
10003b4e  85c0                 TEST EAX,EAX
10003b50  0f8428060000         JZ 0x1000417e
10003b56  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003b59  d944242c             FLD float ptr [ESP + 0x2c]
10003b5d  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10003b60  8d542424             LEA EDX,[ESP + 0x24]
10003b64  52                   PUSH EDX
10003b65  8b08                 MOV ECX,dword ptr [EAX]
10003b67  83ec08               SUB ESP,0x8
10003b6a  dd1c24               FSTP double ptr [ESP]
10003b6d  50                   PUSH EAX
10003b6e  ff5160               CALL dword ptr [ECX + 0x60]
10003b71  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003b74  8d54241c             LEA EDX,[ESP + 0x1c]
10003b78  d9442430             FLD float ptr [ESP + 0x30]
10003b7c  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003b7f  52                   PUSH EDX
10003b80  83ec08               SUB ESP,0x8
10003b83  8b08                 MOV ECX,dword ptr [EAX]
10003b85  dd1c24               FSTP double ptr [ESP]
10003b88  50                   PUSH EAX
10003b89  ff5160               CALL dword ptr [ECX + 0x60]
10003b8c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003b8f  8d542438             LEA EDX,[ESP + 0x38]
10003b93  d9442434             FLD float ptr [ESP + 0x34]
10003b97  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003b9a  52                   PUSH EDX
10003b9b  83ec08               SUB ESP,0x8
10003b9e  8b08                 MOV ECX,dword ptr [EAX]
10003ba0  dd1c24               FSTP double ptr [ESP]
10003ba3  50                   PUSH EAX
10003ba4  ff5160               CALL dword ptr [ECX + 0x60]
10003ba7  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003baa  57                   PUSH EDI
10003bab  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
10003bae  50                   PUSH EAX
10003baf  8b08                 MOV ECX,dword ptr [EAX]
10003bb1  ff510c               CALL dword ptr [ECX + 0xc]
10003bb4  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003bb7  8b421c               MOV EAX,dword ptr [EDX + 0x1c]
10003bba  8d542424             LEA EDX,[ESP + 0x24]
10003bbe  52                   PUSH EDX
10003bbf  57                   PUSH EDI
10003bc0  8b08                 MOV ECX,dword ptr [EAX]
10003bc2  50                   PUSH EAX
10003bc3  ff5110               CALL dword ptr [ECX + 0x10]
10003bc6  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003bc9  8d54241c             LEA EDX,[ESP + 0x1c]
10003bcd  52                   PUSH EDX
10003bce  57                   PUSH EDI
10003bcf  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
10003bd2  50                   PUSH EAX
10003bd3  8b08                 MOV ECX,dword ptr [EAX]
10003bd5  ff5110               CALL dword ptr [ECX + 0x10]
10003bd8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003bdb  8d542438             LEA EDX,[ESP + 0x38]
10003bdf  52                   PUSH EDX
10003be0  57                   PUSH EDI
10003be1  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
10003be4  50                   PUSH EAX
10003be5  8b08                 MOV ECX,dword ptr [EAX]
10003be7  ff5110               CALL dword ptr [ECX + 0x10]
10003bea  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003bed  8d542424             LEA EDX,[ESP + 0x24]
10003bf1  52                   PUSH EDX
10003bf2  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003bf5  50                   PUSH EAX
10003bf6  8b08                 MOV ECX,dword ptr [EAX]
10003bf8  ff5130               CALL dword ptr [ECX + 0x30]
10003bfb  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003bfe  8d54241c             LEA EDX,[ESP + 0x1c]
10003c02  52                   PUSH EDX
10003c03  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003c06  50                   PUSH EAX
10003c07  8b08                 MOV ECX,dword ptr [EAX]
10003c09  ff5130               CALL dword ptr [ECX + 0x30]
10003c0c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003c0f  8d542438             LEA EDX,[ESP + 0x38]
10003c13  52                   PUSH EDX
10003c14  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003c17  50                   PUSH EAX
10003c18  8b08                 MOV ECX,dword ptr [EAX]
10003c1a  ff5130               CALL dword ptr [ECX + 0x30]
10003c1d  e95c050000           JMP 0x1000417e
switchD_100024cc::caseD_24:
10003c22  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10003c28  0f8450050000         JZ 0x1000417e
10003c2e  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003c31  8b08                 MOV ECX,dword ptr [EAX]
10003c33  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003c37  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10003c3a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003c3d  89542414             MOV dword ptr [ESP + 0x14],EDX
10003c41  8d542418             LEA EDX,[ESP + 0x18]
10003c45  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003c48  52                   PUSH EDX
10003c49  8d542414             LEA EDX,[ESP + 0x14]
10003c4d  8b08                 MOV ECX,dword ptr [EAX]
10003c4f  52                   PUSH EDX
10003c50  50                   PUSH EAX
10003c51  ff5134               CALL dword ptr [ECX + 0x34]
10003c54  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003c57  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10003c5a  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003c5e  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10003c61  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003c64  89542414             MOV dword ptr [ESP + 0x14],EDX
10003c68  8d54241c             LEA EDX,[ESP + 0x1c]
10003c6c  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003c6f  52                   PUSH EDX
10003c70  8d542414             LEA EDX,[ESP + 0x14]
10003c74  8b08                 MOV ECX,dword ptr [EAX]
10003c76  52                   PUSH EDX
10003c77  50                   PUSH EAX
10003c78  ff513c               CALL dword ptr [ECX + 0x3c]
10003c7b  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003c7e  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10003c81  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003c85  8b5014               MOV EDX,dword ptr [EAX + 0x14]
10003c88  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003c8b  89542414             MOV dword ptr [ESP + 0x14],EDX
10003c8f  8d542424             LEA EDX,[ESP + 0x24]
10003c93  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003c96  52                   PUSH EDX
10003c97  8d542414             LEA EDX,[ESP + 0x14]
10003c9b  8b08                 MOV ECX,dword ptr [EAX]
10003c9d  52                   PUSH EDX
10003c9e  50                   PUSH EAX
10003c9f  ff513c               CALL dword ptr [ECX + 0x3c]
10003ca2  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003ca5  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10003ca8  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003cac  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
10003caf  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003cb2  89542414             MOV dword ptr [ESP + 0x14],EDX
10003cb6  8d54242c             LEA EDX,[ESP + 0x2c]
10003cba  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003cbd  52                   PUSH EDX
10003cbe  8d542414             LEA EDX,[ESP + 0x14]
10003cc2  8b08                 MOV ECX,dword ptr [EAX]
10003cc4  52                   PUSH EDX
10003cc5  50                   PUSH EAX
10003cc6  ff513c               CALL dword ptr [ECX + 0x3c]
10003cc9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003ccc  57                   PUSH EDI
10003ccd  dd442430             FLD double ptr [ESP + 0x30]
10003cd1  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10003cd4  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10003cd8  51                   PUSH ECX
10003cd9  8b19                 MOV EBX,dword ptr [ECX]
10003cdb  d91c24               FSTP float ptr [ESP]
10003cde  dd44242c             FLD double ptr [ESP + 0x2c]
10003ce2  51                   PUSH ECX
10003ce3  d91c24               FSTP float ptr [ESP]
10003ce6  dd442428             FLD double ptr [ESP + 0x28]
10003cea  51                   PUSH ECX
10003ceb  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10003cf1  d91c24               FSTP float ptr [ESP]
10003cf4  52                   PUSH EDX
10003cf5  e876dfffff           CALL 0x10001c70
10003cfa  50                   PUSH EAX
10003cfb  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003cfe  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10003d01  51                   PUSH ECX
10003d02  ff5358               CALL dword ptr [EBX + 0x58]
10003d05  e974040000           JMP 0x1000417e
switchD_100024cc::caseD_25:
10003d0a  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10003d10  0f8468040000         JZ 0x1000417e
10003d16  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10003d19  8b02                 MOV EAX,dword ptr [EDX]
10003d1b  89442410             MOV dword ptr [ESP + 0x10],EAX
10003d1f  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10003d22  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003d25  894c2414             MOV dword ptr [ESP + 0x14],ECX
10003d29  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10003d2c  8d542418             LEA EDX,[ESP + 0x18]
10003d30  52                   PUSH EDX
10003d31  8d542414             LEA EDX,[ESP + 0x14]
10003d35  8b08                 MOV ECX,dword ptr [EAX]
10003d37  52                   PUSH EDX
10003d38  50                   PUSH EAX
10003d39  ff5134               CALL dword ptr [ECX + 0x34]
10003d3c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003d3f  57                   PUSH EDI
10003d40  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10003d44  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10003d47  52                   PUSH EDX
10003d48  8b19                 MOV EBX,dword ptr [ECX]
10003d4a  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10003d50  e86bdfffff           CALL 0x10001cc0
10003d55  50                   PUSH EAX
10003d56  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003d59  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10003d5c  51                   PUSH ECX
10003d5d  ff5358               CALL dword ptr [EBX + 0x58]
10003d60  e919040000           JMP 0x1000417e
switchD_100024cc::caseD_26:
10003d65  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10003d6b  0f840d040000         JZ 0x1000417e
10003d71  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10003d74  8b02                 MOV EAX,dword ptr [EDX]
10003d76  89442410             MOV dword ptr [ESP + 0x10],EAX
10003d7a  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10003d7d  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003d80  894c2414             MOV dword ptr [ESP + 0x14],ECX
10003d84  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10003d87  8d542418             LEA EDX,[ESP + 0x18]
10003d8b  52                   PUSH EDX
10003d8c  8d542414             LEA EDX,[ESP + 0x14]
10003d90  8b08                 MOV ECX,dword ptr [EAX]
10003d92  52                   PUSH EDX
10003d93  50                   PUSH EAX
10003d94  ff5134               CALL dword ptr [ECX + 0x34]
10003d97  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003d9a  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10003d9d  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003da1  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10003da4  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003da7  89542414             MOV dword ptr [ESP + 0x14],EDX
10003dab  8d542440             LEA EDX,[ESP + 0x40]
10003daf  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003db2  52                   PUSH EDX
10003db3  8d542414             LEA EDX,[ESP + 0x14]
10003db7  8b08                 MOV ECX,dword ptr [EAX]
10003db9  52                   PUSH EDX
10003dba  50                   PUSH EAX
10003dbb  ff5134               CALL dword ptr [ECX + 0x34]
10003dbe  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003dc1  57                   PUSH EDI
10003dc2  8b542444             MOV EDX,dword ptr [ESP + 0x44]
10003dc6  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10003dc9  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10003dcd  52                   PUSH EDX
10003dce  50                   PUSH EAX
10003dcf  8b19                 MOV EBX,dword ptr [ECX]
10003dd1  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10003dd7  e834dfffff           CALL 0x10001d10
10003ddc  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003ddf  50                   PUSH EAX
10003de0  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10003de3  52                   PUSH EDX
10003de4  ff5358               CALL dword ptr [EBX + 0x58]
10003de7  e992030000           JMP 0x1000417e
switchD_100024cc::caseD_28:
10003dec  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10003df2  0f8486030000         JZ 0x1000417e
10003df8  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003dfb  8b08                 MOV ECX,dword ptr [EAX]
10003dfd  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003e01  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10003e04  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003e07  89542414             MOV dword ptr [ESP + 0x14],EDX
10003e0b  8d542418             LEA EDX,[ESP + 0x18]
10003e0f  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003e12  52                   PUSH EDX
10003e13  8d542414             LEA EDX,[ESP + 0x14]
10003e17  8b08                 MOV ECX,dword ptr [EAX]
10003e19  52                   PUSH EDX
10003e1a  50                   PUSH EAX
10003e1b  ff5134               CALL dword ptr [ECX + 0x34]
10003e1e  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003e21  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10003e24  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003e28  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10003e2b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003e2e  89542414             MOV dword ptr [ESP + 0x14],EDX
10003e32  8d54244c             LEA EDX,[ESP + 0x4c]
10003e36  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003e39  52                   PUSH EDX
10003e3a  8d542414             LEA EDX,[ESP + 0x14]
10003e3e  8b08                 MOV ECX,dword ptr [EAX]
10003e40  52                   PUSH EDX
10003e41  50                   PUSH EAX
10003e42  ff5134               CALL dword ptr [ECX + 0x34]
10003e45  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003e48  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10003e4b  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003e4f  8b5014               MOV EDX,dword ptr [EAX + 0x14]
10003e52  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003e55  89542414             MOV dword ptr [ESP + 0x14],EDX
10003e59  8d542440             LEA EDX,[ESP + 0x40]
10003e5d  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003e60  52                   PUSH EDX
10003e61  8d542414             LEA EDX,[ESP + 0x14]
10003e65  8b08                 MOV ECX,dword ptr [EAX]
10003e67  52                   PUSH EDX
10003e68  50                   PUSH EAX
10003e69  ff5134               CALL dword ptr [ECX + 0x34]
10003e6c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003e6f  57                   PUSH EDI
10003e70  8b542444             MOV EDX,dword ptr [ESP + 0x44]
10003e74  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10003e77  8b442450             MOV EAX,dword ptr [ESP + 0x50]
10003e7b  52                   PUSH EDX
10003e7c  50                   PUSH EAX
10003e7d  8b19                 MOV EBX,dword ptr [ECX]
10003e7f  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10003e83  51                   PUSH ECX
10003e84  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10003e8a  e8d1deffff           CALL 0x10001d60
10003e8f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003e92  50                   PUSH EAX
10003e93  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10003e96  50                   PUSH EAX
10003e97  ff5358               CALL dword ptr [EBX + 0x58]
10003e9a  e9df020000           JMP 0x1000417e
switchD_100024cc::caseD_27:
10003e9f  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10003ea5  0f84d3020000         JZ 0x1000417e
10003eab  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
10003eae  8b11                 MOV EDX,dword ptr [ECX]
10003eb0  89542410             MOV dword ptr [ESP + 0x10],EDX
10003eb4  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10003eb7  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003eba  89442414             MOV dword ptr [ESP + 0x14],EAX
10003ebe  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10003ec1  8d4c2418             LEA ECX,[ESP + 0x18]
10003ec5  51                   PUSH ECX
10003ec6  8d4c2414             LEA ECX,[ESP + 0x14]
10003eca  8b10                 MOV EDX,dword ptr [EAX]
10003ecc  51                   PUSH ECX
10003ecd  50                   PUSH EAX
10003ece  ff5234               CALL dword ptr [EDX + 0x34]
10003ed1  8d54244c             LEA EDX,[ESP + 0x4c]
10003ed5  8d442440             LEA EAX,[ESP + 0x40]
10003ed9  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003edd  52                   PUSH EDX
10003ede  50                   PUSH EAX
10003edf  51                   PUSH ECX
10003ee0  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10003ee6  e8c5deffff           CALL 0x10001db0
10003eeb  85c0                 TEST EAX,EAX
10003eed  0f848b020000         JZ 0x1000417e
10003ef3  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003ef6  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10003ef9  8d542424             LEA EDX,[ESP + 0x24]
10003efd  52                   PUSH EDX
10003efe  8b542444             MOV EDX,dword ptr [ESP + 0x44]
10003f02  8b08                 MOV ECX,dword ptr [EAX]
10003f04  52                   PUSH EDX
10003f05  50                   PUSH EAX
10003f06  ff5158               CALL dword ptr [ECX + 0x58]
10003f09  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f0c  8d54241c             LEA EDX,[ESP + 0x1c]
10003f10  52                   PUSH EDX
10003f11  8b542450             MOV EDX,dword ptr [ESP + 0x50]
10003f15  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003f18  52                   PUSH EDX
10003f19  50                   PUSH EAX
10003f1a  8b08                 MOV ECX,dword ptr [EAX]
10003f1c  ff5158               CALL dword ptr [ECX + 0x58]
10003f1f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f22  57                   PUSH EDI
10003f23  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
10003f26  50                   PUSH EAX
10003f27  8b08                 MOV ECX,dword ptr [EAX]
10003f29  ff510c               CALL dword ptr [ECX + 0xc]
10003f2c  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003f2f  8b421c               MOV EAX,dword ptr [EDX + 0x1c]
10003f32  8d542424             LEA EDX,[ESP + 0x24]
10003f36  52                   PUSH EDX
10003f37  57                   PUSH EDI
10003f38  8b08                 MOV ECX,dword ptr [EAX]
10003f3a  50                   PUSH EAX
10003f3b  ff5110               CALL dword ptr [ECX + 0x10]
10003f3e  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f41  8d54241c             LEA EDX,[ESP + 0x1c]
10003f45  52                   PUSH EDX
10003f46  57                   PUSH EDI
10003f47  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
10003f4a  50                   PUSH EAX
10003f4b  8b08                 MOV ECX,dword ptr [EAX]
10003f4d  ff5110               CALL dword ptr [ECX + 0x10]
10003f50  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f53  8d542424             LEA EDX,[ESP + 0x24]
10003f57  52                   PUSH EDX
10003f58  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003f5b  50                   PUSH EAX
10003f5c  8b08                 MOV ECX,dword ptr [EAX]
10003f5e  ff5130               CALL dword ptr [ECX + 0x30]
10003f61  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f64  8d54241c             LEA EDX,[ESP + 0x1c]
10003f68  52                   PUSH EDX
10003f69  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003f6c  50                   PUSH EAX
10003f6d  8b08                 MOV ECX,dword ptr [EAX]
10003f6f  ff5130               CALL dword ptr [ECX + 0x30]
10003f72  e907020000           JMP 0x1000417e
switchD_100024cc::caseD_29:
10003f77  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10003f7d  0f84fb010000         JZ 0x1000417e
10003f83  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10003f86  8b08                 MOV ECX,dword ptr [EAX]
10003f88  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003f8c  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10003f8f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f92  89542414             MOV dword ptr [ESP + 0x14],EDX
10003f96  8d542418             LEA EDX,[ESP + 0x18]
10003f9a  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003f9d  52                   PUSH EDX
10003f9e  8d542414             LEA EDX,[ESP + 0x14]
10003fa2  8b08                 MOV ECX,dword ptr [EAX]
10003fa4  52                   PUSH EDX
10003fa5  50                   PUSH EAX
10003fa6  ff5134               CALL dword ptr [ECX + 0x34]
10003fa9  8d442440             LEA EAX,[ESP + 0x40]
10003fad  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003fb1  50                   PUSH EAX
10003fb2  51                   PUSH ECX
10003fb3  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10003fb9  e842deffff           CALL 0x10001e00
10003fbe  85c0                 TEST EAX,EAX
10003fc0  0f84b8010000         JZ 0x1000417e
10003fc6  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003fc9  57                   PUSH EDI
10003fca  d9442444             FLD float ptr [ESP + 0x44]
10003fce  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10003fd1  83ec08               SUB ESP,0x8
10003fd4  8b08                 MOV ECX,dword ptr [EAX]
10003fd6  dd1c24               FSTP double ptr [ESP]
10003fd9  50                   PUSH EAX
10003fda  ff5160               CALL dword ptr [ECX + 0x60]
10003fdd  e99c010000           JMP 0x1000417e
switchD_100024cc::caseD_2a:
10003fe2  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10003fe8  0f8490010000         JZ 0x1000417e
10003fee  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10003ff1  8b02                 MOV EAX,dword ptr [EDX]
10003ff3  89442410             MOV dword ptr [ESP + 0x10],EAX
10003ff7  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10003ffa  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003ffd  894c2414             MOV dword ptr [ESP + 0x14],ECX
10004001  8b4218               MOV EAX,dword ptr [EDX + 0x18]
10004004  8d542418             LEA EDX,[ESP + 0x18]
10004008  52                   PUSH EDX
10004009  8d542414             LEA EDX,[ESP + 0x14]
1000400d  8b08                 MOV ECX,dword ptr [EAX]
1000400f  52                   PUSH EDX
10004010  50                   PUSH EAX
10004011  ff5134               CALL dword ptr [ECX + 0x34]
10004014  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10004017  8b4808               MOV ECX,dword ptr [EAX + 0x8]
1000401a  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000401e  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10004021  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004024  89542414             MOV dword ptr [ESP + 0x14],EDX
10004028  8d54242c             LEA EDX,[ESP + 0x2c]
1000402c  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000402f  52                   PUSH EDX
10004030  8d542414             LEA EDX,[ESP + 0x14]
10004034  8b08                 MOV ECX,dword ptr [EAX]
10004036  52                   PUSH EDX
10004037  50                   PUSH EAX
10004038  ff513c               CALL dword ptr [ECX + 0x3c]
1000403b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000403e  57                   PUSH EDI
1000403f  dd442430             FLD double ptr [ESP + 0x30]
10004043  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10004046  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000404a  51                   PUSH ECX
1000404b  8b19                 MOV EBX,dword ptr [ECX]
1000404d  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10004053  d91c24               FSTP float ptr [ESP]
10004056  52                   PUSH EDX
10004057  e8f4ddffff           CALL 0x10001e50
1000405c  50                   PUSH EAX
1000405d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004060  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10004063  51                   PUSH ECX
10004064  ff5358               CALL dword ptr [EBX + 0x58]
10004067  e912010000           JMP 0x1000417e
switchD_100024cc::caseD_2b:
1000406c  391df03e0110         CMP dword ptr [0x10013ef0],EBX
10004072  0f8406010000         JZ 0x1000417e
10004078  8b5518               MOV EDX,dword ptr [EBP + 0x18]
1000407b  8b02                 MOV EAX,dword ptr [EDX]
1000407d  89442410             MOV dword ptr [ESP + 0x10],EAX
10004081  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10004084  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10004087  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000408b  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000408e  8d542418             LEA EDX,[ESP + 0x18]
10004092  52                   PUSH EDX
10004093  8d542414             LEA EDX,[ESP + 0x14]
10004097  8b08                 MOV ECX,dword ptr [EAX]
10004099  52                   PUSH EDX
1000409a  50                   PUSH EAX
1000409b  ff5134               CALL dword ptr [ECX + 0x34]
1000409e  8d442440             LEA EAX,[ESP + 0x40]
100040a2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100040a6  50                   PUSH EAX
100040a7  51                   PUSH ECX
100040a8  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
100040ae  e8edddffff           CALL 0x10001ea0
100040b3  85c0                 TEST EAX,EAX
100040b5  0f84c3000000         JZ 0x1000417e
100040bb  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100040be  57                   PUSH EDI
100040bf  d9442444             FLD float ptr [ESP + 0x44]
100040c3  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100040c6  83ec08               SUB ESP,0x8
100040c9  8b08                 MOV ECX,dword ptr [EAX]
100040cb  dd1c24               FSTP double ptr [ESP]
100040ce  50                   PUSH EAX
100040cf  ff5160               CALL dword ptr [ECX + 0x60]
100040d2  e9a7000000           JMP 0x1000417e
switchD_100024cc::caseD_2c:
100040d7  391df03e0110         CMP dword ptr [0x10013ef0],EBX
100040dd  0f849b000000         JZ 0x1000417e
100040e3  8b5518               MOV EDX,dword ptr [EBP + 0x18]
100040e6  8b02                 MOV EAX,dword ptr [EDX]
100040e8  89442410             MOV dword ptr [ESP + 0x10],EAX
100040ec  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100040ef  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100040f2  894c2414             MOV dword ptr [ESP + 0x14],ECX
100040f6  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100040f9  8d542418             LEA EDX,[ESP + 0x18]
100040fd  52                   PUSH EDX
100040fe  8d542414             LEA EDX,[ESP + 0x14]
10004102  8b08                 MOV ECX,dword ptr [EAX]
10004104  52                   PUSH EDX
10004105  50                   PUSH EAX
10004106  ff5134               CALL dword ptr [ECX + 0x34]
10004109  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000410c  8b4808               MOV ECX,dword ptr [EAX + 0x8]
1000410f  894c2410             MOV dword ptr [ESP + 0x10],ECX
10004113  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10004116  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004119  89542414             MOV dword ptr [ESP + 0x14],EDX
1000411d  8d54242c             LEA EDX,[ESP + 0x2c]
10004121  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10004124  52                   PUSH EDX
10004125  8d542414             LEA EDX,[ESP + 0x14]
10004129  8b08                 MOV ECX,dword ptr [EAX]
1000412b  52                   PUSH EDX
1000412c  50                   PUSH EAX
1000412d  ff513c               CALL dword ptr [ECX + 0x3c]
10004130  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004133  57                   PUSH EDI
10004134  dd442430             FLD double ptr [ESP + 0x30]
10004138  8b4818               MOV ECX,dword ptr [EAX + 0x18]
1000413b  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000413f  51                   PUSH ECX
10004140  8b19                 MOV EBX,dword ptr [ECX]
10004142  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10004148  d91c24               FSTP float ptr [ESP]
1000414b  52                   PUSH EDX
1000414c  e89fddffff           CALL 0x10001ef0
10004151  50                   PUSH EAX
10004152  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004155  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10004158  51                   PUSH ECX
10004159  ff5358               CALL dword ptr [EBX + 0x58]
1000415c  eb20                 JMP 0x1000417e
switchD_100024cc::caseD_2d:
1000415e  8b0df03e0110         MOV ECX,dword ptr [0x10013ef0]
10004164  3bcb                 CMP ECX,EBX
10004166  7416                 JZ 0x1000417e
10004168  8bf1                 MOV ESI,ECX
1000416a  e8c1cfffff           CALL 0x10001130
1000416f  56                   PUSH ESI
10004170  e8ab050000           CALL 0x10004720
10004175  83c404               ADD ESP,0x4
10004178  891df03e0110         MOV dword ptr [0x10013ef0],EBX
switchD_100024cc::caseD_0:
1000417e  8b8c24b4010000       MOV ECX,dword ptr [ESP + 0x1b4]
10004185  5f                   POP EDI
10004186  5e                   POP ESI
10004187  5d                   POP EBP
10004188  33c0                 XOR EAX,EAX
1000418a  64890d00000000       MOV dword ptr FS:[0x0],ECX
10004191  5b                   POP EBX
10004192  81c4b0010000         ADD ESP,0x1b0
10004198  c20800               RET 0x8
; undefined 1 bytes at 1000419b
switchD_100024cc::switchdataD_1000419c:
1000419c  addr 1000417e
100041a0  addr 100024d3
100041a4  addr 100026c8
100041a8  addr 100027ed
100041ac  addr 10002848
100041b0  addr 100028a3
100041b4  addr 100028fe
100041b8  addr 100029b4
100041bc  addr 10002a0f
100041c0  addr 10002a6a
100041c4  addr 10002af1
100041c8  addr 10002b4c
100041cc  addr 10002bd3
100041d0  addr 10002c2e
100041d4  addr 10002cb5
100041d8  addr 10002d10
100041dc  addr 10002e0a
100041e0  addr 10002d97
100041e4  addr 10002959
100041e8  addr 10002e65
100041ec  addr 100025bb
100041f0  addr 1000327d
100041f4  addr 10003369
100041f8  addr 10002f89
100041fc  addr 10003134
10004200  addr 10003425
10004204  addr 10003511
10004208  addr 100035cd
1000420c  addr 10003609
10004210  addr 10003667
10004214  addr 100036a3
10004218  addr 10003701
1000421c  addr 1000381c
10004220  addr 10003904
10004224  addr 10003a1f
10004228  addr 10003b07
1000422c  addr 10003c22
10004230  addr 10003d0a
10004234  addr 10003d65
10004238  addr 10003e9f
1000423c  addr 10003dec
10004240  addr 10003f77
10004244  addr 10003fe2
10004248  addr 1000406c
1000424c  addr 100040d7
10004250  addr 1000415e
; undefined 12 bytes at 10004254

; ==== FUNCTION FUN_10004260 entry=10004260 sig=undefined4 __stdcall FUN_10004260(undefined4 param_1)
10004260  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004264  a3f43e0110           MOV [0x10013ef4],EAX
10004269  b801000000           MOV EAX,0x1
1000426e  c20c00               RET 0xc
; undefined 15 bytes at 10004271

; ==== FUNCTION FUN_10004280 entry=10004280 sig=undefined4 __stdcall FUN_10004280(int * param_1, int * param_2)
10004280  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004284  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004288  56                   PUSH ESI
10004289  8b10                 MOV EDX,dword ptr [EAX]
1000428b  8b31                 MOV ESI,dword ptr [ECX]
1000428d  3bd6                 CMP EDX,ESI
1000428f  7527                 JNZ 0x100042b8
10004291  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10004294  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10004297  3bd6                 CMP EDX,ESI
10004299  751d                 JNZ 0x100042b8
1000429b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000429e  8b7108               MOV ESI,dword ptr [ECX + 0x8]
100042a1  3bd6                 CMP EDX,ESI
100042a3  7513                 JNZ 0x100042b8
100042a5  8b400c               MOV EAX,dword ptr [EAX + 0xc]
100042a8  8b510c               MOV EDX,dword ptr [ECX + 0xc]
100042ab  3bc2                 CMP EAX,EDX
100042ad  7509                 JNZ 0x100042b8
100042af  b801000000           MOV EAX,0x1
100042b4  5e                   POP ESI
100042b5  c20800               RET 0x8
100042b8  33c0                 XOR EAX,EAX
100042ba  5e                   POP ESI
100042bb  c20800               RET 0x8
; undefined 2 bytes at 100042be

; ==== FUNCTION FUN_100042c0 entry=100042c0 sig=int __stdcall FUN_100042c0(undefined4 param_1, int * param_2)
100042c0  53                   PUSH EBX
100042c1  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100042c5  55                   PUSH EBP
100042c6  56                   PUSH ESI
100042c7  8b03                 MOV EAX,dword ptr [EBX]
100042c9  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100042cd  57                   PUSH EDI
100042ce  56                   PUSH ESI
100042cf  8b680c               MOV EBP,dword ptr [EAX + 0xc]
100042d2  53                   PUSH EBX
100042d3  ffd5                 CALL EBP
100042d5  85c0                 TEST EAX,EAX
100042d7  7530                 JNZ 0x10004309
100042d9  6a00                 PUSH 0x0
100042db  e820090000           CALL 0x10004c00
100042e0  83c404               ADD ESP,0x4
100042e3  8bf8                 MOV EDI,EAX
100042e5  57                   PUSH EDI
100042e6  e815090000           CALL 0x10004c00
100042eb  83c404               ADD ESP,0x4
100042ee  85ff                 TEST EDI,EDI
100042f0  7415                 JZ 0x10004307
100042f2  56                   PUSH ESI
100042f3  ffd7                 CALL EDI
100042f5  83c404               ADD ESP,0x4
100042f8  56                   PUSH ESI
100042f9  53                   PUSH EBX
100042fa  ffd5                 CALL EBP
100042fc  85c0                 TEST EAX,EAX
100042fe  74d9                 JZ 0x100042d9
10004300  5f                   POP EDI
10004301  5e                   POP ESI
10004302  5d                   POP EBP
10004303  5b                   POP EBX
10004304  c20800               RET 0x8
10004307  33c0                 XOR EAX,EAX
10004309  5f                   POP EDI
1000430a  5e                   POP ESI
1000430b  5d                   POP EBP
1000430c  5b                   POP EBX
1000430d  c20800               RET 0x8

; ==== FUNCTION FUN_10004310 entry=10004310 sig=undefined __stdcall FUN_10004310(undefined4 param_1, int * param_2)
10004310  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004314  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10004318  52                   PUSH EDX
10004319  50                   PUSH EAX
1000431a  8b08                 MOV ECX,dword ptr [EAX]
1000431c  ff5110               CALL dword ptr [ECX + 0x10]
1000431f  c20800               RET 0x8
; undefined 14 bytes at 10004322

; ==== FUNCTION DllGetClassObject entry=10004330 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
10004330  b805000480           MOV EAX,0x80040005
10004335  c20c00               RET 0xc
; undefined 8 bytes at 10004338

; ==== FUNCTION DllCanUnloadNow entry=10004340 sig=HRESULT __stdcall DllCanUnloadNow(void)
10004340  a1f83e0110           MOV EAX,[0x10013ef8]
10004345  f7d8                 NEG EAX
10004347  1bc0                 SBB EAX,EAX
10004349  2503000480           AND EAX,0x80040003
1000434e  c3                   RET
; undefined 1 bytes at 1000434f

; ==== FUNCTION FUN_10004350 entry=10004350 sig=undefined4 __stdcall FUN_10004350(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10004350  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004354  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10004358  8b08                 MOV ECX,dword ptr [EAX]
1000435a  8911                 MOV dword ptr [ECX],EDX
1000435c  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000435f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10004363  8911                 MOV dword ptr [ECX],EDX
10004365  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10004368  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000436c  8911                 MOV dword ptr [ECX],EDX
1000436e  c6400c01             MOV byte ptr [EAX + 0xc],0x1
10004372  b801000000           MOV EAX,0x1
10004377  c21800               RET 0x18
; undefined 6 bytes at 1000437a

; ==== FUNCTION DllGetClassForm entry=10004380 sig=int __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10004380  83ec10               SUB ESP,0x10
10004383  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004387  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000438b  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000438f  89442400             MOV dword ptr [ESP],EAX
10004393  8d442400             LEA EAX,[ESP]
10004397  894c2404             MOV dword ptr [ESP + 0x4],ECX
1000439b  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000439f  50                   PUSH EAX
100043a0  6a00                 PUSH 0x0
100043a2  6850430010           PUSH 0x10004350
100043a7  51                   PUSH ECX
100043a8  89542418             MOV dword ptr [ESP + 0x18],EDX
100043ac  c644241c00           MOV byte ptr [ESP + 0x1c],0x0
100043b1  e81a000000           CALL 0x100043d0
100043b6  8a44240c             MOV AL,byte ptr [ESP + 0xc]
100043ba  f6d8                 NEG AL
100043bc  1bc0                 SBB EAX,EAX
100043be  25fbfffb7f           AND EAX,0x7ffbfffb
100043c3  0505000480           ADD EAX,0x80040005
100043c8  83c410               ADD ESP,0x10
100043cb  c21000               RET 0x10
; undefined 2 bytes at 100043ce

; ==== FUNCTION FUN_100043d0 entry=100043d0 sig=int __stdcall FUN_100043d0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
100043d0  53                   PUSH EBX
100043d1  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
100043d5  55                   PUSH EBP
100043d6  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
100043da  56                   PUSH ESI
100043db  33f6                 XOR ESI,ESI
100043dd  57                   PUSH EDI
100043de  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
100043e2  85db                 TEST EBX,EBX
100043e4  741b                 JZ 0x10004401
100043e6  6840d20010           PUSH 0x1000d240
100043eb  53                   PUSH EBX
100043ec  e88ffeffff           CALL 0x10004280
100043f1  85c0                 TEST EAX,EAX
100043f3  750c                 JNZ 0x10004401
100043f5  b840d20010           MOV EAX,0x1000d240
100043fa  3d10d00010           CMP EAX,0x1000d010
100043ff  7555                 JNZ 0x10004456
10004401  85ed                 TEST EBP,EBP
10004403  741d                 JZ 0x10004422
10004405  57                   PUSH EDI
10004406  6850200010           PUSH 0x10002050
1000440b  6840200010           PUSH 0x10002040
10004410  6a18                 PUSH 0x18
10004412  6840000001           PUSH 0x1000040
10004417  6840d20010           PUSH 0x1000d240
1000441c  ffd5                 CALL EBP
1000441e  8bf0                 MOV ESI,EAX
10004420  eb02                 JMP 0x10004424
10004422  33f6                 XOR ESI,ESI
10004424  85f6                 TEST ESI,ESI
10004426  0f8597000000         JNZ 0x100044c3
1000442c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10004430  85c0                 TEST EAX,EAX
10004432  7422                 JZ 0x10004456
10004434  57                   PUSH EDI
10004435  68b01f0010           PUSH 0x10001fb0
1000443a  6840000001           PUSH 0x1000040
1000443f  68a0d00010           PUSH 0x1000d0a0
10004444  6840000001           PUSH 0x1000040
10004449  6840d20010           PUSH 0x1000d240
1000444e  ffd0                 CALL EAX
10004450  8bf0                 MOV ESI,EAX
10004452  85f6                 TEST ESI,ESI
10004454  756d                 JNZ 0x100044c3
10004456  85db                 TEST EBX,EBX
10004458  741c                 JZ 0x10004476
1000445a  6830d20010           PUSH 0x1000d230
1000445f  53                   PUSH EBX
10004460  e81bfeffff           CALL 0x10004280
10004465  85c0                 TEST EAX,EAX
10004467  750d                 JNZ 0x10004476
10004469  b930d20010           MOV ECX,0x1000d230
1000446e  81f910d00010         CMP ECX,0x1000d010
10004474  754d                 JNZ 0x100044c3
10004476  85ed                 TEST EBP,EBP
10004478  741d                 JZ 0x10004497
1000447a  57                   PUSH EDI
1000447b  6820240010           PUSH 0x10002420
10004480  68c0230010           PUSH 0x100023c0
10004485  6a20                 PUSH 0x20
10004487  6840000001           PUSH 0x1000040
1000448c  6830d20010           PUSH 0x1000d230
10004491  ffd5                 CALL EBP
10004493  8bf0                 MOV ESI,EAX
10004495  eb02                 JMP 0x10004499
10004497  33f6                 XOR ESI,ESI
10004499  85f6                 TEST ESI,ESI
1000449b  7526                 JNZ 0x100044c3
1000449d  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100044a1  85c0                 TEST EAX,EAX
100044a3  741e                 JZ 0x100044c3
100044a5  57                   PUSH EDI
100044a6  6830230010           PUSH 0x10002330
100044ab  6840000001           PUSH 0x1000040
100044b0  6820d20010           PUSH 0x1000d220
100044b5  6840000001           PUSH 0x1000040
100044ba  6830d20010           PUSH 0x1000d230
100044bf  ffd0                 CALL EAX
100044c1  8bf0                 MOV ESI,EAX
100044c3  8bc6                 MOV EAX,ESI
100044c5  5f                   POP EDI
100044c6  5e                   POP ESI
100044c7  5d                   POP EBP
100044c8  5b                   POP EBX
100044c9  c21000               RET 0x10
; undefined 4 bytes at 100044cc

; ==== FUNCTION FUN_100044d0 entry=100044d0 sig=undefined4 __stdcall FUN_100044d0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100044d0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100044d4  56                   PUSH ESI
100044d5  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100044d9  8b06                 MOV EAX,dword ptr [ESI]
100044db  50                   PUSH EAX
100044dc  51                   PUSH ECX
100044dd  e89efdffff           CALL 0x10004280
100044e2  85c0                 TEST EAX,EAX
100044e4  7410                 JZ 0x100044f6
100044e6  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100044ea  b801000000           MOV EAX,0x1
100044ef  895604               MOV dword ptr [ESI + 0x4],EDX
100044f2  5e                   POP ESI
100044f3  c21800               RET 0x18
100044f6  33c0                 XOR EAX,EAX
100044f8  5e                   POP ESI
100044f9  c21800               RET 0x18
; undefined 4 bytes at 100044fc

; ==== FUNCTION DllGetInterface entry=10004500 sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
10004500  83ec08               SUB ESP,0x8
10004503  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10004507  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000450b  8d4c2400             LEA ECX,[ESP]
1000450f  89442400             MOV dword ptr [ESP],EAX
10004513  51                   PUSH ECX
10004514  68d0440010           PUSH 0x100044d0
10004519  6a00                 PUSH 0x0
1000451b  52                   PUSH EDX
1000451c  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10004524  e8a7feffff           CALL 0x100043d0
10004529  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000452d  85c0                 TEST EAX,EAX
1000452f  7412                 JZ 0x10004543
10004531  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10004535  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10004539  51                   PUSH ECX
1000453a  52                   PUSH EDX
1000453b  ffd0                 CALL EAX
1000453d  83c408               ADD ESP,0x8
10004540  c21000               RET 0x10
10004543  b804000480           MOV EAX,0x80040004
10004548  83c408               ADD ESP,0x8
1000454b  c21000               RET 0x10
; undefined 2 bytes at 1000454e

; ==== FUNCTION FUN_10004550 entry=10004550 sig=undefined4 __stdcall FUN_10004550(undefined4 * param_1, undefined4 param_2)
10004550  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004554  56                   PUSH ESI
10004555  8b30                 MOV ESI,dword ptr [EAX]
10004557  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000455a  46                   INC ESI
1000455b  85c9                 TEST ECX,ECX
1000455d  8930                 MOV dword ptr [EAX],ESI
1000455f  7460                 JZ 0x100045c1
10004561  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10004565  8b32                 MOV ESI,dword ptr [EDX]
10004567  8931                 MOV dword ptr [ECX],ESI
10004569  8b7204               MOV ESI,dword ptr [EDX + 0x4]
1000456c  897104               MOV dword ptr [ECX + 0x4],ESI
1000456f  8b7208               MOV ESI,dword ptr [EDX + 0x8]
10004572  897108               MOV dword ptr [ECX + 0x8],ESI
10004575  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10004578  89510c               MOV dword ptr [ECX + 0xc],EDX
1000457b  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000457e  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10004582  895110               MOV dword ptr [ECX + 0x10],EDX
10004585  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10004588  8b1530d00010         MOV EDX,dword ptr [0x1000d030]
1000458e  83c114               ADD ECX,0x14
10004591  8911                 MOV dword ptr [ECX],EDX
10004593  8b1534d00010         MOV EDX,dword ptr [0x1000d034]
10004599  895104               MOV dword ptr [ECX + 0x4],EDX
1000459c  8b1538d00010         MOV EDX,dword ptr [0x1000d038]
100045a2  895108               MOV dword ptr [ECX + 0x8],EDX
100045a5  8b153cd00010         MOV EDX,dword ptr [0x1000d03c]
100045ab  89510c               MOV dword ptr [ECX + 0xc],EDX
100045ae  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100045b1  c7412401000000       MOV dword ptr [ECX + 0x24],0x1
100045b8  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100045bb  83c128               ADD ECX,0x28
100045be  894804               MOV dword ptr [EAX + 0x4],ECX
100045c1  33c0                 XOR EAX,EAX
100045c3  5e                   POP ESI
100045c4  c21800               RET 0x18
; undefined 9 bytes at 100045c7

; ==== FUNCTION FUN_100045d0 entry=100045d0 sig=undefined4 __stdcall FUN_100045d0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
100045d0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100045d4  56                   PUSH ESI
100045d5  8b30                 MOV ESI,dword ptr [EAX]
100045d7  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100045da  46                   INC ESI
100045db  85c9                 TEST ECX,ECX
100045dd  8930                 MOV dword ptr [EAX],ESI
100045df  7457                 JZ 0x10004638
100045e1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100045e5  8b32                 MOV ESI,dword ptr [EDX]
100045e7  8931                 MOV dword ptr [ECX],ESI
100045e9  8b7204               MOV ESI,dword ptr [EDX + 0x4]
100045ec  897104               MOV dword ptr [ECX + 0x4],ESI
100045ef  8b7208               MOV ESI,dword ptr [EDX + 0x8]
100045f2  897108               MOV dword ptr [ECX + 0x8],ESI
100045f5  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100045f8  89510c               MOV dword ptr [ECX + 0xc],EDX
100045fb  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100045fe  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10004602  895110               MOV dword ptr [ECX + 0x10],EDX
10004605  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10004608  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000460c  83c114               ADD ECX,0x14
1000460f  8b32                 MOV ESI,dword ptr [EDX]
10004611  8931                 MOV dword ptr [ECX],ESI
10004613  8b7204               MOV ESI,dword ptr [EDX + 0x4]
10004616  897104               MOV dword ptr [ECX + 0x4],ESI
10004619  8b7208               MOV ESI,dword ptr [EDX + 0x8]
1000461c  897108               MOV dword ptr [ECX + 0x8],ESI
1000461f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10004622  89510c               MOV dword ptr [ECX + 0xc],EDX
10004625  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10004628  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000462c  895124               MOV dword ptr [ECX + 0x24],EDX
1000462f  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10004632  83c128               ADD ECX,0x28
10004635  894804               MOV dword ptr [EAX + 0x4],ECX
10004638  33c0                 XOR EAX,EAX
1000463a  5e                   POP ESI
1000463b  c21800               RET 0x18
; undefined 2 bytes at 1000463e

; ==== FUNCTION DllGetClassInfo entry=10004640 sig=undefined4 __stdcall DllGetClassInfo(int * param_1)
10004640  83ec08               SUB ESP,0x8
10004643  8d442400             LEA EAX,[ESP]
10004647  c744240000000000     MOV dword ptr [ESP],0x0
1000464f  50                   PUSH EAX
10004650  68d0450010           PUSH 0x100045d0
10004655  6850450010           PUSH 0x10004550
1000465a  6a00                 PUSH 0x0
1000465c  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10004664  e867fdffff           CALL 0x100043d0
10004669  8b442400             MOV EAX,dword ptr [ESP]
1000466d  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004671  40                   INC EAX
10004672  8b11                 MOV EDX,dword ptr [ECX]
10004674  8d0480               LEA EAX,[EAX + EAX*0x4]
10004677  c1e003               SHL EAX,0x3
1000467a  50                   PUSH EAX
1000467b  51                   PUSH ECX
1000467c  ff520c               CALL dword ptr [EDX + 0xc]
1000467f  85c0                 TEST EAX,EAX
10004681  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004685  8901                 MOV dword ptr [ECX],EAX
10004687  750b                 JNZ 0x10004694
10004689  b802000480           MOV EAX,0x80040002
1000468e  83c408               ADD ESP,0x8
10004691  c20800               RET 0x8
10004694  8d542400             LEA EDX,[ESP]
10004698  89442404             MOV dword ptr [ESP + 0x4],EAX
1000469c  52                   PUSH EDX
1000469d  68d0450010           PUSH 0x100045d0
100046a2  6850450010           PUSH 0x10004550
100046a7  6a00                 PUSH 0x0
100046a9  e822fdffff           CALL 0x100043d0
100046ae  8b0d00d00010         MOV ECX,dword ptr [0x1000d000]
100046b4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100046b8  8908                 MOV dword ptr [EAX],ECX
100046ba  8b1504d00010         MOV EDX,dword ptr [0x1000d004]
100046c0  895004               MOV dword ptr [EAX + 0x4],EDX
100046c3  8b0d08d00010         MOV ECX,dword ptr [0x1000d008]
100046c9  894808               MOV dword ptr [EAX + 0x8],ECX
100046cc  8b150cd00010         MOV EDX,dword ptr [0x1000d00c]
100046d2  89500c               MOV dword ptr [EAX + 0xc],EDX
100046d5  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100046d9  8b0d00d00010         MOV ECX,dword ptr [0x1000d000]
100046df  83c014               ADD EAX,0x14
100046e2  8908                 MOV dword ptr [EAX],ECX
100046e4  8b1504d00010         MOV EDX,dword ptr [0x1000d004]
100046ea  895004               MOV dword ptr [EAX + 0x4],EDX
100046ed  8b0d08d00010         MOV ECX,dword ptr [0x1000d008]
100046f3  894808               MOV dword ptr [EAX + 0x8],ECX
100046f6  8b150cd00010         MOV EDX,dword ptr [0x1000d00c]
100046fc  89500c               MOV dword ptr [EAX + 0xc],EDX
100046ff  33c0                 XOR EAX,EAX
10004701  83c408               ADD ESP,0x8
10004704  c20800               RET 0x8
; undefined 9 bytes at 10004707

; ==== FUNCTION DSOUND.DLL::DirectSoundCreate entry=10004710 sig=undefined DirectSoundCreate(void)
10004710  ff2584610110         JMP dword ptr [0x10016184]
; undefined 10 bytes at 10004716

; ==== FUNCTION FUN_10004720 entry=10004720 sig=undefined __cdecl FUN_10004720(undefined * param_1)
10004720  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004724  50                   PUSH EAX
10004725  e886070000           CALL 0x10004eb0
1000472a  83c404               ADD ESP,0x4
1000472d  c3                   RET
; undefined 2 bytes at 1000472e

; ==== FUNCTION FUN_10004730 entry=10004730 sig=undefined __cdecl FUN_10004730(uint param_1)
10004730  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004734  6a01                 PUSH 0x1
10004736  50                   PUSH EAX
10004737  e804080000           CALL 0x10004f40
1000473c  83c408               ADD ESP,0x8
1000473f  c3                   RET

; ==== FUNCTION __fpmath entry=10004740 sig=void __cdecl __fpmath(int param_1)
10004740  e82b000000           CALL 0x10004770
10004745  e816090000           CALL 0x10005060
1000474a  a3003f0110           MOV [0x10013f00],EAX
1000474f  e89c080000           CALL 0x10004ff0
10004754  dbe2                 FNCLEX
10004756  c3                   RET
; undefined 9 bytes at 10004757

; ==== FUNCTION FUN_10004760 entry=10004760 sig=undefined __stdcall FUN_10004760(void)
10004760  c3                   RET
; undefined 15 bytes at 10004761

; ==== FUNCTION FUN_10004770 entry=10004770 sig=undefined __stdcall FUN_10004770(void)
10004770  b850550010           MOV EAX,0x10005550
10004775  c70514070110f0500010 MOV dword ptr [0x10010714],0x100050f0
1000477f  a310070110           MOV [0x10010710],EAX
10004784  c7051807011080510010 MOV dword ptr [0x10010718],0x10005180
1000478e  c7051c07011090500010 MOV dword ptr [0x1001071c],0x10005090
10004798  c7052007011060510010 MOV dword ptr [0x10010720],0x10005160
100047a2  a324070110           MOV [0x10010724],EAX
100047a7  c3                   RET
; undefined 8 bytes at 100047a8

; ==== FUNCTION FUN_100047b0 entry=100047b0 sig=undefined __stdcall FUN_100047b0(undefined * UNRECOVERED_JUMPTABLE)
100047b0  55                   PUSH EBP
100047b1  8bec                 MOV EBP,ESP
100047b3  51                   PUSH ECX
100047b4  53                   PUSH EBX
100047b5  56                   PUSH ESI
100047b6  57                   PUSH EDI
100047b7  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100047ba  83c00c               ADD EAX,0xc
100047bd  8945fc               MOV dword ptr [EBP + -0x4],EAX
100047c0  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
100047c7  8b03                 MOV EAX,dword ptr [EBX]
100047c9  64a300000000         MOV FS:[0x0],EAX
100047cf  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100047d2  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
100047d5  8b63fc               MOV ESP,dword ptr [EBX + -0x4]
100047d8  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
100047db  ffe0                 JMP EAX

; ==== FUNCTION FUN_100047dd entry=100047dd sig=undefined __stdcall FUN_100047dd(void)
100047dd  5f                   POP EDI
100047de  5e                   POP ESI
100047df  5b                   POP EBX
100047e0  8be5                 MOV ESP,EBP
100047e2  5d                   POP EBP
100047e3  c20800               RET 0x8

; ==== FUNCTION FUN_100047e6 entry=100047e6 sig=undefined FUN_100047e6(void)
100047e6  cc                   INT3

; ==== FUNCTION FUN_100047e7 entry=100047e7 sig=undefined FUN_100047e7(void)
100047e7  cc                   INT3

; ==== FUNCTION FUN_100047e8 entry=100047e8 sig=undefined FUN_100047e8(void)
100047e8  cc                   INT3

; ==== FUNCTION FUN_100047e9 entry=100047e9 sig=undefined FUN_100047e9(void)
100047e9  cc                   INT3

; ==== FUNCTION FUN_100047ea entry=100047ea sig=undefined FUN_100047ea(void)
100047ea  cc                   INT3

; ==== FUNCTION FUN_100047eb entry=100047eb sig=undefined FUN_100047eb(void)
100047eb  cc                   INT3

; ==== FUNCTION FUN_100047ec entry=100047ec sig=undefined FUN_100047ec(void)
100047ec  cc                   INT3

; ==== FUNCTION FUN_100047ed entry=100047ed sig=undefined FUN_100047ed(void)
100047ed  cc                   INT3

; ==== FUNCTION FUN_100047ee entry=100047ee sig=undefined FUN_100047ee(void)
100047ee  cc                   INT3

; ==== FUNCTION FUN_100047ef entry=100047ef sig=undefined FUN_100047ef(void)
100047ef  cc                   INT3

; ==== FUNCTION FUN_100047f0 entry=100047f0 sig=undefined __stdcall FUN_100047f0(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
100047f0  58                   POP EAX
100047f1  59                   POP ECX
100047f2  870424               XCHG dword ptr [ESP],EAX
100047f5  ffe0                 JMP EAX
; undefined 9 bytes at 100047f7

; ==== FUNCTION FUN_10004800 entry=10004800 sig=undefined __stdcall FUN_10004800(PVOID param_1, PEXCEPTION_RECORD param_2)
10004800  55                   PUSH EBP
10004801  8bec                 MOV EBP,ESP
10004803  83ec08               SUB ESP,0x8
10004806  53                   PUSH EBX
10004807  56                   PUSH ESI
10004808  57                   PUSH EDI
10004809  64a100000000         MOV EAX,FS:[0x0]
1000480f  8945f8               MOV dword ptr [EBP + -0x8],EAX
10004812  c745fc2c480010       MOV dword ptr [EBP + -0x4],0x1000482c
10004819  6a00                 PUSH 0x0
1000481b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000481e  50                   PUSH EAX
1000481f  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10004822  51                   PUSH ECX
10004823  8b5508               MOV EDX,dword ptr [EBP + 0x8]
10004826  52                   PUSH EDX
10004827  e8e07e0000           CALL 0x1000c70c
1000482c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000482f  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10004832  83e1fd               AND ECX,0xfffffffd
10004835  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10004838  894a04               MOV dword ptr [EDX + 0x4],ECX
1000483b  64a100000000         MOV EAX,FS:[0x0]
10004841  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
10004844  8903                 MOV dword ptr [EBX],EAX
10004846  64891d00000000       MOV dword ptr FS:[0x0],EBX
1000484d  5f                   POP EDI
1000484e  5e                   POP ESI
1000484f  5b                   POP EBX
10004850  8be5                 MOV ESP,EBP
10004852  5d                   POP EBP
10004853  c20800               RET 0x8
; undefined 10 bytes at 10004856

; ==== FUNCTION FUN_10004860 entry=10004860 sig=undefined4 __cdecl FUN_10004860(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4)
10004860  55                   PUSH EBP
10004861  8bec                 MOV EBP,ESP
10004863  83ec04               SUB ESP,0x4
10004866  53                   PUSH EBX
10004867  56                   PUSH ESI
10004868  57                   PUSH EDI
10004869  fc                   CLD
1000486a  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000486d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004870  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10004873  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10004876  6a00                 PUSH 0x0
10004878  6a00                 PUSH 0x0
1000487a  6a00                 PUSH 0x0
1000487c  50                   PUSH EAX
1000487d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004880  51                   PUSH ECX
10004881  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10004884  52                   PUSH EDX
10004885  50                   PUSH EAX
10004886  51                   PUSH ECX
10004887  e8640d0000           CALL 0x100055f0
1000488c  83c420               ADD ESP,0x20
1000488f  894514               MOV dword ptr [EBP + 0x14],EAX
10004892  5f                   POP EDI
10004893  5e                   POP ESI
10004894  5b                   POP EBX
10004895  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10004898  8be5                 MOV ESP,EBP
1000489a  5d                   POP EBP
1000489b  c3                   RET
; undefined 4 bytes at 1000489c

; ==== FUNCTION FUN_100048a0 entry=100048a0 sig=undefined4 __cdecl FUN_100048a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
100048a0  55                   PUSH EBP
100048a1  8bec                 MOV EBP,ESP
100048a3  83ec14               SUB ESP,0x14
100048a6  8b5514               MOV EDX,dword ptr [EBP + 0x14]
100048a9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100048ac  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100048af  42                   INC EDX
100048b0  c745ec00000000       MOV dword ptr [EBP + -0x14],0x0
100048b7  c745f000490010       MOV dword ptr [EBP + -0x10],0x10004900
100048be  8945f4               MOV dword ptr [EBP + -0xc],EAX
100048c1  894df8               MOV dword ptr [EBP + -0x8],ECX
100048c4  8955fc               MOV dword ptr [EBP + -0x4],EDX
100048c7  64a100000000         MOV EAX,FS:[0x0]
100048cd  8945ec               MOV dword ptr [EBP + -0x14],EAX
100048d0  8d85ecffffff         LEA EAX,[EBP + 0xffffffec]
100048d6  64a300000000         MOV FS:[0x0],EAX
100048dc  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100048df  50                   PUSH EAX
100048e0  51                   PUSH ECX
100048e1  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100048e4  51                   PUSH ECX
100048e5  e836170000           CALL 0x10006020
100048ea  8bc8                 MOV ECX,EAX
100048ec  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
100048ef  64a300000000         MOV FS:[0x0],EAX
100048f5  8bc1                 MOV EAX,ECX
100048f7  8be5                 MOV ESP,EBP
100048f9  5d                   POP EBP
100048fa  c3                   RET
; undefined 5 bytes at 100048fb

; ==== FUNCTION FUN_10004900 entry=10004900 sig=undefined __cdecl FUN_10004900(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3)
10004900  55                   PUSH EBP
10004901  8bec                 MOV EBP,ESP
10004903  fc                   CLD
10004904  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004907  6a00                 PUSH 0x0
10004909  50                   PUSH EAX
1000490a  8b4810               MOV ECX,dword ptr [EAX + 0x10]
1000490d  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10004910  51                   PUSH ECX
10004911  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10004914  52                   PUSH EDX
10004915  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10004918  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000491b  6a00                 PUSH 0x0
1000491d  51                   PUSH ECX
1000491e  52                   PUSH EDX
1000491f  50                   PUSH EAX
10004920  e8cb0c0000           CALL 0x100055f0
10004925  83c420               ADD ESP,0x20
10004928  5d                   POP EBP
10004929  c3                   RET
; undefined 6 bytes at 1000492a

; ==== FUNCTION FUN_10004930 entry=10004930 sig=undefined4 __cdecl FUN_10004930(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
10004930  55                   PUSH EBP
10004931  8bec                 MOV EBP,ESP
10004933  83ec34               SUB ESP,0x34
10004936  53                   PUSH EBX
10004937  56                   PUSH ESI
10004938  57                   PUSH EDI
10004939  c745d800000000       MOV dword ptr [EBP + -0x28],0x0
10004940  c745dc004a0010       MOV dword ptr [EBP + -0x24],0x10004a00
10004947  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000494a  8945e0               MOV dword ptr [EBP + -0x20],EAX
1000494d  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004950  894de4               MOV dword ptr [EBP + -0x1c],ECX
10004953  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
10004956  8955e8               MOV dword ptr [EBP + -0x18],EDX
10004959  8b4520               MOV EAX,dword ptr [EBP + 0x20]
1000495c  8945ec               MOV dword ptr [EBP + -0x14],EAX
1000495f  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
10004966  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
1000496d  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10004974  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000497b  c745f0cc490010       MOV dword ptr [EBP + -0x10],0x100049cc
10004982  8965f4               MOV dword ptr [EBP + -0xc],ESP
10004985  896df8               MOV dword ptr [EBP + -0x8],EBP
10004988  64a100000000         MOV EAX,FS:[0x0]
1000498e  8945d8               MOV dword ptr [EBP + -0x28],EAX
10004991  8d85d8ffffff         LEA EAX,[EBP + 0xffffffd8]
10004997  64a300000000         MOV FS:[0x0],EAX
1000499d  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
100049a4  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100049a7  894dd0               MOV dword ptr [EBP + -0x30],ECX
100049aa  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100049ad  8955d4               MOV dword ptr [EBP + -0x2c],EDX
100049b0  8d45d0               LEA EAX,[EBP + -0x30]
100049b3  50                   PUSH EAX
100049b4  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100049b7  8b11                 MOV EDX,dword ptr [ECX]
100049b9  52                   PUSH EDX
100049ba  e861170000           CALL 0x10006120
100049bf  ff5068               CALL dword ptr [EAX + 0x68]
100049c2  83c408               ADD ESP,0x8
100049c5  c745cc00000000       MOV dword ptr [EBP + -0x34],0x0
100049cc  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100049d0  7417                 JZ 0x100049e9
100049d2  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
100049d9  8b03                 MOV EAX,dword ptr [EBX]
100049db  8b5dd8               MOV EBX,dword ptr [EBP + -0x28]
100049de  8903                 MOV dword ptr [EBX],EAX
100049e0  64891d00000000       MOV dword ptr FS:[0x0],EBX
100049e7  eb09                 JMP 0x100049f2
100049e9  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
100049ec  64a300000000         MOV FS:[0x0],EAX
100049f2  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
100049f5  5f                   POP EDI
100049f6  5e                   POP ESI
100049f7  5b                   POP EBX
100049f8  8be5                 MOV ESP,EBP
100049fa  5d                   POP EBP
100049fb  c3                   RET
; undefined 4 bytes at 100049fc

; ==== FUNCTION FUN_10004a00 entry=10004a00 sig=undefined4 __cdecl FUN_10004a00(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3)
10004a00  55                   PUSH EBP
10004a01  8bec                 MOV EBP,ESP
10004a03  53                   PUSH EBX
10004a04  56                   PUSH ESI
10004a05  57                   PUSH EDI
10004a06  fc                   CLD
10004a07  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004a0a  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10004a0d  83e166               AND ECX,0x66
10004a10  85c9                 TEST ECX,ECX
10004a12  7411                 JZ 0x10004a25
10004a14  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10004a17  c7422401000000       MOV dword ptr [EDX + 0x24],0x1
10004a1e  b801000000           MOV EAX,0x1
10004a23  eb57                 JMP 0x10004a7c
10004a25  6a01                 PUSH 0x1
10004a27  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004a2a  8b4814               MOV ECX,dword ptr [EAX + 0x14]
10004a2d  51                   PUSH ECX
10004a2e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10004a31  8b4210               MOV EAX,dword ptr [EDX + 0x10]
10004a34  50                   PUSH EAX
10004a35  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004a38  8b5108               MOV EDX,dword ptr [ECX + 0x8]
10004a3b  52                   PUSH EDX
10004a3c  6a00                 PUSH 0x0
10004a3e  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10004a41  50                   PUSH EAX
10004a42  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004a45  8b510c               MOV EDX,dword ptr [ECX + 0xc]
10004a48  52                   PUSH EDX
10004a49  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004a4c  50                   PUSH EAX
10004a4d  e89e0b0000           CALL 0x100055f0
10004a52  83c420               ADD ESP,0x20
10004a55  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004a58  83792400             CMP dword ptr [ECX + 0x24],0x0
10004a5c  750d                 JNZ 0x10004a6b
10004a5e  8b5508               MOV EDX,dword ptr [EBP + 0x8]
10004a61  52                   PUSH EDX
10004a62  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004a65  50                   PUSH EAX
10004a66  e895fdffff           CALL 0x10004800
10004a6b  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10004a6e  8b631c               MOV ESP,dword ptr [EBX + 0x1c]
10004a71  8b6b20               MOV EBP,dword ptr [EBX + 0x20]
10004a74  ff6318               JMP dword ptr [EBX + 0x18]
; undefined 5 bytes at 10004a77
10004a7c  5f                   POP EDI
10004a7d  5e                   POP ESI
10004a7e  5b                   POP EBX
10004a7f  5d                   POP EBP
10004a80  c3                   RET
; undefined 15 bytes at 10004a81

; ==== FUNCTION FUN_10004a90 entry=10004a90 sig=int __cdecl FUN_10004a90(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
10004a90  51                   PUSH ECX
10004a91  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004a95  53                   PUSH EBX
10004a96  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10004a9a  55                   PUSH EBP
10004a9b  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10004a9e  56                   PUSH ESI
10004a9f  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10004aa2  57                   PUSH EDI
10004aa3  85db                 TEST EBX,EBX
10004aa5  894c2410             MOV dword ptr [ESP + 0x10],ECX
10004aa9  8bee                 MOV EBP,ESI
10004aab  8bfe                 MOV EDI,ESI
10004aad  7c35                 JL 0x10004ae4
10004aaf  83feff               CMP ESI,-0x1
10004ab2  7505                 JNZ 0x10004ab9
10004ab4  e817180000           CALL 0x100062d0
10004ab9  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004abd  4e                   DEC ESI
10004abe  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10004ac2  8d14b6               LEA EDX,[ESI + ESI*0x4]
10004ac5  8d0490               LEA EAX,[EAX + EDX*0x4]
10004ac8  394804               CMP dword ptr [EAX + 0x4],ECX
10004acb  7d05                 JGE 0x10004ad2
10004acd  3b4808               CMP ECX,dword ptr [EAX + 0x8]
10004ad0  7e05                 JLE 0x10004ad7
10004ad2  83feff               CMP ESI,-0x1
10004ad5  7505                 JNZ 0x10004adc
10004ad7  8bef                 MOV EBP,EDI
10004ad9  4b                   DEC EBX
10004ada  8bfe                 MOV EDI,ESI
10004adc  85db                 TEST EBX,EBX
10004ade  7dcf                 JGE 0x10004aaf
10004ae0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004ae4  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10004ae8  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10004aec  46                   INC ESI
10004aed  8931                 MOV dword ptr [ECX],ESI
10004aef  892a                 MOV dword ptr [EDX],EBP
10004af1  3b680c               CMP EBP,dword ptr [EAX + 0xc]
10004af4  7704                 JA 0x10004afa
10004af6  3bf5                 CMP ESI,EBP
10004af8  7605                 JBE 0x10004aff
10004afa  e8d1170000           CALL 0x100062d0
10004aff  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004b03  8d04b6               LEA EAX,[ESI + ESI*0x4]
10004b06  5f                   POP EDI
10004b07  5e                   POP ESI
10004b08  5d                   POP EBP
10004b09  8d0481               LEA EAX,[ECX + EAX*0x4]
10004b0c  5b                   POP EBX
10004b0d  59                   POP ECX
10004b0e  c3                   RET
; undefined 1 bytes at 10004b0f

; ==== FUNCTION __global_unwind2 entry=10004b10 sig=undefined __cdecl __global_unwind2(PVOID param_1)
10004b10  55                   PUSH EBP
10004b11  8bec                 MOV EBP,ESP
10004b13  53                   PUSH EBX
10004b14  56                   PUSH ESI
10004b15  57                   PUSH EDI
10004b16  55                   PUSH EBP
10004b17  6a00                 PUSH 0x0
10004b19  6a00                 PUSH 0x0
10004b1b  68284b0010           PUSH 0x10004b28
10004b20  ff7508               PUSH dword ptr [EBP + 0x8]
10004b23  e8e47b0000           CALL 0x1000c70c
10004b28  5d                   POP EBP
10004b29  5f                   POP EDI
10004b2a  5e                   POP ESI
10004b2b  5b                   POP EBX
10004b2c  8be5                 MOV ESP,EBP
10004b2e  5d                   POP EBP
10004b2f  c3                   RET

; ==== FUNCTION FUN_10004b30 entry=10004b30 sig=undefined4 __cdecl FUN_10004b30(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
10004b30  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004b34  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
10004b3b  b801000000           MOV EAX,0x1
10004b40  740f                 JZ 0x10004b51
10004b42  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004b46  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10004b4a  8902                 MOV dword ptr [EDX],EAX
10004b4c  b803000000           MOV EAX,0x3
10004b51  c3                   RET

; ==== FUNCTION __local_unwind2 entry=10004b52 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
10004b52  53                   PUSH EBX
10004b53  56                   PUSH ESI
10004b54  57                   PUSH EDI
10004b55  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004b59  50                   PUSH EAX
10004b5a  6afe                 PUSH -0x2
10004b5c  68304b0010           PUSH 0x10004b30
10004b61  64ff3500000000       PUSH dword ptr FS:[0x0]
10004b68  64892500000000       MOV dword ptr FS:[0x0],ESP
10004b6f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004b73  8b5808               MOV EBX,dword ptr [EAX + 0x8]
10004b76  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10004b79  83feff               CMP ESI,-0x1
10004b7c  742e                 JZ 0x10004bac
10004b7e  3b742424             CMP ESI,dword ptr [ESP + 0x24]
10004b82  7428                 JZ 0x10004bac
10004b84  8d3476               LEA ESI,[ESI + ESI*0x2]
10004b87  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
10004b8a  894c2408             MOV dword ptr [ESP + 0x8],ECX
10004b8e  89480c               MOV dword ptr [EAX + 0xc],ECX
10004b91  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
10004b96  7512                 JNZ 0x10004baa
10004b98  6801010000           PUSH 0x101
10004b9d  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
10004ba1  e840000000           CALL 0x10004be6
10004ba6  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
10004baa  ebc3                 JMP 0x10004b6f
10004bac  648f0500000000       POP dword ptr FS:[0x0]
10004bb3  83c40c               ADD ESP,0xc
10004bb6  5f                   POP EDI
10004bb7  5e                   POP ESI
10004bb8  5b                   POP EBX
10004bb9  c3                   RET

; ==== FUNCTION __abnormal_termination entry=10004bba sig=int __cdecl __abnormal_termination(void)
10004bba  33c0                 XOR EAX,EAX
10004bbc  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
10004bc3  817904304b0010       CMP dword ptr [ECX + 0x4],0x10004b30
10004bca  7510                 JNZ 0x10004bdc
10004bcc  8b510c               MOV EDX,dword ptr [ECX + 0xc]
10004bcf  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10004bd2  395108               CMP dword ptr [ECX + 0x8],EDX
10004bd5  7505                 JNZ 0x10004bdc
10004bd7  b801000000           MOV EAX,0x1
10004bdc  c3                   RET

; ==== FUNCTION __NLG_Notify1 entry=10004bdd sig=undefined __fastcall __NLG_Notify1(undefined4 param_1)
10004bdd  53                   PUSH EBX
10004bde  51                   PUSH ECX
10004bdf  bbf8060110           MOV EBX,0x100106f8
10004be4  eb0a                 JMP 0x10004bf0

; ==== FUNCTION FUN_10004be6 entry=10004be6 sig=undefined __stdcall FUN_10004be6(void)
10004be6  53                   PUSH EBX
10004be7  51                   PUSH ECX
10004be8  bbf8060110           MOV EBX,0x100106f8
10004bed  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10004bf0  894b08               MOV dword ptr [EBX + 0x8],ECX
10004bf3  894304               MOV dword ptr [EBX + 0x4],EAX
10004bf6  896b0c               MOV dword ptr [EBX + 0xc],EBP
10004bf9  59                   POP ECX
10004bfa  5b                   POP EBX
10004bfb  c20400               RET 0x4
; undefined 2 bytes at 10004bfe

; ==== FUNCTION FUN_10004c00 entry=10004c00 sig=undefined4 __cdecl FUN_10004c00(undefined4 param_1)
10004c00  56                   PUSH ESI
10004c01  6a09                 PUSH 0x9
10004c03  e808180000           CALL 0x10006410
10004c08  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004c0c  8b35043f0110         MOV ESI,dword ptr [0x10013f04]
10004c12  83c404               ADD ESP,0x4
10004c15  a3043f0110           MOV [0x10013f04],EAX
10004c1a  6a09                 PUSH 0x9
10004c1c  e86f180000           CALL 0x10006490
10004c21  83c404               ADD ESP,0x4
10004c24  8bc6                 MOV EAX,ESI
10004c26  5e                   POP ESI
10004c27  c3                   RET
; undefined 8 bytes at 10004c28

; ==== FUNCTION FUN_10004c30 entry=10004c30 sig=undefined4 __cdecl FUN_10004c30(undefined4 param_1)
10004c30  a1043f0110           MOV EAX,[0x10013f04]
10004c35  85c0                 TEST EAX,EAX
10004c37  7414                 JZ 0x10004c4d
10004c39  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004c3d  51                   PUSH ECX
10004c3e  ffd0                 CALL EAX
10004c40  83c404               ADD ESP,0x4
10004c43  85c0                 TEST EAX,EAX
10004c45  7406                 JZ 0x10004c4d
10004c47  b801000000           MOV EAX,0x1
10004c4c  c3                   RET
10004c4d  33c0                 XOR EAX,EAX
10004c4f  c3                   RET

; ==== FUNCTION FUN_10004c50 entry=10004c50 sig=undefined4 __stdcall FUN_10004c50(undefined4 param_1, int param_2)
10004c50  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004c54  83f801               CMP EAX,0x1
10004c57  0f85ff000000         JNZ 0x10004d5c
10004c5d  ff15cc610110         CALL dword ptr [0x100161cc]
10004c63  8b0d183f0110         MOV ECX,dword ptr [0x10013f18]
10004c69  a3843f0110           MOV [0x10013f84],EAX
10004c6e  85c9                 TEST ECX,ECX
10004c70  753e                 JNZ 0x10004cb0
10004c72  3c03                 CMP AL,0x3
10004c74  7511                 JNZ 0x10004c87
10004c76  a900000080           TEST EAX,0x80000000
10004c7b  740a                 JZ 0x10004c87
10004c7d  6a02                 PUSH 0x2
10004c7f  e86c250000           CALL 0x100071f0
10004c84  83c404               ADD ESP,0x4
10004c87  6828ea0010           PUSH 0x1000ea28
10004c8c  ff15c8610110         CALL dword ptr [0x100161c8]
10004c92  85c0                 TEST EAX,EAX
10004c94  741a                 JZ 0x10004cb0
10004c96  6820ea0010           PUSH 0x1000ea20
10004c9b  50                   PUSH EAX
10004c9c  ff15c4610110         CALL dword ptr [0x100161c4]
10004ca2  85c0                 TEST EAX,EAX
10004ca4  740a                 JZ 0x10004cb0
10004ca6  6a01                 PUSH 0x1
10004ca8  e843250000           CALL 0x100071f0
10004cad  83c404               ADD ESP,0x4
10004cb0  e8bb240000           CALL 0x10007170
10004cb5  85c0                 TEST EAX,EAX
10004cb7  7503                 JNZ 0x10004cbc
10004cb9  c20c00               RET 0xc
10004cbc  8b0d843f0110         MOV ECX,dword ptr [0x10013f84]
10004cc2  33d2                 XOR EDX,EDX
10004cc4  8bc1                 MOV EAX,ECX
10004cc6  8ad5                 MOV DL,CH
10004cc8  25ff000000           AND EAX,0xff
10004ccd  8915903f0110         MOV dword ptr [0x10013f90],EDX
10004cd3  a38c3f0110           MOV [0x10013f8c],EAX
10004cd8  c1e008               SHL EAX,0x8
10004cdb  03c2                 ADD EAX,EDX
10004cdd  c1e910               SHR ECX,0x10
10004ce0  a3883f0110           MOV [0x10013f88],EAX
10004ce5  890d843f0110         MOV dword ptr [0x10013f84],ECX
10004ceb  e880130000           CALL 0x10006070
10004cf0  85c0                 TEST EAX,EAX
10004cf2  750a                 JNZ 0x10004cfe
10004cf4  e8b7240000           CALL 0x100071b0
10004cf9  33c0                 XOR EAX,EAX
10004cfb  c20c00               RET 0xc
10004cfe  ff15c0610110         CALL dword ptr [0x100161c0]
10004d04  a3cc540110           MOV [0x100154cc],EAX
10004d09  e802230000           CALL 0x10007010
10004d0e  8b0dcc540110         MOV ECX,dword ptr [0x100154cc]
10004d14  a30c3f0110           MOV [0x10013f0c],EAX
10004d19  85c9                 TEST ECX,ECX
10004d1b  7430                 JZ 0x10004d4d
10004d1d  85c0                 TEST EAX,EAX
10004d1f  742c                 JZ 0x10004d4d
10004d21  e8ca190000           CALL 0x100066f0
10004d26  e8d5220000           CALL 0x10007000
10004d2b  e8201d0000           CALL 0x10006a50
10004d30  e82b1c0000           CALL 0x10006960
10004d35  e856180000           CALL 0x10006590
10004d3a  a1083f0110           MOV EAX,[0x10013f08]
10004d3f  40                   INC EAX
10004d40  a3083f0110           MOV [0x10013f08],EAX
10004d45  b801000000           MOV EAX,0x1
10004d4a  c20c00               RET 0xc
10004d4d  e87e130000           CALL 0x100060d0
10004d52  e859240000           CALL 0x100071b0
10004d57  33c0                 XOR EAX,EAX
10004d59  c20c00               RET 0xc
10004d5c  85c0                 TEST EAX,EAX
10004d5e  753c                 JNZ 0x10004d9c
10004d60  a1083f0110           MOV EAX,[0x10013f08]
10004d65  85c0                 TEST EAX,EAX
10004d67  7e2e                 JLE 0x10004d97
10004d69  8bc8                 MOV ECX,EAX
10004d6b  a1bc3f0110           MOV EAX,[0x10013fbc]
10004d70  49                   DEC ECX
10004d71  85c0                 TEST EAX,EAX
10004d73  890d083f0110         MOV dword ptr [0x10013f08],ECX
10004d79  7505                 JNZ 0x10004d80
10004d7b  e860180000           CALL 0x100065e0
10004d80  e87b1b0000           CALL 0x10006900
10004d85  e846130000           CALL 0x100060d0
10004d8a  e821240000           CALL 0x100071b0
10004d8f  b801000000           MOV EAX,0x1
10004d94  c20c00               RET 0xc
10004d97  33c0                 XOR EAX,EAX
10004d99  c20c00               RET 0xc
10004d9c  83f803               CMP EAX,0x3
10004d9f  750a                 JNZ 0x10004dab
10004da1  6a00                 PUSH 0x0
10004da3  e8f8130000           CALL 0x100061a0
10004da8  83c404               ADD ESP,0x4
10004dab  b801000000           MOV EAX,0x1
10004db0  c20c00               RET 0xc
; undefined 13 bytes at 10004db3

; ==== FUNCTION entry entry=10004dc0 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10004dc0  53                   PUSH EBX
10004dc1  55                   PUSH EBP
10004dc2  56                   PUSH ESI
10004dc3  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004dc7  85f6                 TEST ESI,ESI
10004dc9  57                   PUSH EDI
10004dca  b801000000           MOV EAX,0x1
10004dcf  7513                 JNZ 0x10004de4
10004dd1  8b0d083f0110         MOV ECX,dword ptr [0x10013f08]
10004dd7  85c9                 TEST ECX,ECX
10004dd9  7509                 JNZ 0x10004de4
10004ddb  33c0                 XOR EAX,EAX
10004ddd  5f                   POP EDI
10004dde  5e                   POP ESI
10004ddf  5d                   POP EBP
10004de0  5b                   POP EBX
10004de1  c20c00               RET 0xc
10004de4  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10004de8  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10004dec  83fe01               CMP ESI,0x1
10004def  7405                 JZ 0x10004df6
10004df1  83fe02               CMP ESI,0x2
10004df4  7528                 JNZ 0x10004e1e
10004df6  8b0dd0540110         MOV ECX,dword ptr [0x100154d0]
10004dfc  85c9                 TEST ECX,ECX
10004dfe  7405                 JZ 0x10004e05
10004e00  57                   PUSH EDI
10004e01  56                   PUSH ESI
10004e02  53                   PUSH EBX
10004e03  ffd1                 CALL ECX
10004e05  85c0                 TEST EAX,EAX
10004e07  740c                 JZ 0x10004e15
10004e09  57                   PUSH EDI
10004e0a  56                   PUSH ESI
10004e0b  53                   PUSH EBX
10004e0c  e83ffeffff           CALL 0x10004c50
10004e11  85c0                 TEST EAX,EAX
10004e13  7509                 JNZ 0x10004e1e
10004e15  33c0                 XOR EAX,EAX
10004e17  5f                   POP EDI
10004e18  5e                   POP ESI
10004e19  5d                   POP EBP
10004e1a  5b                   POP EBX
10004e1b  c20c00               RET 0xc
10004e1e  57                   PUSH EDI
10004e1f  56                   PUSH ESI
10004e20  53                   PUSH EBX
10004e21  e83af4ffff           CALL 0x10004260
10004e26  83fe01               CMP ESI,0x1
10004e29  8be8                 MOV EBP,EAX
10004e2b  750c                 JNZ 0x10004e39
10004e2d  85ed                 TEST EBP,EBP
10004e2f  7508                 JNZ 0x10004e39
10004e31  57                   PUSH EDI
10004e32  50                   PUSH EAX
10004e33  53                   PUSH EBX
10004e34  e817feffff           CALL 0x10004c50
10004e39  85f6                 TEST ESI,ESI
10004e3b  7405                 JZ 0x10004e42
10004e3d  83fe03               CMP ESI,0x3
10004e40  7522                 JNZ 0x10004e64
10004e42  57                   PUSH EDI
10004e43  56                   PUSH ESI
10004e44  53                   PUSH EBX
10004e45  e806feffff           CALL 0x10004c50
10004e4a  85c0                 TEST EAX,EAX
10004e4c  7502                 JNZ 0x10004e50
10004e4e  33ed                 XOR EBP,EBP
10004e50  85ed                 TEST EBP,EBP
10004e52  7410                 JZ 0x10004e64
10004e54  a1d0540110           MOV EAX,[0x100154d0]
10004e59  85c0                 TEST EAX,EAX
10004e5b  7407                 JZ 0x10004e64
10004e5d  57                   PUSH EDI
10004e5e  56                   PUSH ESI
10004e5f  53                   PUSH EBX
10004e60  ffd0                 CALL EAX
10004e62  8be8                 MOV EBP,EAX
10004e64  5f                   POP EDI
10004e65  8bc5                 MOV EAX,EBP
10004e67  5e                   POP ESI
10004e68  5d                   POP EBP
10004e69  5b                   POP EBX
10004e6a  c20c00               RET 0xc
; undefined 3 bytes at 10004e6d

; ==== FUNCTION __amsg_exit entry=10004e70 sig=void __cdecl __amsg_exit(int param_1)
10004e70  a1143f0110           MOV EAX,[0x10013f14]
10004e75  83f801               CMP EAX,0x1
10004e78  740d                 JZ 0x10004e87
10004e7a  85c0                 TEST EAX,EAX
10004e7c  750e                 JNZ 0x10004e8c
10004e7e  833d183f011001       CMP dword ptr [0x10013f18],0x1
10004e85  7505                 JNZ 0x10004e8c
10004e87  e874230000           CALL 0x10007200
10004e8c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004e90  50                   PUSH EAX
10004e91  e8aa230000           CALL 0x10007240
10004e96  83c404               ADD ESP,0x4
10004e99  68ff000000           PUSH 0xff
10004e9e  ff1508070110         CALL dword ptr [0x10010708]
10004ea4  83c404               ADD ESP,0x4
10004ea7  c3                   RET
; undefined 8 bytes at 10004ea8

; ==== FUNCTION FUN_10004eb0 entry=10004eb0 sig=undefined __cdecl FUN_10004eb0(undefined * param_1)
10004eb0  51                   PUSH ECX
10004eb1  56                   PUSH ESI
10004eb2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004eb6  85f6                 TEST ESI,ESI
10004eb8  745b                 JZ 0x10004f15
10004eba  6a09                 PUSH 0x9
10004ebc  e84f150000           CALL 0x10006410
10004ec1  83c404               ADD ESP,0x4
10004ec4  8d44240c             LEA EAX,[ESP + 0xc]
10004ec8  8d4c2404             LEA ECX,[ESP + 0x4]
10004ecc  50                   PUSH EAX
10004ecd  51                   PUSH ECX
10004ece  56                   PUSH ESI
10004ecf  e8ec270000           CALL 0x100076c0
10004ed4  83c40c               ADD ESP,0xc
10004ed7  85c0                 TEST EAX,EAX
10004ed9  7420                 JZ 0x10004efb
10004edb  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10004edf  50                   PUSH EAX
10004ee0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004ee4  52                   PUSH EDX
10004ee5  50                   PUSH EAX
10004ee6  e835280000           CALL 0x10007720
10004eeb  83c40c               ADD ESP,0xc
10004eee  6a09                 PUSH 0x9
10004ef0  e89b150000           CALL 0x10006490
10004ef5  83c404               ADD ESP,0x4
10004ef8  5e                   POP ESI
10004ef9  59                   POP ECX
10004efa  c3                   RET
10004efb  6a09                 PUSH 0x9
10004efd  e88e150000           CALL 0x10006490
10004f02  8b0da4530110         MOV ECX,dword ptr [0x100153a4]
10004f08  83c404               ADD ESP,0x4
10004f0b  56                   PUSH ESI
10004f0c  6a00                 PUSH 0x0
10004f0e  51                   PUSH ECX
10004f0f  ff15d0610110         CALL dword ptr [0x100161d0]
10004f15  5e                   POP ESI
10004f16  59                   POP ECX
10004f17  c3                   RET
; undefined 8 bytes at 10004f18

; ==== FUNCTION FUN_10004f20 entry=10004f20 sig=undefined __cdecl FUN_10004f20(uint param_1)
10004f20  a100420110           MOV EAX,[0x10014200]
10004f25  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004f29  50                   PUSH EAX
10004f2a  51                   PUSH ECX
10004f2b  e810000000           CALL 0x10004f40
10004f30  83c408               ADD ESP,0x8
10004f33  c3                   RET
; undefined 12 bytes at 10004f34

; ==== FUNCTION FUN_10004f40 entry=10004f40 sig=int * __cdecl FUN_10004f40(uint param_1, int param_2)
10004f40  56                   PUSH ESI
10004f41  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004f45  83fee0               CMP ESI,-0x20
10004f48  57                   PUSH EDI
10004f49  7734                 JA 0x10004f7f
10004f4b  85f6                 TEST ESI,ESI
10004f4d  7505                 JNZ 0x10004f54
10004f4f  be01000000           MOV ESI,0x1
10004f54  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10004f58  83fee0               CMP ESI,-0x20
10004f5b  770b                 JA 0x10004f68
10004f5d  56                   PUSH ESI
10004f5e  e82d000000           CALL 0x10004f90
10004f63  83c404               ADD ESP,0x4
10004f66  eb02                 JMP 0x10004f6a
10004f68  33c0                 XOR EAX,EAX
10004f6a  85c0                 TEST EAX,EAX
10004f6c  7513                 JNZ 0x10004f81
10004f6e  85ff                 TEST EDI,EDI
10004f70  740f                 JZ 0x10004f81
10004f72  56                   PUSH ESI
10004f73  e8b8fcffff           CALL 0x10004c30
10004f78  83c404               ADD ESP,0x4
10004f7b  85c0                 TEST EAX,EAX
10004f7d  75d9                 JNZ 0x10004f58
10004f7f  33c0                 XOR EAX,EAX
10004f81  5f                   POP EDI
10004f82  5e                   POP ESI
10004f83  c3                   RET
; undefined 12 bytes at 10004f84

; ==== FUNCTION FUN_10004f90 entry=10004f90 sig=int * __cdecl FUN_10004f90(int param_1)
10004f90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f94  56                   PUSH ESI
10004f95  57                   PUSH EDI
10004f96  8d700f               LEA ESI,[EAX + 0xf]
10004f99  a1d4290110           MOV EAX,[0x100129d4]
10004f9e  83e6f0               AND ESI,0xfffffff0
10004fa1  3bf0                 CMP ESI,EAX
10004fa3  772d                 JA 0x10004fd2
10004fa5  6a09                 PUSH 0x9
10004fa7  e864140000           CALL 0x10006410
10004fac  8bce                 MOV ECX,ESI
10004fae  83c404               ADD ESP,0x4
10004fb1  c1e904               SHR ECX,0x4
10004fb4  51                   PUSH ECX
10004fb5  e8c6270000           CALL 0x10007780
10004fba  83c404               ADD ESP,0x4
10004fbd  8bf8                 MOV EDI,EAX
10004fbf  6a09                 PUSH 0x9
10004fc1  e8ca140000           CALL 0x10006490
10004fc6  83c404               ADD ESP,0x4
10004fc9  85ff                 TEST EDI,EDI
10004fcb  7405                 JZ 0x10004fd2
10004fcd  8bc7                 MOV EAX,EDI
10004fcf  5f                   POP EDI
10004fd0  5e                   POP ESI
10004fd1  c3                   RET
10004fd2  8b15a4530110         MOV EDX,dword ptr [0x100153a4]
10004fd8  56                   PUSH ESI
10004fd9  6a00                 PUSH 0x0
10004fdb  52                   PUSH EDX
10004fdc  ff15d4610110         CALL dword ptr [0x100161d4]
10004fe2  5f                   POP EDI
10004fe3  5e                   POP ESI
10004fe4  c3                   RET
; undefined 11 bytes at 10004fe5

; ==== FUNCTION __setdefaultprecision entry=10004ff0 sig=undefined __stdcall __setdefaultprecision(void)
10004ff0  6800000300           PUSH 0x30000
10004ff5  6800000100           PUSH 0x10000
10004ffa  e8812b0000           CALL 0x10007b80
10004fff  83c408               ADD ESP,0x8
10005002  c3                   RET
; undefined 13 bytes at 10005003

; ==== FUNCTION FUN_10005010 entry=10005010 sig=undefined4 __stdcall FUN_10005010(void)
10005010  55                   PUSH EBP
10005011  8bec                 MOV EBP,ESP
10005013  83ec18               SUB ESP,0x18
10005016  c745f800000080       MOV dword ptr [EBP + -0x8],0x80000000
1000501d  c745fcffff4741       MOV dword ptr [EBP + -0x4],0x4147ffff
10005024  c745f0000000c0       MOV dword ptr [EBP + -0x10],0xc0000000
1000502b  c745f47e015041       MOV dword ptr [EBP + -0xc],0x4150017e
10005032  dd45f0               FLD double ptr [EBP + -0x10]
10005035  dc75f8               FDIV double ptr [EBP + -0x8]
10005038  dc4df8               FMUL double ptr [EBP + -0x8]
1000503b  dc6df0               FSUBR double ptr [EBP + -0x10]
1000503e  dd5de8               FSTP double ptr [EBP + -0x18]
10005041  dd45e8               FLD double ptr [EBP + -0x18]
10005044  dc1d38ea0010         FCOMP double ptr [0x1000ea38]
1000504a  dfe0                 FNSTSW AX
1000504c  f6c441               TEST AH,0x41
1000504f  7509                 JNZ 0x1000505a
10005051  b801000000           MOV EAX,0x1
10005056  8be5                 MOV ESP,EBP
10005058  5d                   POP EBP
10005059  c3                   RET
1000505a  33c0                 XOR EAX,EAX
1000505c  8be5                 MOV ESP,EBP
1000505e  5d                   POP EBP
1000505f  c3                   RET

; ==== FUNCTION FUN_10005060 entry=10005060 sig=undefined __stdcall FUN_10005060(void)
10005060  685cea0010           PUSH 0x1000ea5c
10005065  ff15c8610110         CALL dword ptr [0x100161c8]
1000506b  85c0                 TEST EAX,EAX
1000506d  7415                 JZ 0x10005084
1000506f  6840ea0010           PUSH 0x1000ea40
10005074  50                   PUSH EAX
10005075  ff15c4610110         CALL dword ptr [0x100161c4]
1000507b  85c0                 TEST EAX,EAX
1000507d  7405                 JZ 0x10005084
1000507f  6a00                 PUSH 0x0
10005081  ffd0                 CALL EAX
10005083  c3                   RET
10005084  e987ffffff           JMP 0x10005010
; undefined 7 bytes at 10005089

; ==== FUNCTION FUN_10005090 entry=10005090 sig=undefined __cdecl FUN_10005090(char * param_1)
10005090  56                   PUSH ESI
10005091  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005095  0fbe06               MOVSX EAX,byte ptr [ESI]
10005098  50                   PUSH EAX
10005099  e8d22c0000           CALL 0x10007d70
1000509e  83c404               ADD ESP,0x4
100050a1  83f865               CMP EAX,0x65
100050a4  742d                 JZ 0x100050d3
100050a6  a1d8290110           MOV EAX,[0x100129d8]
100050ab  46                   INC ESI
100050ac  83f801               CMP EAX,0x1
100050af  7e10                 JLE 0x100050c1
100050b1  0fbe0e               MOVSX ECX,byte ptr [ESI]
100050b4  6a04                 PUSH 0x4
100050b6  51                   PUSH ECX
100050b7  e8142c0000           CALL 0x10007cd0
100050bc  83c408               ADD ESP,0x8
100050bf  eb0e                 JMP 0x100050cf
100050c1  0fbe16               MOVSX EDX,byte ptr [ESI]
100050c4  a1e8290110           MOV EAX,[0x100129e8]
100050c9  8a0450               MOV AL,byte ptr [EAX + EDX*0x2]
100050cc  83e004               AND EAX,0x4
100050cf  85c0                 TEST EAX,EAX
100050d1  75d3                 JNZ 0x100050a6
100050d3  8a0ddc290110         MOV CL,byte ptr [0x100129dc]
100050d9  8a06                 MOV AL,byte ptr [ESI]
100050db  880e                 MOV byte ptr [ESI],CL
100050dd  46                   INC ESI
100050de  8a0e                 MOV CL,byte ptr [ESI]
100050e0  8806                 MOV byte ptr [ESI],AL
100050e2  8a16                 MOV DL,byte ptr [ESI]
100050e4  46                   INC ESI
100050e5  84d2                 TEST DL,DL
100050e7  8ac1                 MOV AL,CL
100050e9  75f3                 JNZ 0x100050de
100050eb  5e                   POP ESI
100050ec  c3                   RET
; undefined 3 bytes at 100050ed

; ==== FUNCTION FUN_100050f0 entry=100050f0 sig=undefined __cdecl FUN_100050f0(char * param_1)
100050f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100050f4  53                   PUSH EBX
100050f5  8a1ddc290110         MOV BL,byte ptr [0x100129dc]
100050fb  8a08                 MOV CL,byte ptr [EAX]
100050fd  84c9                 TEST CL,CL
100050ff  740c                 JZ 0x1000510d
10005101  3acb                 CMP CL,BL
10005103  7408                 JZ 0x1000510d
10005105  8a4801               MOV CL,byte ptr [EAX + 0x1]
10005108  40                   INC EAX
10005109  84c9                 TEST CL,CL
1000510b  75f4                 JNZ 0x10005101
1000510d  8a08                 MOV CL,byte ptr [EAX]
1000510f  40                   INC EAX
10005110  84c9                 TEST CL,CL
10005112  7445                 JZ 0x10005159
10005114  8a08                 MOV CL,byte ptr [EAX]
10005116  84c9                 TEST CL,CL
10005118  7412                 JZ 0x1000512c
1000511a  80f965               CMP CL,0x65
1000511d  740d                 JZ 0x1000512c
1000511f  80f945               CMP CL,0x45
10005122  7408                 JZ 0x1000512c
10005124  8a4801               MOV CL,byte ptr [EAX + 0x1]
10005127  40                   INC EAX
10005128  84c9                 TEST CL,CL
1000512a  75ee                 JNZ 0x1000511a
1000512c  8a48ff               MOV CL,byte ptr [EAX + -0x1]
1000512f  8bd0                 MOV EDX,EAX
10005131  48                   DEC EAX
10005132  80f930               CMP CL,0x30
10005135  7509                 JNZ 0x10005140
10005137  8a48ff               MOV CL,byte ptr [EAX + -0x1]
1000513a  48                   DEC EAX
1000513b  80f930               CMP CL,0x30
1000513e  74f7                 JZ 0x10005137
10005140  3818                 CMP byte ptr [EAX],BL
10005142  7501                 JNZ 0x10005145
10005144  48                   DEC EAX
10005145  8a0a                 MOV CL,byte ptr [EDX]
10005147  40                   INC EAX
10005148  42                   INC EDX
10005149  84c9                 TEST CL,CL
1000514b  8808                 MOV byte ptr [EAX],CL
1000514d  740a                 JZ 0x10005159
1000514f  8a0a                 MOV CL,byte ptr [EDX]
10005151  40                   INC EAX
10005152  42                   INC EDX
10005153  84c9                 TEST CL,CL
10005155  8808                 MOV byte ptr [EAX],CL
10005157  75f6                 JNZ 0x1000514f
10005159  5b                   POP EBX
1000515a  c3                   RET
; undefined 5 bytes at 1000515b

; ==== FUNCTION FUN_10005160 entry=10005160 sig=undefined4 __cdecl FUN_10005160(double * param_1)
10005160  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005164  dd00                 FLD double ptr [EAX]
10005166  dc1d68ea0010         FCOMP double ptr [0x1000ea68]
1000516c  dfe0                 FNSTSW AX
1000516e  f6c401               TEST AH,0x1
10005171  7506                 JNZ 0x10005179
10005173  b801000000           MOV EAX,0x1
10005178  c3                   RET
10005179  33c0                 XOR EAX,EAX
1000517b  c3                   RET
; undefined 4 bytes at 1000517c

; ==== FUNCTION FUN_10005180 entry=10005180 sig=undefined __cdecl FUN_10005180(int param_1, uint * param_2, byte * param_3)
10005180  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005184  83ec08               SUB ESP,0x8
10005187  85c0                 TEST EAX,EAX
10005189  7427                 JZ 0x100051b2
1000518b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000518f  8d4c2400             LEA ECX,[ESP]
10005193  50                   PUSH EAX
10005194  51                   PUSH ECX
10005195  e806320000           CALL 0x100083a0
1000519a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000519e  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100051a2  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100051a6  83c408               ADD ESP,0x8
100051a9  8910                 MOV dword ptr [EAX],EDX
100051ab  894804               MOV dword ptr [EAX + 0x4],ECX
100051ae  83c408               ADD ESP,0x8
100051b1  c3                   RET
100051b2  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100051b6  8d442414             LEA EAX,[ESP + 0x14]
100051ba  52                   PUSH EDX
100051bb  50                   PUSH EAX
100051bc  e81f320000           CALL 0x100083e0
100051c1  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100051c5  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100051c9  83c408               ADD ESP,0x8
100051cc  8911                 MOV dword ptr [ECX],EDX
100051ce  83c408               ADD ESP,0x8
100051d1  c3                   RET
; undefined 14 bytes at 100051d2

; ==== FUNCTION FUN_100051e0 entry=100051e0 sig=undefined1 * __cdecl FUN_100051e0(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
100051e0  83ec28               SUB ESP,0x28
100051e3  8d442410             LEA EAX,[ESP + 0x10]
100051e7  8d4c2400             LEA ECX,[ESP]
100051eb  56                   PUSH ESI
100051ec  57                   PUSH EDI
100051ed  50                   PUSH EAX
100051ee  8b442438             MOV EAX,dword ptr [ESP + 0x38]
100051f2  51                   PUSH ECX
100051f3  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100051f6  8b00                 MOV EAX,dword ptr [EAX]
100051f8  52                   PUSH EDX
100051f9  50                   PUSH EAX
100051fa  e8c1320000           CALL 0x100084c0
100051ff  8b74244c             MOV ESI,dword ptr [ESP + 0x4c]
10005203  8b7c2448             MOV EDI,dword ptr [ESP + 0x48]
10005207  83c410               ADD ESP,0x10
1000520a  8d4c2408             LEA ECX,[ESP + 0x8]
1000520e  8d5601               LEA EDX,[ESI + 0x1]
10005211  33c0                 XOR EAX,EAX
10005213  51                   PUSH ECX
10005214  52                   PUSH EDX
10005215  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10005219  85f6                 TEST ESI,ESI
1000521b  0f9fc0               SETG AL
1000521e  33c9                 XOR ECX,ECX
10005220  83fa2d               CMP EDX,0x2d
10005223  8bd7                 MOV EDX,EDI
10005225  0f94c1               SETZ CL
10005228  03d0                 ADD EDX,EAX
1000522a  03ca                 ADD ECX,EDX
1000522c  51                   PUSH ECX
1000522d  e8ee310000           CALL 0x10008420
10005232  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
10005236  83c40c               ADD ESP,0xc
10005239  8d442408             LEA EAX,[ESP + 0x8]
1000523d  6a00                 PUSH 0x0
1000523f  50                   PUSH EAX
10005240  51                   PUSH ECX
10005241  56                   PUSH ESI
10005242  57                   PUSH EDI
10005243  e818000000           CALL 0x10005260
10005248  83c414               ADD ESP,0x14
1000524b  8bc7                 MOV EAX,EDI
1000524d  5f                   POP EDI
1000524e  5e                   POP ESI
1000524f  83c428               ADD ESP,0x28
10005252  c3                   RET
; undefined 13 bytes at 10005253

; ==== FUNCTION FUN_10005260 entry=10005260 sig=undefined1 * __cdecl FUN_10005260(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
10005260  53                   PUSH EBX
10005261  8a5c2418             MOV BL,byte ptr [ESP + 0x18]
10005265  55                   PUSH EBP
10005266  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
1000526a  56                   PUSH ESI
1000526b  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000526f  57                   PUSH EDI
10005270  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10005274  84db                 TEST BL,BL
10005276  741d                 JZ 0x10005295
10005278  8b17                 MOV EDX,dword ptr [EDI]
1000527a  33c0                 XOR EAX,EAX
1000527c  83fa2d               CMP EDX,0x2d
1000527f  0f94c0               SETZ AL
10005282  03c5                 ADD EAX,EBP
10005284  33c9                 XOR ECX,ECX
10005286  85f6                 TEST ESI,ESI
10005288  0f9fc1               SETG CL
1000528b  51                   PUSH ECX
1000528c  50                   PUSH EAX
1000528d  e82e030000           CALL 0x100055c0
10005292  83c408               ADD ESP,0x8
10005295  8b0f                 MOV ECX,dword ptr [EDI]
10005297  8bc5                 MOV EAX,EBP
10005299  83f92d               CMP ECX,0x2d
1000529c  7507                 JNZ 0x100052a5
1000529e  c645002d             MOV byte ptr [EBP],0x2d
100052a2  8d4501               LEA EAX,[EBP + 0x1]
100052a5  85f6                 TEST ESI,ESI
100052a7  7e0e                 JLE 0x100052b7
100052a9  8a5001               MOV DL,byte ptr [EAX + 0x1]
100052ac  8810                 MOV byte ptr [EAX],DL
100052ae  8a0ddc290110         MOV CL,byte ptr [0x100129dc]
100052b4  40                   INC EAX
100052b5  8808                 MOV byte ptr [EAX],CL
100052b7  33d2                 XOR EDX,EDX
100052b9  8b0d70ea0010         MOV ECX,dword ptr [0x1000ea70]
100052bf  84db                 TEST BL,BL
100052c1  0f94c2               SETZ DL
100052c4  03d0                 ADD EDX,EAX
100052c6  03f2                 ADD ESI,EDX
100052c8  8bc6                 MOV EAX,ESI
100052ca  8908                 MOV dword ptr [EAX],ECX
100052cc  668b1574ea0010       MOV DX,word ptr [0x1000ea74]
100052d3  66895004             MOV word ptr [EAX + 0x4],DX
100052d7  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100052db  85c0                 TEST EAX,EAX
100052dd  7403                 JZ 0x100052e2
100052df  c60645               MOV byte ptr [ESI],0x45
100052e2  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100052e5  46                   INC ESI
100052e6  803830               CMP byte ptr [EAX],0x30
100052e9  7460                 JZ 0x1000534b
100052eb  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100052ee  49                   DEC ECX
100052ef  7905                 JNS 0x100052f6
100052f1  f7d9                 NEG ECX
100052f3  c6062d               MOV byte ptr [ESI],0x2d
100052f6  46                   INC ESI
100052f7  83f964               CMP ECX,0x64
100052fa  7c23                 JL 0x1000531f
100052fc  b81f85eb51           MOV EAX,0x51eb851f
10005301  f7e9                 IMUL ECX
10005303  c1fa05               SAR EDX,0x5
10005306  8bc2                 MOV EAX,EDX
10005308  c1e81f               SHR EAX,0x1f
1000530b  03d0                 ADD EDX,EAX
1000530d  8a06                 MOV AL,byte ptr [ESI]
1000530f  02c2                 ADD AL,DL
10005311  8806                 MOV byte ptr [ESI],AL
10005313  8bc1                 MOV EAX,ECX
10005315  99                   CDQ
10005316  b964000000           MOV ECX,0x64
1000531b  f7f9                 IDIV ECX
1000531d  8bca                 MOV ECX,EDX
1000531f  46                   INC ESI
10005320  83f90a               CMP ECX,0xa
10005323  7c23                 JL 0x10005348
10005325  b867666666           MOV EAX,0x66666667
1000532a  f7e9                 IMUL ECX
1000532c  c1fa02               SAR EDX,0x2
1000532f  8bc2                 MOV EAX,EDX
10005331  c1e81f               SHR EAX,0x1f
10005334  03d0                 ADD EDX,EAX
10005336  8a06                 MOV AL,byte ptr [ESI]
10005338  02c2                 ADD AL,DL
1000533a  8806                 MOV byte ptr [ESI],AL
1000533c  8bc1                 MOV EAX,ECX
1000533e  99                   CDQ
1000533f  b90a000000           MOV ECX,0xa
10005344  f7f9                 IDIV ECX
10005346  8bca                 MOV ECX,EDX
10005348  004e01               ADD byte ptr [ESI + 0x1],CL
1000534b  5f                   POP EDI
1000534c  8bc5                 MOV EAX,EBP
1000534e  5e                   POP ESI
1000534f  5d                   POP EBP
10005350  5b                   POP EBX
10005351  c3                   RET
; undefined 14 bytes at 10005352

; ==== FUNCTION FUN_10005360 entry=10005360 sig=char * __cdecl FUN_10005360(undefined4 * param_1, char * param_2, uint param_3)
10005360  83ec28               SUB ESP,0x28
10005363  8d442410             LEA EAX,[ESP + 0x10]
10005367  8d4c2400             LEA ECX,[ESP]
1000536b  56                   PUSH ESI
1000536c  57                   PUSH EDI
1000536d  50                   PUSH EAX
1000536e  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10005372  51                   PUSH ECX
10005373  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10005376  8b00                 MOV EAX,dword ptr [EAX]
10005378  52                   PUSH EDX
10005379  50                   PUSH EAX
1000537a  e841310000           CALL 0x100084c0
1000537f  8b7c244c             MOV EDI,dword ptr [ESP + 0x4c]
10005383  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10005387  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000538b  83c410               ADD ESP,0x10
1000538e  03d7                 ADD EDX,EDI
10005390  33c0                 XOR EAX,EAX
10005392  83fe2d               CMP ESI,0x2d
10005395  8b742438             MOV ESI,dword ptr [ESP + 0x38]
10005399  8d4c2408             LEA ECX,[ESP + 0x8]
1000539d  0f94c0               SETZ AL
100053a0  51                   PUSH ECX
100053a1  03c6                 ADD EAX,ESI
100053a3  52                   PUSH EDX
100053a4  50                   PUSH EAX
100053a5  e876300000           CALL 0x10008420
100053aa  83c40c               ADD ESP,0xc
100053ad  8d4c2408             LEA ECX,[ESP + 0x8]
100053b1  6a00                 PUSH 0x0
100053b3  51                   PUSH ECX
100053b4  57                   PUSH EDI
100053b5  56                   PUSH ESI
100053b6  e815000000           CALL 0x100053d0
100053bb  83c410               ADD ESP,0x10
100053be  8bc6                 MOV EAX,ESI
100053c0  5f                   POP EDI
100053c1  5e                   POP ESI
100053c2  83c428               ADD ESP,0x28
100053c5  c3                   RET
; undefined 10 bytes at 100053c6

; ==== FUNCTION FUN_100053d0 entry=100053d0 sig=char * __cdecl FUN_100053d0(char * param_1, uint param_2, int * param_3, char param_4)
100053d0  8a4c2410             MOV CL,byte ptr [ESP + 0x10]
100053d4  53                   PUSH EBX
100053d5  55                   PUSH EBP
100053d6  56                   PUSH ESI
100053d7  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100053db  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
100053df  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100053e3  57                   PUSH EDI
100053e4  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100053e7  48                   DEC EAX
100053e8  84c9                 TEST CL,CL
100053ea  7419                 JZ 0x10005405
100053ec  8b16                 MOV EDX,dword ptr [ESI]
100053ee  33c9                 XOR ECX,ECX
100053f0  83fa2d               CMP EDX,0x2d
100053f3  0f94c1               SETZ CL
100053f6  03cb                 ADD ECX,EBX
100053f8  3bc5                 CMP EAX,EBP
100053fa  7509                 JNZ 0x10005405
100053fc  c6040830             MOV byte ptr [EAX + ECX*0x1],0x30
10005400  c644080100           MOV byte ptr [EAX + ECX*0x1 + 0x1],0x0
10005405  8b06                 MOV EAX,dword ptr [ESI]
10005407  8bfb                 MOV EDI,EBX
10005409  83f82d               CMP EAX,0x2d
1000540c  7506                 JNZ 0x10005414
1000540e  c6032d               MOV byte ptr [EBX],0x2d
10005411  8d7b01               LEA EDI,[EBX + 0x1]
10005414  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10005417  85c0                 TEST EAX,EAX
10005419  7f11                 JG 0x1000542c
1000541b  6a01                 PUSH 0x1
1000541d  57                   PUSH EDI
1000541e  e89d010000           CALL 0x100055c0
10005423  83c408               ADD ESP,0x8
10005426  c60730               MOV byte ptr [EDI],0x30
10005429  47                   INC EDI
1000542a  eb02                 JMP 0x1000542e
1000542c  03f8                 ADD EDI,EAX
1000542e  85ed                 TEST EBP,EBP
10005430  7e4d                 JLE 0x1000547f
10005432  6a01                 PUSH 0x1
10005434  57                   PUSH EDI
10005435  e886010000           CALL 0x100055c0
1000543a  a0dc290110           MOV AL,[0x100129dc]
1000543f  83c408               ADD ESP,0x8
10005442  8807                 MOV byte ptr [EDI],AL
10005444  8b7604               MOV ESI,dword ptr [ESI + 0x4]
10005447  47                   INC EDI
10005448  85f6                 TEST ESI,ESI
1000544a  7d33                 JGE 0x1000547f
1000544c  8a442420             MOV AL,byte ptr [ESP + 0x20]
10005450  84c0                 TEST AL,AL
10005452  7404                 JZ 0x10005458
10005454  f7de                 NEG ESI
10005456  eb06                 JMP 0x1000545e
10005458  f7de                 NEG ESI
1000545a  3bee                 CMP EBP,ESI
1000545c  7c02                 JL 0x10005460
1000545e  8bee                 MOV EBP,ESI
10005460  55                   PUSH EBP
10005461  57                   PUSH EDI
10005462  e859010000           CALL 0x100055c0
10005467  8bcd                 MOV ECX,EBP
10005469  b830303030           MOV EAX,0x30303030
1000546e  8bd1                 MOV EDX,ECX
10005470  83c408               ADD ESP,0x8
10005473  c1e902               SHR ECX,0x2
10005476  f3ab                 STOSD.REP ES:EDI
10005478  8bca                 MOV ECX,EDX
1000547a  83e103               AND ECX,0x3
1000547d  f3aa                 STOSB.REP ES:EDI
1000547f  5f                   POP EDI
10005480  5e                   POP ESI
10005481  8bc3                 MOV EAX,EBX
10005483  5d                   POP EBP
10005484  5b                   POP EBX
10005485  c3                   RET
; undefined 10 bytes at 10005486

; ==== FUNCTION FUN_10005490 entry=10005490 sig=undefined __cdecl FUN_10005490(undefined4 * param_1, char * param_2, uint param_3, int param_4)
10005490  83ec28               SUB ESP,0x28
10005493  8d442410             LEA EAX,[ESP + 0x10]
10005497  8d4c2400             LEA ECX,[ESP]
1000549b  53                   PUSH EBX
1000549c  55                   PUSH EBP
1000549d  56                   PUSH ESI
1000549e  57                   PUSH EDI
1000549f  50                   PUSH EAX
100054a0  8b442440             MOV EAX,dword ptr [ESP + 0x40]
100054a4  51                   PUSH ECX
100054a5  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100054a8  8b00                 MOV EAX,dword ptr [EAX]
100054aa  52                   PUSH EDX
100054ab  50                   PUSH EAX
100054ac  e80f300000           CALL 0x100084c0
100054b1  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100054b5  8b6c2450             MOV EBP,dword ptr [ESP + 0x50]
100054b9  8b5c2454             MOV EBX,dword ptr [ESP + 0x54]
100054bd  83c410               ADD ESP,0x10
100054c0  8d79ff               LEA EDI,[ECX + -0x1]
100054c3  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100054c7  33d2                 XOR EDX,EDX
100054c9  83f92d               CMP ECX,0x2d
100054cc  0f94c2               SETZ DL
100054cf  03d5                 ADD EDX,EBP
100054d1  8d442410             LEA EAX,[ESP + 0x10]
100054d5  8bf2                 MOV ESI,EDX
100054d7  50                   PUSH EAX
100054d8  53                   PUSH EBX
100054d9  56                   PUSH ESI
100054da  e8412f0000           CALL 0x10008420
100054df  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100054e3  83c40c               ADD ESP,0xc
100054e6  8d41ff               LEA EAX,[ECX + -0x1]
100054e9  33c9                 XOR ECX,ECX
100054eb  3bf8                 CMP EDI,EAX
100054ed  0f9cc1               SETL CL
100054f0  83f8fc               CMP EAX,-0x4
100054f3  7c33                 JL 0x10005528
100054f5  3bc3                 CMP EAX,EBX
100054f7  7d2f                 JGE 0x10005528
100054f9  84c9                 TEST CL,CL
100054fb  7412                 JZ 0x1000550f
100054fd  8a16                 MOV DL,byte ptr [ESI]
100054ff  46                   INC ESI
10005500  84d2                 TEST DL,DL
10005502  7407                 JZ 0x1000550b
10005504  8a06                 MOV AL,byte ptr [ESI]
10005506  46                   INC ESI
10005507  84c0                 TEST AL,AL
10005509  75f9                 JNZ 0x10005504
1000550b  c646fe00             MOV byte ptr [ESI + -0x2],0x0
1000550f  8d4c2410             LEA ECX,[ESP + 0x10]
10005513  6a01                 PUSH 0x1
10005515  51                   PUSH ECX
10005516  53                   PUSH EBX
10005517  55                   PUSH EBP
10005518  e8b3feffff           CALL 0x100053d0
1000551d  83c410               ADD ESP,0x10
10005520  5f                   POP EDI
10005521  5e                   POP ESI
10005522  5d                   POP EBP
10005523  5b                   POP EBX
10005524  83c428               ADD ESP,0x28
10005527  c3                   RET
10005528  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000552c  8d542410             LEA EDX,[ESP + 0x10]
10005530  6a01                 PUSH 0x1
10005532  52                   PUSH EDX
10005533  50                   PUSH EAX
10005534  53                   PUSH EBX
10005535  55                   PUSH EBP
10005536  e825fdffff           CALL 0x10005260
1000553b  83c414               ADD ESP,0x14
1000553e  5f                   POP EDI
1000553f  5e                   POP ESI
10005540  5d                   POP EBP
10005541  5b                   POP EBX
10005542  83c428               ADD ESP,0x28
10005545  c3                   RET
; undefined 10 bytes at 10005546

; ==== FUNCTION FUN_10005550 entry=10005550 sig=undefined __cdecl FUN_10005550(undefined4 * param_1, char * param_2, int param_3, uint param_4, int param_5)
10005550  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005554  83f865               CMP EAX,0x65
10005557  743f                 JZ 0x10005598
10005559  83f845               CMP EAX,0x45
1000555c  743a                 JZ 0x10005598
1000555e  83f866               CMP EAX,0x66
10005561  7518                 JNZ 0x1000557b
10005563  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005567  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000556b  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000556f  50                   PUSH EAX
10005570  51                   PUSH ECX
10005571  52                   PUSH EDX
10005572  e8e9fdffff           CALL 0x10005360
10005577  83c40c               ADD ESP,0xc
1000557a  c3                   RET
1000557b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000557f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10005583  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10005587  50                   PUSH EAX
10005588  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000558c  51                   PUSH ECX
1000558d  52                   PUSH EDX
1000558e  50                   PUSH EAX
1000558f  e8fcfeffff           CALL 0x10005490
10005594  83c410               ADD ESP,0x10
10005597  c3                   RET
10005598  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000559c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100055a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100055a4  51                   PUSH ECX
100055a5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100055a9  52                   PUSH EDX
100055aa  50                   PUSH EAX
100055ab  51                   PUSH ECX
100055ac  e82ffcffff           CALL 0x100051e0
100055b1  83c410               ADD ESP,0x10
100055b4  c3                   RET
; undefined 11 bytes at 100055b5

; ==== FUNCTION FUN_100055c0 entry=100055c0 sig=undefined __cdecl FUN_100055c0(char * param_1, int param_2)
100055c0  56                   PUSH ESI
100055c1  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100055c5  85f6                 TEST ESI,ESI
100055c7  741e                 JZ 0x100055e7
100055c9  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100055cd  57                   PUSH EDI
100055ce  8bfa                 MOV EDI,EDX
100055d0  83c9ff               OR ECX,0xffffffff
100055d3  33c0                 XOR EAX,EAX
100055d5  03f2                 ADD ESI,EDX
100055d7  f2ae                 SCASB.REPNE ES:EDI
100055d9  f7d1                 NOT ECX
100055db  51                   PUSH ECX
100055dc  52                   PUSH EDX
100055dd  56                   PUSH ESI
100055de  e82d300000           CALL 0x10008610
100055e3  83c40c               ADD ESP,0xc
100055e6  5f                   POP EDI
100055e7  5e                   POP ESI
100055e8  c3                   RET
; undefined 7 bytes at 100055e9

; ==== FUNCTION FUN_100055f0 entry=100055f0 sig=undefined4 __cdecl FUN_100055f0(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int * param_5, int param_6, PVOID param_7, undefined4 param_8)
100055f0  56                   PUSH ESI
100055f1  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100055f5  813e20059319         CMP dword ptr [ESI],0x19930520
100055fb  7405                 JZ 0x10005602
100055fd  e8ce0c0000           CALL 0x100062d0
10005602  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005606  f6400466             TEST byte ptr [EAX + 0x4],0x66
1000560a  7433                 JZ 0x1000563f
1000560c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000560f  85c0                 TEST EAX,EAX
10005611  0f8499000000         JZ 0x100056b0
10005617  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000561b  85c0                 TEST EAX,EAX
1000561d  0f858d000000         JNZ 0x100056b0
10005623  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10005627  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000562b  6aff                 PUSH -0x1
1000562d  56                   PUSH ESI
1000562e  50                   PUSH EAX
1000562f  51                   PUSH ECX
10005630  e82b040000           CALL 0x10005a60
10005635  83c410               ADD ESP,0x10
10005638  b801000000           MOV EAX,0x1
1000563d  5e                   POP ESI
1000563e  c3                   RET
1000563f  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10005642  85c9                 TEST ECX,ECX
10005644  746a                 JZ 0x100056b0
10005646  813863736de0         CMP dword ptr [EAX],0xe06d7363
1000564c  753a                 JNZ 0x10005688
1000564e  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10005655  7631                 JBE 0x10005688
10005657  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
1000565a  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
1000565d  85c9                 TEST ECX,ECX
1000565f  7427                 JZ 0x10005688
10005661  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10005665  52                   PUSH EDX
10005666  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000566a  52                   PUSH EDX
1000566b  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000566f  52                   PUSH EDX
10005670  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10005674  56                   PUSH ESI
10005675  52                   PUSH EDX
10005676  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000567a  52                   PUSH EDX
1000567b  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000567f  52                   PUSH EDX
10005680  50                   PUSH EAX
10005681  ffd1                 CALL ECX
10005683  83c420               ADD ESP,0x20
10005686  5e                   POP ESI
10005687  c3                   RET
10005688  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000568c  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10005690  51                   PUSH ECX
10005691  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10005695  52                   PUSH EDX
10005696  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000569a  51                   PUSH ECX
1000569b  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000569f  56                   PUSH ESI
100056a0  52                   PUSH EDX
100056a1  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100056a5  51                   PUSH ECX
100056a6  52                   PUSH EDX
100056a7  50                   PUSH EAX
100056a8  e813000000           CALL 0x100056c0
100056ad  83c420               ADD ESP,0x20
100056b0  b801000000           MOV EAX,0x1
100056b5  5e                   POP ESI
100056b6  c3                   RET
; undefined 9 bytes at 100056b7

; ==== FUNCTION FUN_100056c0 entry=100056c0 sig=undefined __cdecl FUN_100056c0(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int param_5, char param_6, int param_7, PVOID param_8)
100056c0  83ec24               SUB ESP,0x24
100056c3  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100056c7  53                   PUSH EBX
100056c8  55                   PUSH EBP
100056c9  56                   PUSH ESI
100056ca  8b6808               MOV EBP,dword ptr [EAX + 0x8]
100056cd  57                   PUSH EDI
100056ce  83fdff               CMP EBP,-0x1
100056d1  896c2424             MOV dword ptr [ESP + 0x24],EBP
100056d5  7c09                 JL 0x100056e0
100056d7  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
100056db  3b6904               CMP EBP,dword ptr [ECX + 0x4]
100056de  7c05                 JL 0x100056e5
100056e0  e8eb0b0000           CALL 0x100062d0
100056e5  8b5c2438             MOV EBX,dword ptr [ESP + 0x38]
100056e9  be03000000           MOV ESI,0x3
100056ee  bf20059319           MOV EDI,0x19930520
100056f3  813b63736de0         CMP dword ptr [EBX],0xe06d7363
100056f9  0f8537020000         JNZ 0x10005936
100056ff  397310               CMP dword ptr [EBX + 0x10],ESI
10005702  756a                 JNZ 0x1000576e
10005704  397b14               CMP dword ptr [EBX + 0x14],EDI
10005707  7565                 JNZ 0x1000576e
10005709  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
1000570c  85c0                 TEST EAX,EAX
1000570e  755e                 JNZ 0x1000576e
10005710  e80b0a0000           CALL 0x10006120
10005715  8b486c               MOV ECX,dword ptr [EAX + 0x6c]
10005718  85c9                 TEST ECX,ECX
1000571a  0f8453020000         JZ 0x10005973
10005720  e8fb090000           CALL 0x10006120
10005725  8b586c               MOV EBX,dword ptr [EAX + 0x6c]
10005728  895c2438             MOV dword ptr [ESP + 0x38],EBX
1000572c  e8ef090000           CALL 0x10006120
10005731  8b5070               MOV EDX,dword ptr [EAX + 0x70]
10005734  6a01                 PUSH 0x1
10005736  53                   PUSH EBX
10005737  89542448             MOV dword ptr [ESP + 0x48],EDX
1000573b  e8b0320000           CALL 0x100089f0
10005740  83c408               ADD ESP,0x8
10005743  85c0                 TEST EAX,EAX
10005745  7505                 JNZ 0x1000574c
10005747  e8840b0000           CALL 0x100062d0
1000574c  813b63736de0         CMP dword ptr [EBX],0xe06d7363
10005752  0f85de010000         JNZ 0x10005936
10005758  397310               CMP dword ptr [EBX + 0x10],ESI
1000575b  7511                 JNZ 0x1000576e
1000575d  397b14               CMP dword ptr [EBX + 0x14],EDI
10005760  750c                 JNZ 0x1000576e
10005762  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
10005765  85c0                 TEST EAX,EAX
10005767  7505                 JNZ 0x1000576e
10005769  e8620b0000           CALL 0x100062d0
1000576e  813b63736de0         CMP dword ptr [EBX],0xe06d7363
10005774  0f85bc010000         JNZ 0x10005936
1000577a  397310               CMP dword ptr [EBX + 0x10],ESI
1000577d  0f85b3010000         JNZ 0x10005936
10005783  397b14               CMP dword ptr [EBX + 0x14],EDI
10005786  0f85aa010000         JNZ 0x10005936
1000578c  8b542450             MOV EDX,dword ptr [ESP + 0x50]
10005790  8d442428             LEA EAX,[ESP + 0x28]
10005794  8d4c2414             LEA ECX,[ESP + 0x14]
10005798  50                   PUSH EAX
10005799  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
1000579d  51                   PUSH ECX
1000579e  55                   PUSH EBP
1000579f  52                   PUSH EDX
100057a0  50                   PUSH EAX
100057a1  e8eaf2ffff           CALL 0x10004a90
100057a6  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
100057aa  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
100057ae  83c414               ADD ESP,0x14
100057b1  3bca                 CMP ECX,EDX
100057b3  89442418             MOV dword ptr [ESP + 0x18],EAX
100057b7  0f835e010000         JNC 0x1000591b
100057bd  3928                 CMP dword ptr [EAX],EBP
100057bf  0f8f3a010000         JG 0x100058ff
100057c5  3b6804               CMP EBP,dword ptr [EAX + 0x4]
100057c8  0f8f31010000         JG 0x100058ff
100057ce  8b480c               MOV ECX,dword ptr [EAX + 0xc]
100057d1  8b7010               MOV ESI,dword ptr [EAX + 0x10]
100057d4  85c9                 TEST ECX,ECX
100057d6  89742410             MOV dword ptr [ESP + 0x10],ESI
100057da  894c2420             MOV dword ptr [ESP + 0x20],ECX
100057de  0f8e17010000         JLE 0x100058fb
100057e4  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
100057e7  8b400c               MOV EAX,dword ptr [EAX + 0xc]
100057ea  8d5004               LEA EDX,[EAX + 0x4]
100057ed  8b00                 MOV EAX,dword ptr [EAX]
100057ef  8954242c             MOV dword ptr [ESP + 0x2c],EDX
100057f3  89442430             MOV dword ptr [ESP + 0x30],EAX
100057f7  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100057fb  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
100057ff  85c0                 TEST EAX,EAX
10005801  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10005805  0f8ea5000000         JLE 0x100058b0
1000580b  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000580e  8b7d00               MOV EDI,dword ptr [EBP]
10005811  85d2                 TEST EDX,EDX
10005813  747a                 JZ 0x1000588f
10005815  8a4a08               MOV CL,byte ptr [EDX + 0x8]
10005818  8d4208               LEA EAX,[EDX + 0x8]
1000581b  84c9                 TEST CL,CL
1000581d  7470                 JZ 0x1000588f
1000581f  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005822  3bd1                 CMP EDX,ECX
10005824  7444                 JZ 0x1000586a
10005826  8d7108               LEA ESI,[ECX + 0x8]
10005829  8a18                 MOV BL,byte ptr [EAX]
1000582b  8acb                 MOV CL,BL
1000582d  3a1e                 CMP BL,byte ptr [ESI]
1000582f  751c                 JNZ 0x1000584d
10005831  84c9                 TEST CL,CL
10005833  7414                 JZ 0x10005849
10005835  8a5801               MOV BL,byte ptr [EAX + 0x1]
10005838  8acb                 MOV CL,BL
1000583a  3a5e01               CMP BL,byte ptr [ESI + 0x1]
1000583d  750e                 JNZ 0x1000584d
1000583f  83c002               ADD EAX,0x2
10005842  83c602               ADD ESI,0x2
10005845  84c9                 TEST CL,CL
10005847  75e0                 JNZ 0x10005829
10005849  33c0                 XOR EAX,EAX
1000584b  eb05                 JMP 0x10005852
1000584d  1bc0                 SBB EAX,EAX
1000584f  83d8ff               SBB EAX,-0x1
10005852  85c0                 TEST EAX,EAX
10005854  740c                 JZ 0x10005862
10005856  8b5c2438             MOV EBX,dword ptr [ESP + 0x38]
1000585a  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000585e  33c0                 XOR EAX,EAX
10005860  eb32                 JMP 0x10005894
10005862  8b5c2438             MOV EBX,dword ptr [ESP + 0x38]
10005866  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000586a  f60702               TEST byte ptr [EDI],0x2
1000586d  7405                 JZ 0x10005874
1000586f  f60608               TEST byte ptr [ESI],0x8
10005872  7417                 JZ 0x1000588b
10005874  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
10005877  8b00                 MOV EAX,dword ptr [EAX]
10005879  a801                 TEST AL,0x1
1000587b  7405                 JZ 0x10005882
1000587d  f60601               TEST byte ptr [ESI],0x1
10005880  7409                 JZ 0x1000588b
10005882  a802                 TEST AL,0x2
10005884  7409                 JZ 0x1000588f
10005886  f60602               TEST byte ptr [ESI],0x2
10005889  7504                 JNZ 0x1000588f
1000588b  33c0                 XOR EAX,EAX
1000588d  eb05                 JMP 0x10005894
1000588f  b801000000           MOV EAX,0x1
10005894  85c0                 TEST EAX,EAX
10005896  752e                 JNZ 0x100058c6
10005898  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000589c  83c504               ADD EBP,0x4
1000589f  48                   DEC EAX
100058a0  85c0                 TEST EAX,EAX
100058a2  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100058a6  0f8f62ffffff         JG 0x1000580e
100058ac  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100058b0  49                   DEC ECX
100058b1  83c610               ADD ESI,0x10
100058b4  85c9                 TEST ECX,ECX
100058b6  894c2420             MOV dword ptr [ESP + 0x20],ECX
100058ba  89742410             MOV dword ptr [ESP + 0x10],ESI
100058be  0f8f33ffffff         JG 0x100057f7
100058c4  eb31                 JMP 0x100058f7
100058c6  8b4c2454             MOV ECX,dword ptr [ESP + 0x54]
100058ca  8b542450             MOV EDX,dword ptr [ESP + 0x50]
100058ce  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100058d2  51                   PUSH ECX
100058d3  8b4d00               MOV ECX,dword ptr [EBP]
100058d6  52                   PUSH EDX
100058d7  8b542450             MOV EDX,dword ptr [ESP + 0x50]
100058db  50                   PUSH EAX
100058dc  8b442450             MOV EAX,dword ptr [ESP + 0x50]
100058e0  51                   PUSH ECX
100058e1  8b4c2450             MOV ECX,dword ptr [ESP + 0x50]
100058e5  56                   PUSH ESI
100058e6  52                   PUSH EDX
100058e7  8b542454             MOV EDX,dword ptr [ESP + 0x54]
100058eb  50                   PUSH EAX
100058ec  51                   PUSH ECX
100058ed  52                   PUSH EDX
100058ee  53                   PUSH EBX
100058ef  e84c020000           CALL 0x10005b40
100058f4  83c428               ADD ESP,0x28
100058f7  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
100058fb  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100058ff  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10005903  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10005907  41                   INC ECX
10005908  83c014               ADD EAX,0x14
1000590b  3bca                 CMP ECX,EDX
1000590d  894c2414             MOV dword ptr [ESP + 0x14],ECX
10005911  89442418             MOV dword ptr [ESP + 0x18],EAX
10005915  0f82a2feffff         JC 0x100057bd
1000591b  8a44244c             MOV AL,byte ptr [ESP + 0x4c]
1000591f  84c0                 TEST AL,AL
10005921  7450                 JZ 0x10005973
10005923  6a01                 PUSH 0x1
10005925  53                   PUSH EBX
10005926  e845060000           CALL 0x10005f70
1000592b  83c408               ADD ESP,0x8
1000592e  5f                   POP EDI
1000592f  5e                   POP ESI
10005930  5d                   POP EBP
10005931  5b                   POP EBX
10005932  83c424               ADD ESP,0x24
10005935  c3                   RET
10005936  8a44244c             MOV AL,byte ptr [ESP + 0x4c]
1000593a  84c0                 TEST AL,AL
1000593c  7530                 JNZ 0x1000596e
1000593e  8b442454             MOV EAX,dword ptr [ESP + 0x54]
10005942  8b4c2450             MOV ECX,dword ptr [ESP + 0x50]
10005946  8b542448             MOV EDX,dword ptr [ESP + 0x48]
1000594a  50                   PUSH EAX
1000594b  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000594f  51                   PUSH ECX
10005950  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
10005954  55                   PUSH EBP
10005955  52                   PUSH EDX
10005956  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
1000595a  50                   PUSH EAX
1000595b  51                   PUSH ECX
1000595c  52                   PUSH EDX
1000595d  53                   PUSH EBX
1000595e  e81d000000           CALL 0x10005980
10005963  83c420               ADD ESP,0x20
10005966  5f                   POP EDI
10005967  5e                   POP ESI
10005968  5d                   POP EBP
10005969  5b                   POP EBX
1000596a  83c424               ADD ESP,0x24
1000596d  c3                   RET
1000596e  e8cd080000           CALL 0x10006240
10005973  5f                   POP EDI
10005974  5e                   POP ESI
10005975  5d                   POP EBP
10005976  5b                   POP EBX
10005977  83c424               ADD ESP,0x24
1000597a  c3                   RET
; undefined 5 bytes at 1000597b

; ==== FUNCTION FUN_10005980 entry=10005980 sig=undefined __cdecl FUN_10005980(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int param_5, int param_6, int param_7, PVOID param_8)
10005980  83ec08               SUB ESP,0x8
10005983  53                   PUSH EBX
10005984  55                   PUSH EBP
10005985  56                   PUSH ESI
10005986  57                   PUSH EDI
10005987  e894070000           CALL 0x10006120
1000598c  8b4868               MOV ECX,dword ptr [EAX + 0x68]
1000598f  8b6c2438             MOV EBP,dword ptr [ESP + 0x38]
10005993  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10005997  8b5c242c             MOV EBX,dword ptr [ESP + 0x2c]
1000599b  85c9                 TEST ECX,ECX
1000599d  7427                 JZ 0x100059c6
1000599f  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100059a3  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100059a7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100059ab  55                   PUSH EBP
100059ac  57                   PUSH EDI
100059ad  53                   PUSH EBX
100059ae  50                   PUSH EAX
100059af  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100059b3  51                   PUSH ECX
100059b4  52                   PUSH EDX
100059b5  50                   PUSH EAX
100059b6  e875efffff           CALL 0x10004930
100059bb  83c41c               ADD ESP,0x1c
100059be  85c0                 TEST EAX,EAX
100059c0  0f8589000000         JNZ 0x10005a4f
100059c6  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100059ca  8d4c2414             LEA ECX,[ESP + 0x14]
100059ce  8d542410             LEA EDX,[ESP + 0x10]
100059d2  51                   PUSH ECX
100059d3  52                   PUSH EDX
100059d4  50                   PUSH EAX
100059d5  57                   PUSH EDI
100059d6  53                   PUSH EBX
100059d7  e8b4f0ffff           CALL 0x10004a90
100059dc  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100059e0  8bf0                 MOV ESI,EAX
100059e2  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100059e6  83c414               ADD ESP,0x14
100059e9  3bc8                 CMP ECX,EAX
100059eb  7362                 JNC 0x10005a4f
100059ed  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100059f1  8b0e                 MOV ECX,dword ptr [ESI]
100059f3  3bc1                 CMP EAX,ECX
100059f5  7c44                 JL 0x10005a3b
100059f7  3b4604               CMP EAX,dword ptr [ESI + 0x4]
100059fa  7f3f                 JG 0x10005a3b
100059fc  8b560c               MOV EDX,dword ptr [ESI + 0xc]
100059ff  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10005a02  c1e204               SHL EDX,0x4
10005a05  03c2                 ADD EAX,EDX
10005a07  8b48f4               MOV ECX,dword ptr [EAX + -0xc]
10005a0a  85c9                 TEST ECX,ECX
10005a0c  7407                 JZ 0x10005a15
10005a0e  8a5108               MOV DL,byte ptr [ECX + 0x8]
10005a11  84d2                 TEST DL,DL
10005a13  7526                 JNZ 0x10005a3b
10005a15  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10005a19  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10005a1d  55                   PUSH EBP
10005a1e  57                   PUSH EDI
10005a1f  56                   PUSH ESI
10005a20  83c0f0               ADD EAX,-0x10
10005a23  6a00                 PUSH 0x0
10005a25  50                   PUSH EAX
10005a26  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10005a2a  53                   PUSH EBX
10005a2b  51                   PUSH ECX
10005a2c  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10005a30  52                   PUSH EDX
10005a31  50                   PUSH EAX
10005a32  51                   PUSH ECX
10005a33  e808010000           CALL 0x10005b40
10005a38  83c428               ADD ESP,0x28
10005a3b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005a3f  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10005a43  40                   INC EAX
10005a44  83c614               ADD ESI,0x14
10005a47  3bc1                 CMP EAX,ECX
10005a49  89442410             MOV dword ptr [ESP + 0x10],EAX
10005a4d  729e                 JC 0x100059ed
10005a4f  5f                   POP EDI
10005a50  5e                   POP ESI
10005a51  5d                   POP EBP
10005a52  5b                   POP EBX
10005a53  83c408               ADD ESP,0x8
10005a56  c3                   RET
; undefined 9 bytes at 10005a57

; ==== FUNCTION FUN_10005a60 entry=10005a60 sig=undefined __cdecl FUN_10005a60(int param_1, undefined4 param_2, int param_3, int param_4)
10005a60  55                   PUSH EBP
10005a61  8bec                 MOV EBP,ESP
10005a63  6aff                 PUSH -0x1
10005a65  6878ea0010           PUSH 0x1000ea78
10005a6a  68588a0010           PUSH 0x10008a58
10005a6f  64a100000000         MOV EAX,FS:[0x0]
10005a75  50                   PUSH EAX
10005a76  64892500000000       MOV dword ptr FS:[0x0],ESP
10005a7d  83c4f4               ADD ESP,-0xc
10005a80  53                   PUSH EBX
10005a81  56                   PUSH ESI
10005a82  57                   PUSH EDI
10005a83  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005a86  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005a89  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10005a8c  8975e4               MOV dword ptr [EBP + -0x1c],ESI
10005a8f  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
10005a92  3b7514               CMP ESI,dword ptr [EBP + 0x14]
10005a95  746a                 JZ 0x10005b01
10005a97  83feff               CMP ESI,-0x1
10005a9a  7e05                 JLE 0x10005aa1
10005a9c  3b7704               CMP ESI,dword ptr [EDI + 0x4]
10005a9f  7c05                 JL 0x10005aa6
10005aa1  e82a080000           CALL 0x100062d0
10005aa6  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005aad  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10005ab0  8b44f004             MOV EAX,dword ptr [EAX + ESI*0x8 + 0x4]
10005ab4  85c0                 TEST EAX,EAX
10005ab6  740c                 JZ 0x10005ac4
10005ab8  6803010000           PUSH 0x103
10005abd  53                   PUSH EBX
10005abe  50                   PUSH EAX
10005abf  e85c050000           CALL 0x10006020
10005ac4  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005acb  8b5708               MOV EDX,dword ptr [EDI + 0x8]
10005ace  8b34f2               MOV ESI,dword ptr [EDX + ESI*0x8]
10005ad1  8975e4               MOV dword ptr [EBP + -0x1c],ESI
10005ad4  ebbc                 JMP 0x10005a92

; ==== FUNCTION FUN_10005ad6 entry=10005ad6 sig=undefined __stdcall FUN_10005ad6(void)
10005ad6  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
10005ad9  51                   PUSH ECX
10005ada  e841000000           CALL 0x10005b20
10005adf  83c404               ADD ESP,0x4
10005ae2  c3                   RET

; ==== FUNCTION FUN_10005ae3 entry=10005ae3 sig=undefined __stdcall FUN_10005ae3(void)
10005ae3  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005ae6  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005aed  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
10005af0  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005af3  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
10005af6  8b5708               MOV EDX,dword ptr [EDI + 0x8]
10005af9  8b34f2               MOV ESI,dword ptr [EDX + ESI*0x8]
10005afc  8975e4               MOV dword ptr [EBP + -0x1c],ESI
10005aff  eb91                 JMP 0x10005a92
10005b01  897308               MOV dword ptr [EBX + 0x8],ESI
10005b04  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10005b07  64890d00000000       MOV dword ptr FS:[0x0],ECX
10005b0e  5f                   POP EDI
10005b0f  5e                   POP ESI
10005b10  5b                   POP EBX
10005b11  8be5                 MOV ESP,EBP
10005b13  5d                   POP EBP
10005b14  c3                   RET
; undefined 11 bytes at 10005b15

; ==== FUNCTION FUN_10005b20 entry=10005b20 sig=undefined4 __cdecl FUN_10005b20(undefined4 * param_1)
10005b20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005b24  8b08                 MOV ECX,dword ptr [EAX]
10005b26  813963736de0         CMP dword ptr [ECX],0xe06d7363
10005b2c  7505                 JNZ 0x10005b33
10005b2e  e80d070000           CALL 0x10006240
10005b33  33c0                 XOR EAX,EAX
10005b35  c3                   RET
; undefined 10 bytes at 10005b36

; ==== FUNCTION FUN_10005b40 entry=10005b40 sig=undefined __cdecl FUN_10005b40(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4, int param_5, byte * param_6, byte * param_7, int * param_8, int param_9, PVOID param_10)
10005b40  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005b44  53                   PUSH EBX
10005b45  55                   PUSH EBP
10005b46  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
10005b4a  56                   PUSH ESI
10005b4b  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005b4f  85c0                 TEST EAX,EAX
10005b51  57                   PUSH EDI
10005b52  7410                 JZ 0x10005b64
10005b54  50                   PUSH EAX
10005b55  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005b59  50                   PUSH EAX
10005b5a  56                   PUSH ESI
10005b5b  55                   PUSH EBP
10005b5c  e8ff010000           CALL 0x10005d60
10005b61  83c410               ADD ESP,0x10
10005b64  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10005b68  55                   PUSH EBP
10005b69  85c0                 TEST EAX,EAX
10005b6b  7503                 JNZ 0x10005b70
10005b6d  56                   PUSH ESI
10005b6e  eb01                 JMP 0x10005b71
10005b70  50                   PUSH EAX
10005b71  e88aecffff           CALL 0x10004800
10005b76  8b7c2430             MOV EDI,dword ptr [ESP + 0x30]
10005b7a  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10005b7e  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10005b82  8b0f                 MOV ECX,dword ptr [EDI]
10005b84  51                   PUSH ECX
10005b85  53                   PUSH EBX
10005b86  52                   PUSH EDX
10005b87  56                   PUSH ESI
10005b88  e8d3feffff           CALL 0x10005a60
10005b8d  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005b90  8b542438             MOV EDX,dword ptr [ESP + 0x38]
10005b94  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10005b98  83c410               ADD ESP,0x10
10005b9b  40                   INC EAX
10005b9c  894608               MOV dword ptr [ESI + 0x8],EAX
10005b9f  8b420c               MOV EAX,dword ptr [EDX + 0xc]
10005ba2  6800010000           PUSH 0x100
10005ba7  51                   PUSH ECX
10005ba8  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10005bac  50                   PUSH EAX
10005bad  53                   PUSH EBX
10005bae  51                   PUSH ECX
10005baf  56                   PUSH ESI
10005bb0  55                   PUSH EBP
10005bb1  e81a000000           CALL 0x10005bd0
10005bb6  83c41c               ADD ESP,0x1c
10005bb9  85c0                 TEST EAX,EAX
10005bbb  7407                 JZ 0x10005bc4
10005bbd  56                   PUSH ESI
10005bbe  50                   PUSH EAX
10005bbf  e8ecebffff           CALL 0x100047b0
10005bc4  5f                   POP EDI
10005bc5  5e                   POP ESI
10005bc6  5d                   POP EBP
10005bc7  5b                   POP EBX
10005bc8  c3                   RET
; undefined 7 bytes at 10005bc9

; ==== FUNCTION FUN_10005bd0 entry=10005bd0 sig=undefined4 __cdecl FUN_10005bd0(DWORD param_1, undefined4 param_2, DWORD param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
10005bd0  55                   PUSH EBP
10005bd1  8bec                 MOV EBP,ESP
10005bd3  6aff                 PUSH -0x1
10005bd5  6888ea0010           PUSH 0x1000ea88
10005bda  68588a0010           PUSH 0x10008a58
10005bdf  64a100000000         MOV EAX,FS:[0x0]
10005be5  50                   PUSH EAX
10005be6  64892500000000       MOV dword ptr FS:[0x0],ESP
10005bed  83c4e4               ADD ESP,-0x1c
10005bf0  53                   PUSH EBX
10005bf1  56                   PUSH ESI
10005bf2  57                   PUSH EDI
10005bf3  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005bf6  8b5d18               MOV EBX,dword ptr [EBP + 0x18]
10005bf9  895dd4               MOV dword ptr [EBP + -0x2c],EBX
10005bfc  c745dc00000000       MOV dword ptr [EBP + -0x24],0x0
10005c03  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10005c06  8b46fc               MOV EAX,dword ptr [ESI + -0x4]
10005c09  8945d8               MOV dword ptr [EBP + -0x28],EAX
10005c0c  e80f050000           CALL 0x10006120
10005c11  8b486c               MOV ECX,dword ptr [EAX + 0x6c]
10005c14  894de4               MOV dword ptr [EBP + -0x1c],ECX
10005c17  e804050000           CALL 0x10006120
10005c1c  8b5070               MOV EDX,dword ptr [EAX + 0x70]
10005c1f  8955e0               MOV dword ptr [EBP + -0x20],EDX
10005c22  e8f9040000           CALL 0x10006120
10005c27  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10005c2a  89786c               MOV dword ptr [EAX + 0x6c],EDI
10005c2d  e8ee040000           CALL 0x10006120
10005c32  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005c35  894870               MOV dword ptr [EAX + 0x70],ECX
10005c38  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005c3f  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
10005c46  8b5520               MOV EDX,dword ptr [EBP + 0x20]
10005c49  52                   PUSH EDX
10005c4a  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10005c4d  50                   PUSH EAX
10005c4e  53                   PUSH EBX
10005c4f  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10005c52  51                   PUSH ECX
10005c53  56                   PUSH ESI
10005c54  e847ecffff           CALL 0x100048a0
10005c59  83c414               ADD ESP,0x14
10005c5c  8bd8                 MOV EBX,EAX
10005c5e  895dd4               MOV dword ptr [EBP + -0x2c],EBX
10005c61  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005c68  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005c6f  e854000000           CALL 0x10005cc8
10005c74  8bc3                 MOV EAX,EBX
10005c76  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10005c79  64890d00000000       MOV dword ptr FS:[0x0],ECX
10005c80  5f                   POP EDI
10005c81  5e                   POP ESI
10005c82  5b                   POP EBX
10005c83  8be5                 MOV ESP,EBP
10005c85  5d                   POP EBP
10005c86  c3                   RET

; ==== FUNCTION FUN_10005c87 entry=10005c87 sig=undefined __stdcall FUN_10005c87(void)
10005c87  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
10005c8a  52                   PUSH EDX
10005c8b  e8a0000000           CALL 0x10005d30
10005c90  83c404               ADD ESP,0x4
10005c93  c3                   RET

; ==== FUNCTION FUN_10005c94 entry=10005c94 sig=undefined4 __stdcall FUN_10005c94(void)
10005c94  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005c97  c745d400000000       MOV dword ptr [EBP + -0x2c],0x0
10005c9e  6aff                 PUSH -0x1
10005ca0  8d45f0               LEA EAX,[EBP + -0x10]
10005ca3  50                   PUSH EAX
10005ca4  e8a9eeffff           CALL 0x10004b52
10005ca9  83c408               ADD ESP,0x8
10005cac  33c0                 XOR EAX,EAX
10005cae  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10005cb1  64890d00000000       MOV dword ptr FS:[0x0],ECX
10005cb8  5f                   POP EDI
10005cb9  5e                   POP ESI
10005cba  5b                   POP EBX
10005cbb  8be5                 MOV ESP,EBP
10005cbd  5d                   POP EBP
10005cbe  c3                   RET

; ==== FUNCTION FUN_10005cbf entry=10005cbf sig=undefined __stdcall FUN_10005cbf(void)
10005cbf  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10005cc2  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10005cc5  8b5dd4               MOV EBX,dword ptr [EBP + -0x2c]

; ==== FUNCTION FUN_10005cc8 entry=10005cc8 sig=undefined __stdcall FUN_10005cc8(void)
10005cc8  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
10005ccb  894efc               MOV dword ptr [ESI + -0x4],ECX
10005cce  e84d040000           CALL 0x10006120
10005cd3  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
10005cd6  89506c               MOV dword ptr [EAX + 0x6c],EDX
10005cd9  e842040000           CALL 0x10006120
10005cde  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10005ce1  894870               MOV dword ptr [EAX + 0x70],ECX
10005ce4  813f63736de0         CMP dword ptr [EDI],0xe06d7363
10005cea  7529                 JNZ 0x10005d15
10005cec  837f1003             CMP dword ptr [EDI + 0x10],0x3
10005cf0  7523                 JNZ 0x10005d15
10005cf2  817f1420059319       CMP dword ptr [EDI + 0x14],0x19930520
10005cf9  751a                 JNZ 0x10005d15
10005cfb  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10005cfe  85c0                 TEST EAX,EAX
10005d00  7513                 JNZ 0x10005d15
10005d02  85db                 TEST EBX,EBX
10005d04  740f                 JZ 0x10005d15
10005d06  e8afeeffff           CALL 0x10004bba
10005d0b  50                   PUSH EAX
10005d0c  57                   PUSH EDI
10005d0d  e85e020000           CALL 0x10005f70
10005d12  83c408               ADD ESP,0x8
10005d15  c3                   RET

; ==== FUNCTION FUN_10005d16 entry=10005d16 sig=undefined __stdcall FUN_10005d16(void)
10005d16  8bc3                 MOV EAX,EBX
10005d18  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10005d1b  64890d00000000       MOV dword ptr FS:[0x0],ECX
10005d22  5f                   POP EDI
10005d23  5e                   POP ESI
10005d24  5b                   POP EBX
10005d25  8be5                 MOV ESP,EBP
10005d27  5d                   POP EBP
10005d28  c3                   RET

; ==== FUNCTION FUN_10005d29 entry=10005d29 sig=undefined FUN_10005d29(void)
10005d29  90                   NOP
10005d2a  90                   NOP
10005d2b  90                   NOP
10005d2c  90                   NOP
10005d2d  90                   NOP
10005d2e  90                   NOP
10005d2f  90                   NOP

; ==== FUNCTION FUN_10005d30 entry=10005d30 sig=undefined4 __cdecl FUN_10005d30(int * param_1)
10005d30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005d34  8b00                 MOV EAX,dword ptr [EAX]
10005d36  813863736de0         CMP dword ptr [EAX],0xe06d7363
10005d3c  751c                 JNZ 0x10005d5a
10005d3e  83781003             CMP dword ptr [EAX + 0x10],0x3
10005d42  7516                 JNZ 0x10005d5a
10005d44  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10005d4b  750d                 JNZ 0x10005d5a
10005d4d  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
10005d50  85c9                 TEST ECX,ECX
10005d52  7506                 JNZ 0x10005d5a
10005d54  b801000000           MOV EAX,0x1
10005d59  c3                   RET
10005d5a  33c0                 XOR EAX,EAX
10005d5c  c3                   RET
; undefined 3 bytes at 10005d5d

; ==== FUNCTION FUN_10005d60 entry=10005d60 sig=undefined __cdecl FUN_10005d60(int param_1, int param_2, byte * param_3, byte * param_4)
10005d60  55                   PUSH EBP
10005d61  8bec                 MOV EBP,ESP
10005d63  6aff                 PUSH -0x1
10005d65  68a0ea0010           PUSH 0x1000eaa0
10005d6a  68588a0010           PUSH 0x10008a58
10005d6f  64a100000000         MOV EAX,FS:[0x0]
10005d75  50                   PUSH EAX
10005d76  64892500000000       MOV dword ptr FS:[0x0],ESP
10005d7d  83c4f4               ADD ESP,-0xc
10005d80  53                   PUSH EBX
10005d81  56                   PUSH ESI
10005d82  57                   PUSH EDI
10005d83  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005d86  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005d89  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10005d8c  85c0                 TEST EAX,EAX
10005d8e  0f84bc010000         JZ 0x10005f50
10005d94  8a5008               MOV DL,byte ptr [EAX + 0x8]
10005d97  84d2                 TEST DL,DL
10005d99  0f84b1010000         JZ 0x10005f50
10005d9f  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10005da2  85c0                 TEST EAX,EAX
10005da4  0f84a6010000         JZ 0x10005f50
10005daa  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10005dad  8d74020c             LEA ESI,[EDX + EAX*0x1 + 0xc]
10005db1  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005db8  f60108               TEST byte ptr [ECX],0x8
10005dbb  7448                 JZ 0x10005e05
10005dbd  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10005dc0  6a01                 PUSH 0x1
10005dc2  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005dc5  50                   PUSH EAX
10005dc6  e8252c0000           CALL 0x100089f0
10005dcb  83c408               ADD ESP,0x8
10005dce  85c0                 TEST EAX,EAX
10005dd0  0f845e010000         JZ 0x10005f34
10005dd6  6a01                 PUSH 0x1
10005dd8  56                   PUSH ESI
10005dd9  e8322c0000           CALL 0x10008a10
10005dde  83c408               ADD ESP,0x8
10005de1  85c0                 TEST EAX,EAX
10005de3  0f844b010000         JZ 0x10005f34
10005de9  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005dec  8906                 MOV dword ptr [ESI],EAX
10005dee  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10005df1  83c108               ADD ECX,0x8
10005df4  51                   PUSH ECX
10005df5  50                   PUSH EAX
10005df6  e8f5010000           CALL 0x10005ff0
10005dfb  83c408               ADD ESP,0x8
10005dfe  8906                 MOV dword ptr [ESI],EAX
10005e00  e944010000           JMP 0x10005f49
10005e05  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10005e08  f60701               TEST byte ptr [EDI],0x1
10005e0b  7465                 JZ 0x10005e72
10005e0d  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005e10  6a01                 PUSH 0x1
10005e12  8b5318               MOV EDX,dword ptr [EBX + 0x18]
10005e15  52                   PUSH EDX
10005e16  e8d52b0000           CALL 0x100089f0
10005e1b  83c408               ADD ESP,0x8
10005e1e  85c0                 TEST EAX,EAX
10005e20  0f840e010000         JZ 0x10005f34
10005e26  6a01                 PUSH 0x1
10005e28  56                   PUSH ESI
10005e29  e8e22b0000           CALL 0x10008a10
10005e2e  83c408               ADD ESP,0x8
10005e31  85c0                 TEST EAX,EAX
10005e33  0f84fb000000         JZ 0x10005f34
10005e39  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10005e3c  50                   PUSH EAX
10005e3d  8b4b18               MOV ECX,dword ptr [EBX + 0x18]
10005e40  51                   PUSH ECX
10005e41  56                   PUSH ESI
10005e42  e8c9270000           CALL 0x10008610
10005e47  83c40c               ADD ESP,0xc
10005e4a  837f1404             CMP dword ptr [EDI + 0x14],0x4
10005e4e  0f85f5000000         JNZ 0x10005f49
10005e54  8b06                 MOV EAX,dword ptr [ESI]
10005e56  85c0                 TEST EAX,EAX
10005e58  0f84eb000000         JZ 0x10005f49
10005e5e  83c708               ADD EDI,0x8
10005e61  57                   PUSH EDI
10005e62  50                   PUSH EAX
10005e63  e888010000           CALL 0x10005ff0
10005e68  83c408               ADD ESP,0x8
10005e6b  8906                 MOV dword ptr [ESI],EAX
10005e6d  e9d7000000           JMP 0x10005f49
10005e72  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005e75  85c0                 TEST EAX,EAX
10005e77  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005e7a  6a01                 PUSH 0x1
10005e7c  8b5318               MOV EDX,dword ptr [EBX + 0x18]
10005e7f  52                   PUSH EDX
10005e80  7546                 JNZ 0x10005ec8
10005e82  e8692b0000           CALL 0x100089f0
10005e87  83c408               ADD ESP,0x8
10005e8a  85c0                 TEST EAX,EAX
10005e8c  0f84a2000000         JZ 0x10005f34
10005e92  6a01                 PUSH 0x1
10005e94  56                   PUSH ESI
10005e95  e8762b0000           CALL 0x10008a10
10005e9a  83c408               ADD ESP,0x8
10005e9d  85c0                 TEST EAX,EAX
10005e9f  0f848f000000         JZ 0x10005f34
10005ea5  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10005ea8  50                   PUSH EAX
10005ea9  83c708               ADD EDI,0x8
10005eac  57                   PUSH EDI
10005ead  8b4b18               MOV ECX,dword ptr [EBX + 0x18]
10005eb0  51                   PUSH ECX
10005eb1  e83a010000           CALL 0x10005ff0
10005eb6  83c408               ADD ESP,0x8
10005eb9  50                   PUSH EAX
10005eba  56                   PUSH ESI
10005ebb  e850270000           CALL 0x10008610
10005ec0  83c40c               ADD ESP,0xc
10005ec3  e981000000           JMP 0x10005f49
10005ec8  e8232b0000           CALL 0x100089f0
10005ecd  83c408               ADD ESP,0x8
10005ed0  85c0                 TEST EAX,EAX
10005ed2  7460                 JZ 0x10005f34
10005ed4  6a01                 PUSH 0x1
10005ed6  56                   PUSH ESI
10005ed7  e8342b0000           CALL 0x10008a10
10005edc  83c408               ADD ESP,0x8
10005edf  85c0                 TEST EAX,EAX
10005ee1  7451                 JZ 0x10005f34
10005ee3  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005ee6  50                   PUSH EAX
10005ee7  e8442b0000           CALL 0x10008a30
10005eec  83c404               ADD ESP,0x4
10005eef  85c0                 TEST EAX,EAX
10005ef1  7441                 JZ 0x10005f34
10005ef3  f60704               TEST byte ptr [EDI],0x4
10005ef6  741f                 JZ 0x10005f17
10005ef8  6a01                 PUSH 0x1
10005efa  8d4f08               LEA ECX,[EDI + 0x8]
10005efd  51                   PUSH ECX
10005efe  8b5318               MOV EDX,dword ptr [EBX + 0x18]
10005f01  52                   PUSH EDX
10005f02  e8e9000000           CALL 0x10005ff0
10005f07  83c408               ADD ESP,0x8
10005f0a  50                   PUSH EAX
10005f0b  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005f0e  50                   PUSH EAX
10005f0f  56                   PUSH ESI
10005f10  e8dbe8ffff           CALL 0x100047f0
10005f15  eb32                 JMP 0x10005f49
10005f17  8d4f08               LEA ECX,[EDI + 0x8]
10005f1a  51                   PUSH ECX
10005f1b  8b5318               MOV EDX,dword ptr [EBX + 0x18]
10005f1e  52                   PUSH EDX
10005f1f  e8cc000000           CALL 0x10005ff0
10005f24  83c408               ADD ESP,0x8
10005f27  50                   PUSH EAX
10005f28  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005f2b  50                   PUSH EAX
10005f2c  56                   PUSH ESI
10005f2d  e8bee8ffff           CALL 0x100047f0
10005f32  eb15                 JMP 0x10005f49
10005f34  e897030000           CALL 0x100062d0
10005f39  eb0e                 JMP 0x10005f49

; ==== FUNCTION FUN_10005f3b entry=10005f3b sig=undefined4 __stdcall FUN_10005f3b(void)
10005f3b  b801000000           MOV EAX,0x1
10005f40  c3                   RET

; ==== FUNCTION FUN_10005f41 entry=10005f41 sig=undefined __stdcall FUN_10005f41(void)
10005f41  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005f44  e8f7020000           CALL 0x10006240
10005f49  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005f50  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10005f53  64890d00000000       MOV dword ptr FS:[0x0],ECX
10005f5a  5f                   POP EDI
10005f5b  5e                   POP ESI
10005f5c  5b                   POP EBX
10005f5d  8be5                 MOV ESP,EBP
10005f5f  5d                   POP EBP
10005f60  c3                   RET
; undefined 15 bytes at 10005f61

; ==== FUNCTION FUN_10005f70 entry=10005f70 sig=undefined __cdecl FUN_10005f70(int param_1)
10005f70  55                   PUSH EBP
10005f71  8bec                 MOV EBP,ESP
10005f73  6aff                 PUSH -0x1
10005f75  68b0ea0010           PUSH 0x1000eab0
10005f7a  68588a0010           PUSH 0x10008a58
10005f7f  64a100000000         MOV EAX,FS:[0x0]
10005f85  50                   PUSH EAX
10005f86  64892500000000       MOV dword ptr FS:[0x0],ESP
10005f8d  83ec08               SUB ESP,0x8
10005f90  53                   PUSH EBX
10005f91  56                   PUSH ESI
10005f92  57                   PUSH EDI
10005f93  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005f96  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10005f99  85c9                 TEST ECX,ECX
10005f9b  7437                 JZ 0x10005fd4
10005f9d  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10005fa0  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10005fa3  85c0                 TEST EAX,EAX
10005fa5  742d                 JZ 0x10005fd4
10005fa7  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005fae  50                   PUSH EAX
10005faf  8b4918               MOV ECX,dword ptr [ECX + 0x18]
10005fb2  51                   PUSH ECX
10005fb3  e838e8ffff           CALL 0x100047f0
10005fb8  eb13                 JMP 0x10005fcd

; ==== FUNCTION FUN_10005fba entry=10005fba sig=bool __stdcall FUN_10005fba(void)
10005fba  33c0                 XOR EAX,EAX
10005fbc  8a4d0c               MOV CL,byte ptr [EBP + 0xc]
10005fbf  84c9                 TEST CL,CL
10005fc1  0f95c0               SETNZ AL
10005fc4  c3                   RET

; ==== FUNCTION FUN_10005fc5 entry=10005fc5 sig=undefined __stdcall FUN_10005fc5(void)
10005fc5  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005fc8  e873020000           CALL 0x10006240
10005fcd  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005fd4  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10005fd7  64890d00000000       MOV dword ptr FS:[0x0],ECX
10005fde  5f                   POP EDI
10005fdf  5e                   POP ESI
10005fe0  5b                   POP EBX
10005fe1  8be5                 MOV ESP,EBP
10005fe3  5d                   POP EBP
10005fe4  c3                   RET
; undefined 11 bytes at 10005fe5

; ==== FUNCTION FUN_10005ff0 entry=10005ff0 sig=int __cdecl FUN_10005ff0(int param_1, int * param_2)
10005ff0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10005ff4  56                   PUSH ESI
10005ff5  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005ff9  8b0a                 MOV ECX,dword ptr [EDX]
10005ffb  8bc6                 MOV EAX,ESI
10005ffd  03c1                 ADD EAX,ECX
10005fff  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10006002  85c9                 TEST ECX,ECX
10006004  7c0d                 JL 0x10006013
10006006  8b340e               MOV ESI,dword ptr [ESI + ECX*0x1]
10006009  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000600c  8b1416               MOV EDX,dword ptr [ESI + EDX*0x1]
1000600f  03d1                 ADD EDX,ECX
10006011  03c2                 ADD EAX,EDX
10006013  5e                   POP ESI
10006014  c3                   RET
; undefined 11 bytes at 10006015

; ==== FUNCTION __CallSettingFrame@12 entry=10006020 sig=undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, int param_3)
10006020  55                   PUSH EBP
10006021  8bec                 MOV EBP,ESP
10006023  83ec04               SUB ESP,0x4
10006026  53                   PUSH EBX
10006027  51                   PUSH ECX
10006028  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000602b  83c00c               ADD EAX,0xc
1000602e  8945fc               MOV dword ptr [EBP + -0x4],EAX
10006031  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006034  55                   PUSH EBP
10006035  ff7510               PUSH dword ptr [EBP + 0x10]
10006038  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000603b  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
1000603e  e89aebffff           CALL 0x10004bdd
10006043  56                   PUSH ESI
10006044  57                   PUSH EDI
10006045  ffd0                 CALL EAX
10006047  5f                   POP EDI
10006048  5e                   POP ESI
10006049  8bdd                 MOV EBX,EBP
1000604b  5d                   POP EBP
1000604c  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000604f  55                   PUSH EBP
10006050  8beb                 MOV EBP,EBX
10006052  81f900010000         CMP ECX,0x100
10006058  7505                 JNZ 0x1000605f
1000605a  b902000000           MOV ECX,0x2
1000605f  51                   PUSH ECX
10006060  e878ebffff           CALL 0x10004bdd
10006065  5d                   POP EBP
10006066  59                   POP ECX
10006067  5b                   POP EBX
10006068  c9                   LEAVE
10006069  c20c00               RET 0xc
; undefined 4 bytes at 1000606c

; ==== FUNCTION FUN_10006070 entry=10006070 sig=undefined4 __stdcall FUN_10006070(void)
10006070  56                   PUSH ESI
10006071  e8ea020000           CALL 0x10006360
10006076  ff15e0610110         CALL dword ptr [0x100161e0]
1000607c  83f8ff               CMP EAX,-0x1
1000607f  a330070110           MOV [0x10010730],EAX
10006084  7442                 JZ 0x100060c8
10006086  6a74                 PUSH 0x74
10006088  6a01                 PUSH 0x1
1000608a  e8a12a0000           CALL 0x10008b30
1000608f  8bf0                 MOV ESI,EAX
10006091  83c408               ADD ESP,0x8
10006094  85f6                 TEST ESI,ESI
10006096  7430                 JZ 0x100060c8
10006098  a130070110           MOV EAX,[0x10010730]
1000609d  56                   PUSH ESI
1000609e  50                   PUSH EAX
1000609f  ff15dc610110         CALL dword ptr [0x100161dc]
100060a5  85c0                 TEST EAX,EAX
100060a7  741f                 JZ 0x100060c8
100060a9  56                   PUSH ESI
100060aa  e851000000           CALL 0x10006100
100060af  83c404               ADD ESP,0x4
100060b2  ff15d8610110         CALL dword ptr [0x100161d8]
100060b8  8906                 MOV dword ptr [ESI],EAX
100060ba  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
100060c1  b801000000           MOV EAX,0x1
100060c6  5e                   POP ESI
100060c7  c3                   RET
100060c8  33c0                 XOR EAX,EAX
100060ca  5e                   POP ESI
100060cb  c3                   RET
; undefined 4 bytes at 100060cc

; ==== FUNCTION FUN_100060d0 entry=100060d0 sig=undefined __stdcall FUN_100060d0(void)
100060d0  e8bb020000           CALL 0x10006390
100060d5  a130070110           MOV EAX,[0x10010730]
100060da  83f8ff               CMP EAX,-0x1
100060dd  7411                 JZ 0x100060f0
100060df  50                   PUSH EAX
100060e0  ff15e4610110         CALL dword ptr [0x100161e4]
100060e6  c70530070110ffffffff MOV dword ptr [0x10010730],0xffffffff
100060f0  c3                   RET
; undefined 15 bytes at 100060f1

; ==== FUNCTION FUN_10006100 entry=10006100 sig=undefined __cdecl FUN_10006100(int param_1)
10006100  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006104  c74050302c0110       MOV dword ptr [EAX + 0x50],0x10012c30
1000610b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10006112  c3                   RET
; undefined 13 bytes at 10006113

; ==== FUNCTION FUN_10006120 entry=10006120 sig=DWORD * __stdcall FUN_10006120(void)
10006120  56                   PUSH ESI
10006121  57                   PUSH EDI
10006122  ff15f0610110         CALL dword ptr [0x100161f0]
10006128  8bf8                 MOV EDI,EAX
1000612a  a130070110           MOV EAX,[0x10010730]
1000612f  50                   PUSH EAX
10006130  ff15ec610110         CALL dword ptr [0x100161ec]
10006136  8bf0                 MOV ESI,EAX
10006138  85f6                 TEST ESI,ESI
1000613a  7552                 JNZ 0x1000618e
1000613c  6a74                 PUSH 0x74
1000613e  6a01                 PUSH 0x1
10006140  e8eb290000           CALL 0x10008b30
10006145  8bf0                 MOV ESI,EAX
10006147  83c408               ADD ESP,0x8
1000614a  85f6                 TEST ESI,ESI
1000614c  7436                 JZ 0x10006184
1000614e  8b0d30070110         MOV ECX,dword ptr [0x10010730]
10006154  56                   PUSH ESI
10006155  51                   PUSH ECX
10006156  ff15dc610110         CALL dword ptr [0x100161dc]
1000615c  85c0                 TEST EAX,EAX
1000615e  7424                 JZ 0x10006184
10006160  56                   PUSH ESI
10006161  e89affffff           CALL 0x10006100
10006166  83c404               ADD ESP,0x4
10006169  ff15d8610110         CALL dword ptr [0x100161d8]
1000616f  57                   PUSH EDI
10006170  8906                 MOV dword ptr [ESI],EAX
10006172  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
10006179  ff15e8610110         CALL dword ptr [0x100161e8]
1000617f  8bc6                 MOV EAX,ESI
10006181  5f                   POP EDI
10006182  5e                   POP ESI
10006183  c3                   RET
10006184  6a10                 PUSH 0x10
10006186  e8e5ecffff           CALL 0x10004e70
1000618b  83c404               ADD ESP,0x4
1000618e  57                   PUSH EDI
1000618f  ff15e8610110         CALL dword ptr [0x100161e8]
10006195  8bc6                 MOV EAX,ESI
10006197  5f                   POP EDI
10006198  5e                   POP ESI
10006199  c3                   RET
; undefined 6 bytes at 1000619a

; ==== FUNCTION FUN_100061a0 entry=100061a0 sig=undefined __cdecl FUN_100061a0(undefined * param_1)
100061a0  a130070110           MOV EAX,[0x10010730]
100061a5  83f8ff               CMP EAX,-0x1
100061a8  0f848e000000         JZ 0x1000623c
100061ae  56                   PUSH ESI
100061af  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100061b3  85f6                 TEST ESI,ESI
100061b5  750d                 JNZ 0x100061c4
100061b7  50                   PUSH EAX
100061b8  ff15ec610110         CALL dword ptr [0x100161ec]
100061be  8bf0                 MOV ESI,EAX
100061c0  85f6                 TEST ESI,ESI
100061c2  7469                 JZ 0x1000622d
100061c4  8b4624               MOV EAX,dword ptr [ESI + 0x24]
100061c7  85c0                 TEST EAX,EAX
100061c9  7409                 JZ 0x100061d4
100061cb  50                   PUSH EAX
100061cc  e8dfecffff           CALL 0x10004eb0
100061d1  83c404               ADD ESP,0x4
100061d4  8b4628               MOV EAX,dword ptr [ESI + 0x28]
100061d7  85c0                 TEST EAX,EAX
100061d9  7409                 JZ 0x100061e4
100061db  50                   PUSH EAX
100061dc  e8cfecffff           CALL 0x10004eb0
100061e1  83c404               ADD ESP,0x4
100061e4  8b4630               MOV EAX,dword ptr [ESI + 0x30]
100061e7  85c0                 TEST EAX,EAX
100061e9  7409                 JZ 0x100061f4
100061eb  50                   PUSH EAX
100061ec  e8bfecffff           CALL 0x10004eb0
100061f1  83c404               ADD ESP,0x4
100061f4  8b4638               MOV EAX,dword ptr [ESI + 0x38]
100061f7  85c0                 TEST EAX,EAX
100061f9  7409                 JZ 0x10006204
100061fb  50                   PUSH EAX
100061fc  e8afecffff           CALL 0x10004eb0
10006201  83c404               ADD ESP,0x4
10006204  8b4640               MOV EAX,dword ptr [ESI + 0x40]
10006207  85c0                 TEST EAX,EAX
10006209  7409                 JZ 0x10006214
1000620b  50                   PUSH EAX
1000620c  e89fecffff           CALL 0x10004eb0
10006211  83c404               ADD ESP,0x4
10006214  8b4644               MOV EAX,dword ptr [ESI + 0x44]
10006217  85c0                 TEST EAX,EAX
10006219  7409                 JZ 0x10006224
1000621b  50                   PUSH EAX
1000621c  e88fecffff           CALL 0x10004eb0
10006221  83c404               ADD ESP,0x4
10006224  56                   PUSH ESI
10006225  e886ecffff           CALL 0x10004eb0
1000622a  83c404               ADD ESP,0x4
1000622d  a130070110           MOV EAX,[0x10010730]
10006232  6a00                 PUSH 0x0
10006234  50                   PUSH EAX
10006235  ff15dc610110         CALL dword ptr [0x100161dc]
1000623b  5e                   POP ESI
1000623c  c3                   RET
; undefined 3 bytes at 1000623d

; ==== FUNCTION FUN_10006240 entry=10006240 sig=undefined __stdcall FUN_10006240(void)
10006240  55                   PUSH EBP
10006241  8bec                 MOV EBP,ESP
10006243  6aff                 PUSH -0x1
10006245  68c0ea0010           PUSH 0x1000eac0
1000624a  68588a0010           PUSH 0x10008a58
1000624f  64a100000000         MOV EAX,FS:[0x0]
10006255  50                   PUSH EAX
10006256  64892500000000       MOV dword ptr FS:[0x0],ESP
1000625d  83ec08               SUB ESP,0x8
10006260  53                   PUSH EBX
10006261  56                   PUSH ESI
10006262  57                   PUSH EDI
10006263  8965e8               MOV dword ptr [EBP + -0x18],ESP
10006266  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000626d  e8aefeffff           CALL 0x10006120
10006272  8b4860               MOV ECX,dword ptr [EAX + 0x60]
10006275  85c9                 TEST ECX,ECX
10006277  7421                 JZ 0x1000629a
10006279  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
10006280  e89bfeffff           CALL 0x10006120
10006285  ff5060               CALL dword ptr [EAX + 0x60]
10006288  eb09                 JMP 0x10006293

; ==== FUNCTION FUN_1000628a entry=1000628a sig=undefined4 __stdcall FUN_1000628a(void)
1000628a  b801000000           MOV EAX,0x1
1000628f  c3                   RET

; ==== FUNCTION FUN_10006290 entry=10006290 sig=undefined __stdcall FUN_10006290(void)
10006290  8b65e8               MOV ESP,dword ptr [EBP + -0x18]

; ==== FUNCTION FUN_10006293 entry=10006293 sig=undefined __stdcall FUN_10006293(void)
10006293  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000629a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100062a1  e811000000           CALL 0x100062b7
100062a6  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
100062a9  64890d00000000       MOV dword ptr FS:[0x0],ECX
100062b0  5f                   POP EDI
100062b1  5e                   POP ESI
100062b2  5b                   POP EBX
100062b3  8be5                 MOV ESP,EBP
100062b5  5d                   POP EBP
100062b6  c3                   RET

; ==== FUNCTION _abort entry=100062b7 sig=noreturn void __cdecl _abort(void)
100062b7  e824290000           CALL 0x10008be0
100062bc  c3                   RET

; ==== FUNCTION FUN_100062bd entry=100062bd sig=undefined __stdcall FUN_100062bd(void)
100062bd  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
100062c0  64890d00000000       MOV dword ptr FS:[0x0],ECX
100062c7  5f                   POP EDI
100062c8  5e                   POP ESI
100062c9  5b                   POP EBX
100062ca  8be5                 MOV ESP,EBP
100062cc  5d                   POP EBP
100062cd  c3                   RET

; ==== FUNCTION FUN_100062ce entry=100062ce sig=undefined FUN_100062ce(void)
100062ce  90                   NOP
100062cf  90                   NOP

; ==== FUNCTION FUN_100062d0 entry=100062d0 sig=undefined __stdcall FUN_100062d0(void)
100062d0  55                   PUSH EBP
100062d1  8bec                 MOV EBP,ESP
100062d3  6aff                 PUSH -0x1
100062d5  68d8ea0010           PUSH 0x1000ead8
100062da  68588a0010           PUSH 0x10008a58
100062df  64a100000000         MOV EAX,FS:[0x0]
100062e5  50                   PUSH EAX
100062e6  64892500000000       MOV dword ptr FS:[0x0],ESP
100062ed  83ec08               SUB ESP,0x8
100062f0  53                   PUSH EBX
100062f1  56                   PUSH ESI
100062f2  57                   PUSH EDI
100062f3  8965e8               MOV dword ptr [EBP + -0x18],ESP
100062f6  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100062fd  a134070110           MOV EAX,[0x10010734]
10006302  85c0                 TEST EAX,EAX
10006304  741b                 JZ 0x10006321
10006306  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000630d  ffd0                 CALL EAX
1000630f  eb09                 JMP 0x1000631a

; ==== FUNCTION FUN_10006311 entry=10006311 sig=undefined4 __stdcall FUN_10006311(void)
10006311  b801000000           MOV EAX,0x1
10006316  c3                   RET

; ==== FUNCTION FUN_10006317 entry=10006317 sig=undefined __stdcall FUN_10006317(void)
10006317  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
1000631a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10006321  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10006328  e811000000           CALL 0x1000633e
1000632d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10006330  64890d00000000       MOV dword ptr FS:[0x0],ECX
10006337  5f                   POP EDI
10006338  5e                   POP ESI
10006339  5b                   POP EBX
1000633a  8be5                 MOV ESP,EBP
1000633c  5d                   POP EBP
1000633d  c3                   RET

; ==== FUNCTION FUN_1000633e entry=1000633e sig=undefined __stdcall FUN_1000633e(void)
1000633e  e8fdfeffff           CALL 0x10006240
10006343  c3                   RET

; ==== FUNCTION FUN_10006344 entry=10006344 sig=undefined __stdcall FUN_10006344(void)
10006344  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10006347  64890d00000000       MOV dword ptr FS:[0x0],ECX
1000634e  5f                   POP EDI
1000634f  5e                   POP ESI
10006350  5b                   POP EBX
10006351  8be5                 MOV ESP,EBP
10006353  5d                   POP EBP
10006354  c3                   RET

; ==== FUNCTION FUN_10006355 entry=10006355 sig=undefined FUN_10006355(void)
10006355  90                   NOP
10006356  90                   NOP
10006357  90                   NOP
10006358  90                   NOP
10006359  90                   NOP
1000635a  90                   NOP
1000635b  90                   NOP
1000635c  90                   NOP
1000635d  90                   NOP
1000635e  90                   NOP
1000635f  90                   NOP

; ==== FUNCTION FUN_10006360 entry=10006360 sig=undefined __stdcall FUN_10006360(void)
10006360  a17c070110           MOV EAX,[0x1001077c]
10006365  56                   PUSH ESI
10006366  8b35f4610110         MOV ESI,dword ptr [0x100161f4]
1000636c  50                   PUSH EAX
1000636d  ffd6                 CALL ESI
1000636f  8b0d6c070110         MOV ECX,dword ptr [0x1001076c]
10006375  51                   PUSH ECX
10006376  ffd6                 CALL ESI
10006378  8b155c070110         MOV EDX,dword ptr [0x1001075c]
1000637e  52                   PUSH EDX
1000637f  ffd6                 CALL ESI
10006381  a13c070110           MOV EAX,[0x1001073c]
10006386  50                   PUSH EAX
10006387  ffd6                 CALL ESI
10006389  5e                   POP ESI
1000638a  c3                   RET
; undefined 5 bytes at 1000638b

; ==== FUNCTION FUN_10006390 entry=10006390 sig=undefined __stdcall FUN_10006390(void)
10006390  56                   PUSH ESI
10006391  57                   PUSH EDI
10006392  8b3df8610110         MOV EDI,dword ptr [0x100161f8]
10006398  be38070110           MOV ESI,0x10010738
1000639d  8b06                 MOV EAX,dword ptr [ESI]
1000639f  85c0                 TEST EAX,EAX
100063a1  742e                 JZ 0x100063d1
100063a3  81fe7c070110         CMP ESI,0x1001077c
100063a9  7426                 JZ 0x100063d1
100063ab  81fe6c070110         CMP ESI,0x1001076c
100063b1  741e                 JZ 0x100063d1
100063b3  81fe5c070110         CMP ESI,0x1001075c
100063b9  7416                 JZ 0x100063d1
100063bb  81fe3c070110         CMP ESI,0x1001073c
100063c1  740e                 JZ 0x100063d1
100063c3  50                   PUSH EAX
100063c4  ffd7                 CALL EDI
100063c6  8b06                 MOV EAX,dword ptr [ESI]
100063c8  50                   PUSH EAX
100063c9  e8e2eaffff           CALL 0x10004eb0
100063ce  83c404               ADD ESP,0x4
100063d1  83c604               ADD ESI,0x4
100063d4  81fef8070110         CMP ESI,0x100107f8
100063da  7cc1                 JL 0x1000639d
100063dc  8b0d5c070110         MOV ECX,dword ptr [0x1001075c]
100063e2  51                   PUSH ECX
100063e3  ffd7                 CALL EDI
100063e5  8b156c070110         MOV EDX,dword ptr [0x1001076c]
100063eb  52                   PUSH EDX
100063ec  ffd7                 CALL EDI
100063ee  a17c070110           MOV EAX,[0x1001077c]
100063f3  50                   PUSH EAX
100063f4  ffd7                 CALL EDI
100063f6  8b0d3c070110         MOV ECX,dword ptr [0x1001073c]
100063fc  51                   PUSH ECX
100063fd  ffd7                 CALL EDI
100063ff  5f                   POP EDI
10006400  5e                   POP ESI
10006401  c3                   RET
; undefined 14 bytes at 10006402

; ==== FUNCTION FUN_10006410 entry=10006410 sig=undefined __cdecl FUN_10006410(int param_1)
10006410  55                   PUSH EBP
10006411  8bec                 MOV EBP,ESP
10006413  57                   PUSH EDI
10006414  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10006417  8b04bd38070110       MOV EAX,dword ptr [EDI*0x4 + 0x10010738]
1000641e  85c0                 TEST EAX,EAX
10006420  7553                 JNZ 0x10006475
10006422  56                   PUSH ESI
10006423  6a18                 PUSH 0x18
10006425  e8f6eaffff           CALL 0x10004f20
1000642a  8bf0                 MOV ESI,EAX
1000642c  83c404               ADD ESP,0x4
1000642f  85f6                 TEST ESI,ESI
10006431  750a                 JNZ 0x1000643d
10006433  6a11                 PUSH 0x11
10006435  e836eaffff           CALL 0x10004e70
1000643a  83c404               ADD ESP,0x4
1000643d  6a11                 PUSH 0x11
1000643f  e8ccffffff           CALL 0x10006410
10006444  8b04bd38070110       MOV EAX,dword ptr [EDI*0x4 + 0x10010738]
1000644b  83c404               ADD ESP,0x4
1000644e  85c0                 TEST EAX,EAX
10006450  56                   PUSH ESI
10006451  750f                 JNZ 0x10006462
10006453  ff15f4610110         CALL dword ptr [0x100161f4]
10006459  8934bd38070110       MOV dword ptr [EDI*0x4 + 0x10010738],ESI
10006460  eb08                 JMP 0x1000646a
10006462  e849eaffff           CALL 0x10004eb0
10006467  83c404               ADD ESP,0x4
1000646a  6a11                 PUSH 0x11
1000646c  e81f000000           CALL 0x10006490
10006471  83c404               ADD ESP,0x4
10006474  5e                   POP ESI
10006475  8b04bd38070110       MOV EAX,dword ptr [EDI*0x4 + 0x10010738]
1000647c  50                   PUSH EAX
1000647d  ff15fc610110         CALL dword ptr [0x100161fc]
10006483  5f                   POP EDI
10006484  5d                   POP EBP
10006485  c3                   RET
; undefined 10 bytes at 10006486

; ==== FUNCTION FUN_10006490 entry=10006490 sig=undefined __cdecl FUN_10006490(int param_1)
10006490  55                   PUSH EBP
10006491  8bec                 MOV EBP,ESP
10006493  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006496  8b0c8538070110       MOV ECX,dword ptr [EAX*0x4 + 0x10010738]
1000649d  51                   PUSH ECX
1000649e  ff1500620110         CALL dword ptr [0x10016200]
100064a4  5d                   POP EBP
100064a5  c3                   RET
; undefined 10 bytes at 100064a6

; ==== FUNCTION FUN_100064b0 entry=100064b0 sig=undefined __cdecl FUN_100064b0(uint param_1)
100064b0  55                   PUSH EBP
100064b1  8bec                 MOV EBP,ESP
100064b3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100064b6  3db82c0110           CMP EAX,0x10012cb8
100064bb  721d                 JC 0x100064da
100064bd  3d182f0110           CMP EAX,0x10012f18
100064c2  7716                 JA 0x100064da
100064c4  2db82c0110           SUB EAX,0x10012cb8
100064c9  c1f805               SAR EAX,0x5
100064cc  83c01c               ADD EAX,0x1c
100064cf  50                   PUSH EAX
100064d0  e83bffffff           CALL 0x10006410
100064d5  83c404               ADD ESP,0x4
100064d8  5d                   POP EBP
100064d9  c3                   RET
100064da  83c020               ADD EAX,0x20
100064dd  50                   PUSH EAX
100064de  ff15fc610110         CALL dword ptr [0x100161fc]
100064e4  5d                   POP EBP
100064e5  c3                   RET
; undefined 10 bytes at 100064e6

; ==== FUNCTION FUN_100064f0 entry=100064f0 sig=undefined __cdecl FUN_100064f0(int param_1, int param_2)
100064f0  55                   PUSH EBP
100064f1  8bec                 MOV EBP,ESP
100064f3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100064f6  83f814               CMP EAX,0x14
100064f9  7d0e                 JGE 0x10006509
100064fb  83c01c               ADD EAX,0x1c
100064fe  50                   PUSH EAX
100064ff  e80cffffff           CALL 0x10006410
10006504  83c404               ADD ESP,0x4
10006507  5d                   POP EBP
10006508  c3                   RET
10006509  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000650c  83c020               ADD EAX,0x20
1000650f  50                   PUSH EAX
10006510  ff15fc610110         CALL dword ptr [0x100161fc]
10006516  5d                   POP EBP
10006517  c3                   RET
; undefined 8 bytes at 10006518

; ==== FUNCTION FUN_10006520 entry=10006520 sig=undefined __cdecl FUN_10006520(uint param_1)
10006520  55                   PUSH EBP
10006521  8bec                 MOV EBP,ESP
10006523  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006526  3db82c0110           CMP EAX,0x10012cb8
1000652b  721d                 JC 0x1000654a
1000652d  3d182f0110           CMP EAX,0x10012f18
10006532  7716                 JA 0x1000654a
10006534  2db82c0110           SUB EAX,0x10012cb8
10006539  c1f805               SAR EAX,0x5
1000653c  83c01c               ADD EAX,0x1c
1000653f  50                   PUSH EAX
10006540  e84bffffff           CALL 0x10006490
10006545  83c404               ADD ESP,0x4
10006548  5d                   POP EBP
10006549  c3                   RET
1000654a  83c020               ADD EAX,0x20
1000654d  50                   PUSH EAX
1000654e  ff1500620110         CALL dword ptr [0x10016200]
10006554  5d                   POP EBP
10006555  c3                   RET
; undefined 10 bytes at 10006556

; ==== FUNCTION FUN_10006560 entry=10006560 sig=undefined __cdecl FUN_10006560(int param_1, int param_2)
10006560  55                   PUSH EBP
10006561  8bec                 MOV EBP,ESP
10006563  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006566  83f814               CMP EAX,0x14
10006569  7d0e                 JGE 0x10006579
1000656b  83c01c               ADD EAX,0x1c
1000656e  50                   PUSH EAX
1000656f  e81cffffff           CALL 0x10006490
10006574  83c404               ADD ESP,0x4
10006577  5d                   POP EBP
10006578  c3                   RET
10006579  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000657c  83c020               ADD EAX,0x20
1000657f  50                   PUSH EAX
10006580  ff1500620110         CALL dword ptr [0x10016200]
10006586  5d                   POP EBP
10006587  c3                   RET
; undefined 8 bytes at 10006588

; ==== FUNCTION FUN_10006590 entry=10006590 sig=undefined __stdcall FUN_10006590(void)
10006590  a1ec060110           MOV EAX,[0x100106ec]
10006595  85c0                 TEST EAX,EAX
10006597  7402                 JZ 0x1000659b
10006599  ffd0                 CALL EAX
1000659b  6814000110           PUSH 0x10010014
100065a0  6808000110           PUSH 0x10010008
100065a5  e826010000           CALL 0x100066d0
100065aa  83c408               ADD ESP,0x8
100065ad  6804000110           PUSH 0x10010004
100065b2  6800000110           PUSH 0x10010000
100065b7  e814010000           CALL 0x100066d0
100065bc  83c408               ADD ESP,0x8
100065bf  c3                   RET

; ==== FUNCTION __exit entry=100065c0 sig=noreturn void __cdecl __exit(int _Code)
100065c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100065c4  6a00                 PUSH 0x0
100065c6  6a01                 PUSH 0x1
100065c8  50                   PUSH EAX
100065c9  e822000000           CALL 0x100065f0
100065ce  83c40c               ADD ESP,0xc
100065d1  c3                   RET
; undefined 14 bytes at 100065d2

; ==== FUNCTION FUN_100065e0 entry=100065e0 sig=undefined __stdcall FUN_100065e0(void)
100065e0  6a01                 PUSH 0x1
100065e2  6a00                 PUSH 0x0
100065e4  6a00                 PUSH 0x0
100065e6  e805000000           CALL 0x100065f0
100065eb  83c40c               ADD ESP,0xc
100065ee  c3                   RET
; undefined 1 bytes at 100065ef

; ==== FUNCTION FUN_100065f0 entry=100065f0 sig=undefined __cdecl FUN_100065f0(UINT param_1, int param_2, int param_3)
100065f0  53                   PUSH EBX
100065f1  55                   PUSH EBP
100065f2  56                   PUSH ESI
100065f3  e8b8000000           CALL 0x100066b0
100065f8  a1c03f0110           MOV EAX,[0x10013fc0]
100065fd  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
10006601  83f801               CMP EAX,0x1
10006604  750e                 JNZ 0x10006614
10006606  55                   PUSH EBP
10006607  ff150c620110         CALL dword ptr [0x1001620c]
1000660d  50                   PUSH EAX
1000660e  ff1508620110         CALL dword ptr [0x10016208]
10006614  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006618  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000661c  85c0                 TEST EAX,EAX
1000661e  c705bc3f011001000000 MOV dword ptr [0x10013fbc],0x1
10006628  881db83f0110         MOV byte ptr [0x10013fb8],BL
1000662e  753e                 JNZ 0x1000666e
10006630  8b0dc8540110         MOV ECX,dword ptr [0x100154c8]
10006636  85c9                 TEST ECX,ECX
10006638  7422                 JZ 0x1000665c
1000663a  8b35c4540110         MOV ESI,dword ptr [0x100154c4]
10006640  83ee04               SUB ESI,0x4
10006643  3bf1                 CMP ESI,ECX
10006645  7215                 JC 0x1000665c
10006647  8b06                 MOV EAX,dword ptr [ESI]
10006649  85c0                 TEST EAX,EAX
1000664b  7408                 JZ 0x10006655
1000664d  ffd0                 CALL EAX
1000664f  8b0dc8540110         MOV ECX,dword ptr [0x100154c8]
10006655  83ee04               SUB ESI,0x4
10006658  3bf1                 CMP ESI,ECX
1000665a  73eb                 JNC 0x10006647
1000665c  6820000110           PUSH 0x10010020
10006661  6818000110           PUSH 0x10010018
10006666  e865000000           CALL 0x100066d0
1000666b  83c408               ADD ESP,0x8
1000666e  682c000110           PUSH 0x1001002c
10006673  6824000110           PUSH 0x10010024
10006678  e853000000           CALL 0x100066d0
1000667d  83c408               ADD ESP,0x8
10006680  85db                 TEST EBX,EBX
10006682  7409                 JZ 0x1000668d
10006684  e837000000           CALL 0x100066c0
10006689  5e                   POP ESI
1000668a  5d                   POP EBP
1000668b  5b                   POP EBX
1000668c  c3                   RET
1000668d  55                   PUSH EBP
1000668e  c705c03f011001000000 MOV dword ptr [0x10013fc0],0x1
10006698  ff1504620110         CALL dword ptr [0x10016204]
1000669e  5e                   POP ESI
1000669f  5d                   POP EBP
100066a0  5b                   POP EBX
100066a1  c3                   RET
; undefined 14 bytes at 100066a2

; ==== FUNCTION FUN_100066b0 entry=100066b0 sig=undefined __stdcall FUN_100066b0(void)
100066b0  6a0d                 PUSH 0xd
100066b2  e859fdffff           CALL 0x10006410
100066b7  83c404               ADD ESP,0x4
100066ba  c3                   RET
; undefined 5 bytes at 100066bb

; ==== FUNCTION FUN_100066c0 entry=100066c0 sig=undefined __stdcall FUN_100066c0(void)
100066c0  6a0d                 PUSH 0xd
100066c2  e8c9fdffff           CALL 0x10006490
100066c7  83c404               ADD ESP,0x4
100066ca  c3                   RET
; undefined 5 bytes at 100066cb

; ==== FUNCTION FUN_100066d0 entry=100066d0 sig=undefined __cdecl FUN_100066d0(undefined4 * param_1, undefined4 * param_2)
100066d0  56                   PUSH ESI
100066d1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100066d5  57                   PUSH EDI
100066d6  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100066da  3bf7                 CMP ESI,EDI
100066dc  730f                 JNC 0x100066ed
100066de  8b06                 MOV EAX,dword ptr [ESI]
100066e0  85c0                 TEST EAX,EAX
100066e2  7402                 JZ 0x100066e6
100066e4  ffd0                 CALL EAX
100066e6  83c604               ADD ESI,0x4
100066e9  3bf7                 CMP ESI,EDI
100066eb  72f1                 JC 0x100066de
100066ed  5f                   POP EDI
100066ee  5e                   POP ESI
100066ef  c3                   RET

; ==== FUNCTION FUN_100066f0 entry=100066f0 sig=undefined __stdcall FUN_100066f0(void)
100066f0  83ec48               SUB ESP,0x48
100066f3  53                   PUSH EBX
100066f4  55                   PUSH EBP
100066f5  56                   PUSH ESI
100066f6  57                   PUSH EDI
100066f7  6880040000           PUSH 0x480
100066fc  e81fe8ffff           CALL 0x10004f20
10006701  8bf0                 MOV ESI,EAX
10006703  33ff                 XOR EDI,EDI
10006705  83c404               ADD ESP,0x4
10006708  3bf7                 CMP ESI,EDI
1000670a  750a                 JNZ 0x10006716
1000670c  6a1b                 PUSH 0x1b
1000670e  e85de7ffff           CALL 0x10004e70
10006713  83c404               ADD ESP,0x4
10006716  8d8680040000         LEA EAX,[ESI + 0x480]
1000671c  8935c0530110         MOV dword ptr [0x100153c0],ESI
10006722  3bf0                 CMP ESI,EAX
10006724  c705c054011020000000 MOV dword ptr [0x100154c0],0x20
1000672e  b30a                 MOV BL,0xa
10006730  7323                 JNC 0x10006755
10006732  c6460400             MOV byte ptr [ESI + 0x4],0x0
10006736  c706ffffffff         MOV dword ptr [ESI],0xffffffff
1000673c  885e05               MOV byte ptr [ESI + 0x5],BL
1000673f  897e08               MOV dword ptr [ESI + 0x8],EDI
10006742  8b0dc0530110         MOV ECX,dword ptr [0x100153c0]
10006748  83c624               ADD ESI,0x24
1000674b  81c180040000         ADD ECX,0x480
10006751  3bf1                 CMP ESI,ECX
10006753  72dd                 JC 0x10006732
10006755  8d542414             LEA EDX,[ESP + 0x14]
10006759  52                   PUSH EDX
1000675a  ff158c610110         CALL dword ptr [0x1001618c]
10006760  66397c2446           CMP word ptr [ESP + 0x46],DI
10006765  0f84fd000000         JZ 0x10006868
1000676b  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000676f  3bc7                 CMP EAX,EDI
10006771  0f84f1000000         JZ 0x10006868
10006777  8b08                 MOV ECX,dword ptr [EAX]
10006779  8d7804               LEA EDI,[EAX + 0x4]
1000677c  81f900080000         CMP ECX,0x800
10006782  894c2410             MOV dword ptr [ESP + 0x10],ECX
10006786  8d2c0f               LEA EBP,[EDI + ECX*0x1]
10006789  7c08                 JL 0x10006793
1000678b  c744241000080000     MOV dword ptr [ESP + 0x10],0x800
10006793  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006797  8b0dc0540110         MOV ECX,dword ptr [0x100154c0]
1000679d  3bc8                 CMP ECX,EAX
1000679f  7d70                 JGE 0x10006811
100067a1  bec4530110           MOV ESI,0x100153c4
100067a6  6880040000           PUSH 0x480
100067ab  e870e7ffff           CALL 0x10004f20
100067b0  33c9                 XOR ECX,ECX
100067b2  83c404               ADD ESP,0x4
100067b5  3bc1                 CMP EAX,ECX
100067b7  744c                 JZ 0x10006805
100067b9  8b15c0540110         MOV EDX,dword ptr [0x100154c0]
100067bf  8906                 MOV dword ptr [ESI],EAX
100067c1  83c220               ADD EDX,0x20
100067c4  8915c0540110         MOV dword ptr [0x100154c0],EDX
100067ca  8d9080040000         LEA EDX,[EAX + 0x480]
100067d0  3bc2                 CMP EAX,EDX
100067d2  731f                 JNC 0x100067f3
100067d4  c6400400             MOV byte ptr [EAX + 0x4],0x0
100067d8  c700ffffffff         MOV dword ptr [EAX],0xffffffff
100067de  885805               MOV byte ptr [EAX + 0x5],BL
100067e1  894808               MOV dword ptr [EAX + 0x8],ECX
100067e4  8b16                 MOV EDX,dword ptr [ESI]
100067e6  83c024               ADD EAX,0x24
100067e9  81c280040000         ADD EDX,0x480
100067ef  3bc2                 CMP EAX,EDX
100067f1  72e1                 JC 0x100067d4
100067f3  a1c0540110           MOV EAX,[0x100154c0]
100067f8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100067fc  83c604               ADD ESI,0x4
100067ff  3bc2                 CMP EAX,EDX
10006801  7ca3                 JL 0x100067a6
10006803  eb0e                 JMP 0x10006813
10006805  8b15c0540110         MOV EDX,dword ptr [0x100154c0]
1000680b  89542410             MOV dword ptr [ESP + 0x10],EDX
1000680f  eb02                 JMP 0x10006813
10006811  33c9                 XOR ECX,ECX
10006813  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006817  33f6                 XOR ESI,ESI
10006819  3bc1                 CMP EAX,ECX
1000681b  7e4b                 JLE 0x10006868
1000681d  8b4d00               MOV ECX,dword ptr [EBP]
10006820  83f9ff               CMP ECX,-0x1
10006823  7436                 JZ 0x1000685b
10006825  8a07                 MOV AL,byte ptr [EDI]
10006827  a801                 TEST AL,0x1
10006829  7430                 JZ 0x1000685b
1000682b  a808                 TEST AL,0x8
1000682d  750b                 JNZ 0x1000683a
1000682f  51                   PUSH ECX
10006830  ff1518620110         CALL dword ptr [0x10016218]
10006836  85c0                 TEST EAX,EAX
10006838  7421                 JZ 0x1000685b
1000683a  8bce                 MOV ECX,ESI
1000683c  8bc6                 MOV EAX,ESI
1000683e  c1f905               SAR ECX,0x5
10006841  83e01f               AND EAX,0x1f
10006844  8d14c0               LEA EDX,[EAX + EAX*0x8]
10006847  8b048dc0530110       MOV EAX,dword ptr [ECX*0x4 + 0x100153c0]
1000684e  8b4d00               MOV ECX,dword ptr [EBP]
10006851  8d0490               LEA EAX,[EAX + EDX*0x4]
10006854  8908                 MOV dword ptr [EAX],ECX
10006856  8a17                 MOV DL,byte ptr [EDI]
10006858  885004               MOV byte ptr [EAX + 0x4],DL
1000685b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000685f  46                   INC ESI
10006860  47                   INC EDI
10006861  83c504               ADD EBP,0x4
10006864  3bf0                 CMP ESI,EAX
10006866  7cb5                 JL 0x1000681d
10006868  8b1d14620110         MOV EBX,dword ptr [0x10016214]
1000686e  33ed                 XOR EBP,EBP
10006870  8b0dc0530110         MOV ECX,dword ptr [0x100153c0]
10006876  8d44ed00             LEA EAX,[EBP + EBP*0x8]
1000687a  8d3481               LEA ESI,[ECX + EAX*0x4]
1000687d  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
10006880  83f8ff               CMP EAX,-0x1
10006883  7554                 JNZ 0x100068d9
10006885  85ed                 TEST EBP,EBP
10006887  c6460481             MOV byte ptr [ESI + 0x4],0x81
1000688b  7507                 JNZ 0x10006894
1000688d  b8f6ffffff           MOV EAX,0xfffffff6
10006892  eb0a                 JMP 0x1000689e
10006894  8bc5                 MOV EAX,EBP
10006896  48                   DEC EAX
10006897  f7d8                 NEG EAX
10006899  1bc0                 SBB EAX,EAX
1000689b  83c0f5               ADD EAX,-0xb
1000689e  50                   PUSH EAX
1000689f  ffd3                 CALL EBX
100068a1  8bf8                 MOV EDI,EAX
100068a3  83ffff               CMP EDI,-0x1
100068a6  742a                 JZ 0x100068d2
100068a8  57                   PUSH EDI
100068a9  ff1518620110         CALL dword ptr [0x10016218]
100068af  85c0                 TEST EAX,EAX
100068b1  741f                 JZ 0x100068d2
100068b3  25ff000000           AND EAX,0xff
100068b8  893e                 MOV dword ptr [ESI],EDI
100068ba  83f802               CMP EAX,0x2
100068bd  7507                 JNZ 0x100068c6
100068bf  8a4604               MOV AL,byte ptr [ESI + 0x4]
100068c2  0c40                 OR AL,0x40
100068c4  eb18                 JMP 0x100068de
100068c6  83f803               CMP EAX,0x3
100068c9  7516                 JNZ 0x100068e1
100068cb  8a4604               MOV AL,byte ptr [ESI + 0x4]
100068ce  0c08                 OR AL,0x8
100068d0  eb0c                 JMP 0x100068de
100068d2  8a4604               MOV AL,byte ptr [ESI + 0x4]
100068d5  0c40                 OR AL,0x40
100068d7  eb05                 JMP 0x100068de
100068d9  8a4604               MOV AL,byte ptr [ESI + 0x4]
100068dc  0c80                 OR AL,0x80
100068de  884604               MOV byte ptr [ESI + 0x4],AL
100068e1  45                   INC EBP
100068e2  83fd03               CMP EBP,0x3
100068e5  7c89                 JL 0x10006870
100068e7  8b15c0540110         MOV EDX,dword ptr [0x100154c0]
100068ed  52                   PUSH EDX
100068ee  ff1510620110         CALL dword ptr [0x10016210]
100068f4  5f                   POP EDI
100068f5  5e                   POP ESI
100068f6  5d                   POP EBP
100068f7  5b                   POP EBX
100068f8  83c448               ADD ESP,0x48
100068fb  c3                   RET
; undefined 4 bytes at 100068fc

; ==== FUNCTION FUN_10006900 entry=10006900 sig=undefined __stdcall FUN_10006900(void)
10006900  53                   PUSH EBX
10006901  55                   PUSH EBP
10006902  8b2df8610110         MOV EBP,dword ptr [0x100161f8]
10006908  56                   PUSH ESI
10006909  57                   PUSH EDI
1000690a  bbc0530110           MOV EBX,0x100153c0
1000690f  8b33                 MOV ESI,dword ptr [EBX]
10006911  85f6                 TEST ESI,ESI
10006913  743a                 JZ 0x1000694f
10006915  8d8680040000         LEA EAX,[ESI + 0x480]
1000691b  3bf0                 CMP ESI,EAX
1000691d  731f                 JNC 0x1000693e
1000691f  8d7e0c               LEA EDI,[ESI + 0xc]
10006922  8b47fc               MOV EAX,dword ptr [EDI + -0x4]
10006925  85c0                 TEST EAX,EAX
10006927  7403                 JZ 0x1000692c
10006929  57                   PUSH EDI
1000692a  ffd5                 CALL EBP
1000692c  8b0b                 MOV ECX,dword ptr [EBX]
1000692e  83c624               ADD ESI,0x24
10006931  81c180040000         ADD ECX,0x480
10006937  83c724               ADD EDI,0x24
1000693a  3bf1                 CMP ESI,ECX
1000693c  72e4                 JC 0x10006922
1000693e  8b13                 MOV EDX,dword ptr [EBX]
10006940  52                   PUSH EDX
10006941  e86ae5ffff           CALL 0x10004eb0
10006946  83c404               ADD ESP,0x4
10006949  c70300000000         MOV dword ptr [EBX],0x0
1000694f  83c304               ADD EBX,0x4
10006952  81fbc0540110         CMP EBX,0x100154c0
10006958  7cb5                 JL 0x1000690f
1000695a  5f                   POP EDI
1000695b  5e                   POP ESI
1000695c  5d                   POP EBP
1000695d  5b                   POP EBX
1000695e  c3                   RET
; undefined 1 bytes at 1000695f

; ==== FUNCTION FUN_10006960 entry=10006960 sig=undefined __stdcall FUN_10006960(void)
10006960  51                   PUSH ECX
10006961  8b150c3f0110         MOV EDX,dword ptr [0x10013f0c]
10006967  53                   PUSH EBX
10006968  55                   PUSH EBP
10006969  56                   PUSH ESI
1000696a  8a02                 MOV AL,byte ptr [EDX]
1000696c  33f6                 XOR ESI,ESI
1000696e  84c0                 TEST AL,AL
10006970  57                   PUSH EDI
10006971  741d                 JZ 0x10006990
10006973  3c3d                 CMP AL,0x3d
10006975  7401                 JZ 0x10006978
10006977  46                   INC ESI
10006978  8bfa                 MOV EDI,EDX
1000697a  83c9ff               OR ECX,0xffffffff
1000697d  33c0                 XOR EAX,EAX
1000697f  f2ae                 SCASB.REPNE ES:EDI
10006981  f7d1                 NOT ECX
10006983  49                   DEC ECX
10006984  8a440a01             MOV AL,byte ptr [EDX + ECX*0x1 + 0x1]
10006988  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
1000698c  84c0                 TEST AL,AL
1000698e  75e3                 JNZ 0x10006973
10006990  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
10006997  50                   PUSH EAX
10006998  e883e5ffff           CALL 0x10004f20
1000699d  8bf0                 MOV ESI,EAX
1000699f  83c404               ADD ESP,0x4
100069a2  85f6                 TEST ESI,ESI
100069a4  89742410             MOV dword ptr [ESP + 0x10],ESI
100069a8  8935a03f0110         MOV dword ptr [0x10013fa0],ESI
100069ae  750a                 JNZ 0x100069ba
100069b0  6a09                 PUSH 0x9
100069b2  e8b9e4ffff           CALL 0x10004e70
100069b7  83c404               ADD ESP,0x4
100069ba  8b2d0c3f0110         MOV EBP,dword ptr [0x10013f0c]
100069c0  8a5500               MOV DL,byte ptr [EBP]
100069c3  84d2                 TEST DL,DL
100069c5  7463                 JZ 0x10006a2a
100069c7  8bfd                 MOV EDI,EBP
100069c9  83c9ff               OR ECX,0xffffffff
100069cc  33c0                 XOR EAX,EAX
100069ce  f2ae                 SCASB.REPNE ES:EDI
100069d0  f7d1                 NOT ECX
100069d2  49                   DEC ECX
100069d3  8bd9                 MOV EBX,ECX
100069d5  43                   INC EBX
100069d6  80fa3d               CMP DL,0x3d
100069d9  7445                 JZ 0x10006a20
100069db  53                   PUSH EBX
100069dc  e83fe5ffff           CALL 0x10004f20
100069e1  83c404               ADD ESP,0x4
100069e4  8906                 MOV dword ptr [ESI],EAX
100069e6  85c0                 TEST EAX,EAX
100069e8  750a                 JNZ 0x100069f4
100069ea  6a09                 PUSH 0x9
100069ec  e87fe4ffff           CALL 0x10004e70
100069f1  83c404               ADD ESP,0x4
100069f4  8bfd                 MOV EDI,EBP
100069f6  83c9ff               OR ECX,0xffffffff
100069f9  33c0                 XOR EAX,EAX
100069fb  f2ae                 SCASB.REPNE ES:EDI
100069fd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006a01  f7d1                 NOT ECX
10006a03  2bf9                 SUB EDI,ECX
10006a05  8bd1                 MOV EDX,ECX
10006a07  8bf7                 MOV ESI,EDI
10006a09  8b38                 MOV EDI,dword ptr [EAX]
10006a0b  c1e902               SHR ECX,0x2
10006a0e  f3a5                 MOVSD.REP ES:EDI,ESI
10006a10  8bca                 MOV ECX,EDX
10006a12  83e103               AND ECX,0x3
10006a15  83c004               ADD EAX,0x4
10006a18  f3a4                 MOVSB.REP ES:EDI,ESI
10006a1a  89442410             MOV dword ptr [ESP + 0x10],EAX
10006a1e  8bf0                 MOV ESI,EAX
10006a20  8a541d00             MOV DL,byte ptr [EBP + EBX*0x1]
10006a24  03eb                 ADD EBP,EBX
10006a26  84d2                 TEST DL,DL
10006a28  759d                 JNZ 0x100069c7
10006a2a  a10c3f0110           MOV EAX,[0x10013f0c]
10006a2f  50                   PUSH EAX
10006a30  e87be4ffff           CALL 0x10004eb0
10006a35  83c404               ADD ESP,0x4
10006a38  c7050c3f011000000000 MOV dword ptr [0x10013f0c],0x0
10006a42  c70600000000         MOV dword ptr [ESI],0x0
10006a48  5f                   POP EDI
10006a49  5e                   POP ESI
10006a4a  5d                   POP EBP
10006a4b  5b                   POP EBX
10006a4c  59                   POP ECX
10006a4d  c3                   RET
; undefined 2 bytes at 10006a4e

; ==== FUNCTION FUN_10006a50 entry=10006a50 sig=undefined __stdcall FUN_10006a50(void)
10006a50  83ec08               SUB ESP,0x8
10006a53  56                   PUSH ESI
10006a54  57                   PUSH EDI
10006a55  6804010000           PUSH 0x104
10006a5a  68c83f0110           PUSH 0x10013fc8
10006a5f  6a00                 PUSH 0x0
10006a61  ff1590610110         CALL dword ptr [0x10016190]
10006a67  8b3dcc540110         MOV EDI,dword ptr [0x100154cc]
10006a6d  c705b03f0110c83f0110 MOV dword ptr [0x10013fb0],0x10013fc8
10006a77  803f00               CMP byte ptr [EDI],0x0
10006a7a  7505                 JNZ 0x10006a81
10006a7c  bfc83f0110           MOV EDI,0x10013fc8
10006a81  8d44240c             LEA EAX,[ESP + 0xc]
10006a85  8d4c2408             LEA ECX,[ESP + 0x8]
10006a89  50                   PUSH EAX
10006a8a  51                   PUSH ECX
10006a8b  6a00                 PUSH 0x0
10006a8d  6a00                 PUSH 0x0
10006a8f  57                   PUSH EDI
10006a90  e85b000000           CALL 0x10006af0
10006a95  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10006a99  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006a9d  83c414               ADD ESP,0x14
10006aa0  8d0c82               LEA ECX,[EDX + EAX*0x4]
10006aa3  51                   PUSH ECX
10006aa4  e877e4ffff           CALL 0x10004f20
10006aa9  8bf0                 MOV ESI,EAX
10006aab  83c404               ADD ESP,0x4
10006aae  85f6                 TEST ESI,ESI
10006ab0  750a                 JNZ 0x10006abc
10006ab2  6a08                 PUSH 0x8
10006ab4  e8b7e3ffff           CALL 0x10004e70
10006ab9  83c404               ADD ESP,0x4
10006abc  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10006ac0  8d54240c             LEA EDX,[ESP + 0xc]
10006ac4  52                   PUSH EDX
10006ac5  8d44240c             LEA EAX,[ESP + 0xc]
10006ac9  8d148e               LEA EDX,[ESI + ECX*0x4]
10006acc  50                   PUSH EAX
10006acd  52                   PUSH EDX
10006ace  56                   PUSH ESI
10006acf  57                   PUSH EDI
10006ad0  e81b000000           CALL 0x10006af0
10006ad5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006ad9  83c414               ADD ESP,0x14
10006adc  48                   DEC EAX
10006add  8935983f0110         MOV dword ptr [0x10013f98],ESI
10006ae3  5f                   POP EDI
10006ae4  a3943f0110           MOV [0x10013f94],EAX
10006ae9  5e                   POP ESI
10006aea  83c408               ADD ESP,0x8
10006aed  c3                   RET
; undefined 2 bytes at 10006aee

; ==== FUNCTION FUN_10006af0 entry=10006af0 sig=undefined __cdecl FUN_10006af0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10006af0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006af4  53                   PUSH EBX
10006af5  55                   PUSH EBP
10006af6  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
10006afa  56                   PUSH ESI
10006afb  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10006aff  57                   PUSH EDI
10006b00  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
10006b04  85ed                 TEST EBP,EBP
10006b06  c70700000000         MOV dword ptr [EDI],0x0
10006b0c  c70001000000         MOV dword ptr [EAX],0x1
10006b12  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006b16  bb04000000           MOV EBX,0x4
10006b1b  7409                 JZ 0x10006b26
10006b1d  897500               MOV dword ptr [EBP],ESI
10006b20  03eb                 ADD EBP,EBX
10006b22  896c2418             MOV dword ptr [ESP + 0x18],EBP
10006b26  803822               CMP byte ptr [EAX],0x22
10006b29  7556                 JNZ 0x10006b81
10006b2b  8a4801               MOV CL,byte ptr [EAX + 0x1]
10006b2e  40                   INC EAX
10006b2f  80f922               CMP CL,0x22
10006b32  7438                 JZ 0x10006b6c
10006b34  84c9                 TEST CL,CL
10006b36  7434                 JZ 0x10006b6c
10006b38  81e1ff000000         AND ECX,0xff
10006b3e  8499d1400110         TEST byte ptr [ECX + 0x100140d1],BL
10006b44  740f                 JZ 0x10006b55
10006b46  8b17                 MOV EDX,dword ptr [EDI]
10006b48  42                   INC EDX
10006b49  85f6                 TEST ESI,ESI
10006b4b  8917                 MOV dword ptr [EDI],EDX
10006b4d  7406                 JZ 0x10006b55
10006b4f  8a08                 MOV CL,byte ptr [EAX]
10006b51  880e                 MOV byte ptr [ESI],CL
10006b53  46                   INC ESI
10006b54  40                   INC EAX
10006b55  8b17                 MOV EDX,dword ptr [EDI]
10006b57  42                   INC EDX
10006b58  85f6                 TEST ESI,ESI
10006b5a  8917                 MOV dword ptr [EDI],EDX
10006b5c  7405                 JZ 0x10006b63
10006b5e  8a10                 MOV DL,byte ptr [EAX]
10006b60  8816                 MOV byte ptr [ESI],DL
10006b62  46                   INC ESI
10006b63  8a4801               MOV CL,byte ptr [EAX + 0x1]
10006b66  40                   INC EAX
10006b67  80f922               CMP CL,0x22
10006b6a  75c8                 JNZ 0x10006b34
10006b6c  8b17                 MOV EDX,dword ptr [EDI]
10006b6e  42                   INC EDX
10006b6f  85f6                 TEST ESI,ESI
10006b71  8917                 MOV dword ptr [EDI],EDX
10006b73  7404                 JZ 0x10006b79
10006b75  c60600               MOV byte ptr [ESI],0x0
10006b78  46                   INC ESI
10006b79  803822               CMP byte ptr [EAX],0x22
10006b7c  7556                 JNZ 0x10006bd4
10006b7e  40                   INC EAX
10006b7f  eb53                 JMP 0x10006bd4
10006b81  8b17                 MOV EDX,dword ptr [EDI]
10006b83  42                   INC EDX
10006b84  85f6                 TEST ESI,ESI
10006b86  8917                 MOV dword ptr [EDI],EDX
10006b88  7405                 JZ 0x10006b8f
10006b8a  8a08                 MOV CL,byte ptr [EAX]
10006b8c  880e                 MOV byte ptr [ESI],CL
10006b8e  46                   INC ESI
10006b8f  8a08                 MOV CL,byte ptr [EAX]
10006b91  40                   INC EAX
10006b92  884c2424             MOV byte ptr [ESP + 0x24],CL
10006b96  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10006b9a  81e2ff000000         AND EDX,0xff
10006ba0  849ad1400110         TEST byte ptr [EDX + 0x100140d1],BL
10006ba6  740f                 JZ 0x10006bb7
10006ba8  8b17                 MOV EDX,dword ptr [EDI]
10006baa  42                   INC EDX
10006bab  85f6                 TEST ESI,ESI
10006bad  8917                 MOV dword ptr [EDI],EDX
10006baf  7405                 JZ 0x10006bb6
10006bb1  8a10                 MOV DL,byte ptr [EAX]
10006bb3  8816                 MOV byte ptr [ESI],DL
10006bb5  46                   INC ESI
10006bb6  40                   INC EAX
10006bb7  80f920               CMP CL,0x20
10006bba  7409                 JZ 0x10006bc5
10006bbc  84c9                 TEST CL,CL
10006bbe  7409                 JZ 0x10006bc9
10006bc0  80f909               CMP CL,0x9
10006bc3  75bc                 JNZ 0x10006b81
10006bc5  84c9                 TEST CL,CL
10006bc7  7503                 JNZ 0x10006bcc
10006bc9  48                   DEC EAX
10006bca  eb08                 JMP 0x10006bd4
10006bcc  85f6                 TEST ESI,ESI
10006bce  7404                 JZ 0x10006bd4
10006bd0  c646ff00             MOV byte ptr [ESI + -0x1],0x0
10006bd4  33d2                 XOR EDX,EDX
10006bd6  89542424             MOV dword ptr [ESP + 0x24],EDX
10006bda  803800               CMP byte ptr [EAX],0x0
10006bdd  0f8403010000         JZ 0x10006ce6
10006be3  8a08                 MOV CL,byte ptr [EAX]
10006be5  80f920               CMP CL,0x20
10006be8  7405                 JZ 0x10006bef
10006bea  80f909               CMP CL,0x9
10006bed  7503                 JNZ 0x10006bf2
10006bef  40                   INC EAX
10006bf0  ebf1                 JMP 0x10006be3
10006bf2  803800               CMP byte ptr [EAX],0x0
10006bf5  0f84eb000000         JZ 0x10006ce6
10006bfb  85ed                 TEST EBP,EBP
10006bfd  7409                 JZ 0x10006c08
10006bff  897500               MOV dword ptr [EBP],ESI
10006c02  03eb                 ADD EBP,EBX
10006c04  896c2418             MOV dword ptr [ESP + 0x18],EBP
10006c08  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10006c0c  ff01                 INC dword ptr [ECX]
10006c0e  8a18                 MOV BL,byte ptr [EAX]
10006c10  33c9                 XOR ECX,ECX
10006c12  80fb5c               CMP BL,0x5c
10006c15  bd01000000           MOV EBP,0x1
10006c1a  750a                 JNZ 0x10006c26
10006c1c  8a5801               MOV BL,byte ptr [EAX + 0x1]
10006c1f  40                   INC EAX
10006c20  41                   INC ECX
10006c21  80fb5c               CMP BL,0x5c
10006c24  74f6                 JZ 0x10006c1c
10006c26  803822               CMP byte ptr [EAX],0x22
10006c29  7525                 JNZ 0x10006c50
10006c2b  f6c101               TEST CL,0x1
10006c2e  751e                 JNZ 0x10006c4e
10006c30  85d2                 TEST EDX,EDX
10006c32  7409                 JZ 0x10006c3d
10006c34  80780122             CMP byte ptr [EAX + 0x1],0x22
10006c38  7503                 JNZ 0x10006c3d
10006c3a  40                   INC EAX
10006c3b  eb02                 JMP 0x10006c3f
10006c3d  33ed                 XOR EBP,EBP
10006c3f  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10006c43  33d2                 XOR EDX,EDX
10006c45  85db                 TEST EBX,EBX
10006c47  0f94c2               SETZ DL
10006c4a  89542424             MOV dword ptr [ESP + 0x24],EDX
10006c4e  d1e9                 SHR ECX,0x1
10006c50  8bd9                 MOV EBX,ECX
10006c52  49                   DEC ECX
10006c53  85db                 TEST EBX,EBX
10006c55  7411                 JZ 0x10006c68
10006c57  41                   INC ECX
10006c58  85f6                 TEST ESI,ESI
10006c5a  7404                 JZ 0x10006c60
10006c5c  c6065c               MOV byte ptr [ESI],0x5c
10006c5f  46                   INC ESI
10006c60  8b1f                 MOV EBX,dword ptr [EDI]
10006c62  43                   INC EBX
10006c63  49                   DEC ECX
10006c64  891f                 MOV dword ptr [EDI],EBX
10006c66  75f0                 JNZ 0x10006c58
10006c68  8a08                 MOV CL,byte ptr [EAX]
10006c6a  84c9                 TEST CL,CL
10006c6c  745d                 JZ 0x10006ccb
10006c6e  85d2                 TEST EDX,EDX
10006c70  750a                 JNZ 0x10006c7c
10006c72  80f920               CMP CL,0x20
10006c75  7454                 JZ 0x10006ccb
10006c77  80f909               CMP CL,0x9
10006c7a  744f                 JZ 0x10006ccb
10006c7c  85ed                 TEST EBP,EBP
10006c7e  7445                 JZ 0x10006cc5
10006c80  85f6                 TEST ESI,ESI
10006c82  742a                 JZ 0x10006cae
10006c84  8bd9                 MOV EBX,ECX
10006c86  81e3ff000000         AND EBX,0xff
10006c8c  f683d140011004       TEST byte ptr [EBX + 0x100140d1],0x4
10006c93  7409                 JZ 0x10006c9e
10006c95  880e                 MOV byte ptr [ESI],CL
10006c97  8b0f                 MOV ECX,dword ptr [EDI]
10006c99  46                   INC ESI
10006c9a  40                   INC EAX
10006c9b  41                   INC ECX
10006c9c  890f                 MOV dword ptr [EDI],ECX
10006c9e  8a08                 MOV CL,byte ptr [EAX]
10006ca0  880e                 MOV byte ptr [ESI],CL
10006ca2  8b0f                 MOV ECX,dword ptr [EDI]
10006ca4  46                   INC ESI
10006ca5  41                   INC ECX
10006ca6  890f                 MOV dword ptr [EDI],ECX
10006ca8  40                   INC EAX
10006ca9  e960ffffff           JMP 0x10006c0e
10006cae  81e1ff000000         AND ECX,0xff
10006cb4  f681d140011004       TEST byte ptr [ECX + 0x100140d1],0x4
10006cbb  7406                 JZ 0x10006cc3
10006cbd  8b0f                 MOV ECX,dword ptr [EDI]
10006cbf  40                   INC EAX
10006cc0  41                   INC ECX
10006cc1  890f                 MOV dword ptr [EDI],ECX
10006cc3  ff07                 INC dword ptr [EDI]
10006cc5  40                   INC EAX
10006cc6  e943ffffff           JMP 0x10006c0e
10006ccb  85f6                 TEST ESI,ESI
10006ccd  7404                 JZ 0x10006cd3
10006ccf  c60600               MOV byte ptr [ESI],0x0
10006cd2  46                   INC ESI
10006cd3  8b0f                 MOV ECX,dword ptr [EDI]
10006cd5  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10006cd9  41                   INC ECX
10006cda  bb04000000           MOV EBX,0x4
10006cdf  890f                 MOV dword ptr [EDI],ECX
10006ce1  e9f4feffff           JMP 0x10006bda
10006ce6  85ed                 TEST EBP,EBP
10006ce8  7407                 JZ 0x10006cf1
10006cea  c7450000000000       MOV dword ptr [EBP],0x0
10006cf1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10006cf5  5f                   POP EDI
10006cf6  5e                   POP ESI
10006cf7  5d                   POP EBP
10006cf8  8b08                 MOV ECX,dword ptr [EAX]
10006cfa  5b                   POP EBX
10006cfb  41                   INC ECX
10006cfc  8908                 MOV dword ptr [EAX],ECX
10006cfe  c3                   RET
; undefined 1 bytes at 10006cff

; ==== FUNCTION FUN_10006d00 entry=10006d00 sig=undefined4 __cdecl FUN_10006d00(int param_1)
10006d00  83ec14               SUB ESP,0x14
10006d03  53                   PUSH EBX
10006d04  55                   PUSH EBP
10006d05  56                   PUSH ESI
10006d06  57                   PUSH EDI
10006d07  6a19                 PUSH 0x19
10006d09  e802f7ffff           CALL 0x10006410
10006d0e  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10006d12  83c404               ADD ESP,0x4
10006d15  50                   PUSH EAX
10006d16  e805020000           CALL 0x10006f20
10006d1b  8be8                 MOV EBP,EAX
10006d1d  a1d4410110           MOV EAX,[0x100141d4]
10006d22  83c404               ADD ESP,0x4
10006d25  3be8                 CMP EBP,EAX
10006d27  896c2428             MOV dword ptr [ESP + 0x28],EBP
10006d2b  7514                 JNZ 0x10006d41
10006d2d  6a19                 PUSH 0x19
10006d2f  e85cf7ffff           CALL 0x10006490
10006d34  83c404               ADD ESP,0x4
10006d37  33c0                 XOR EAX,EAX
10006d39  5f                   POP EDI
10006d3a  5e                   POP ESI
10006d3b  5d                   POP EBP
10006d3c  5b                   POP EBX
10006d3d  83c414               ADD ESP,0x14
10006d40  c3                   RET
10006d41  33f6                 XOR ESI,ESI
10006d43  3bee                 CMP EBP,ESI
10006d45  0f84f2000000         JZ 0x10006e3d
10006d4b  33d2                 XOR EDX,EDX
10006d4d  b828080110           MOV EAX,0x10010828
10006d52  3928                 CMP dword ptr [EAX],EBP
10006d54  0f8411010000         JZ 0x10006e6b
10006d5a  83c030               ADD EAX,0x30
10006d5d  42                   INC EDX
10006d5e  3d18090110           CMP EAX,0x10010918
10006d63  72ed                 JC 0x10006d52
10006d65  8d4c2410             LEA ECX,[ESP + 0x10]
10006d69  51                   PUSH ECX
10006d6a  55                   PUSH EBP
10006d6b  ff1594610110         CALL dword ptr [0x10016194]
10006d71  83f801               CMP EAX,0x1
10006d74  0f85bb000000         JNZ 0x10006e35
10006d7a  b940000000           MOV ECX,0x40
10006d7f  33c0                 XOR EAX,EAX
10006d81  bfd0400110           MOV EDI,0x100140d0
10006d86  f3ab                 STOSD.REP ES:EDI
10006d88  aa                   STOSB ES:EDI
10006d89  837c241001           CMP dword ptr [ESP + 0x10],0x1
10006d8e  7671                 JBE 0x10006e01
10006d90  8a442416             MOV AL,byte ptr [ESP + 0x16]
10006d94  84c0                 TEST AL,AL
10006d96  7437                 JZ 0x10006dcf
10006d98  8d542417             LEA EDX,[ESP + 0x17]
10006d9c  8a0a                 MOV CL,byte ptr [EDX]
10006d9e  84c9                 TEST CL,CL
10006da0  742d                 JZ 0x10006dcf
10006da2  33c0                 XOR EAX,EAX
10006da4  81e1ff000000         AND ECX,0xff
10006daa  8a42ff               MOV AL,byte ptr [EDX + -0x1]
10006dad  3bc1                 CMP EAX,ECX
10006daf  7714                 JA 0x10006dc5
10006db1  8a98d1400110         MOV BL,byte ptr [EAX + 0x100140d1]
10006db7  80cb04               OR BL,0x4
10006dba  8898d1400110         MOV byte ptr [EAX + 0x100140d1],BL
10006dc0  40                   INC EAX
10006dc1  3bc1                 CMP EAX,ECX
10006dc3  76ec                 JBE 0x10006db1
10006dc5  8a4201               MOV AL,byte ptr [EDX + 0x1]
10006dc8  83c202               ADD EDX,0x2
10006dcb  84c0                 TEST AL,AL
10006dcd  75cd                 JNZ 0x10006d9c
10006dcf  b801000000           MOV EAX,0x1
10006dd4  8a98d1400110         MOV BL,byte ptr [EAX + 0x100140d1]
10006dda  80cb08               OR BL,0x8
10006ddd  8898d1400110         MOV byte ptr [EAX + 0x100140d1],BL
10006de3  40                   INC EAX
10006de4  3dff000000           CMP EAX,0xff
10006de9  72e9                 JC 0x10006dd4
10006deb  55                   PUSH EBP
10006dec  892dd4410110         MOV dword ptr [0x100141d4],EBP
10006df2  e879010000           CALL 0x10006f70
10006df7  83c404               ADD ESP,0x4
10006dfa  a3d8410110           MOV [0x100141d8],EAX
10006dff  eb0c                 JMP 0x10006e0d
10006e01  8935d4410110         MOV dword ptr [0x100141d4],ESI
10006e07  8935d8410110         MOV dword ptr [0x100141d8],ESI
10006e0d  33d2                 XOR EDX,EDX
10006e0f  6a19                 PUSH 0x19
10006e11  8915e0410110         MOV dword ptr [0x100141e0],EDX
10006e17  8915e4410110         MOV dword ptr [0x100141e4],EDX
10006e1d  8915e8410110         MOV dword ptr [0x100141e8],EDX
10006e23  e868f6ffff           CALL 0x10006490
10006e28  83c404               ADD ESP,0x4
10006e2b  33c0                 XOR EAX,EAX
10006e2d  5f                   POP EDI
10006e2e  5e                   POP ESI
10006e2f  5d                   POP EBP
10006e30  5b                   POP EBX
10006e31  83c414               ADD ESP,0x14
10006e34  c3                   RET
10006e35  3935ec410110         CMP dword ptr [0x100141ec],ESI
10006e3b  7419                 JZ 0x10006e56
10006e3d  e88e010000           CALL 0x10006fd0
10006e42  6a19                 PUSH 0x19
10006e44  e847f6ffff           CALL 0x10006490
10006e49  83c404               ADD ESP,0x4
10006e4c  33c0                 XOR EAX,EAX
10006e4e  5f                   POP EDI
10006e4f  5e                   POP ESI
10006e50  5d                   POP EBP
10006e51  5b                   POP EBX
10006e52  83c414               ADD ESP,0x14
10006e55  c3                   RET
10006e56  6a19                 PUSH 0x19
10006e58  e833f6ffff           CALL 0x10006490
10006e5d  83c404               ADD ESP,0x4
10006e60  83c8ff               OR EAX,0xffffffff
10006e63  5f                   POP EDI
10006e64  5e                   POP ESI
10006e65  5d                   POP EBP
10006e66  5b                   POP EBX
10006e67  83c414               ADD ESP,0x14
10006e6a  c3                   RET
10006e6b  b940000000           MOV ECX,0x40
10006e70  33c0                 XOR EAX,EAX
10006e72  bfd0400110           MOV EDI,0x100140d0
10006e77  8d1c52               LEA EBX,[EDX + EDX*0x2]
10006e7a  f3ab                 STOSD.REP ES:EDI
10006e7c  aa                   STOSB ES:EDI
10006e7d  33ff                 XOR EDI,EDI
10006e7f  c1e304               SHL EBX,0x4
10006e82  8dab38080110         LEA EBP,[EBX + 0x10010838]
10006e88  8a4500               MOV AL,byte ptr [EBP]
10006e8b  8bf5                 MOV ESI,EBP
10006e8d  84c0                 TEST AL,AL
10006e8f  7430                 JZ 0x10006ec1
10006e91  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10006e94  84c9                 TEST CL,CL
10006e96  7429                 JZ 0x10006ec1
10006e98  33c0                 XOR EAX,EAX
10006e9a  81e1ff000000         AND ECX,0xff
10006ea0  8a06                 MOV AL,byte ptr [ESI]
10006ea2  3bc1                 CMP EAX,ECX
10006ea4  7711                 JA 0x10006eb7
10006ea6  8a9720080110         MOV DL,byte ptr [EDI + 0x10010820]
10006eac  0890d1400110         OR byte ptr [EAX + 0x100140d1],DL
10006eb2  40                   INC EAX
10006eb3  3bc1                 CMP EAX,ECX
10006eb5  76f5                 JBE 0x10006eac
10006eb7  8a4602               MOV AL,byte ptr [ESI + 0x2]
10006eba  83c602               ADD ESI,0x2
10006ebd  84c0                 TEST AL,AL
10006ebf  75d0                 JNZ 0x10006e91
10006ec1  47                   INC EDI
10006ec2  83c508               ADD EBP,0x8
10006ec5  83ff04               CMP EDI,0x4
10006ec8  72be                 JC 0x10006e88
10006eca  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10006ece  50                   PUSH EAX
10006ecf  a3d4410110           MOV [0x100141d4],EAX
10006ed4  e897000000           CALL 0x10006f70
10006ed9  8b8b2c080110         MOV ECX,dword ptr [EBX + 0x1001082c]
10006edf  8b9330080110         MOV EDX,dword ptr [EBX + 0x10010830]
10006ee5  a3d8410110           MOV [0x100141d8],EAX
10006eea  8d832c080110         LEA EAX,[EBX + 0x1001082c]
10006ef0  83c404               ADD ESP,0x4
10006ef3  890de0410110         MOV dword ptr [0x100141e0],ECX
10006ef9  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10006efc  8915e4410110         MOV dword ptr [0x100141e4],EDX
10006f02  6a19                 PUSH 0x19
10006f04  a3e8410110           MOV [0x100141e8],EAX
10006f09  e882f5ffff           CALL 0x10006490
10006f0e  83c404               ADD ESP,0x4
10006f11  33c0                 XOR EAX,EAX
10006f13  5f                   POP EDI
10006f14  5e                   POP ESI
10006f15  5d                   POP EBP
10006f16  5b                   POP EBX
10006f17  83c414               ADD ESP,0x14
10006f1a  c3                   RET
; undefined 5 bytes at 10006f1b

; ==== FUNCTION FUN_10006f20 entry=10006f20 sig=int __cdecl FUN_10006f20(int param_1)
10006f20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006f24  c705ec41011000000000 MOV dword ptr [0x100141ec],0x0
10006f2e  83f8fe               CMP EAX,-0x2
10006f31  7510                 JNZ 0x10006f43
10006f33  c705ec41011001000000 MOV dword ptr [0x100141ec],0x1
10006f3d  ff25ac610110         JMP dword ptr [0x100161ac]
10006f43  83f8fd               CMP EAX,-0x3
10006f46  7510                 JNZ 0x10006f58
10006f48  c705ec41011001000000 MOV dword ptr [0x100141ec],0x1
10006f52  ff25b4610110         JMP dword ptr [0x100161b4]
10006f58  83f8fc               CMP EAX,-0x4
10006f5b  750f                 JNZ 0x10006f6c
10006f5d  a128420110           MOV EAX,[0x10014228]
10006f62  c705ec41011001000000 MOV dword ptr [0x100141ec],0x1
10006f6c  c3                   RET
; undefined 3 bytes at 10006f6d

; ==== FUNCTION FUN_10006f70 entry=10006f70 sig=undefined4 __cdecl FUN_10006f70(undefined4 param_1)
10006f70  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006f74  055cfcffff           ADD EAX,0xfffffc5c
10006f79  83f812               CMP EAX,0x12
10006f7c  7727                 JA 0x10006fa5
10006f7e  33c9                 XOR ECX,ECX
10006f80  8a88bc6f0010         MOV CL,byte ptr [EAX + 0x10006fbc]
switchD_10006f86::switchD:
10006f86  ff248da86f0010       JMP dword ptr [ECX*0x4 + 0x10006fa8]
switchD_10006f86::caseD_3a4:
10006f8d  b811040000           MOV EAX,0x411
10006f92  c3                   RET
switchD_10006f86::caseD_3a8:
10006f93  b804080000           MOV EAX,0x804
10006f98  c3                   RET
switchD_10006f86::caseD_3b5:
10006f99  b812040000           MOV EAX,0x412
10006f9e  c3                   RET
switchD_10006f86::caseD_3b6:
10006f9f  b804040000           MOV EAX,0x404
10006fa4  c3                   RET
switchD_10006f86::caseD_3a5:
10006fa5  33c0                 XOR EAX,EAX
10006fa7  c3                   RET
switchD_10006f86::switchdataD_10006fa8:
10006fa8  addr 10006f8d
10006fac  addr 10006f93
10006fb0  addr 10006f99
10006fb4  addr 10006f9f
10006fb8  addr 10006fa5
switchD_10006f86::switchdataD_10006fbc:
10006fbc  db 0h
10006fbd  db 4h
10006fbe  db 4h
10006fbf  db 4h
10006fc0  db 1h
10006fc1  db 4h
10006fc2  db 4h
10006fc3  db 4h
10006fc4  db 4h
10006fc5  db 4h
10006fc6  db 4h
10006fc7  db 4h
10006fc8  db 4h
10006fc9  db 4h
10006fca  db 4h
10006fcb  db 4h
10006fcc  db 4h
10006fcd  db 2h
10006fce  db 3h
; undefined 1 bytes at 10006fcf

; ==== FUNCTION FUN_10006fd0 entry=10006fd0 sig=undefined __stdcall FUN_10006fd0(void)
10006fd0  57                   PUSH EDI
10006fd1  b940000000           MOV ECX,0x40
10006fd6  33c0                 XOR EAX,EAX
10006fd8  bfd0400110           MOV EDI,0x100140d0
10006fdd  f3ab                 STOSD.REP ES:EDI
10006fdf  aa                   STOSB ES:EDI
10006fe0  33c0                 XOR EAX,EAX
10006fe2  5f                   POP EDI
10006fe3  a3d4410110           MOV [0x100141d4],EAX
10006fe8  a3d8410110           MOV [0x100141d8],EAX
10006fed  a3e0410110           MOV [0x100141e0],EAX
10006ff2  a3e4410110           MOV [0x100141e4],EAX
10006ff7  a3e8410110           MOV [0x100141e8],EAX
10006ffc  c3                   RET
; undefined 3 bytes at 10006ffd

; ==== FUNCTION FUN_10007000 entry=10007000 sig=undefined __stdcall FUN_10007000(void)
10007000  6afd                 PUSH -0x3
10007002  e8f9fcffff           CALL 0x10006d00
10007007  83c404               ADD ESP,0x4
1000700a  c3                   RET
; undefined 5 bytes at 1000700b

; ==== FUNCTION FUN_10007010 entry=10007010 sig=LPSTR __stdcall FUN_10007010(void)
10007010  a1f4410110           MOV EAX,[0x100141f4]
10007015  53                   PUSH EBX
10007016  55                   PUSH EBP
10007017  8b2d34620110         MOV EBP,dword ptr [0x10016234]
1000701d  56                   PUSH ESI
1000701e  33f6                 XOR ESI,ESI
10007020  33db                 XOR EBX,EBX
10007022  57                   PUSH EDI
10007023  8b3d38620110         MOV EDI,dword ptr [0x10016238]
10007029  85c0                 TEST EAX,EAX
1000702b  7525                 JNZ 0x10007052
1000702d  ffd7                 CALL EDI
1000702f  8bf0                 MOV ESI,EAX
10007031  85f6                 TEST ESI,ESI
10007033  7407                 JZ 0x1000703c
10007035  b801000000           MOV EAX,0x1
1000703a  eb11                 JMP 0x1000704d
1000703c  ffd5                 CALL EBP
1000703e  8bd8                 MOV EBX,EAX
10007040  85db                 TEST EBX,EBX
10007042  0f8417010000         JZ 0x1000715f
10007048  b802000000           MOV EAX,0x2
1000704d  a3f4410110           MOV [0x100141f4],EAX
10007052  83f801               CMP EAX,0x1
10007055  0f8597000000         JNZ 0x100070f2
1000705b  85f6                 TEST ESI,ESI
1000705d  750c                 JNZ 0x1000706b
1000705f  ffd7                 CALL EDI
10007061  8bf0                 MOV ESI,EAX
10007063  85f6                 TEST ESI,ESI
10007065  0f84f4000000         JZ 0x1000715f
1000706b  66833e00             CMP word ptr [ESI],0x0
1000706f  8bc6                 MOV EAX,ESI
10007071  7412                 JZ 0x10007085
10007073  83c002               ADD EAX,0x2
10007076  66833800             CMP word ptr [EAX],0x0
1000707a  75f7                 JNZ 0x10007073
1000707c  83c002               ADD EAX,0x2
1000707f  66833800             CMP word ptr [EAX],0x0
10007083  75ee                 JNZ 0x10007073
10007085  2bc6                 SUB EAX,ESI
10007087  6a00                 PUSH 0x0
10007089  d1f8                 SAR EAX,0x1
1000708b  40                   INC EAX
1000708c  6a00                 PUSH 0x0
1000708e  8be8                 MOV EBP,EAX
10007090  6a00                 PUSH 0x0
10007092  6a00                 PUSH 0x0
10007094  55                   PUSH EBP
10007095  56                   PUSH ESI
10007096  6a00                 PUSH 0x0
10007098  6a00                 PUSH 0x0
1000709a  ff153c620110         CALL dword ptr [0x1001623c]
100070a0  8bf8                 MOV EDI,EAX
100070a2  85ff                 TEST EDI,EDI
100070a4  743e                 JZ 0x100070e4
100070a6  57                   PUSH EDI
100070a7  e874deffff           CALL 0x10004f20
100070ac  8bd8                 MOV EBX,EAX
100070ae  83c404               ADD ESP,0x4
100070b1  85db                 TEST EBX,EBX
100070b3  742f                 JZ 0x100070e4
100070b5  6a00                 PUSH 0x0
100070b7  6a00                 PUSH 0x0
100070b9  57                   PUSH EDI
100070ba  53                   PUSH EBX
100070bb  55                   PUSH EBP
100070bc  56                   PUSH ESI
100070bd  6a00                 PUSH 0x0
100070bf  6a00                 PUSH 0x0
100070c1  ff153c620110         CALL dword ptr [0x1001623c]
100070c7  85c0                 TEST EAX,EAX
100070c9  750b                 JNZ 0x100070d6
100070cb  53                   PUSH EBX
100070cc  e8dfddffff           CALL 0x10004eb0
100070d1  83c404               ADD ESP,0x4
100070d4  33db                 XOR EBX,EBX
100070d6  56                   PUSH ESI
100070d7  ff1530620110         CALL dword ptr [0x10016230]
100070dd  8bc3                 MOV EAX,EBX
100070df  5f                   POP EDI
100070e0  5e                   POP ESI
100070e1  5d                   POP EBP
100070e2  5b                   POP EBX
100070e3  c3                   RET
100070e4  56                   PUSH ESI
100070e5  ff1530620110         CALL dword ptr [0x10016230]
100070eb  33c0                 XOR EAX,EAX
100070ed  5f                   POP EDI
100070ee  5e                   POP ESI
100070ef  5d                   POP EBP
100070f0  5b                   POP EBX
100070f1  c3                   RET
100070f2  83f802               CMP EAX,0x2
100070f5  7568                 JNZ 0x1000715f
100070f7  85db                 TEST EBX,EBX
100070f9  7508                 JNZ 0x10007103
100070fb  ffd5                 CALL EBP
100070fd  8bd8                 MOV EBX,EAX
100070ff  85db                 TEST EBX,EBX
10007101  745c                 JZ 0x1000715f
10007103  8a0b                 MOV CL,byte ptr [EBX]
10007105  8bc3                 MOV EAX,EBX
10007107  84c9                 TEST CL,CL
10007109  7410                 JZ 0x1000711b
1000710b  8a4801               MOV CL,byte ptr [EAX + 0x1]
1000710e  40                   INC EAX
1000710f  84c9                 TEST CL,CL
10007111  75f8                 JNZ 0x1000710b
10007113  8a4801               MOV CL,byte ptr [EAX + 0x1]
10007116  40                   INC EAX
10007117  84c9                 TEST CL,CL
10007119  75f0                 JNZ 0x1000710b
1000711b  2bc3                 SUB EAX,EBX
1000711d  40                   INC EAX
1000711e  8bf0                 MOV ESI,EAX
10007120  56                   PUSH ESI
10007121  e8faddffff           CALL 0x10004f20
10007126  8be8                 MOV EBP,EAX
10007128  83c404               ADD ESP,0x4
1000712b  85ed                 TEST EBP,EBP
1000712d  750e                 JNZ 0x1000713d
1000712f  53                   PUSH EBX
10007130  ff15b0610110         CALL dword ptr [0x100161b0]
10007136  33c0                 XOR EAX,EAX
10007138  5f                   POP EDI
10007139  5e                   POP ESI
1000713a  5d                   POP EBP
1000713b  5b                   POP EBX
1000713c  c3                   RET
1000713d  8bce                 MOV ECX,ESI
1000713f  8bf3                 MOV ESI,EBX
10007141  8bc1                 MOV EAX,ECX
10007143  8bfd                 MOV EDI,EBP
10007145  c1e902               SHR ECX,0x2
10007148  f3a5                 MOVSD.REP ES:EDI,ESI
1000714a  8bc8                 MOV ECX,EAX
1000714c  53                   PUSH EBX
1000714d  83e103               AND ECX,0x3
10007150  f3a4                 MOVSB.REP ES:EDI,ESI
10007152  ff15b0610110         CALL dword ptr [0x100161b0]
10007158  8bc5                 MOV EAX,EBP
1000715a  5f                   POP EDI
1000715b  5e                   POP ESI
1000715c  5d                   POP EBP
1000715d  5b                   POP EBX
1000715e  c3                   RET
1000715f  5f                   POP EDI
10007160  5e                   POP ESI
10007161  5d                   POP EBP
10007162  33c0                 XOR EAX,EAX
10007164  5b                   POP EBX
10007165  c3                   RET
; undefined 10 bytes at 10007166

; ==== FUNCTION FUN_10007170 entry=10007170 sig=undefined4 __stdcall FUN_10007170(void)
10007170  6a00                 PUSH 0x0
10007172  6800100000           PUSH 0x1000
10007177  6a00                 PUSH 0x0
10007179  ff1544620110         CALL dword ptr [0x10016244]
1000717f  85c0                 TEST EAX,EAX
10007181  a3a4530110           MOV [0x100153a4],EAX
10007186  7501                 JNZ 0x10007189
10007188  c3                   RET
10007189  e892020000           CALL 0x10007420
1000718e  85c0                 TEST EAX,EAX
10007190  750f                 JNZ 0x100071a1
10007192  a1a4530110           MOV EAX,[0x100153a4]
10007197  50                   PUSH EAX
10007198  ff1540620110         CALL dword ptr [0x10016240]
1000719e  33c0                 XOR EAX,EAX
100071a0  c3                   RET
100071a1  b801000000           MOV EAX,0x1
100071a6  c3                   RET
; undefined 9 bytes at 100071a7

; ==== FUNCTION FUN_100071b0 entry=100071b0 sig=undefined __stdcall FUN_100071b0(void)
100071b0  56                   PUSH ESI
100071b1  57                   PUSH EDI
100071b2  8b3d48620110         MOV EDI,dword ptr [0x10016248]
100071b8  beb0090110           MOV ESI,0x100109b0
100071bd  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100071c0  85c0                 TEST EAX,EAX
100071c2  740a                 JZ 0x100071ce
100071c4  6800800000           PUSH 0x8000
100071c9  6a00                 PUSH 0x0
100071cb  50                   PUSH EAX
100071cc  ffd7                 CALL EDI
100071ce  8b36                 MOV ESI,dword ptr [ESI]
100071d0  81feb0090110         CMP ESI,0x100109b0
100071d6  75e5                 JNZ 0x100071bd
100071d8  a1a4530110           MOV EAX,[0x100153a4]
100071dd  50                   PUSH EAX
100071de  ff1540620110         CALL dword ptr [0x10016240]
100071e4  5f                   POP EDI
100071e5  5e                   POP ESI
100071e6  c3                   RET
; undefined 9 bytes at 100071e7

; ==== FUNCTION FUN_100071f0 entry=100071f0 sig=undefined __cdecl FUN_100071f0(undefined4 param_1)
100071f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100071f4  a3183f0110           MOV [0x10013f18],EAX
100071f9  c3                   RET
; undefined 6 bytes at 100071fa

; ==== FUNCTION FUN_10007200 entry=10007200 sig=undefined __stdcall FUN_10007200(void)
10007200  a1143f0110           MOV EAX,[0x10013f14]
10007205  83f801               CMP EAX,0x1
10007208  740d                 JZ 0x10007217
1000720a  85c0                 TEST EAX,EAX
1000720c  752e                 JNZ 0x1000723c
1000720e  833d183f011001       CMP dword ptr [0x10013f18],0x1
10007215  7525                 JNZ 0x1000723c
10007217  68fc000000           PUSH 0xfc
1000721c  e81f000000           CALL 0x10007240
10007221  a1f8410110           MOV EAX,[0x100141f8]
10007226  83c404               ADD ESP,0x4
10007229  85c0                 TEST EAX,EAX
1000722b  7402                 JZ 0x1000722f
1000722d  ffd0                 CALL EAX
1000722f  68ff000000           PUSH 0xff
10007234  e807000000           CALL 0x10007240
10007239  83c404               ADD ESP,0x4
1000723c  c3                   RET
; undefined 3 bytes at 1000723d

; ==== FUNCTION FUN_10007240 entry=10007240 sig=undefined __cdecl FUN_10007240(undefined * param_1)
10007240  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10007244  81eca8010000         SUB ESP,0x1a8
1000724a  b820090110           MOV EAX,0x10010920
1000724f  53                   PUSH EBX
10007250  55                   PUSH EBP
10007251  56                   PUSH ESI
10007252  57                   PUSH EDI
10007253  33ed                 XOR EBP,EBP
10007255  3b08                 CMP ECX,dword ptr [EAX]
10007257  740b                 JZ 0x10007264
10007259  83c008               ADD EAX,0x8
1000725c  45                   INC EBP
1000725d  3db0090110           CMP EAX,0x100109b0
10007262  72f1                 JC 0x10007255
10007264  3b0ced20090110       CMP ECX,dword ptr [EBP*0x8 + 0x10010920]
1000726b  0f859a010000         JNZ 0x1000740b
10007271  a1143f0110           MOV EAX,[0x10013f14]
10007276  83f801               CMP EAX,0x1
10007279  0f844e010000         JZ 0x100073cd
1000727f  85c0                 TEST EAX,EAX
10007281  750d                 JNZ 0x10007290
10007283  833d183f011001       CMP dword ptr [0x10013f18],0x1
1000728a  0f843d010000         JZ 0x100073cd
10007290  81f9fc000000         CMP ECX,0xfc
10007296  0f846f010000         JZ 0x1000740b
1000729c  8d8424b4000000       LEA EAX,[ESP + 0xb4]
100072a3  6804010000           PUSH 0x104
100072a8  50                   PUSH EAX
100072a9  6a00                 PUSH 0x0
100072ab  ff1590610110         CALL dword ptr [0x10016190]
100072b1  85c0                 TEST EAX,EAX
100072b3  7516                 JNZ 0x100072cb
100072b5  b905000000           MOV ECX,0x5
100072ba  bec8ed0010           MOV ESI,0x1000edc8
100072bf  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
100072c6  f3a5                 MOVSD.REP ES:EDI,ESI
100072c8  66a5                 MOVSW ES:EDI,ESI
100072ca  a4                   MOVSB ES:EDI,ESI
100072cb  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
100072d2  83c9ff               OR ECX,0xffffffff
100072d5  33c0                 XOR EAX,EAX
100072d7  8d9c24b4000000       LEA EBX,[ESP + 0xb4]
100072de  f2ae                 SCASB.REPNE ES:EDI
100072e0  f7d1                 NOT ECX
100072e2  83f93c               CMP ECX,0x3c
100072e5  762d                 JBE 0x10007314
100072e7  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
100072ee  83c9ff               OR ECX,0xffffffff
100072f1  f2ae                 SCASB.REPNE ES:EDI
100072f3  f7d1                 NOT ECX
100072f5  49                   DEC ECX
100072f6  6a03                 PUSH 0x3
100072f8  8bd9                 MOV EBX,ECX
100072fa  8d8c24b8000000       LEA ECX,[ESP + 0xb8]
10007301  83e93b               SUB ECX,0x3b
10007304  68c4ed0010           PUSH 0x1000edc4
10007309  03d9                 ADD EBX,ECX
1000730b  53                   PUSH EBX
1000730c  e85f1a0000           CALL 0x10008d70
10007311  83c40c               ADD ESP,0xc
10007314  b906000000           MOV ECX,0x6
10007319  bea8ed0010           MOV ESI,0x1000eda8
1000731e  8d7c2414             LEA EDI,[ESP + 0x14]
10007322  33c0                 XOR EAX,EAX
10007324  f3a5                 MOVSD.REP ES:EDI,ESI
10007326  66a5                 MOVSW ES:EDI,ESI
10007328  83c9ff               OR ECX,0xffffffff
1000732b  8bfb                 MOV EDI,EBX
1000732d  f2ae                 SCASB.REPNE ES:EDI
1000732f  f7d1                 NOT ECX
10007331  2bf9                 SUB EDI,ECX
10007333  8d542414             LEA EDX,[ESP + 0x14]
10007337  8bd9                 MOV EBX,ECX
10007339  8bf7                 MOV ESI,EDI
1000733b  83c9ff               OR ECX,0xffffffff
1000733e  8bfa                 MOV EDI,EDX
10007340  f2ae                 SCASB.REPNE ES:EDI
10007342  8bcb                 MOV ECX,EBX
10007344  4f                   DEC EDI
10007345  c1e902               SHR ECX,0x2
10007348  f3a5                 MOVSD.REP ES:EDI,ESI
1000734a  8bcb                 MOV ECX,EBX
1000734c  8d542414             LEA EDX,[ESP + 0x14]
10007350  83e103               AND ECX,0x3
10007353  6810200100           PUSH 0x12010
10007358  f3a4                 MOVSB.REP ES:EDI,ESI
1000735a  bfa4ed0010           MOV EDI,0x1000eda4
1000735f  83c9ff               OR ECX,0xffffffff
10007362  f2ae                 SCASB.REPNE ES:EDI
10007364  f7d1                 NOT ECX
10007366  2bf9                 SUB EDI,ECX
10007368  687ced0010           PUSH 0x1000ed7c
1000736d  8bf7                 MOV ESI,EDI
1000736f  8bd9                 MOV EBX,ECX
10007371  8bfa                 MOV EDI,EDX
10007373  83c9ff               OR ECX,0xffffffff
10007376  f2ae                 SCASB.REPNE ES:EDI
10007378  8bcb                 MOV ECX,EBX
1000737a  4f                   DEC EDI
1000737b  c1e902               SHR ECX,0x2
1000737e  f3a5                 MOVSD.REP ES:EDI,ESI
10007380  8bcb                 MOV ECX,EBX
10007382  8d54241c             LEA EDX,[ESP + 0x1c]
10007386  83e103               AND ECX,0x3
10007389  f3a4                 MOVSB.REP ES:EDI,ESI
1000738b  8b3ced24090110       MOV EDI,dword ptr [EBP*0x8 + 0x10010924]
10007392  83c9ff               OR ECX,0xffffffff
10007395  f2ae                 SCASB.REPNE ES:EDI
10007397  f7d1                 NOT ECX
10007399  2bf9                 SUB EDI,ECX
1000739b  8bf7                 MOV ESI,EDI
1000739d  8bd9                 MOV EBX,ECX
1000739f  8bfa                 MOV EDI,EDX
100073a1  83c9ff               OR ECX,0xffffffff
100073a4  f2ae                 SCASB.REPNE ES:EDI
100073a6  8bcb                 MOV ECX,EBX
100073a8  4f                   DEC EDI
100073a9  c1e902               SHR ECX,0x2
100073ac  f3a5                 MOVSD.REP ES:EDI,ESI
100073ae  8bcb                 MOV ECX,EBX
100073b0  8d44241c             LEA EAX,[ESP + 0x1c]
100073b4  83e103               AND ECX,0x3
100073b7  50                   PUSH EAX
100073b8  f3a4                 MOVSB.REP ES:EDI,ESI
100073ba  e821190000           CALL 0x10008ce0
100073bf  83c40c               ADD ESP,0xc
100073c2  5f                   POP EDI
100073c3  5e                   POP ESI
100073c4  5d                   POP EBP
100073c5  5b                   POP EBX
100073c6  81c4a8010000         ADD ESP,0x1a8
100073cc  c3                   RET
100073cd  a1c0530110           MOV EAX,[0x100153c0]
100073d2  85c0                 TEST EAX,EAX
100073d4  7408                 JZ 0x100073de
100073d6  8b7048               MOV ESI,dword ptr [EAX + 0x48]
100073d9  83feff               CMP ESI,-0x1
100073dc  750a                 JNZ 0x100073e8
100073de  6af4                 PUSH -0xc
100073e0  ff1514620110         CALL dword ptr [0x10016214]
100073e6  8bf0                 MOV ESI,EAX
100073e8  8b14ed24090110       MOV EDX,dword ptr [EBP*0x8 + 0x10010924]
100073ef  8d4c2410             LEA ECX,[ESP + 0x10]
100073f3  6a00                 PUSH 0x0
100073f5  51                   PUSH ECX
100073f6  8bfa                 MOV EDI,EDX
100073f8  83c9ff               OR ECX,0xffffffff
100073fb  33c0                 XOR EAX,EAX
100073fd  f2ae                 SCASB.REPNE ES:EDI
100073ff  f7d1                 NOT ECX
10007401  49                   DEC ECX
10007402  51                   PUSH ECX
10007403  52                   PUSH EDX
10007404  56                   PUSH ESI
10007405  ff154c620110         CALL dword ptr [0x1001624c]
1000740b  5f                   POP EDI
1000740c  5e                   POP ESI
1000740d  5d                   POP EBP
1000740e  5b                   POP EBX
1000740f  81c4a8010000         ADD ESP,0x1a8
10007415  c3                   RET
; undefined 10 bytes at 10007416

; ==== FUNCTION FUN_10007420 entry=10007420 sig=undefined * * __stdcall FUN_10007420(void)
10007420  a1c0090110           MOV EAX,[0x100109c0]
10007425  55                   PUSH EBP
10007426  56                   PUSH ESI
10007427  83f8ff               CMP EAX,-0x1
1000742a  57                   PUSH EDI
1000742b  7507                 JNZ 0x10007434
1000742d  bdb0090110           MOV EBP,0x100109b0
10007432  eb1d                 JMP 0x10007451
10007434  a1a4530110           MOV EAX,[0x100153a4]
10007439  6820200000           PUSH 0x2020
1000743e  6a00                 PUSH 0x0
10007440  50                   PUSH EAX
10007441  ff15d4610110         CALL dword ptr [0x100161d4]
10007447  8be8                 MOV EBP,EAX
10007449  85ed                 TEST EBP,EBP
1000744b  0f842b010000         JZ 0x1000757c
10007451  8b3d50620110         MOV EDI,dword ptr [0x10016250]
10007457  6a04                 PUSH 0x4
10007459  6800200000           PUSH 0x2000
1000745e  6800004000           PUSH 0x400000
10007463  6a00                 PUSH 0x0
10007465  ffd7                 CALL EDI
10007467  8bf0                 MOV ESI,EAX
10007469  85f6                 TEST ESI,ESI
1000746b  0f84f4000000         JZ 0x10007565
10007471  6a04                 PUSH 0x4
10007473  6800100000           PUSH 0x1000
10007478  6800000100           PUSH 0x10000
1000747d  56                   PUSH ESI
1000747e  ffd7                 CALL EDI
10007480  85c0                 TEST EAX,EAX
10007482  0f84cf000000         JZ 0x10007557
10007488  81fdb0090110         CMP EBP,0x100109b0
1000748e  7528                 JNZ 0x100074b8
10007490  a1b0090110           MOV EAX,[0x100109b0]
10007495  85c0                 TEST EAX,EAX
10007497  750a                 JNZ 0x100074a3
10007499  c705b0090110b0090110 MOV dword ptr [0x100109b0],0x100109b0
100074a3  a1b4090110           MOV EAX,[0x100109b4]
100074a8  85c0                 TEST EAX,EAX
100074aa  7527                 JNZ 0x100074d3
100074ac  c705b4090110b0090110 MOV dword ptr [0x100109b4],0x100109b0
100074b6  eb1b                 JMP 0x100074d3
100074b8  c74500b0090110       MOV dword ptr [EBP],0x100109b0
100074bf  8b0db4090110         MOV ECX,dword ptr [0x100109b4]
100074c5  894d04               MOV dword ptr [EBP + 0x4],ECX
100074c8  892db4090110         MOV dword ptr [0x100109b4],EBP
100074ce  8b5504               MOV EDX,dword ptr [EBP + 0x4]
100074d1  892a                 MOV dword ptr [EDX],EBP
100074d3  8d8600004000         LEA EAX,[ESI + 0x400000]
100074d9  8d4d18               LEA ECX,[EBP + 0x18]
100074dc  8d9598000000         LEA EDX,[EBP + 0x98]
100074e2  894514               MOV dword ptr [EBP + 0x14],EAX
100074e5  897510               MOV dword ptr [EBP + 0x10],ESI
100074e8  894d08               MOV dword ptr [EBP + 0x8],ECX
100074eb  89550c               MOV dword ptr [EBP + 0xc],EDX
100074ee  33c0                 XOR EAX,EAX
100074f0  bff1000000           MOV EDI,0xf1
100074f5  33d2                 XOR EDX,EDX
100074f7  83f810               CMP EAX,0x10
100074fa  0f9dc2               SETGE DL
100074fd  4a                   DEC EDX
100074fe  83c108               ADD ECX,0x8
10007501  23d7                 AND EDX,EDI
10007503  4a                   DEC EDX
10007504  40                   INC EAX
10007505  8951f8               MOV dword ptr [ECX + -0x8],EDX
10007508  8979fc               MOV dword ptr [ECX + -0x4],EDI
1000750b  3d00040000           CMP EAX,0x400
10007510  7ce3                 JL 0x100074f5
10007512  b900400000           MOV ECX,0x4000
10007517  33c0                 XOR EAX,EAX
10007519  8bfe                 MOV EDI,ESI
1000751b  f3ab                 STOSD.REP ES:EDI
1000751d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10007520  0500000100           ADD EAX,0x10000
10007525  3bf0                 CMP ESI,EAX
10007527  7328                 JNC 0x10007551
10007529  b9f0000000           MOV ECX,0xf0
1000752e  b0ff                 MOV AL,0xff
10007530  8d5608               LEA EDX,[ESI + 0x8]
10007533  894e04               MOV dword ptr [ESI + 0x4],ECX
10007536  8916                 MOV dword ptr [ESI],EDX
10007538  8886f8000000         MOV byte ptr [ESI + 0xf8],AL
1000753e  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10007541  81c600100000         ADD ESI,0x1000
10007547  81c200000100         ADD EDX,0x10000
1000754d  3bf2                 CMP ESI,EDX
1000754f  72df                 JC 0x10007530
10007551  8bc5                 MOV EAX,EBP
10007553  5f                   POP EDI
10007554  5e                   POP ESI
10007555  5d                   POP EBP
10007556  c3                   RET
10007557  6800800000           PUSH 0x8000
1000755c  6a00                 PUSH 0x0
1000755e  56                   PUSH ESI
1000755f  ff1548620110         CALL dword ptr [0x10016248]
10007565  81fdb0090110         CMP EBP,0x100109b0
1000756b  740f                 JZ 0x1000757c
1000756d  a1a4530110           MOV EAX,[0x100153a4]
10007572  55                   PUSH EBP
10007573  6a00                 PUSH 0x0
10007575  50                   PUSH EAX
10007576  ff15d0610110         CALL dword ptr [0x100161d0]
1000757c  5f                   POP EDI
1000757d  5e                   POP ESI
1000757e  33c0                 XOR EAX,EAX
10007580  5d                   POP EBP
10007581  c3                   RET
; undefined 14 bytes at 10007582

; ==== FUNCTION FUN_10007590 entry=10007590 sig=undefined __cdecl FUN_10007590(undefined * * param_1)
10007590  56                   PUSH ESI
10007591  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10007595  6800800000           PUSH 0x8000
1000759a  6a00                 PUSH 0x0
1000759c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000759f  50                   PUSH EAX
100075a0  ff1548620110         CALL dword ptr [0x10016248]
100075a6  3935d0290110         CMP dword ptr [0x100129d0],ESI
100075ac  7509                 JNZ 0x100075b7
100075ae  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100075b1  890dd0290110         MOV dword ptr [0x100129d0],ECX
100075b7  81feb0090110         CMP ESI,0x100109b0
100075bd  7420                 JZ 0x100075df
100075bf  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100075c2  8b06                 MOV EAX,dword ptr [ESI]
100075c4  56                   PUSH ESI
100075c5  6a00                 PUSH 0x0
100075c7  8902                 MOV dword ptr [EDX],EAX
100075c9  8b0e                 MOV ECX,dword ptr [ESI]
100075cb  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100075ce  895104               MOV dword ptr [ECX + 0x4],EDX
100075d1  a1a4530110           MOV EAX,[0x100153a4]
100075d6  50                   PUSH EAX
100075d7  ff15d0610110         CALL dword ptr [0x100161d0]
100075dd  5e                   POP ESI
100075de  c3                   RET
100075df  c705c0090110ffffffff MOV dword ptr [0x100109c0],0xffffffff
100075e9  5e                   POP ESI
100075ea  c3                   RET
; undefined 5 bytes at 100075eb

; ==== FUNCTION FUN_100075f0 entry=100075f0 sig=undefined __cdecl FUN_100075f0(int param_1)
100075f0  53                   PUSH EBX
100075f1  55                   PUSH EBP
100075f2  56                   PUSH ESI
100075f3  57                   PUSH EDI
100075f4  8b3db4090110         MOV EDI,dword ptr [0x100109b4]
100075fa  837f10ff             CMP dword ptr [EDI + 0x10],-0x1
100075fe  0f84a0000000         JZ 0x100076a4
10007604  33ed                 XOR EBP,EBP
10007606  8db710200000         LEA ESI,[EDI + 0x2010]
1000760c  bb00f03f00           MOV EBX,0x3ff000
10007611  813ef0000000         CMP dword ptr [ESI],0xf0
10007617  7547                 JNZ 0x10007660
10007619  8b4710               MOV EAX,dword ptr [EDI + 0x10]
1000761c  6800400000           PUSH 0x4000
10007621  03c3                 ADD EAX,EBX
10007623  6800100000           PUSH 0x1000
10007628  50                   PUSH EAX
10007629  ff1548620110         CALL dword ptr [0x10016248]
1000762f  85c0                 TEST EAX,EAX
10007631  742d                 JZ 0x10007660
10007633  c706ffffffff         MOV dword ptr [ESI],0xffffffff
10007639  8b15fc410110         MOV EDX,dword ptr [0x100141fc]
1000763f  4a                   DEC EDX
10007640  8915fc410110         MOV dword ptr [0x100141fc],EDX
10007646  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10007649  85c0                 TEST EAX,EAX
1000764b  7404                 JZ 0x10007651
1000764d  3bc6                 CMP EAX,ESI
1000764f  7603                 JBE 0x10007654
10007651  89770c               MOV dword ptr [EDI + 0xc],ESI
10007654  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007658  45                   INC EBP
10007659  48                   DEC EAX
1000765a  89442414             MOV dword ptr [ESP + 0x14],EAX
1000765e  740d                 JZ 0x1000766d
10007660  81eb00100000         SUB EBX,0x1000
10007666  83ee08               SUB ESI,0x8
10007669  85db                 TEST EBX,EBX
1000766b  7da4                 JGE 0x10007611
1000766d  8bd7                 MOV EDX,EDI
1000766f  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
10007672  85ed                 TEST EBP,EBP
10007674  742e                 JZ 0x100076a4
10007676  837a18ff             CMP dword ptr [EDX + 0x18],-0x1
1000767a  7528                 JNZ 0x100076a4
1000767c  b801000000           MOV EAX,0x1
10007681  8d4a20               LEA ECX,[EDX + 0x20]
10007684  8339ff               CMP dword ptr [ECX],-0x1
10007687  750b                 JNZ 0x10007694
10007689  40                   INC EAX
1000768a  83c108               ADD ECX,0x8
1000768d  3d00040000           CMP EAX,0x400
10007692  7cf0                 JL 0x10007684
10007694  3d00040000           CMP EAX,0x400
10007699  7509                 JNZ 0x100076a4
1000769b  52                   PUSH EDX
1000769c  e8effeffff           CALL 0x10007590
100076a1  83c404               ADD ESP,0x4
100076a4  3b3db4090110         CMP EDI,dword ptr [0x100109b4]
100076aa  740c                 JZ 0x100076b8
100076ac  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100076b0  85c0                 TEST EAX,EAX
100076b2  0f8f42ffffff         JG 0x100075fa
100076b8  5f                   POP EDI
100076b9  5e                   POP ESI
100076ba  5d                   POP EBP
100076bb  5b                   POP EBX
100076bc  c3                   RET
; undefined 3 bytes at 100076bd

; ==== FUNCTION FUN_100076c0 entry=100076c0 sig=int __cdecl FUN_100076c0(undefined * param_1, undefined4 * param_2, uint * param_3)
100076c0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100076c4  b8b0090110           MOV EAX,0x100109b0
100076c9  3b4810               CMP ECX,dword ptr [EAX + 0x10]
100076cc  7605                 JBE 0x100076d3
100076ce  3b4814               CMP ECX,dword ptr [EAX + 0x14]
100076d1  720b                 JC 0x100076de
100076d3  8b00                 MOV EAX,dword ptr [EAX]
100076d5  3db0090110           CMP EAX,0x100109b0
100076da  743a                 JZ 0x10007716
100076dc  ebeb                 JMP 0x100076c9
100076de  f6c10f               TEST CL,0xf
100076e1  7533                 JNZ 0x10007716
100076e3  8bd1                 MOV EDX,ECX
100076e5  81e2ff0f0000         AND EDX,0xfff
100076eb  81fa00010000         CMP EDX,0x100
100076f1  7223                 JC 0x10007716
100076f3  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100076f7  8902                 MOV dword ptr [EDX],EAX
100076f9  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100076fd  8bc1                 MOV EAX,ECX
100076ff  2500f0ffff           AND EAX,0xfffff000
10007704  2bc8                 SUB ECX,EAX
10007706  8902                 MOV dword ptr [EDX],EAX
10007708  81e900010000         SUB ECX,0x100
1000770e  c1f904               SAR ECX,0x4
10007711  8d440108             LEA EAX,[ECX + EAX*0x1 + 0x8]
10007715  c3                   RET
10007716  33c0                 XOR EAX,EAX
10007718  c3                   RET
; undefined 7 bytes at 10007719

; ==== FUNCTION FUN_10007720 entry=10007720 sig=undefined __cdecl FUN_10007720(int param_1, int param_2, byte * param_3)
10007720  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007724  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10007728  56                   PUSH ESI
10007729  33d2                 XOR EDX,EDX
1000772b  2b4810               SUB ECX,dword ptr [EAX + 0x10]
1000772e  c1f90c               SAR ECX,0xc
10007731  8b74c818             MOV ESI,dword ptr [EAX + ECX*0x8 + 0x18]
10007735  8d44c818             LEA EAX,[EAX + ECX*0x8 + 0x18]
10007739  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000773d  8a11                 MOV DL,byte ptr [ECX]
1000773f  03f2                 ADD ESI,EDX
10007741  8930                 MOV dword ptr [EAX],ESI
10007743  c60100               MOV byte ptr [ECX],0x0
10007746  8b08                 MOV ECX,dword ptr [EAX]
10007748  c74004f1000000       MOV dword ptr [EAX + 0x4],0xf1
1000774f  81f9f0000000         CMP ECX,0xf0
10007755  751a                 JNZ 0x10007771
10007757  a1fc410110           MOV EAX,[0x100141fc]
1000775c  40                   INC EAX
1000775d  83f820               CMP EAX,0x20
10007760  a3fc410110           MOV [0x100141fc],EAX
10007765  750a                 JNZ 0x10007771
10007767  6a10                 PUSH 0x10
10007769  e882feffff           CALL 0x100075f0
1000776e  83c404               ADD ESP,0x4
10007771  5e                   POP ESI
10007772  c3                   RET
; undefined 13 bytes at 10007773

; ==== FUNCTION FUN_10007780 entry=10007780 sig=int * __cdecl FUN_10007780(uint param_1)
10007780  51                   PUSH ECX
10007781  8b0dd0290110         MOV ECX,dword ptr [0x100129d0]
10007787  53                   PUSH EBX
10007788  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000778c  55                   PUSH EBP
1000778d  56                   PUSH ESI
1000778e  57                   PUSH EDI
1000778f  894c2410             MOV dword ptr [ESP + 0x10],ECX
10007793  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10007796  83f8ff               CMP EAX,-0x1
10007799  0f8485000000         JZ 0x10007824
1000779f  8b7908               MOV EDI,dword ptr [ECX + 0x8]
100077a2  8da918200000         LEA EBP,[ECX + 0x2018]
100077a8  8bf7                 MOV ESI,EDI
100077aa  2bf1                 SUB ESI,ECX
100077ac  83ee18               SUB ESI,0x18
100077af  c1fe03               SAR ESI,0x3
100077b2  c1e60c               SHL ESI,0xc
100077b5  03f0                 ADD ESI,EAX
100077b7  3bfd                 CMP EDI,EBP
100077b9  732e                 JNC 0x100077e9
100077bb  8b07                 MOV EAX,dword ptr [EDI]
100077bd  3bc3                 CMP EAX,EBX
100077bf  7c1b                 JL 0x100077dc
100077c1  395f04               CMP dword ptr [EDI + 0x4],EBX
100077c4  7616                 JBE 0x100077dc
100077c6  53                   PUSH EBX
100077c7  50                   PUSH EAX
100077c8  56                   PUSH ESI
100077c9  e8f2010000           CALL 0x100079c0
100077ce  83c40c               ADD ESP,0xc
100077d1  85c0                 TEST EAX,EAX
100077d3  7563                 JNZ 0x10007838
100077d5  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100077d9  895f04               MOV dword ptr [EDI + 0x4],EBX
100077dc  83c708               ADD EDI,0x8
100077df  81c600100000         ADD ESI,0x1000
100077e5  3bfd                 CMP EDI,EBP
100077e7  72d2                 JC 0x100077bb
100077e9  8b6908               MOV EBP,dword ptr [ECX + 0x8]
100077ec  8b7910               MOV EDI,dword ptr [ECX + 0x10]
100077ef  8d7118               LEA ESI,[ECX + 0x18]
100077f2  3bf5                 CMP ESI,EBP
100077f4  732e                 JNC 0x10007824
100077f6  8b06                 MOV EAX,dword ptr [ESI]
100077f8  3bc3                 CMP EAX,EBX
100077fa  7c1b                 JL 0x10007817
100077fc  395e04               CMP dword ptr [ESI + 0x4],EBX
100077ff  7616                 JBE 0x10007817
10007801  53                   PUSH EBX
10007802  50                   PUSH EAX
10007803  57                   PUSH EDI
10007804  e8b7010000           CALL 0x100079c0
10007809  83c40c               ADD ESP,0xc
1000780c  85c0                 TEST EAX,EAX
1000780e  7541                 JNZ 0x10007851
10007810  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007814  895e04               MOV dword ptr [ESI + 0x4],EBX
10007817  83c608               ADD ESI,0x8
1000781a  81c700100000         ADD EDI,0x1000
10007820  3bf5                 CMP ESI,EBP
10007822  72d2                 JC 0x100077f6
10007824  8b09                 MOV ECX,dword ptr [ECX]
10007826  a1d0290110           MOV EAX,[0x100129d0]
1000782b  3bc8                 CMP ECX,EAX
1000782d  894c2410             MOV dword ptr [ESP + 0x10],ECX
10007831  7437                 JZ 0x1000786a
10007833  e95bffffff           JMP 0x10007793
10007838  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000783c  890dd0290110         MOV dword ptr [0x100129d0],ECX
10007842  8b17                 MOV EDX,dword ptr [EDI]
10007844  2bd3                 SUB EDX,EBX
10007846  8917                 MOV dword ptr [EDI],EDX
10007848  897908               MOV dword ptr [ECX + 0x8],EDI
1000784b  5f                   POP EDI
1000784c  5e                   POP ESI
1000784d  5d                   POP EBP
1000784e  5b                   POP EBX
1000784f  59                   POP ECX
10007850  c3                   RET
10007851  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007855  890dd0290110         MOV dword ptr [0x100129d0],ECX
1000785b  8b16                 MOV EDX,dword ptr [ESI]
1000785d  2bd3                 SUB EDX,EBX
1000785f  8916                 MOV dword ptr [ESI],EDX
10007861  897108               MOV dword ptr [ECX + 0x8],ESI
10007864  5f                   POP EDI
10007865  5e                   POP ESI
10007866  5d                   POP EBP
10007867  5b                   POP EBX
10007868  59                   POP ECX
10007869  c3                   RET
1000786a  bdb0090110           MOV EBP,0x100109b0
1000786f  83c9ff               OR ECX,0xffffffff
10007872  394d10               CMP dword ptr [EBP + 0x10],ECX
10007875  7407                 JZ 0x1000787e
10007877  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000787a  85c0                 TEST EAX,EAX
1000787c  7511                 JNZ 0x1000788f
1000787e  8b6d00               MOV EBP,dword ptr [EBP]
10007881  81fdb0090110         CMP EBP,0x100109b0
10007887  0f84e0000000         JZ 0x1000796d
1000788d  ebe3                 JMP 0x10007872
1000788f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10007892  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10007895  8bf8                 MOV EDI,EAX
10007897  89442418             MOV dword ptr [ESP + 0x18],EAX
1000789b  2bfd                 SUB EDI,EBP
1000789d  8b10                 MOV EDX,dword ptr [EAX]
1000789f  83ef18               SUB EDI,0x18
100078a2  c1ff03               SAR EDI,0x3
100078a5  c1e70c               SHL EDI,0xc
100078a8  03fe                 ADD EDI,ESI
100078aa  33f6                 XOR ESI,ESI
100078ac  3bd1                 CMP EDX,ECX
100078ae  7510                 JNZ 0x100078c0
100078b0  83fe10               CMP ESI,0x10
100078b3  7d0b                 JGE 0x100078c0
100078b5  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100078b8  83c008               ADD EAX,0x8
100078bb  46                   INC ESI
100078bc  3bd1                 CMP EDX,ECX
100078be  74f0                 JZ 0x100078b0
100078c0  8bc6                 MOV EAX,ESI
100078c2  6a04                 PUSH 0x4
100078c4  c1e00c               SHL EAX,0xc
100078c7  6800100000           PUSH 0x1000
100078cc  50                   PUSH EAX
100078cd  57                   PUSH EDI
100078ce  89442420             MOV dword ptr [ESP + 0x20],EAX
100078d2  ff1550620110         CALL dword ptr [0x10016250]
100078d8  3bc7                 CMP EAX,EDI
100078da  0f85cb000000         JNZ 0x100079ab
100078e0  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100078e4  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100078e8  33c9                 XOR ECX,ECX
100078ea  85f6                 TEST ESI,ESI
100078ec  8bca                 MOV ECX,EDX
100078ee  7e32                 JLE 0x10007922
100078f0  8d4704               LEA EAX,[EDI + 0x4]
100078f3  8d5004               LEA EDX,[EAX + 0x4]
100078f6  c700f0000000         MOV dword ptr [EAX],0xf0
100078fc  8950fc               MOV dword ptr [EAX + -0x4],EDX
100078ff  c680f4000000ff       MOV byte ptr [EAX + 0xf4],0xff
10007906  c701f0000000         MOV dword ptr [ECX],0xf0
1000790c  c74104f1000000       MOV dword ptr [ECX + 0x4],0xf1
10007913  0500100000           ADD EAX,0x1000
10007918  83c108               ADD ECX,0x8
1000791b  4e                   DEC ESI
1000791c  75d5                 JNZ 0x100078f3
1000791e  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10007922  8d8518200000         LEA EAX,[EBP + 0x2018]
10007928  892dd0290110         MOV dword ptr [0x100129d0],EBP
1000792e  3bc8                 CMP ECX,EAX
10007930  730e                 JNC 0x10007940
10007932  8339ff               CMP dword ptr [ECX],-0x1
10007935  7407                 JZ 0x1000793e
10007937  83c108               ADD ECX,0x8
1000793a  3bc8                 CMP ECX,EAX
1000793c  72f4                 JC 0x10007932
1000793e  3bc8                 CMP ECX,EAX
10007940  1bc0                 SBB EAX,EAX
10007942  23c1                 AND EAX,ECX
10007944  89450c               MOV dword ptr [EBP + 0xc],EAX
10007947  885f08               MOV byte ptr [EDI + 0x8],BL
1000794a  895508               MOV dword ptr [EBP + 0x8],EDX
1000794d  8b0a                 MOV ECX,dword ptr [EDX]
1000794f  2bcb                 SUB ECX,EBX
10007951  890a                 MOV dword ptr [EDX],ECX
10007953  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10007956  2bc3                 SUB EAX,EBX
10007958  8d4c1f08             LEA ECX,[EDI + EBX*0x1 + 0x8]
1000795c  894704               MOV dword ptr [EDI + 0x4],EAX
1000795f  890f                 MOV dword ptr [EDI],ECX
10007961  8d8700010000         LEA EAX,[EDI + 0x100]
10007967  5f                   POP EDI
10007968  5e                   POP ESI
10007969  5d                   POP EBP
1000796a  5b                   POP EBX
1000796b  59                   POP ECX
1000796c  c3                   RET
1000796d  e8aefaffff           CALL 0x10007420
10007972  85c0                 TEST EAX,EAX
10007974  7435                 JZ 0x100079ab
10007976  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10007979  885908               MOV byte ptr [ECX + 0x8],BL
1000797c  8d541908             LEA EDX,[ECX + EBX*0x1 + 0x8]
10007980  a3d0290110           MOV [0x100129d0],EAX
10007985  8911                 MOV dword ptr [ECX],EDX
10007987  baf0000000           MOV EDX,0xf0
1000798c  2bd3                 SUB EDX,EBX
1000798e  81e3ff000000         AND EBX,0xff
10007994  895104               MOV dword ptr [ECX + 0x4],EDX
10007997  8b5018               MOV EDX,dword ptr [EAX + 0x18]
1000799a  2bd3                 SUB EDX,EBX
1000799c  895018               MOV dword ptr [EAX + 0x18],EDX
1000799f  8d8100010000         LEA EAX,[ECX + 0x100]
100079a5  5f                   POP EDI
100079a6  5e                   POP ESI
100079a7  5d                   POP EBP
100079a8  5b                   POP EBX
100079a9  59                   POP ECX
100079aa  c3                   RET
100079ab  5f                   POP EDI
100079ac  5e                   POP ESI
100079ad  5d                   POP EBP
100079ae  33c0                 XOR EAX,EAX
100079b0  5b                   POP EBX
100079b1  59                   POP ECX
100079b2  c3                   RET
; undefined 13 bytes at 100079b3

; ==== FUNCTION FUN_100079c0 entry=100079c0 sig=int __cdecl FUN_100079c0(int * param_1, uint param_2, uint param_3)
100079c0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100079c4  53                   PUSH EBX
100079c5  55                   PUSH EBP
100079c6  56                   PUSH ESI
100079c7  57                   PUSH EDI
100079c8  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100079cc  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100079cf  8b0f                 MOV ECX,dword ptr [EDI]
100079d1  3bc2                 CMP EAX,EDX
100079d3  894c2414             MOV dword ptr [ESP + 0x14],ECX
100079d7  8bf1                 MOV ESI,ECX
100079d9  8d9ff8000000         LEA EBX,[EDI + 0xf8]
100079df  723a                 JC 0x10007a1b
100079e1  8d0411               LEA EAX,[ECX + EDX*0x1]
100079e4  8811                 MOV byte ptr [ECX],DL
100079e6  3bc3                 CMP EAX,EBX
100079e8  7310                 JNC 0x100079fa
100079ea  8b37                 MOV ESI,dword ptr [EDI]
100079ec  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100079ef  03f2                 ADD ESI,EDX
100079f1  2bc2                 SUB EAX,EDX
100079f3  8937                 MOV dword ptr [EDI],ESI
100079f5  894704               MOV dword ptr [EDI + 0x4],EAX
100079f8  eb0c                 JMP 0x10007a06
100079fa  8d5708               LEA EDX,[EDI + 0x8]
100079fd  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
10007a04  8917                 MOV dword ptr [EDI],EDX
10007a06  8d047f               LEA EAX,[EDI + EDI*0x2]
10007a09  8d0480               LEA EAX,[EAX + EAX*0x4]
10007a0c  8bd0                 MOV EDX,EAX
10007a0e  8d4108               LEA EAX,[ECX + 0x8]
10007a11  c1e004               SHL EAX,0x4
10007a14  2bc2                 SUB EAX,EDX
10007a16  5f                   POP EDI
10007a17  5e                   POP ESI
10007a18  5d                   POP EBP
10007a19  5b                   POP EBX
10007a1a  c3                   RET
10007a1b  03c1                 ADD EAX,ECX
10007a1d  803800               CMP byte ptr [EAX],0x0
10007a20  7402                 JZ 0x10007a24
10007a22  8bf0                 MOV ESI,EAX
10007a24  8d0416               LEA EAX,[ESI + EDX*0x1]
10007a27  3bc3                 CMP EAX,EBX
10007a29  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10007a2d  7375                 JNC 0x10007aa4
10007a2f  8a06                 MOV AL,byte ptr [ESI]
10007a31  84c0                 TEST AL,AL
10007a33  753c                 JNZ 0x10007a71
10007a35  807e0100             CMP byte ptr [ESI + 0x1],0x0
10007a39  8d4601               LEA EAX,[ESI + 0x1]
10007a3c  b901000000           MOV ECX,0x1
10007a41  7507                 JNZ 0x10007a4a
10007a43  40                   INC EAX
10007a44  41                   INC ECX
10007a45  803800               CMP byte ptr [EAX],0x0
10007a48  74f9                 JZ 0x10007a43
10007a4a  3bca                 CMP ECX,EDX
10007a4c  7339                 JNC 0x10007a87
10007a4e  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10007a52  3bf5                 CMP ESI,EBP
10007a54  7509                 JNZ 0x10007a5f
10007a56  894f04               MOV dword ptr [EDI + 0x4],ECX
10007a59  8bf0                 MOV ESI,EAX
10007a5b  8bcd                 MOV ECX,EBP
10007a5d  eb19                 JMP 0x10007a78
10007a5f  2bd9                 SUB EBX,ECX
10007a61  3bda                 CMP EBX,EDX
10007a63  0f82c2000000         JC 0x10007b2b
10007a69  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10007a6d  8bf0                 MOV ESI,EAX
10007a6f  eb07                 JMP 0x10007a78
10007a71  25ff000000           AND EAX,0xff
10007a76  03f0                 ADD ESI,EAX
10007a78  8d2c16               LEA EBP,[ESI + EDX*0x1]
10007a7b  8d87f8000000         LEA EAX,[EDI + 0xf8]
10007a81  3be8                 CMP EBP,EAX
10007a83  72aa                 JC 0x10007a2f
10007a85  eb1d                 JMP 0x10007aa4
10007a87  8d0416               LEA EAX,[ESI + EDX*0x1]
10007a8a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
10007a90  3bc3                 CMP EAX,EBX
10007a92  7309                 JNC 0x10007a9d
10007a94  2bca                 SUB ECX,EDX
10007a96  8907                 MOV dword ptr [EDI],EAX
10007a98  894f04               MOV dword ptr [EDI + 0x4],ECX
10007a9b  eb79                 JMP 0x10007b16
10007a9d  8d4f08               LEA ECX,[EDI + 0x8]
10007aa0  890f                 MOV dword ptr [EDI],ECX
10007aa2  eb6b                 JMP 0x10007b0f
10007aa4  8d6f08               LEA EBP,[EDI + 0x8]
10007aa7  8bf5                 MOV ESI,EBP
10007aa9  3bf1                 CMP ESI,ECX
10007aab  737e                 JNC 0x10007b2b
10007aad  8d0c16               LEA ECX,[ESI + EDX*0x1]
10007ab0  8d87f8000000         LEA EAX,[EDI + 0xf8]
10007ab6  3bc8                 CMP ECX,EAX
10007ab8  7371                 JNC 0x10007b2b
10007aba  8a06                 MOV AL,byte ptr [ESI]
10007abc  84c0                 TEST AL,AL
10007abe  7523                 JNZ 0x10007ae3
10007ac0  807e0100             CMP byte ptr [ESI + 0x1],0x0
10007ac4  8d4601               LEA EAX,[ESI + 0x1]
10007ac7  b901000000           MOV ECX,0x1
10007acc  7507                 JNZ 0x10007ad5
10007ace  40                   INC EAX
10007acf  41                   INC ECX
10007ad0  803800               CMP byte ptr [EAX],0x0
10007ad3  74f9                 JZ 0x10007ace
10007ad5  3bca                 CMP ECX,EDX
10007ad7  731e                 JNC 0x10007af7
10007ad9  2bd9                 SUB EBX,ECX
10007adb  3bda                 CMP EBX,EDX
10007add  724c                 JC 0x10007b2b
10007adf  8bf0                 MOV ESI,EAX
10007ae1  eb07                 JMP 0x10007aea
10007ae3  25ff000000           AND EAX,0xff
10007ae8  03f0                 ADD ESI,EAX
10007aea  3b742414             CMP ESI,dword ptr [ESP + 0x14]
10007aee  72bd                 JC 0x10007aad
10007af0  33c0                 XOR EAX,EAX
10007af2  5f                   POP EDI
10007af3  5e                   POP ESI
10007af4  5d                   POP EBP
10007af5  5b                   POP EBX
10007af6  c3                   RET
10007af7  8d0416               LEA EAX,[ESI + EDX*0x1]
10007afa  8d9ff8000000         LEA EBX,[EDI + 0xf8]
10007b00  3bc3                 CMP EAX,EBX
10007b02  7309                 JNC 0x10007b0d
10007b04  2bca                 SUB ECX,EDX
10007b06  8907                 MOV dword ptr [EDI],EAX
10007b08  894f04               MOV dword ptr [EDI + 0x4],ECX
10007b0b  eb09                 JMP 0x10007b16
10007b0d  892f                 MOV dword ptr [EDI],EBP
10007b0f  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
10007b16  8d047f               LEA EAX,[EDI + EDI*0x2]
10007b19  8816                 MOV byte ptr [ESI],DL
10007b1b  8d1480               LEA EDX,[EAX + EAX*0x4]
10007b1e  8d4608               LEA EAX,[ESI + 0x8]
10007b21  c1e004               SHL EAX,0x4
10007b24  2bc2                 SUB EAX,EDX
10007b26  5f                   POP EDI
10007b27  5e                   POP ESI
10007b28  5d                   POP EBP
10007b29  5b                   POP EBX
10007b2a  c3                   RET
10007b2b  5f                   POP EDI
10007b2c  5e                   POP ESI
10007b2d  5d                   POP EBP
10007b2e  33c0                 XOR EAX,EAX
10007b30  5b                   POP EBX
10007b31  c3                   RET
; undefined 14 bytes at 10007b32

; ==== FUNCTION FUN_10007b40 entry=10007b40 sig=uint __thiscall FUN_10007b40(void * this, uint param_1, uint param_2)
10007b40  55                   PUSH EBP
10007b41  8bec                 MOV EBP,ESP
10007b43  51                   PUSH ECX
10007b44  56                   PUSH ESI
10007b45  9bd97dfc             FSTCW word ptr [EBP + -0x4]
10007b49  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10007b4c  50                   PUSH EAX
10007b4d  e84e000000           CALL 0x10007ba0
10007b52  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10007b55  8b5508               MOV EDX,dword ptr [EBP + 0x8]
10007b58  8bf1                 MOV ESI,ECX
10007b5a  83c404               ADD ESP,0x4
10007b5d  f7d1                 NOT ECX
10007b5f  23f2                 AND ESI,EDX
10007b61  23c8                 AND ECX,EAX
10007b63  0bf1                 OR ESI,ECX
10007b65  56                   PUSH ESI
10007b66  e8d5000000           CALL 0x10007c40
10007b6b  83c404               ADD ESP,0x4
10007b6e  89450c               MOV dword ptr [EBP + 0xc],EAX
10007b71  d96d0c               FLDCW word ptr [EBP + 0xc]
10007b74  8bc6                 MOV EAX,ESI
10007b76  5e                   POP ESI
10007b77  8be5                 MOV ESP,EBP
10007b79  5d                   POP EBP
10007b7a  c3                   RET
; undefined 5 bytes at 10007b7b

; ==== FUNCTION FUN_10007b80 entry=10007b80 sig=undefined __cdecl FUN_10007b80(void * param_1, uint param_2)
10007b80  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007b84  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10007b88  25fffff7ff           AND EAX,0xfff7ffff
10007b8d  50                   PUSH EAX
10007b8e  51                   PUSH ECX
10007b8f  e8acffffff           CALL 0x10007b40
10007b94  83c408               ADD ESP,0x8
10007b97  c3                   RET
; undefined 8 bytes at 10007b98

; ==== FUNCTION FUN_10007ba0 entry=10007ba0 sig=uint __cdecl FUN_10007ba0(uint param_1)
10007ba0  53                   PUSH EBX
10007ba1  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
10007ba5  33c0                 XOR EAX,EAX
10007ba7  f6c301               TEST BL,0x1
10007baa  7405                 JZ 0x10007bb1
10007bac  b810000000           MOV EAX,0x10
10007bb1  f6c304               TEST BL,0x4
10007bb4  7402                 JZ 0x10007bb8
10007bb6  0c08                 OR AL,0x8
10007bb8  f6c308               TEST BL,0x8
10007bbb  7402                 JZ 0x10007bbf
10007bbd  0c04                 OR AL,0x4
10007bbf  f6c310               TEST BL,0x10
10007bc2  7402                 JZ 0x10007bc6
10007bc4  0c02                 OR AL,0x2
10007bc6  f6c320               TEST BL,0x20
10007bc9  7402                 JZ 0x10007bcd
10007bcb  0c01                 OR AL,0x1
10007bcd  f6c302               TEST BL,0x2
10007bd0  7405                 JZ 0x10007bd7
10007bd2  0d00000800           OR EAX,0x80000
10007bd7  8bd3                 MOV EDX,EBX
10007bd9  81e2ffff0000         AND EDX,0xffff
10007bdf  8bca                 MOV ECX,EDX
10007be1  81e1000c0000         AND ECX,0xc00
10007be7  81f900040000         CMP ECX,0x400
10007bed  7f07                 JG 0x10007bf6
10007bef  751d                 JNZ 0x10007c0e
10007bf1  80cc01               OR AH,0x1
10007bf4  eb18                 JMP 0x10007c0e
10007bf6  81f900080000         CMP ECX,0x800
10007bfc  740d                 JZ 0x10007c0b
10007bfe  81f9000c0000         CMP ECX,0xc00
10007c04  7508                 JNZ 0x10007c0e
10007c06  80cc03               OR AH,0x3
10007c09  eb03                 JMP 0x10007c0e
10007c0b  80cc02               OR AH,0x2
10007c0e  81e200030000         AND EDX,0x300
10007c14  740f                 JZ 0x10007c25
10007c16  81fa00020000         CMP EDX,0x200
10007c1c  750c                 JNZ 0x10007c2a
10007c1e  0d00000100           OR EAX,0x10000
10007c23  eb05                 JMP 0x10007c2a
10007c25  0d00000200           OR EAX,0x20000
10007c2a  f6c710               TEST BH,0x10
10007c2d  7405                 JZ 0x10007c34
10007c2f  0d00000400           OR EAX,0x40000
10007c34  5b                   POP EBX
10007c35  c3                   RET
; undefined 10 bytes at 10007c36

; ==== FUNCTION FUN_10007c40 entry=10007c40 sig=undefined __stdcall FUN_10007c40(void)
10007c40  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10007c44  33c0                 XOR EAX,EAX
10007c46  f6c210               TEST DL,0x10
10007c49  7405                 JZ 0x10007c50
10007c4b  b801000000           MOV EAX,0x1
10007c50  f6c208               TEST DL,0x8
10007c53  7402                 JZ 0x10007c57
10007c55  0c04                 OR AL,0x4
10007c57  f6c204               TEST DL,0x4
10007c5a  7402                 JZ 0x10007c5e
10007c5c  0c08                 OR AL,0x8
10007c5e  f6c202               TEST DL,0x2
10007c61  7402                 JZ 0x10007c65
10007c63  0c10                 OR AL,0x10
10007c65  f6c201               TEST DL,0x1
10007c68  7402                 JZ 0x10007c6c
10007c6a  0c20                 OR AL,0x20
10007c6c  f7c200000800         TEST EDX,0x80000
10007c72  7402                 JZ 0x10007c76
10007c74  0c02                 OR AL,0x2
10007c76  8bca                 MOV ECX,EDX
10007c78  81e100030000         AND ECX,0x300
10007c7e  81f900010000         CMP ECX,0x100
10007c84  7707                 JA 0x10007c8d
10007c86  751d                 JNZ 0x10007ca5
10007c88  80cc04               OR AH,0x4
10007c8b  eb18                 JMP 0x10007ca5
10007c8d  81f900020000         CMP ECX,0x200
10007c93  740d                 JZ 0x10007ca2
10007c95  81f900030000         CMP ECX,0x300
10007c9b  7508                 JNZ 0x10007ca5
10007c9d  80cc0c               OR AH,0xc
10007ca0  eb03                 JMP 0x10007ca5
10007ca2  80cc08               OR AH,0x8
10007ca5  8bca                 MOV ECX,EDX
10007ca7  81e100000300         AND ECX,0x30000
10007cad  740d                 JZ 0x10007cbc
10007caf  81f900000100         CMP ECX,0x10000
10007cb5  7508                 JNZ 0x10007cbf
10007cb7  80cc02               OR AH,0x2
10007cba  eb03                 JMP 0x10007cbf
10007cbc  80cc03               OR AH,0x3
10007cbf  f7c200000400         TEST EDX,0x40000
10007cc5  7403                 JZ 0x10007cca
10007cc7  80cc10               OR AH,0x10
10007cca  c3                   RET
; undefined 5 bytes at 10007ccb

; ==== FUNCTION FUN_10007cd0 entry=10007cd0 sig=uint __cdecl FUN_10007cd0(int param_1, uint param_2)
10007cd0  51                   PUSH ECX
10007cd1  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10007cd5  56                   PUSH ESI
10007cd6  8d4101               LEA EAX,[ECX + 0x1]
10007cd9  3d00010000           CMP EAX,0x100
10007cde  7715                 JA 0x10007cf5
10007ce0  8b15e8290110         MOV EDX,dword ptr [0x100129e8]
10007ce6  33c0                 XOR EAX,EAX
10007ce8  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10007cec  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007cf0  23c1                 AND EAX,ECX
10007cf2  5e                   POP ESI
10007cf3  59                   POP ECX
10007cf4  c3                   RET
10007cf5  8b35e8290110         MOV ESI,dword ptr [0x100129e8]
10007cfb  8bc1                 MOV EAX,ECX
10007cfd  c1f808               SAR EAX,0x8
10007d00  8bd0                 MOV EDX,EAX
10007d02  81e2ff000000         AND EDX,0xff
10007d08  f644560180           TEST byte ptr [ESI + EDX*0x2 + 0x1],0x80
10007d0d  7414                 JZ 0x10007d23
10007d0f  8844240c             MOV byte ptr [ESP + 0xc],AL
10007d13  884c240d             MOV byte ptr [ESP + 0xd],CL
10007d17  c644240e00           MOV byte ptr [ESP + 0xe],0x0
10007d1c  b802000000           MOV EAX,0x2
10007d21  eb0e                 JMP 0x10007d31
10007d23  884c240c             MOV byte ptr [ESP + 0xc],CL
10007d27  c644240d00           MOV byte ptr [ESP + 0xd],0x0
10007d2c  b801000000           MOV EAX,0x1
10007d31  6a00                 PUSH 0x0
10007d33  8d4c2408             LEA ECX,[ESP + 0x8]
10007d37  6a00                 PUSH 0x0
10007d39  51                   PUSH ECX
10007d3a  8d542418             LEA EDX,[ESP + 0x18]
10007d3e  50                   PUSH EAX
10007d3f  52                   PUSH EDX
10007d40  6a01                 PUSH 0x1
10007d42  e809150000           CALL 0x10009250
10007d47  83c418               ADD ESP,0x18
10007d4a  85c0                 TEST EAX,EAX
10007d4c  7503                 JNZ 0x10007d51
10007d4e  5e                   POP ESI
10007d4f  59                   POP ECX
10007d50  c3                   RET
10007d51  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007d55  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007d59  25ffff0000           AND EAX,0xffff
10007d5e  5e                   POP ESI
10007d5f  23c1                 AND EAX,ECX
10007d61  59                   POP ECX
10007d62  c3                   RET
; undefined 13 bytes at 10007d63

; ==== FUNCTION FUN_10007d70 entry=10007d70 sig=uint __cdecl FUN_10007d70(uint param_1)
10007d70  a118420110           MOV EAX,[0x10014218]
10007d75  85c0                 TEST EAX,EAX
10007d77  7512                 JNZ 0x10007d8b
10007d79  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007d7d  83f841               CMP EAX,0x41
10007d80  7c6f                 JL 0x10007df1
10007d82  83f85a               CMP EAX,0x5a
10007d85  7f6a                 JG 0x10007df1
10007d87  83c020               ADD EAX,0x20
10007d8a  c3                   RET
10007d8b  57                   PUSH EDI
10007d8c  56                   PUSH ESI
10007d8d  53                   PUSH EBX
10007d8e  6898430110           PUSH 0x10014398
10007d93  ff1558620110         CALL dword ptr [0x10016258]
10007d99  a194430110           MOV EAX,[0x10014394]
10007d9e  8b3d54620110         MOV EDI,dword ptr [0x10016254]
10007da4  85c0                 TEST EAX,EAX
10007da6  7418                 JZ 0x10007dc0
10007da8  6898430110           PUSH 0x10014398
10007dad  ffd7                 CALL EDI
10007daf  6a13                 PUSH 0x13
10007db1  e85ae6ffff           CALL 0x10006410
10007db6  83c404               ADD ESP,0x4
10007db9  be01000000           MOV ESI,0x1
10007dbe  eb02                 JMP 0x10007dc2
10007dc0  33f6                 XOR ESI,ESI
10007dc2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007dc6  50                   PUSH EAX
10007dc7  e834000000           CALL 0x10007e00
10007dcc  83c404               ADD ESP,0x4
10007dcf  8bd8                 MOV EBX,EAX
10007dd1  85f6                 TEST ESI,ESI
10007dd3  7410                 JZ 0x10007de5
10007dd5  6a13                 PUSH 0x13
10007dd7  e8b4e6ffff           CALL 0x10006490
10007ddc  83c404               ADD ESP,0x4
10007ddf  8bc3                 MOV EAX,EBX
10007de1  5b                   POP EBX
10007de2  5e                   POP ESI
10007de3  5f                   POP EDI
10007de4  c3                   RET
10007de5  6898430110           PUSH 0x10014398
10007dea  ffd7                 CALL EDI
10007dec  8bc3                 MOV EAX,EBX
10007dee  5b                   POP EBX
10007def  5e                   POP ESI
10007df0  5f                   POP EDI
10007df1  c3                   RET
; undefined 14 bytes at 10007df2

; ==== FUNCTION FUN_10007e00 entry=10007e00 sig=uint __cdecl FUN_10007e00(uint param_1)
10007e00  a118420110           MOV EAX,[0x10014218]
10007e05  83ec08               SUB ESP,0x8
10007e08  85c0                 TEST EAX,EAX
10007e0a  53                   PUSH EBX
10007e0b  751e                 JNZ 0x10007e2b
10007e0d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007e11  83f841               CMP EAX,0x41
10007e14  0f8cdd000000         JL 0x10007ef7
10007e1a  83f85a               CMP EAX,0x5a
10007e1d  0f8fd4000000         JG 0x10007ef7
10007e23  83c020               ADD EAX,0x20
10007e26  5b                   POP EBX
10007e27  83c408               ADD ESP,0x8
10007e2a  c3                   RET
10007e2b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10007e2f  81fb00010000         CMP EBX,0x100
10007e35  7d2c                 JGE 0x10007e63
10007e37  833dd829011001       CMP dword ptr [0x100129d8],0x1
10007e3e  7e0d                 JLE 0x10007e4d
10007e40  6a01                 PUSH 0x1
10007e42  53                   PUSH EBX
10007e43  e888feffff           CALL 0x10007cd0
10007e48  83c408               ADD ESP,0x8
10007e4b  eb0b                 JMP 0x10007e58
10007e4d  a1e8290110           MOV EAX,[0x100129e8]
10007e52  8a0458               MOV AL,byte ptr [EAX + EBX*0x2]
10007e55  83e001               AND EAX,0x1
10007e58  85c0                 TEST EAX,EAX
10007e5a  7507                 JNZ 0x10007e63
10007e5c  8bc3                 MOV EAX,EBX
10007e5e  5b                   POP EBX
10007e5f  83c408               ADD ESP,0x8
10007e62  c3                   RET
10007e63  8b15e8290110         MOV EDX,dword ptr [0x100129e8]
10007e69  8bc3                 MOV EAX,EBX
10007e6b  c1f808               SAR EAX,0x8
10007e6e  8bc8                 MOV ECX,EAX
10007e70  81e1ff000000         AND ECX,0xff
10007e76  f6444a0180           TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80
10007e7b  7414                 JZ 0x10007e91
10007e7d  88442410             MOV byte ptr [ESP + 0x10],AL
10007e81  885c2411             MOV byte ptr [ESP + 0x11],BL
10007e85  c644241200           MOV byte ptr [ESP + 0x12],0x0
10007e8a  b802000000           MOV EAX,0x2
10007e8f  eb0e                 JMP 0x10007e9f
10007e91  885c2410             MOV byte ptr [ESP + 0x10],BL
10007e95  c644241100           MOV byte ptr [ESP + 0x11],0x0
10007e9a  b801000000           MOV EAX,0x1
10007e9f  6a00                 PUSH 0x0
10007ea1  8d4c2408             LEA ECX,[ESP + 0x8]
10007ea5  6a03                 PUSH 0x3
10007ea7  51                   PUSH ECX
10007ea8  8d54241c             LEA EDX,[ESP + 0x1c]
10007eac  50                   PUSH EAX
10007ead  a118420110           MOV EAX,[0x10014218]
10007eb2  52                   PUSH EDX
10007eb3  6800010000           PUSH 0x100
10007eb8  50                   PUSH EAX
10007eb9  e8c2140000           CALL 0x10009380
10007ebe  83c41c               ADD ESP,0x1c
10007ec1  85c0                 TEST EAX,EAX
10007ec3  7507                 JNZ 0x10007ecc
10007ec5  8bc3                 MOV EAX,EBX
10007ec7  5b                   POP EBX
10007ec8  83c408               ADD ESP,0x8
10007ecb  c3                   RET
10007ecc  83f801               CMP EAX,0x1
10007ecf  750e                 JNZ 0x10007edf
10007ed1  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007ed5  25ff000000           AND EAX,0xff
10007eda  5b                   POP EBX
10007edb  83c408               ADD ESP,0x8
10007ede  c3                   RET
10007edf  8b442405             MOV EAX,dword ptr [ESP + 0x5]
10007ee3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10007ee7  25ff000000           AND EAX,0xff
10007eec  81e1ff000000         AND ECX,0xff
10007ef2  c1e008               SHL EAX,0x8
10007ef5  0bc1                 OR EAX,ECX
10007ef7  5b                   POP EBX
10007ef8  83c408               ADD ESP,0x8
10007efb  c3                   RET
; undefined 4 bytes at 10007efc

; ==== FUNCTION FUN_10007f00 entry=10007f00 sig=undefined4 __cdecl FUN_10007f00(int param_1, int param_2)
10007f00  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10007f04  56                   PUSH ESI
10007f05  8bc1                 MOV EAX,ECX
10007f07  99                   CDQ
10007f08  83e21f               AND EDX,0x1f
10007f0b  03c2                 ADD EAX,EDX
10007f0d  8bf0                 MOV ESI,EAX
10007f0f  8bc1                 MOV EAX,ECX
10007f11  99                   CDQ
10007f12  33c2                 XOR EAX,EDX
10007f14  b91f000000           MOV ECX,0x1f
10007f19  2bc2                 SUB EAX,EDX
10007f1b  83e01f               AND EAX,0x1f
10007f1e  33c2                 XOR EAX,EDX
10007f20  2bc2                 SUB EAX,EDX
10007f22  83caff               OR EDX,0xffffffff
10007f25  2bc8                 SUB ECX,EAX
10007f27  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007f2b  d3e2                 SHL EDX,CL
10007f2d  c1fe05               SAR ESI,0x5
10007f30  8b0cb0               MOV ECX,dword ptr [EAX + ESI*0x4]
10007f33  f7d2                 NOT EDX
10007f35  85d1                 TEST ECX,EDX
10007f37  7404                 JZ 0x10007f3d
10007f39  33c0                 XOR EAX,EAX
10007f3b  5e                   POP ESI
10007f3c  c3                   RET
10007f3d  46                   INC ESI
10007f3e  83fe03               CMP ESI,0x3
10007f41  7d1c                 JGE 0x10007f5f
10007f43  8d04b0               LEA EAX,[EAX + ESI*0x4]
10007f46  833800               CMP dword ptr [EAX],0x0
10007f49  7510                 JNZ 0x10007f5b
10007f4b  46                   INC ESI
10007f4c  83c004               ADD EAX,0x4
10007f4f  83fe03               CMP ESI,0x3
10007f52  7cf2                 JL 0x10007f46
10007f54  b801000000           MOV EAX,0x1
10007f59  5e                   POP ESI
10007f5a  c3                   RET
10007f5b  33c0                 XOR EAX,EAX
10007f5d  5e                   POP ESI
10007f5e  c3                   RET
10007f5f  b801000000           MOV EAX,0x1
10007f64  5e                   POP ESI
10007f65  c3                   RET
; undefined 10 bytes at 10007f66

; ==== FUNCTION FUN_10007f70 entry=10007f70 sig=undefined __cdecl FUN_10007f70(int param_1, int param_2)
10007f70  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10007f74  53                   PUSH EBX
10007f75  8bc1                 MOV EAX,ECX
10007f77  56                   PUSH ESI
10007f78  99                   CDQ
10007f79  83e21f               AND EDX,0x1f
10007f7c  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10007f80  03c2                 ADD EAX,EDX
10007f82  57                   PUSH EDI
10007f83  8bf0                 MOV ESI,EAX
10007f85  8bc1                 MOV EAX,ECX
10007f87  99                   CDQ
10007f88  33c2                 XOR EAX,EDX
10007f8a  b91f000000           MOV ECX,0x1f
10007f8f  2bc2                 SUB EAX,EDX
10007f91  83e01f               AND EAX,0x1f
10007f94  33c2                 XOR EAX,EDX
10007f96  2bc2                 SUB EAX,EDX
10007f98  2bc8                 SUB ECX,EAX
10007f9a  b801000000           MOV EAX,0x1
10007f9f  c1fe05               SAR ESI,0x5
10007fa2  d3e0                 SHL EAX,CL
10007fa4  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
10007fa7  8d3cb3               LEA EDI,[EBX + ESI*0x4]
10007faa  57                   PUSH EDI
10007fab  50                   PUSH EAX
10007fac  51                   PUSH ECX
10007fad  e81e160000           CALL 0x100095d0
10007fb2  83c40c               ADD ESP,0xc
10007fb5  4e                   DEC ESI
10007fb6  781d                 JS 0x10007fd5
10007fb8  8d3cb3               LEA EDI,[EBX + ESI*0x4]
10007fbb  85c0                 TEST EAX,EAX
10007fbd  7416                 JZ 0x10007fd5
10007fbf  8b17                 MOV EDX,dword ptr [EDI]
10007fc1  57                   PUSH EDI
10007fc2  6a01                 PUSH 0x1
10007fc4  52                   PUSH EDX
10007fc5  e806160000           CALL 0x100095d0
10007fca  83c40c               ADD ESP,0xc
10007fcd  4e                   DEC ESI
10007fce  83ef04               SUB EDI,0x4
10007fd1  85f6                 TEST ESI,ESI
10007fd3  7de6                 JGE 0x10007fbb
10007fd5  5f                   POP EDI
10007fd6  5e                   POP ESI
10007fd7  5b                   POP EBX
10007fd8  c3                   RET
; undefined 7 bytes at 10007fd9

; ==== FUNCTION FUN_10007fe0 entry=10007fe0 sig=undefined4 __cdecl FUN_10007fe0(int param_1, int param_2)
10007fe0  51                   PUSH ECX
10007fe1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10007fe5  53                   PUSH EBX
10007fe6  55                   PUSH EBP
10007fe7  56                   PUSH ESI
10007fe8  8d68ff               LEA EBP,[EAX + -0x1]
10007feb  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10007fef  896c2418             MOV dword ptr [ESP + 0x18],EBP
10007ff3  45                   INC EBP
10007ff4  8bc5                 MOV EAX,EBP
10007ff6  57                   PUSH EDI
10007ff7  99                   CDQ
10007ff8  83e21f               AND EDX,0x1f
10007ffb  bf1f000000           MOV EDI,0x1f
10008000  03c2                 ADD EAX,EDX
10008002  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000800a  8bf0                 MOV ESI,EAX
1000800c  8bc5                 MOV EAX,EBP
1000800e  99                   CDQ
1000800f  33c2                 XOR EAX,EDX
10008011  2bc2                 SUB EAX,EDX
10008013  83e01f               AND EAX,0x1f
10008016  33c2                 XOR EAX,EDX
10008018  2bc2                 SUB EAX,EDX
1000801a  ba01000000           MOV EDX,0x1
1000801f  2bf8                 SUB EDI,EAX
10008021  8bcf                 MOV ECX,EDI
10008023  c1fe05               SAR ESI,0x5
10008026  d3e2                 SHL EDX,CL
10008028  8514b3               TEST dword ptr [EBX + ESI*0x4],EDX
1000802b  7421                 JZ 0x1000804e
1000802d  45                   INC EBP
1000802e  55                   PUSH EBP
1000802f  53                   PUSH EBX
10008030  e8cbfeffff           CALL 0x10007f00
10008035  83c408               ADD ESP,0x8
10008038  85c0                 TEST EAX,EAX
1000803a  7512                 JNZ 0x1000804e
1000803c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10008040  50                   PUSH EAX
10008041  53                   PUSH EBX
10008042  e829ffffff           CALL 0x10007f70
10008047  83c408               ADD ESP,0x8
1000804a  8bd0                 MOV EDX,EAX
1000804c  eb04                 JMP 0x10008052
1000804e  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10008052  83c8ff               OR EAX,0xffffffff
10008055  8bcf                 MOV ECX,EDI
10008057  d3e0                 SHL EAX,CL
10008059  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
1000805c  23c8                 AND ECX,EAX
1000805e  890cb3               MOV dword ptr [EBX + ESI*0x4],ECX
10008061  46                   INC ESI
10008062  83fe03               CMP ESI,0x3
10008065  7d0e                 JGE 0x10008075
10008067  b903000000           MOV ECX,0x3
1000806c  8d3cb3               LEA EDI,[EBX + ESI*0x4]
1000806f  2bce                 SUB ECX,ESI
10008071  33c0                 XOR EAX,EAX
10008073  f3ab                 STOSD.REP ES:EDI
10008075  5f                   POP EDI
10008076  5e                   POP ESI
10008077  5d                   POP EBP
10008078  8bc2                 MOV EAX,EDX
1000807a  5b                   POP EBX
1000807b  59                   POP ECX
1000807c  c3                   RET
; undefined 3 bytes at 1000807d

; ==== FUNCTION FUN_10008080 entry=10008080 sig=undefined __cdecl FUN_10008080(int param_1, undefined4 * param_2)
10008080  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008084  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008088  56                   PUSH ESI
10008089  2bc8                 SUB ECX,EAX
1000808b  ba03000000           MOV EDX,0x3
10008090  8b30                 MOV ESI,dword ptr [EAX]
10008092  893408               MOV dword ptr [EAX + ECX*0x1],ESI
10008095  83c004               ADD EAX,0x4
10008098  4a                   DEC EDX
10008099  75f5                 JNZ 0x10008090
1000809b  5e                   POP ESI
1000809c  c3                   RET
; undefined 3 bytes at 1000809d

; ==== FUNCTION FUN_100080a0 entry=100080a0 sig=undefined __cdecl FUN_100080a0(undefined4 * param_1)
100080a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100080a4  33c0                 XOR EAX,EAX
100080a6  8901                 MOV dword ptr [ECX],EAX
100080a8  894104               MOV dword ptr [ECX + 0x4],EAX
100080ab  894108               MOV dword ptr [ECX + 0x8],EAX
100080ae  c3                   RET
; undefined 1 bytes at 100080af

; ==== FUNCTION FUN_100080b0 entry=100080b0 sig=undefined4 __cdecl FUN_100080b0(int * param_1)
100080b0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100080b4  33c0                 XOR EAX,EAX
100080b6  833900               CMP dword ptr [ECX],0x0
100080b9  750f                 JNZ 0x100080ca
100080bb  40                   INC EAX
100080bc  83c104               ADD ECX,0x4
100080bf  83f803               CMP EAX,0x3
100080c2  7cf2                 JL 0x100080b6
100080c4  b801000000           MOV EAX,0x1
100080c9  c3                   RET
100080ca  33c0                 XOR EAX,EAX
100080cc  c3                   RET
; undefined 3 bytes at 100080cd

; ==== FUNCTION FUN_100080d0 entry=100080d0 sig=undefined __cdecl FUN_100080d0(uint * param_1, int param_2)
100080d0  83ec08               SUB ESP,0x8
100080d3  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100080d7  53                   PUSH EBX
100080d8  8bc1                 MOV EAX,ECX
100080da  55                   PUSH EBP
100080db  99                   CDQ
100080dc  83e21f               AND EDX,0x1f
100080df  56                   PUSH ESI
100080e0  03c2                 ADD EAX,EDX
100080e2  57                   PUSH EDI
100080e3  c1f805               SAR EAX,0x5
100080e6  89442414             MOV dword ptr [ESP + 0x14],EAX
100080ea  8bc1                 MOV EAX,ECX
100080ec  99                   CDQ
100080ed  33c2                 XOR EAX,EDX
100080ef  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100080f3  2bc2                 SUB EAX,EDX
100080f5  83cfff               OR EDI,0xffffffff
100080f8  83e01f               AND EAX,0x1f
100080fb  bd20000000           MOV EBP,0x20
10008100  33c2                 XOR EAX,EDX
10008102  33db                 XOR EBX,EBX
10008104  2bc2                 SUB EAX,EDX
10008106  c744242003000000     MOV dword ptr [ESP + 0x20],0x3
1000810e  8bc8                 MOV ECX,EAX
10008110  d3e7                 SHL EDI,CL
10008112  2be8                 SUB EBP,EAX
10008114  f7d7                 NOT EDI
10008116  8b16                 MOV EDX,dword ptr [ESI]
10008118  8bcf                 MOV ECX,EDI
1000811a  23ca                 AND ECX,EDX
1000811c  83c604               ADD ESI,0x4
1000811f  894c2410             MOV dword ptr [ESP + 0x10],ECX
10008123  8bc8                 MOV ECX,EAX
10008125  d3ea                 SHR EDX,CL
10008127  8bcd                 MOV ECX,EBP
10008129  0bd3                 OR EDX,EBX
1000812b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000812f  d3e3                 SHL EBX,CL
10008131  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10008135  8956fc               MOV dword ptr [ESI + -0x4],EDX
10008138  49                   DEC ECX
10008139  894c2420             MOV dword ptr [ESP + 0x20],ECX
1000813d  75d7                 JNZ 0x10008116
1000813f  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10008143  be02000000           MOV ESI,0x2
10008148  b908000000           MOV ECX,0x8
1000814d  8d3c9d00000000       LEA EDI,[EBX*0x4 + 0x0]
10008154  3bf3                 CMP ESI,EBX
10008156  7c10                 JL 0x10008168
10008158  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000815c  8bc1                 MOV EAX,ECX
1000815e  2bc7                 SUB EAX,EDI
10008160  8b0402               MOV EAX,dword ptr [EDX + EAX*0x1]
10008163  89040a               MOV dword ptr [EDX + ECX*0x1],EAX
10008166  eb0b                 JMP 0x10008173
10008168  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000816c  c7040a00000000       MOV dword ptr [EDX + ECX*0x1],0x0
10008173  4e                   DEC ESI
10008174  83e904               SUB ECX,0x4
10008177  79db                 JNS 0x10008154
10008179  5f                   POP EDI
1000817a  5e                   POP ESI
1000817b  5d                   POP EBP
1000817c  5b                   POP EBX
1000817d  83c408               ADD ESP,0x8
10008180  c3                   RET
; undefined 15 bytes at 10008181

; ==== FUNCTION FUN_10008190 entry=10008190 sig=undefined4 __cdecl FUN_10008190(ushort * param_1, uint * param_2, int * param_3)
10008190  83ec18               SUB ESP,0x18
10008193  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10008197  33c0                 XOR EAX,EAX
10008199  53                   PUSH EBX
1000819a  55                   PUSH EBP
1000819b  668b410a             MOV AX,word ptr [ECX + 0xa]
1000819f  8b5102               MOV EDX,dword ptr [ECX + 0x2]
100081a2  8bd8                 MOV EBX,EAX
100081a4  2500800000           AND EAX,0x8000
100081a9  8be8                 MOV EBP,EAX
100081ab  8b4106               MOV EAX,dword ptr [ECX + 0x6]
100081ae  89442408             MOV dword ptr [ESP + 0x8],EAX
100081b2  33c0                 XOR EAX,EAX
100081b4  668b01               MOV AX,word ptr [ECX]
100081b7  81e3ff7f0000         AND EBX,0x7fff
100081bd  81ebff3f0000         SUB EBX,0x3fff
100081c3  56                   PUSH ESI
100081c4  c1e010               SHL EAX,0x10
100081c7  57                   PUSH EDI
100081c8  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
100081cc  81fb01c0ffff         CMP EBX,0xffffc001
100081d2  89542414             MOV dword ptr [ESP + 0x14],EDX
100081d6  89442418             MOV dword ptr [ESP + 0x18],EAX
100081da  752e                 JNZ 0x1000820a
100081dc  8d4c2410             LEA ECX,[ESP + 0x10]
100081e0  33f6                 XOR ESI,ESI
100081e2  51                   PUSH ECX
100081e3  e8c8feffff           CALL 0x100080b0
100081e8  83c404               ADD ESP,0x4
100081eb  85c0                 TEST EAX,EAX
100081ed  0f851c010000         JNZ 0x1000830f
100081f3  8d542410             LEA EDX,[ESP + 0x10]
100081f7  52                   PUSH EDX
100081f8  e8a3feffff           CALL 0x100080a0
100081fd  83c404               ADD ESP,0x4
10008200  b802000000           MOV EAX,0x2
10008205  e907010000           JMP 0x10008311
1000820a  8d442410             LEA EAX,[ESP + 0x10]
1000820e  8d4c241c             LEA ECX,[ESP + 0x1c]
10008212  50                   PUSH EAX
10008213  51                   PUSH ECX
10008214  e867feffff           CALL 0x10008080
10008219  8b5708               MOV EDX,dword ptr [EDI + 0x8]
1000821c  83c408               ADD ESP,0x8
1000821f  8d442410             LEA EAX,[ESP + 0x10]
10008223  52                   PUSH EDX
10008224  50                   PUSH EAX
10008225  e8b6fdffff           CALL 0x10007fe0
1000822a  83c408               ADD ESP,0x8
1000822d  85c0                 TEST EAX,EAX
1000822f  7401                 JZ 0x10008232
10008231  43                   INC EBX
10008232  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10008235  8b7708               MOV ESI,dword ptr [EDI + 0x8]
10008238  8bc8                 MOV ECX,EAX
1000823a  2bce                 SUB ECX,ESI
1000823c  3bd9                 CMP EBX,ECX
1000823e  7d19                 JGE 0x10008259
10008240  8d542410             LEA EDX,[ESP + 0x10]
10008244  52                   PUSH EDX
10008245  e856feffff           CALL 0x100080a0
1000824a  83c404               ADD ESP,0x4
1000824d  33f6                 XOR ESI,ESI
1000824f  b802000000           MOV EAX,0x2
10008254  e9b8000000           JMP 0x10008311
10008259  3bd8                 CMP EBX,EAX
1000825b  7f50                 JG 0x100082ad
1000825d  2bc3                 SUB EAX,EBX
1000825f  8d4c2410             LEA ECX,[ESP + 0x10]
10008263  8bf0                 MOV ESI,EAX
10008265  8d44241c             LEA EAX,[ESP + 0x1c]
10008269  50                   PUSH EAX
1000826a  51                   PUSH ECX
1000826b  e810feffff           CALL 0x10008080
10008270  83c408               ADD ESP,0x8
10008273  8d542410             LEA EDX,[ESP + 0x10]
10008277  56                   PUSH ESI
10008278  52                   PUSH EDX
10008279  e852feffff           CALL 0x100080d0
1000827e  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10008281  83c408               ADD ESP,0x8
10008284  8d4c2410             LEA ECX,[ESP + 0x10]
10008288  50                   PUSH EAX
10008289  51                   PUSH ECX
1000828a  e851fdffff           CALL 0x10007fe0
1000828f  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10008292  83c408               ADD ESP,0x8
10008295  42                   INC EDX
10008296  8d442410             LEA EAX,[ESP + 0x10]
1000829a  52                   PUSH EDX
1000829b  50                   PUSH EAX
1000829c  e82ffeffff           CALL 0x100080d0
100082a1  83c408               ADD ESP,0x8
100082a4  33f6                 XOR ESI,ESI
100082a6  b802000000           MOV EAX,0x2
100082ab  eb64                 JMP 0x10008311
100082ad  3b1f                 CMP EBX,dword ptr [EDI]
100082af  7c3a                 JL 0x100082eb
100082b1  8d4c2410             LEA ECX,[ESP + 0x10]
100082b5  51                   PUSH ECX
100082b6  e8e5fdffff           CALL 0x100080a0
100082bb  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100082bf  8b570c               MOV EDX,dword ptr [EDI + 0xc]
100082c2  83c404               ADD ESP,0x4
100082c5  8d442410             LEA EAX,[ESP + 0x10]
100082c9  81cb00000080         OR EBX,0x80000000
100082cf  52                   PUSH EDX
100082d0  50                   PUSH EAX
100082d1  895c2418             MOV dword ptr [ESP + 0x18],EBX
100082d5  e8f6fdffff           CALL 0x100080d0
100082da  8b7714               MOV ESI,dword ptr [EDI + 0x14]
100082dd  8b07                 MOV EAX,dword ptr [EDI]
100082df  83c408               ADD ESP,0x8
100082e2  03f0                 ADD ESI,EAX
100082e4  b801000000           MOV EAX,0x1
100082e9  eb26                 JMP 0x10008311
100082eb  8b7714               MOV ESI,dword ptr [EDI + 0x14]
100082ee  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
100082f1  03f3                 ADD ESI,EBX
100082f3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100082f7  8d542410             LEA EDX,[ESP + 0x10]
100082fb  81e3ffffff7f         AND EBX,0x7fffffff
10008301  51                   PUSH ECX
10008302  52                   PUSH EDX
10008303  895c2418             MOV dword ptr [ESP + 0x18],EBX
10008307  e8c4fdffff           CALL 0x100080d0
1000830c  83c408               ADD ESP,0x8
1000830f  33c0                 XOR EAX,EAX
10008311  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10008314  b91f000000           MOV ECX,0x1f
10008319  2bca                 SUB ECX,EDX
1000831b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000831f  d3e6                 SHL ESI,CL
10008321  8b7f10               MOV EDI,dword ptr [EDI + 0x10]
10008324  f7dd                 NEG EBP
10008326  1bed                 SBB EBP,EBP
10008328  81e500000080         AND EBP,0x80000000
1000832e  0bf5                 OR ESI,EBP
10008330  0bf2                 OR ESI,EDX
10008332  83ff40               CMP EDI,0x40
10008335  7515                 JNZ 0x1000834c
10008337  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000833b  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000833f  897104               MOV dword ptr [ECX + 0x4],ESI
10008342  8911                 MOV dword ptr [ECX],EDX
10008344  5f                   POP EDI
10008345  5e                   POP ESI
10008346  5d                   POP EBP
10008347  5b                   POP EBX
10008348  83c418               ADD ESP,0x18
1000834b  c3                   RET
1000834c  83ff20               CMP EDI,0x20
1000834f  7506                 JNZ 0x10008357
10008351  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10008355  8931                 MOV dword ptr [ECX],ESI
10008357  5f                   POP EDI
10008358  5e                   POP ESI
10008359  5d                   POP EBP
1000835a  5b                   POP EBX
1000835b  83c418               ADD ESP,0x18
1000835e  c3                   RET
; undefined 1 bytes at 1000835f

; ==== FUNCTION FUN_10008360 entry=10008360 sig=undefined __cdecl FUN_10008360(ushort * param_1, uint * param_2)
10008360  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008364  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008368  68f82b0110           PUSH 0x10012bf8
1000836d  50                   PUSH EAX
1000836e  51                   PUSH ECX
1000836f  e81cfeffff           CALL 0x10008190
10008374  83c40c               ADD ESP,0xc
10008377  c3                   RET
; undefined 8 bytes at 10008378

; ==== FUNCTION FUN_10008380 entry=10008380 sig=undefined __cdecl FUN_10008380(ushort * param_1, uint * param_2)
10008380  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008384  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008388  68102c0110           PUSH 0x10012c10
1000838d  50                   PUSH EAX
1000838e  51                   PUSH ECX
1000838f  e8fcfdffff           CALL 0x10008190
10008394  83c40c               ADD ESP,0xc
10008397  c3                   RET
; undefined 8 bytes at 10008398

; ==== FUNCTION FUN_100083a0 entry=100083a0 sig=undefined __cdecl FUN_100083a0(uint * param_1, byte * param_2)
100083a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100083a4  83ec0c               SUB ESP,0xc
100083a7  8d4c2414             LEA ECX,[ESP + 0x14]
100083ab  8d542400             LEA EDX,[ESP]
100083af  6a00                 PUSH 0x0
100083b1  6a00                 PUSH 0x0
100083b3  6a00                 PUSH 0x0
100083b5  6a00                 PUSH 0x0
100083b7  50                   PUSH EAX
100083b8  51                   PUSH ECX
100083b9  52                   PUSH EDX
100083ba  e811140000           CALL 0x100097d0
100083bf  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100083c3  83c41c               ADD ESP,0x1c
100083c6  8d4c2400             LEA ECX,[ESP]
100083ca  50                   PUSH EAX
100083cb  51                   PUSH ECX
100083cc  e88fffffff           CALL 0x10008360
100083d1  83c408               ADD ESP,0x8
100083d4  83c40c               ADD ESP,0xc
100083d7  c3                   RET
; undefined 8 bytes at 100083d8

; ==== FUNCTION FUN_100083e0 entry=100083e0 sig=undefined __cdecl FUN_100083e0(uint * param_1, byte * param_2)
100083e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100083e4  83ec0c               SUB ESP,0xc
100083e7  8d4c2414             LEA ECX,[ESP + 0x14]
100083eb  8d542400             LEA EDX,[ESP]
100083ef  6a00                 PUSH 0x0
100083f1  6a00                 PUSH 0x0
100083f3  6a00                 PUSH 0x0
100083f5  6a00                 PUSH 0x0
100083f7  50                   PUSH EAX
100083f8  51                   PUSH ECX
100083f9  52                   PUSH EDX
100083fa  e8d1130000           CALL 0x100097d0
100083ff  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10008403  83c41c               ADD ESP,0x1c
10008406  8d4c2400             LEA ECX,[ESP]
1000840a  50                   PUSH EAX
1000840b  51                   PUSH ECX
1000840c  e86fffffff           CALL 0x10008380
10008411  83c408               ADD ESP,0x8
10008414  83c40c               ADD ESP,0xc
10008417  c3                   RET
; undefined 8 bytes at 10008418

; ==== FUNCTION FUN_10008420 entry=10008420 sig=undefined __cdecl FUN_10008420(char * param_1, int param_2, int param_3)
10008420  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10008424  53                   PUSH EBX
10008425  55                   PUSH EBP
10008426  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
1000842a  8b510c               MOV EDX,dword ptr [ECX + 0xc]
1000842d  56                   PUSH ESI
1000842e  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10008432  57                   PUSH EDI
10008433  8d7d01               LEA EDI,[EBP + 0x1]
10008436  c6450030             MOV byte ptr [EBP],0x30
1000843a  85f6                 TEST ESI,ESI
1000843c  8bc7                 MOV EAX,EDI
1000843e  7e1e                 JLE 0x1000845e
10008440  8bde                 MOV EBX,ESI
10008442  8a0a                 MOV CL,byte ptr [EDX]
10008444  84c9                 TEST CL,CL
10008446  7406                 JZ 0x1000844e
10008448  0fbec9               MOVSX ECX,CL
1000844b  42                   INC EDX
1000844c  eb05                 JMP 0x10008453
1000844e  b930000000           MOV ECX,0x30
10008453  8808                 MOV byte ptr [EAX],CL
10008455  40                   INC EAX
10008456  4e                   DEC ESI
10008457  4b                   DEC EBX
10008458  75e8                 JNZ 0x10008442
1000845a  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000845e  85f6                 TEST ESI,ESI
10008460  c60000               MOV byte ptr [EAX],0x0
10008463  7c1c                 JL 0x10008481
10008465  803a35               CMP byte ptr [EDX],0x35
10008468  7c17                 JL 0x10008481
1000846a  8a50ff               MOV DL,byte ptr [EAX + -0x1]
1000846d  48                   DEC EAX
1000846e  80fa39               CMP DL,0x39
10008471  750c                 JNZ 0x1000847f
10008473  c60030               MOV byte ptr [EAX],0x30
10008476  8a50ff               MOV DL,byte ptr [EAX + -0x1]
10008479  48                   DEC EAX
1000847a  80fa39               CMP DL,0x39
1000847d  74f4                 JZ 0x10008473
1000847f  fe00                 INC byte ptr [EAX]
10008481  807d0031             CMP byte ptr [EBP],0x31
10008485  7508                 JNZ 0x1000848f
10008487  ff4104               INC dword ptr [ECX + 0x4]
1000848a  5f                   POP EDI
1000848b  5e                   POP ESI
1000848c  5d                   POP EBP
1000848d  5b                   POP EBX
1000848e  c3                   RET
1000848f  83c9ff               OR ECX,0xffffffff
10008492  33c0                 XOR EAX,EAX
10008494  f2ae                 SCASB.REPNE ES:EDI
10008496  f7d1                 NOT ECX
10008498  2bf9                 SUB EDI,ECX
1000849a  8bc1                 MOV EAX,ECX
1000849c  8bf7                 MOV ESI,EDI
1000849e  8bfd                 MOV EDI,EBP
100084a0  c1e902               SHR ECX,0x2
100084a3  f3a5                 MOVSD.REP ES:EDI,ESI
100084a5  8bc8                 MOV ECX,EAX
100084a7  83e103               AND ECX,0x3
100084aa  f3a4                 MOVSB.REP ES:EDI,ESI
100084ac  5f                   POP EDI
100084ad  5e                   POP ESI
100084ae  5d                   POP EBP
100084af  5b                   POP EBX
100084b0  c3                   RET
; undefined 15 bytes at 100084b1

; ==== FUNCTION FUN_100084c0 entry=100084c0 sig=int * __cdecl FUN_100084c0(undefined4 param_1, undefined4 param_2, int * param_3, char * param_4)
100084c0  83ec28               SUB ESP,0x28
100084c3  8d44242c             LEA EAX,[ESP + 0x2c]
100084c7  8d4c2400             LEA ECX,[ESP]
100084cb  53                   PUSH EBX
100084cc  56                   PUSH ESI
100084cd  57                   PUSH EDI
100084ce  50                   PUSH EAX
100084cf  51                   PUSH ECX
100084d0  e87b000000           CALL 0x10008550
100084d5  83c408               ADD ESP,0x8
100084d8  8d542418             LEA EDX,[ESP + 0x18]
100084dc  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100084e0  52                   PUSH EDX
100084e1  6a00                 PUSH 0x0
100084e3  6a11                 PUSH 0x11
100084e5  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100084e9  83ec0c               SUB ESP,0xc
100084ec  8bc4                 MOV EAX,ESP
100084ee  8908                 MOV dword ptr [EAX],ECX
100084f0  668b4c242c           MOV CX,word ptr [ESP + 0x2c]
100084f5  895004               MOV dword ptr [EAX + 0x4],EDX
100084f8  66894808             MOV word ptr [EAX + 0x8],CX
100084fc  e85f1a0000           CALL 0x10009f60
10008501  8b542458             MOV EDX,dword ptr [ESP + 0x58]
10008505  8d7c2434             LEA EDI,[ESP + 0x34]
10008509  0fbf4c2430           MOVSX ECX,word ptr [ESP + 0x30]
1000850e  894208               MOV dword ptr [EDX + 0x8],EAX
10008511  894a04               MOV dword ptr [EDX + 0x4],ECX
10008514  0fbe442432           MOVSX EAX,byte ptr [ESP + 0x32]
10008519  8902                 MOV dword ptr [EDX],EAX
1000851b  83c9ff               OR ECX,0xffffffff
1000851e  33c0                 XOR EAX,EAX
10008520  83c418               ADD ESP,0x18
10008523  f2ae                 SCASB.REPNE ES:EDI
10008525  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10008529  f7d1                 NOT ECX
1000852b  2bf9                 SUB EDI,ECX
1000852d  8bd9                 MOV EBX,ECX
1000852f  8bf7                 MOV ESI,EDI
10008531  8bf8                 MOV EDI,EAX
10008533  c1e902               SHR ECX,0x2
10008536  f3a5                 MOVSD.REP ES:EDI,ESI
10008538  8bcb                 MOV ECX,EBX
1000853a  83e103               AND ECX,0x3
1000853d  f3a4                 MOVSB.REP ES:EDI,ESI
1000853f  5f                   POP EDI
10008540  89420c               MOV dword ptr [EDX + 0xc],EAX
10008543  5e                   POP ESI
10008544  8bc2                 MOV EAX,EDX
10008546  5b                   POP EBX
10008547  83c428               ADD ESP,0x28
1000854a  c3                   RET
; undefined 5 bytes at 1000854b

; ==== FUNCTION FUN_10008550 entry=10008550 sig=undefined __cdecl FUN_10008550(uint * param_1, uint * param_2)
10008550  53                   PUSH EBX
10008551  55                   PUSH EBP
10008552  56                   PUSH ESI
10008553  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10008557  57                   PUSH EDI
10008558  bb00000080           MOV EBX,0x80000000
1000855d  668b4e06             MOV CX,word ptr [ESI + 0x6]
10008561  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10008564  8bc1                 MOV EAX,ECX
10008566  8b3e                 MOV EDI,dword ptr [ESI]
10008568  c1e804               SHR EAX,0x4
1000856b  81e100800000         AND ECX,0x8000
10008571  25ff070000           AND EAX,0x7ff
10008576  8be9                 MOV EBP,ECX
10008578  8bc8                 MOV ECX,EAX
1000857a  81e2ffff0f00         AND EDX,0xfffff
10008580  81e1ffff0000         AND ECX,0xffff
10008586  7417                 JZ 0x1000859f
10008588  81f9ff070000         CMP ECX,0x7ff
1000858e  7408                 JZ 0x10008598
10008590  8db0003c0000         LEA ESI,[EAX + 0x3c00]
10008596  eb29                 JMP 0x100085c1
10008598  beff7f0000           MOV ESI,0x7fff
1000859d  eb22                 JMP 0x100085c1
1000859f  33db                 XOR EBX,EBX
100085a1  3bd3                 CMP EDX,EBX
100085a3  7516                 JNZ 0x100085bb
100085a5  3bfb                 CMP EDI,EBX
100085a7  7512                 JNZ 0x100085bb
100085a9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100085ad  895804               MOV dword ptr [EAX + 0x4],EBX
100085b0  8918                 MOV dword ptr [EAX],EBX
100085b2  66895808             MOV word ptr [EAX + 0x8],BX
100085b6  5f                   POP EDI
100085b7  5e                   POP ESI
100085b8  5d                   POP EBP
100085b9  5b                   POP EBX
100085ba  c3                   RET
100085bb  8db0013c0000         LEA ESI,[EAX + 0x3c01]
100085c1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100085c5  8bcf                 MOV ECX,EDI
100085c7  c1e915               SHR ECX,0x15
100085ca  c1e20b               SHL EDX,0xb
100085cd  0bca                 OR ECX,EDX
100085cf  0bcb                 OR ECX,EBX
100085d1  c1e70b               SHL EDI,0xb
100085d4  f7c100000080         TEST ECX,0x80000000
100085da  894804               MOV dword ptr [EAX + 0x4],ECX
100085dd  8938                 MOV dword ptr [EAX],EDI
100085df  7522                 JNZ 0x10008603
100085e1  8b10                 MOV EDX,dword ptr [EAX]
100085e3  03c9                 ADD ECX,ECX
100085e5  8bfa                 MOV EDI,EDX
100085e7  03d2                 ADD EDX,EDX
100085e9  c1ef1f               SHR EDI,0x1f
100085ec  0bf9                 OR EDI,ECX
100085ee  81c6ffff0000         ADD ESI,0xffff
100085f4  8bcf                 MOV ECX,EDI
100085f6  897804               MOV dword ptr [EAX + 0x4],EDI
100085f9  f7c100000080         TEST ECX,0x80000000
100085ff  8910                 MOV dword ptr [EAX],EDX
10008601  74de                 JZ 0x100085e1
10008603  0bf5                 OR ESI,EBP
10008605  5f                   POP EDI
10008606  66897008             MOV word ptr [EAX + 0x8],SI
1000860a  5e                   POP ESI
1000860b  5d                   POP EBP
1000860c  5b                   POP EBX
1000860d  c3                   RET
; undefined 2 bytes at 1000860e

; ==== FUNCTION FUN_10008610 entry=10008610 sig=undefined4 * __cdecl FUN_10008610(undefined4 * param_1, undefined4 * param_2, uint param_3)
10008610  55                   PUSH EBP
10008611  8bec                 MOV EBP,ESP
10008613  57                   PUSH EDI
10008614  56                   PUSH ESI
10008615  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10008618  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000861b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000861e  8bc1                 MOV EAX,ECX
10008620  8bd1                 MOV EDX,ECX
10008622  03c6                 ADD EAX,ESI
10008624  3bfe                 CMP EDI,ESI
10008626  7608                 JBE 0x10008630
10008628  3bf8                 CMP EDI,EAX
1000862a  0f8278010000         JC 0x100087a8
10008630  f7c703000000         TEST EDI,0x3
10008636  7514                 JNZ 0x1000864c
10008638  c1e902               SHR ECX,0x2
1000863b  83e203               AND EDX,0x3
1000863e  83f908               CMP ECX,0x8
10008641  7229                 JC 0x1000866c
10008643  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10008645::switchD:
10008645  ff249558870010       JMP dword ptr [EDX*0x4 + 0x10008758]
1000864c  8bc7                 MOV EAX,EDI
1000864e  ba03000000           MOV EDX,0x3
10008653  83e904               SUB ECX,0x4
10008656  720c                 JC 0x10008664
switchD_10008664::default:
10008658  83e003               AND EAX,0x3
1000865b  03c8                 ADD ECX,EAX
switchD_1000865d::switchD:
1000865d  ff248570860010       JMP dword ptr [EAX*0x4 + 0x10008670]
switchD_10008664::switchD:
10008664  ff248d68870010       JMP dword ptr [ECX*0x4 + 0x10008768]
; undefined 1 bytes at 1000866b
switchD_1000866c::switchD:
1000866c  ff248dec860010       JMP dword ptr [ECX*0x4 + 0x100086ec]
; undefined 1 bytes at 10008673
switchD_1000865d::switchdataD_10008674:
10008674  addr 10008680
10008678  addr 100086ac
1000867c  addr 100086d0
switchD_1000865d::caseD_1:
10008680  23d1                 AND EDX,ECX
10008682  8a06                 MOV AL,byte ptr [ESI]
10008684  8807                 MOV byte ptr [EDI],AL
10008686  8a4601               MOV AL,byte ptr [ESI + 0x1]
10008689  884701               MOV byte ptr [EDI + 0x1],AL
1000868c  8a4602               MOV AL,byte ptr [ESI + 0x2]
1000868f  c1e902               SHR ECX,0x2
10008692  884702               MOV byte ptr [EDI + 0x2],AL
10008695  83c603               ADD ESI,0x3
10008698  83c703               ADD EDI,0x3
1000869b  83f908               CMP ECX,0x8
1000869e  72cc                 JC 0x1000866c
100086a0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100086a2::switchD:
100086a2  ff249558870010       JMP dword ptr [EDX*0x4 + 0x10008758]

; ==== FUNCTION FUN_100086a9 entry=100086a9 sig=undefined __fastcall FUN_100086a9(uint param_1, uint param_2)
100086a9  2e8bc0               MOV EAX,EAX
switchD_1000865d::caseD_2:
100086ac  23d1                 AND EDX,ECX
100086ae  8a06                 MOV AL,byte ptr [ESI]
100086b0  8807                 MOV byte ptr [EDI],AL
100086b2  8a4601               MOV AL,byte ptr [ESI + 0x1]
100086b5  c1e902               SHR ECX,0x2
100086b8  884701               MOV byte ptr [EDI + 0x1],AL
100086bb  83c602               ADD ESI,0x2
100086be  83c702               ADD EDI,0x2
100086c1  83f908               CMP ECX,0x8
100086c4  72a6                 JC 0x1000866c
100086c6  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100086c8::switchD:
100086c8  ff249558870010       JMP dword ptr [EDX*0x4 + 0x10008758]
; undefined 1 bytes at 100086cf

; ==== FUNCTION switchD_1000865d::caseD_3 entry=100086d0 sig=undefined caseD_3(void)
100086d0  23d1                 AND EDX,ECX
100086d2  8a06                 MOV AL,byte ptr [ESI]
100086d4  8807                 MOV byte ptr [EDI],AL
100086d6  46                   INC ESI
100086d7  c1e902               SHR ECX,0x2
100086da  47                   INC EDI
100086db  83f908               CMP ECX,0x8
100086de  728c                 JC 0x1000866c
100086e0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100086e2::switchD:
100086e2  ff249558870010       JMP dword ptr [EDX*0x4 + 0x10008758]

; ==== FUNCTION FUN_100086e9 entry=100086e9 sig=undefined __fastcall FUN_100086e9(int param_1, int param_2)
100086e9  2e8bc0               MOV EAX,EAX
switchD_1000866c::switchdataD_100086ec:
100086ec  addr 1000874f
100086f0  addr 1000873c
100086f4  addr 10008734
100086f8  addr 1000872c
100086fc  addr 10008724
10008700  addr 1000871c
10008704  addr 10008714
10008708  addr 1000870c
switchD_1000866c::caseD_7:
1000870c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
10008710  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_1000866c::caseD_6:
10008714  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
10008718  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_1000866c::caseD_5:
1000871c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
10008720  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_1000866c::caseD_4:
10008724  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
10008728  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_1000866c::caseD_3:
1000872c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
10008730  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_1000866c::caseD_2:
10008734  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
10008738  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_1000866c::caseD_1:
1000873c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
10008740  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
10008744  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
1000874b  03f0                 ADD ESI,EAX
1000874d  03f8                 ADD EDI,EAX
switchD_1000866c::caseD_0:
1000874f  ff249558870010       JMP dword ptr [EDX*0x4 + 0x10008758]

; ==== FUNCTION FUN_10008756 entry=10008756 sig=undefined __fastcall FUN_10008756(undefined4 param_1, char param_2)
10008756  8bc0                 MOV EAX,EAX
switchD_10008645::switchdataD_10008758:
10008758  addr 10008768
1000875c  addr 10008770
10008760  addr 1000877c
10008764  addr 10008790

; ==== FUNCTION switchD_10008645::caseD_0 entry=10008768 sig=undefined4 __stdcall caseD_0(void)
10008768  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000876b  5e                   POP ESI
1000876c  5f                   POP EDI
1000876d  c9                   LEAVE
1000876e  c3                   RET
; undefined 1 bytes at 1000876f
switchD_10008645::caseD_1:
10008770  8a06                 MOV AL,byte ptr [ESI]
10008772  8807                 MOV byte ptr [EDI],AL
10008774  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008777  5e                   POP ESI
10008778  5f                   POP EDI
10008779  c9                   LEAVE
1000877a  c3                   RET
; undefined 1 bytes at 1000877b
switchD_10008645::caseD_2:
1000877c  8a06                 MOV AL,byte ptr [ESI]
1000877e  8807                 MOV byte ptr [EDI],AL
10008780  8a4601               MOV AL,byte ptr [ESI + 0x1]
10008783  884701               MOV byte ptr [EDI + 0x1],AL
10008786  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008789  5e                   POP ESI
1000878a  5f                   POP EDI
1000878b  c9                   LEAVE
1000878c  c3                   RET

; ==== FUNCTION FUN_1000878d entry=1000878d sig=undefined4 __stdcall FUN_1000878d(void)
1000878d  2e8bc0               MOV EAX,EAX
switchD_10008645::caseD_3:
10008790  8a06                 MOV AL,byte ptr [ESI]
10008792  8807                 MOV byte ptr [EDI],AL
10008794  8a4601               MOV AL,byte ptr [ESI + 0x1]
10008797  884701               MOV byte ptr [EDI + 0x1],AL
1000879a  8a4602               MOV AL,byte ptr [ESI + 0x2]
1000879d  884702               MOV byte ptr [EDI + 0x2],AL
100087a0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100087a3  5e                   POP ESI
100087a4  5f                   POP EDI
100087a5  c9                   LEAVE
100087a6  c3                   RET
; undefined 1 bytes at 100087a7
100087a8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
100087ac  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
100087b0  f7c703000000         TEST EDI,0x3
100087b6  7524                 JNZ 0x100087dc
100087b8  c1e902               SHR ECX,0x2
100087bb  83e203               AND EDX,0x3
100087be  83f908               CMP ECX,0x8
100087c1  720d                 JC 0x100087d0
100087c3  fd                   STD
100087c4  f3a5                 MOVSD.REP ES:EDI,ESI
100087c6  fc                   CLD
switchD_100087c7::switchD:
100087c7  ff2495f0880010       JMP dword ptr [EDX*0x4 + 0x100088f0]

; ==== FUNCTION FUN_100087ce entry=100087ce sig=undefined __fastcall FUN_100087ce(int param_1)
100087ce  8bc0                 MOV EAX,EAX
100087d0  f7d9                 NEG ECX
switchD_100087d2::switchD:
100087d2  ff248da0880010       JMP dword ptr [ECX*0x4 + 0x100088a0]

; ==== FUNCTION FUN_100087d9 entry=100087d9 sig=undefined4 __fastcall FUN_100087d9(int param_1)
100087d9  2e8bc0               MOV EAX,EAX
100087dc  8bc7                 MOV EAX,EDI
100087de  ba03000000           MOV EDX,0x3
100087e3  83f904               CMP ECX,0x4
100087e6  720c                 JC 0x100087f4
switchD_100087f4::default:
100087e8  83e003               AND EAX,0x3
100087eb  2bc8                 SUB ECX,EAX
switchD_100087ed::switchD:
100087ed  ff2485f8870010       JMP dword ptr [EAX*0x4 + 0x100087f8]
switchD_100087f4::switchD:
100087f4  ff248df0880010       JMP dword ptr [ECX*0x4 + 0x100088f0]
; undefined 1 bytes at 100087fb
switchD_100087ed::switchdataD_100087fc:
100087fc  addr 10008808
10008800  addr 10008828
10008804  addr 10008850
switchD_100087ed::caseD_1:
10008808  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000880b  23d1                 AND EDX,ECX
1000880d  884703               MOV byte ptr [EDI + 0x3],AL
10008810  4e                   DEC ESI
10008811  c1e902               SHR ECX,0x2
10008814  4f                   DEC EDI
10008815  83f908               CMP ECX,0x8
10008818  72b6                 JC 0x100087d0
1000881a  fd                   STD
1000881b  f3a5                 MOVSD.REP ES:EDI,ESI
1000881d  fc                   CLD
switchD_1000881e::switchD:
1000881e  ff2495f0880010       JMP dword ptr [EDX*0x4 + 0x100088f0]

; ==== FUNCTION FUN_10008825 entry=10008825 sig=undefined __fastcall FUN_10008825(uint param_1, uint param_2)
10008825  2e8bc0               MOV EAX,EAX
switchD_100087ed::caseD_2:
10008828  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000882b  23d1                 AND EDX,ECX
1000882d  884703               MOV byte ptr [EDI + 0x3],AL
10008830  8a4602               MOV AL,byte ptr [ESI + 0x2]
10008833  c1e902               SHR ECX,0x2
10008836  884702               MOV byte ptr [EDI + 0x2],AL
10008839  83ee02               SUB ESI,0x2
1000883c  83ef02               SUB EDI,0x2
1000883f  83f908               CMP ECX,0x8
10008842  728c                 JC 0x100087d0
10008844  fd                   STD
10008845  f3a5                 MOVSD.REP ES:EDI,ESI
10008847  fc                   CLD
switchD_10008848::switchD:
10008848  ff2495f0880010       JMP dword ptr [EDX*0x4 + 0x100088f0]
; undefined 1 bytes at 1000884f

; ==== FUNCTION switchD_100087ed::caseD_3 entry=10008850 sig=undefined caseD_3(void)
10008850  8a4603               MOV AL,byte ptr [ESI + 0x3]
10008853  23d1                 AND EDX,ECX
10008855  884703               MOV byte ptr [EDI + 0x3],AL
10008858  8a4602               MOV AL,byte ptr [ESI + 0x2]
1000885b  884702               MOV byte ptr [EDI + 0x2],AL
1000885e  8a4601               MOV AL,byte ptr [ESI + 0x1]
10008861  c1e902               SHR ECX,0x2
10008864  884701               MOV byte ptr [EDI + 0x1],AL
10008867  83ee03               SUB ESI,0x3
1000886a  83ef03               SUB EDI,0x3
1000886d  83f908               CMP ECX,0x8
10008870  0f825affffff         JC 0x100087d0
10008876  fd                   STD
10008877  f3a5                 MOVSD.REP ES:EDI,ESI
10008879  fc                   CLD
switchD_1000887a::switchD:
1000887a  ff2495f0880010       JMP dword ptr [EDX*0x4 + 0x100088f0]

; ==== FUNCTION FUN_10008881 entry=10008881 sig=undefined __fastcall FUN_10008881(int param_1, byte param_2)
10008881  2e8bc0               MOV EAX,EAX
switchD_100087d2::switchdataD_10008884:
10008884  addr 100088a4
10008888  addr 100088ac
1000888c  addr 100088b4
10008890  addr 100088bc
10008894  addr 100088c4
10008898  addr 100088cc
1000889c  addr 100088d4
100088a0  addr 100088e7
switchD_100087d2::caseD_7:
100088a4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
100088a8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_100087d2::caseD_6:
100088ac  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
100088b0  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_100087d2::caseD_5:
100088b4  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
100088b8  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_100087d2::caseD_4:
100088bc  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
100088c0  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_100087d2::caseD_3:
100088c4  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
100088c8  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_100087d2::caseD_2:
100088cc  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
100088d0  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_100087d2::caseD_1:
100088d4  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
100088d8  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
100088dc  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
100088e3  03f0                 ADD ESI,EAX
100088e5  03f8                 ADD EDI,EAX
switchD_100087d2::caseD_0:
100088e7  ff2495f0880010       JMP dword ptr [EDX*0x4 + 0x100088f0]

; ==== FUNCTION FUN_100088ee entry=100088ee sig=undefined4 __fastcall FUN_100088ee(int param_1, byte param_2)
100088ee  8bc0                 MOV EAX,EAX
switchD_100087c7::switchdataD_100088f0:
100088f0  addr 10008900
100088f4  addr 10008908
100088f8  addr 10008918
100088fc  addr 1000892c

; ==== FUNCTION switchD_100087c7::caseD_0 entry=10008900 sig=undefined4 __stdcall caseD_0(void)
10008900  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008903  5e                   POP ESI
10008904  5f                   POP EDI
10008905  c9                   LEAVE
10008906  c3                   RET
; undefined 1 bytes at 10008907
switchD_100087c7::caseD_1:
10008908  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000890b  884703               MOV byte ptr [EDI + 0x3],AL
1000890e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008911  5e                   POP ESI
10008912  5f                   POP EDI
10008913  c9                   LEAVE
10008914  c3                   RET

; ==== FUNCTION FUN_10008915 entry=10008915 sig=undefined4 __stdcall FUN_10008915(void)
10008915  2e8bc0               MOV EAX,EAX
switchD_100087c7::caseD_2:
10008918  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000891b  884703               MOV byte ptr [EDI + 0x3],AL
1000891e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10008921  884702               MOV byte ptr [EDI + 0x2],AL
10008924  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008927  5e                   POP ESI
10008928  5f                   POP EDI
10008929  c9                   LEAVE
1000892a  c3                   RET
; undefined 1 bytes at 1000892b
switchD_100087c7::caseD_3:
1000892c  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000892f  884703               MOV byte ptr [EDI + 0x3],AL
10008932  8a4602               MOV AL,byte ptr [ESI + 0x2]
10008935  884702               MOV byte ptr [EDI + 0x2],AL
10008938  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000893b  884701               MOV byte ptr [EDI + 0x1],AL
1000893e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008941  5e                   POP ESI
10008942  5f                   POP EDI
10008943  c9                   LEAVE
10008944  c3                   RET
; undefined 11 bytes at 10008945

; ==== FUNCTION FUN_10008950 entry=10008950 sig=undefined __stdcall FUN_10008950(void)
10008950  6a02                 PUSH 0x2
10008952  e819c5ffff           CALL 0x10004e70
10008957  83c404               ADD ESP,0x4
1000895a  c3                   RET
; undefined 5 bytes at 1000895b

; ==== FUNCTION FUN_10008960 entry=10008960 sig=int __stdcall FUN_10008960(int * param_1)
10008960  56                   PUSH ESI
10008961  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10008965  8b06                 MOV EAX,dword ptr [ESI]
10008967  813863736de0         CMP dword ptr [EAX],0xe06d7363
1000896d  751d                 JNZ 0x1000898c
1000896f  83781003             CMP dword ptr [EAX + 0x10],0x3
10008973  7517                 JNZ 0x1000898c
10008975  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
1000897c  750e                 JNZ 0x1000898c
1000897e  e8bdd8ffff           CALL 0x10006240
10008983  b801000000           MOV EAX,0x1
10008988  5e                   POP ESI
10008989  c20400               RET 0x4
1000898c  a104420110           MOV EAX,[0x10014204]
10008991  85c0                 TEST EAX,EAX
10008993  7418                 JZ 0x100089ad
10008995  50                   PUSH EAX
10008996  e895000000           CALL 0x10008a30
1000899b  83c404               ADD ESP,0x4
1000899e  85c0                 TEST EAX,EAX
100089a0  740b                 JZ 0x100089ad
100089a2  56                   PUSH ESI
100089a3  ff1504420110         CALL dword ptr [0x10014204]
100089a9  5e                   POP ESI
100089aa  c20400               RET 0x4
100089ad  33c0                 XOR EAX,EAX
100089af  5e                   POP ESI
100089b0  c20400               RET 0x4
; undefined 13 bytes at 100089b3

; ==== FUNCTION FUN_100089c0 entry=100089c0 sig=undefined __stdcall FUN_100089c0(void)
100089c0  6860890010           PUSH 0x10008960
100089c5  ff155c620110         CALL dword ptr [0x1001625c]
100089cb  a304420110           MOV [0x10014204],EAX
100089d0  c3                   RET
; undefined 15 bytes at 100089d1

; ==== FUNCTION FUN_100089e0 entry=100089e0 sig=undefined __stdcall FUN_100089e0(void)
100089e0  a104420110           MOV EAX,[0x10014204]
100089e5  50                   PUSH EAX
100089e6  ff155c620110         CALL dword ptr [0x1001625c]
100089ec  c3                   RET

; ==== FUNCTION FUN_100089ed entry=100089ed sig=undefined FUN_100089ed(void)
100089ed  90                   NOP
100089ee  90                   NOP
100089ef  90                   NOP

; ==== FUNCTION FUN_100089f0 entry=100089f0 sig=bool __cdecl FUN_100089f0(void * param_1, UINT_PTR param_2)
100089f0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100089f4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100089f8  56                   PUSH ESI
100089f9  50                   PUSH EAX
100089fa  51                   PUSH ECX
100089fb  be01000000           MOV ESI,0x1
10008a00  ff1528620110         CALL dword ptr [0x10016228]
10008a06  85c0                 TEST EAX,EAX
10008a08  7402                 JZ 0x10008a0c
10008a0a  33f6                 XOR ESI,ESI
10008a0c  8bc6                 MOV EAX,ESI
10008a0e  5e                   POP ESI
10008a0f  c3                   RET

; ==== FUNCTION FUN_10008a10 entry=10008a10 sig=bool __cdecl FUN_10008a10(LPVOID param_1, UINT_PTR param_2)
10008a10  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008a14  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008a18  56                   PUSH ESI
10008a19  50                   PUSH EAX
10008a1a  51                   PUSH ECX
10008a1b  be01000000           MOV ESI,0x1
10008a20  ff1524620110         CALL dword ptr [0x10016224]
10008a26  85c0                 TEST EAX,EAX
10008a28  7402                 JZ 0x10008a2c
10008a2a  33f6                 XOR ESI,ESI
10008a2c  8bc6                 MOV EAX,ESI
10008a2e  5e                   POP ESI
10008a2f  c3                   RET

; ==== FUNCTION FUN_10008a30 entry=10008a30 sig=bool __cdecl FUN_10008a30(FARPROC param_1)
10008a30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008a34  56                   PUSH ESI
10008a35  50                   PUSH EAX
10008a36  be01000000           MOV ESI,0x1
10008a3b  ff1568620110         CALL dword ptr [0x10016268]
10008a41  85c0                 TEST EAX,EAX
10008a43  7402                 JZ 0x10008a47
10008a45  33f6                 XOR ESI,ESI
10008a47  8bc6                 MOV EAX,ESI
10008a49  5e                   POP ESI
10008a4a  c3                   RET
; undefined 13 bytes at 10008a4b

; ==== FUNCTION FUN_10008a58 entry=10008a58 sig=undefined4 __cdecl FUN_10008a58(int param_1, PVOID param_2, undefined4 param_3)
10008a58  55                   PUSH EBP
10008a59  8bec                 MOV EBP,ESP
10008a5b  83ec08               SUB ESP,0x8
10008a5e  53                   PUSH EBX
10008a5f  56                   PUSH ESI
10008a60  57                   PUSH EDI
10008a61  55                   PUSH EBP
10008a62  fc                   CLD
10008a63  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10008a66  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008a69  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
10008a70  0f8582000000         JNZ 0x10008af8
10008a76  8945f8               MOV dword ptr [EBP + -0x8],EAX
10008a79  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10008a7c  8945fc               MOV dword ptr [EBP + -0x4],EAX
10008a7f  8d45f8               LEA EAX,[EBP + -0x8]
10008a82  8943fc               MOV dword ptr [EBX + -0x4],EAX
10008a85  8b730c               MOV ESI,dword ptr [EBX + 0xc]
10008a88  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10008a8b  83feff               CMP ESI,-0x1
10008a8e  7461                 JZ 0x10008af1
10008a90  8d0c76               LEA ECX,[ESI + ESI*0x2]
10008a93  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
10008a98  7445                 JZ 0x10008adf
10008a9a  56                   PUSH ESI
10008a9b  55                   PUSH EBP
10008a9c  8d6b10               LEA EBP,[EBX + 0x10]
10008a9f  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
10008aa3  5d                   POP EBP
10008aa4  5e                   POP ESI
10008aa5  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10008aa8  0bc0                 OR EAX,EAX
10008aaa  7433                 JZ 0x10008adf
10008aac  783c                 JS 0x10008aea
10008aae  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10008ab1  53                   PUSH EBX
10008ab2  e859c0ffff           CALL 0x10004b10
10008ab7  83c404               ADD ESP,0x4
10008aba  8d6b10               LEA EBP,[EBX + 0x10]
10008abd  56                   PUSH ESI
10008abe  53                   PUSH EBX
10008abf  e88ec0ffff           CALL 0x10004b52
10008ac4  83c408               ADD ESP,0x8
10008ac7  8d0c76               LEA ECX,[ESI + ESI*0x2]
10008aca  6a01                 PUSH 0x1
10008acc  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
10008ad0  e811c1ffff           CALL 0x10004be6
10008ad5  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
10008ad8  89430c               MOV dword ptr [EBX + 0xc],EAX
10008adb  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
10008adf  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10008ae2  8d0c76               LEA ECX,[ESI + ESI*0x2]
10008ae5  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
10008ae8  eba1                 JMP 0x10008a8b
10008aea  b800000000           MOV EAX,0x0
10008aef  eb1c                 JMP 0x10008b0d
10008af1  b801000000           MOV EAX,0x1
10008af6  eb15                 JMP 0x10008b0d
10008af8  55                   PUSH EBP
10008af9  8d6b10               LEA EBP,[EBX + 0x10]
10008afc  6aff                 PUSH -0x1
10008afe  53                   PUSH EBX
10008aff  e84ec0ffff           CALL 0x10004b52
10008b04  83c408               ADD ESP,0x8
10008b07  5d                   POP EBP
10008b08  b801000000           MOV EAX,0x1
10008b0d  5d                   POP EBP
10008b0e  5f                   POP EDI
10008b0f  5e                   POP ESI
10008b10  5b                   POP EBX
10008b11  8be5                 MOV ESP,EBP
10008b13  5d                   POP EBP
10008b14  c3                   RET

; ==== FUNCTION FUN_10008b15 entry=10008b15 sig=undefined __stdcall FUN_10008b15(int param_1)
10008b15  55                   PUSH EBP
10008b16  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10008b1a  8b29                 MOV EBP,dword ptr [ECX]
10008b1c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10008b1f  50                   PUSH EAX
10008b20  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10008b23  50                   PUSH EAX
10008b24  e829c0ffff           CALL 0x10004b52
10008b29  83c408               ADD ESP,0x8
10008b2c  5d                   POP EBP
10008b2d  c20400               RET 0x4

; ==== FUNCTION FUN_10008b30 entry=10008b30 sig=int * __cdecl FUN_10008b30(int param_1, int param_2)
10008b30  53                   PUSH EBX
10008b31  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10008b35  0faf5c2408           IMUL EBX,dword ptr [ESP + 0x8]
10008b3a  55                   PUSH EBP
10008b3b  56                   PUSH ESI
10008b3c  83fbe0               CMP EBX,-0x20
10008b3f  57                   PUSH EDI
10008b40  7711                 JA 0x10008b53
10008b42  85db                 TEST EBX,EBX
10008b44  7608                 JBE 0x10008b4e
10008b46  83c30f               ADD EBX,0xf
10008b49  83e3f0               AND EBX,0xfffffff0
10008b4c  eb05                 JMP 0x10008b53
10008b4e  bb10000000           MOV EBX,0x10
10008b53  8b2dd4610110         MOV EBP,dword ptr [0x100161d4]
10008b59  33f6                 XOR ESI,ESI
10008b5b  83fbe0               CMP EBX,-0x20
10008b5e  7755                 JA 0x10008bb5
10008b60  3b1dd4290110         CMP EBX,dword ptr [0x100129d4]
10008b66  773c                 JA 0x10008ba4
10008b68  6a09                 PUSH 0x9
10008b6a  e8a1d8ffff           CALL 0x10006410
10008b6f  8bc3                 MOV EAX,EBX
10008b71  83c404               ADD ESP,0x4
10008b74  c1e804               SHR EAX,0x4
10008b77  50                   PUSH EAX
10008b78  e803ecffff           CALL 0x10007780
10008b7d  83c404               ADD ESP,0x4
10008b80  8bf0                 MOV ESI,EAX
10008b82  6a09                 PUSH 0x9
10008b84  e807d9ffff           CALL 0x10006490
10008b89  83c404               ADD ESP,0x4
10008b8c  85f6                 TEST ESI,ESI
10008b8e  7418                 JZ 0x10008ba8
10008b90  8bcb                 MOV ECX,EBX
10008b92  33c0                 XOR EAX,EAX
10008b94  8bd1                 MOV EDX,ECX
10008b96  8bfe                 MOV EDI,ESI
10008b98  c1e902               SHR ECX,0x2
10008b9b  f3ab                 STOSD.REP ES:EDI
10008b9d  8bca                 MOV ECX,EDX
10008b9f  83e103               AND ECX,0x3
10008ba2  f3aa                 STOSB.REP ES:EDI
10008ba4  85f6                 TEST ESI,ESI
10008ba6  752c                 JNZ 0x10008bd4
10008ba8  a1a4530110           MOV EAX,[0x100153a4]
10008bad  53                   PUSH EBX
10008bae  6a08                 PUSH 0x8
10008bb0  50                   PUSH EAX
10008bb1  ffd5                 CALL EBP
10008bb3  8bf0                 MOV ESI,EAX
10008bb5  85f6                 TEST ESI,ESI
10008bb7  751b                 JNZ 0x10008bd4
10008bb9  a100420110           MOV EAX,[0x10014200]
10008bbe  85c0                 TEST EAX,EAX
10008bc0  7412                 JZ 0x10008bd4
10008bc2  53                   PUSH EBX
10008bc3  e868c0ffff           CALL 0x10004c30
10008bc8  83c404               ADD ESP,0x4
10008bcb  85c0                 TEST EAX,EAX
10008bcd  758a                 JNZ 0x10008b59
10008bcf  5f                   POP EDI
10008bd0  5e                   POP ESI
10008bd1  5d                   POP EBP
10008bd2  5b                   POP EBX
10008bd3  c3                   RET
10008bd4  8bc6                 MOV EAX,ESI
10008bd6  5f                   POP EDI
10008bd7  5e                   POP ESI
10008bd8  5d                   POP EBP
10008bd9  5b                   POP EBX
10008bda  c3                   RET
; undefined 5 bytes at 10008bdb

; ==== FUNCTION _abort entry=10008be0 sig=noreturn void __cdecl _abort(void)
10008be0  6a0a                 PUSH 0xa
10008be2  e859e6ffff           CALL 0x10007240
10008be7  83c404               ADD ESP,0x4
10008bea  6a16                 PUSH 0x16
10008bec  e87f020000           CALL 0x10008e70
10008bf1  83c404               ADD ESP,0x4
10008bf4  6a03                 PUSH 0x3
10008bf6  e8c5d9ffff           CALL 0x100065c0
10008bfb  83c404               ADD ESP,0x4
10008bfe  c3                   RET
; undefined 1 bytes at 10008bff

; ==== FUNCTION FUN_10008c00 entry=10008c00 sig=undefined __stdcall FUN_10008c00(void)
10008c00  a1a0530110           MOV EAX,[0x100153a0]
10008c05  56                   PUSH ESI
10008c06  85c0                 TEST EAX,EAX
10008c08  7507                 JNZ 0x10008c11
10008c0a  b800020000           MOV EAX,0x200
10008c0f  eb0a                 JMP 0x10008c1b
10008c11  83f814               CMP EAX,0x14
10008c14  7d0a                 JGE 0x10008c20
10008c16  b814000000           MOV EAX,0x14
10008c1b  a3a0530110           MOV [0x100153a0],EAX
10008c20  6a04                 PUSH 0x4
10008c22  50                   PUSH EAX
10008c23  e808ffffff           CALL 0x10008b30
10008c28  83c408               ADD ESP,0x8
10008c2b  a39c430110           MOV [0x1001439c],EAX
10008c30  85c0                 TEST EAX,EAX
10008c32  752e                 JNZ 0x10008c62
10008c34  6a04                 PUSH 0x4
10008c36  6a14                 PUSH 0x14
10008c38  c705a053011014000000 MOV dword ptr [0x100153a0],0x14
10008c42  e8e9feffff           CALL 0x10008b30
10008c47  83c408               ADD ESP,0x8
10008c4a  a39c430110           MOV [0x1001439c],EAX
10008c4f  85c0                 TEST EAX,EAX
10008c51  750f                 JNZ 0x10008c62
10008c53  6a1a                 PUSH 0x1a
10008c55  e816c2ffff           CALL 0x10004e70
10008c5a  a19c430110           MOV EAX,[0x1001439c]
10008c5f  83c404               ADD ESP,0x4
10008c62  33d2                 XOR EDX,EDX
10008c64  b9b82c0110           MOV ECX,0x10012cb8
10008c69  eb05                 JMP 0x10008c70
10008c6b  a19c430110           MOV EAX,[0x1001439c]
10008c70  890c10               MOV dword ptr [EAX + EDX*0x1],ECX
10008c73  83c120               ADD ECX,0x20
10008c76  83c204               ADD EDX,0x4
10008c79  81f9382f0110         CMP ECX,0x10012f38
10008c7f  7cea                 JL 0x10008c6b
10008c81  33c9                 XOR ECX,ECX
10008c83  bac82c0110           MOV EDX,0x10012cc8
10008c88  8bf1                 MOV ESI,ECX
10008c8a  8bc1                 MOV EAX,ECX
10008c8c  c1fe05               SAR ESI,0x5
10008c8f  83e01f               AND EAX,0x1f
10008c92  8b34b5c0530110       MOV ESI,dword ptr [ESI*0x4 + 0x100153c0]
10008c99  8d04c0               LEA EAX,[EAX + EAX*0x8]
10008c9c  8b0486               MOV EAX,dword ptr [ESI + EAX*0x4]
10008c9f  83f8ff               CMP EAX,-0x1
10008ca2  7404                 JZ 0x10008ca8
10008ca4  85c0                 TEST EAX,EAX
10008ca6  7506                 JNZ 0x10008cae
10008ca8  c702ffffffff         MOV dword ptr [EDX],0xffffffff
10008cae  83c220               ADD EDX,0x20
10008cb1  41                   INC ECX
10008cb2  81fa282d0110         CMP EDX,0x10012d28
10008cb8  7cce                 JL 0x10008c88
10008cba  5e                   POP ESI
10008cbb  c3                   RET
; undefined 4 bytes at 10008cbc

; ==== FUNCTION FUN_10008cc0 entry=10008cc0 sig=char __stdcall FUN_10008cc0(void)
10008cc0  e87b170000           CALL 0x1000a440
10008cc5  a0b83f0110           MOV AL,[0x10013fb8]
10008cca  84c0                 TEST AL,AL
10008ccc  7405                 JZ 0x10008cd3
10008cce  e91d160000           JMP 0x1000a2f0
10008cd3  c3                   RET

; ==== FUNCTION FUN_10008cd4 entry=10008cd4 sig=undefined FUN_10008cd4(void)
10008cd4  90                   NOP
10008cd5  90                   NOP
10008cd6  90                   NOP
10008cd7  90                   NOP
10008cd8  90                   NOP
10008cd9  90                   NOP
10008cda  90                   NOP
10008cdb  90                   NOP
10008cdc  90                   NOP
10008cdd  90                   NOP
10008cde  90                   NOP
10008cdf  90                   NOP

; ==== FUNCTION FUN_10008ce0 entry=10008ce0 sig=int __cdecl FUN_10008ce0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10008ce0  a12c420110           MOV EAX,[0x1001422c]
10008ce5  53                   PUSH EBX
10008ce6  33db                 XOR EBX,EBX
10008ce8  56                   PUSH ESI
10008ce9  85c0                 TEST EAX,EAX
10008ceb  57                   PUSH EDI
10008cec  7542                 JNZ 0x10008d30
10008cee  6810ee0010           PUSH 0x1000ee10
10008cf3  ff156c620110         CALL dword ptr [0x1001626c]
10008cf9  8bf0                 MOV ESI,EAX
10008cfb  85f6                 TEST ESI,ESI
10008cfd  746a                 JZ 0x10008d69
10008cff  8b3dc4610110         MOV EDI,dword ptr [0x100161c4]
10008d05  6804ee0010           PUSH 0x1000ee04
10008d0a  56                   PUSH ESI
10008d0b  ffd7                 CALL EDI
10008d0d  85c0                 TEST EAX,EAX
10008d0f  a32c420110           MOV [0x1001422c],EAX
10008d14  7453                 JZ 0x10008d69
10008d16  68f4ed0010           PUSH 0x1000edf4
10008d1b  56                   PUSH ESI
10008d1c  ffd7                 CALL EDI
10008d1e  68e0ed0010           PUSH 0x1000ede0
10008d23  56                   PUSH ESI
10008d24  a330420110           MOV [0x10014230],EAX
10008d29  ffd7                 CALL EDI
10008d2b  a334420110           MOV [0x10014234],EAX
10008d30  a130420110           MOV EAX,[0x10014230]
10008d35  85c0                 TEST EAX,EAX
10008d37  7404                 JZ 0x10008d3d
10008d39  ffd0                 CALL EAX
10008d3b  8bd8                 MOV EBX,EAX
10008d3d  85db                 TEST EBX,EBX
10008d3f  740e                 JZ 0x10008d4f
10008d41  a134420110           MOV EAX,[0x10014234]
10008d46  85c0                 TEST EAX,EAX
10008d48  7405                 JZ 0x10008d4f
10008d4a  53                   PUSH EBX
10008d4b  ffd0                 CALL EAX
10008d4d  8bd8                 MOV EBX,EAX
10008d4f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10008d53  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10008d57  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10008d5b  50                   PUSH EAX
10008d5c  51                   PUSH ECX
10008d5d  52                   PUSH EDX
10008d5e  53                   PUSH EBX
10008d5f  ff152c420110         CALL dword ptr [0x1001422c]
10008d65  5f                   POP EDI
10008d66  5e                   POP ESI
10008d67  5b                   POP EBX
10008d68  c3                   RET
10008d69  5f                   POP EDI
10008d6a  5e                   POP ESI
10008d6b  33c0                 XOR EAX,EAX
10008d6d  5b                   POP EBX
10008d6e  c3                   RET
; undefined 1 bytes at 10008d6f

; ==== FUNCTION _strncpy entry=10008d70 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
10008d70  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10008d74  57                   PUSH EDI
10008d75  85c9                 TEST ECX,ECX
10008d77  747a                 JZ 0x10008df3
10008d79  56                   PUSH ESI
10008d7a  53                   PUSH EBX
10008d7b  8bd9                 MOV EBX,ECX
10008d7d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10008d81  f7c603000000         TEST ESI,0x3
10008d87  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10008d8b  7507                 JNZ 0x10008d94
10008d8d  c1e902               SHR ECX,0x2
10008d90  756f                 JNZ 0x10008e01
10008d92  eb21                 JMP 0x10008db5
10008d94  8a06                 MOV AL,byte ptr [ESI]
10008d96  46                   INC ESI
10008d97  8807                 MOV byte ptr [EDI],AL
10008d99  47                   INC EDI
10008d9a  49                   DEC ECX
10008d9b  7425                 JZ 0x10008dc2
10008d9d  84c0                 TEST AL,AL
10008d9f  7429                 JZ 0x10008dca
10008da1  f7c603000000         TEST ESI,0x3
10008da7  75eb                 JNZ 0x10008d94
10008da9  8bd9                 MOV EBX,ECX
10008dab  c1e902               SHR ECX,0x2
10008dae  7551                 JNZ 0x10008e01
10008db0  83e303               AND EBX,0x3
10008db3  740d                 JZ 0x10008dc2
10008db5  8a06                 MOV AL,byte ptr [ESI]
10008db7  46                   INC ESI
10008db8  8807                 MOV byte ptr [EDI],AL
10008dba  47                   INC EDI
10008dbb  84c0                 TEST AL,AL
10008dbd  742f                 JZ 0x10008dee
10008dbf  4b                   DEC EBX
10008dc0  75f3                 JNZ 0x10008db5
10008dc2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008dc6  5b                   POP EBX
10008dc7  5e                   POP ESI
10008dc8  5f                   POP EDI
10008dc9  c3                   RET
10008dca  f7c703000000         TEST EDI,0x3
10008dd0  7412                 JZ 0x10008de4
10008dd2  8807                 MOV byte ptr [EDI],AL
10008dd4  47                   INC EDI
10008dd5  49                   DEC ECX
10008dd6  0f848a000000         JZ 0x10008e66
10008ddc  f7c703000000         TEST EDI,0x3
10008de2  75ee                 JNZ 0x10008dd2
10008de4  8bd9                 MOV EBX,ECX
10008de6  c1e902               SHR ECX,0x2
10008de9  756c                 JNZ 0x10008e57
10008deb  8807                 MOV byte ptr [EDI],AL
10008ded  47                   INC EDI
10008dee  4b                   DEC EBX
10008def  75fa                 JNZ 0x10008deb
10008df1  5b                   POP EBX
10008df2  5e                   POP ESI
10008df3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008df7  5f                   POP EDI
10008df8  c3                   RET
10008df9  8917                 MOV dword ptr [EDI],EDX
10008dfb  83c704               ADD EDI,0x4
10008dfe  49                   DEC ECX
10008dff  74af                 JZ 0x10008db0
10008e01  bafffefe7e           MOV EDX,0x7efefeff
10008e06  8b06                 MOV EAX,dword ptr [ESI]
10008e08  03d0                 ADD EDX,EAX
10008e0a  83f0ff               XOR EAX,0xffffffff
10008e0d  33c2                 XOR EAX,EDX
10008e0f  8b16                 MOV EDX,dword ptr [ESI]
10008e11  83c604               ADD ESI,0x4
10008e14  a900010181           TEST EAX,0x81010100
10008e19  74de                 JZ 0x10008df9
10008e1b  84d2                 TEST DL,DL
10008e1d  742c                 JZ 0x10008e4b
10008e1f  84f6                 TEST DH,DH
10008e21  741e                 JZ 0x10008e41
10008e23  f7c20000ff00         TEST EDX,0xff0000
10008e29  740c                 JZ 0x10008e37
10008e2b  f7c2000000ff         TEST EDX,0xff000000
10008e31  75c6                 JNZ 0x10008df9
10008e33  8917                 MOV dword ptr [EDI],EDX
10008e35  eb18                 JMP 0x10008e4f
10008e37  81e2ffff0000         AND EDX,0xffff
10008e3d  8917                 MOV dword ptr [EDI],EDX
10008e3f  eb0e                 JMP 0x10008e4f
10008e41  81e2ff000000         AND EDX,0xff
10008e47  8917                 MOV dword ptr [EDI],EDX
10008e49  eb04                 JMP 0x10008e4f
10008e4b  33d2                 XOR EDX,EDX
10008e4d  8917                 MOV dword ptr [EDI],EDX
10008e4f  83c704               ADD EDI,0x4
10008e52  33c0                 XOR EAX,EAX
10008e54  49                   DEC ECX
10008e55  740a                 JZ 0x10008e61
10008e57  33c0                 XOR EAX,EAX
10008e59  8907                 MOV dword ptr [EDI],EAX
10008e5b  83c704               ADD EDI,0x4
10008e5e  49                   DEC ECX
10008e5f  75f8                 JNZ 0x10008e59
10008e61  83e303               AND EBX,0x3
10008e64  7585                 JNZ 0x10008deb
10008e66  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008e6a  5b                   POP EBX
10008e6b  5e                   POP ESI
10008e6c  5f                   POP EDI
10008e6d  c3                   RET
; undefined 2 bytes at 10008e6e

; ==== FUNCTION FUN_10008e70 entry=10008e70 sig=undefined4 __cdecl FUN_10008e70(DWORD * param_1)
10008e70  83ec08               SUB ESP,0x8
10008e73  53                   PUSH EBX
10008e74  55                   PUSH EBP
10008e75  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10008e79  56                   PUSH ESI
10008e7a  57                   PUSH EDI
10008e7b  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10008e83  8d45fe               LEA EAX,[EBP + -0x2]
10008e86  83f814               CMP EAX,0x14
10008e89  0f87ae010000         JA 0x1000903d
10008e8f  33c9                 XOR ECX,ECX
10008e91  8a8868900010         MOV CL,byte ptr [EAX + 0x10009068]
switchD_10008e97::switchD:
10008e97  ff248d48900010       JMP dword ptr [ECX*0x4 + 0x10009048]
switchD_10008e97::caseD_2:
10008e9e  8b1d38420110         MOV EBX,dword ptr [0x10014238]
10008ea4  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10008ea8  bf38420110           MOV EDI,0x10014238
10008ead  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
10008eb5  eb66                 JMP 0x10008f1d
switchD_10008e97::caseD_15:
10008eb7  8b1d3c420110         MOV EBX,dword ptr [0x1001423c]
10008ebd  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10008ec1  bf3c420110           MOV EDI,0x1001423c
10008ec6  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
10008ece  eb4d                 JMP 0x10008f1d
switchD_10008e97::caseD_16:
10008ed0  8b1d40420110         MOV EBX,dword ptr [0x10014240]
10008ed6  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10008eda  bf40420110           MOV EDI,0x10014240
10008edf  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
10008ee7  eb34                 JMP 0x10008f1d
switchD_10008e97::caseD_f:
10008ee9  8b1d44420110         MOV EBX,dword ptr [0x10014244]
10008eef  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10008ef3  bf44420110           MOV EDI,0x10014244
10008ef8  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
10008f00  eb1b                 JMP 0x10008f1d
switchD_10008e97::caseD_4:
10008f02  e819d2ffff           CALL 0x10006120
10008f07  8bf0                 MOV ESI,EAX
10008f09  8b5650               MOV EDX,dword ptr [ESI + 0x50]
10008f0c  52                   PUSH EDX
10008f0d  55                   PUSH EBP
10008f0e  e86d010000           CALL 0x10009080
10008f13  8bf8                 MOV EDI,EAX
10008f15  83c408               ADD ESP,0x8
10008f18  83c708               ADD EDI,0x8
10008f1b  8b1f                 MOV EBX,dword ptr [EDI]
10008f1d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008f21  85c0                 TEST EAX,EAX
10008f23  740a                 JZ 0x10008f2f
10008f25  6a01                 PUSH 0x1
10008f27  e8e4d4ffff           CALL 0x10006410
10008f2c  83c404               ADD ESP,0x4
10008f2f  83fb01               CMP EBX,0x1
10008f32  751f                 JNZ 0x10008f53
10008f34  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008f38  85c0                 TEST EAX,EAX
10008f3a  0f84f3000000         JZ 0x10009033
10008f40  53                   PUSH EBX
10008f41  e84ad5ffff           CALL 0x10006490
10008f46  83c404               ADD ESP,0x4
10008f49  33c0                 XOR EAX,EAX
10008f4b  5f                   POP EDI
10008f4c  5e                   POP ESI
10008f4d  5d                   POP EBP
10008f4e  5b                   POP EBX
10008f4f  83c408               ADD ESP,0x8
10008f52  c3                   RET
10008f53  85db                 TEST EBX,EBX
10008f55  751c                 JNZ 0x10008f73
10008f57  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008f5b  85c0                 TEST EAX,EAX
10008f5d  740a                 JZ 0x10008f69
10008f5f  6a01                 PUSH 0x1
10008f61  e82ad5ffff           CALL 0x10006490
10008f66  83c404               ADD ESP,0x4
10008f69  6a03                 PUSH 0x3
10008f6b  e850d6ffff           CALL 0x100065c0
10008f70  83c404               ADD ESP,0x4
10008f73  83fd08               CMP EBP,0x8
10008f76  740a                 JZ 0x10008f82
10008f78  83fd0b               CMP EBP,0xb
10008f7b  7405                 JZ 0x10008f82
10008f7d  83fd04               CMP EBP,0x4
10008f80  7521                 JNZ 0x10008fa3
10008f82  8b4654               MOV EAX,dword ptr [ESI + 0x54]
10008f85  83fd08               CMP EBP,0x8
10008f88  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10008f8c  c7465400000000       MOV dword ptr [ESI + 0x54],0x0
10008f93  754d                 JNZ 0x10008fe2
10008f95  8b4e58               MOV ECX,dword ptr [ESI + 0x58]
10008f98  c746588c000000       MOV dword ptr [ESI + 0x58],0x8c
10008f9f  894c2414             MOV dword ptr [ESP + 0x14],ECX
10008fa3  83fd08               CMP EBP,0x8
10008fa6  753a                 JNZ 0x10008fe2
10008fa8  a1a82c0110           MOV EAX,[0x10012ca8]
10008fad  8b15ac2c0110         MOV EDX,dword ptr [0x10012cac]
10008fb3  03d0                 ADD EDX,EAX
10008fb5  3bc2                 CMP EAX,EDX
10008fb7  7d2f                 JGE 0x10008fe8
10008fb9  8d0c40               LEA ECX,[EAX + EAX*0x2]
10008fbc  c1e102               SHL ECX,0x2
10008fbf  8b5650               MOV EDX,dword ptr [ESI + 0x50]
10008fc2  40                   INC EAX
10008fc3  c7440a0800000000     MOV dword ptr [EDX + ECX*0x1 + 0x8],0x0
10008fcb  8b15a82c0110         MOV EDX,dword ptr [0x10012ca8]
10008fd1  8b3dac2c0110         MOV EDI,dword ptr [0x10012cac]
10008fd7  83c10c               ADD ECX,0xc
10008fda  03fa                 ADD EDI,EDX
10008fdc  3bc7                 CMP EAX,EDI
10008fde  7cdf                 JL 0x10008fbf
10008fe0  eb06                 JMP 0x10008fe8
10008fe2  c70700000000         MOV dword ptr [EDI],0x0
10008fe8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008fec  85c0                 TEST EAX,EAX
10008fee  740a                 JZ 0x10008ffa
10008ff0  6a01                 PUSH 0x1
10008ff2  e899d4ffff           CALL 0x10006490
10008ff7  83c404               ADD ESP,0x4
10008ffa  83fd08               CMP EBP,0x8
10008ffd  750c                 JNZ 0x1000900b
10008fff  8b4658               MOV EAX,dword ptr [ESI + 0x58]
10009002  50                   PUSH EAX
10009003  55                   PUSH EBP
10009004  ffd3                 CALL EBX
10009006  83c408               ADD ESP,0x8
10009009  eb06                 JMP 0x10009011
1000900b  55                   PUSH EBP
1000900c  ffd3                 CALL EBX
1000900e  83c404               ADD ESP,0x4
10009011  83fd08               CMP EBP,0x8
10009014  740a                 JZ 0x10009020
10009016  83fd0b               CMP EBP,0xb
10009019  7405                 JZ 0x10009020
1000901b  83fd04               CMP EBP,0x4
1000901e  7513                 JNZ 0x10009033
10009020  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10009024  83fd08               CMP EBP,0x8
10009027  894e54               MOV dword ptr [ESI + 0x54],ECX
1000902a  7507                 JNZ 0x10009033
1000902c  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10009030  895658               MOV dword ptr [ESI + 0x58],EDX
10009033  33c0                 XOR EAX,EAX
10009035  5f                   POP EDI
10009036  5e                   POP ESI
10009037  5d                   POP EBP
10009038  5b                   POP EBX
10009039  83c408               ADD ESP,0x8
1000903c  c3                   RET
switchD_10008e97::caseD_3:
1000903d  5f                   POP EDI
1000903e  5e                   POP ESI
1000903f  5d                   POP EBP
10009040  83c8ff               OR EAX,0xffffffff
10009043  5b                   POP EBX
10009044  83c408               ADD ESP,0x8
10009047  c3                   RET
switchD_10008e97::switchdataD_10009048:
10009048  addr 10008e9e
1000904c  addr 10008f02
10009050  addr 10008f02
10009054  addr 10008f02
10009058  addr 10008ee9
1000905c  addr 10008eb7
10009060  addr 10008ed0
10009064  addr 1000903d
switchD_10008e97::switchdataD_10009068:
10009068  db 0h
10009069  db 7h
1000906a  db 1h
1000906b  db 7h
1000906c  db 7h
1000906d  db 7h
1000906e  db 2h
1000906f  db 7h
10009070  db 7h
10009071  db 3h
10009072  db 7h
10009073  db 7h
10009074  db 7h
10009075  db 4h
10009076  db 7h
10009077  db 7h
10009078  db 7h
10009079  db 7h
1000907a  db 7h
1000907b  db 5h
1000907c  db 6h
; undefined 3 bytes at 1000907d

; ==== FUNCTION FUN_10009080 entry=10009080 sig=uint __cdecl FUN_10009080(int param_1, uint param_2)
10009080  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10009084  56                   PUSH ESI
10009085  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10009089  57                   PUSH EDI
1000908a  8b3db42c0110         MOV EDI,dword ptr [0x10012cb4]
10009090  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10009093  8bc6                 MOV EAX,ESI
10009095  3bca                 CMP ECX,EDX
10009097  7412                 JZ 0x100090ab
10009099  8d0c7f               LEA ECX,[EDI + EDI*0x2]
1000909c  8d0c8e               LEA ECX,[ESI + ECX*0x4]
1000909f  83c00c               ADD EAX,0xc
100090a2  3bc1                 CMP EAX,ECX
100090a4  7305                 JNC 0x100090ab
100090a6  395004               CMP dword ptr [EAX + 0x4],EDX
100090a9  75f4                 JNZ 0x1000909f
100090ab  8d0c7f               LEA ECX,[EDI + EDI*0x2]
100090ae  8d0c8e               LEA ECX,[ESI + ECX*0x4]
100090b1  3bc1                 CMP EAX,ECX
100090b3  7305                 JNC 0x100090ba
100090b5  395004               CMP dword ptr [EAX + 0x4],EDX
100090b8  7402                 JZ 0x100090bc
100090ba  33c0                 XOR EAX,EAX
100090bc  5f                   POP EDI
100090bd  5e                   POP ESI
100090be  c3                   RET
; undefined 1 bytes at 100090bf

; ==== FUNCTION FUN_100090c0 entry=100090c0 sig=BOOL __cdecl FUN_100090c0(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
100090c0  51                   PUSH ECX
100090c1  a14c420110           MOV EAX,[0x1001424c]
100090c6  53                   PUSH EBX
100090c7  33db                 XOR EBX,EBX
100090c9  55                   PUSH EBP
100090ca  56                   PUSH ESI
100090cb  8b3574620110         MOV ESI,dword ptr [0x10016274]
100090d1  3bc3                 CMP EAX,EBX
100090d3  57                   PUSH EDI
100090d4  7542                 JNZ 0x10009118
100090d6  8d442410             LEA EAX,[ESP + 0x10]
100090da  50                   PUSH EAX
100090db  6a01                 PUSH 0x1
100090dd  6820ee0010           PUSH 0x1000ee20
100090e2  6a01                 PUSH 0x1
100090e4  ffd6                 CALL ESI
100090e6  85c0                 TEST EAX,EAX
100090e8  7407                 JZ 0x100090f1
100090ea  b801000000           MOV EAX,0x1
100090ef  eb22                 JMP 0x10009113
100090f1  8d4c2410             LEA ECX,[ESP + 0x10]
100090f5  51                   PUSH ECX
100090f6  6a01                 PUSH 0x1
100090f8  681cee0010           PUSH 0x1000ee1c
100090fd  6a01                 PUSH 0x1
100090ff  53                   PUSH EBX
10009100  ff1570620110         CALL dword ptr [0x10016270]
10009106  85c0                 TEST EAX,EAX
10009108  0f8486000000         JZ 0x10009194
1000910e  b802000000           MOV EAX,0x2
10009113  a34c420110           MOV [0x1001424c],EAX
10009118  83f801               CMP EAX,0x1
1000911b  751c                 JNZ 0x10009139
1000911d  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10009121  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10009125  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10009129  52                   PUSH EDX
1000912a  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000912e  50                   PUSH EAX
1000912f  51                   PUSH ECX
10009130  52                   PUSH EDX
10009131  ffd6                 CALL ESI
10009133  5f                   POP EDI
10009134  5e                   POP ESI
10009135  5d                   POP EBP
10009136  5b                   POP EBX
10009137  59                   POP ECX
10009138  c3                   RET
10009139  83f802               CMP EAX,0x2
1000913c  0f85fc000000         JNZ 0x1000923e
10009142  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10009146  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000914a  3bc3                 CMP EAX,EBX
1000914c  7509                 JNZ 0x10009157
1000914e  a128420110           MOV EAX,[0x10014228]
10009153  89442428             MOV dword ptr [ESP + 0x28],EAX
10009157  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000915b  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000915f  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10009163  53                   PUSH EBX
10009164  53                   PUSH EBX
10009165  53                   PUSH EBX
10009166  53                   PUSH EBX
10009167  57                   PUSH EDI
10009168  51                   PUSH ECX
10009169  6820020000           PUSH 0x220
1000916e  52                   PUSH EDX
1000916f  ff153c620110         CALL dword ptr [0x1001623c]
10009175  8bf0                 MOV ESI,EAX
10009177  3bf3                 CMP ESI,EBX
10009179  7508                 JNZ 0x10009183
1000917b  33c0                 XOR EAX,EAX
1000917d  5f                   POP EDI
1000917e  5e                   POP ESI
1000917f  5d                   POP EBP
10009180  5b                   POP EBX
10009181  59                   POP ECX
10009182  c3                   RET
10009183  56                   PUSH ESI
10009184  6a01                 PUSH 0x1
10009186  e8a5f9ffff           CALL 0x10008b30
1000918b  8be8                 MOV EBP,EAX
1000918d  83c408               ADD ESP,0x8
10009190  85ed                 TEST EBP,EBP
10009192  7508                 JNZ 0x1000919c
10009194  33c0                 XOR EAX,EAX
10009196  5f                   POP EDI
10009197  5e                   POP ESI
10009198  5d                   POP EBP
10009199  5b                   POP EBX
1000919a  59                   POP ECX
1000919b  c3                   RET
1000919c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100091a0  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
100091a4  6a00                 PUSH 0x0
100091a6  6a00                 PUSH 0x0
100091a8  56                   PUSH ESI
100091a9  55                   PUSH EBP
100091aa  57                   PUSH EDI
100091ab  50                   PUSH EAX
100091ac  6820020000           PUSH 0x220
100091b1  51                   PUSH ECX
100091b2  ff153c620110         CALL dword ptr [0x1001623c]
100091b8  85c0                 TEST EAX,EAX
100091ba  746c                 JZ 0x10009228
100091bc  8d543602             LEA EDX,[ESI + ESI*0x1 + 0x2]
100091c0  52                   PUSH EDX
100091c1  e85abdffff           CALL 0x10004f20
100091c6  8bd8                 MOV EBX,EAX
100091c8  83c404               ADD ESP,0x4
100091cb  85db                 TEST EBX,EBX
100091cd  7459                 JZ 0x10009228
100091cf  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100091d3  85c0                 TEST EAX,EAX
100091d5  7505                 JNZ 0x100091dc
100091d7  a118420110           MOV EAX,[0x10014218]
100091dc  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100091e0  53                   PUSH EBX
100091e1  03ff                 ADD EDI,EDI
100091e3  56                   PUSH ESI
100091e4  55                   PUSH EBP
100091e5  51                   PUSH ECX
100091e6  66c7043bffff         MOV word ptr [EBX + EDI*0x1],0xffff
100091ec  50                   PUSH EAX
100091ed  66c7443bfeffff       MOV word ptr [EBX + EDI*0x1 + -0x2],0xffff
100091f4  ff1570620110         CALL dword ptr [0x10016270]
100091fa  66817c3bfeffff       CMP word ptr [EBX + EDI*0x1 + -0x2],0xffff
10009201  89442410             MOV dword ptr [ESP + 0x10],EAX
10009205  7419                 JZ 0x10009220
10009207  66813c3bffff         CMP word ptr [EBX + EDI*0x1],0xffff
1000920d  7511                 JNZ 0x10009220
1000920f  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10009213  57                   PUSH EDI
10009214  53                   PUSH EBX
10009215  52                   PUSH EDX
10009216  e8f5f3ffff           CALL 0x10008610
1000921b  83c40c               ADD ESP,0xc
1000921e  eb08                 JMP 0x10009228
10009220  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10009228  55                   PUSH EBP
10009229  e882bcffff           CALL 0x10004eb0
1000922e  83c404               ADD ESP,0x4
10009231  53                   PUSH EBX
10009232  e879bcffff           CALL 0x10004eb0
10009237  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000923b  83c404               ADD ESP,0x4
1000923e  5f                   POP EDI
1000923f  5e                   POP ESI
10009240  5d                   POP EBP
10009241  5b                   POP EBX
10009242  59                   POP ECX
10009243  c3                   RET
; undefined 12 bytes at 10009244

; ==== FUNCTION FUN_10009250 entry=10009250 sig=BOOL __cdecl FUN_10009250(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
10009250  51                   PUSH ECX
10009251  a150420110           MOV EAX,[0x10014250]
10009256  53                   PUSH EBX
10009257  55                   PUSH EBP
10009258  56                   PUSH ESI
10009259  8b3570620110         MOV ESI,dword ptr [0x10016270]
1000925f  57                   PUSH EDI
10009260  33ff                 XOR EDI,EDI
10009262  3bc7                 CMP EAX,EDI
10009264  7523                 JNZ 0x10009289
10009266  8d442412             LEA EAX,[ESP + 0x12]
1000926a  50                   PUSH EAX
1000926b  6a01                 PUSH 0x1
1000926d  681cee0010           PUSH 0x1000ee1c
10009272  6a01                 PUSH 0x1
10009274  57                   PUSH EDI
10009275  ffd6                 CALL ESI
10009277  85c0                 TEST EAX,EAX
10009279  0f84cf000000         JZ 0x1000934e
1000927f  b802000000           MOV EAX,0x2
10009284  a350420110           MOV [0x10014250],EAX
10009289  83f802               CMP EAX,0x2
1000928c  752a                 JNZ 0x100092b8
1000928e  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10009292  3bc7                 CMP EAX,EDI
10009294  7505                 JNZ 0x1000929b
10009296  a118420110           MOV EAX,[0x10014218]
1000929b  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000929f  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100092a3  52                   PUSH EDX
100092a4  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100092a8  51                   PUSH ECX
100092a9  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100092ad  52                   PUSH EDX
100092ae  51                   PUSH ECX
100092af  50                   PUSH EAX
100092b0  ffd6                 CALL ESI
100092b2  5f                   POP EDI
100092b3  5e                   POP ESI
100092b4  5d                   POP EBP
100092b5  5b                   POP EBX
100092b6  59                   POP ECX
100092b7  c3                   RET
100092b8  83f801               CMP EAX,0x1
100092bb  0f8587000000         JNZ 0x10009348
100092c1  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
100092c5  897c242c             MOV dword ptr [ESP + 0x2c],EDI
100092c9  3bdf                 CMP EBX,EDI
100092cb  7506                 JNZ 0x100092d3
100092cd  8b1d28420110         MOV EBX,dword ptr [0x10014228]
100092d3  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
100092d7  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100092db  57                   PUSH EDI
100092dc  57                   PUSH EDI
100092dd  55                   PUSH EBP
100092de  52                   PUSH EDX
100092df  6a09                 PUSH 0x9
100092e1  53                   PUSH EBX
100092e2  ff152c620110         CALL dword ptr [0x1001622c]
100092e8  8bf0                 MOV ESI,EAX
100092ea  85f6                 TEST ESI,ESI
100092ec  744b                 JZ 0x10009339
100092ee  56                   PUSH ESI
100092ef  6a02                 PUSH 0x2
100092f1  e83af8ffff           CALL 0x10008b30
100092f6  8bf8                 MOV EDI,EAX
100092f8  83c408               ADD ESP,0x8
100092fb  85ff                 TEST EDI,EDI
100092fd  743a                 JZ 0x10009339
100092ff  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009303  56                   PUSH ESI
10009304  57                   PUSH EDI
10009305  55                   PUSH EBP
10009306  50                   PUSH EAX
10009307  6a01                 PUSH 0x1
10009309  53                   PUSH EBX
1000930a  ff152c620110         CALL dword ptr [0x1001622c]
10009310  85c0                 TEST EAX,EAX
10009312  7425                 JZ 0x10009339
10009314  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10009318  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000931c  51                   PUSH ECX
1000931d  50                   PUSH EAX
1000931e  57                   PUSH EDI
1000931f  52                   PUSH EDX
10009320  ff1574620110         CALL dword ptr [0x10016274]
10009326  57                   PUSH EDI
10009327  8bf0                 MOV ESI,EAX
10009329  e882bbffff           CALL 0x10004eb0
1000932e  83c404               ADD ESP,0x4
10009331  8bc6                 MOV EAX,ESI
10009333  5f                   POP EDI
10009334  5e                   POP ESI
10009335  5d                   POP EBP
10009336  5b                   POP EBX
10009337  59                   POP ECX
10009338  c3                   RET
10009339  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
1000933d  57                   PUSH EDI
1000933e  e86dbbffff           CALL 0x10004eb0
10009343  83c404               ADD ESP,0x4
10009346  8bc6                 MOV EAX,ESI
10009348  5f                   POP EDI
10009349  5e                   POP ESI
1000934a  5d                   POP EBP
1000934b  5b                   POP EBX
1000934c  59                   POP ECX
1000934d  c3                   RET
1000934e  8d4c2412             LEA ECX,[ESP + 0x12]
10009352  51                   PUSH ECX
10009353  6a01                 PUSH 0x1
10009355  6820ee0010           PUSH 0x1000ee20
1000935a  6a01                 PUSH 0x1
1000935c  ff1574620110         CALL dword ptr [0x10016274]
10009362  85c0                 TEST EAX,EAX
10009364  740f                 JZ 0x10009375
10009366  b801000000           MOV EAX,0x1
1000936b  a350420110           MOV [0x10014250],EAX
10009370  e914ffffff           JMP 0x10009289
10009375  5f                   POP EDI
10009376  5e                   POP ESI
10009377  5d                   POP EBP
10009378  33c0                 XOR EAX,EAX
1000937a  5b                   POP EBX
1000937b  59                   POP ECX
1000937c  c3                   RET
; undefined 3 bytes at 1000937d

; ==== FUNCTION FUN_10009380 entry=10009380 sig=int __cdecl FUN_10009380(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7)
10009380  a164420110           MOV EAX,[0x10014264]
10009385  53                   PUSH EBX
10009386  8b1d78620110         MOV EBX,dword ptr [0x10016278]
1000938c  55                   PUSH EBP
1000938d  56                   PUSH ESI
1000938e  57                   PUSH EDI
1000938f  85c0                 TEST EAX,EAX
10009391  7549                 JNZ 0x100093dc
10009393  6a00                 PUSH 0x0
10009395  6a00                 PUSH 0x0
10009397  6a01                 PUSH 0x1
10009399  681cee0010           PUSH 0x1000ee1c
1000939e  6800010000           PUSH 0x100
100093a3  6a00                 PUSH 0x0
100093a5  ffd3                 CALL EBX
100093a7  85c0                 TEST EAX,EAX
100093a9  7407                 JZ 0x100093b2
100093ab  b802000000           MOV EAX,0x2
100093b0  eb25                 JMP 0x100093d7
100093b2  6a00                 PUSH 0x0
100093b4  6a00                 PUSH 0x0
100093b6  6a01                 PUSH 0x1
100093b8  6820ee0010           PUSH 0x1000ee20
100093bd  6800010000           PUSH 0x100
100093c2  6a00                 PUSH 0x0
100093c4  ff157c620110         CALL dword ptr [0x1001627c]
100093ca  85c0                 TEST EAX,EAX
100093cc  0f84c3010000         JZ 0x10009595
100093d2  b801000000           MOV EAX,0x1
100093d7  a364420110           MOV [0x10014264],EAX
100093dc  8b742420             MOV ESI,dword ptr [ESP + 0x20]
100093e0  85f6                 TEST ESI,ESI
100093e2  7e17                 JLE 0x100093fb
100093e4  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100093e8  56                   PUSH ESI
100093e9  57                   PUSH EDI
100093ea  e8b1010000           CALL 0x100095a0
100093ef  8bf0                 MOV ESI,EAX
100093f1  a164420110           MOV EAX,[0x10014264]
100093f6  83c408               ADD ESP,0x8
100093f9  eb04                 JMP 0x100093ff
100093fb  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100093ff  83f802               CMP EAX,0x2
10009402  751d                 JNZ 0x10009421
10009404  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10009408  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000940c  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10009410  50                   PUSH EAX
10009411  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10009415  51                   PUSH ECX
10009416  56                   PUSH ESI
10009417  57                   PUSH EDI
10009418  52                   PUSH EDX
10009419  50                   PUSH EAX
1000941a  ffd3                 CALL EBX
1000941c  5f                   POP EDI
1000941d  5e                   POP ESI
1000941e  5d                   POP EBP
1000941f  5b                   POP EBX
10009420  c3                   RET
10009421  83f801               CMP EAX,0x1
10009424  0f85d2000000         JNZ 0x100094fc
1000942a  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
1000942e  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
10009436  85ed                 TEST EBP,EBP
10009438  750c                 JNZ 0x10009446
1000943a  8b0d28420110         MOV ECX,dword ptr [0x10014228]
10009440  894c242c             MOV dword ptr [ESP + 0x2c],ECX
10009444  8be9                 MOV EBP,ECX
10009446  6a00                 PUSH 0x0
10009448  6a00                 PUSH 0x0
1000944a  56                   PUSH ESI
1000944b  57                   PUSH EDI
1000944c  6a09                 PUSH 0x9
1000944e  55                   PUSH EBP
1000944f  ff152c620110         CALL dword ptr [0x1001622c]
10009455  8bf8                 MOV EDI,EAX
10009457  85ff                 TEST EDI,EDI
10009459  7505                 JNZ 0x10009460
1000945b  5f                   POP EDI
1000945c  5e                   POP ESI
1000945d  5d                   POP EBP
1000945e  5b                   POP EBX
1000945f  c3                   RET
10009460  8d143f               LEA EDX,[EDI + EDI*0x1]
10009463  52                   PUSH EDX
10009464  e8b7baffff           CALL 0x10004f20
10009469  8bd8                 MOV EBX,EAX
1000946b  83c404               ADD ESP,0x4
1000946e  85db                 TEST EBX,EBX
10009470  7505                 JNZ 0x10009477
10009472  5f                   POP EDI
10009473  5e                   POP ESI
10009474  5d                   POP EBP
10009475  5b                   POP EBX
10009476  c3                   RET
10009477  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000947b  57                   PUSH EDI
1000947c  53                   PUSH EBX
1000947d  56                   PUSH ESI
1000947e  50                   PUSH EAX
1000947f  6a01                 PUSH 0x1
10009481  55                   PUSH EBP
10009482  ff152c620110         CALL dword ptr [0x1001622c]
10009488  85c0                 TEST EAX,EAX
1000948a  0f84ef000000         JZ 0x1000957f
10009490  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10009494  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10009498  6a00                 PUSH 0x0
1000949a  6a00                 PUSH 0x0
1000949c  57                   PUSH EDI
1000949d  53                   PUSH EBX
1000949e  55                   PUSH EBP
1000949f  51                   PUSH ECX
100094a0  ff157c620110         CALL dword ptr [0x1001627c]
100094a6  8bf0                 MOV ESI,EAX
100094a8  85f6                 TEST ESI,ESI
100094aa  0f84cf000000         JZ 0x1000957f
100094b0  f7c500040000         TEST EBP,0x400
100094b6  7449                 JZ 0x10009501
100094b8  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100094bc  85c0                 TEST EAX,EAX
100094be  7424                 JZ 0x100094e4
100094c0  3bf0                 CMP ESI,EAX
100094c2  0f8fb7000000         JG 0x1000957f
100094c8  8b542424             MOV EDX,dword ptr [ESP + 0x24]
100094cc  50                   PUSH EAX
100094cd  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100094d1  52                   PUSH EDX
100094d2  57                   PUSH EDI
100094d3  53                   PUSH EBX
100094d4  55                   PUSH EBP
100094d5  50                   PUSH EAX
100094d6  ff157c620110         CALL dword ptr [0x1001627c]
100094dc  85c0                 TEST EAX,EAX
100094de  0f849b000000         JZ 0x1000957f
100094e4  53                   PUSH EBX
100094e5  e8c6b9ffff           CALL 0x10004eb0
100094ea  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100094ee  83c404               ADD ESP,0x4
100094f1  51                   PUSH ECX
100094f2  e8b9b9ffff           CALL 0x10004eb0
100094f7  83c404               ADD ESP,0x4
100094fa  8bc6                 MOV EAX,ESI
100094fc  5f                   POP EDI
100094fd  5e                   POP ESI
100094fe  5d                   POP EBP
100094ff  5b                   POP EBX
10009500  c3                   RET
10009501  8d0c36               LEA ECX,[ESI + ESI*0x1]
10009504  51                   PUSH ECX
10009505  e816baffff           CALL 0x10004f20
1000950a  83c404               ADD ESP,0x4
1000950d  89442420             MOV dword ptr [ESP + 0x20],EAX
10009511  85c0                 TEST EAX,EAX
10009513  746a                 JZ 0x1000957f
10009515  8bd0                 MOV EDX,EAX
10009517  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000951b  56                   PUSH ESI
1000951c  52                   PUSH EDX
1000951d  57                   PUSH EDI
1000951e  53                   PUSH EBX
1000951f  55                   PUSH EBP
10009520  50                   PUSH EAX
10009521  ff157c620110         CALL dword ptr [0x1001627c]
10009527  85c0                 TEST EAX,EAX
10009529  7454                 JZ 0x1000957f
1000952b  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000952f  6a00                 PUSH 0x0
10009531  85c0                 TEST EAX,EAX
10009533  6a00                 PUSH 0x0
10009535  7522                 JNZ 0x10009559
10009537  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000953b  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000953f  6a00                 PUSH 0x0
10009541  6a00                 PUSH 0x0
10009543  56                   PUSH ESI
10009544  51                   PUSH ECX
10009545  6820020000           PUSH 0x220
1000954a  52                   PUSH EDX
1000954b  ff153c620110         CALL dword ptr [0x1001623c]
10009551  8bf0                 MOV ESI,EAX
10009553  85f6                 TEST ESI,ESI
10009555  7428                 JZ 0x1000957f
10009557  eb8b                 JMP 0x100094e4
10009559  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000955d  8b542434             MOV EDX,dword ptr [ESP + 0x34]
10009561  50                   PUSH EAX
10009562  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10009566  50                   PUSH EAX
10009567  56                   PUSH ESI
10009568  51                   PUSH ECX
10009569  6820020000           PUSH 0x220
1000956e  52                   PUSH EDX
1000956f  ff153c620110         CALL dword ptr [0x1001623c]
10009575  8bf0                 MOV ESI,EAX
10009577  85f6                 TEST ESI,ESI
10009579  0f8565ffffff         JNZ 0x100094e4
1000957f  53                   PUSH EBX
10009580  e82bb9ffff           CALL 0x10004eb0
10009585  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10009589  83c404               ADD ESP,0x4
1000958c  50                   PUSH EAX
1000958d  e81eb9ffff           CALL 0x10004eb0
10009592  83c404               ADD ESP,0x4
10009595  5f                   POP EDI
10009596  5e                   POP ESI
10009597  5d                   POP EBP
10009598  33c0                 XOR EAX,EAX
1000959a  5b                   POP EBX
1000959b  c3                   RET
; undefined 4 bytes at 1000959c

; ==== FUNCTION FUN_100095a0 entry=100095a0 sig=int __cdecl FUN_100095a0(char * param_1, int param_2)
100095a0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100095a4  56                   PUSH ESI
100095a5  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100095a9  85d2                 TEST EDX,EDX
100095ab  57                   PUSH EDI
100095ac  8bc6                 MOV EAX,ESI
100095ae  8d4aff               LEA ECX,[EDX + -0x1]
100095b1  740d                 JZ 0x100095c0
100095b3  803800               CMP byte ptr [EAX],0x0
100095b6  7408                 JZ 0x100095c0
100095b8  40                   INC EAX
100095b9  8bf9                 MOV EDI,ECX
100095bb  49                   DEC ECX
100095bc  85ff                 TEST EDI,EDI
100095be  75f3                 JNZ 0x100095b3
100095c0  803800               CMP byte ptr [EAX],0x0
100095c3  7505                 JNZ 0x100095ca
100095c5  2bc6                 SUB EAX,ESI
100095c7  5f                   POP EDI
100095c8  5e                   POP ESI
100095c9  c3                   RET
100095ca  5f                   POP EDI
100095cb  5e                   POP ESI
100095cc  8bc2                 MOV EAX,EDX
100095ce  c3                   RET
; undefined 1 bytes at 100095cf

; ==== FUNCTION FUN_100095d0 entry=100095d0 sig=undefined4 __cdecl FUN_100095d0(uint param_1, uint param_2, uint * param_3)
100095d0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100095d4  56                   PUSH ESI
100095d5  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100095d9  33c0                 XOR EAX,EAX
100095db  8d0c16               LEA ECX,[ESI + EDX*0x1]
100095de  3bca                 CMP ECX,EDX
100095e0  7204                 JC 0x100095e6
100095e2  3bce                 CMP ECX,ESI
100095e4  7305                 JNC 0x100095eb
100095e6  b801000000           MOV EAX,0x1
100095eb  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100095ef  5e                   POP ESI
100095f0  890a                 MOV dword ptr [EDX],ECX
100095f2  c3                   RET
; undefined 13 bytes at 100095f3

; ==== FUNCTION FUN_10009600 entry=10009600 sig=undefined __cdecl FUN_10009600(uint * param_1, uint * param_2)
10009600  56                   PUSH ESI
10009601  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10009605  57                   PUSH EDI
10009606  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000960a  8b0e                 MOV ECX,dword ptr [ESI]
1000960c  56                   PUSH ESI
1000960d  8b07                 MOV EAX,dword ptr [EDI]
1000960f  50                   PUSH EAX
10009610  51                   PUSH ECX
10009611  e8baffffff           CALL 0x100095d0
10009616  83c40c               ADD ESP,0xc
10009619  85c0                 TEST EAX,EAX
1000961b  7419                 JZ 0x10009636
1000961d  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10009620  8d4604               LEA EAX,[ESI + 0x4]
10009623  50                   PUSH EAX
10009624  6a01                 PUSH 0x1
10009626  52                   PUSH EDX
10009627  e8a4ffffff           CALL 0x100095d0
1000962c  83c40c               ADD ESP,0xc
1000962f  85c0                 TEST EAX,EAX
10009631  7403                 JZ 0x10009636
10009633  ff4608               INC dword ptr [ESI + 0x8]
10009636  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10009639  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000963c  8d4604               LEA EAX,[ESI + 0x4]
1000963f  50                   PUSH EAX
10009640  51                   PUSH ECX
10009641  52                   PUSH EDX
10009642  e889ffffff           CALL 0x100095d0
10009647  83c40c               ADD ESP,0xc
1000964a  85c0                 TEST EAX,EAX
1000964c  7403                 JZ 0x10009651
1000964e  ff4608               INC dword ptr [ESI + 0x8]
10009651  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
10009654  8b5608               MOV EDX,dword ptr [ESI + 0x8]
10009657  8d4608               LEA EAX,[ESI + 0x8]
1000965a  50                   PUSH EAX
1000965b  51                   PUSH ECX
1000965c  52                   PUSH EDX
1000965d  e86effffff           CALL 0x100095d0
10009662  83c40c               ADD ESP,0xc
10009665  5f                   POP EDI
10009666  5e                   POP ESI
10009667  c3                   RET
; undefined 8 bytes at 10009668

; ==== FUNCTION FUN_10009670 entry=10009670 sig=undefined __cdecl FUN_10009670(uint * param_1)
10009670  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10009674  56                   PUSH ESI
10009675  57                   PUSH EDI
10009676  8b30                 MOV ESI,dword ptr [EAX]
10009678  8b7804               MOV EDI,dword ptr [EAX + 0x4]
1000967b  8bce                 MOV ECX,ESI
1000967d  03f6                 ADD ESI,ESI
1000967f  8930                 MOV dword ptr [EAX],ESI
10009681  8d343f               LEA ESI,[EDI + EDI*0x1]
10009684  c1e91f               SHR ECX,0x1f
10009687  0bf1                 OR ESI,ECX
10009689  8b4808               MOV ECX,dword ptr [EAX + 0x8]
1000968c  8bd7                 MOV EDX,EDI
1000968e  897004               MOV dword ptr [EAX + 0x4],ESI
10009691  c1ea1f               SHR EDX,0x1f
10009694  d1e1                 SHL ECX,0x1
10009696  0bca                 OR ECX,EDX
10009698  5f                   POP EDI
10009699  894808               MOV dword ptr [EAX + 0x8],ECX
1000969c  5e                   POP ESI
1000969d  c3                   RET
; undefined 2 bytes at 1000969e

; ==== FUNCTION FUN_100096a0 entry=100096a0 sig=undefined __cdecl FUN_100096a0(uint * param_1)
100096a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100096a4  56                   PUSH ESI
100096a5  57                   PUSH EDI
100096a6  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100096a9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100096ac  8bf2                 MOV ESI,EDX
100096ae  8bf9                 MOV EDI,ECX
100096b0  c1e61f               SHL ESI,0x1f
100096b3  d1e9                 SHR ECX,0x1
100096b5  0bce                 OR ECX,ESI
100096b7  894804               MOV dword ptr [EAX + 0x4],ECX
100096ba  8b08                 MOV ECX,dword ptr [EAX]
100096bc  c1e71f               SHL EDI,0x1f
100096bf  d1e9                 SHR ECX,0x1
100096c1  d1ea                 SHR EDX,0x1
100096c3  0bcf                 OR ECX,EDI
100096c5  5f                   POP EDI
100096c6  895008               MOV dword ptr [EAX + 0x8],EDX
100096c9  8908                 MOV dword ptr [EAX],ECX
100096cb  5e                   POP ESI
100096cc  c3                   RET
; undefined 3 bytes at 100096cd

; ==== FUNCTION FUN_100096d0 entry=100096d0 sig=undefined __cdecl FUN_100096d0(char * param_1, int param_2, uint * param_3)
100096d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100096d4  83ec0c               SUB ESP,0xc
100096d7  53                   PUSH EBX
100096d8  55                   PUSH EBP
100096d9  56                   PUSH ESI
100096da  8b742424             MOV ESI,dword ptr [ESP + 0x24]
100096de  33ed                 XOR EBP,EBP
100096e0  57                   PUSH EDI
100096e1  3bc5                 CMP EAX,EBP
100096e3  bf4e400000           MOV EDI,0x404e
100096e8  892e                 MOV dword ptr [ESI],EBP
100096ea  896e04               MOV dword ptr [ESI + 0x4],EBP
100096ed  896e08               MOV dword ptr [ESI + 0x8],EBP
100096f0  7670                 JBE 0x10009762
100096f2  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
100096f6  89442428             MOV dword ptr [ESP + 0x28],EAX
100096fa  8bc6                 MOV EAX,ESI
100096fc  56                   PUSH ESI
100096fd  8b08                 MOV ECX,dword ptr [EAX]
100096ff  894c2414             MOV dword ptr [ESP + 0x14],ECX
10009703  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10009706  89542418             MOV dword ptr [ESP + 0x18],EDX
1000970a  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000970d  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10009711  e85affffff           CALL 0x10009670
10009716  83c404               ADD ESP,0x4
10009719  56                   PUSH ESI
1000971a  e851ffffff           CALL 0x10009670
1000971f  83c404               ADD ESP,0x4
10009722  8d4c2410             LEA ECX,[ESP + 0x10]
10009726  51                   PUSH ECX
10009727  56                   PUSH ESI
10009728  e8d3feffff           CALL 0x10009600
1000972d  83c408               ADD ESP,0x8
10009730  56                   PUSH ESI
10009731  e83affffff           CALL 0x10009670
10009736  0fbe13               MOVSX EDX,byte ptr [EBX]
10009739  83c404               ADD ESP,0x4
1000973c  8d442410             LEA EAX,[ESP + 0x10]
10009740  89542410             MOV dword ptr [ESP + 0x10],EDX
10009744  896c2414             MOV dword ptr [ESP + 0x14],EBP
10009748  50                   PUSH EAX
10009749  56                   PUSH ESI
1000974a  896c2420             MOV dword ptr [ESP + 0x20],EBP
1000974e  e8adfeffff           CALL 0x10009600
10009753  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10009757  83c408               ADD ESP,0x8
1000975a  43                   INC EBX
1000975b  48                   DEC EAX
1000975c  89442428             MOV dword ptr [ESP + 0x28],EAX
10009760  7598                 JNZ 0x100096fa
10009762  396e08               CMP dword ptr [ESI + 0x8],EBP
10009765  752c                 JNZ 0x10009793
10009767  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000976a  81c7f0ff0000         ADD EDI,0xfff0
10009770  8bc8                 MOV ECX,EAX
10009772  c1e910               SHR ECX,0x10
10009775  894e08               MOV dword ptr [ESI + 0x8],ECX
10009778  8b0e                 MOV ECX,dword ptr [ESI]
1000977a  8bd1                 MOV EDX,ECX
1000977c  c1ea10               SHR EDX,0x10
1000977f  c1e010               SHL EAX,0x10
10009782  0bd0                 OR EDX,EAX
10009784  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10009787  c1e110               SHL ECX,0x10
1000978a  3bc5                 CMP EAX,EBP
1000978c  895604               MOV dword ptr [ESI + 0x4],EDX
1000978f  890e                 MOV dword ptr [ESI],ECX
10009791  74d4                 JZ 0x10009767
10009793  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10009796  bb00800000           MOV EBX,0x8000
1000979b  85c3                 TEST EBX,EAX
1000979d  7516                 JNZ 0x100097b5
1000979f  56                   PUSH ESI
100097a0  e8cbfeffff           CALL 0x10009670
100097a5  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100097a8  83c404               ADD ESP,0x4
100097ab  81c7ffff0000         ADD EDI,0xffff
100097b1  85c3                 TEST EBX,EAX
100097b3  74ea                 JZ 0x1000979f
100097b5  66897e0a             MOV word ptr [ESI + 0xa],DI
100097b9  5f                   POP EDI
100097ba  5e                   POP ESI
100097bb  5d                   POP EBP
100097bc  5b                   POP EBX
100097bd  83c40c               ADD ESP,0xc
100097c0  c3                   RET
; undefined 15 bytes at 100097c1

; ==== FUNCTION FUN_100097d0 entry=100097d0 sig=undefined4 __cdecl FUN_100097d0(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
100097d0  83ec60               SUB ESP,0x60
100097d3  8b4c246c             MOV ECX,dword ptr [ESP + 0x6c]
100097d7  53                   PUSH EBX
100097d8  8d442448             LEA EAX,[ESP + 0x48]
100097dc  55                   PUSH EBP
100097dd  56                   PUSH ESI
100097de  89442410             MOV dword ptr [ESP + 0x10],EAX
100097e2  57                   PUSH EDI
100097e3  33c0                 XOR EAX,EAX
100097e5  33f6                 XOR ESI,ESI
100097e7  33d2                 XOR EDX,EDX
100097e9  8bf9                 MOV EDI,ECX
100097eb  89442434             MOV dword ptr [ESP + 0x34],EAX
100097ef  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
100097f7  8974241c             MOV dword ptr [ESP + 0x1c],ESI
100097fb  89442418             MOV dword ptr [ESP + 0x18],EAX
100097ff  89442430             MOV dword ptr [ESP + 0x30],EAX
10009803  8944242c             MOV dword ptr [ESP + 0x2c],EAX
10009807  89442438             MOV dword ptr [ESP + 0x38],EAX
1000980b  8944243c             MOV dword ptr [ESP + 0x3c],EAX
1000980f  89442428             MOV dword ptr [ESP + 0x28],EAX
10009813  89542410             MOV dword ptr [ESP + 0x10],EDX
10009817  89442440             MOV dword ptr [ESP + 0x40],EAX
1000981b  8be9                 MOV EBP,ECX
1000981d  897c2420             MOV dword ptr [ESP + 0x20],EDI
10009821  8a4d00               MOV CL,byte ptr [EBP]
10009824  80f920               CMP CL,0x20
10009827  740f                 JZ 0x10009838
10009829  80f909               CMP CL,0x9
1000982c  740a                 JZ 0x10009838
1000982e  80f90a               CMP CL,0xa
10009831  7405                 JZ 0x10009838
10009833  80f90d               CMP CL,0xd
10009836  7503                 JNZ 0x1000983b
10009838  45                   INC EBP
10009839  ebe6                 JMP 0x10009821
1000983b  b901000000           MOV ECX,0x1
10009840  eb04                 JMP 0x10009846
10009842  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10009846  8a5d00               MOV BL,byte ptr [EBP]
10009849  45                   INC EBP
1000984a  83f80b               CMP EAX,0xb
1000984d  885c247c             MOV byte ptr [ESP + 0x7c],BL
10009851  0f874c040000         JA 0x10009ca3
switchD_10009857::switchD:
10009857  ff2485309e0010       JMP dword ptr [EAX*0x4 + 0x10009e30]
switchD_10009857::caseD_0:
1000985e  80fb31               CMP BL,0x31
10009861  7c0f                 JL 0x10009872
10009863  80fb39               CMP BL,0x39
10009866  7f0a                 JG 0x10009872
10009868  b803000000           MOV EAX,0x3
1000986d  e930040000           JMP 0x10009ca2
10009872  3a1ddc290110         CMP BL,byte ptr [0x100129dc]
10009878  750a                 JNZ 0x10009884
1000987a  b805000000           MOV EAX,0x5
1000987f  e91f040000           JMP 0x10009ca3
10009884  0fbec3               MOVSX EAX,BL
10009887  83e82b               SUB EAX,0x2b
1000988a  7427                 JZ 0x100098b3
1000988c  83e802               SUB EAX,0x2
1000988f  7410                 JZ 0x100098a1
10009891  83e803               SUB EAX,0x3
10009894  0f8503040000         JNZ 0x10009c9d
1000989a  8bc1                 MOV EAX,ECX
1000989c  e902040000           JMP 0x10009ca3
100098a1  b802000000           MOV EAX,0x2
100098a6  c744243400800000     MOV dword ptr [ESP + 0x34],0x8000
100098ae  e9f0030000           JMP 0x10009ca3
100098b3  b802000000           MOV EAX,0x2
100098b8  c744243400000000     MOV dword ptr [ESP + 0x34],0x0
100098c0  e9de030000           JMP 0x10009ca3
switchD_10009857::caseD_1:
100098c5  80fb31               CMP BL,0x31
100098c8  894c2418             MOV dword ptr [ESP + 0x18],ECX
100098cc  7c0f                 JL 0x100098dd
100098ce  80fb39               CMP BL,0x39
100098d1  7f0a                 JG 0x100098dd
100098d3  b803000000           MOV EAX,0x3
100098d8  e9c5030000           JMP 0x10009ca2
100098dd  3a1ddc290110         CMP BL,byte ptr [0x100129dc]
100098e3  750a                 JNZ 0x100098ef
100098e5  b804000000           MOV EAX,0x4
100098ea  e9b4030000           JMP 0x10009ca3
100098ef  0fbec3               MOVSX EAX,BL
100098f2  83c0d5               ADD EAX,-0x2b
100098f5  83f83a               CMP EAX,0x3a
100098f8  0f879f030000         JA 0x10009c9d
100098fe  33d2                 XOR EDX,EDX
10009900  8a90789e0010         MOV DL,byte ptr [EAX + 0x10009e78]
switchD_10009906::switchD:
10009906  ff2495609e0010       JMP dword ptr [EDX*0x4 + 0x10009e60]
switchD_10009857::caseD_2:
1000990d  80fb31               CMP BL,0x31
10009910  7c0f                 JL 0x10009921
10009912  80fb39               CMP BL,0x39
10009915  7f0a                 JG 0x10009921
10009917  b803000000           MOV EAX,0x3
1000991c  e981030000           JMP 0x10009ca2
10009921  3a1ddc290110         CMP BL,byte ptr [0x100129dc]
10009927  750a                 JNZ 0x10009933
10009929  b805000000           MOV EAX,0x5
1000992e  e970030000           JMP 0x10009ca3
10009933  80fb30               CMP BL,0x30
10009936  740c                 JZ 0x10009944
10009938  b80a000000           MOV EAX,0xa
1000993d  8bef                 MOV EBP,EDI
1000993f  e95f030000           JMP 0x10009ca3
switchD_10009906::caseD_30:
10009944  8bc1                 MOV EAX,ECX
10009946  e958030000           JMP 0x10009ca3
switchD_10009857::caseD_3:
1000994b  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000994f  390dd8290110         CMP dword ptr [0x100129d8],ECX
10009955  7e1b                 JLE 0x10009972
10009957  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
1000995b  6a04                 PUSH 0x4
1000995d  25ff000000           AND EAX,0xff
10009962  50                   PUSH EAX
10009963  e868e3ffff           CALL 0x10007cd0
10009968  83c408               ADD ESP,0x8
1000996b  b901000000           MOV ECX,0x1
10009970  eb15                 JMP 0x10009987
10009972  8b54247c             MOV EDX,dword ptr [ESP + 0x7c]
10009976  a1e8290110           MOV EAX,[0x100129e8]
1000997b  81e2ff000000         AND EDX,0xff
10009981  8a0450               MOV AL,byte ptr [EAX + EDX*0x2]
10009984  83e004               AND EAX,0x4
10009987  85c0                 TEST EAX,EAX
10009989  7431                 JZ 0x100099bc
1000998b  83fe19               CMP ESI,0x19
1000998e  7319                 JNC 0x100099a9
10009990  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009994  80eb30               SUB BL,0x30
10009997  46                   INC ESI
10009998  8818                 MOV byte ptr [EAX],BL
1000999a  8a5d00               MOV BL,byte ptr [EBP]
1000999d  40                   INC EAX
1000999e  885c247c             MOV byte ptr [ESP + 0x7c],BL
100099a2  89442414             MOV dword ptr [ESP + 0x14],EAX
100099a6  45                   INC EBP
100099a7  eba6                 JMP 0x1000994f
100099a9  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100099ad  8a5d00               MOV BL,byte ptr [EBP]
100099b0  40                   INC EAX
100099b1  885c247c             MOV byte ptr [ESP + 0x7c],BL
100099b5  89442410             MOV dword ptr [ESP + 0x10],EAX
100099b9  45                   INC EBP
100099ba  eb93                 JMP 0x1000994f
100099bc  a0dc290110           MOV AL,[0x100129dc]
100099c1  8974241c             MOV dword ptr [ESP + 0x1c],ESI
100099c5  3ad8                 CMP BL,AL
100099c7  750a                 JNZ 0x100099d3
100099c9  b804000000           MOV EAX,0x4
100099ce  e9d0020000           JMP 0x10009ca3
100099d3  0fbec3               MOVSX EAX,BL
100099d6  83c0d5               ADD EAX,-0x2b
100099d9  83f83a               CMP EAX,0x3a
100099dc  0f87bb020000         JA 0x10009c9d
100099e2  33d2                 XOR EDX,EDX
100099e4  8a90c89e0010         MOV DL,byte ptr [EAX + 0x10009ec8]
switchD_100099ea::switchD:
100099ea  ff2495b49e0010       JMP dword ptr [EDX*0x4 + 0x10009eb4]
switchD_10009857::caseD_4:
100099f1  85f6                 TEST ESI,ESI
100099f3  894c2418             MOV dword ptr [ESP + 0x18],ECX
100099f7  894c2430             MOV dword ptr [ESP + 0x30],ECX
100099fb  7517                 JNZ 0x10009a14
100099fd  80fb30               CMP BL,0x30
10009a00  7512                 JNZ 0x10009a14
10009a02  8a5d00               MOV BL,byte ptr [EBP]
10009a05  4a                   DEC EDX
10009a06  45                   INC EBP
10009a07  80fb30               CMP BL,0x30
10009a0a  885c247c             MOV byte ptr [ESP + 0x7c],BL
10009a0e  74f2                 JZ 0x10009a02
10009a10  89542410             MOV dword ptr [ESP + 0x10],EDX
10009a14  390dd8290110         CMP dword ptr [0x100129d8],ECX
10009a1a  7e1b                 JLE 0x10009a37
10009a1c  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
10009a20  6a04                 PUSH 0x4
10009a22  25ff000000           AND EAX,0xff
10009a27  50                   PUSH EAX
10009a28  e8a3e2ffff           CALL 0x10007cd0
10009a2d  83c408               ADD ESP,0x8
10009a30  b901000000           MOV ECX,0x1
10009a35  eb15                 JMP 0x10009a4c
10009a37  8b54247c             MOV EDX,dword ptr [ESP + 0x7c]
10009a3b  a1e8290110           MOV EAX,[0x100129e8]
10009a40  81e2ff000000         AND EDX,0xff
10009a46  8a0450               MOV AL,byte ptr [EAX + EDX*0x2]
10009a49  83e004               AND EAX,0x4
10009a4c  85c0                 TEST EAX,EAX
10009a4e  7427                 JZ 0x10009a77
10009a50  83fe19               CMP ESI,0x19
10009a53  7318                 JNC 0x10009a6d
10009a55  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009a59  80eb30               SUB BL,0x30
10009a5c  46                   INC ESI
10009a5d  8818                 MOV byte ptr [EAX],BL
10009a5f  40                   INC EAX
10009a60  89442414             MOV dword ptr [ESP + 0x14],EAX
10009a64  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009a68  48                   DEC EAX
10009a69  89442410             MOV dword ptr [ESP + 0x10],EAX
10009a6d  8a5d00               MOV BL,byte ptr [EBP]
10009a70  45                   INC EBP
10009a71  885c247c             MOV byte ptr [ESP + 0x7c],BL
10009a75  eb9d                 JMP 0x10009a14
10009a77  0fbec3               MOVSX EAX,BL
10009a7a  83c0d5               ADD EAX,-0x2b
10009a7d  8974241c             MOV dword ptr [ESP + 0x1c],ESI
10009a81  83f83a               CMP EAX,0x3a
10009a84  0f8713020000         JA 0x10009c9d
10009a8a  33d2                 XOR EDX,EDX
10009a8c  8a90189f0010         MOV DL,byte ptr [EAX + 0x10009f18]
switchD_10009a92::switchD:
10009a92  ff2495049f0010       JMP dword ptr [EDX*0x4 + 0x10009f04]
switchD_10009a92::caseD_44:
10009a99  b806000000           MOV EAX,0x6
10009a9e  e900020000           JMP 0x10009ca3
switchD_10009a92::caseD_2b:
10009aa3  4d                   DEC EBP
10009aa4  b80b000000           MOV EAX,0xb
10009aa9  e9f5010000           JMP 0x10009ca3
switchD_10009857::caseD_5:
10009aae  a1d8290110           MOV EAX,[0x100129d8]
10009ab3  894c2430             MOV dword ptr [ESP + 0x30],ECX
10009ab7  3bc1                 CMP EAX,ECX
10009ab9  7e16                 JLE 0x10009ad1
10009abb  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
10009abf  6a04                 PUSH 0x4
10009ac1  25ff000000           AND EAX,0xff
10009ac6  50                   PUSH EAX
10009ac7  e804e2ffff           CALL 0x10007cd0
10009acc  83c408               ADD ESP,0x8
10009acf  eb16                 JMP 0x10009ae7
10009ad1  8b4c247c             MOV ECX,dword ptr [ESP + 0x7c]
10009ad5  8b15e8290110         MOV EDX,dword ptr [0x100129e8]
10009adb  81e1ff000000         AND ECX,0xff
10009ae1  8a044a               MOV AL,byte ptr [EDX + ECX*0x2]
10009ae4  83e004               AND EAX,0x4
10009ae7  85c0                 TEST EAX,EAX
10009ae9  7410                 JZ 0x10009afb
10009aeb  b804000000           MOV EAX,0x4
10009af0  4d                   DEC EBP
10009af1  b901000000           MOV ECX,0x1
10009af6  e9a8010000           JMP 0x10009ca3
10009afb  b80a000000           MOV EAX,0xa
10009b00  8bef                 MOV EBP,EDI
10009b02  b901000000           MOV ECX,0x1
10009b07  e997010000           JMP 0x10009ca3
switchD_10009857::caseD_6:
10009b0c  8d7dfe               LEA EDI,[EBP + -0x2]
10009b0f  80fb31               CMP BL,0x31
10009b12  897c2420             MOV dword ptr [ESP + 0x20],EDI
10009b16  7c0f                 JL 0x10009b27
10009b18  80fb39               CMP BL,0x39
10009b1b  7f0a                 JG 0x10009b27
10009b1d  b809000000           MOV EAX,0x9
10009b22  e97b010000           JMP 0x10009ca2
10009b27  0fbec3               MOVSX EAX,BL
10009b2a  83e82b               SUB EAX,0x2b
10009b2d  0f8463010000         JZ 0x10009c96
10009b33  83e802               SUB EAX,0x2
10009b36  0f844b010000         JZ 0x10009c87
10009b3c  83e803               SUB EAX,0x3
10009b3f  eb45                 JMP 0x10009b86
switchD_10009857::caseD_8:
10009b41  80fb30               CMP BL,0x30
10009b44  894c242c             MOV dword ptr [ESP + 0x2c],ECX
10009b48  7509                 JNZ 0x10009b53
10009b4a  8a5d00               MOV BL,byte ptr [EBP]
10009b4d  45                   INC EBP
10009b4e  80fb30               CMP BL,0x30
10009b51  74f7                 JZ 0x10009b4a
10009b53  80fb31               CMP BL,0x31
10009b56  0f8c41010000         JL 0x10009c9d
10009b5c  80fb39               CMP BL,0x39
10009b5f  0f8f38010000         JG 0x10009c9d
10009b65  b809000000           MOV EAX,0x9
10009b6a  e933010000           JMP 0x10009ca2
switchD_10009857::caseD_7:
10009b6f  80fb31               CMP BL,0x31
10009b72  7c0f                 JL 0x10009b83
10009b74  80fb39               CMP BL,0x39
10009b77  7f0a                 JG 0x10009b83
10009b79  b809000000           MOV EAX,0x9
10009b7e  e91f010000           JMP 0x10009ca2
10009b83  80fb30               CMP BL,0x30
10009b86  740c                 JZ 0x10009b94
10009b88  b80a000000           MOV EAX,0xa
10009b8d  8bef                 MOV EBP,EDI
10009b8f  e90f010000           JMP 0x10009ca3
10009b94  b808000000           MOV EAX,0x8
10009b99  e905010000           JMP 0x10009ca3
switchD_10009857::caseD_9:
10009b9e  894c242c             MOV dword ptr [ESP + 0x2c],ECX
10009ba2  33ff                 XOR EDI,EDI
10009ba4  390dd8290110         CMP dword ptr [0x100129d8],ECX
10009baa  7e18                 JLE 0x10009bc4
10009bac  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
10009bb0  6a04                 PUSH 0x4
10009bb2  8bc6                 MOV EAX,ESI
10009bb4  25ff000000           AND EAX,0xff
10009bb9  50                   PUSH EAX
10009bba  e811e1ffff           CALL 0x10007cd0
10009bbf  83c408               ADD ESP,0x8
10009bc2  eb18                 JMP 0x10009bdc
10009bc4  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
10009bc8  8b15e8290110         MOV EDX,dword ptr [0x100129e8]
10009bce  8bce                 MOV ECX,ESI
10009bd0  81e1ff000000         AND ECX,0xff
10009bd6  8a044a               MOV AL,byte ptr [EDX + ECX*0x2]
10009bd9  83e004               AND EAX,0x4
10009bdc  85c0                 TEST EAX,EAX
10009bde  7426                 JZ 0x10009c06
10009be0  0fbecb               MOVSX ECX,BL
10009be3  8d04bf               LEA EAX,[EDI + EDI*0x4]
10009be6  8d7c41d0             LEA EDI,[ECX + EAX*0x2 + -0x30]
10009bea  81ff50140000         CMP EDI,0x1450
10009bf0  7f0f                 JG 0x10009c01
10009bf2  8a5d00               MOV BL,byte ptr [EBP]
10009bf5  45                   INC EBP
10009bf6  885c247c             MOV byte ptr [ESP + 0x7c],BL
10009bfa  b901000000           MOV ECX,0x1
10009bff  eba3                 JMP 0x10009ba4
10009c01  bf51140000           MOV EDI,0x1451
10009c06  897c2428             MOV dword ptr [ESP + 0x28],EDI
10009c0a  833dd829011001       CMP dword ptr [0x100129d8],0x1
10009c11  7e13                 JLE 0x10009c26
10009c13  81e6ff000000         AND ESI,0xff
10009c19  6a04                 PUSH 0x4
10009c1b  56                   PUSH ESI
10009c1c  e8afe0ffff           CALL 0x10007cd0
10009c21  83c408               ADD ESP,0x8
10009c24  eb12                 JMP 0x10009c38
10009c26  8b15e8290110         MOV EDX,dword ptr [0x100129e8]
10009c2c  81e6ff000000         AND ESI,0xff
10009c32  8a0472               MOV AL,byte ptr [EDX + ESI*0x2]
10009c35  83e004               AND EAX,0x4
10009c38  85c0                 TEST EAX,EAX
10009c3a  740e                 JZ 0x10009c4a
10009c3c  8a4500               MOV AL,byte ptr [EBP]
10009c3f  45                   INC EBP
10009c40  8844247c             MOV byte ptr [ESP + 0x7c],AL
10009c44  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
10009c48  ebc0                 JMP 0x10009c0a
10009c4a  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10009c4e  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10009c52  b80a000000           MOV EAX,0xa
10009c57  4d                   DEC EBP
10009c58  b901000000           MOV ECX,0x1
10009c5d  eb44                 JMP 0x10009ca3
switchD_10009857::caseD_b:
10009c5f  8b84248c000000       MOV EAX,dword ptr [ESP + 0x8c]
10009c66  85c0                 TEST EAX,EAX
10009c68  7433                 JZ 0x10009c9d
10009c6a  0fbec3               MOVSX EAX,BL
10009c6d  8d7dff               LEA EDI,[EBP + -0x1]
10009c70  83e82b               SUB EAX,0x2b
10009c73  897c2420             MOV dword ptr [ESP + 0x20],EDI
10009c77  741d                 JZ 0x10009c96
10009c79  83e802               SUB EAX,0x2
10009c7c  7409                 JZ 0x10009c87
10009c7e  b80a000000           MOV EAX,0xa
10009c83  8bef                 MOV EBP,EDI
10009c85  eb1c                 JMP 0x10009ca3
10009c87  b807000000           MOV EAX,0x7
10009c8c  c7442424ffffffff     MOV dword ptr [ESP + 0x24],0xffffffff
10009c94  eb0d                 JMP 0x10009ca3
10009c96  b807000000           MOV EAX,0x7
10009c9b  eb06                 JMP 0x10009ca3
switchD_10009a92::caseD_2c:
10009c9d  b80a000000           MOV EAX,0xa
10009ca2  4d                   DEC EBP
switchD_10009857::caseD_a:
10009ca3  83f80a               CMP EAX,0xa
10009ca6  0f8596fbffff         JNZ 0x10009842
10009cac  8b4c2478             MOV ECX,dword ptr [ESP + 0x78]
10009cb0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10009cb4  85c0                 TEST EAX,EAX
10009cb6  8929                 MOV dword ptr [ECX],EBP
10009cb8  0f84a6000000         JZ 0x10009d64
10009cbe  83fe18               CMP ESI,0x18
10009cc1  7623                 JBE 0x10009ce6
10009cc3  8a44246b             MOV AL,byte ptr [ESP + 0x6b]
10009cc7  3c05                 CMP AL,0x5
10009cc9  7c06                 JL 0x10009cd1
10009ccb  fec0                 INC AL
10009ccd  8844246b             MOV byte ptr [ESP + 0x6b],AL
10009cd1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009cd5  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10009cd9  48                   DEC EAX
10009cda  41                   INC ECX
10009cdb  be18000000           MOV ESI,0x18
10009ce0  894c2410             MOV dword ptr [ESP + 0x10],ECX
10009ce4  eb08                 JMP 0x10009cee
10009ce6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009cea  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10009cee  85f6                 TEST ESI,ESI
10009cf0  0f862d010000         JBE 0x10009e23
10009cf6  8a50ff               MOV DL,byte ptr [EAX + -0x1]
10009cf9  48                   DEC EAX
10009cfa  84d2                 TEST DL,DL
10009cfc  750e                 JNZ 0x10009d0c
10009cfe  8a50ff               MOV DL,byte ptr [EAX + -0x1]
10009d01  4e                   DEC ESI
10009d02  41                   INC ECX
10009d03  48                   DEC EAX
10009d04  84d2                 TEST DL,DL
10009d06  74f6                 JZ 0x10009cfe
10009d08  894c2410             MOV dword ptr [ESP + 0x10],ECX
10009d0c  8d542444             LEA EDX,[ESP + 0x44]
10009d10  8d442454             LEA EAX,[ESP + 0x54]
10009d14  52                   PUSH EDX
10009d15  56                   PUSH ESI
10009d16  50                   PUSH EAX
10009d17  e8b4f9ffff           CALL 0x100096d0
10009d1c  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10009d20  83c40c               ADD ESP,0xc
10009d23  85c0                 TEST EAX,EAX
10009d25  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10009d29  7d02                 JGE 0x10009d2d
10009d2b  f7d8                 NEG EAX
10009d2d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10009d31  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10009d35  03c2                 ADD EAX,EDX
10009d37  85c9                 TEST ECX,ECX
10009d39  7507                 JNZ 0x10009d42
10009d3b  03842484000000       ADD EAX,dword ptr [ESP + 0x84]
10009d42  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10009d46  85c9                 TEST ECX,ECX
10009d48  7507                 JNZ 0x10009d51
10009d4a  2b842488000000       SUB EAX,dword ptr [ESP + 0x88]
10009d51  3d50140000           CMP EAX,0x1450
10009d56  0f8e88000000         JLE 0x10009de4
10009d5c  c744243801000000     MOV dword ptr [ESP + 0x38],0x1
10009d64  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
10009d68  8b54247c             MOV EDX,dword ptr [ESP + 0x7c]
10009d6c  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
10009d70  8b4c247c             MOV ECX,dword ptr [ESP + 0x7c]
10009d74  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10009d78  85ff                 TEST EDI,EDI
10009d7a  750f                 JNZ 0x10009d8b
10009d7c  33c9                 XOR ECX,ECX
10009d7e  33c0                 XOR EAX,EAX
10009d80  33d2                 XOR EDX,EDX
10009d82  33f6                 XOR ESI,ESI
10009d84  bb04000000           MOV EBX,0x4
10009d89  eb38                 JMP 0x10009dc3
10009d8b  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
10009d8f  85ff                 TEST EDI,EDI
10009d91  7415                 JZ 0x10009da8
10009d93  33f6                 XOR ESI,ESI
10009d95  b8ff7f0000           MOV EAX,0x7fff
10009d9a  ba00000080           MOV EDX,0x80000000
10009d9f  33c9                 XOR ECX,ECX
10009da1  bb02000000           MOV EBX,0x2
10009da6  eb1b                 JMP 0x10009dc3
10009da8  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10009dac  85ff                 TEST EDI,EDI
10009dae  740f                 JZ 0x10009dbf
10009db0  33c9                 XOR ECX,ECX
10009db2  33c0                 XOR EAX,EAX
10009db4  33d2                 XOR EDX,EDX
10009db6  33f6                 XOR ESI,ESI
10009db8  bb01000000           MOV EBX,0x1
10009dbd  eb04                 JMP 0x10009dc3
10009dbf  8b5c2440             MOV EBX,dword ptr [ESP + 0x40]
10009dc3  8b7c2474             MOV EDI,dword ptr [ESP + 0x74]
10009dc7  66890f               MOV word ptr [EDI],CX
10009dca  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
10009dce  0bc1                 OR EAX,ECX
10009dd0  897702               MOV dword ptr [EDI + 0x2],ESI
10009dd3  895706               MOV dword ptr [EDI + 0x6],EDX
10009dd6  6689470a             MOV word ptr [EDI + 0xa],AX
10009dda  5f                   POP EDI
10009ddb  5e                   POP ESI
10009ddc  8bc3                 MOV EAX,EBX
10009dde  5d                   POP EBP
10009ddf  5b                   POP EBX
10009de0  83c460               ADD ESP,0x60
10009de3  c3                   RET
10009de4  3db0ebffff           CMP EAX,0xffffebb0
10009de9  7d0d                 JGE 0x10009df8
10009deb  c744243c01000000     MOV dword ptr [ESP + 0x3c],0x1
10009df3  e96cffffff           JMP 0x10009d64
10009df8  8b8c2480000000       MOV ECX,dword ptr [ESP + 0x80]
10009dff  8d542444             LEA EDX,[ESP + 0x44]
10009e03  51                   PUSH ECX
10009e04  50                   PUSH EAX
10009e05  52                   PUSH EDX
10009e06  e8551a0000           CALL 0x1000b860
10009e0b  8b4c2450             MOV ECX,dword ptr [ESP + 0x50]
10009e0f  8b742452             MOV ESI,dword ptr [ESP + 0x52]
10009e13  8b542456             MOV EDX,dword ptr [ESP + 0x56]
10009e17  8b44245a             MOV EAX,dword ptr [ESP + 0x5a]
10009e1b  83c40c               ADD ESP,0xc
10009e1e  e951ffffff           JMP 0x10009d74
10009e23  33c9                 XOR ECX,ECX
10009e25  33c0                 XOR EAX,EAX
10009e27  33d2                 XOR EDX,EDX
10009e29  33f6                 XOR ESI,ESI
10009e2b  e944ffffff           JMP 0x10009d74
switchD_10009857::switchdataD_10009e30:
10009e30  addr 1000985e
10009e34  addr 100098c5
10009e38  addr 1000990d
10009e3c  addr 1000994b
10009e40  addr 100099f1
10009e44  addr 10009aae
10009e48  addr 10009b0c
10009e4c  addr 10009b6f
10009e50  addr 10009b41
10009e54  addr 10009b9e
10009e58  addr 10009ca3
10009e5c  addr 10009c5f
switchD_10009906::switchdataD_10009e60:
10009e60  addr 10009aa3
10009e64  addr 10009aa3
10009e68  addr 10009944
10009e6c  addr 10009a99
10009e70  addr 10009a99
10009e74  addr 10009c9d
switchD_10009906::switchdataD_10009e78:
10009e78  db 0h
10009e79  db 5h
10009e7a  db 1h
10009e7b  db 5h
10009e7c  db 5h
10009e7d  db 2h
10009e7e  db 5h
10009e7f  db 5h
10009e80  db 5h
10009e81  db 5h
10009e82  db 5h
10009e83  db 5h
10009e84  db 5h
10009e85  db 5h
10009e86  db 5h
10009e87  db 5h
10009e88  db 5h
10009e89  db 5h
10009e8a  db 5h
10009e8b  db 5h
10009e8c  db 5h
10009e8d  db 5h
10009e8e  db 5h
10009e8f  db 5h
10009e90  db 5h
10009e91  db 3h
10009e92  db 3h
10009e93  db 5h
10009e94  db 5h
10009e95  db 5h
10009e96  db 5h
10009e97  db 5h
10009e98  db 5h
10009e99  db 5h
10009e9a  db 5h
10009e9b  db 5h
10009e9c  db 5h
10009e9d  db 5h
10009e9e  db 5h
10009e9f  db 5h
10009ea0  db 5h
10009ea1  db 5h
10009ea2  db 5h
10009ea3  db 5h
10009ea4  db 5h
10009ea5  db 5h
10009ea6  db 5h
10009ea7  db 5h
10009ea8  db 5h
10009ea9  db 5h
10009eaa  db 5h
10009eab  db 5h
10009eac  db 5h
10009ead  db 5h
10009eae  db 5h
10009eaf  db 5h
10009eb0  db 5h
10009eb1  db 4h
10009eb2  db 4h
; undefined 1 bytes at 10009eb3
switchD_100099ea::switchdataD_10009eb4:
10009eb4  addr 10009aa3
10009eb8  addr 10009aa3
10009ebc  addr 10009a99
10009ec0  addr 10009a99
10009ec4  addr 10009c9d
switchD_100099ea::switchdataD_10009ec8:
10009ec8  db 0h
10009ec9  db 4h
10009eca  db 1h
10009ecb  db 4h
10009ecc  db 4h
10009ecd  db 4h
10009ece  db 4h
10009ecf  db 4h
10009ed0  db 4h
10009ed1  db 4h
10009ed2  db 4h
10009ed3  db 4h
10009ed4  db 4h
10009ed5  db 4h
10009ed6  db 4h
10009ed7  db 4h
10009ed8  db 4h
10009ed9  db 4h
10009eda  db 4h
10009edb  db 4h
10009edc  db 4h
10009edd  db 4h
10009ede  db 4h
10009edf  db 4h
10009ee0  db 4h
10009ee1  db 2h
10009ee2  db 2h
10009ee3  db 4h
10009ee4  db 4h
10009ee5  db 4h
10009ee6  db 4h
10009ee7  db 4h
10009ee8  db 4h
10009ee9  db 4h
10009eea  db 4h
10009eeb  db 4h
10009eec  db 4h
10009eed  db 4h
10009eee  db 4h
10009eef  db 4h
10009ef0  db 4h
10009ef1  db 4h
10009ef2  db 4h
10009ef3  db 4h
10009ef4  db 4h
10009ef5  db 4h
10009ef6  db 4h
10009ef7  db 4h
10009ef8  db 4h
10009ef9  db 4h
10009efa  db 4h
10009efb  db 4h
10009efc  db 4h
10009efd  db 4h
10009efe  db 4h
10009eff  db 4h
10009f00  db 4h
10009f01  db 3h
10009f02  db 3h
; undefined 1 bytes at 10009f03
switchD_10009a92::switchdataD_10009f04:
10009f04  addr 10009aa3
10009f08  addr 10009aa3
10009f0c  addr 10009a99
10009f10  addr 10009a99
10009f14  addr 10009c9d
switchD_10009a92::switchdataD_10009f18:
10009f18  db 0h
10009f19  db 4h
10009f1a  db 1h
10009f1b  db 4h
10009f1c  db 4h
10009f1d  db 4h
10009f1e  db 4h
10009f1f  db 4h
10009f20  db 4h
10009f21  db 4h
10009f22  db 4h
10009f23  db 4h
10009f24  db 4h
10009f25  db 4h
10009f26  db 4h
10009f27  db 4h
10009f28  db 4h
10009f29  db 4h
10009f2a  db 4h
10009f2b  db 4h
10009f2c  db 4h
10009f2d  db 4h
10009f2e  db 4h
10009f2f  db 4h
10009f30  db 4h
10009f31  db 2h
10009f32  db 2h
10009f33  db 4h
10009f34  db 4h
10009f35  db 4h
10009f36  db 4h
10009f37  db 4h
10009f38  db 4h
10009f39  db 4h
10009f3a  db 4h
10009f3b  db 4h
10009f3c  db 4h
10009f3d  db 4h
10009f3e  db 4h
10009f3f  db 4h
10009f40  db 4h
10009f41  db 4h
10009f42  db 4h
10009f43  db 4h
10009f44  db 4h
10009f45  db 4h
10009f46  db 4h
10009f47  db 4h
10009f48  db 4h
10009f49  db 4h
10009f4a  db 4h
10009f4b  db 4h
10009f4c  db 4h
10009f4d  db 4h
10009f4e  db 4h
10009f4f  db 4h
10009f50  db 4h
10009f51  db 3h
10009f52  db 3h
; undefined 13 bytes at 10009f53

; ==== FUNCTION FUN_10009f60 entry=10009f60 sig=undefined4 __cdecl FUN_10009f60(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6)
10009f60  83ec20               SUB ESP,0x20
10009f63  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10009f67  b0cc                 MOV AL,0xcc
10009f69  88442404             MOV byte ptr [ESP + 0x4],AL
10009f6d  88442405             MOV byte ptr [ESP + 0x5],AL
10009f71  88442406             MOV byte ptr [ESP + 0x6],AL
10009f75  88442407             MOV byte ptr [ESP + 0x7],AL
10009f79  88442408             MOV byte ptr [ESP + 0x8],AL
10009f7d  88442409             MOV byte ptr [ESP + 0x9],AL
10009f81  8844240a             MOV byte ptr [ESP + 0xa],AL
10009f85  8844240b             MOV byte ptr [ESP + 0xb],AL
10009f89  8844240c             MOV byte ptr [ESP + 0xc],AL
10009f8d  8844240d             MOV byte ptr [ESP + 0xd],AL
10009f91  8bc1                 MOV EAX,ECX
10009f93  53                   PUSH EBX
10009f94  2500800000           AND EAX,0x8000
10009f99  55                   PUSH EBP
10009f9a  81e1ff7f0000         AND ECX,0x7fff
10009fa0  56                   PUSH ESI
10009fa1  6685c0               TEST AX,AX
10009fa4  57                   PUSH EDI
10009fa5  c644241efb           MOV byte ptr [ESP + 0x1e],0xfb
10009faa  c644241f3f           MOV byte ptr [ESP + 0x1f],0x3f
10009faf  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
10009fb7  740a                 JZ 0x10009fc3
10009fb9  8b7c2448             MOV EDI,dword ptr [ESP + 0x48]
10009fbd  c647022d             MOV byte ptr [EDI + 0x2],0x2d
10009fc1  eb0a                 JMP 0x10009fcd
10009fc3  8b542448             MOV EDX,dword ptr [ESP + 0x48]
10009fc7  8bfa                 MOV EDI,EDX
10009fc9  c6420220             MOV byte ptr [EDX + 0x2],0x20
10009fcd  8b542438             MOV EDX,dword ptr [ESP + 0x38]
10009fd1  8b5c2434             MOV EBX,dword ptr [ESP + 0x34]
10009fd5  6685c9               TEST CX,CX
10009fd8  7510                 JNZ 0x10009fea
10009fda  85d2                 TEST EDX,EDX
10009fdc  750c                 JNZ 0x10009fea
10009fde  85db                 TEST EBX,EBX
10009fe0  7508                 JNZ 0x10009fea
10009fe2  66891f               MOV word ptr [EDI],BX
10009fe5  e985010000           JMP 0x1000a16f
10009fea  6681f9ff7f           CMP CX,0x7fff
10009fef  0f85d8000000         JNZ 0x1000a0cd
10009ff5  81fa00000080         CMP EDX,0x80000000
10009ffb  66c7070100           MOV word ptr [EDI],0x1
1000a000  7504                 JNZ 0x1000a006
1000a002  85db                 TEST EBX,EBX
1000a004  7436                 JZ 0x1000a03c
1000a006  f7c200000040         TEST EDX,0x40000000
1000a00c  752e                 JNZ 0x1000a03c
1000a00e  8b0d80ee0010         MOV ECX,dword ptr [0x1000ee80]
1000a014  8d4704               LEA EAX,[EDI + 0x4]
1000a017  894f04               MOV dword ptr [EDI + 0x4],ECX
1000a01a  668b1584ee0010       MOV DX,word ptr [0x1000ee84]
1000a021  66895004             MOV word ptr [EAX + 0x4],DX
1000a025  8a0d86ee0010         MOV CL,byte ptr [0x1000ee86]
1000a02b  c6470306             MOV byte ptr [EDI + 0x3],0x6
1000a02f  884806               MOV byte ptr [EAX + 0x6],CL
1000a032  33c0                 XOR EAX,EAX
1000a034  5f                   POP EDI
1000a035  5e                   POP ESI
1000a036  5d                   POP EBP
1000a037  5b                   POP EBX
1000a038  83c420               ADD ESP,0x20
1000a03b  c3                   RET
1000a03c  6685c0               TEST AX,AX
1000a03f  7430                 JZ 0x1000a071
1000a041  81fa000000c0         CMP EDX,0xc0000000
1000a047  7528                 JNZ 0x1000a071
1000a049  85db                 TEST EBX,EBX
1000a04b  7524                 JNZ 0x1000a071
1000a04d  a178ee0010           MOV EAX,[0x1000ee78]
1000a052  8d5704               LEA EDX,[EDI + 0x4]
1000a055  894704               MOV dword ptr [EDI + 0x4],EAX
1000a058  668b0d7cee0010       MOV CX,word ptr [0x1000ee7c]
1000a05f  c6470305             MOV byte ptr [EDI + 0x3],0x5
1000a063  33c0                 XOR EAX,EAX
1000a065  66894a04             MOV word ptr [EDX + 0x4],CX
1000a069  5f                   POP EDI
1000a06a  5e                   POP ESI
1000a06b  5d                   POP EBP
1000a06c  5b                   POP EBX
1000a06d  83c420               ADD ESP,0x20
1000a070  c3                   RET
1000a071  81fa00000080         CMP EDX,0x80000000
1000a077  7528                 JNZ 0x1000a0a1
1000a079  85db                 TEST EBX,EBX
1000a07b  7524                 JNZ 0x1000a0a1
1000a07d  a170ee0010           MOV EAX,[0x1000ee70]
1000a082  8d5704               LEA EDX,[EDI + 0x4]
1000a085  894704               MOV dword ptr [EDI + 0x4],EAX
1000a088  668b0d74ee0010       MOV CX,word ptr [0x1000ee74]
1000a08f  c6470305             MOV byte ptr [EDI + 0x3],0x5
1000a093  33c0                 XOR EAX,EAX
1000a095  66894a04             MOV word ptr [EDX + 0x4],CX
1000a099  5f                   POP EDI
1000a09a  5e                   POP ESI
1000a09b  5d                   POP EBP
1000a09c  5b                   POP EBX
1000a09d  83c420               ADD ESP,0x20
1000a0a0  c3                   RET
1000a0a1  a168ee0010           MOV EAX,[0x1000ee68]
1000a0a6  8d5704               LEA EDX,[EDI + 0x4]
1000a0a9  894704               MOV dword ptr [EDI + 0x4],EAX
1000a0ac  668b0d6cee0010       MOV CX,word ptr [0x1000ee6c]
1000a0b3  66894a04             MOV word ptr [EDX + 0x4],CX
1000a0b7  a06eee0010           MOV AL,[0x1000ee6e]
1000a0bc  c6470306             MOV byte ptr [EDI + 0x3],0x6
1000a0c0  884206               MOV byte ptr [EDX + 0x6],AL
1000a0c3  33c0                 XOR EAX,EAX
1000a0c5  5f                   POP EDI
1000a0c6  5e                   POP ESI
1000a0c7  5d                   POP EBP
1000a0c8  5b                   POP EBX
1000a0c9  83c420               ADD ESP,0x20
1000a0cc  c3                   RET
1000a0cd  8bc2                 MOV EAX,EDX
1000a0cf  8bf1                 MOV ESI,ECX
1000a0d1  c1e818               SHR EAX,0x18
1000a0d4  81e6ffff0000         AND ESI,0xffff
1000a0da  25ffff0000           AND EAX,0xffff
1000a0df  c1ee08               SHR ESI,0x8
1000a0e2  66894c242a           MOV word ptr [ESP + 0x2a],CX
1000a0e7  89542426             MOV dword ptr [ESP + 0x26],EDX
1000a0eb  8d0446               LEA EAX,[ESI + EAX*0x2]
1000a0ee  895c2422             MOV dword ptr [ESP + 0x22],EBX
1000a0f2  6a01                 PUSH 0x1
1000a0f4  8d542424             LEA EDX,[ESP + 0x24]
1000a0f8  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000a0fb  33db                 XOR EBX,EBX
1000a0fd  66895c2424           MOV word ptr [ESP + 0x24],BX
1000a102  8d3470               LEA ESI,[EAX + ESI*0x2]
1000a105  8d34b0               LEA ESI,[EAX + ESI*0x4]
1000a108  8bc1                 MOV EAX,ECX
1000a10a  25ffff0000           AND EAX,0xffff
1000a10f  8be8                 MOV EBP,EAX
1000a111  c1e504               SHL EBP,0x4
1000a114  03e8                 ADD EBP,EAX
1000a116  8d04e8               LEA EAX,[EAX + EBP*0x8]
1000a119  8d04c0               LEA EAX,[EAX + EAX*0x8]
1000a11c  c1e004               SHL EAX,0x4
1000a11f  8db4060cedbcec       LEA ESI,[ESI + EAX*0x1 + 0xecbced0c]
1000a126  c1fe10               SAR ESI,0x10
1000a129  0fbfce               MOVSX ECX,SI
1000a12c  f7d9                 NEG ECX
1000a12e  51                   PUSH ECX
1000a12f  52                   PUSH EDX
1000a130  e82b170000           CALL 0x1000b860
1000a135  83c40c               ADD ESP,0xc
1000a138  66817c242aff3f       CMP word ptr [ESP + 0x2a],0x3fff
1000a13f  7213                 JC 0x1000a154
1000a141  8d442414             LEA EAX,[ESP + 0x14]
1000a145  8d4c2420             LEA ECX,[ESP + 0x20]
1000a149  50                   PUSH EAX
1000a14a  51                   PUSH ECX
1000a14b  46                   INC ESI
1000a14c  e84f140000           CALL 0x1000b5a0
1000a151  83c408               ADD ESP,0x8
1000a154  8a442444             MOV AL,byte ptr [ESP + 0x44]
1000a158  668937               MOV word ptr [EDI],SI
1000a15b  a801                 TEST AL,0x1
1000a15d  742d                 JZ 0x1000a18c
1000a15f  8b6c2440             MOV EBP,dword ptr [ESP + 0x40]
1000a163  0fbfd6               MOVSX EDX,SI
1000a166  03ea                 ADD EBP,EDX
1000a168  3beb                 CMP EBP,EBX
1000a16a  7f24                 JG 0x1000a190
1000a16c  66891f               MOV word ptr [EDI],BX
1000a16f  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000a173  c6470301             MOV byte ptr [EDI + 0x3],0x1
1000a177  c6470430             MOV byte ptr [EDI + 0x4],0x30
1000a17b  c6470500             MOV byte ptr [EDI + 0x5],0x0
1000a17f  b801000000           MOV EAX,0x1
1000a184  5f                   POP EDI
1000a185  5e                   POP ESI
1000a186  5d                   POP EBP
1000a187  5b                   POP EBX
1000a188  83c420               ADD ESP,0x20
1000a18b  c3                   RET
1000a18c  8b6c2440             MOV EBP,dword ptr [ESP + 0x40]
1000a190  83fd15               CMP EBP,0x15
1000a193  7e05                 JLE 0x1000a19a
1000a195  bd15000000           MOV EBP,0x15
1000a19a  8b74242a             MOV ESI,dword ptr [ESP + 0x2a]
1000a19e  66895c242a           MOV word ptr [ESP + 0x2a],BX
1000a1a3  81e6ffff0000         AND ESI,0xffff
1000a1a9  bb08000000           MOV EBX,0x8
1000a1ae  81eefe3f0000         SUB ESI,0x3ffe
1000a1b4  8d442420             LEA EAX,[ESP + 0x20]
1000a1b8  50                   PUSH EAX
1000a1b9  e8b2f4ffff           CALL 0x10009670
1000a1be  83c404               ADD ESP,0x4
1000a1c1  4b                   DEC EBX
1000a1c2  75f0                 JNZ 0x1000a1b4
1000a1c4  85f6                 TEST ESI,ESI
1000a1c6  7d1a                 JGE 0x1000a1e2
1000a1c8  f7de                 NEG ESI
1000a1ca  81e6ff000000         AND ESI,0xff
1000a1d0  7e10                 JLE 0x1000a1e2
1000a1d2  8d4c2420             LEA ECX,[ESP + 0x20]
1000a1d6  51                   PUSH ECX
1000a1d7  e8c4f4ffff           CALL 0x100096a0
1000a1dc  83c404               ADD ESP,0x4
1000a1df  4e                   DEC ESI
1000a1e0  75f0                 JNZ 0x1000a1d2
1000a1e2  8d7704               LEA ESI,[EDI + 0x4]
1000a1e5  8d7d01               LEA EDI,[EBP + 0x1]
1000a1e8  85ff                 TEST EDI,EDI
1000a1ea  8bde                 MOV EBX,ESI
1000a1ec  7e63                 JLE 0x1000a251
1000a1ee  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000a1f2  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000a1f6  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000a1fa  89542434             MOV dword ptr [ESP + 0x34],EDX
1000a1fe  8d542420             LEA EDX,[ESP + 0x20]
1000a202  89442438             MOV dword ptr [ESP + 0x38],EAX
1000a206  52                   PUSH EDX
1000a207  894c2440             MOV dword ptr [ESP + 0x40],ECX
1000a20b  e860f4ffff           CALL 0x10009670
1000a210  83c404               ADD ESP,0x4
1000a213  8d442420             LEA EAX,[ESP + 0x20]
1000a217  50                   PUSH EAX
1000a218  e853f4ffff           CALL 0x10009670
1000a21d  83c404               ADD ESP,0x4
1000a220  8d4c2434             LEA ECX,[ESP + 0x34]
1000a224  8d542420             LEA EDX,[ESP + 0x20]
1000a228  51                   PUSH ECX
1000a229  52                   PUSH EDX
1000a22a  e8d1f3ffff           CALL 0x10009600
1000a22f  83c408               ADD ESP,0x8
1000a232  8d442420             LEA EAX,[ESP + 0x20]
1000a236  50                   PUSH EAX
1000a237  e834f4ffff           CALL 0x10009670
1000a23c  8a4c242f             MOV CL,byte ptr [ESP + 0x2f]
1000a240  83c404               ADD ESP,0x4
1000a243  80c130               ADD CL,0x30
1000a246  c644242b00           MOV byte ptr [ESP + 0x2b],0x0
1000a24b  880b                 MOV byte ptr [EBX],CL
1000a24d  43                   INC EBX
1000a24e  4f                   DEC EDI
1000a24f  759d                 JNZ 0x1000a1ee
1000a251  8a43ff               MOV AL,byte ptr [EBX + -0x1]
1000a254  4b                   DEC EBX
1000a255  4b                   DEC EBX
1000a256  3c35                 CMP AL,0x35
1000a258  7c31                 JL 0x1000a28b
1000a25a  3bde                 CMP EBX,ESI
1000a25c  7211                 JC 0x1000a26f
1000a25e  803b39               CMP byte ptr [EBX],0x39
1000a261  7508                 JNZ 0x1000a26b
1000a263  c60330               MOV byte ptr [EBX],0x30
1000a266  4b                   DEC EBX
1000a267  3bde                 CMP EBX,ESI
1000a269  73f3                 JNC 0x1000a25e
1000a26b  3bde                 CMP EBX,ESI
1000a26d  7310                 JNC 0x1000a27f
1000a26f  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000a273  43                   INC EBX
1000a274  66ff00               INC word ptr [EAX]
1000a277  8a0b                 MOV CL,byte ptr [EBX]
1000a279  fec1                 INC CL
1000a27b  880b                 MOV byte ptr [EBX],CL
1000a27d  eb47                 JMP 0x1000a2c6
1000a27f  8a0b                 MOV CL,byte ptr [EBX]
1000a281  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000a285  fec1                 INC CL
1000a287  880b                 MOV byte ptr [EBX],CL
1000a289  eb3b                 JMP 0x1000a2c6
1000a28b  3bde                 CMP EBX,ESI
1000a28d  720e                 JC 0x1000a29d
1000a28f  803b30               CMP byte ptr [EBX],0x30
1000a292  7505                 JNZ 0x1000a299
1000a294  4b                   DEC EBX
1000a295  3bde                 CMP EBX,ESI
1000a297  73f6                 JNC 0x1000a28f
1000a299  3bde                 CMP EBX,ESI
1000a29b  7325                 JNC 0x1000a2c2
1000a29d  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000a2a1  c60630               MOV byte ptr [ESI],0x30
1000a2a4  66c7000000           MOV word ptr [EAX],0x0
1000a2a9  c6400220             MOV byte ptr [EAX + 0x2],0x20
1000a2ad  c6400301             MOV byte ptr [EAX + 0x3],0x1
1000a2b1  c6400500             MOV byte ptr [EAX + 0x5],0x0
1000a2b5  b801000000           MOV EAX,0x1
1000a2ba  5f                   POP EDI
1000a2bb  5e                   POP ESI
1000a2bc  5d                   POP EBP
1000a2bd  5b                   POP EBX
1000a2be  83c420               ADD ESP,0x20
1000a2c1  c3                   RET
1000a2c2  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000a2c6  2ad8                 SUB BL,AL
1000a2c8  5f                   POP EDI
1000a2c9  80eb03               SUB BL,0x3
1000a2cc  5e                   POP ESI
1000a2cd  0fbed3               MOVSX EDX,BL
1000a2d0  885803               MOV byte ptr [EAX + 0x3],BL
1000a2d3  5d                   POP EBP
1000a2d4  c644100400           MOV byte ptr [EAX + EDX*0x1 + 0x4],0x0
1000a2d9  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000a2dd  5b                   POP EBX
1000a2de  83c420               ADD ESP,0x20
1000a2e1  c3                   RET
; undefined 14 bytes at 1000a2e2

; ==== FUNCTION FUN_1000a2f0 entry=1000a2f0 sig=int __stdcall FUN_1000a2f0(void)
1000a2f0  55                   PUSH EBP
1000a2f1  56                   PUSH ESI
1000a2f2  6a02                 PUSH 0x2
1000a2f4  33ed                 XOR EBP,EBP
1000a2f6  e815c1ffff           CALL 0x10006410
1000a2fb  a1a0530110           MOV EAX,[0x100153a0]
1000a300  be03000000           MOV ESI,0x3
1000a305  83c404               ADD ESP,0x4
1000a308  3bc6                 CMP EAX,ESI
1000a30a  7e68                 JLE 0x1000a374
1000a30c  57                   PUSH EDI
1000a30d  8b3df8610110         MOV EDI,dword ptr [0x100161f8]
1000a313  53                   PUSH EBX
1000a314  b383                 MOV BL,0x83
1000a316  a19c430110           MOV EAX,[0x1001439c]
1000a31b  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
1000a31e  85c0                 TEST EAX,EAX
1000a320  7446                 JZ 0x1000a368
1000a322  84580c               TEST byte ptr [EAX + 0xc],BL
1000a325  740f                 JZ 0x1000a336
1000a327  50                   PUSH EAX
1000a328  e8c3150000           CALL 0x1000b8f0
1000a32d  83c404               ADD ESP,0x4
1000a330  83f8ff               CMP EAX,-0x1
1000a333  7401                 JZ 0x1000a336
1000a335  45                   INC EBP
1000a336  83fe14               CMP ESI,0x14
1000a339  7c2d                 JL 0x1000a368
1000a33b  8b0d9c430110         MOV ECX,dword ptr [0x1001439c]
1000a341  8b14b1               MOV EDX,dword ptr [ECX + ESI*0x4]
1000a344  83c220               ADD EDX,0x20
1000a347  52                   PUSH EDX
1000a348  ffd7                 CALL EDI
1000a34a  a19c430110           MOV EAX,[0x1001439c]
1000a34f  8b0cb0               MOV ECX,dword ptr [EAX + ESI*0x4]
1000a352  51                   PUSH ECX
1000a353  e858abffff           CALL 0x10004eb0
1000a358  8b159c430110         MOV EDX,dword ptr [0x1001439c]
1000a35e  83c404               ADD ESP,0x4
1000a361  c704b200000000       MOV dword ptr [EDX + ESI*0x4],0x0
1000a368  a1a0530110           MOV EAX,[0x100153a0]
1000a36d  46                   INC ESI
1000a36e  3bf0                 CMP ESI,EAX
1000a370  7ca4                 JL 0x1000a316
1000a372  5b                   POP EBX
1000a373  5f                   POP EDI
1000a374  6a02                 PUSH 0x2
1000a376  e815c1ffff           CALL 0x10006490
1000a37b  83c404               ADD ESP,0x4
1000a37e  8bc5                 MOV EAX,EBP
1000a380  5e                   POP ESI
1000a381  5d                   POP EBP
1000a382  c3                   RET

; ==== FUNCTION FUN_1000a383 entry=1000a383 sig=undefined FUN_1000a383(void)
1000a383  90                   NOP
1000a384  90                   NOP
1000a385  90                   NOP
1000a386  90                   NOP
1000a387  90                   NOP
1000a388  90                   NOP
1000a389  90                   NOP
1000a38a  90                   NOP
1000a38b  90                   NOP
1000a38c  90                   NOP
1000a38d  90                   NOP
1000a38e  90                   NOP
1000a38f  90                   NOP

; ==== FUNCTION FUN_1000a390 entry=1000a390 sig=int __cdecl FUN_1000a390(int * param_1)
1000a390  56                   PUSH ESI
1000a391  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000a395  56                   PUSH ESI
1000a396  e835000000           CALL 0x1000a3d0
1000a39b  83c404               ADD ESP,0x4
1000a39e  85c0                 TEST EAX,EAX
1000a3a0  7405                 JZ 0x1000a3a7
1000a3a2  83c8ff               OR EAX,0xffffffff
1000a3a5  5e                   POP ESI
1000a3a6  c3                   RET
1000a3a7  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000a3aa  f6c440               TEST AH,0x40
1000a3ad  7412                 JZ 0x1000a3c1
1000a3af  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000a3b2  50                   PUSH EAX
1000a3b3  e8e8150000           CALL 0x1000b9a0
1000a3b8  83c404               ADD ESP,0x4
1000a3bb  f7d8                 NEG EAX
1000a3bd  1bc0                 SBB EAX,EAX
1000a3bf  5e                   POP ESI
1000a3c0  c3                   RET
1000a3c1  33c0                 XOR EAX,EAX
1000a3c3  5e                   POP ESI
1000a3c4  c3                   RET

; ==== FUNCTION FUN_1000a3c5 entry=1000a3c5 sig=undefined FUN_1000a3c5(void)
1000a3c5  90                   NOP
1000a3c6  90                   NOP
1000a3c7  90                   NOP
1000a3c8  90                   NOP
1000a3c9  90                   NOP
1000a3ca  90                   NOP
1000a3cb  90                   NOP
1000a3cc  90                   NOP
1000a3cd  90                   NOP
1000a3ce  90                   NOP
1000a3cf  90                   NOP

; ==== FUNCTION FUN_1000a3d0 entry=1000a3d0 sig=undefined4 __cdecl FUN_1000a3d0(int * param_1)
1000a3d0  53                   PUSH EBX
1000a3d1  56                   PUSH ESI
1000a3d2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a3d6  33db                 XOR EBX,EBX
1000a3d8  57                   PUSH EDI
1000a3d9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000a3dc  8bc8                 MOV ECX,EAX
1000a3de  83e103               AND ECX,0x3
1000a3e1  80f902               CMP CL,0x2
1000a3e4  7546                 JNZ 0x1000a42c
1000a3e6  a908010000           TEST EAX,0x108
1000a3eb  743f                 JZ 0x1000a42c
1000a3ed  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000a3f0  8b3e                 MOV EDI,dword ptr [ESI]
1000a3f2  2bf8                 SUB EDI,EAX
1000a3f4  85ff                 TEST EDI,EDI
1000a3f6  7e34                 JLE 0x1000a42c
1000a3f8  8b5610               MOV EDX,dword ptr [ESI + 0x10]
1000a3fb  57                   PUSH EDI
1000a3fc  50                   PUSH EAX
1000a3fd  52                   PUSH EDX
1000a3fe  e83d160000           CALL 0x1000ba40
1000a403  83c40c               ADD ESP,0xc
1000a406  3bc7                 CMP EAX,EDI
1000a408  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000a40b  7517                 JNZ 0x1000a424
1000a40d  a880                 TEST AL,0x80
1000a40f  741b                 JZ 0x1000a42c
1000a411  24fd                 AND AL,0xfd
1000a413  895e04               MOV dword ptr [ESI + 0x4],EBX
1000a416  89460c               MOV dword ptr [ESI + 0xc],EAX
1000a419  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000a41c  8906                 MOV dword ptr [ESI],EAX
1000a41e  8bc3                 MOV EAX,EBX
1000a420  5f                   POP EDI
1000a421  5e                   POP ESI
1000a422  5b                   POP EBX
1000a423  c3                   RET
1000a424  0c20                 OR AL,0x20
1000a426  83cbff               OR EBX,0xffffffff
1000a429  89460c               MOV dword ptr [ESI + 0xc],EAX
1000a42c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000a42f  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000a436  8906                 MOV dword ptr [ESI],EAX
1000a438  5f                   POP EDI
1000a439  8bc3                 MOV EAX,EBX
1000a43b  5e                   POP ESI
1000a43c  5b                   POP EBX
1000a43d  c3                   RET

; ==== FUNCTION FUN_1000a43e entry=1000a43e sig=undefined FUN_1000a43e(void)
1000a43e  90                   NOP
1000a43f  90                   NOP

; ==== FUNCTION FUN_1000a440 entry=1000a440 sig=undefined __stdcall FUN_1000a440(void)
1000a440  6a01                 PUSH 0x1

; ==== FUNCTION FUN_1000a442 entry=1000a442 sig=undefined FUN_1000a442(void)
1000a442  e809000000           CALL 0x1000a450
1000a447  83c404               ADD ESP,0x4
1000a44a  c3                   RET

; ==== FUNCTION FUN_1000a44b entry=1000a44b sig=undefined FUN_1000a44b(void)
1000a44b  90                   NOP
1000a44c  90                   NOP
1000a44d  90                   NOP
1000a44e  90                   NOP
1000a44f  90                   NOP

; ==== FUNCTION FUN_1000a450 entry=1000a450 sig=int __stdcall FUN_1000a450(int param_1)
1000a450  51                   PUSH ECX

; ==== FUNCTION FUN_1000a451 entry=1000a451 sig=undefined FUN_1000a451(void)
1000a451  53                   PUSH EBX
1000a452  55                   PUSH EBP
1000a453  56                   PUSH ESI
1000a454  57                   PUSH EDI
1000a455  33f6                 XOR ESI,ESI
1000a457  6a02                 PUSH 0x2
1000a459  89742414             MOV dword ptr [ESP + 0x14],ESI
1000a45d  33ed                 XOR EBP,EBP
1000a45f  e8acbfffff           CALL 0x10006410
1000a464  a1a0530110           MOV EAX,[0x100153a0]
1000a469  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000a46d  83c404               ADD ESP,0x4
1000a470  3bc6                 CMP EAX,ESI
1000a472  7e7c                 JLE 0x1000a4f0
1000a474  b383                 MOV BL,0x83
1000a476  a19c430110           MOV EAX,[0x1001439c]
1000a47b  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
1000a47e  85c0                 TEST EAX,EAX
1000a480  7464                 JZ 0x1000a4e6
1000a482  84580c               TEST byte ptr [EAX + 0xc],BL
1000a485  745f                 JZ 0x1000a4e6
1000a487  50                   PUSH EAX
1000a488  56                   PUSH ESI
1000a489  e862c0ffff           CALL 0x100064f0
1000a48e  8b0d9c430110         MOV ECX,dword ptr [0x1001439c]
1000a494  83c408               ADD ESP,0x8
1000a497  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
1000a49a  8b480c               MOV ECX,dword ptr [EAX + 0xc]
1000a49d  84cb                 TEST BL,CL
1000a49f  7432                 JZ 0x1000a4d3
1000a4a1  83ff01               CMP EDI,0x1
1000a4a4  7514                 JNZ 0x1000a4ba
1000a4a6  50                   PUSH EAX
1000a4a7  e8e4feffff           CALL 0x1000a390
1000a4ac  83c404               ADD ESP,0x4
1000a4af  83f8ff               CMP EAX,-0x1
1000a4b2  741f                 JZ 0x1000a4d3
1000a4b4  ff442410             INC dword ptr [ESP + 0x10]
1000a4b8  eb19                 JMP 0x1000a4d3
1000a4ba  85ff                 TEST EDI,EDI
1000a4bc  7515                 JNZ 0x1000a4d3
1000a4be  f6c102               TEST CL,0x2
1000a4c1  7410                 JZ 0x1000a4d3
1000a4c3  50                   PUSH EAX
1000a4c4  e8c7feffff           CALL 0x1000a390
1000a4c9  83c404               ADD ESP,0x4
1000a4cc  83f8ff               CMP EAX,-0x1
1000a4cf  7502                 JNZ 0x1000a4d3
1000a4d1  0be8                 OR EBP,EAX
1000a4d3  8b159c430110         MOV EDX,dword ptr [0x1001439c]
1000a4d9  8b04b2               MOV EAX,dword ptr [EDX + ESI*0x4]
1000a4dc  50                   PUSH EAX
1000a4dd  56                   PUSH ESI
1000a4de  e87dc0ffff           CALL 0x10006560
1000a4e3  83c408               ADD ESP,0x8
1000a4e6  a1a0530110           MOV EAX,[0x100153a0]
1000a4eb  46                   INC ESI
1000a4ec  3bf0                 CMP ESI,EAX
1000a4ee  7c86                 JL 0x1000a476
1000a4f0  6a02                 PUSH 0x2
1000a4f2  e899bfffff           CALL 0x10006490
1000a4f7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a4fb  83c404               ADD ESP,0x4
1000a4fe  83ff01               CMP EDI,0x1
1000a501  7402                 JZ 0x1000a505
1000a503  8bc5                 MOV EAX,EBP
1000a505  5f                   POP EDI
1000a506  5e                   POP ESI
1000a507  5d                   POP EBP
1000a508  5b                   POP EBX
1000a509  59                   POP ECX
1000a50a  c3                   RET

; ==== FUNCTION FUN_1000a50b entry=1000a50b sig=undefined FUN_1000a50b(void)
1000a50b  90                   NOP
1000a50c  90                   NOP
1000a50d  90                   NOP
1000a50e  90                   NOP
1000a50f  90                   NOP

; ==== FUNCTION FUN_1000a510 entry=1000a510 sig=undefined __cdecl FUN_1000a510(uint param_1)
1000a510  56                   PUSH ESI
1000a511  e88a000000           CALL 0x1000a5a0
1000a516  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000a51a  33f6                 XOR ESI,ESI
1000a51c  8908                 MOV dword ptr [EAX],ECX
1000a51e  b8a0300110           MOV EAX,0x100130a0
1000a523  3b08                 CMP ECX,dword ptr [EAX]
1000a525  744c                 JZ 0x1000a573
1000a527  83c008               ADD EAX,0x8
1000a52a  46                   INC ESI
1000a52b  3d08320110           CMP EAX,0x10013208
1000a530  72f1                 JC 0x1000a523
1000a532  83f913               CMP ECX,0x13
1000a535  7212                 JC 0x1000a549
1000a537  83f924               CMP ECX,0x24
1000a53a  770d                 JA 0x1000a549
1000a53c  e84f000000           CALL 0x1000a590
1000a541  c7000d000000         MOV dword ptr [EAX],0xd
1000a547  5e                   POP ESI
1000a548  c3                   RET
1000a549  81f9bc000000         CMP ECX,0xbc
1000a54f  7215                 JC 0x1000a566
1000a551  81f9ca000000         CMP ECX,0xca
1000a557  770d                 JA 0x1000a566
1000a559  e832000000           CALL 0x1000a590
1000a55e  c70008000000         MOV dword ptr [EAX],0x8
1000a564  5e                   POP ESI
1000a565  c3                   RET
1000a566  e825000000           CALL 0x1000a590
1000a56b  c70016000000         MOV dword ptr [EAX],0x16
1000a571  5e                   POP ESI
1000a572  c3                   RET
1000a573  e818000000           CALL 0x1000a590
1000a578  8b0cf5a4300110       MOV ECX,dword ptr [ESI*0x8 + 0x100130a4]
1000a57f  5e                   POP ESI
1000a580  8908                 MOV dword ptr [EAX],ECX
1000a582  c3                   RET

; ==== FUNCTION FUN_1000a583 entry=1000a583 sig=undefined FUN_1000a583(void)
1000a583  90                   NOP
1000a584  90                   NOP
1000a585  90                   NOP
1000a586  90                   NOP
1000a587  90                   NOP
1000a588  90                   NOP
1000a589  90                   NOP
1000a58a  90                   NOP
1000a58b  90                   NOP
1000a58c  90                   NOP
1000a58d  90                   NOP
1000a58e  90                   NOP
1000a58f  90                   NOP

; ==== FUNCTION FUN_1000a590 entry=1000a590 sig=DWORD * __stdcall FUN_1000a590(void)
1000a590  e88bbbffff           CALL 0x10006120
1000a595  83c008               ADD EAX,0x8
1000a598  c3                   RET

; ==== FUNCTION FUN_1000a599 entry=1000a599 sig=undefined FUN_1000a599(void)
1000a599  90                   NOP
1000a59a  90                   NOP
1000a59b  90                   NOP
1000a59c  90                   NOP
1000a59d  90                   NOP
1000a59e  90                   NOP
1000a59f  90                   NOP

; ==== FUNCTION FUN_1000a5a0 entry=1000a5a0 sig=DWORD * __stdcall FUN_1000a5a0(void)
1000a5a0  e87bbbffff           CALL 0x10006120
1000a5a5  83c00c               ADD EAX,0xc
1000a5a8  c3                   RET

; ==== FUNCTION FUN_1000a5a9 entry=1000a5a9 sig=undefined FUN_1000a5a9(void)
1000a5a9  90                   NOP
1000a5aa  90                   NOP
1000a5ab  90                   NOP
1000a5ac  90                   NOP
1000a5ad  90                   NOP
1000a5ae  90                   NOP
1000a5af  90                   NOP

; ==== FUNCTION FUN_1000a5b0 entry=1000a5b0 sig=undefined4 __stdcall FUN_1000a5b0(void)
1000a5b0  a124420110           MOV EAX,[0x10014224]
1000a5b5  56                   PUSH ESI
1000a5b6  85c0                 TEST EAX,EAX
1000a5b8  746f                 JZ 0x1000a629
1000a5ba  68ac000000           PUSH 0xac
1000a5bf  6a01                 PUSH 0x1
1000a5c1  e86ae5ffff           CALL 0x10008b30
1000a5c6  8bf0                 MOV ESI,EAX
1000a5c8  83c408               ADD ESP,0x8
1000a5cb  85f6                 TEST ESI,ESI
1000a5cd  7507                 JNZ 0x1000a5d6
1000a5cf  b801000000           MOV EAX,0x1
1000a5d4  5e                   POP ESI
1000a5d5  c3                   RET
1000a5d6  56                   PUSH ESI
1000a5d7  e884000000           CALL 0x1000a660
1000a5dc  83c404               ADD ESP,0x4
1000a5df  85c0                 TEST EAX,EAX
1000a5e1  7419                 JZ 0x1000a5fc
1000a5e3  56                   PUSH ESI
1000a5e4  e8f7030000           CALL 0x1000a9e0
1000a5e9  83c404               ADD ESP,0x4
1000a5ec  56                   PUSH ESI
1000a5ed  e8bea8ffff           CALL 0x10004eb0
1000a5f2  83c404               ADD ESP,0x4
1000a5f5  b801000000           MOV EAX,0x1
1000a5fa  5e                   POP ESI
1000a5fb  c3                   RET
1000a5fc  a168420110           MOV EAX,[0x10014268]
1000a601  8935b43a0110         MOV dword ptr [0x10013ab4],ESI
1000a607  50                   PUSH EAX
1000a608  e8d3030000           CALL 0x1000a9e0
1000a60d  8b0d68420110         MOV ECX,dword ptr [0x10014268]
1000a613  83c404               ADD ESP,0x4
1000a616  51                   PUSH ECX
1000a617  e894a8ffff           CALL 0x10004eb0
1000a61c  83c404               ADD ESP,0x4
1000a61f  893568420110         MOV dword ptr [0x10014268],ESI
1000a625  33c0                 XOR EAX,EAX
1000a627  5e                   POP ESI
1000a628  c3                   RET
1000a629  8b1568420110         MOV EDX,dword ptr [0x10014268]
1000a62f  c705b43a0110083a0110 MOV dword ptr [0x10013ab4],0x10013a08
1000a639  52                   PUSH EDX
1000a63a  e8a1030000           CALL 0x1000a9e0
1000a63f  a168420110           MOV EAX,[0x10014268]
1000a644  83c404               ADD ESP,0x4
1000a647  50                   PUSH EAX
1000a648  e863a8ffff           CALL 0x10004eb0
1000a64d  83c404               ADD ESP,0x4
1000a650  c7056842011000000000 MOV dword ptr [0x10014268],0x0
1000a65a  33c0                 XOR EAX,EAX
1000a65c  5e                   POP ESI
1000a65d  c3                   RET
; undefined 2 bytes at 1000a65e

; ==== FUNCTION FUN_1000a660 entry=1000a660 sig=uint __cdecl FUN_1000a660(char * param_1)
1000a660  53                   PUSH EBX
1000a661  55                   PUSH EBP
1000a662  57                   PUSH EDI
1000a663  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000a667  33db                 XOR EBX,EBX
1000a669  33ed                 XOR EBP,EBP
1000a66b  668b1da6420110       MOV BX,word ptr [0x100142a6]
1000a672  668b2da8420110       MOV BP,word ptr [0x100142a8]
1000a679  85ff                 TEST EDI,EDI
1000a67b  7507                 JNZ 0x1000a684
1000a67d  83c8ff               OR EAX,0xffffffff
1000a680  5f                   POP EDI
1000a681  5d                   POP EBP
1000a682  5b                   POP EBX
1000a683  c3                   RET
1000a684  8d4704               LEA EAX,[EDI + 0x4]
1000a687  56                   PUSH ESI
1000a688  50                   PUSH EAX
1000a689  6a31                 PUSH 0x31
1000a68b  53                   PUSH EBX
1000a68c  6a01                 PUSH 0x1
1000a68e  e83d160000           CALL 0x1000bcd0
1000a693  83c410               ADD ESP,0x10
1000a696  8d4f08               LEA ECX,[EDI + 0x8]
1000a699  8bf0                 MOV ESI,EAX
1000a69b  51                   PUSH ECX
1000a69c  6a32                 PUSH 0x32
1000a69e  53                   PUSH EBX
1000a69f  6a01                 PUSH 0x1
1000a6a1  e82a160000           CALL 0x1000bcd0
1000a6a6  83c410               ADD ESP,0x10
1000a6a9  8d570c               LEA EDX,[EDI + 0xc]
1000a6ac  0bf0                 OR ESI,EAX
1000a6ae  52                   PUSH EDX
1000a6af  6a33                 PUSH 0x33
1000a6b1  53                   PUSH EBX
1000a6b2  6a01                 PUSH 0x1
1000a6b4  e817160000           CALL 0x1000bcd0
1000a6b9  83c410               ADD ESP,0x10
1000a6bc  0bf0                 OR ESI,EAX
1000a6be  8d4710               LEA EAX,[EDI + 0x10]
1000a6c1  50                   PUSH EAX
1000a6c2  6a34                 PUSH 0x34
1000a6c4  53                   PUSH EBX
1000a6c5  6a01                 PUSH 0x1
1000a6c7  e804160000           CALL 0x1000bcd0
1000a6cc  83c410               ADD ESP,0x10
1000a6cf  8d4f14               LEA ECX,[EDI + 0x14]
1000a6d2  0bf0                 OR ESI,EAX
1000a6d4  51                   PUSH ECX
1000a6d5  6a35                 PUSH 0x35
1000a6d7  53                   PUSH EBX
1000a6d8  6a01                 PUSH 0x1
1000a6da  e8f1150000           CALL 0x1000bcd0
1000a6df  83c410               ADD ESP,0x10
1000a6e2  8d5718               LEA EDX,[EDI + 0x18]
1000a6e5  0bf0                 OR ESI,EAX
1000a6e7  52                   PUSH EDX
1000a6e8  6a36                 PUSH 0x36
1000a6ea  53                   PUSH EBX
1000a6eb  6a01                 PUSH 0x1
1000a6ed  e8de150000           CALL 0x1000bcd0
1000a6f2  83c410               ADD ESP,0x10
1000a6f5  0bf0                 OR ESI,EAX
1000a6f7  57                   PUSH EDI
1000a6f8  6a37                 PUSH 0x37
1000a6fa  53                   PUSH EBX
1000a6fb  6a01                 PUSH 0x1
1000a6fd  e8ce150000           CALL 0x1000bcd0
1000a702  83c410               ADD ESP,0x10
1000a705  0bf0                 OR ESI,EAX
1000a707  8d4720               LEA EAX,[EDI + 0x20]
1000a70a  50                   PUSH EAX
1000a70b  6a2a                 PUSH 0x2a
1000a70d  53                   PUSH EBX
1000a70e  6a01                 PUSH 0x1
1000a710  e8bb150000           CALL 0x1000bcd0
1000a715  83c410               ADD ESP,0x10
1000a718  8d4f24               LEA ECX,[EDI + 0x24]
1000a71b  0bf0                 OR ESI,EAX
1000a71d  51                   PUSH ECX
1000a71e  6a2b                 PUSH 0x2b
1000a720  53                   PUSH EBX
1000a721  6a01                 PUSH 0x1
1000a723  e8a8150000           CALL 0x1000bcd0
1000a728  83c410               ADD ESP,0x10
1000a72b  8d5728               LEA EDX,[EDI + 0x28]
1000a72e  0bf0                 OR ESI,EAX
1000a730  52                   PUSH EDX
1000a731  6a2c                 PUSH 0x2c
1000a733  53                   PUSH EBX
1000a734  6a01                 PUSH 0x1
1000a736  e895150000           CALL 0x1000bcd0
1000a73b  83c410               ADD ESP,0x10
1000a73e  0bf0                 OR ESI,EAX
1000a740  8d472c               LEA EAX,[EDI + 0x2c]
1000a743  50                   PUSH EAX
1000a744  6a2d                 PUSH 0x2d
1000a746  53                   PUSH EBX
1000a747  6a01                 PUSH 0x1
1000a749  e882150000           CALL 0x1000bcd0
1000a74e  83c410               ADD ESP,0x10
1000a751  8d4f30               LEA ECX,[EDI + 0x30]
1000a754  0bf0                 OR ESI,EAX
1000a756  51                   PUSH ECX
1000a757  6a2e                 PUSH 0x2e
1000a759  53                   PUSH EBX
1000a75a  6a01                 PUSH 0x1
1000a75c  e86f150000           CALL 0x1000bcd0
1000a761  83c410               ADD ESP,0x10
1000a764  8d5734               LEA EDX,[EDI + 0x34]
1000a767  0bf0                 OR ESI,EAX
1000a769  52                   PUSH EDX
1000a76a  6a2f                 PUSH 0x2f
1000a76c  53                   PUSH EBX
1000a76d  6a01                 PUSH 0x1
1000a76f  e85c150000           CALL 0x1000bcd0
1000a774  83c410               ADD ESP,0x10
1000a777  0bf0                 OR ESI,EAX
1000a779  8d471c               LEA EAX,[EDI + 0x1c]
1000a77c  50                   PUSH EAX
1000a77d  6a30                 PUSH 0x30
1000a77f  53                   PUSH EBX
1000a780  6a01                 PUSH 0x1
1000a782  e849150000           CALL 0x1000bcd0
1000a787  83c410               ADD ESP,0x10
1000a78a  8d4f38               LEA ECX,[EDI + 0x38]
1000a78d  0bf0                 OR ESI,EAX
1000a78f  51                   PUSH ECX
1000a790  6a44                 PUSH 0x44
1000a792  53                   PUSH EBX
1000a793  6a01                 PUSH 0x1
1000a795  e836150000           CALL 0x1000bcd0
1000a79a  83c410               ADD ESP,0x10
1000a79d  8d573c               LEA EDX,[EDI + 0x3c]
1000a7a0  0bf0                 OR ESI,EAX
1000a7a2  52                   PUSH EDX
1000a7a3  6a45                 PUSH 0x45
1000a7a5  53                   PUSH EBX
1000a7a6  6a01                 PUSH 0x1
1000a7a8  e823150000           CALL 0x1000bcd0
1000a7ad  83c410               ADD ESP,0x10
1000a7b0  0bf0                 OR ESI,EAX
1000a7b2  8d4740               LEA EAX,[EDI + 0x40]
1000a7b5  50                   PUSH EAX
1000a7b6  6a46                 PUSH 0x46
1000a7b8  53                   PUSH EBX
1000a7b9  6a01                 PUSH 0x1
1000a7bb  e810150000           CALL 0x1000bcd0
1000a7c0  83c410               ADD ESP,0x10
1000a7c3  8d4f44               LEA ECX,[EDI + 0x44]
1000a7c6  0bf0                 OR ESI,EAX
1000a7c8  51                   PUSH ECX
1000a7c9  6a47                 PUSH 0x47
1000a7cb  53                   PUSH EBX
1000a7cc  6a01                 PUSH 0x1
1000a7ce  e8fd140000           CALL 0x1000bcd0
1000a7d3  83c410               ADD ESP,0x10
1000a7d6  8d5748               LEA EDX,[EDI + 0x48]
1000a7d9  0bf0                 OR ESI,EAX
1000a7db  52                   PUSH EDX
1000a7dc  6a48                 PUSH 0x48
1000a7de  53                   PUSH EBX
1000a7df  6a01                 PUSH 0x1
1000a7e1  e8ea140000           CALL 0x1000bcd0
1000a7e6  83c410               ADD ESP,0x10
1000a7e9  0bf0                 OR ESI,EAX
1000a7eb  8d474c               LEA EAX,[EDI + 0x4c]
1000a7ee  50                   PUSH EAX
1000a7ef  6a49                 PUSH 0x49
1000a7f1  53                   PUSH EBX
1000a7f2  6a01                 PUSH 0x1
1000a7f4  e8d7140000           CALL 0x1000bcd0
1000a7f9  83c410               ADD ESP,0x10
1000a7fc  8d4f50               LEA ECX,[EDI + 0x50]
1000a7ff  0bf0                 OR ESI,EAX
1000a801  51                   PUSH ECX
1000a802  6a4a                 PUSH 0x4a
1000a804  53                   PUSH EBX
1000a805  6a01                 PUSH 0x1
1000a807  e8c4140000           CALL 0x1000bcd0
1000a80c  83c410               ADD ESP,0x10
1000a80f  8d5754               LEA EDX,[EDI + 0x54]
1000a812  0bf0                 OR ESI,EAX
1000a814  52                   PUSH EDX
1000a815  6a4b                 PUSH 0x4b
1000a817  53                   PUSH EBX
1000a818  6a01                 PUSH 0x1
1000a81a  e8b1140000           CALL 0x1000bcd0
1000a81f  83c410               ADD ESP,0x10
1000a822  0bf0                 OR ESI,EAX
1000a824  8d4758               LEA EAX,[EDI + 0x58]
1000a827  50                   PUSH EAX
1000a828  6a4c                 PUSH 0x4c
1000a82a  53                   PUSH EBX
1000a82b  6a01                 PUSH 0x1
1000a82d  e89e140000           CALL 0x1000bcd0
1000a832  83c410               ADD ESP,0x10
1000a835  8d4f5c               LEA ECX,[EDI + 0x5c]
1000a838  0bf0                 OR ESI,EAX
1000a83a  51                   PUSH ECX
1000a83b  6a4d                 PUSH 0x4d
1000a83d  53                   PUSH EBX
1000a83e  6a01                 PUSH 0x1
1000a840  e88b140000           CALL 0x1000bcd0
1000a845  83c410               ADD ESP,0x10
1000a848  8d5760               LEA EDX,[EDI + 0x60]
1000a84b  0bf0                 OR ESI,EAX
1000a84d  52                   PUSH EDX
1000a84e  6a4e                 PUSH 0x4e
1000a850  53                   PUSH EBX
1000a851  6a01                 PUSH 0x1
1000a853  e878140000           CALL 0x1000bcd0
1000a858  83c410               ADD ESP,0x10
1000a85b  0bf0                 OR ESI,EAX
1000a85d  8d4764               LEA EAX,[EDI + 0x64]
1000a860  50                   PUSH EAX
1000a861  6a4f                 PUSH 0x4f
1000a863  53                   PUSH EBX
1000a864  6a01                 PUSH 0x1
1000a866  e865140000           CALL 0x1000bcd0
1000a86b  83c410               ADD ESP,0x10
1000a86e  8d4f68               LEA ECX,[EDI + 0x68]
1000a871  0bf0                 OR ESI,EAX
1000a873  51                   PUSH ECX
1000a874  6a38                 PUSH 0x38
1000a876  53                   PUSH EBX
1000a877  6a01                 PUSH 0x1
1000a879  e852140000           CALL 0x1000bcd0
1000a87e  83c410               ADD ESP,0x10
1000a881  8d576c               LEA EDX,[EDI + 0x6c]
1000a884  0bf0                 OR ESI,EAX
1000a886  52                   PUSH EDX
1000a887  6a39                 PUSH 0x39
1000a889  53                   PUSH EBX
1000a88a  6a01                 PUSH 0x1
1000a88c  e83f140000           CALL 0x1000bcd0
1000a891  83c410               ADD ESP,0x10
1000a894  0bf0                 OR ESI,EAX
1000a896  8d4770               LEA EAX,[EDI + 0x70]
1000a899  50                   PUSH EAX
1000a89a  6a3a                 PUSH 0x3a
1000a89c  53                   PUSH EBX
1000a89d  6a01                 PUSH 0x1
1000a89f  e82c140000           CALL 0x1000bcd0
1000a8a4  83c410               ADD ESP,0x10
1000a8a7  8d4f74               LEA ECX,[EDI + 0x74]
1000a8aa  0bf0                 OR ESI,EAX
1000a8ac  51                   PUSH ECX
1000a8ad  6a3b                 PUSH 0x3b
1000a8af  53                   PUSH EBX
1000a8b0  6a01                 PUSH 0x1
1000a8b2  e819140000           CALL 0x1000bcd0
1000a8b7  83c410               ADD ESP,0x10
1000a8ba  8d5778               LEA EDX,[EDI + 0x78]
1000a8bd  0bf0                 OR ESI,EAX
1000a8bf  52                   PUSH EDX
1000a8c0  6a3c                 PUSH 0x3c
1000a8c2  53                   PUSH EBX
1000a8c3  6a01                 PUSH 0x1
1000a8c5  e806140000           CALL 0x1000bcd0
1000a8ca  83c410               ADD ESP,0x10
1000a8cd  0bf0                 OR ESI,EAX
1000a8cf  8d477c               LEA EAX,[EDI + 0x7c]
1000a8d2  50                   PUSH EAX
1000a8d3  6a3d                 PUSH 0x3d
1000a8d5  53                   PUSH EBX
1000a8d6  6a01                 PUSH 0x1
1000a8d8  e8f3130000           CALL 0x1000bcd0
1000a8dd  83c410               ADD ESP,0x10
1000a8e0  8d8f80000000         LEA ECX,[EDI + 0x80]
1000a8e6  0bf0                 OR ESI,EAX
1000a8e8  51                   PUSH ECX
1000a8e9  6a3e                 PUSH 0x3e
1000a8eb  53                   PUSH EBX
1000a8ec  6a01                 PUSH 0x1
1000a8ee  e8dd130000           CALL 0x1000bcd0
1000a8f3  83c410               ADD ESP,0x10
1000a8f6  8d9784000000         LEA EDX,[EDI + 0x84]
1000a8fc  0bf0                 OR ESI,EAX
1000a8fe  52                   PUSH EDX
1000a8ff  6a3f                 PUSH 0x3f
1000a901  53                   PUSH EBX
1000a902  6a01                 PUSH 0x1
1000a904  e8c7130000           CALL 0x1000bcd0
1000a909  83c410               ADD ESP,0x10
1000a90c  0bf0                 OR ESI,EAX
1000a90e  8d8788000000         LEA EAX,[EDI + 0x88]
1000a914  50                   PUSH EAX
1000a915  6a40                 PUSH 0x40
1000a917  53                   PUSH EBX
1000a918  6a01                 PUSH 0x1
1000a91a  e8b1130000           CALL 0x1000bcd0
1000a91f  83c410               ADD ESP,0x10
1000a922  8d8f8c000000         LEA ECX,[EDI + 0x8c]
1000a928  0bf0                 OR ESI,EAX
1000a92a  51                   PUSH ECX
1000a92b  6a41                 PUSH 0x41
1000a92d  53                   PUSH EBX
1000a92e  6a01                 PUSH 0x1
1000a930  e89b130000           CALL 0x1000bcd0
1000a935  83c410               ADD ESP,0x10
1000a938  8d9790000000         LEA EDX,[EDI + 0x90]
1000a93e  0bf0                 OR ESI,EAX
1000a940  52                   PUSH EDX
1000a941  6a42                 PUSH 0x42
1000a943  53                   PUSH EBX
1000a944  6a01                 PUSH 0x1
1000a946  e885130000           CALL 0x1000bcd0
1000a94b  83c410               ADD ESP,0x10
1000a94e  0bf0                 OR ESI,EAX
1000a950  8d8794000000         LEA EAX,[EDI + 0x94]
1000a956  50                   PUSH EAX
1000a957  6a43                 PUSH 0x43
1000a959  53                   PUSH EBX
1000a95a  6a01                 PUSH 0x1
1000a95c  e86f130000           CALL 0x1000bcd0
1000a961  83c410               ADD ESP,0x10
1000a964  8d8f98000000         LEA ECX,[EDI + 0x98]
1000a96a  0bf0                 OR ESI,EAX
1000a96c  51                   PUSH ECX
1000a96d  6a28                 PUSH 0x28
1000a96f  53                   PUSH EBX
1000a970  6a01                 PUSH 0x1
1000a972  e859130000           CALL 0x1000bcd0
1000a977  83c410               ADD ESP,0x10
1000a97a  8d979c000000         LEA EDX,[EDI + 0x9c]
1000a980  0bf0                 OR ESI,EAX
1000a982  52                   PUSH EDX
1000a983  6a29                 PUSH 0x29
1000a985  53                   PUSH EBX
1000a986  6a01                 PUSH 0x1
1000a988  e843130000           CALL 0x1000bcd0
1000a98d  83c410               ADD ESP,0x10
1000a990  0bf0                 OR ESI,EAX
1000a992  8d87a0000000         LEA EAX,[EDI + 0xa0]
1000a998  50                   PUSH EAX
1000a999  6a1f                 PUSH 0x1f
1000a99b  55                   PUSH EBP
1000a99c  6a01                 PUSH 0x1
1000a99e  e82d130000           CALL 0x1000bcd0
1000a9a3  83c410               ADD ESP,0x10
1000a9a6  8d8fa4000000         LEA ECX,[EDI + 0xa4]
1000a9ac  0bf0                 OR ESI,EAX
1000a9ae  51                   PUSH ECX
1000a9af  6a20                 PUSH 0x20
1000a9b1  55                   PUSH EBP
1000a9b2  6a01                 PUSH 0x1
1000a9b4  e817130000           CALL 0x1000bcd0
1000a9b9  83c410               ADD ESP,0x10
1000a9bc  0bf0                 OR ESI,EAX
1000a9be  57                   PUSH EDI
1000a9bf  55                   PUSH EBP
1000a9c0  e85b020000           CALL 0x1000ac20
1000a9c5  83c408               ADD ESP,0x8
1000a9c8  0bf0                 OR ESI,EAX
1000a9ca  8bc6                 MOV EAX,ESI
1000a9cc  5e                   POP ESI
1000a9cd  5f                   POP EDI
1000a9ce  5d                   POP EBP
1000a9cf  5b                   POP EBX
1000a9d0  c3                   RET
; undefined 15 bytes at 1000a9d1

; ==== FUNCTION FUN_1000a9e0 entry=1000a9e0 sig=undefined __cdecl FUN_1000a9e0(undefined4 * param_1)
1000a9e0  56                   PUSH ESI
1000a9e1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000a9e5  85f6                 TEST ESI,ESI
1000a9e7  0f8424020000         JZ 0x1000ac11
1000a9ed  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000a9f0  50                   PUSH EAX
1000a9f1  e8baa4ffff           CALL 0x10004eb0
1000a9f6  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000a9f9  83c404               ADD ESP,0x4
1000a9fc  51                   PUSH ECX
1000a9fd  e8aea4ffff           CALL 0x10004eb0
1000aa02  8b560c               MOV EDX,dword ptr [ESI + 0xc]
1000aa05  83c404               ADD ESP,0x4
1000aa08  52                   PUSH EDX
1000aa09  e8a2a4ffff           CALL 0x10004eb0
1000aa0e  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000aa11  83c404               ADD ESP,0x4
1000aa14  50                   PUSH EAX
1000aa15  e896a4ffff           CALL 0x10004eb0
1000aa1a  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
1000aa1d  83c404               ADD ESP,0x4
1000aa20  51                   PUSH ECX
1000aa21  e88aa4ffff           CALL 0x10004eb0
1000aa26  8b5618               MOV EDX,dword ptr [ESI + 0x18]
1000aa29  83c404               ADD ESP,0x4
1000aa2c  52                   PUSH EDX
1000aa2d  e87ea4ffff           CALL 0x10004eb0
1000aa32  8b06                 MOV EAX,dword ptr [ESI]
1000aa34  83c404               ADD ESP,0x4
1000aa37  50                   PUSH EAX
1000aa38  e873a4ffff           CALL 0x10004eb0
1000aa3d  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
1000aa40  83c404               ADD ESP,0x4
1000aa43  51                   PUSH ECX
1000aa44  e867a4ffff           CALL 0x10004eb0
1000aa49  8b5624               MOV EDX,dword ptr [ESI + 0x24]
1000aa4c  83c404               ADD ESP,0x4
1000aa4f  52                   PUSH EDX
1000aa50  e85ba4ffff           CALL 0x10004eb0
1000aa55  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000aa58  83c404               ADD ESP,0x4
1000aa5b  50                   PUSH EAX
1000aa5c  e84fa4ffff           CALL 0x10004eb0
1000aa61  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
1000aa64  83c404               ADD ESP,0x4
1000aa67  51                   PUSH ECX
1000aa68  e843a4ffff           CALL 0x10004eb0
1000aa6d  8b5630               MOV EDX,dword ptr [ESI + 0x30]
1000aa70  83c404               ADD ESP,0x4
1000aa73  52                   PUSH EDX
1000aa74  e837a4ffff           CALL 0x10004eb0
1000aa79  8b4634               MOV EAX,dword ptr [ESI + 0x34]
1000aa7c  83c404               ADD ESP,0x4
1000aa7f  50                   PUSH EAX
1000aa80  e82ba4ffff           CALL 0x10004eb0
1000aa85  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
1000aa88  83c404               ADD ESP,0x4
1000aa8b  51                   PUSH ECX
1000aa8c  e81fa4ffff           CALL 0x10004eb0
1000aa91  8b5638               MOV EDX,dword ptr [ESI + 0x38]
1000aa94  83c404               ADD ESP,0x4
1000aa97  52                   PUSH EDX
1000aa98  e813a4ffff           CALL 0x10004eb0
1000aa9d  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
1000aaa0  83c404               ADD ESP,0x4
1000aaa3  50                   PUSH EAX
1000aaa4  e807a4ffff           CALL 0x10004eb0
1000aaa9  8b4e40               MOV ECX,dword ptr [ESI + 0x40]
1000aaac  83c404               ADD ESP,0x4
1000aaaf  51                   PUSH ECX
1000aab0  e8fba3ffff           CALL 0x10004eb0
1000aab5  8b5644               MOV EDX,dword ptr [ESI + 0x44]
1000aab8  83c404               ADD ESP,0x4
1000aabb  52                   PUSH EDX
1000aabc  e8efa3ffff           CALL 0x10004eb0
1000aac1  8b4648               MOV EAX,dword ptr [ESI + 0x48]
1000aac4  83c404               ADD ESP,0x4
1000aac7  50                   PUSH EAX
1000aac8  e8e3a3ffff           CALL 0x10004eb0
1000aacd  8b4e4c               MOV ECX,dword ptr [ESI + 0x4c]
1000aad0  83c404               ADD ESP,0x4
1000aad3  51                   PUSH ECX
1000aad4  e8d7a3ffff           CALL 0x10004eb0
1000aad9  8b5650               MOV EDX,dword ptr [ESI + 0x50]
1000aadc  83c404               ADD ESP,0x4
1000aadf  52                   PUSH EDX
1000aae0  e8cba3ffff           CALL 0x10004eb0
1000aae5  8b4654               MOV EAX,dword ptr [ESI + 0x54]
1000aae8  83c404               ADD ESP,0x4
1000aaeb  50                   PUSH EAX
1000aaec  e8bfa3ffff           CALL 0x10004eb0
1000aaf1  8b4e58               MOV ECX,dword ptr [ESI + 0x58]
1000aaf4  83c404               ADD ESP,0x4
1000aaf7  51                   PUSH ECX
1000aaf8  e8b3a3ffff           CALL 0x10004eb0
1000aafd  8b565c               MOV EDX,dword ptr [ESI + 0x5c]
1000ab00  83c404               ADD ESP,0x4
1000ab03  52                   PUSH EDX
1000ab04  e8a7a3ffff           CALL 0x10004eb0
1000ab09  8b4660               MOV EAX,dword ptr [ESI + 0x60]
1000ab0c  83c404               ADD ESP,0x4
1000ab0f  50                   PUSH EAX
1000ab10  e89ba3ffff           CALL 0x10004eb0
1000ab15  8b4e64               MOV ECX,dword ptr [ESI + 0x64]
1000ab18  83c404               ADD ESP,0x4
1000ab1b  51                   PUSH ECX
1000ab1c  e88fa3ffff           CALL 0x10004eb0
1000ab21  8b5668               MOV EDX,dword ptr [ESI + 0x68]
1000ab24  83c404               ADD ESP,0x4
1000ab27  52                   PUSH EDX
1000ab28  e883a3ffff           CALL 0x10004eb0
1000ab2d  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
1000ab30  83c404               ADD ESP,0x4
1000ab33  50                   PUSH EAX
1000ab34  e877a3ffff           CALL 0x10004eb0
1000ab39  8b4e70               MOV ECX,dword ptr [ESI + 0x70]
1000ab3c  83c404               ADD ESP,0x4
1000ab3f  51                   PUSH ECX
1000ab40  e86ba3ffff           CALL 0x10004eb0
1000ab45  8b5674               MOV EDX,dword ptr [ESI + 0x74]
1000ab48  83c404               ADD ESP,0x4
1000ab4b  52                   PUSH EDX
1000ab4c  e85fa3ffff           CALL 0x10004eb0
1000ab51  8b4678               MOV EAX,dword ptr [ESI + 0x78]
1000ab54  83c404               ADD ESP,0x4
1000ab57  50                   PUSH EAX
1000ab58  e853a3ffff           CALL 0x10004eb0
1000ab5d  8b4e7c               MOV ECX,dword ptr [ESI + 0x7c]
1000ab60  83c404               ADD ESP,0x4
1000ab63  51                   PUSH ECX
1000ab64  e847a3ffff           CALL 0x10004eb0
1000ab69  8b9680000000         MOV EDX,dword ptr [ESI + 0x80]
1000ab6f  83c404               ADD ESP,0x4
1000ab72  52                   PUSH EDX
1000ab73  e838a3ffff           CALL 0x10004eb0
1000ab78  8b8684000000         MOV EAX,dword ptr [ESI + 0x84]
1000ab7e  83c404               ADD ESP,0x4
1000ab81  50                   PUSH EAX
1000ab82  e829a3ffff           CALL 0x10004eb0
1000ab87  8b8e88000000         MOV ECX,dword ptr [ESI + 0x88]
1000ab8d  83c404               ADD ESP,0x4
1000ab90  51                   PUSH ECX
1000ab91  e81aa3ffff           CALL 0x10004eb0
1000ab96  8b968c000000         MOV EDX,dword ptr [ESI + 0x8c]
1000ab9c  83c404               ADD ESP,0x4
1000ab9f  52                   PUSH EDX
1000aba0  e80ba3ffff           CALL 0x10004eb0
1000aba5  8b8690000000         MOV EAX,dword ptr [ESI + 0x90]
1000abab  83c404               ADD ESP,0x4
1000abae  50                   PUSH EAX
1000abaf  e8fca2ffff           CALL 0x10004eb0
1000abb4  8b8e94000000         MOV ECX,dword ptr [ESI + 0x94]
1000abba  83c404               ADD ESP,0x4
1000abbd  51                   PUSH ECX
1000abbe  e8eda2ffff           CALL 0x10004eb0
1000abc3  8b9698000000         MOV EDX,dword ptr [ESI + 0x98]
1000abc9  83c404               ADD ESP,0x4
1000abcc  52                   PUSH EDX
1000abcd  e8dea2ffff           CALL 0x10004eb0
1000abd2  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
1000abd8  83c404               ADD ESP,0x4
1000abdb  50                   PUSH EAX
1000abdc  e8cfa2ffff           CALL 0x10004eb0
1000abe1  8b8ea0000000         MOV ECX,dword ptr [ESI + 0xa0]
1000abe7  83c404               ADD ESP,0x4
1000abea  51                   PUSH ECX
1000abeb  e8c0a2ffff           CALL 0x10004eb0
1000abf0  8b96a4000000         MOV EDX,dword ptr [ESI + 0xa4]
1000abf6  83c404               ADD ESP,0x4
1000abf9  52                   PUSH EDX
1000abfa  e8b1a2ffff           CALL 0x10004eb0
1000abff  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
1000ac05  83c404               ADD ESP,0x4
1000ac08  50                   PUSH EAX
1000ac09  e8a2a2ffff           CALL 0x10004eb0
1000ac0e  83c404               ADD ESP,0x4
1000ac11  5e                   POP ESI
1000ac12  c3                   RET
; undefined 13 bytes at 1000ac13

; ==== FUNCTION FUN_1000ac20 entry=1000ac20 sig=uint __cdecl FUN_1000ac20(char * param_1, int param_2)
1000ac20  83ec08               SUB ESP,0x8
1000ac23  56                   PUSH ESI
1000ac24  8d442408             LEA EAX,[ESP + 0x8]
1000ac28  57                   PUSH EDI
1000ac29  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000ac2d  50                   PUSH EAX
1000ac2e  6a23                 PUSH 0x23
1000ac30  57                   PUSH EDI
1000ac31  6a00                 PUSH 0x0
1000ac33  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000ac3b  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000ac43  e888100000           CALL 0x1000bcd0
1000ac48  83c410               ADD ESP,0x10
1000ac4b  8d4c2408             LEA ECX,[ESP + 0x8]
1000ac4f  8bf0                 MOV ESI,EAX
1000ac51  51                   PUSH ECX
1000ac52  6a25                 PUSH 0x25
1000ac54  57                   PUSH EDI
1000ac55  6a00                 PUSH 0x0
1000ac57  e874100000           CALL 0x1000bcd0
1000ac5c  83c410               ADD ESP,0x10
1000ac5f  8d542414             LEA EDX,[ESP + 0x14]
1000ac63  0bf0                 OR ESI,EAX
1000ac65  52                   PUSH EDX
1000ac66  6a1e                 PUSH 0x1e
1000ac68  57                   PUSH EDI
1000ac69  6a01                 PUSH 0x1
1000ac6b  e860100000           CALL 0x1000bcd0
1000ac70  83c410               ADD ESP,0x10
1000ac73  0bf0                 OR ESI,EAX
1000ac75  7408                 JZ 0x1000ac7f
1000ac77  8bc6                 MOV EAX,ESI
1000ac79  5f                   POP EDI
1000ac7a  5e                   POP ESI
1000ac7b  83c408               ADD ESP,0x8
1000ac7e  c3                   RET
1000ac7f  6a0d                 PUSH 0xd
1000ac81  e89aa2ffff           CALL 0x10004f20
1000ac86  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000ac8a  83c404               ADD ESP,0x4
1000ac8d  8981a8000000         MOV dword ptr [ECX + 0xa8],EAX
1000ac93  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000ac97  85c9                 TEST ECX,ECX
1000ac99  7411                 JZ 0x1000acac
1000ac9b  c60048               MOV byte ptr [EAX],0x48
1000ac9e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000aca2  40                   INC EAX
1000aca3  85c9                 TEST ECX,ECX
1000aca5  7415                 JZ 0x1000acbc
1000aca7  c60048               MOV byte ptr [EAX],0x48
1000acaa  eb0f                 JMP 0x1000acbb
1000acac  c60068               MOV byte ptr [EAX],0x68
1000acaf  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000acb3  40                   INC EAX
1000acb4  85c9                 TEST ECX,ECX
1000acb6  7404                 JZ 0x1000acbc
1000acb8  c60068               MOV byte ptr [EAX],0x68
1000acbb  40                   INC EAX
1000acbc  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000acc0  8a0a                 MOV CL,byte ptr [EDX]
1000acc2  84c9                 TEST CL,CL
1000acc4  740b                 JZ 0x1000acd1
1000acc6  8808                 MOV byte ptr [EAX],CL
1000acc8  8a4a01               MOV CL,byte ptr [EDX + 0x1]
1000accb  40                   INC EAX
1000accc  42                   INC EDX
1000accd  84c9                 TEST CL,CL
1000accf  75f5                 JNZ 0x1000acc6
1000acd1  c6006d               MOV byte ptr [EAX],0x6d
1000acd4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000acd8  40                   INC EAX
1000acd9  85c9                 TEST ECX,ECX
1000acdb  7404                 JZ 0x1000ace1
1000acdd  c6006d               MOV byte ptr [EAX],0x6d
1000ace0  40                   INC EAX
1000ace1  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000ace5  8a0a                 MOV CL,byte ptr [EDX]
1000ace7  84c9                 TEST CL,CL
1000ace9  740b                 JZ 0x1000acf6
1000aceb  8808                 MOV byte ptr [EAX],CL
1000aced  8a4a01               MOV CL,byte ptr [EDX + 0x1]
1000acf0  40                   INC EAX
1000acf1  42                   INC EDX
1000acf2  84c9                 TEST CL,CL
1000acf4  75f5                 JNZ 0x1000aceb
1000acf6  c60073               MOV byte ptr [EAX],0x73
1000acf9  40                   INC EAX
1000acfa  c60073               MOV byte ptr [EAX],0x73
1000acfd  c6400100             MOV byte ptr [EAX + 0x1],0x0
1000ad01  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000ad05  52                   PUSH EDX
1000ad06  e8a5a1ffff           CALL 0x10004eb0
1000ad0b  83c404               ADD ESP,0x4
1000ad0e  33c0                 XOR EAX,EAX
1000ad10  5f                   POP EDI
1000ad11  5e                   POP ESI
1000ad12  83c408               ADD ESP,0x8
1000ad15  c3                   RET
; undefined 10 bytes at 1000ad16

; ==== FUNCTION FUN_1000ad20 entry=1000ad20 sig=undefined4 __stdcall FUN_1000ad20(void)
1000ad20  a120420110           MOV EAX,[0x10014220]
1000ad25  53                   PUSH EBX
1000ad26  56                   PUSH ESI
1000ad27  33db                 XOR EBX,EBX
1000ad29  33f6                 XOR ESI,ESI
1000ad2b  3bc3                 CMP EAX,EBX
1000ad2d  668b35a2420110       MOV SI,word ptr [0x100142a2]
1000ad34  57                   PUSH EDI
1000ad35  0f84fe000000         JZ 0x1000ae39
1000ad3b  686c420110           PUSH 0x1001426c
1000ad40  6a0e                 PUSH 0xe
1000ad42  56                   PUSH ESI
1000ad43  6a01                 PUSH 0x1
1000ad45  e8860f0000           CALL 0x1000bcd0
1000ad4a  83c410               ADD ESP,0x10
1000ad4d  8bf8                 MOV EDI,EAX
1000ad4f  6870420110           PUSH 0x10014270
1000ad54  6a0f                 PUSH 0xf
1000ad56  56                   PUSH ESI
1000ad57  6a01                 PUSH 0x1
1000ad59  e8720f0000           CALL 0x1000bcd0
1000ad5e  83c410               ADD ESP,0x10
1000ad61  0bf8                 OR EDI,EAX
1000ad63  6874420110           PUSH 0x10014274
1000ad68  6a10                 PUSH 0x10
1000ad6a  56                   PUSH ESI
1000ad6b  6a01                 PUSH 0x1
1000ad6d  e85e0f0000           CALL 0x1000bcd0
1000ad72  83c410               ADD ESP,0x10
1000ad75  0bf8                 OR EDI,EAX
1000ad77  a174420110           MOV EAX,[0x10014274]
1000ad7c  50                   PUSH EAX
1000ad7d  e89e010000           CALL 0x1000af20
1000ad82  83c404               ADD ESP,0x4
1000ad85  3bfb                 CMP EDI,EBX
1000ad87  7445                 JZ 0x1000adce
1000ad89  8b0d6c420110         MOV ECX,dword ptr [0x1001426c]
1000ad8f  51                   PUSH ECX
1000ad90  e81ba1ffff           CALL 0x10004eb0
1000ad95  8b1570420110         MOV EDX,dword ptr [0x10014270]
1000ad9b  83c404               ADD ESP,0x4
1000ad9e  52                   PUSH EDX
1000ad9f  e80ca1ffff           CALL 0x10004eb0
1000ada4  a174420110           MOV EAX,[0x10014274]
1000ada9  83c404               ADD ESP,0x4
1000adac  50                   PUSH EAX
1000adad  e8fea0ffff           CALL 0x10004eb0
1000adb2  83c404               ADD ESP,0x4
1000adb5  891d6c420110         MOV dword ptr [0x1001426c],EBX
1000adbb  891d70420110         MOV dword ptr [0x10014270],EBX
1000adc1  891d74420110         MOV dword ptr [0x10014274],EBX
1000adc7  83c8ff               OR EAX,0xffffffff
1000adca  5f                   POP EDI
1000adcb  5e                   POP ESI
1000adcc  5b                   POP EBX
1000adcd  c3                   RET
1000adce  8b0df03a0110         MOV ECX,dword ptr [0x10013af0]
1000add4  8b01                 MOV EAX,dword ptr [ECX]
1000add6  3db83a0110           CMP EAX,0x10013ab8
1000addb  742d                 JZ 0x1000ae0a
1000addd  50                   PUSH EAX
1000adde  e8cda0ffff           CALL 0x10004eb0
1000ade3  8b15f03a0110         MOV EDX,dword ptr [0x10013af0]
1000ade9  83c404               ADD ESP,0x4
1000adec  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000adef  50                   PUSH EAX
1000adf0  e8bba0ffff           CALL 0x10004eb0
1000adf5  8b0df03a0110         MOV ECX,dword ptr [0x10013af0]
1000adfb  83c404               ADD ESP,0x4
1000adfe  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000ae01  52                   PUSH EDX
1000ae02  e8a9a0ffff           CALL 0x10004eb0
1000ae07  83c404               ADD ESP,0x4
1000ae0a  8b0df03a0110         MOV ECX,dword ptr [0x10013af0]
1000ae10  a16c420110           MOV EAX,[0x1001426c]
1000ae15  8901                 MOV dword ptr [ECX],EAX
1000ae17  8b15f03a0110         MOV EDX,dword ptr [0x10013af0]
1000ae1d  a170420110           MOV EAX,[0x10014270]
1000ae22  894204               MOV dword ptr [EDX + 0x4],EAX
1000ae25  8b0df03a0110         MOV ECX,dword ptr [0x10013af0]
1000ae2b  8b1574420110         MOV EDX,dword ptr [0x10014274]
1000ae31  895108               MOV dword ptr [ECX + 0x8],EDX
1000ae34  e9be000000           JMP 0x1000aef7
1000ae39  a16c420110           MOV EAX,[0x1001426c]
1000ae3e  50                   PUSH EAX
1000ae3f  e86ca0ffff           CALL 0x10004eb0
1000ae44  8b0d70420110         MOV ECX,dword ptr [0x10014270]
1000ae4a  83c404               ADD ESP,0x4
1000ae4d  51                   PUSH ECX
1000ae4e  e85da0ffff           CALL 0x10004eb0
1000ae53  8b1574420110         MOV EDX,dword ptr [0x10014274]
1000ae59  83c404               ADD ESP,0x4
1000ae5c  52                   PUSH EDX
1000ae5d  e84ea0ffff           CALL 0x10004eb0
1000ae62  83c404               ADD ESP,0x4
1000ae65  891d6c420110         MOV dword ptr [0x1001426c],EBX
1000ae6b  891d70420110         MOV dword ptr [0x10014270],EBX
1000ae71  891d74420110         MOV dword ptr [0x10014274],EBX
1000ae77  6a02                 PUSH 0x2
1000ae79  e8a2a0ffff           CALL 0x10004f20
1000ae7e  8b0df03a0110         MOV ECX,dword ptr [0x10013af0]
1000ae84  83c404               ADD ESP,0x4
1000ae87  8901                 MOV dword ptr [ECX],EAX
1000ae89  8b15f03a0110         MOV EDX,dword ptr [0x10013af0]
1000ae8f  8b02                 MOV EAX,dword ptr [EDX]
1000ae91  3bc3                 CMP EAX,EBX
1000ae93  7507                 JNZ 0x1000ae9c
1000ae95  83c8ff               OR EAX,0xffffffff
1000ae98  5f                   POP EDI
1000ae99  5e                   POP ESI
1000ae9a  5b                   POP EBX
1000ae9b  c3                   RET
1000ae9c  668b0d64ee0010       MOV CX,word ptr [0x1000ee64]
1000aea3  6a02                 PUSH 0x2
1000aea5  668908               MOV word ptr [EAX],CX
1000aea8  e873a0ffff           CALL 0x10004f20
1000aead  8b15f03a0110         MOV EDX,dword ptr [0x10013af0]
1000aeb3  83c404               ADD ESP,0x4
1000aeb6  894204               MOV dword ptr [EDX + 0x4],EAX
1000aeb9  a1f03a0110           MOV EAX,[0x10013af0]
1000aebe  8b4004               MOV EAX,dword ptr [EAX + 0x4]
1000aec1  3bc3                 CMP EAX,EBX
1000aec3  7507                 JNZ 0x1000aecc
1000aec5  83c8ff               OR EAX,0xffffffff
1000aec8  5f                   POP EDI
1000aec9  5e                   POP ESI
1000aeca  5b                   POP EBX
1000aecb  c3                   RET
1000aecc  6a02                 PUSH 0x2
1000aece  8818                 MOV byte ptr [EAX],BL
1000aed0  e84ba0ffff           CALL 0x10004f20
1000aed5  8b0df03a0110         MOV ECX,dword ptr [0x10013af0]
1000aedb  83c404               ADD ESP,0x4
1000aede  894108               MOV dword ptr [ECX + 0x8],EAX
1000aee1  8b15f03a0110         MOV EDX,dword ptr [0x10013af0]
1000aee7  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000aeea  3bc3                 CMP EAX,EBX
1000aeec  7507                 JNZ 0x1000aef5
1000aeee  83c8ff               OR EAX,0xffffffff
1000aef1  5f                   POP EDI
1000aef2  5e                   POP ESI
1000aef3  5b                   POP EBX
1000aef4  c3                   RET
1000aef5  8818                 MOV byte ptr [EAX],BL
1000aef7  a1f03a0110           MOV EAX,[0x10013af0]
1000aefc  5f                   POP EDI
1000aefd  5e                   POP ESI
1000aefe  5b                   POP EBX
1000aeff  8b08                 MOV ECX,dword ptr [EAX]
1000af01  33c0                 XOR EAX,EAX
1000af03  8a11                 MOV DL,byte ptr [ECX]
1000af05  c705e029011001000000 MOV dword ptr [0x100129e0],0x1
1000af0f  8815dc290110         MOV byte ptr [0x100129dc],DL
1000af15  c3                   RET
; undefined 10 bytes at 1000af16

; ==== FUNCTION FUN_1000af20 entry=1000af20 sig=undefined __cdecl FUN_1000af20(char * param_1)
1000af20  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000af24  8a01                 MOV AL,byte ptr [ECX]
1000af26  84c0                 TEST AL,AL
1000af28  7413                 JZ 0x1000af3d
1000af2a  3c30                 CMP AL,0x30
1000af2c  7c10                 JL 0x1000af3e
1000af2e  3c39                 CMP AL,0x39
1000af30  7f0c                 JG 0x1000af3e
1000af32  2c30                 SUB AL,0x30
1000af34  8801                 MOV byte ptr [ECX],AL
1000af36  41                   INC ECX
1000af37  8a01                 MOV AL,byte ptr [ECX]
1000af39  84c0                 TEST AL,AL
1000af3b  75ed                 JNZ 0x1000af2a
1000af3d  c3                   RET
1000af3e  3c3b                 CMP AL,0x3b
1000af40  75f4                 JNZ 0x1000af36
1000af42  8bc1                 MOV EAX,ECX
1000af44  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000af47  8810                 MOV byte ptr [EAX],DL
1000af49  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000af4c  40                   INC EAX
1000af4d  84d2                 TEST DL,DL
1000af4f  75f3                 JNZ 0x1000af44
1000af51  ebe4                 JMP 0x1000af37
; undefined 13 bytes at 1000af53

; ==== FUNCTION FUN_1000af60 entry=1000af60 sig=undefined4 __stdcall FUN_1000af60(void)
1000af60  a11c420110           MOV EAX,[0x1001421c]
1000af65  56                   PUSH ESI
1000af66  85c0                 TEST EAX,EAX
1000af68  0f848d000000         JZ 0x1000affb
1000af6e  6a30                 PUSH 0x30
1000af70  6a01                 PUSH 0x1
1000af72  e8b9dbffff           CALL 0x10008b30
1000af77  8bf0                 MOV ESI,EAX
1000af79  83c408               ADD ESP,0x8
1000af7c  85f6                 TEST ESI,ESI
1000af7e  7507                 JNZ 0x1000af87
1000af80  b801000000           MOV EAX,0x1
1000af85  5e                   POP ESI
1000af86  c3                   RET
1000af87  56                   PUSH ESI
1000af88  e8c3000000           CALL 0x1000b050
1000af8d  83c404               ADD ESP,0x4
1000af90  85c0                 TEST EAX,EAX
1000af92  7419                 JZ 0x1000afad
1000af94  56                   PUSH ESI
1000af95  e806020000           CALL 0x1000b1a0
1000af9a  83c404               ADD ESP,0x4
1000af9d  56                   PUSH ESI
1000af9e  e80d9fffff           CALL 0x10004eb0
1000afa3  83c404               ADD ESP,0x4
1000afa6  b801000000           MOV EAX,0x1
1000afab  5e                   POP ESI
1000afac  c3                   RET
1000afad  a1f03a0110           MOV EAX,[0x10013af0]
1000afb2  8b08                 MOV ECX,dword ptr [EAX]
1000afb4  890e                 MOV dword ptr [ESI],ECX
1000afb6  8b15f03a0110         MOV EDX,dword ptr [0x10013af0]
1000afbc  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000afbf  894604               MOV dword ptr [ESI + 0x4],EAX
1000afc2  8b0df03a0110         MOV ECX,dword ptr [0x10013af0]
1000afc8  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000afcb  895608               MOV dword ptr [ESI + 0x8],EDX
1000afce  a178420110           MOV EAX,[0x10014278]
1000afd3  50                   PUSH EAX
1000afd4  8935f03a0110         MOV dword ptr [0x10013af0],ESI
1000afda  e8c1010000           CALL 0x1000b1a0
1000afdf  8b0d78420110         MOV ECX,dword ptr [0x10014278]
1000afe5  83c404               ADD ESP,0x4
1000afe8  51                   PUSH ECX
1000afe9  e8c29effff           CALL 0x10004eb0
1000afee  83c404               ADD ESP,0x4
1000aff1  893578420110         MOV dword ptr [0x10014278],ESI
1000aff7  33c0                 XOR EAX,EAX
1000aff9  5e                   POP ESI
1000affa  c3                   RET
1000affb  a1f03a0110           MOV EAX,[0x10013af0]
1000b000  8b10                 MOV EDX,dword ptr [EAX]
1000b002  8915c03a0110         MOV dword ptr [0x10013ac0],EDX
1000b008  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000b00b  890dc43a0110         MOV dword ptr [0x10013ac4],ECX
1000b011  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000b014  a178420110           MOV EAX,[0x10014278]
1000b019  8915c83a0110         MOV dword ptr [0x10013ac8],EDX
1000b01f  50                   PUSH EAX
1000b020  c705f03a0110c03a0110 MOV dword ptr [0x10013af0],0x10013ac0
1000b02a  e871010000           CALL 0x1000b1a0
1000b02f  8b0d78420110         MOV ECX,dword ptr [0x10014278]
1000b035  83c404               ADD ESP,0x4
1000b038  51                   PUSH ECX
1000b039  e8729effff           CALL 0x10004eb0
1000b03e  83c404               ADD ESP,0x4
1000b041  c7057842011000000000 MOV dword ptr [0x10014278],0x0
1000b04b  33c0                 XOR EAX,EAX
1000b04d  5e                   POP ESI
1000b04e  c3                   RET
; undefined 1 bytes at 1000b04f

; ==== FUNCTION FUN_1000b050 entry=1000b050 sig=uint __cdecl FUN_1000b050(int param_1)
1000b050  53                   PUSH EBX
1000b051  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
1000b055  56                   PUSH ESI
1000b056  33f6                 XOR ESI,ESI
1000b058  668b359c420110       MOV SI,word ptr [0x1001429c]
1000b05f  85db                 TEST EBX,EBX
1000b061  7506                 JNZ 0x1000b069
1000b063  83c8ff               OR EAX,0xffffffff
1000b066  5e                   POP ESI
1000b067  5b                   POP EBX
1000b068  c3                   RET
1000b069  57                   PUSH EDI
1000b06a  8d430c               LEA EAX,[EBX + 0xc]
1000b06d  55                   PUSH EBP
1000b06e  50                   PUSH EAX
1000b06f  6a15                 PUSH 0x15
1000b071  56                   PUSH ESI
1000b072  6a01                 PUSH 0x1
1000b074  e8570c0000           CALL 0x1000bcd0
1000b079  83c410               ADD ESP,0x10
1000b07c  8d4b10               LEA ECX,[EBX + 0x10]
1000b07f  8bf8                 MOV EDI,EAX
1000b081  51                   PUSH ECX
1000b082  6a14                 PUSH 0x14
1000b084  56                   PUSH ESI
1000b085  6a01                 PUSH 0x1
1000b087  e8440c0000           CALL 0x1000bcd0
1000b08c  83c410               ADD ESP,0x10
1000b08f  8d5314               LEA EDX,[EBX + 0x14]
1000b092  0bf8                 OR EDI,EAX
1000b094  52                   PUSH EDX
1000b095  6a16                 PUSH 0x16
1000b097  56                   PUSH ESI
1000b098  6a01                 PUSH 0x1
1000b09a  e8310c0000           CALL 0x1000bcd0
1000b09f  83c410               ADD ESP,0x10
1000b0a2  0bf8                 OR EDI,EAX
1000b0a4  8d4318               LEA EAX,[EBX + 0x18]
1000b0a7  50                   PUSH EAX
1000b0a8  6a17                 PUSH 0x17
1000b0aa  56                   PUSH ESI
1000b0ab  6a01                 PUSH 0x1
1000b0ad  e81e0c0000           CALL 0x1000bcd0
1000b0b2  83c410               ADD ESP,0x10
1000b0b5  8d6b1c               LEA EBP,[EBX + 0x1c]
1000b0b8  0bf8                 OR EDI,EAX
1000b0ba  55                   PUSH EBP
1000b0bb  6a18                 PUSH 0x18
1000b0bd  56                   PUSH ESI
1000b0be  6a01                 PUSH 0x1
1000b0c0  e80b0c0000           CALL 0x1000bcd0
1000b0c5  8b4d00               MOV ECX,dword ptr [EBP]
1000b0c8  83c410               ADD ESP,0x10
1000b0cb  0bf8                 OR EDI,EAX
1000b0cd  51                   PUSH ECX
1000b0ce  e84dfeffff           CALL 0x1000af20
1000b0d3  83c404               ADD ESP,0x4
1000b0d6  8d5320               LEA EDX,[EBX + 0x20]
1000b0d9  52                   PUSH EDX
1000b0da  6a50                 PUSH 0x50
1000b0dc  56                   PUSH ESI
1000b0dd  6a01                 PUSH 0x1
1000b0df  e8ec0b0000           CALL 0x1000bcd0
1000b0e4  83c410               ADD ESP,0x10
1000b0e7  0bf8                 OR EDI,EAX
1000b0e9  8d4324               LEA EAX,[EBX + 0x24]
1000b0ec  50                   PUSH EAX
1000b0ed  6a51                 PUSH 0x51
1000b0ef  56                   PUSH ESI
1000b0f0  6a01                 PUSH 0x1
1000b0f2  e8d90b0000           CALL 0x1000bcd0
1000b0f7  83c410               ADD ESP,0x10
1000b0fa  8d4b28               LEA ECX,[EBX + 0x28]
1000b0fd  0bf8                 OR EDI,EAX
1000b0ff  51                   PUSH ECX
1000b100  6a1a                 PUSH 0x1a
1000b102  56                   PUSH ESI
1000b103  6a00                 PUSH 0x0
1000b105  e8c60b0000           CALL 0x1000bcd0
1000b10a  83c410               ADD ESP,0x10
1000b10d  8d5329               LEA EDX,[EBX + 0x29]
1000b110  0bf8                 OR EDI,EAX
1000b112  52                   PUSH EDX
1000b113  6a19                 PUSH 0x19
1000b115  56                   PUSH ESI
1000b116  6a00                 PUSH 0x0
1000b118  e8b30b0000           CALL 0x1000bcd0
1000b11d  83c410               ADD ESP,0x10
1000b120  0bf8                 OR EDI,EAX
1000b122  8d432a               LEA EAX,[EBX + 0x2a]
1000b125  50                   PUSH EAX
1000b126  6a54                 PUSH 0x54
1000b128  56                   PUSH ESI
1000b129  6a00                 PUSH 0x0
1000b12b  e8a00b0000           CALL 0x1000bcd0
1000b130  83c410               ADD ESP,0x10
1000b133  8d4b2b               LEA ECX,[EBX + 0x2b]
1000b136  0bf8                 OR EDI,EAX
1000b138  51                   PUSH ECX
1000b139  6a55                 PUSH 0x55
1000b13b  56                   PUSH ESI
1000b13c  6a00                 PUSH 0x0
1000b13e  e88d0b0000           CALL 0x1000bcd0
1000b143  83c410               ADD ESP,0x10
1000b146  8d532c               LEA EDX,[EBX + 0x2c]
1000b149  0bf8                 OR EDI,EAX
1000b14b  52                   PUSH EDX
1000b14c  6a56                 PUSH 0x56
1000b14e  56                   PUSH ESI
1000b14f  6a00                 PUSH 0x0
1000b151  e87a0b0000           CALL 0x1000bcd0
1000b156  83c410               ADD ESP,0x10
1000b159  0bf8                 OR EDI,EAX
1000b15b  8d432d               LEA EAX,[EBX + 0x2d]
1000b15e  50                   PUSH EAX
1000b15f  6a57                 PUSH 0x57
1000b161  56                   PUSH ESI
1000b162  6a00                 PUSH 0x0
1000b164  e8670b0000           CALL 0x1000bcd0
1000b169  83c410               ADD ESP,0x10
1000b16c  8d4b2e               LEA ECX,[EBX + 0x2e]
1000b16f  0bf8                 OR EDI,EAX
1000b171  51                   PUSH ECX
1000b172  6a52                 PUSH 0x52
1000b174  56                   PUSH ESI
1000b175  6a00                 PUSH 0x0
1000b177  e8540b0000           CALL 0x1000bcd0
1000b17c  83c410               ADD ESP,0x10
1000b17f  83c32f               ADD EBX,0x2f
1000b182  0bf8                 OR EDI,EAX
1000b184  53                   PUSH EBX
1000b185  6a53                 PUSH 0x53
1000b187  56                   PUSH ESI
1000b188  6a00                 PUSH 0x0
1000b18a  e8410b0000           CALL 0x1000bcd0
1000b18f  83c410               ADD ESP,0x10
1000b192  0bf8                 OR EDI,EAX
1000b194  8bc7                 MOV EAX,EDI
1000b196  5d                   POP EBP
1000b197  5f                   POP EDI
1000b198  5e                   POP ESI
1000b199  5b                   POP EBX
1000b19a  c3                   RET
; undefined 5 bytes at 1000b19b

; ==== FUNCTION FUN_1000b1a0 entry=1000b1a0 sig=undefined __cdecl FUN_1000b1a0(int param_1)
1000b1a0  56                   PUSH ESI
1000b1a1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000b1a5  85f6                 TEST ESI,ESI
1000b1a7  745b                 JZ 0x1000b204
1000b1a9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000b1ac  3dc0420110           CMP EAX,0x100142c0
1000b1b1  7451                 JZ 0x1000b204
1000b1b3  50                   PUSH EAX
1000b1b4  e8f79cffff           CALL 0x10004eb0
1000b1b9  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000b1bc  83c404               ADD ESP,0x4
1000b1bf  50                   PUSH EAX
1000b1c0  e8eb9cffff           CALL 0x10004eb0
1000b1c5  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
1000b1c8  83c404               ADD ESP,0x4
1000b1cb  51                   PUSH ECX
1000b1cc  e8df9cffff           CALL 0x10004eb0
1000b1d1  8b5618               MOV EDX,dword ptr [ESI + 0x18]
1000b1d4  83c404               ADD ESP,0x4
1000b1d7  52                   PUSH EDX
1000b1d8  e8d39cffff           CALL 0x10004eb0
1000b1dd  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000b1e0  83c404               ADD ESP,0x4
1000b1e3  50                   PUSH EAX
1000b1e4  e8c79cffff           CALL 0x10004eb0
1000b1e9  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
1000b1ec  83c404               ADD ESP,0x4
1000b1ef  51                   PUSH ECX
1000b1f0  e8bb9cffff           CALL 0x10004eb0
1000b1f5  8b5624               MOV EDX,dword ptr [ESI + 0x24]
1000b1f8  83c404               ADD ESP,0x4
1000b1fb  52                   PUSH EDX
1000b1fc  e8af9cffff           CALL 0x10004eb0
1000b201  83c404               ADD ESP,0x4
1000b204  5e                   POP ESI
1000b205  c3                   RET
; undefined 10 bytes at 1000b206

; ==== FUNCTION FUN_1000b210 entry=1000b210 sig=undefined4 __stdcall FUN_1000b210(void)
1000b210  a118420110           MOV EAX,[0x10014218]
1000b215  83ec20               SUB ESP,0x20
1000b218  53                   PUSH EBX
1000b219  55                   PUSH EBP
1000b21a  56                   PUSH ESI
1000b21b  57                   PUSH EDI
1000b21c  33ed                 XOR EBP,EBP
1000b21e  33ff                 XOR EDI,EDI
1000b220  33db                 XOR EBX,EBX
1000b222  3bc5                 CMP EAX,EBP
1000b224  0f845e020000         JZ 0x1000b488
1000b22a  392d28420110         CMP dword ptr [0x10014228],EBP
1000b230  7521                 JNZ 0x1000b253
1000b232  33c0                 XOR EAX,EAX
1000b234  6828420110           PUSH 0x10014228
1000b239  66a194420110         MOV AX,[0x10014294]
1000b23f  6a0b                 PUSH 0xb
1000b241  50                   PUSH EAX
1000b242  55                   PUSH EBP
1000b243  e8880a0000           CALL 0x1000bcd0
1000b248  83c410               ADD ESP,0x10
1000b24b  85c0                 TEST EAX,EAX
1000b24d  0f85f6010000         JNZ 0x1000b449
1000b253  6802020000           PUSH 0x202
1000b258  e8c39cffff           CALL 0x10004f20
1000b25d  83c404               ADD ESP,0x4
1000b260  8bf0                 MOV ESI,EAX
1000b262  89742418             MOV dword ptr [ESP + 0x18],ESI
1000b266  6802020000           PUSH 0x202
1000b26b  e8b09cffff           CALL 0x10004f20
1000b270  83c404               ADD ESP,0x4
1000b273  8bd8                 MOV EBX,EAX
1000b275  895c2414             MOV dword ptr [ESP + 0x14],EBX
1000b279  6801010000           PUSH 0x101
1000b27e  e89d9cffff           CALL 0x10004f20
1000b283  83c404               ADD ESP,0x4
1000b286  8bf8                 MOV EDI,EAX
1000b288  6802020000           PUSH 0x202
1000b28d  e88e9cffff           CALL 0x10004f20
1000b292  83c404               ADD ESP,0x4
1000b295  3bf5                 CMP ESI,EBP
1000b297  89442410             MOV dword ptr [ESP + 0x10],EAX
1000b29b  0f84ae010000         JZ 0x1000b44f
1000b2a1  3bdd                 CMP EBX,EBP
1000b2a3  0f84a6010000         JZ 0x1000b44f
1000b2a9  3bfd                 CMP EDI,EBP
1000b2ab  0f849e010000         JZ 0x1000b44f
1000b2b1  3bc5                 CMP EAX,EBP
1000b2b3  0f8496010000         JZ 0x1000b44f
1000b2b9  33c0                 XOR EAX,EAX
1000b2bb  880438               MOV byte ptr [EAX + EDI*0x1],AL
1000b2be  40                   INC EAX
1000b2bf  3d00010000           CMP EAX,0x100
1000b2c4  7cf5                 JL 0x1000b2bb
1000b2c6  8b1528420110         MOV EDX,dword ptr [0x10014228]
1000b2cc  8d4c241c             LEA ECX,[ESP + 0x1c]
1000b2d0  51                   PUSH ECX
1000b2d1  52                   PUSH EDX
1000b2d2  ff1594610110         CALL dword ptr [0x10016194]
1000b2d8  85c0                 TEST EAX,EAX
1000b2da  0f846f010000         JZ 0x1000b44f
1000b2e0  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000b2e4  83f802               CMP EAX,0x2
1000b2e7  0f8762010000         JA 0x1000b44f
1000b2ed  25ffff0000           AND EAX,0xffff
1000b2f2  83f801               CMP EAX,0x1
1000b2f5  a3d8290110           MOV [0x100129d8],EAX
1000b2fa  7e38                 JLE 0x1000b334
1000b2fc  8a442422             MOV AL,byte ptr [ESP + 0x22]
1000b300  84c0                 TEST AL,AL
1000b302  7430                 JZ 0x1000b334
1000b304  8d4c2423             LEA ECX,[ESP + 0x23]
1000b308  8a11                 MOV DL,byte ptr [ECX]
1000b30a  84d2                 TEST DL,DL
1000b30c  7426                 JZ 0x1000b334
1000b30e  33c0                 XOR EAX,EAX
1000b310  81e2ff000000         AND EDX,0xff
1000b316  8a41ff               MOV AL,byte ptr [ECX + -0x1]
1000b319  3bc2                 CMP EAX,EDX
1000b31b  7f0d                 JG 0x1000b32a
1000b31d  33d2                 XOR EDX,EDX
1000b31f  c6043800             MOV byte ptr [EAX + EDI*0x1],0x0
1000b323  8a11                 MOV DL,byte ptr [ECX]
1000b325  40                   INC EAX
1000b326  3bc2                 CMP EAX,EDX
1000b328  7ef3                 JLE 0x1000b31d
1000b32a  8a4101               MOV AL,byte ptr [ECX + 0x1]
1000b32d  83c102               ADD ECX,0x2
1000b330  84c0                 TEST AL,AL
1000b332  75d4                 JNZ 0x1000b308
1000b334  8d5e02               LEA EBX,[ESI + 0x2]
1000b337  55                   PUSH EBP
1000b338  55                   PUSH EBP
1000b339  53                   PUSH EBX
1000b33a  6800010000           PUSH 0x100
1000b33f  57                   PUSH EDI
1000b340  6a01                 PUSH 0x1
1000b342  e809dfffff           CALL 0x10009250
1000b347  83c418               ADD ESP,0x18
1000b34a  85c0                 TEST EAX,EAX
1000b34c  0f84fd000000         JZ 0x1000b44f
1000b352  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000b356  66892e               MOV word ptr [ESI],BP
1000b359  8bca                 MOV ECX,EDX
1000b35b  33c0                 XOR EAX,EAX
1000b35d  668901               MOV word ptr [ECX],AX
1000b360  83c102               ADD ECX,0x2
1000b363  40                   INC EAX
1000b364  3d00010000           CMP EAX,0x100
1000b369  7cf2                 JL 0x1000b35d
1000b36b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b36f  6a00                 PUSH 0x0
1000b371  6a00                 PUSH 0x0
1000b373  8d6802               LEA EBP,[EAX + 0x2]
1000b376  55                   PUSH EBP
1000b377  6800010000           PUSH 0x100
1000b37c  52                   PUSH EDX
1000b37d  6a01                 PUSH 0x1
1000b37f  e83cddffff           CALL 0x100090c0
1000b384  83c418               ADD ESP,0x18
1000b387  85c0                 TEST EAX,EAX
1000b389  0f84c0000000         JZ 0x1000b44f
1000b38f  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000b393  66c7010000           MOV word ptr [ECX],0x0
1000b398  a1d8290110           MOV EAX,[0x100129d8]
1000b39d  83f801               CMP EAX,0x1
1000b3a0  7e48                 JLE 0x1000b3ea
1000b3a2  8a442422             MOV AL,byte ptr [ESP + 0x22]
1000b3a6  84c0                 TEST AL,AL
1000b3a8  7440                 JZ 0x1000b3ea
1000b3aa  8d742423             LEA ESI,[ESP + 0x23]
1000b3ae  8a0e                 MOV CL,byte ptr [ESI]
1000b3b0  84c9                 TEST CL,CL
1000b3b2  7432                 JZ 0x1000b3e6
1000b3b4  33c0                 XOR EAX,EAX
1000b3b6  81e1ff000000         AND ECX,0xff
1000b3bc  8a46ff               MOV AL,byte ptr [ESI + -0x1]
1000b3bf  3bc1                 CMP EAX,ECX
1000b3c1  7f19                 JG 0x1000b3dc
1000b3c3  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000b3c7  8d4c4202             LEA ECX,[EDX + EAX*0x2 + 0x2]
1000b3cb  33d2                 XOR EDX,EDX
1000b3cd  66c7010080           MOV word ptr [ECX],0x8000
1000b3d2  8a16                 MOV DL,byte ptr [ESI]
1000b3d4  40                   INC EAX
1000b3d5  83c102               ADD ECX,0x2
1000b3d8  3bc2                 CMP EAX,EDX
1000b3da  7eef                 JLE 0x1000b3cb
1000b3dc  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000b3df  83c602               ADD ESI,0x2
1000b3e2  84c0                 TEST AL,AL
1000b3e4  75c8                 JNZ 0x1000b3ae
1000b3e6  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000b3ea  a17c420110           MOV EAX,[0x1001427c]
1000b3ef  891de8290110         MOV dword ptr [0x100129e8],EBX
1000b3f5  85c0                 TEST EAX,EAX
1000b3f7  892dec290110         MOV dword ptr [0x100129ec],EBP
1000b3fd  7409                 JZ 0x1000b408
1000b3ff  50                   PUSH EAX
1000b400  e8ab9affff           CALL 0x10004eb0
1000b405  83c404               ADD ESP,0x4
1000b408  a180420110           MOV EAX,[0x10014280]
1000b40d  89357c420110         MOV dword ptr [0x1001427c],ESI
1000b413  85c0                 TEST EAX,EAX
1000b415  7409                 JZ 0x1000b420
1000b417  50                   PUSH EAX
1000b418  e8939affff           CALL 0x10004eb0
1000b41d  83c404               ADD ESP,0x4
1000b420  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b424  57                   PUSH EDI
1000b425  a380420110           MOV [0x10014280],EAX
1000b42a  e8819affff           CALL 0x10004eb0
1000b42f  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000b433  83c404               ADD ESP,0x4
1000b436  51                   PUSH ECX
1000b437  e8749affff           CALL 0x10004eb0
1000b43c  83c404               ADD ESP,0x4
1000b43f  33c0                 XOR EAX,EAX
1000b441  5f                   POP EDI
1000b442  5e                   POP ESI
1000b443  5d                   POP EBP
1000b444  5b                   POP EBX
1000b445  83c420               ADD ESP,0x20
1000b448  c3                   RET
1000b449  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000b44d  eb04                 JMP 0x1000b453
1000b44f  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000b453  56                   PUSH ESI
1000b454  e8579affff           CALL 0x10004eb0
1000b459  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000b45d  83c404               ADD ESP,0x4
1000b460  52                   PUSH EDX
1000b461  e84a9affff           CALL 0x10004eb0
1000b466  83c404               ADD ESP,0x4
1000b469  57                   PUSH EDI
1000b46a  e8419affff           CALL 0x10004eb0
1000b46f  83c404               ADD ESP,0x4
1000b472  53                   PUSH EBX
1000b473  e8389affff           CALL 0x10004eb0
1000b478  83c404               ADD ESP,0x4
1000b47b  b801000000           MOV EAX,0x1
1000b480  5f                   POP EDI
1000b481  5e                   POP ESI
1000b482  5d                   POP EBP
1000b483  5b                   POP EBX
1000b484  83c420               ADD ESP,0x20
1000b487  c3                   RET
1000b488  b8f2290110           MOV EAX,0x100129f2
1000b48d  a3e8290110           MOV [0x100129e8],EAX
1000b492  a3ec290110           MOV [0x100129ec],EAX
1000b497  a17c420110           MOV EAX,[0x1001427c]
1000b49c  50                   PUSH EAX
1000b49d  e80e9affff           CALL 0x10004eb0
1000b4a2  8b0d80420110         MOV ECX,dword ptr [0x10014280]
1000b4a8  83c404               ADD ESP,0x4
1000b4ab  51                   PUSH ECX
1000b4ac  e8ff99ffff           CALL 0x10004eb0
1000b4b1  83c404               ADD ESP,0x4
1000b4b4  892d7c420110         MOV dword ptr [0x1001427c],EBP
1000b4ba  892d80420110         MOV dword ptr [0x10014280],EBP
1000b4c0  33c0                 XOR EAX,EAX
1000b4c2  5f                   POP EDI
1000b4c3  5e                   POP ESI
1000b4c4  5d                   POP EBP
1000b4c5  5b                   POP EBX
1000b4c6  83c420               ADD ESP,0x20
1000b4c9  c3                   RET
; undefined 6 bytes at 1000b4ca

; ==== FUNCTION FUN_1000b4d0 entry=1000b4d0 sig=undefined4 __stdcall FUN_1000b4d0(void)
1000b4d0  33c0                 XOR EAX,EAX
1000b4d2  c3                   RET
; undefined 13 bytes at 1000b4d3

; ==== FUNCTION _strcspn entry=1000b4e0 sig=size_t __cdecl _strcspn(char * _Str, char * _Control)
1000b4e0  55                   PUSH EBP
1000b4e1  8bec                 MOV EBP,ESP
1000b4e3  56                   PUSH ESI
1000b4e4  33c0                 XOR EAX,EAX
1000b4e6  50                   PUSH EAX
1000b4e7  50                   PUSH EAX
1000b4e8  50                   PUSH EAX
1000b4e9  50                   PUSH EAX
1000b4ea  50                   PUSH EAX
1000b4eb  50                   PUSH EAX
1000b4ec  50                   PUSH EAX
1000b4ed  50                   PUSH EAX
1000b4ee  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000b4f1  2e8bc0               MOV EAX,EAX
1000b4f4  8a02                 MOV AL,byte ptr [EDX]
1000b4f6  0ac0                 OR AL,AL
1000b4f8  7407                 JZ 0x1000b501
1000b4fa  42                   INC EDX
1000b4fb  0fab0424             BTS [ESP],EAX
1000b4ff  ebf3                 JMP 0x1000b4f4
1000b501  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000b504  83c9ff               OR ECX,0xffffffff
1000b507  90                   NOP
1000b508  41                   INC ECX
1000b509  8a06                 MOV AL,byte ptr [ESI]
1000b50b  0ac0                 OR AL,AL
1000b50d  7407                 JZ 0x1000b516
1000b50f  46                   INC ESI
1000b510  0fa30424             BT [ESP],EAX
1000b514  73f2                 JNC 0x1000b508
1000b516  8bc1                 MOV EAX,ECX
1000b518  83c420               ADD ESP,0x20
1000b51b  5e                   POP ESI
1000b51c  c9                   LEAVE
1000b51d  c3                   RET
; undefined 2 bytes at 1000b51e

; ==== FUNCTION _strncmp entry=1000b520 sig=int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
1000b520  55                   PUSH EBP
1000b521  8bec                 MOV EBP,ESP
1000b523  57                   PUSH EDI
1000b524  56                   PUSH ESI
1000b525  53                   PUSH EBX
1000b526  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000b529  e326                 JECXZ 0x1000b551
1000b52b  8bd9                 MOV EBX,ECX
1000b52d  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000b530  8bf7                 MOV ESI,EDI
1000b532  33c0                 XOR EAX,EAX
1000b534  f2ae                 SCASB.REPNE ES:EDI
1000b536  f7d9                 NEG ECX
1000b538  03cb                 ADD ECX,EBX
1000b53a  8bfe                 MOV EDI,ESI
1000b53c  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000b53f  f3a6                 CMPSB.REPE ES:EDI,ESI
1000b541  8a46ff               MOV AL,byte ptr [ESI + -0x1]
1000b544  33c9                 XOR ECX,ECX
1000b546  3a47ff               CMP AL,byte ptr [EDI + -0x1]
1000b549  7704                 JA 0x1000b54f
1000b54b  7404                 JZ 0x1000b551
1000b54d  49                   DEC ECX
1000b54e  49                   DEC ECX
1000b54f  f7d1                 NOT ECX
1000b551  8bc1                 MOV EAX,ECX
1000b553  5b                   POP EBX
1000b554  5e                   POP ESI
1000b555  5f                   POP EDI
1000b556  c9                   LEAVE
1000b557  c3                   RET
; undefined 8 bytes at 1000b558

; ==== FUNCTION _strpbrk entry=1000b560 sig=char * __cdecl _strpbrk(char * _Str, char * _Control)
1000b560  55                   PUSH EBP
1000b561  8bec                 MOV EBP,ESP
1000b563  56                   PUSH ESI
1000b564  33c0                 XOR EAX,EAX
1000b566  50                   PUSH EAX
1000b567  50                   PUSH EAX
1000b568  50                   PUSH EAX
1000b569  50                   PUSH EAX
1000b56a  50                   PUSH EAX
1000b56b  50                   PUSH EAX
1000b56c  50                   PUSH EAX
1000b56d  50                   PUSH EAX
1000b56e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000b571  2e8bc0               MOV EAX,EAX
1000b574  8a02                 MOV AL,byte ptr [EDX]
1000b576  0ac0                 OR AL,AL
1000b578  7407                 JZ 0x1000b581
1000b57a  42                   INC EDX
1000b57b  0fab0424             BTS [ESP],EAX
1000b57f  ebf3                 JMP 0x1000b574
1000b581  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000b584  8a06                 MOV AL,byte ptr [ESI]
1000b586  0ac0                 OR AL,AL
1000b588  740a                 JZ 0x1000b594
1000b58a  46                   INC ESI
1000b58b  0fa30424             BT [ESP],EAX
1000b58f  73f3                 JNC 0x1000b584
1000b591  8d46ff               LEA EAX,[ESI + -0x1]
1000b594  83c420               ADD ESP,0x20
1000b597  5e                   POP ESI
1000b598  c9                   LEAVE
1000b599  c3                   RET
; undefined 6 bytes at 1000b59a

; ==== FUNCTION FUN_1000b5a0 entry=1000b5a0 sig=undefined __cdecl FUN_1000b5a0(int * param_1, int * param_2)
1000b5a0  83ec24               SUB ESP,0x24
1000b5a3  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000b5a7  53                   PUSH EBX
1000b5a8  55                   PUSH EBP
1000b5a9  56                   PUSH ESI
1000b5aa  668b420a             MOV AX,word ptr [EDX + 0xa]
1000b5ae  57                   PUSH EDI
1000b5af  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
1000b5b3  33ed                 XOR EBP,EBP
1000b5b5  896c2420             MOV dword ptr [ESP + 0x20],EBP
1000b5b9  896c2428             MOV dword ptr [ESP + 0x28],EBP
1000b5bd  668b4f0a             MOV CX,word ptr [EDI + 0xa]
1000b5c1  896c242c             MOV dword ptr [ESP + 0x2c],EBP
1000b5c5  8bf1                 MOV ESI,ECX
1000b5c7  81e1ff7f0000         AND ECX,0x7fff
1000b5cd  33f0                 XOR ESI,EAX
1000b5cf  25ff7f0000           AND EAX,0x7fff
1000b5d4  81e600800000         AND ESI,0x8000
1000b5da  663dff7f             CMP AX,0x7fff
1000b5de  8d1c01               LEA EBX,[ECX + EAX*0x1]
1000b5e1  896c2430             MOV dword ptr [ESP + 0x30],EBP
1000b5e5  89742418             MOV dword ptr [ESP + 0x18],ESI
1000b5e9  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000b5ed  0f8344020000         JNC 0x1000b837
1000b5f3  6681f9ff7f           CMP CX,0x7fff
1000b5f8  0f8339020000         JNC 0x1000b837
1000b5fe  6681fbfdbf           CMP BX,0xbffd
1000b603  0f872e020000         JA 0x1000b837
1000b609  6681fbbf3f           CMP BX,0x3fbf
1000b60e  7710                 JA 0x1000b620
1000b610  896a08               MOV dword ptr [EDX + 0x8],EBP
1000b613  896a04               MOV dword ptr [EDX + 0x4],EBP
1000b616  892a                 MOV dword ptr [EDX],EBP
1000b618  5f                   POP EDI
1000b619  5e                   POP ESI
1000b61a  5d                   POP EBP
1000b61b  5b                   POP EBX
1000b61c  83c424               ADD ESP,0x24
1000b61f  c3                   RET
1000b620  663bc5               CMP AX,BP
1000b623  7524                 JNZ 0x1000b649
1000b625  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000b628  43                   INC EBX
1000b629  a9ffffff7f           TEST EAX,0x7fffffff
1000b62e  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000b632  7515                 JNZ 0x1000b649
1000b634  396a04               CMP dword ptr [EDX + 0x4],EBP
1000b637  7510                 JNZ 0x1000b649
1000b639  392a                 CMP dword ptr [EDX],EBP
1000b63b  750c                 JNZ 0x1000b649
1000b63d  66896a0a             MOV word ptr [EDX + 0xa],BP
1000b641  5f                   POP EDI
1000b642  5e                   POP ESI
1000b643  5d                   POP EBP
1000b644  5b                   POP EBX
1000b645  83c424               ADD ESP,0x24
1000b648  c3                   RET
1000b649  663bcd               CMP CX,BP
1000b64c  7528                 JNZ 0x1000b676
1000b64e  8b4708               MOV EAX,dword ptr [EDI + 0x8]
1000b651  43                   INC EBX
1000b652  a9ffffff7f           TEST EAX,0x7fffffff
1000b657  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000b65b  7519                 JNZ 0x1000b676
1000b65d  396f04               CMP dword ptr [EDI + 0x4],EBP
1000b660  7514                 JNZ 0x1000b676
1000b662  392f                 CMP dword ptr [EDI],EBP
1000b664  7510                 JNZ 0x1000b676
1000b666  896a08               MOV dword ptr [EDX + 0x8],EBP
1000b669  896a04               MOV dword ptr [EDX + 0x4],EBP
1000b66c  892a                 MOV dword ptr [EDX],EBP
1000b66e  5f                   POP EDI
1000b66f  5e                   POP ESI
1000b670  5d                   POP EBP
1000b671  5b                   POP EBX
1000b672  83c424               ADD ESP,0x24
1000b675  c3                   RET
1000b676  8d44242c             LEA EAX,[ESP + 0x2c]
1000b67a  896c241c             MOV dword ptr [ESP + 0x1c],EBP
1000b67e  89442414             MOV dword ptr [ESP + 0x14],EAX
1000b682  bd05000000           MOV EBP,0x5
1000b687  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000b68b  85ed                 TEST EBP,EBP
1000b68d  8d0409               LEA EAX,[ECX + ECX*0x1]
1000b690  7e57                 JLE 0x1000b6e9
1000b692  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000b696  83c708               ADD EDI,0x8
1000b699  8d3410               LEA ESI,[EAX + EDX*0x1]
1000b69c  896c2424             MOV dword ptr [ESP + 0x24],EBP
1000b6a0  8d59fc               LEA EBX,[ECX + -0x4]
1000b6a3  33d2                 XOR EDX,EDX
1000b6a5  33c0                 XOR EAX,EAX
1000b6a7  668b17               MOV DX,word ptr [EDI]
1000b6aa  668b06               MOV AX,word ptr [ESI]
1000b6ad  0fafd0               IMUL EDX,EAX
1000b6b0  8b0b                 MOV ECX,dword ptr [EBX]
1000b6b2  53                   PUSH EBX
1000b6b3  52                   PUSH EDX
1000b6b4  51                   PUSH ECX
1000b6b5  e816dfffff           CALL 0x100095d0
1000b6ba  83c40c               ADD ESP,0xc
1000b6bd  85c0                 TEST EAX,EAX
1000b6bf  7407                 JZ 0x1000b6c8
1000b6c1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b6c5  66ff00               INC word ptr [EAX]
1000b6c8  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000b6cc  83c602               ADD ESI,0x2
1000b6cf  83ef02               SUB EDI,0x2
1000b6d2  48                   DEC EAX
1000b6d3  89442424             MOV dword ptr [ESP + 0x24],EAX
1000b6d7  75ca                 JNZ 0x1000b6a3
1000b6d9  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
1000b6dd  8b542438             MOV EDX,dword ptr [ESP + 0x38]
1000b6e1  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000b6e5  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000b6e9  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000b6ed  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000b6f1  83c102               ADD ECX,0x2
1000b6f4  40                   INC EAX
1000b6f5  4d                   DEC EBP
1000b6f6  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000b6fa  85ed                 TEST EBP,EBP
1000b6fc  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000b700  7f85                 JG 0x1000b687
1000b702  81c302c00000         ADD EBX,0xc002
1000b708  bd00000080           MOV EBP,0x80000000
1000b70d  6685db               TEST BX,BX
1000b710  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000b714  7e2f                 JLE 0x1000b745
1000b716  856c2430             TEST dword ptr [ESP + 0x30],EBP
1000b71a  7529                 JNZ 0x1000b745
1000b71c  8d542428             LEA EDX,[ESP + 0x28]
1000b720  52                   PUSH EDX
1000b721  e84adfffff           CALL 0x10009670
1000b726  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b72a  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
1000b72e  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000b732  05ffff0000           ADD EAX,0xffff
1000b737  83c404               ADD ESP,0x4
1000b73a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000b73e  6685c0               TEST AX,AX
1000b741  8bd8                 MOV EBX,EAX
1000b743  7fd1                 JG 0x1000b716
1000b745  33c9                 XOR ECX,ECX
1000b747  663bd9               CMP BX,CX
1000b74a  7f4e                 JG 0x1000b79a
1000b74c  81c3ffff0000         ADD EBX,0xffff
1000b752  663bd9               CMP BX,CX
1000b755  7d34                 JGE 0x1000b78b
1000b757  0fbfc3               MOVSX EAX,BX
1000b75a  f7d8                 NEG EAX
1000b75c  03d8                 ADD EBX,EAX
1000b75e  8bf0                 MOV ESI,EAX
1000b760  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000b764  f644242801           TEST byte ptr [ESP + 0x28],0x1
1000b769  7404                 JZ 0x1000b76f
1000b76b  ff442420             INC dword ptr [ESP + 0x20]
1000b76f  8d442428             LEA EAX,[ESP + 0x28]
1000b773  50                   PUSH EAX
1000b774  e827dfffff           CALL 0x100096a0
1000b779  83c404               ADD ESP,0x4
1000b77c  4e                   DEC ESI
1000b77d  75e5                 JNZ 0x1000b764
1000b77f  8b542438             MOV EDX,dword ptr [ESP + 0x38]
1000b783  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000b787  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000b78b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b78f  33c9                 XOR ECX,ECX
1000b791  3bc1                 CMP EAX,ECX
1000b793  7405                 JZ 0x1000b79a
1000b795  804c242801           OR byte ptr [ESP + 0x28],0x1
1000b79a  bf00800000           MOV EDI,0x8000
1000b79f  66397c2428           CMP word ptr [ESP + 0x28],DI
1000b7a4  7710                 JA 0x1000b7b6
1000b7a6  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000b7aa  25ffff0100           AND EAX,0x1ffff
1000b7af  3d00800100           CMP EAX,0x18000
1000b7b4  7539                 JNZ 0x1000b7ef
1000b7b6  83c8ff               OR EAX,0xffffffff
1000b7b9  3944242a             CMP dword ptr [ESP + 0x2a],EAX
1000b7bd  752c                 JNZ 0x1000b7eb
1000b7bf  3944242e             CMP dword ptr [ESP + 0x2e],EAX
1000b7c3  894c242a             MOV dword ptr [ESP + 0x2a],ECX
1000b7c7  751c                 JNZ 0x1000b7e5
1000b7c9  66817c2432ffff       CMP word ptr [ESP + 0x32],0xffff
1000b7d0  894c242e             MOV dword ptr [ESP + 0x2e],ECX
1000b7d4  7508                 JNZ 0x1000b7de
1000b7d6  66897c2432           MOV word ptr [ESP + 0x32],DI
1000b7db  43                   INC EBX
1000b7dc  eb11                 JMP 0x1000b7ef
1000b7de  66ff442432           INC word ptr [ESP + 0x32]
1000b7e3  eb0a                 JMP 0x1000b7ef
1000b7e5  ff44242e             INC dword ptr [ESP + 0x2e]
1000b7e9  eb04                 JMP 0x1000b7ef
1000b7eb  ff44242a             INC dword ptr [ESP + 0x2a]
1000b7ef  6681fbff7f           CMP BX,0x7fff
1000b7f4  721d                 JC 0x1000b813
1000b7f6  66f7de               NEG SI
1000b7f9  1bf6                 SBB ESI,ESI
1000b7fb  894a04               MOV dword ptr [EDX + 0x4],ECX
1000b7fe  23f5                 AND ESI,EBP
1000b800  890a                 MOV dword ptr [EDX],ECX
1000b802  81c60080ff7f         ADD ESI,0x7fff8000
1000b808  897208               MOV dword ptr [EDX + 0x8],ESI
1000b80b  5f                   POP EDI
1000b80c  5e                   POP ESI
1000b80d  5d                   POP EBP
1000b80e  5b                   POP EBX
1000b80f  83c424               ADD ESP,0x24
1000b812  c3                   RET
1000b813  668b4c242a           MOV CX,word ptr [ESP + 0x2a]
1000b818  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000b81c  66890a               MOV word ptr [EDX],CX
1000b81f  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000b823  0bde                 OR EBX,ESI
1000b825  894202               MOV dword ptr [EDX + 0x2],EAX
1000b828  894a06               MOV dword ptr [EDX + 0x6],ECX
1000b82b  66895a0a             MOV word ptr [EDX + 0xa],BX
1000b82f  5f                   POP EDI
1000b830  5e                   POP ESI
1000b831  5d                   POP EBP
1000b832  5b                   POP EBX
1000b833  83c424               ADD ESP,0x24
1000b836  c3                   RET
1000b837  66f7de               NEG SI
1000b83a  1bf6                 SBB ESI,ESI
1000b83c  5f                   POP EDI
1000b83d  81e600000080         AND ESI,0x80000000
1000b843  896a04               MOV dword ptr [EDX + 0x4],EBP
1000b846  81c60080ff7f         ADD ESI,0x7fff8000
1000b84c  892a                 MOV dword ptr [EDX],EBP
1000b84e  897208               MOV dword ptr [EDX + 0x8],ESI
1000b851  5e                   POP ESI
1000b852  5d                   POP EBP
1000b853  5b                   POP EBX
1000b854  83c424               ADD ESP,0x24
1000b857  c3                   RET
; undefined 8 bytes at 1000b858

; ==== FUNCTION FUN_1000b860 entry=1000b860 sig=undefined __cdecl FUN_1000b860(int * param_1, uint param_2, int param_3)
1000b860  83ec0c               SUB ESP,0xc
1000b863  53                   PUSH EBX
1000b864  56                   PUSH ESI
1000b865  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000b869  57                   PUSH EDI
1000b86a  bf003b0110           MOV EDI,0x10013b00
1000b86f  83ef60               SUB EDI,0x60
1000b872  85f6                 TEST ESI,ESI
1000b874  746d                 JZ 0x1000b8e3
1000b876  7d0a                 JGE 0x1000b882
1000b878  bf603c0110           MOV EDI,0x10013c60
1000b87d  f7de                 NEG ESI
1000b87f  83ef60               SUB EDI,0x60
1000b882  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000b886  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000b88a  85c0                 TEST EAX,EAX
1000b88c  7505                 JNZ 0x1000b893
1000b88e  66c7030000           MOV word ptr [EBX],0x0
1000b893  85f6                 TEST ESI,ESI
1000b895  744c                 JZ 0x1000b8e3
1000b897  8bc6                 MOV EAX,ESI
1000b899  83c754               ADD EDI,0x54
1000b89c  83e007               AND EAX,0x7
1000b89f  c1fe03               SAR ESI,0x3
1000b8a2  85c0                 TEST EAX,EAX
1000b8a4  7439                 JZ 0x1000b8df
1000b8a6  8d0440               LEA EAX,[EAX + EAX*0x2]
1000b8a9  66813c870080         CMP word ptr [EDI + EAX*0x4],0x8000
1000b8af  8d0487               LEA EAX,[EDI + EAX*0x4]
1000b8b2  7221                 JC 0x1000b8d5
1000b8b4  8b08                 MOV ECX,dword ptr [EAX]
1000b8b6  894c240c             MOV dword ptr [ESP + 0xc],ECX
1000b8ba  8b5004               MOV EDX,dword ptr [EAX + 0x4]
1000b8bd  89542410             MOV dword ptr [ESP + 0x10],EDX
1000b8c1  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000b8c4  89442414             MOV dword ptr [ESP + 0x14],EAX
1000b8c8  8b44240e             MOV EAX,dword ptr [ESP + 0xe]
1000b8cc  48                   DEC EAX
1000b8cd  8944240e             MOV dword ptr [ESP + 0xe],EAX
1000b8d1  8d44240c             LEA EAX,[ESP + 0xc]
1000b8d5  50                   PUSH EAX
1000b8d6  53                   PUSH EBX
1000b8d7  e8c4fcffff           CALL 0x1000b5a0
1000b8dc  83c408               ADD ESP,0x8
1000b8df  85f6                 TEST ESI,ESI
1000b8e1  75b4                 JNZ 0x1000b897
1000b8e3  5f                   POP EDI
1000b8e4  5e                   POP ESI
1000b8e5  5b                   POP EBX
1000b8e6  83c40c               ADD ESP,0xc
1000b8e9  c3                   RET
; undefined 6 bytes at 1000b8ea

; ==== FUNCTION FUN_1000b8f0 entry=1000b8f0 sig=undefined4 __stdcall FUN_1000b8f0(uint param_1)
1000b8f0  56                   PUSH ESI

; ==== FUNCTION FUN_1000b8f1 entry=1000b8f1 sig=undefined FUN_1000b8f1(void)
1000b8f1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000b8f5  57                   PUSH EDI
1000b8f6  83cfff               OR EDI,0xffffffff
1000b8f9  f6460c40             TEST byte ptr [ESI + 0xc],0x40
1000b8fd  740c                 JZ 0x1000b90b
1000b8ff  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000b906  8bc7                 MOV EAX,EDI
1000b908  5f                   POP EDI
1000b909  5e                   POP ESI
1000b90a  c3                   RET
1000b90b  56                   PUSH ESI
1000b90c  e89fabffff           CALL 0x100064b0
1000b911  83c404               ADD ESP,0x4
1000b914  56                   PUSH ESI
1000b915  e816000000           CALL 0x1000b930
1000b91a  83c404               ADD ESP,0x4
1000b91d  8bf8                 MOV EDI,EAX
1000b91f  56                   PUSH ESI
1000b920  e8fbabffff           CALL 0x10006520
1000b925  83c404               ADD ESP,0x4
1000b928  8bc7                 MOV EAX,EDI
1000b92a  5f                   POP EDI
1000b92b  5e                   POP ESI
1000b92c  c3                   RET

; ==== FUNCTION FUN_1000b92d entry=1000b92d sig=undefined FUN_1000b92d(void)
1000b92d  90                   NOP
1000b92e  90                   NOP
1000b92f  90                   NOP

; ==== FUNCTION FUN_1000b930 entry=1000b930 sig=undefined4 __stdcall FUN_1000b930(int * param_1)
1000b930  56                   PUSH ESI

; ==== FUNCTION FUN_1000b931 entry=1000b931 sig=undefined FUN_1000b931(void)
1000b931  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000b935  57                   PUSH EDI
1000b936  83cfff               OR EDI,0xffffffff
1000b939  f6460c83             TEST byte ptr [ESI + 0xc],0x83
1000b93d  744a                 JZ 0x1000b989
1000b93f  56                   PUSH ESI
1000b940  e88beaffff           CALL 0x1000a3d0
1000b945  83c404               ADD ESP,0x4
1000b948  8bf8                 MOV EDI,EAX
1000b94a  56                   PUSH ESI
1000b94b  e870090000           CALL 0x1000c2c0
1000b950  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000b953  83c404               ADD ESP,0x4
1000b956  50                   PUSH EAX
1000b957  e864080000           CALL 0x1000c1c0
1000b95c  83c404               ADD ESP,0x4
1000b95f  85c0                 TEST EAX,EAX
1000b961  7d0f                 JGE 0x1000b972
1000b963  83cfff               OR EDI,0xffffffff
1000b966  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000b96d  8bc7                 MOV EAX,EDI
1000b96f  5f                   POP EDI
1000b970  5e                   POP ESI
1000b971  c3                   RET
1000b972  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000b975  85c0                 TEST EAX,EAX
1000b977  7410                 JZ 0x1000b989
1000b979  50                   PUSH EAX
1000b97a  e83195ffff           CALL 0x10004eb0
1000b97f  83c404               ADD ESP,0x4
1000b982  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
1000b989  8bc7                 MOV EAX,EDI
1000b98b  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000b992  5f                   POP EDI
1000b993  5e                   POP ESI
1000b994  c3                   RET

; ==== FUNCTION FUN_1000b995 entry=1000b995 sig=undefined FUN_1000b995(void)
1000b995  90                   NOP
1000b996  90                   NOP
1000b997  90                   NOP
1000b998  90                   NOP
1000b999  90                   NOP
1000b99a  90                   NOP
1000b99b  90                   NOP
1000b99c  90                   NOP
1000b99d  90                   NOP
1000b99e  90                   NOP
1000b99f  90                   NOP

; ==== FUNCTION FUN_1000b9a0 entry=1000b9a0 sig=undefined4 __stdcall FUN_1000b9a0(uint param_1)
1000b9a0  a1c0540110           MOV EAX,[0x100154c0]

; ==== FUNCTION FUN_1000b9a5 entry=1000b9a5 sig=undefined FUN_1000b9a5(void)
1000b9a5  55                   PUSH EBP
1000b9a6  56                   PUSH ESI
1000b9a7  57                   PUSH EDI
1000b9a8  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000b9ac  3bf8                 CMP EDI,EAX
1000b9ae  737c                 JNC 0x1000ba2c
1000b9b0  8bc7                 MOV EAX,EDI
1000b9b2  c1f805               SAR EAX,0x5
1000b9b5  8d2c85c0530110       LEA EBP,[EAX*0x4 + 0x100153c0]
1000b9bc  8bc7                 MOV EAX,EDI
1000b9be  83e01f               AND EAX,0x1f
1000b9c1  8b4d00               MOV ECX,dword ptr [EBP]
1000b9c4  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000b9c7  c1e602               SHL ESI,0x2
1000b9ca  f644310401           TEST byte ptr [ECX + ESI*0x1 + 0x4],0x1
1000b9cf  745b                 JZ 0x1000ba2c
1000b9d1  57                   PUSH EDI
1000b9d2  e8190a0000           CALL 0x1000c3f0
1000b9d7  8b5500               MOV EDX,dword ptr [EBP]
1000b9da  83c404               ADD ESP,0x4
1000b9dd  f644320401           TEST byte ptr [EDX + ESI*0x1 + 0x4],0x1
1000b9e2  742b                 JZ 0x1000ba0f
1000b9e4  57                   PUSH EDI
1000b9e5  e8b6090000           CALL 0x1000c3a0
1000b9ea  83c404               ADD ESP,0x4
1000b9ed  50                   PUSH EAX
1000b9ee  ff1580620110         CALL dword ptr [0x10016280]
1000b9f4  85c0                 TEST EAX,EAX
1000b9f6  750a                 JNZ 0x1000ba02
1000b9f8  ff15f0610110         CALL dword ptr [0x100161f0]
1000b9fe  8bf0                 MOV ESI,EAX
1000ba00  eb02                 JMP 0x1000ba04
1000ba02  33f6                 XOR ESI,ESI
1000ba04  85f6                 TEST ESI,ESI
1000ba06  7415                 JZ 0x1000ba1d
1000ba08  e893ebffff           CALL 0x1000a5a0
1000ba0d  8930                 MOV dword ptr [EAX],ESI
1000ba0f  e87cebffff           CALL 0x1000a590
1000ba14  c70009000000         MOV dword ptr [EAX],0x9
1000ba1a  83ceff               OR ESI,0xffffffff
1000ba1d  57                   PUSH EDI
1000ba1e  e83d0a0000           CALL 0x1000c460
1000ba23  83c404               ADD ESP,0x4
1000ba26  8bc6                 MOV EAX,ESI
1000ba28  5f                   POP EDI
1000ba29  5e                   POP ESI
1000ba2a  5d                   POP EBP
1000ba2b  c3                   RET
1000ba2c  e85febffff           CALL 0x1000a590
1000ba31  5f                   POP EDI
1000ba32  c70009000000         MOV dword ptr [EAX],0x9
1000ba38  5e                   POP ESI
1000ba39  83c8ff               OR EAX,0xffffffff
1000ba3c  5d                   POP EBP
1000ba3d  c3                   RET

; ==== FUNCTION FUN_1000ba3e entry=1000ba3e sig=undefined FUN_1000ba3e(void)
1000ba3e  90                   NOP
1000ba3f  90                   NOP

; ==== FUNCTION FUN_1000ba40 entry=1000ba40 sig=undefined4 __stdcall FUN_1000ba40(uint param_1, undefined4 param_2, undefined4 param_3)
1000ba40  a1c0540110           MOV EAX,[0x100154c0]

; ==== FUNCTION FUN_1000ba45 entry=1000ba45 sig=undefined FUN_1000ba45(void)
1000ba45  56                   PUSH ESI
1000ba46  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000ba4a  57                   PUSH EDI
1000ba4b  3bf0                 CMP ESI,EAX
1000ba4d  7347                 JNC 0x1000ba96
1000ba4f  8bc6                 MOV EAX,ESI
1000ba51  8bce                 MOV ECX,ESI
1000ba53  83e01f               AND EAX,0x1f
1000ba56  c1f905               SAR ECX,0x5
1000ba59  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000ba5c  8b048dc0530110       MOV EAX,dword ptr [ECX*0x4 + 0x100153c0]
1000ba63  f644900401           TEST byte ptr [EAX + EDX*0x4 + 0x4],0x1
1000ba68  742c                 JZ 0x1000ba96
1000ba6a  56                   PUSH ESI
1000ba6b  e880090000           CALL 0x1000c3f0
1000ba70  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000ba74  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000ba78  83c404               ADD ESP,0x4
1000ba7b  51                   PUSH ECX
1000ba7c  52                   PUSH EDX
1000ba7d  56                   PUSH ESI
1000ba7e  e83d000000           CALL 0x1000bac0
1000ba83  83c40c               ADD ESP,0xc
1000ba86  8bf8                 MOV EDI,EAX
1000ba88  56                   PUSH ESI
1000ba89  e8d2090000           CALL 0x1000c460
1000ba8e  83c404               ADD ESP,0x4
1000ba91  8bc7                 MOV EAX,EDI
1000ba93  5f                   POP EDI
1000ba94  5e                   POP ESI
1000ba95  c3                   RET
1000ba96  e8f5eaffff           CALL 0x1000a590
1000ba9b  c70009000000         MOV dword ptr [EAX],0x9
1000baa1  e8faeaffff           CALL 0x1000a5a0
1000baa6  c70000000000         MOV dword ptr [EAX],0x0
1000baac  5f                   POP EDI
1000baad  83c8ff               OR EAX,0xffffffff
1000bab0  5e                   POP ESI
1000bab1  c3                   RET

; ==== FUNCTION FUN_1000bab2 entry=1000bab2 sig=undefined FUN_1000bab2(void)
1000bab2  90                   NOP
1000bab3  90                   NOP
1000bab4  90                   NOP
1000bab5  90                   NOP
1000bab6  90                   NOP
1000bab7  90                   NOP
1000bab8  90                   NOP
1000bab9  90                   NOP
1000baba  90                   NOP
1000babb  90                   NOP
1000babc  90                   NOP
1000babd  90                   NOP
1000babe  90                   NOP
1000babf  90                   NOP

; ==== FUNCTION FUN_1000bac0 entry=1000bac0 sig=int __stdcall FUN_1000bac0(uint param_1, char * param_2, uint param_3)
1000bac0  81ec1c040000         SUB ESP,0x41c

; ==== FUNCTION FUN_1000bac6 entry=1000bac6 sig=undefined FUN_1000bac6(void)
1000bac6  53                   PUSH EBX
1000bac7  8b9c242c040000       MOV EBX,dword ptr [ESP + 0x42c]
1000bace  55                   PUSH EBP
1000bacf  33ed                 XOR EBP,EBP
1000bad1  56                   PUSH ESI
1000bad2  3bdd                 CMP EBX,EBP
1000bad4  57                   PUSH EDI
1000bad5  896c2410             MOV dword ptr [ESP + 0x10],EBP
1000bad9  896c2420             MOV dword ptr [ESP + 0x20],EBP
1000badd  750d                 JNZ 0x1000baec
1000badf  33c0                 XOR EAX,EAX
1000bae1  5f                   POP EDI
1000bae2  5e                   POP ESI
1000bae3  5d                   POP EBP
1000bae4  5b                   POP EBX
1000bae5  81c41c040000         ADD ESP,0x41c
1000baeb  c3                   RET
1000baec  8b8c2430040000       MOV ECX,dword ptr [ESP + 0x430]
1000baf3  8bc1                 MOV EAX,ECX
1000baf5  c1f805               SAR EAX,0x5
1000baf8  8d3c85c0530110       LEA EDI,[EAX*0x4 + 0x100153c0]
1000baff  8bc1                 MOV EAX,ECX
1000bb01  83e01f               AND EAX,0x1f
1000bb04  897c2424             MOV dword ptr [ESP + 0x24],EDI
1000bb08  8b17                 MOV EDX,dword ptr [EDI]
1000bb0a  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000bb0d  c1e602               SHL ESI,0x2
1000bb10  89742414             MOV dword ptr [ESP + 0x14],ESI
1000bb14  f644160420           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x20
1000bb19  740c                 JZ 0x1000bb27
1000bb1b  6a02                 PUSH 0x2
1000bb1d  55                   PUSH EBP
1000bb1e  51                   PUSH ECX
1000bb1f  e86c090000           CALL 0x1000c490
1000bb24  83c40c               ADD ESP,0xc
1000bb27  8b07                 MOV EAX,dword ptr [EDI]
1000bb29  03c6                 ADD EAX,ESI
1000bb2b  f6400480             TEST byte ptr [EAX + 0x4],0x80
1000bb2f  0f8454010000         JZ 0x1000bc89
1000bb35  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
1000bb3c  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000bb44  85db                 TEST EBX,EBX
1000bb46  8bfd                 MOV EDI,EBP
1000bb48  0f8683000000         JBE 0x1000bbd1
1000bb4e  8d442428             LEA EAX,[ESP + 0x28]
1000bb52  8bcf                 MOV ECX,EDI
1000bb54  2bcd                 SUB ECX,EBP
1000bb56  3bcb                 CMP ECX,EBX
1000bb58  7328                 JNC 0x1000bb82
1000bb5a  8a0f                 MOV CL,byte ptr [EDI]
1000bb5c  47                   INC EDI
1000bb5d  80f90a               CMP CL,0xa
1000bb60  750d                 JNZ 0x1000bb6f
1000bb62  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000bb66  c6000d               MOV byte ptr [EAX],0xd
1000bb69  46                   INC ESI
1000bb6a  40                   INC EAX
1000bb6b  89742420             MOV dword ptr [ESP + 0x20],ESI
1000bb6f  8808                 MOV byte ptr [EAX],CL
1000bb71  40                   INC EAX
1000bb72  8bd0                 MOV EDX,EAX
1000bb74  8d4c2428             LEA ECX,[ESP + 0x28]
1000bb78  2bd1                 SUB EDX,ECX
1000bb7a  81fa00040000         CMP EDX,0x400
1000bb80  7cd0                 JL 0x1000bb52
1000bb82  8bf0                 MOV ESI,EAX
1000bb84  8d542428             LEA EDX,[ESP + 0x28]
1000bb88  8d44241c             LEA EAX,[ESP + 0x1c]
1000bb8c  2bf2                 SUB ESI,EDX
1000bb8e  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000bb92  6a00                 PUSH 0x0
1000bb94  50                   PUSH EAX
1000bb95  8d4c2430             LEA ECX,[ESP + 0x30]
1000bb99  8b02                 MOV EAX,dword ptr [EDX]
1000bb9b  56                   PUSH ESI
1000bb9c  51                   PUSH ECX
1000bb9d  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000bba1  8b1401               MOV EDX,dword ptr [ECX + EAX*0x1]
1000bba4  52                   PUSH EDX
1000bba5  ff154c620110         CALL dword ptr [0x1001624c]
1000bbab  85c0                 TEST EAX,EAX
1000bbad  0f84c7000000         JZ 0x1000bc7a
1000bbb3  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000bbb7  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000bbbb  03d0                 ADD EDX,EAX
1000bbbd  3bc6                 CMP EAX,ESI
1000bbbf  89542410             MOV dword ptr [ESP + 0x10],EDX
1000bbc3  7c08                 JL 0x1000bbcd
1000bbc5  8bc7                 MOV EAX,EDI
1000bbc7  2bc5                 SUB EAX,EBP
1000bbc9  3bc3                 CMP EAX,EBX
1000bbcb  7281                 JC 0x1000bb4e
1000bbcd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000bbd1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000bbd5  85c0                 TEST EAX,EAX
1000bbd7  0f858c000000         JNZ 0x1000bc69
1000bbdd  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000bbe1  85c0                 TEST EAX,EAX
1000bbe3  7440                 JZ 0x1000bc25
1000bbe5  83f805               CMP EAX,0x5
1000bbe8  7524                 JNZ 0x1000bc0e
1000bbea  e8a1e9ffff           CALL 0x1000a590
1000bbef  c70009000000         MOV dword ptr [EAX],0x9
1000bbf5  e8a6e9ffff           CALL 0x1000a5a0
1000bbfa  c70005000000         MOV dword ptr [EAX],0x5
1000bc00  83c8ff               OR EAX,0xffffffff
1000bc03  5f                   POP EDI
1000bc04  5e                   POP ESI
1000bc05  5d                   POP EBP
1000bc06  5b                   POP EBX
1000bc07  81c41c040000         ADD ESP,0x41c
1000bc0d  c3                   RET
1000bc0e  50                   PUSH EAX
1000bc0f  e8fce8ffff           CALL 0x1000a510
1000bc14  83c404               ADD ESP,0x4
1000bc17  83c8ff               OR EAX,0xffffffff
1000bc1a  5f                   POP EDI
1000bc1b  5e                   POP ESI
1000bc1c  5d                   POP EBP
1000bc1d  5b                   POP EBX
1000bc1e  81c41c040000         ADD ESP,0x41c
1000bc24  c3                   RET
1000bc25  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000bc29  8b11                 MOV EDX,dword ptr [ECX]
1000bc2b  f644160440           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x40
1000bc30  7413                 JZ 0x1000bc45
1000bc32  807d001a             CMP byte ptr [EBP],0x1a
1000bc36  750d                 JNZ 0x1000bc45
1000bc38  33c0                 XOR EAX,EAX
1000bc3a  5f                   POP EDI
1000bc3b  5e                   POP ESI
1000bc3c  5d                   POP EBP
1000bc3d  5b                   POP EBX
1000bc3e  81c41c040000         ADD ESP,0x41c
1000bc44  c3                   RET
1000bc45  e846e9ffff           CALL 0x1000a590
1000bc4a  c7001c000000         MOV dword ptr [EAX],0x1c
1000bc50  e84be9ffff           CALL 0x1000a5a0
1000bc55  c70000000000         MOV dword ptr [EAX],0x0
1000bc5b  83c8ff               OR EAX,0xffffffff
1000bc5e  5f                   POP EDI
1000bc5f  5e                   POP ESI
1000bc60  5d                   POP EBP
1000bc61  5b                   POP EBX
1000bc62  81c41c040000         ADD ESP,0x41c
1000bc68  c3                   RET
1000bc69  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000bc6d  5f                   POP EDI
1000bc6e  5e                   POP ESI
1000bc6f  5d                   POP EBP
1000bc70  2bc1                 SUB EAX,ECX
1000bc72  5b                   POP EBX
1000bc73  81c41c040000         ADD ESP,0x41c
1000bc79  c3                   RET
1000bc7a  ff15f0610110         CALL dword ptr [0x100161f0]
1000bc80  89442418             MOV dword ptr [ESP + 0x18],EAX
1000bc84  e944ffffff           JMP 0x1000bbcd
1000bc89  8b10                 MOV EDX,dword ptr [EAX]
1000bc8b  8d4c241c             LEA ECX,[ESP + 0x1c]
1000bc8f  55                   PUSH EBP
1000bc90  8bac2438040000       MOV EBP,dword ptr [ESP + 0x438]
1000bc97  51                   PUSH ECX
1000bc98  53                   PUSH EBX
1000bc99  55                   PUSH EBP
1000bc9a  52                   PUSH EDX
1000bc9b  ff154c620110         CALL dword ptr [0x1001624c]
1000bca1  85c0                 TEST EAX,EAX
1000bca3  7415                 JZ 0x1000bcba
1000bca5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000bca9  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000bcb1  89442410             MOV dword ptr [ESP + 0x10],EAX
1000bcb5  e917ffffff           JMP 0x1000bbd1
1000bcba  ff15f0610110         CALL dword ptr [0x100161f0]
1000bcc0  89442418             MOV dword ptr [ESP + 0x18],EAX
1000bcc4  e908ffffff           JMP 0x1000bbd1

; ==== FUNCTION FUN_1000bcc9 entry=1000bcc9 sig=undefined FUN_1000bcc9(void)
1000bcc9  90                   NOP
1000bcca  90                   NOP
1000bccb  90                   NOP
1000bccc  90                   NOP
1000bccd  90                   NOP
1000bcce  90                   NOP
1000bccf  90                   NOP

; ==== FUNCTION FUN_1000bcd0 entry=1000bcd0 sig=undefined4 __cdecl FUN_1000bcd0(int param_1, LCID param_2, LCTYPE param_3, char * param_4)
1000bcd0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000bcd4  81ec84000000         SUB ESP,0x84
1000bcda  53                   PUSH EBX
1000bcdb  55                   PUSH EBP
1000bcdc  bd01000000           MOV EBP,0x1
1000bce1  56                   PUSH ESI
1000bce2  3bc5                 CMP EAX,EBP
1000bce4  57                   PUSH EDI
1000bce5  0f85e5000000         JNZ 0x1000bdd0
1000bceb  8b9c24a0000000       MOV EBX,dword ptr [ESP + 0xa0]
1000bcf2  8bac249c000000       MOV EBP,dword ptr [ESP + 0x9c]
1000bcf9  6a00                 PUSH 0x0
1000bcfb  8d442418             LEA EAX,[ESP + 0x18]
1000bcff  6880000000           PUSH 0x80
1000bd04  50                   PUSH EAX
1000bd05  53                   PUSH EBX
1000bd06  55                   PUSH EBP
1000bd07  8d7c2428             LEA EDI,[ESP + 0x28]
1000bd0b  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
1000bd13  e898020000           CALL 0x1000bfb0
1000bd18  8bf0                 MOV ESI,EAX
1000bd1a  83c414               ADD ESP,0x14
1000bd1d  85f6                 TEST ESI,ESI
1000bd1f  7549                 JNZ 0x1000bd6a
1000bd21  ff15f0610110         CALL dword ptr [0x100161f0]
1000bd27  83f87a               CMP EAX,0x7a
1000bd2a  7554                 JNZ 0x1000bd80
1000bd2c  56                   PUSH ESI
1000bd2d  56                   PUSH ESI
1000bd2e  56                   PUSH ESI
1000bd2f  53                   PUSH EBX
1000bd30  55                   PUSH EBP
1000bd31  e87a020000           CALL 0x1000bfb0
1000bd36  8bf0                 MOV ESI,EAX
1000bd38  83c414               ADD ESP,0x14
1000bd3b  85f6                 TEST ESI,ESI
1000bd3d  7441                 JZ 0x1000bd80
1000bd3f  56                   PUSH ESI
1000bd40  e8db91ffff           CALL 0x10004f20
1000bd45  8bf8                 MOV EDI,EAX
1000bd47  83c404               ADD ESP,0x4
1000bd4a  85ff                 TEST EDI,EDI
1000bd4c  7432                 JZ 0x1000bd80
1000bd4e  6a00                 PUSH 0x0
1000bd50  56                   PUSH ESI
1000bd51  57                   PUSH EDI
1000bd52  53                   PUSH EBX
1000bd53  55                   PUSH EBP
1000bd54  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
1000bd5c  e84f020000           CALL 0x1000bfb0
1000bd61  8bf0                 MOV ESI,EAX
1000bd63  83c414               ADD ESP,0x14
1000bd66  85f6                 TEST ESI,ESI
1000bd68  7416                 JZ 0x1000bd80
1000bd6a  56                   PUSH ESI
1000bd6b  e8b091ffff           CALL 0x10004f20
1000bd70  8b8c24a8000000       MOV ECX,dword ptr [ESP + 0xa8]
1000bd77  83c404               ADD ESP,0x4
1000bd7a  85c0                 TEST EAX,EAX
1000bd7c  8901                 MOV dword ptr [ECX],EAX
1000bd7e  7523                 JNZ 0x1000bda3
1000bd80  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000bd84  85c0                 TEST EAX,EAX
1000bd86  0f84e2000000         JZ 0x1000be6e
1000bd8c  57                   PUSH EDI
1000bd8d  e81e91ffff           CALL 0x10004eb0
1000bd92  83c404               ADD ESP,0x4
1000bd95  83c8ff               OR EAX,0xffffffff
1000bd98  5f                   POP EDI
1000bd99  5e                   POP ESI
1000bd9a  5d                   POP EBP
1000bd9b  5b                   POP EBX
1000bd9c  81c484000000         ADD ESP,0x84
1000bda2  c3                   RET
1000bda3  56                   PUSH ESI
1000bda4  57                   PUSH EDI
1000bda5  50                   PUSH EAX
1000bda6  e8c5cfffff           CALL 0x10008d70
1000bdab  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000bdaf  83c40c               ADD ESP,0xc
1000bdb2  85c0                 TEST EAX,EAX
1000bdb4  0f84a7000000         JZ 0x1000be61
1000bdba  57                   PUSH EDI
1000bdbb  e8f090ffff           CALL 0x10004eb0
1000bdc0  83c404               ADD ESP,0x4
1000bdc3  33c0                 XOR EAX,EAX
1000bdc5  5f                   POP EDI
1000bdc6  5e                   POP ESI
1000bdc7  5d                   POP EBP
1000bdc8  5b                   POP EBX
1000bdc9  81c484000000         ADD ESP,0x84
1000bdcf  c3                   RET
1000bdd0  85c0                 TEST EAX,EAX
1000bdd2  0f8596000000         JNZ 0x1000be6e
1000bdd8  8b9424a0000000       MOV EDX,dword ptr [ESP + 0xa0]
1000bddf  50                   PUSH EAX
1000bde0  8b8424a0000000       MOV EAX,dword ptr [ESP + 0xa0]
1000bde7  6a04                 PUSH 0x4
1000bde9  68b8420110           PUSH 0x100142b8
1000bdee  52                   PUSH EDX
1000bdef  50                   PUSH EAX
1000bdf0  e88b000000           CALL 0x1000be80
1000bdf5  83c414               ADD ESP,0x14
1000bdf8  85c0                 TEST EAX,EAX
1000bdfa  7472                 JZ 0x1000be6e
1000bdfc  8bbc24a4000000       MOV EDI,dword ptr [ESP + 0xa4]
1000be03  beb8420110           MOV ESI,0x100142b8
1000be08  c60700               MOV byte ptr [EDI],0x0
1000be0b  a1d8290110           MOV EAX,[0x100129d8]
1000be10  8a1e                 MOV BL,byte ptr [ESI]
1000be12  3bc5                 CMP EAX,EBP
1000be14  885c2410             MOV byte ptr [ESP + 0x10],BL
1000be18  7e17                 JLE 0x1000be31
1000be1a  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000be1e  6a04                 PUSH 0x4
1000be20  81e1ff000000         AND ECX,0xff
1000be26  51                   PUSH ECX
1000be27  e8a4beffff           CALL 0x10007cd0
1000be2c  83c408               ADD ESP,0x8
1000be2f  eb15                 JMP 0x1000be46
1000be31  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000be35  a1e8290110           MOV EAX,[0x100129e8]
1000be3a  81e2ff000000         AND EDX,0xff
1000be40  8a0450               MOV AL,byte ptr [EAX + EDX*0x2]
1000be43  83e004               AND EAX,0x4
1000be46  85c0                 TEST EAX,EAX
1000be48  7417                 JZ 0x1000be61
1000be4a  8a07                 MOV AL,byte ptr [EDI]
1000be4c  b10a                 MOV CL,0xa
1000be4e  f6e9                 IMUL CL
1000be50  02c3                 ADD AL,BL
1000be52  83c602               ADD ESI,0x2
1000be55  2c30                 SUB AL,0x30
1000be57  81fec0420110         CMP ESI,0x100142c0
1000be5d  8807                 MOV byte ptr [EDI],AL
1000be5f  7caa                 JL 0x1000be0b
1000be61  33c0                 XOR EAX,EAX
1000be63  5f                   POP EDI
1000be64  5e                   POP ESI
1000be65  5d                   POP EBP
1000be66  5b                   POP EBX
1000be67  81c484000000         ADD ESP,0x84
1000be6d  c3                   RET
1000be6e  5f                   POP EDI
1000be6f  5e                   POP ESI
1000be70  5d                   POP EBP
1000be71  83c8ff               OR EAX,0xffffffff
1000be74  5b                   POP EBX
1000be75  81c484000000         ADD ESP,0x84
1000be7b  c3                   RET
; undefined 4 bytes at 1000be7c

; ==== FUNCTION FUN_1000be80 entry=1000be80 sig=int __cdecl FUN_1000be80(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
1000be80  a1c4420110           MOV EAX,[0x100142c4]
1000be85  53                   PUSH EBX
1000be86  55                   PUSH EBP
1000be87  56                   PUSH ESI
1000be88  8b3564620110         MOV ESI,dword ptr [0x10016264]
1000be8e  57                   PUSH EDI
1000be8f  85c0                 TEST EAX,EAX
1000be91  7535                 JNZ 0x1000bec8
1000be93  6a00                 PUSH 0x0
1000be95  6a00                 PUSH 0x0
1000be97  6a01                 PUSH 0x1
1000be99  6a00                 PUSH 0x0
1000be9b  ffd6                 CALL ESI
1000be9d  85c0                 TEST EAX,EAX
1000be9f  7407                 JZ 0x1000bea8
1000bea1  b801000000           MOV EAX,0x1
1000bea6  eb1b                 JMP 0x1000bec3
1000bea8  6a00                 PUSH 0x0
1000beaa  6a00                 PUSH 0x0
1000beac  6a01                 PUSH 0x1
1000beae  6a00                 PUSH 0x0
1000beb0  ff1560620110         CALL dword ptr [0x10016260]
1000beb6  85c0                 TEST EAX,EAX
1000beb8  0f84db000000         JZ 0x1000bf99
1000bebe  b802000000           MOV EAX,0x2
1000bec3  a3c4420110           MOV [0x100142c4],EAX
1000bec8  83f801               CMP EAX,0x1
1000becb  751b                 JNZ 0x1000bee8
1000becd  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000bed1  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000bed5  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000bed9  50                   PUSH EAX
1000beda  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000bede  51                   PUSH ECX
1000bedf  52                   PUSH EDX
1000bee0  50                   PUSH EAX
1000bee1  ffd6                 CALL ESI
1000bee3  5f                   POP EDI
1000bee4  5e                   POP ESI
1000bee5  5d                   POP EBP
1000bee6  5b                   POP EBX
1000bee7  c3                   RET
1000bee8  83f802               CMP EAX,0x2
1000beeb  0f85ba000000         JNZ 0x1000bfab
1000bef1  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000bef5  85c0                 TEST EAX,EAX
1000bef7  750a                 JNZ 0x1000bf03
1000bef9  8b0d28420110         MOV ECX,dword ptr [0x10014228]
1000beff  894c2424             MOV dword ptr [ESP + 0x24],ECX
1000bf03  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000bf07  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000bf0b  6a00                 PUSH 0x0
1000bf0d  6a00                 PUSH 0x0
1000bf0f  53                   PUSH EBX
1000bf10  55                   PUSH EBP
1000bf11  ff1560620110         CALL dword ptr [0x10016260]
1000bf17  8bf0                 MOV ESI,EAX
1000bf19  85f6                 TEST ESI,ESI
1000bf1b  7505                 JNZ 0x1000bf22
1000bf1d  5f                   POP EDI
1000bf1e  5e                   POP ESI
1000bf1f  5d                   POP EBP
1000bf20  5b                   POP EBX
1000bf21  c3                   RET
1000bf22  56                   PUSH ESI
1000bf23  e8f88fffff           CALL 0x10004f20
1000bf28  8bf8                 MOV EDI,EAX
1000bf2a  83c404               ADD ESP,0x4
1000bf2d  85ff                 TEST EDI,EDI
1000bf2f  7505                 JNZ 0x1000bf36
1000bf31  5f                   POP EDI
1000bf32  5e                   POP ESI
1000bf33  5d                   POP EBP
1000bf34  5b                   POP EBX
1000bf35  c3                   RET
1000bf36  56                   PUSH ESI
1000bf37  57                   PUSH EDI
1000bf38  53                   PUSH EBX
1000bf39  55                   PUSH EBP
1000bf3a  ff1560620110         CALL dword ptr [0x10016260]
1000bf40  85c0                 TEST EAX,EAX
1000bf42  744c                 JZ 0x1000bf90
1000bf44  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000bf48  85c0                 TEST EAX,EAX
1000bf4a  7528                 JNZ 0x1000bf74
1000bf4c  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000bf50  50                   PUSH EAX
1000bf51  50                   PUSH EAX
1000bf52  6aff                 PUSH -0x1
1000bf54  57                   PUSH EDI
1000bf55  6a01                 PUSH 0x1
1000bf57  52                   PUSH EDX
1000bf58  ff152c620110         CALL dword ptr [0x1001622c]
1000bf5e  8bf0                 MOV ESI,EAX
1000bf60  85f6                 TEST ESI,ESI
1000bf62  742c                 JZ 0x1000bf90
1000bf64  57                   PUSH EDI
1000bf65  e8468fffff           CALL 0x10004eb0
1000bf6a  83c404               ADD ESP,0x4
1000bf6d  8bc6                 MOV EAX,ESI
1000bf6f  5f                   POP EDI
1000bf70  5e                   POP ESI
1000bf71  5d                   POP EBP
1000bf72  5b                   POP EBX
1000bf73  c3                   RET
1000bf74  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000bf78  50                   PUSH EAX
1000bf79  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000bf7d  50                   PUSH EAX
1000bf7e  6aff                 PUSH -0x1
1000bf80  57                   PUSH EDI
1000bf81  6a01                 PUSH 0x1
1000bf83  51                   PUSH ECX
1000bf84  ff152c620110         CALL dword ptr [0x1001622c]
1000bf8a  8bf0                 MOV ESI,EAX
1000bf8c  85f6                 TEST ESI,ESI
1000bf8e  7510                 JNZ 0x1000bfa0
1000bf90  57                   PUSH EDI
1000bf91  e81a8fffff           CALL 0x10004eb0
1000bf96  83c404               ADD ESP,0x4
1000bf99  33c0                 XOR EAX,EAX
1000bf9b  5f                   POP EDI
1000bf9c  5e                   POP ESI
1000bf9d  5d                   POP EBP
1000bf9e  5b                   POP EBX
1000bf9f  c3                   RET
1000bfa0  57                   PUSH EDI
1000bfa1  e80a8fffff           CALL 0x10004eb0
1000bfa6  83c404               ADD ESP,0x4
1000bfa9  8bc6                 MOV EAX,ESI
1000bfab  5f                   POP EDI
1000bfac  5e                   POP ESI
1000bfad  5d                   POP EBP
1000bfae  5b                   POP EBX
1000bfaf  c3                   RET

; ==== FUNCTION FUN_1000bfb0 entry=1000bfb0 sig=int __cdecl FUN_1000bfb0(LCID param_1, LCTYPE param_2, LPSTR param_3, int param_4, UINT param_5)
1000bfb0  a1c8420110           MOV EAX,[0x100142c8]
1000bfb5  53                   PUSH EBX
1000bfb6  55                   PUSH EBP
1000bfb7  56                   PUSH ESI
1000bfb8  8b3560620110         MOV ESI,dword ptr [0x10016260]
1000bfbe  57                   PUSH EDI
1000bfbf  85c0                 TEST EAX,EAX
1000bfc1  7535                 JNZ 0x1000bff8
1000bfc3  6a00                 PUSH 0x0
1000bfc5  6a00                 PUSH 0x0
1000bfc7  6a01                 PUSH 0x1
1000bfc9  6a00                 PUSH 0x0
1000bfcb  ffd6                 CALL ESI
1000bfcd  85c0                 TEST EAX,EAX
1000bfcf  7407                 JZ 0x1000bfd8
1000bfd1  b802000000           MOV EAX,0x2
1000bfd6  eb1b                 JMP 0x1000bff3
1000bfd8  6a00                 PUSH 0x0
1000bfda  6a00                 PUSH 0x0
1000bfdc  6a01                 PUSH 0x1
1000bfde  6a00                 PUSH 0x0
1000bfe0  ff1564620110         CALL dword ptr [0x10016264]
1000bfe6  85c0                 TEST EAX,EAX
1000bfe8  0f84ea000000         JZ 0x1000c0d8
1000bfee  b801000000           MOV EAX,0x1
1000bff3  a3c8420110           MOV [0x100142c8],EAX
1000bff8  83f802               CMP EAX,0x2
1000bffb  751b                 JNZ 0x1000c018
1000bffd  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000c001  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000c005  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000c009  50                   PUSH EAX
1000c00a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000c00e  51                   PUSH ECX
1000c00f  52                   PUSH EDX
1000c010  50                   PUSH EAX
1000c011  ffd6                 CALL ESI
1000c013  5f                   POP EDI
1000c014  5e                   POP ESI
1000c015  5d                   POP EBP
1000c016  5b                   POP EBX
1000c017  c3                   RET
1000c018  83f801               CMP EAX,0x1
1000c01b  0f85c9000000         JNZ 0x1000c0ea
1000c021  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000c025  85c0                 TEST EAX,EAX
1000c027  750a                 JNZ 0x1000c033
1000c029  8b0d28420110         MOV ECX,dword ptr [0x10014228]
1000c02f  894c2424             MOV dword ptr [ESP + 0x24],ECX
1000c033  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000c037  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000c03b  6a00                 PUSH 0x0
1000c03d  6a00                 PUSH 0x0
1000c03f  53                   PUSH EBX
1000c040  55                   PUSH EBP
1000c041  ff1564620110         CALL dword ptr [0x10016264]
1000c047  8bf8                 MOV EDI,EAX
1000c049  85ff                 TEST EDI,EDI
1000c04b  7505                 JNZ 0x1000c052
1000c04d  5f                   POP EDI
1000c04e  5e                   POP ESI
1000c04f  5d                   POP EBP
1000c050  5b                   POP EBX
1000c051  c3                   RET
1000c052  8d143f               LEA EDX,[EDI + EDI*0x1]
1000c055  52                   PUSH EDX
1000c056  e8c58effff           CALL 0x10004f20
1000c05b  8bf0                 MOV ESI,EAX
1000c05d  83c404               ADD ESP,0x4
1000c060  85f6                 TEST ESI,ESI
1000c062  7505                 JNZ 0x1000c069
1000c064  5f                   POP EDI
1000c065  5e                   POP ESI
1000c066  5d                   POP EBP
1000c067  5b                   POP EBX
1000c068  c3                   RET
1000c069  57                   PUSH EDI
1000c06a  56                   PUSH ESI
1000c06b  53                   PUSH EBX
1000c06c  55                   PUSH EBP
1000c06d  ff1564620110         CALL dword ptr [0x10016264]
1000c073  85c0                 TEST EAX,EAX
1000c075  7458                 JZ 0x1000c0cf
1000c077  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000c07b  6a00                 PUSH 0x0
1000c07d  85c0                 TEST EAX,EAX
1000c07f  6a00                 PUSH 0x0
1000c081  752d                 JNZ 0x1000c0b0
1000c083  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000c087  6a00                 PUSH 0x0
1000c089  6a00                 PUSH 0x0
1000c08b  6aff                 PUSH -0x1
1000c08d  56                   PUSH ESI
1000c08e  6820020000           PUSH 0x220
1000c093  50                   PUSH EAX
1000c094  ff153c620110         CALL dword ptr [0x1001623c]
1000c09a  8bf8                 MOV EDI,EAX
1000c09c  85ff                 TEST EDI,EDI
1000c09e  742f                 JZ 0x1000c0cf
1000c0a0  56                   PUSH ESI
1000c0a1  e80a8effff           CALL 0x10004eb0
1000c0a6  83c404               ADD ESP,0x4
1000c0a9  8bc7                 MOV EAX,EDI
1000c0ab  5f                   POP EDI
1000c0ac  5e                   POP ESI
1000c0ad  5d                   POP EBP
1000c0ae  5b                   POP EBX
1000c0af  c3                   RET
1000c0b0  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000c0b4  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000c0b8  50                   PUSH EAX
1000c0b9  51                   PUSH ECX
1000c0ba  6aff                 PUSH -0x1
1000c0bc  56                   PUSH ESI
1000c0bd  6820020000           PUSH 0x220
1000c0c2  52                   PUSH EDX
1000c0c3  ff153c620110         CALL dword ptr [0x1001623c]
1000c0c9  8bf8                 MOV EDI,EAX
1000c0cb  85ff                 TEST EDI,EDI
1000c0cd  7510                 JNZ 0x1000c0df
1000c0cf  56                   PUSH ESI
1000c0d0  e8db8dffff           CALL 0x10004eb0
1000c0d5  83c404               ADD ESP,0x4
1000c0d8  33c0                 XOR EAX,EAX
1000c0da  5f                   POP EDI
1000c0db  5e                   POP ESI
1000c0dc  5d                   POP EBP
1000c0dd  5b                   POP EBX
1000c0de  c3                   RET
1000c0df  56                   PUSH ESI
1000c0e0  e8cb8dffff           CALL 0x10004eb0
1000c0e5  83c404               ADD ESP,0x4
1000c0e8  8bc7                 MOV EAX,EDI
1000c0ea  5f                   POP EDI
1000c0eb  5e                   POP ESI
1000c0ec  5d                   POP EBP
1000c0ed  5b                   POP EBX
1000c0ee  c3                   RET
; undefined 1 bytes at 1000c0ef

; ==== FUNCTION FUN_1000c0f0 entry=1000c0f0 sig=uint __cdecl FUN_1000c0f0(byte * param_1, byte * param_2)
1000c0f0  55                   PUSH EBP
1000c0f1  8bec                 MOV EBP,ESP
1000c0f3  57                   PUSH EDI
1000c0f4  56                   PUSH ESI
1000c0f5  53                   PUSH EBX
1000c0f6  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000c0f9  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000c0fc  8d0510420110         LEA EAX,[0x10014210]
1000c102  83780800             CMP dword ptr [EAX + 0x8],0x0
1000c106  753b                 JNZ 0x1000c143
1000c108  b0ff                 MOV AL,0xff
1000c10a  8bc0                 MOV EAX,EAX
1000c10c  0ac0                 OR AL,AL
1000c10e  742e                 JZ 0x1000c13e
1000c110  8a06                 MOV AL,byte ptr [ESI]
1000c112  46                   INC ESI
1000c113  8a27                 MOV AH,byte ptr [EDI]
1000c115  47                   INC EDI
1000c116  38c4                 CMP AH,AL
1000c118  74f2                 JZ 0x1000c10c
1000c11a  2c41                 SUB AL,0x41
1000c11c  3c1a                 CMP AL,0x1a
1000c11e  1ac9                 SBB CL,CL
1000c120  80e120               AND CL,0x20
1000c123  02c1                 ADD AL,CL
1000c125  0441                 ADD AL,0x41
1000c127  86e0                 XCHG AL,AH
1000c129  2c41                 SUB AL,0x41
1000c12b  3c1a                 CMP AL,0x1a
1000c12d  1ac9                 SBB CL,CL
1000c12f  80e120               AND CL,0x20
1000c132  02c1                 ADD AL,CL
1000c134  0441                 ADD AL,0x41
1000c136  38e0                 CMP AL,AH
1000c138  74d2                 JZ 0x1000c10c
1000c13a  1ac0                 SBB AL,AL
1000c13c  1cff                 SBB AL,0xff
1000c13e  0fbec0               MOVSX EAX,AL
1000c141  eb78                 JMP 0x1000c1bb
1000c143  f0ff0598430110       INC.LOCK dword ptr [0x10014398]
1000c14a  833d9443011000       CMP dword ptr [0x10014394],0x0
1000c151  7f04                 JG 0x1000c157
1000c153  6a00                 PUSH 0x0
1000c155  eb15                 JMP 0x1000c16c
1000c157  f0ff0d98430110       DEC.LOCK dword ptr [0x10014398]
1000c15e  6a13                 PUSH 0x13
1000c160  e8aba2ffff           CALL 0x10006410
1000c165  c7042401000000       MOV dword ptr [ESP],0x1
1000c16c  b8ff000000           MOV EAX,0xff
1000c171  33db                 XOR EBX,EBX
1000c173  90                   NOP
1000c174  0ac0                 OR AL,AL
1000c176  7427                 JZ 0x1000c19f
1000c178  8a06                 MOV AL,byte ptr [ESI]
1000c17a  46                   INC ESI
1000c17b  8a1f                 MOV BL,byte ptr [EDI]
1000c17d  47                   INC EDI
1000c17e  38d8                 CMP AL,BL
1000c180  74f2                 JZ 0x1000c174
1000c182  50                   PUSH EAX
1000c183  53                   PUSH EBX
1000c184  e877bcffff           CALL 0x10007e00
1000c189  8bd8                 MOV EBX,EAX
1000c18b  83c404               ADD ESP,0x4
1000c18e  e86dbcffff           CALL 0x10007e00
1000c193  83c404               ADD ESP,0x4
1000c196  38c3                 CMP BL,AL
1000c198  74da                 JZ 0x1000c174
1000c19a  1bc0                 SBB EAX,EAX
1000c19c  83d8ff               SBB EAX,-0x1
1000c19f  8bd8                 MOV EBX,EAX
1000c1a1  58                   POP EAX
1000c1a2  0bc0                 OR EAX,EAX
1000c1a4  7509                 JNZ 0x1000c1af
1000c1a6  f0ff0d98430110       DEC.LOCK dword ptr [0x10014398]
1000c1ad  eb0a                 JMP 0x1000c1b9
1000c1af  6a13                 PUSH 0x13
1000c1b1  e8daa2ffff           CALL 0x10006490
1000c1b6  83c404               ADD ESP,0x4
1000c1b9  8bc3                 MOV EAX,EBX
1000c1bb  5b                   POP EBX
1000c1bc  5e                   POP ESI
1000c1bd  5f                   POP EDI
1000c1be  c9                   LEAVE
1000c1bf  c3                   RET

; ==== FUNCTION FUN_1000c1c0 entry=1000c1c0 sig=undefined4 __stdcall FUN_1000c1c0(uint param_1)
1000c1c0  a1c0540110           MOV EAX,[0x100154c0]

; ==== FUNCTION FUN_1000c1c5 entry=1000c1c5 sig=undefined FUN_1000c1c5(void)
1000c1c5  56                   PUSH ESI
1000c1c6  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000c1ca  57                   PUSH EDI
1000c1cb  3bf0                 CMP ESI,EAX
1000c1cd  733d                 JNC 0x1000c20c
1000c1cf  8bc6                 MOV EAX,ESI
1000c1d1  8bce                 MOV ECX,ESI
1000c1d3  83e01f               AND EAX,0x1f
1000c1d6  c1f905               SAR ECX,0x5
1000c1d9  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000c1dc  8b048dc0530110       MOV EAX,dword ptr [ECX*0x4 + 0x100153c0]
1000c1e3  f644900401           TEST byte ptr [EAX + EDX*0x4 + 0x4],0x1
1000c1e8  7422                 JZ 0x1000c20c
1000c1ea  56                   PUSH ESI
1000c1eb  e800020000           CALL 0x1000c3f0
1000c1f0  83c404               ADD ESP,0x4
1000c1f3  56                   PUSH ESI
1000c1f4  e837000000           CALL 0x1000c230
1000c1f9  83c404               ADD ESP,0x4
1000c1fc  8bf8                 MOV EDI,EAX
1000c1fe  56                   PUSH ESI
1000c1ff  e85c020000           CALL 0x1000c460
1000c204  83c404               ADD ESP,0x4
1000c207  8bc7                 MOV EAX,EDI
1000c209  5f                   POP EDI
1000c20a  5e                   POP ESI
1000c20b  c3                   RET
1000c20c  e87fe3ffff           CALL 0x1000a590
1000c211  c70009000000         MOV dword ptr [EAX],0x9
1000c217  e884e3ffff           CALL 0x1000a5a0
1000c21c  c70000000000         MOV dword ptr [EAX],0x0
1000c222  5f                   POP EDI
1000c223  83c8ff               OR EAX,0xffffffff
1000c226  5e                   POP ESI
1000c227  c3                   RET

; ==== FUNCTION FUN_1000c228 entry=1000c228 sig=undefined FUN_1000c228(void)
1000c228  90                   NOP
1000c229  90                   NOP
1000c22a  90                   NOP
1000c22b  90                   NOP
1000c22c  90                   NOP
1000c22d  90                   NOP
1000c22e  90                   NOP
1000c22f  90                   NOP

; ==== FUNCTION FUN_1000c230 entry=1000c230 sig=undefined4 __stdcall FUN_1000c230(HANDLE param_1)
1000c230  56                   PUSH ESI

; ==== FUNCTION FUN_1000c231 entry=1000c231 sig=undefined FUN_1000c231(void)
1000c231  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000c235  57                   PUSH EDI
1000c236  56                   PUSH ESI
1000c237  e864010000           CALL 0x1000c3a0
1000c23c  83c404               ADD ESP,0x4
1000c23f  83f8ff               CMP EAX,-0x1
1000c242  7442                 JZ 0x1000c286
1000c244  83fe01               CMP ESI,0x1
1000c247  7405                 JZ 0x1000c24e
1000c249  83fe02               CMP ESI,0x2
1000c24c  751a                 JNZ 0x1000c268
1000c24e  6a01                 PUSH 0x1
1000c250  e84b010000           CALL 0x1000c3a0
1000c255  83c404               ADD ESP,0x4
1000c258  8bf8                 MOV EDI,EAX
1000c25a  6a02                 PUSH 0x2
1000c25c  e83f010000           CALL 0x1000c3a0
1000c261  83c404               ADD ESP,0x4
1000c264  3bf8                 CMP EDI,EAX
1000c266  741e                 JZ 0x1000c286
1000c268  56                   PUSH ESI
1000c269  e832010000           CALL 0x1000c3a0
1000c26e  83c404               ADD ESP,0x4
1000c271  50                   PUSH EAX
1000c272  ff1520620110         CALL dword ptr [0x10016220]
1000c278  85c0                 TEST EAX,EAX
1000c27a  750a                 JNZ 0x1000c286
1000c27c  ff15f0610110         CALL dword ptr [0x100161f0]
1000c282  8bf8                 MOV EDI,EAX
1000c284  eb02                 JMP 0x1000c288
1000c286  33ff                 XOR EDI,EDI
1000c288  56                   PUSH ESI
1000c289  e872000000           CALL 0x1000c300
1000c28e  8bc6                 MOV EAX,ESI
1000c290  83e61f               AND ESI,0x1f
1000c293  c1f805               SAR EAX,0x5
1000c296  8d0cf6               LEA ECX,[ESI + ESI*0x8]
1000c299  83c404               ADD ESP,0x4
1000c29c  8b1485c0530110       MOV EDX,dword ptr [EAX*0x4 + 0x100153c0]
1000c2a3  85ff                 TEST EDI,EDI
1000c2a5  c6448a0400           MOV byte ptr [EDX + ECX*0x4 + 0x4],0x0
1000c2aa  740f                 JZ 0x1000c2bb
1000c2ac  57                   PUSH EDI
1000c2ad  e85ee2ffff           CALL 0x1000a510
1000c2b2  83c404               ADD ESP,0x4
1000c2b5  83c8ff               OR EAX,0xffffffff
1000c2b8  5f                   POP EDI
1000c2b9  5e                   POP ESI
1000c2ba  c3                   RET
1000c2bb  5f                   POP EDI
1000c2bc  33c0                 XOR EAX,EAX
1000c2be  5e                   POP ESI
1000c2bf  c3                   RET

; ==== FUNCTION FUN_1000c2c0 entry=1000c2c0 sig=undefined __stdcall FUN_1000c2c0(undefined4 * param_1)
1000c2c0  56                   PUSH ESI

; ==== FUNCTION FUN_1000c2c1 entry=1000c2c1 sig=undefined FUN_1000c2c1(void)
1000c2c1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000c2c5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000c2c8  a883                 TEST AL,0x83
1000c2ca  7425                 JZ 0x1000c2f1
1000c2cc  a808                 TEST AL,0x8
1000c2ce  7421                 JZ 0x1000c2f1
1000c2d0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000c2d3  50                   PUSH EAX
1000c2d4  e8d78bffff           CALL 0x10004eb0
1000c2d9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000c2dc  83c404               ADD ESP,0x4
1000c2df  25f7fbffff           AND EAX,0xfffffbf7
1000c2e4  89460c               MOV dword ptr [ESI + 0xc],EAX
1000c2e7  33c0                 XOR EAX,EAX
1000c2e9  8906                 MOV dword ptr [ESI],EAX
1000c2eb  894608               MOV dword ptr [ESI + 0x8],EAX
1000c2ee  894604               MOV dword ptr [ESI + 0x4],EAX
1000c2f1  5e                   POP ESI
1000c2f2  c3                   RET

; ==== FUNCTION FUN_1000c2f3 entry=1000c2f3 sig=undefined FUN_1000c2f3(void)
1000c2f3  90                   NOP
1000c2f4  90                   NOP
1000c2f5  90                   NOP
1000c2f6  90                   NOP
1000c2f7  90                   NOP
1000c2f8  90                   NOP
1000c2f9  90                   NOP
1000c2fa  90                   NOP
1000c2fb  90                   NOP
1000c2fc  90                   NOP
1000c2fd  90                   NOP
1000c2fe  90                   NOP
1000c2ff  90                   NOP

; ==== FUNCTION FUN_1000c300 entry=1000c300 sig=undefined4 __stdcall FUN_1000c300(uint param_1)
1000c300  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_1000c304 entry=1000c304 sig=undefined FUN_1000c304(void)
1000c304  a1c0540110           MOV EAX,[0x100154c0]
1000c309  53                   PUSH EBX
1000c30a  56                   PUSH ESI
1000c30b  3bc8                 CMP ECX,EAX
1000c30d  57                   PUSH EDI
1000c30e  7366                 JNC 0x1000c376
1000c310  8bc1                 MOV EAX,ECX
1000c312  c1f805               SAR EAX,0x5
1000c315  8d3c85c0530110       LEA EDI,[EAX*0x4 + 0x100153c0]
1000c31c  8bc1                 MOV EAX,ECX
1000c31e  83e01f               AND EAX,0x1f
1000c321  8b17                 MOV EDX,dword ptr [EDI]
1000c323  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000c326  c1e602               SHL ESI,0x2
1000c329  8a5c3204             MOV BL,byte ptr [EDX + ESI*0x1 + 0x4]
1000c32d  8d0432               LEA EAX,[EDX + ESI*0x1]
1000c330  ba01000000           MOV EDX,0x1
1000c335  84da                 TEST DL,BL
1000c337  743d                 JZ 0x1000c376
1000c339  8338ff               CMP dword ptr [EAX],-0x1
1000c33c  7438                 JZ 0x1000c376
1000c33e  3915183f0110         CMP dword ptr [0x10013f18],EDX
1000c344  7521                 JNZ 0x1000c367
1000c346  83e900               SUB ECX,0x0
1000c349  7412                 JZ 0x1000c35d
1000c34b  49                   DEC ECX
1000c34c  7409                 JZ 0x1000c357
1000c34e  49                   DEC ECX
1000c34f  7516                 JNZ 0x1000c367
1000c351  6a00                 PUSH 0x0
1000c353  6af4                 PUSH -0xc
1000c355  eb0a                 JMP 0x1000c361
1000c357  6a00                 PUSH 0x0
1000c359  6af5                 PUSH -0xb
1000c35b  eb04                 JMP 0x1000c361
1000c35d  6a00                 PUSH 0x0
1000c35f  6af6                 PUSH -0xa
1000c361  ff15b8610110         CALL dword ptr [0x100161b8]
1000c367  8b07                 MOV EAX,dword ptr [EDI]
1000c369  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
1000c370  33c0                 XOR EAX,EAX
1000c372  5f                   POP EDI
1000c373  5e                   POP ESI
1000c374  5b                   POP EBX
1000c375  c3                   RET
1000c376  e815e2ffff           CALL 0x1000a590
1000c37b  c70009000000         MOV dword ptr [EAX],0x9
1000c381  e81ae2ffff           CALL 0x1000a5a0
1000c386  5f                   POP EDI
1000c387  c70000000000         MOV dword ptr [EAX],0x0
1000c38d  5e                   POP ESI
1000c38e  83c8ff               OR EAX,0xffffffff
1000c391  5b                   POP EBX
1000c392  c3                   RET

; ==== FUNCTION FUN_1000c393 entry=1000c393 sig=undefined FUN_1000c393(void)
1000c393  90                   NOP
1000c394  90                   NOP
1000c395  90                   NOP
1000c396  90                   NOP
1000c397  90                   NOP
1000c398  90                   NOP
1000c399  90                   NOP
1000c39a  90                   NOP
1000c39b  90                   NOP
1000c39c  90                   NOP
1000c39d  90                   NOP
1000c39e  90                   NOP
1000c39f  90                   NOP

; ==== FUNCTION FUN_1000c3a0 entry=1000c3a0 sig=undefined4 __cdecl FUN_1000c3a0(uint param_1)
1000c3a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c3a4  8b0dc0540110         MOV ECX,dword ptr [0x100154c0]
1000c3aa  3bc1                 CMP EAX,ECX
1000c3ac  7321                 JNC 0x1000c3cf
1000c3ae  8bc8                 MOV ECX,EAX
1000c3b0  83e01f               AND EAX,0x1f
1000c3b3  c1f905               SAR ECX,0x5
1000c3b6  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000c3b9  8b048dc0530110       MOV EAX,dword ptr [ECX*0x4 + 0x100153c0]
1000c3c0  8a4c9004             MOV CL,byte ptr [EAX + EDX*0x4 + 0x4]
1000c3c4  8d0490               LEA EAX,[EAX + EDX*0x4]
1000c3c7  f6c101               TEST CL,0x1
1000c3ca  7403                 JZ 0x1000c3cf
1000c3cc  8b00                 MOV EAX,dword ptr [EAX]
1000c3ce  c3                   RET
1000c3cf  e8bce1ffff           CALL 0x1000a590
1000c3d4  c70009000000         MOV dword ptr [EAX],0x9
1000c3da  e8c1e1ffff           CALL 0x1000a5a0
1000c3df  c70000000000         MOV dword ptr [EAX],0x0
1000c3e5  83c8ff               OR EAX,0xffffffff
1000c3e8  c3                   RET

; ==== FUNCTION FUN_1000c3e9 entry=1000c3e9 sig=undefined FUN_1000c3e9(void)
1000c3e9  90                   NOP
1000c3ea  90                   NOP
1000c3eb  90                   NOP
1000c3ec  90                   NOP
1000c3ed  90                   NOP
1000c3ee  90                   NOP
1000c3ef  90                   NOP

; ==== FUNCTION FUN_1000c3f0 entry=1000c3f0 sig=undefined __stdcall FUN_1000c3f0(uint param_1)
1000c3f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_1000c3f4 entry=1000c3f4 sig=undefined FUN_1000c3f4(void)
1000c3f4  53                   PUSH EBX
1000c3f5  8bc8                 MOV ECX,EAX
1000c3f7  83e01f               AND EAX,0x1f
1000c3fa  c1f905               SAR ECX,0x5
1000c3fd  56                   PUSH ESI
1000c3fe  57                   PUSH EDI
1000c3ff  8b348dc0530110       MOV ESI,dword ptr [ECX*0x4 + 0x100153c0]
1000c406  8d1c8dc0530110       LEA EBX,[ECX*0x4 + 0x100153c0]
1000c40d  8d3cc0               LEA EDI,[EAX + EAX*0x8]
1000c410  c1e702               SHL EDI,0x2
1000c413  03f7                 ADD ESI,EDI
1000c415  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000c418  85c0                 TEST EAX,EAX
1000c41a  7528                 JNZ 0x1000c444
1000c41c  6a11                 PUSH 0x11
1000c41e  e8ed9fffff           CALL 0x10006410
1000c423  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000c426  83c404               ADD ESP,0x4
1000c429  85c0                 TEST EAX,EAX
1000c42b  750d                 JNZ 0x1000c43a
1000c42d  8d560c               LEA EDX,[ESI + 0xc]
1000c430  52                   PUSH EDX
1000c431  ff15f4610110         CALL dword ptr [0x100161f4]
1000c437  ff4608               INC dword ptr [ESI + 0x8]
1000c43a  6a11                 PUSH 0x11
1000c43c  e84fa0ffff           CALL 0x10006490
1000c441  83c404               ADD ESP,0x4
1000c444  8b03                 MOV EAX,dword ptr [EBX]
1000c446  8d4c380c             LEA ECX,[EAX + EDI*0x1 + 0xc]
1000c44a  51                   PUSH ECX
1000c44b  ff15fc610110         CALL dword ptr [0x100161fc]
1000c451  5f                   POP EDI
1000c452  5e                   POP ESI
1000c453  5b                   POP EBX
1000c454  c3                   RET

; ==== FUNCTION FUN_1000c455 entry=1000c455 sig=undefined FUN_1000c455(void)
1000c455  90                   NOP
1000c456  90                   NOP
1000c457  90                   NOP
1000c458  90                   NOP
1000c459  90                   NOP
1000c45a  90                   NOP
1000c45b  90                   NOP
1000c45c  90                   NOP
1000c45d  90                   NOP
1000c45e  90                   NOP
1000c45f  90                   NOP

; ==== FUNCTION FUN_1000c460 entry=1000c460 sig=undefined __stdcall FUN_1000c460(uint param_1)
1000c460  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_1000c464 entry=1000c464 sig=undefined FUN_1000c464(void)
1000c464  8bc8                 MOV ECX,EAX
1000c466  83e01f               AND EAX,0x1f
1000c469  c1f905               SAR ECX,0x5
1000c46c  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000c46f  8b048dc0530110       MOV EAX,dword ptr [ECX*0x4 + 0x100153c0]
1000c476  8d4c900c             LEA ECX,[EAX + EDX*0x4 + 0xc]
1000c47a  51                   PUSH ECX
1000c47b  ff1500620110         CALL dword ptr [0x10016200]
1000c481  c3                   RET

; ==== FUNCTION FUN_1000c482 entry=1000c482 sig=undefined FUN_1000c482(void)
1000c482  90                   NOP
1000c483  90                   NOP
1000c484  90                   NOP
1000c485  90                   NOP
1000c486  90                   NOP
1000c487  90                   NOP
1000c488  90                   NOP
1000c489  90                   NOP
1000c48a  90                   NOP
1000c48b  90                   NOP
1000c48c  90                   NOP
1000c48d  90                   NOP
1000c48e  90                   NOP
1000c48f  90                   NOP

; ==== FUNCTION FUN_1000c490 entry=1000c490 sig=DWORD __stdcall FUN_1000c490(uint param_1, undefined4 param_2, LONG param_3, DWORD param_4)
1000c490  56                   PUSH ESI

; ==== FUNCTION FUN_1000c491 entry=1000c491 sig=undefined FUN_1000c491(void)
1000c491  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000c495  57                   PUSH EDI
1000c496  56                   PUSH ESI
1000c497  e804ffffff           CALL 0x1000c3a0
1000c49c  83c404               ADD ESP,0x4
1000c49f  83f8ff               CMP EAX,-0x1
1000c4a2  7511                 JNZ 0x1000c4b5
1000c4a4  e8e7e0ffff           CALL 0x1000a590
1000c4a9  c70009000000         MOV dword ptr [EAX],0x9
1000c4af  83c8ff               OR EAX,0xffffffff
1000c4b2  5f                   POP EDI
1000c4b3  5e                   POP ESI
1000c4b4  c3                   RET
1000c4b5  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000c4b9  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000c4bd  51                   PUSH ECX
1000c4be  6a00                 PUSH 0x0
1000c4c0  52                   PUSH EDX
1000c4c1  50                   PUSH EAX
1000c4c2  ff151c620110         CALL dword ptr [0x1001621c]
1000c4c8  8bf8                 MOV EDI,EAX
1000c4ca  83ffff               CMP EDI,-0x1
1000c4cd  7508                 JNZ 0x1000c4d7
1000c4cf  ff15f0610110         CALL dword ptr [0x100161f0]
1000c4d5  eb02                 JMP 0x1000c4d9
1000c4d7  33c0                 XOR EAX,EAX
1000c4d9  85c0                 TEST EAX,EAX
1000c4db  740f                 JZ 0x1000c4ec
1000c4dd  50                   PUSH EAX
1000c4de  e82de0ffff           CALL 0x1000a510
1000c4e3  83c404               ADD ESP,0x4
1000c4e6  83c8ff               OR EAX,0xffffffff
1000c4e9  5f                   POP EDI
1000c4ea  5e                   POP ESI
1000c4eb  c3                   RET
1000c4ec  8bc6                 MOV EAX,ESI
1000c4ee  83e61f               AND ESI,0x1f
1000c4f1  c1f805               SAR EAX,0x5
1000c4f4  8d0cf6               LEA ECX,[ESI + ESI*0x8]
1000c4f7  8b1485c0530110       MOV EDX,dword ptr [EAX*0x4 + 0x100153c0]
1000c4fe  8d448a04             LEA EAX,[EDX + ECX*0x4 + 0x4]
1000c502  8a4c8a04             MOV CL,byte ptr [EDX + ECX*0x4 + 0x4]
1000c506  80e1fd               AND CL,0xfd
1000c509  8808                 MOV byte ptr [EAX],CL
1000c50b  8bc7                 MOV EAX,EDI
1000c50d  5f                   POP EDI
1000c50e  5e                   POP ESI
1000c50f  c3                   RET

; ==== FUNCTION FUN_1000c510 entry=1000c510 sig=undefined FUN_1000c510(void)
1000c510  53                   PUSH EBX
1000c511  56                   PUSH ESI
1000c512  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000c516  0bc0                 OR EAX,EAX
1000c518  7518                 JNZ 0x1000c532
1000c51a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000c51e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000c522  33d2                 XOR EDX,EDX
1000c524  f7f1                 DIV ECX
1000c526  8bd8                 MOV EBX,EAX
1000c528  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000c52c  f7f1                 DIV ECX
1000c52e  8bd3                 MOV EDX,EBX
1000c530  eb41                 JMP 0x1000c573
1000c532  8bc8                 MOV ECX,EAX
1000c534  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000c538  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000c53c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000c540  d1e9                 SHR ECX,0x1
1000c542  d1db                 RCR EBX,0x1
1000c544  d1ea                 SHR EDX,0x1
1000c546  d1d8                 RCR EAX,0x1
1000c548  0bc9                 OR ECX,ECX
1000c54a  75f4                 JNZ 0x1000c540
1000c54c  f7f3                 DIV EBX
1000c54e  8bf0                 MOV ESI,EAX
1000c550  f7642418             MUL dword ptr [ESP + 0x18]
1000c554  8bc8                 MOV ECX,EAX
1000c556  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000c55a  f7e6                 MUL ESI
1000c55c  03d1                 ADD EDX,ECX
1000c55e  720e                 JC 0x1000c56e
1000c560  3b542410             CMP EDX,dword ptr [ESP + 0x10]
1000c564  7708                 JA 0x1000c56e
1000c566  7207                 JC 0x1000c56f
1000c568  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
1000c56c  7601                 JBE 0x1000c56f
1000c56e  4e                   DEC ESI
1000c56f  33d2                 XOR EDX,EDX
1000c571  8bc6                 MOV EAX,ESI
1000c573  5e                   POP ESI
1000c574  5b                   POP EBX
1000c575  c21000               RET 0x10

; ==== FUNCTION FUN_1000c578 entry=1000c578 sig=undefined FUN_1000c578(void)
1000c578  cc                   INT3

; ==== FUNCTION FUN_1000c579 entry=1000c579 sig=undefined FUN_1000c579(void)
1000c579  cc                   INT3

; ==== FUNCTION FUN_1000c57a entry=1000c57a sig=undefined FUN_1000c57a(void)
1000c57a  cc                   INT3

; ==== FUNCTION FUN_1000c57b entry=1000c57b sig=undefined FUN_1000c57b(void)
1000c57b  cc                   INT3

; ==== FUNCTION FUN_1000c57c entry=1000c57c sig=undefined FUN_1000c57c(void)
1000c57c  cc                   INT3

; ==== FUNCTION FUN_1000c57d entry=1000c57d sig=undefined FUN_1000c57d(void)
1000c57d  cc                   INT3

; ==== FUNCTION FUN_1000c57e entry=1000c57e sig=undefined FUN_1000c57e(void)
1000c57e  cc                   INT3

; ==== FUNCTION FUN_1000c57f entry=1000c57f sig=undefined FUN_1000c57f(void)
1000c57f  cc                   INT3

; ==== FUNCTION FUN_1000c580 entry=1000c580 sig=undefined8 __stdcall FUN_1000c580(uint param_1, uint param_2, uint param_3, uint param_4)
1000c580  53                   PUSH EBX
1000c581  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000c585  0bc0                 OR EAX,EAX
1000c587  7518                 JNZ 0x1000c5a1
1000c589  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000c58d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000c591  33d2                 XOR EDX,EDX
1000c593  f7f1                 DIV ECX
1000c595  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c599  f7f1                 DIV ECX
1000c59b  8bc2                 MOV EAX,EDX
1000c59d  33d2                 XOR EDX,EDX
1000c59f  eb50                 JMP 0x1000c5f1

; ==== FUNCTION FUN_1000c5a1 entry=1000c5a1 sig=undefined FUN_1000c5a1(void)
1000c5a1  8bc8                 MOV ECX,EAX
1000c5a3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000c5a7  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000c5ab  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c5af  d1e9                 SHR ECX,0x1
1000c5b1  d1db                 RCR EBX,0x1
1000c5b3  d1ea                 SHR EDX,0x1
1000c5b5  d1d8                 RCR EAX,0x1
1000c5b7  0bc9                 OR ECX,ECX
1000c5b9  75f4                 JNZ 0x1000c5af
1000c5bb  f7f3                 DIV EBX
1000c5bd  8bc8                 MOV ECX,EAX
1000c5bf  f7642414             MUL dword ptr [ESP + 0x14]
1000c5c3  91                   XCHG EAX,ECX
1000c5c4  f7642410             MUL dword ptr [ESP + 0x10]
1000c5c8  03d1                 ADD EDX,ECX
1000c5ca  720e                 JC 0x1000c5da
1000c5cc  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
1000c5d0  7708                 JA 0x1000c5da
1000c5d2  720e                 JC 0x1000c5e2
1000c5d4  3b442408             CMP EAX,dword ptr [ESP + 0x8]
1000c5d8  7608                 JBE 0x1000c5e2
1000c5da  2b442410             SUB EAX,dword ptr [ESP + 0x10]
1000c5de  1b542414             SBB EDX,dword ptr [ESP + 0x14]
1000c5e2  2b442408             SUB EAX,dword ptr [ESP + 0x8]
1000c5e6  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
1000c5ea  f7da                 NEG EDX
1000c5ec  f7d8                 NEG EAX
1000c5ee  83da00               SBB EDX,0x0
1000c5f1  5b                   POP EBX
1000c5f2  c21000               RET 0x10

; ==== FUNCTION FUN_1000c5f5 entry=1000c5f5 sig=undefined FUN_1000c5f5(void)
1000c5f5  cc                   INT3

; ==== FUNCTION FUN_1000c5f6 entry=1000c5f6 sig=undefined FUN_1000c5f6(void)
1000c5f6  cc                   INT3

; ==== FUNCTION FUN_1000c5f7 entry=1000c5f7 sig=undefined FUN_1000c5f7(void)
1000c5f7  cc                   INT3

; ==== FUNCTION FUN_1000c5f8 entry=1000c5f8 sig=undefined FUN_1000c5f8(void)
1000c5f8  cc                   INT3

; ==== FUNCTION FUN_1000c5f9 entry=1000c5f9 sig=undefined FUN_1000c5f9(void)
1000c5f9  cc                   INT3

; ==== FUNCTION FUN_1000c5fa entry=1000c5fa sig=undefined FUN_1000c5fa(void)
1000c5fa  cc                   INT3

; ==== FUNCTION FUN_1000c5fb entry=1000c5fb sig=undefined FUN_1000c5fb(void)
1000c5fb  cc                   INT3

; ==== FUNCTION FUN_1000c5fc entry=1000c5fc sig=undefined FUN_1000c5fc(void)
1000c5fc  cc                   INT3

; ==== FUNCTION FUN_1000c5fd entry=1000c5fd sig=undefined FUN_1000c5fd(void)
1000c5fd  cc                   INT3

; ==== FUNCTION FUN_1000c5fe entry=1000c5fe sig=undefined FUN_1000c5fe(void)
1000c5fe  cc                   INT3

; ==== FUNCTION FUN_1000c5ff entry=1000c5ff sig=undefined FUN_1000c5ff(void)
1000c5ff  cc                   INT3

; ==== FUNCTION FUN_1000c600 entry=1000c600 sig=undefined FUN_1000c600(void)
1000c600  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c604  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000c608  0bc8                 OR ECX,EAX
1000c60a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000c60e  7509                 JNZ 0x1000c619
1000c610  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c614  f7e1                 MUL ECX
1000c616  c21000               RET 0x10
1000c619  53                   PUSH EBX
1000c61a  f7e1                 MUL ECX
1000c61c  8bd8                 MOV EBX,EAX
1000c61e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c622  f7642414             MUL dword ptr [ESP + 0x14]
1000c626  03d8                 ADD EBX,EAX
1000c628  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c62c  f7e1                 MUL ECX
1000c62e  03d3                 ADD EDX,EBX
1000c630  5b                   POP EBX
1000c631  c21000               RET 0x10

; ==== FUNCTION FUN_1000c634 entry=1000c634 sig=undefined FUN_1000c634(void)
1000c634  cc                   INT3

; ==== FUNCTION FUN_1000c635 entry=1000c635 sig=undefined FUN_1000c635(void)
1000c635  cc                   INT3

; ==== FUNCTION FUN_1000c636 entry=1000c636 sig=undefined FUN_1000c636(void)
1000c636  cc                   INT3

; ==== FUNCTION FUN_1000c637 entry=1000c637 sig=undefined FUN_1000c637(void)
1000c637  cc                   INT3

; ==== FUNCTION FUN_1000c638 entry=1000c638 sig=undefined FUN_1000c638(void)
1000c638  cc                   INT3

; ==== FUNCTION FUN_1000c639 entry=1000c639 sig=undefined FUN_1000c639(void)
1000c639  cc                   INT3

; ==== FUNCTION FUN_1000c63a entry=1000c63a sig=undefined FUN_1000c63a(void)
1000c63a  cc                   INT3

; ==== FUNCTION FUN_1000c63b entry=1000c63b sig=undefined FUN_1000c63b(void)
1000c63b  cc                   INT3

; ==== FUNCTION FUN_1000c63c entry=1000c63c sig=undefined FUN_1000c63c(void)
1000c63c  cc                   INT3

; ==== FUNCTION FUN_1000c63d entry=1000c63d sig=undefined FUN_1000c63d(void)
1000c63d  cc                   INT3

; ==== FUNCTION FUN_1000c63e entry=1000c63e sig=undefined FUN_1000c63e(void)
1000c63e  cc                   INT3

; ==== FUNCTION FUN_1000c63f entry=1000c63f sig=undefined FUN_1000c63f(void)
1000c63f  cc                   INT3

; ==== FUNCTION FUN_1000c640 entry=1000c640 sig=undefined FUN_1000c640(void)
1000c640  8d42ff               LEA EAX,[EDX + -0x1]
1000c643  5b                   POP EBX
1000c644  c3                   RET

; ==== FUNCTION FUN_1000c645 entry=1000c645 sig=undefined FUN_1000c645(void)
1000c645  2e8bc0               MOV EAX,EAX
1000c648  2e8bc0               MOV EAX,EAX
1000c64b  2e8bc0               MOV EAX,EAX
1000c64e  8bc0                 MOV EAX,EAX
1000c650  33c0                 XOR EAX,EAX
1000c652  8a442408             MOV AL,byte ptr [ESP + 0x8]
1000c656  53                   PUSH EBX
1000c657  8bd8                 MOV EBX,EAX
1000c659  c1e008               SHL EAX,0x8
1000c65c  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000c660  f7c203000000         TEST EDX,0x3
1000c666  7413                 JZ 0x1000c67b
1000c668  8a0a                 MOV CL,byte ptr [EDX]
1000c66a  42                   INC EDX
1000c66b  38d9                 CMP CL,BL
1000c66d  74d1                 JZ 0x1000c640
1000c66f  84c9                 TEST CL,CL
1000c671  7451                 JZ 0x1000c6c4
1000c673  f7c203000000         TEST EDX,0x3
1000c679  75ed                 JNZ 0x1000c668
1000c67b  0bd8                 OR EBX,EAX
1000c67d  57                   PUSH EDI
1000c67e  8bc3                 MOV EAX,EBX
1000c680  c1e310               SHL EBX,0x10
1000c683  56                   PUSH ESI
1000c684  0bd8                 OR EBX,EAX
1000c686  8b0a                 MOV ECX,dword ptr [EDX]
1000c688  bffffefe7e           MOV EDI,0x7efefeff
1000c68d  8bc1                 MOV EAX,ECX
1000c68f  8bf7                 MOV ESI,EDI
1000c691  33cb                 XOR ECX,EBX
1000c693  03f0                 ADD ESI,EAX
1000c695  03f9                 ADD EDI,ECX
1000c697  83f1ff               XOR ECX,0xffffffff
1000c69a  83f0ff               XOR EAX,0xffffffff
1000c69d  33cf                 XOR ECX,EDI
1000c69f  33c6                 XOR EAX,ESI
1000c6a1  83c204               ADD EDX,0x4
1000c6a4  81e100010181         AND ECX,0x81010100
1000c6aa  751c                 JNZ 0x1000c6c8
1000c6ac  2500010181           AND EAX,0x81010100
1000c6b1  74d3                 JZ 0x1000c686
1000c6b3  2500010101           AND EAX,0x1010100
1000c6b8  7508                 JNZ 0x1000c6c2
1000c6ba  81e600000080         AND ESI,0x80000000
1000c6c0  75c4                 JNZ 0x1000c686
1000c6c2  5e                   POP ESI
1000c6c3  5f                   POP EDI
1000c6c4  5b                   POP EBX
1000c6c5  33c0                 XOR EAX,EAX
1000c6c7  c3                   RET
1000c6c8  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
1000c6cb  38d8                 CMP AL,BL
1000c6cd  7436                 JZ 0x1000c705
1000c6cf  84c0                 TEST AL,AL
1000c6d1  74ef                 JZ 0x1000c6c2
1000c6d3  38dc                 CMP AH,BL
1000c6d5  7427                 JZ 0x1000c6fe
1000c6d7  84e4                 TEST AH,AH
1000c6d9  74e7                 JZ 0x1000c6c2
1000c6db  c1e810               SHR EAX,0x10
1000c6de  38d8                 CMP AL,BL
1000c6e0  7415                 JZ 0x1000c6f7
1000c6e2  84c0                 TEST AL,AL
1000c6e4  74dc                 JZ 0x1000c6c2
1000c6e6  38dc                 CMP AH,BL
1000c6e8  7406                 JZ 0x1000c6f0
1000c6ea  84e4                 TEST AH,AH
1000c6ec  74d4                 JZ 0x1000c6c2
1000c6ee  eb96                 JMP 0x1000c686
1000c6f0  5e                   POP ESI
1000c6f1  5f                   POP EDI
1000c6f2  8d42ff               LEA EAX,[EDX + -0x1]
1000c6f5  5b                   POP EBX
1000c6f6  c3                   RET
1000c6f7  8d42fe               LEA EAX,[EDX + -0x2]
1000c6fa  5e                   POP ESI
1000c6fb  5f                   POP EDI
1000c6fc  5b                   POP EBX
1000c6fd  c3                   RET
1000c6fe  8d42fd               LEA EAX,[EDX + -0x3]
1000c701  5e                   POP ESI
1000c702  5f                   POP EDI
1000c703  5b                   POP EBX
1000c704  c3                   RET
1000c705  8d42fc               LEA EAX,[EDX + -0x4]
1000c708  5e                   POP ESI
1000c709  5f                   POP EDI
1000c70a  5b                   POP EBX
1000c70b  c3                   RET

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=1000c70c sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
1000c70c  ff25bc610110         JMP dword ptr [0x100161bc]
; undefined 14 bytes at 1000c712

; ==== FUNCTION FUN_1000c720 entry=1000c720 sig=undefined FUN_1000c720(void)
1000c720  8b855cfeffff         MOV EAX,dword ptr [EBP + 0xfffffe5c]
1000c726  50                   PUSH EAX
1000c727  e8f47fffff           CALL 0x10004720
1000c72c  59                   POP ECX
1000c72d  c3                   RET

; ==== FUNCTION FUN_1000c72e entry=1000c72e sig=undefined FUN_1000c72e(void)
1000c72e  8b8578feffff         MOV EAX,dword ptr [EBP + 0xfffffe78]
1000c734  50                   PUSH EAX
1000c735  e8e67fffff           CALL 0x10004720
1000c73a  59                   POP ECX
1000c73b  c3                   RET

; ==== FUNCTION FUN_1000c73c entry=1000c73c sig=undefined FUN_1000c73c(void)
1000c73c  8b855cfeffff         MOV EAX,dword ptr [EBP + 0xfffffe5c]
1000c742  50                   PUSH EAX
1000c743  e8d87fffff           CALL 0x10004720
1000c748  59                   POP ECX
1000c749  c3                   RET

; ==== FUNCTION FUN_1000c74a entry=1000c74a sig=undefined __cdecl FUN_1000c74a(PEXCEPTION_RECORD param_1, PVOID param_2, DWORD param_3, undefined4 param_4)
1000c74a  b880f50010           MOV EAX,0x1000f580
1000c74f  e90c81ffff           JMP 0x10004860
; undefined 172 bytes at 1000c754
1000d000  undefined4 00000000h
1000d004  undefined4 00000000h
1000d008  undefined4 00000000h
1000d00c  undefined4 00000000h
; undefined 32 bytes at 1000d010
1000d030  undefined4 00000001h
1000d034  undefined4 00000000h
1000d038  undefined4 000000C0h
1000d03c  undefined4 46000000h
; undefined 528 bytes at 1000d040
1000d250  addr 100022c0
1000d254  addr 10001f40
1000d258  addr 10001f60
1000d25c  addr 10002090
1000d260  addr 100022c0
1000d264  addr 10001f40
1000d268  addr 100022e0
1000d26c  addr 10002480
; undefined 6064 bytes at 1000d270
1000ea20  ds "IsTNT"
; undefined 2 bytes at 1000ea26
1000ea28  ds "kernel32.dll"
; undefined 10 bytes at 1000ea35
1000ea3f  ds "?IsProcessorFeaturePresent"
1000ea5c  ds "KERNEL32"
; undefined 11 bytes at 1000ea65
1000ea70  undefined4 30302B65h
1000ea74  undefined2 0030h
; undefined 6 bytes at 1000ea76
1000ea7c  addr 10005ad6
1000ea80  addr 10005ae3
; undefined 20 bytes at 1000ea84
1000ea98  addr 10005c87
1000ea9c  addr 10005c94
; undefined 4 bytes at 1000eaa0
1000eaa4  addr 10005f3b
1000eaa8  addr 10005f41
; undefined 8 bytes at 1000eaac
1000eab4  addr 10005fba
1000eab8  addr 10005fc5
; undefined 20 bytes at 1000eabc
1000ead0  addr 1000628a
1000ead4  addr 10006290
; undefined 16 bytes at 1000ead8
1000eae8  addr 10006311
1000eaec  addr 10006317
1000eaf0  ds "runtime error "
; undefined 4 bytes at 1000eb00
1000eb04  ds "TLOSS error\r\n"
1000eb14  ds "SING error\r\n"
1000eb24  ds "DOMAIN error\r\n"
1000eb34  ds "R6028\r\n- unable to initialize heap\r\n"
1000eb5c  ds "R6027\r\n- not enough space for lowio initialization\r\n"
1000eb94  ds "R6026\r\n- not enough space for stdio initialization\r\n"
1000ebcc  ds "R6025\r\n- pure virtual function call\r\n"
1000ebf4  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
1000ec2c  ds "R6019\r\n- unable to open console device\r\n"
1000ec58  ds "R6018\r\n- unexpected heap error\r\n"
1000ec7c  ds "R6017\r\n- unexpected multithread lock error\r\n"
1000ecac  ds "R6016\r\n- not enough space for thread data\r\n"
1000ecd8  ds "\r\nabnormal program termination\r\n"
1000ecfc  ds "R6009\r\n- not enough space for environment\r\n"
1000ed28  ds "R6008\r\n- not enough space for arguments\r\n"
1000ed54  ds "R6002\r\n- floating point not loaded\r\n"
1000ed7c  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 1000eda1
1000eda4  undefined4 00000A0Ah
1000eda8  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 1000edc4
1000edc8  ds "<program name unknown>"
1000ede0  ds "GetLastActivePopup"
; undefined 1 bytes at 1000edf3
1000edf4  ds "GetActiveWindow"
1000ee04  ds "MessageBoxA"
1000ee10  ds "user32.dll"
; undefined 9 bytes at 1000ee1b
1000ee24  ds "LC_TIME"
1000ee2c  ds "LC_NUMERIC"
; undefined 1 bytes at 1000ee37
1000ee38  ds "LC_MONETARY"
1000ee44  ds "LC_CTYPE"
; undefined 3 bytes at 1000ee4d
1000ee50  ds "LC_COLLATE"
; undefined 1 bytes at 1000ee5b
1000ee5c  ds "LC_ALL"
1000ee64  undefined2 002Eh
; undefined 2 bytes at 1000ee66
1000ee68  undefined4 4E512331h
1000ee6c  undefined2 4E41h
1000ee6e  undefined1 00h
; undefined 1 bytes at 1000ee6f
1000ee70  undefined4 4E492331h
1000ee74  undefined2 0046h
; undefined 2 bytes at 1000ee76
1000ee78  undefined4 4E492331h
1000ee7c  undefined2 0044h
; undefined 2 bytes at 1000ee7e
1000ee80  undefined4 4E532331h
1000ee84  undefined2 4E41h
1000ee86  undefined1 00h
; undefined 1 bytes at 1000ee87
1000ee88  ds "united-states"
1000ee98  ds "united-kingdom"
1000eea8  ds "united states"
1000eeb8  ds "united kingdom"
; undefined 4 bytes at 1000eec8
1000eecc  ds "turkey"
; undefined 12 bytes at 1000eed4
1000eee0  ds "switzerland"
1000eeec  ds "sweden"
; undefined 8 bytes at 1000eef4
1000eefc  ds "spain"
1000ef04  ds "south-korea"
1000ef10  ds "south korea"
; undefined 4 bytes at 1000ef1c
1000ef20  ds "singapore"
1000ef2c  ds "russia"
; undefined 4 bytes at 1000ef34
1000ef38  ds "pr-china"
1000ef44  ds "pr china"
1000ef50  ds "portugal"
1000ef5c  ds "poland"
; undefined 12 bytes at 1000ef64
1000ef70  ds "norway"
1000ef78  ds "new-zealand"
1000ef84  ds "new zealand"
1000ef90  ds "netherlands"
1000ef9c  ds "mexico"
; undefined 4 bytes at 1000efa4
1000efa8  ds "korea"
1000efb0  ds "japan"
1000efb8  ds "italy"
; undefined 4 bytes at 1000efc0
1000efc4  ds "ireland"
1000efcc  ds "iceland"
1000efd4  ds "hungary"
1000efdc  ds "hong-kong"
1000efe8  ds "hong kong"
1000eff4  ds "holland"
; undefined 4 bytes at 1000effc
1000f000  ds "greece"
1000f008  ds "great britain"
; undefined 4 bytes at 1000f018
1000f01c  ds "germany"
; undefined 4 bytes at 1000f024
1000f028  ds "france"
1000f030  ds "finland"
1000f038  ds "england"
; undefined 4 bytes at 1000f040
1000f044  ds "denmark"
; undefined 8 bytes at 1000f04c
1000f054  ds "china"
; undefined 4 bytes at 1000f05c
1000f060  ds "canada"
; undefined 4 bytes at 1000f068
1000f06c  ds "britain"
; undefined 12 bytes at 1000f074
1000f080  ds "belgium"
; undefined 8 bytes at 1000f088
1000f090  ds "austria"
1000f098  ds "australia"
; undefined 4 bytes at 1000f0a4
1000f0a8  ds "america"
; undefined 12 bytes at 1000f0b0
1000f0bc  ds "turkish"
; undefined 4 bytes at 1000f0c4
1000f0c8  ds "swiss"
1000f0d0  ds "swedish"
; undefined 4 bytes at 1000f0d8
1000f0dc  ds "spanish-modern"
1000f0ec  ds "spanish-mexican"
1000f0fc  ds "spanish"
; undefined 12 bytes at 1000f104
1000f110  ds "russian"
; undefined 12 bytes at 1000f118
1000f124  ds "portuguese-brazilian"
1000f13c  ds "portuguese"
1000f148  ds "polish"
; undefined 4 bytes at 1000f150
1000f154  ds "norwegian-nynorsk"
1000f168  ds "norwegian-bokmal"
1000f17c  ds "norwegian"
; undefined 16 bytes at 1000f188
1000f198  ds "korean"
; undefined 8 bytes at 1000f1a0
1000f1a8  ds "japanese"
; undefined 4 bytes at 1000f1b4
1000f1b8  ds "italian-swiss"
1000f1c8  ds "italian"
; undefined 8 bytes at 1000f1d0
1000f1d8  ds "irish-english"
1000f1e8  ds "icelandic"
1000f1f4  ds "hungarian"
; undefined 4 bytes at 1000f200
1000f204  ds "greek"
1000f20c  ds "german-swiss"
1000f21c  ds "german-austrian"
1000f22c  ds "german"
; undefined 4 bytes at 1000f234
1000f238  ds "french-swiss"
1000f248  ds "french-canadian"
1000f258  ds "french-belgian"
1000f268  ds "french"
; undefined 12 bytes at 1000f270
1000f27c  ds "finnish"
; undefined 28 bytes at 1000f284
1000f2a0  ds "english-usa"
1000f2ac  ds "english-us"
1000f2b8  ds "english-uk"
1000f2c4  ds "english-nz"
1000f2d0  ds "english-ire"
1000f2dc  ds "english-can"
1000f2e8  ds "english-aus"
1000f2f4  ds "english-american"
1000f308  ds "english"
; undefined 16 bytes at 1000f310
1000f320  ds "dutch-belgian"
1000f330  ds "dutch"
; undefined 12 bytes at 1000f338
1000f344  ds "danish"
; undefined 24 bytes at 1000f34c
1000f364  ds "chinese-traditional"
1000f378  ds "chinese-singapore"
1000f38c  ds "chinese-simplified"
1000f3a0  ds "chinese-hongkong"
1000f3b4  ds "chinese"
; undefined 8 bytes at 1000f3bc
1000f3c4  ds "canadian"
1000f3d0  ds "belgian"
1000f3d8  ds "australian"
1000f3e4  ds "american-english"
1000f3f8  ds "american english"
1000f40c  ds "american"
; undefined 4 bytes at 1000f418
1000f41c  ds "H:mm:ss"
1000f424  ds "dddd, MMMM dd, yyyy"
1000f438  ds "M/d/yy"
; undefined 9 bytes at 1000f43f
1000f448  ds "December"
; undefined 3 bytes at 1000f451
1000f454  ds "November"
; undefined 3 bytes at 1000f45d
1000f460  ds "October"
1000f468  ds "September"
; undefined 2 bytes at 1000f472
1000f474  ds "August"
; undefined 17 bytes at 1000f47b
1000f48c  ds "April"
; undefined 2 bytes at 1000f492
1000f494  ds "March"
; undefined 2 bytes at 1000f49a
1000f49c  ds "February"
; undefined 3 bytes at 1000f4a5
1000f4a8  ds "January"
; undefined 48 bytes at 1000f4b0
1000f4e0  ds "Saturday"
; undefined 3 bytes at 1000f4e9
1000f4ec  ds "Friday"
; undefined 1 bytes at 1000f4f3
1000f4f4  ds "Thursday"
; undefined 3 bytes at 1000f4fd
1000f500  ds "Wednesday"
; undefined 2 bytes at 1000f50a
1000f50c  ds "Tuesday"
1000f514  ds "Monday"
; undefined 1 bytes at 1000f51b
1000f51c  ds "Sunday"
; undefined 29 bytes at 1000f523
1000f540  ds "SunMonTueWedThuFriSat"
1000f558  ds "JanFebMarAprMayJunJulAugSepOctNovDec"
; undefined 64 bytes at 1000f580
1000f5c0  IMAGE_DIRECTORY_ENTRY_EXPORT 
1000f5e8  ibo32 10004340
1000f5ec  ibo32 10004380
1000f5f0  ibo32 10004640
1000f5f4  ibo32 10004330
1000f5f8  ibo32 10004500
1000f5fc  ibo32 1000f62a
1000f600  ibo32 1000f63a
1000f604  ibo32 1000f64a
1000f608  ibo32 1000f65a
1000f60c  ibo32 1000f66c
1000f610  dw 0h
1000f612  dw 1h
1000f614  dw 2h
1000f616  dw 3h
1000f618  dw 4h
1000f61a  ds "DIRECTSOUND.x32"
1000f62a  ds "DllCanUnloadNow"
1000f63a  ds "DllGetClassForm"
1000f64a  ds "DllGetClassInfo"
1000f65a  ds "DllGetClassObject"
1000f66c  ds "DllGetInterface"
; undefined 400 bytes at 1000f67c
1001000c  addr 10008c00
10010010  addr 100089c0
; undefined 28 bytes at 10010014
10010030  ds "xtra DirectSound\nnew object me\n--\n-- DirectSound Xtra(tm) version 1.3.\n--\n-- Programmed by Tomer Berda, Hed Arzi - Multimedia.\n-- Copyright 1996.\n--\...
100106b8  ds "safeForShockwave"
; undefined 3 bytes at 100106c9
100106cc  ds "msgTable"
; undefined 3 bytes at 100106d5
100106d8  ds "Projector"
; undefined 8 bytes at 100106e4
100106ec  addr 10004740
100106f0  addr 10004760
100106f4  addr 10004760
; undefined 4 bytes at 100106f8
100106fc  undefined4 00000000h
10010700  undefined4 00000000h
10010704  undefined4 00000000h
10010708  addr 100065c0
; undefined 4 bytes at 1001070c
10010710  addr 10008950
10010714  addr 10008950
10010718  addr 10008950
1001071c  addr 10008950
10010720  addr 10008950
10010724  addr 10008950
10010728  addr 10008960
; undefined 4 bytes at 1001072c
10010730  undefined4 FFFFFFFFh
10010734  addr 10006240
10010738  undefined4 00000000h
1001073c  addr 10013f20
; undefined 28 bytes at 10010740
1001075c  addr 10013f50
; undefined 12 bytes at 10010760
1001076c  addr 10013f68
; undefined 12 bytes at 10010770
1001077c  addr 10013f38
; undefined 160 bytes at 10010780
10010820  undefined1 01h
10010821  undefined1 02h
; undefined 6 bytes at 10010822
10010828  undefined4 000003A4h
; undefined 44 bytes at 1001082c
10010858  undefined4 000003A8h
1001085c  undefined4 A3DAA3C1h
10010860  undefined4 00000020h
10010864  undefined4 00000000h
10010868  undefined1 00h
10010869  undefined1 00h
1001086a  undefined1 00h
; undefined 5 bytes at 1001086b
10010870  undefined1 00h
10010871  undefined1 00h
10010872  undefined1 00h
10010873  undefined1 00h
; undefined 172 bytes at 10010874
10010920  undefined4 00000002h
; undefined 4 bytes at 10010924
10010928  undefined4 00000008h
; undefined 4 bytes at 1001092c
10010930  undefined4 00000009h
10010934  addr 1000ecfc
; undefined 120 bytes at 10010938
100109b0  addr 100109b0
100109b4  addr 100109b0
100109b8  addr 100109c8
100109bc  addr 100109c8
100109c0  undefined4 FFFFFFFFh
100109c4  undefined4 FFFFFFFFh
100109c8  undefined4 000000F0h
100109cc  undefined4 000000F1h
100109d0  undefined4 00000000h
100109d4  undefined4 00000000h
100109d8  undefined4 00000000h
; undefined 8156 bytes at 100109dc
100129b8  undefined4 00000000h
; undefined 4 bytes at 100129bc
100129c0  undefined4 00000000h
; undefined 12 bytes at 100129c4
100129d0  addr 100109b0
100129d4  undefined4 000001E0h
100129d8  undefined4 00000001h
100129dc  undefined1 2Eh
; undefined 11 bytes at 100129dd
100129e8  addr 100129f2
100129ec  addr 100129f2
; undefined 696 bytes at 100129f0
10012ca8  undefined4 00000003h
10012cac  undefined4 00000007h
; undefined 4 bytes at 10012cb0
10012cb4  undefined4 0000000Ah
10012cb8  addr 100143a0
; undefined 12 bytes at 10012cbc
10012cc8  undefined4 00000000h
; undefined 28 bytes at 10012ccc
10012ce8  undefined4 00000001h
; undefined 612 bytes at 10012cec
10012f50  addr 1000b4d0
10012f54  addr 1000ee50
10012f58  addr 10012f40
10012f5c  addr 1000b4d0
10012f60  addr 1000ee44
10012f64  addr 10012f40
10012f68  addr 1000b210
10012f6c  addr 1000ee38
10012f70  addr 10012f40
10012f74  addr 1000af60
10012f78  addr 1000ee2c
10012f7c  addr 10012f40
10012f80  addr 1000ad20
10012f84  addr 1000ee24
10012f88  addr 10012f40
10012f8c  addr 1000a5b0
; undefined 272 bytes at 10012f90
100130a0  undefined4 00000001h
; undefined 4 bytes at 100130a4
100130a8  undefined4 00000002h
; undefined 2396 bytes at 100130ac
10013a08  addr 1000f53c
10013a0c  addr 1000f538
10013a10  addr 1000f534
10013a14  addr 1000f530
10013a18  addr 1000f52c
10013a1c  addr 1000f528
10013a20  addr 1000f524
10013a24  addr 1000f51c
10013a28  addr 1000f514
10013a2c  addr 1000f50c
10013a30  addr 1000f500
10013a34  addr 1000f4f4
10013a38  addr 1000f4ec
10013a3c  addr 1000f4e0
10013a40  addr 1000f4dc
10013a44  addr 1000f4d8
10013a48  addr 1000f4d4
10013a4c  addr 1000f4d0
10013a50  addr 1000f4cc
10013a54  addr 1000f4c8
10013a58  addr 1000f4c4
10013a5c  addr 1000f4c0
10013a60  addr 1000f4bc
10013a64  addr 1000f4b8
10013a68  addr 1000f4b4
10013a6c  addr 1000f4b0
10013a70  addr 1000f4a8
10013a74  addr 1000f49c
10013a78  addr 1000f494
10013a7c  addr 1000f48c
10013a80  addr 1000f4cc
10013a84  addr 1000f484
10013a88  addr 1000f47c
10013a8c  addr 1000f474
10013a90  addr 1000f468
10013a94  addr 1000f460
10013a98  addr 1000f454
10013a9c  addr 1000f448
10013aa0  addr 1000f444
10013aa4  addr 1000f440
10013aa8  addr 1000f438
10013aac  addr 1000f424
10013ab0  addr 1000f41c
10013ab4  addr 10013a08
; undefined 8 bytes at 10013ab8
10013ac0  addr 10013ab8
10013ac4  addr 100142c0
10013ac8  addr 100142c0
10013acc  addr 100142c0
10013ad0  addr 100142c0
10013ad4  addr 100142c0
10013ad8  addr 100142c0
10013adc  addr 100142c0
10013ae0  addr 100142c0
10013ae4  addr 100142c0
; undefined 8 bytes at 10013ae8
10013af0  addr 10013ac0
; undefined 860 bytes at 10013af4
10013e50  addr 10013dd0
10013e54  addr 10013e10
; undefined 152 bytes at 10013e58
10013ef0  undefined4 00000000h
; undefined 4 bytes at 10013ef4
10013ef8  undefined4 00000000h
; undefined 8 bytes at 10013efc
10013f04  undefined4 00000000h
10013f08  undefined4 00000000h
10013f0c  undefined4 00000000h
; undefined 4 bytes at 10013f10
10013f14  undefined4 00000000h
10013f18  undefined4 00000000h
; undefined 104 bytes at 10013f1c
10013f84  undefined4 00000000h
; undefined 48 bytes at 10013f88
10013fb8  undefined1 00h
; undefined 3 bytes at 10013fb9
10013fbc  undefined4 00000000h
10013fc0  undefined4 00000000h
; undefined 268 bytes at 10013fc4
100140d0  undefined4 00000000h
100140d4  undefined1 00h
; undefined 255 bytes at 100140d5
100141d4  undefined4 00000000h
; undefined 20 bytes at 100141d8
100141ec  undefined4 00000000h
; undefined 4 bytes at 100141f0
100141f4  undefined4 00000000h
100141f8  undefined4 00000000h
100141fc  undefined4 00000000h
10014200  undefined4 00000000h
10014204  undefined4 00000000h
; undefined 16 bytes at 10014208
10014218  undefined4 00000000h
1001421c  undefined4 00000000h
10014220  undefined4 00000000h
10014224  undefined4 00000000h
10014228  undefined4 00000000h
1001422c  undefined4 00000000h
10014230  undefined4 00000000h
10014234  undefined4 00000000h
10014238  undefined4 00000000h
1001423c  undefined4 00000000h
10014240  undefined4 00000000h
10014244  undefined4 00000000h
; undefined 4 bytes at 10014248
1001424c  undefined4 00000000h
10014250  undefined4 00000000h
; undefined 16 bytes at 10014254
10014264  undefined4 00000000h
10014268  undefined4 00000000h
1001426c  undefined4 00000000h
10014270  undefined4 00000000h
10014274  undefined4 00000000h
10014278  undefined4 00000000h
1001427c  undefined4 00000000h
10014280  undefined4 00000000h
; undefined 16 bytes at 10014284
10014294  undefined2 0000h
; undefined 6 bytes at 10014296
1001429c  undefined2 0000h
; undefined 4 bytes at 1001429e
100142a2  undefined2 0000h
; undefined 2 bytes at 100142a4
100142a6  undefined2 0000h
100142a8  undefined2 0000h
; undefined 14 bytes at 100142aa
100142b8  undefined1 00h
; undefined 1 bytes at 100142b9
100142ba  undefined1 00h
; undefined 9 bytes at 100142bb
100142c4  undefined4 00000000h
100142c8  undefined4 00000000h
; undefined 200 bytes at 100142cc
10014394  undefined4 00000000h
; undefined 4 bytes at 10014398
1001439c  undefined4 00000000h
; undefined 4096 bytes at 100143a0
100153a0  undefined4 00000000h
100153a4  undefined4 00000000h
; undefined 24 bytes at 100153a8
100153c0  undefined4 00000000h
100153c4  undefined4 00000000h
; undefined 248 bytes at 100153c8
100154c0  undefined4 00000000h
100154c4  undefined4 00000000h
100154c8  undefined4 00000000h
100154cc  undefined4 00000000h
100154d0  undefined4 00000000h
10016000  ddw 1616Ch
10016004  ddw 0h
10016008  ddw 0h
1001600c  ddw 162E4h
10016010  ddw 1628Ch
10016014  ddw 1606Ch
10016018  ddw 0h
1001601c  ddw 0h
10016020  ddw 16338h
10016024  ddw 1618Ch
10016028  ddw 16168h
1001602c  ddw 0h
10016030  ddw 0h
10016034  ddw 16346h
10016038  ddw 16288h
1001603c  ddw 16064h
10016040  ddw 0h
10016044  ddw 0h
10016048  ddw 16352h
1001604c  ddw 16184h
; undefined 20 bytes at 10016050
10016064  ddw 80000001h
; undefined 4 bytes at 10016068
1001606c  ddw 164FAh
10016070  ddw 1650Ch
10016074  ddw 16522h
10016078  ddw 162EEh
1001607c  ddw 162FCh
10016080  ddw 1630Ch
10016084  ddw 1631Ch
10016088  ddw 1632Ah
1001608c  ddw 16538h
10016090  ddw 16544h
10016094  ddw 1652Eh
10016098  ddw 16734h
1001609c  ddw 1635Eh
100160a0  ddw 1636Ah
100160a4  ddw 1637Ch
100160a8  ddw 1638Eh
100160ac  ddw 163A2h
100160b0  ddw 163B0h
100160b4  ddw 163BCh
100160b8  ddw 163C8h
100160bc  ddw 163DEh
100160c0  ddw 163ECh
100160c4  ddw 163F8h
100160c8  ddw 16402h
100160cc  ddw 16412h
100160d0  ddw 16420h
100160d4  ddw 16430h
100160d8  ddw 1644Ch
100160dc  ddw 16464h
100160e0  ddw 1647Ch
100160e4  ddw 16494h
100160e8  ddw 164A2h
100160ec  ddw 164B6h
100160f0  ddw 164CAh
100160f4  ddw 164DCh
100160f8  ddw 164ECh
100160fc  ddw 16744h
10016100  ddw 16726h
10016104  ddw 1667Ah
10016108  ddw 1666Ah
1001610c  ddw 1655Eh
10016110  ddw 16574h
10016114  ddw 1658Eh
10016118  ddw 165A6h
1001611c  ddw 165C0h
10016120  ddw 165D6h
10016124  ddw 165E4h
10016128  ddw 165F2h
1001612c  ddw 16600h
10016130  ddw 1660Ch
10016134  ddw 1661Ch
10016138  ddw 16634h
1001613c  ddw 1664Ch
10016140  ddw 16702h
10016144  ddw 16714h
10016148  ddw 1668Ah
1001614c  ddw 1669Ah
10016150  ddw 166AAh
10016154  ddw 166BCh
10016158  ddw 166CEh
1001615c  ddw 166DEh
10016160  ddw 166EEh
; undefined 8 bytes at 10016164
1001616c  ddw 162B0h
10016170  ddw 162BEh
10016174  ddw 162A4h
10016178  ddw 162CAh
1001617c  ddw 162D8h
; undefined 4 bytes at 10016180
10016184  addr 80000001
; undefined 4 bytes at 10016188
1001618c  addr 000164fa
10016190  addr 0001650c
10016194  addr 00016522
10016198  addr 000162ee
1001619c  addr 000162fc
100161a0  addr 0001630c
100161a4  addr 0001631c
100161a8  addr 0001632a
100161ac  addr 00016538
100161b0  addr 00016544
100161b4  addr 0001652e
100161b8  addr 00016734
100161bc  addr 0001635e
100161c0  addr 0001636a
100161c4  addr 0001637c
100161c8  addr 0001638e
100161cc  addr 000163a2
100161d0  addr 000163b0
100161d4  addr 000163bc
100161d8  addr 000163c8
100161dc  addr 000163de
100161e0  addr 000163ec
100161e4  addr 000163f8
100161e8  addr 00016402
100161ec  addr 00016412
100161f0  addr 00016420
100161f4  addr 00016430
100161f8  addr 0001644c
100161fc  addr 00016464
10016200  addr 0001647c
10016204  addr 00016494
10016208  addr 000164a2
1001620c  addr 000164b6
10016210  addr 000164ca
10016214  addr 000164dc
10016218  addr 000164ec
1001621c  addr 00016744
10016220  addr 00016726
10016224  addr 0001667a
10016228  addr 0001666a
1001622c  addr 0001655e
10016230  addr 00016574
10016234  addr 0001658e
10016238  addr 000165a6
1001623c  addr 000165c0
10016240  addr 000165d6
10016244  addr 000165e4
10016248  addr 000165f2
1001624c  addr 00016600
10016250  addr 0001660c
10016254  addr 0001661c
10016258  addr 00016634
1001625c  addr 0001664c
10016260  addr 00016702
10016264  addr 00016714
10016268  addr 0001668a
1001626c  addr 0001669a
10016270  addr 000166aa
10016274  addr 000166bc
10016278  addr 000166ce
1001627c  addr 000166de
10016280  addr 000166ee
; undefined 8 bytes at 10016284
1001628c  addr 000162b0
10016290  addr 000162be
10016294  addr 000162a4
10016298  addr 000162ca
1001629c  addr 000162d8
; undefined 4 bytes at 100162a0
100162a4  dw 7Ah
100162a6  ds "mmioClose"
100162b0  dw 79h
100162b2  ds "mmioAscend"
; undefined 1 bytes at 100162bd
100162be  dw 83h
100162c0  ds "mmioRead"
; undefined 1 bytes at 100162c9
100162ca  dw 7Ch
100162cc  ds "mmioDescend"
100162d8  dw 81h
100162da  ds "mmioOpenA"
100162e4  ds "WINMM.dll"
100162ee  dw 15Ch
100162f0  ds "GlobalFree"
; undefined 1 bytes at 100162fb
100162fc  dw 166h
100162fe  ds "GlobalUnlock"
; undefined 1 bytes at 1001630b
1001630c  dw 15Fh
1001630e  ds "GlobalHandle"
; undefined 1 bytes at 1001631b
1001631c  dw 160h
1001631e  ds "GlobalLock"
; undefined 1 bytes at 10016329
1001632a  dw 155h
1001632c  ds "GlobalAlloc"
10016338  ds "KERNEL32.dll"
; undefined 1 bytes at 10016345
10016346  ds "USER32.dll"
; undefined 1 bytes at 10016351
10016352  ds "DSOUND.dll"
; undefined 1 bytes at 1001635d
1001635e  dw 1E5h
10016360  ds "RtlUnwind"
1001636a  dw AAh
1001636c  ds "GetCommandLineA"
1001637c  dw 116h
1001637e  ds "GetProcAddress"
; undefined 1 bytes at 1001638d
1001638e  dw FEh
10016390  ds "GetModuleHandleA"
; undefined 1 bytes at 100163a1
100163a2  dw 14Ch
100163a4  ds "GetVersion"
; undefined 1 bytes at 100163af
100163b0  dw 16Eh
100163b2  ds "HeapFree"
; undefined 1 bytes at 100163bb
100163bc  dw 168h
100163be  ds "HeapAlloc"
100163c8  dw D6h
100163ca  ds "GetCurrentThreadId"
; undefined 1 bytes at 100163dd
100163de  dw 24Bh
100163e0  ds "TlsSetValue"
100163ec  dw 248h
100163ee  ds "TlsAlloc"
; undefined 1 bytes at 100163f7
100163f8  dw 249h
100163fa  ds "TlsFree"
10016402  dw 21Eh
10016404  ds "SetLastError"
; undefined 1 bytes at 10016411
10016412  dw 24Ah
10016414  ds "TlsGetValue"
10016420  dw F4h
10016422  ds "GetLastError"
; undefined 1 bytes at 1001642f
10016430  dw 179h
10016432  ds "InitializeCriticalSection"
1001644c  dw 4Ch
1001644e  ds "DeleteCriticalSection"
10016464  dw 58h
10016466  ds "EnterCriticalSection"
; undefined 1 bytes at 1001647b
1001647c  dw 18Fh
1001647e  ds "LeaveCriticalSection"
; undefined 1 bytes at 10016493
10016494  dw 6Bh
10016496  ds "ExitProcess"
100164a2  dw 246h
100164a4  ds "TerminateProcess"
; undefined 1 bytes at 100164b5
100164b6  dw D3h
100164b8  ds "GetCurrentProcess"
100164ca  dw 21Bh
100164cc  ds "SetHandleCount"
; undefined 1 bytes at 100164db
100164dc  dw 12Ah
100164de  ds "GetStdHandle"
; undefined 1 bytes at 100164eb
100164ec  dw EFh
100164ee  ds "GetFileType"
100164fa  dw 128h
100164fc  ds "GetStartupInfoA"
1001650c  dw FCh
1001650e  ds "GetModuleFileNameA"
; undefined 1 bytes at 10016521
10016522  dw A3h
10016524  ds "GetCPInfo"
1001652e  dw 9Dh
10016530  ds "GetACP"
; undefined 1 bytes at 10016537
10016538  dw 109h
1001653a  ds "GetOEMCP"
; undefined 1 bytes at 10016543
10016544  dw 96h
10016546  ds "FreeEnvironmentStringsA"
1001655e  dw 1ABh
10016560  ds "MultiByteToWideChar"
10016574  dw 97h
10016576  ds "FreeEnvironmentStringsW"
1001658e  dw E1h
10016590  ds "GetEnvironmentStrings"
100165a6  dw E3h
100165a8  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 100165bf
100165c0  dw 26Eh
100165c2  ds "WideCharToMultiByte"
100165d6  dw 16Ch
100165d8  ds "HeapDestroy"
100165e4  dw 16Ah
100165e6  ds "HeapCreate"
; undefined 1 bytes at 100165f1
100165f2  dw 25Eh
100165f4  ds "VirtualFree"
10016600  dw 27Bh
10016602  ds "WriteFile"
1001660c  dw 25Bh
1001660e  ds "VirtualAlloc"
; undefined 1 bytes at 1001661b
1001661c  dw 17Bh
1001661e  ds "InterlockedDecrement"
; undefined 1 bytes at 10016633
10016634  dw 17Eh
10016636  ds "InterlockedIncrement"
; undefined 1 bytes at 1001664b
1001664c  dw 236h
1001664e  ds "SetUnhandledExceptionFilter"
1001666a  dw 183h
1001666c  ds "IsBadReadPtr"
; undefined 1 bytes at 10016679
1001667a  dw 186h
1001667c  ds "IsBadWritePtr"
1001668a  dw 180h
1001668c  ds "IsBadCodePtr"
; undefined 1 bytes at 10016699
1001669a  dw 190h
1001669c  ds "LoadLibraryA"
; undefined 1 bytes at 100166a9
100166aa  dw 12Bh
100166ac  ds "GetStringTypeA"
; undefined 1 bytes at 100166bb
100166bc  dw 12Eh
100166be  ds "GetStringTypeW"
; undefined 1 bytes at 100166cd
100166ce  dw 18Dh
100166d0  ds "LCMapStringA"
; undefined 1 bytes at 100166dd
100166de  dw 18Eh
100166e0  ds "LCMapStringW"
; undefined 1 bytes at 100166ed
100166ee  dw 8Eh
100166f0  ds "FlushFileBuffers"
; undefined 1 bytes at 10016701
10016702  dw F6h
10016704  ds "GetLocaleInfoA"
; undefined 1 bytes at 10016713
10016714  dw F7h
10016716  ds "GetLocaleInfoW"
; undefined 1 bytes at 10016725
10016726  dw 18h
10016728  ds "CloseHandle"
10016734  dw 229h
10016736  ds "SetStdHandle"
; undefined 1 bytes at 10016743
10016744  dw 219h
10016746  ds "SetFilePointer"
; undefined 171 bytes at 10016755
10017000  IMAGE_BASE_RELOCATION 
10017008  dw 30E0h
1001700a  dw 328Ah
1001700c  dw 3F8Eh
1001700e  dw 3F96h
10017010  dw 3FE7h
10017012  dw 3FEFh
10017014  IMAGE_BASE_RELOCATION 
1001701c  dw 3068h
1001701e  dw 3082h
10017020  dw 30A0h
10017022  dw 30A5h
10017024  dw 30B7h
10017026  dw 30BEh
10017028  dw 30CFh
1001702a  dw 3116h
1001702c  dw 3123h
1001702e  dw 3130h
10017030  dw 3157h
10017032  dw 316Dh
10017034  dw 31BEh
10017036  dw 31E6h
10017038  dw 322Ch
1001703a  dw 3233h
1001703c  dw 3265h
1001703e  dw 330Eh
10017040  dw 3316h
10017042  dw 3367h
10017044  dw 336Fh
10017046  dw 33E0h
10017048  dw 33FDh
1001704a  dw 3458h
1001704c  dw 3472h
1001704e  dw 3489h
10017050  dw 34CFh
10017052  dw 34DFh
10017054  dw 350Eh
10017056  dw 354Ah
10017058  dw 35A5h
1001705a  dw 35C7h
1001705c  dw 35F6h
1001705e  dw 3632h
10017060  dw 3692h
10017062  dw 36A1h
10017064  dw 36CAh
10017066  dw 377Bh
10017068  dw 37ABh
1001706a  dw 37EFh
1001706c  dw 382Fh
1001706e  dw 384Ah
10017070  dw 388Ah
10017072  dw 38A5h
10017074  dw 38E5h
10017076  dw 3900h
10017078  dw 3940h
1001707a  dw 395Bh
1001707c  dw 399Bh
1001707e  dw 39B6h
10017080  dw 39F6h
10017082  dw 3A11h
10017084  dw 3A51h
10017086  dw 3A6Ch
10017088  dw 3AD8h
1001708a  dw 3AF3h
1001708c  dw 3B33h
1001708e  dw 3B4Eh
10017090  dw 3BBAh
10017092  dw 3BD5h
10017094  dw 3C15h
10017096  dw 3C30h
10017098  dw 3C9Ch
1001709a  dw 3CB7h
1001709c  dw 3CF7h
1001709e  dw 3D12h
100170a0  dw 3D7Eh
100170a2  dw 3D99h
100170a4  dw 3DFCh
100170a6  dw 3E0Ch
100170a8  dw 3E4Ch
100170aa  dw 3E67h
100170ac  dw 3F8Bh
100170ae  dw 0h
100170b0  IMAGE_BASE_RELOCATION 
100170b8  dw 3136h
100170ba  dw 3261h
100170bc  dw 327Fh
100170be  dw 336Bh
100170c0  dw 3409h
100170c2  dw 3427h
100170c4  dw 3513h
100170c6  dw 35B1h
100170c8  dw 35CFh
100170ca  dw 360Bh
100170cc  dw 364Bh
100170ce  dw 3669h
100170d0  dw 36A5h
100170d2  dw 36E5h
100170d4  dw 3703h
100170d6  dw 3735h
100170d8  dw 381Eh
100170da  dw 38E7h
100170dc  dw 3906h
100170de  dw 3942h
100170e0  dw 3A21h
100170e2  dw 3AEAh
100170e4  dw 3B09h
100170e6  dw 3B45h
100170e8  dw 3C24h
100170ea  dw 3CEDh
100170ec  dw 3D0Ch
100170ee  dw 3D4Ch
100170f0  dw 3D67h
100170f2  dw 3DD3h
100170f4  dw 3DEEh
100170f6  dw 3E86h
100170f8  dw 3EA1h
100170fa  dw 3EE2h
100170fc  dw 3F79h
100170fe  dw 3FB5h
10017100  dw 3FE4h
10017102  dw 0h
10017104  IMAGE_BASE_RELOCATION 
1001710c  dw 304Fh
1001710e  dw 306Eh
10017110  dw 30AAh
10017112  dw 30D9h
10017114  dw 3144h
10017116  dw 3160h
10017118  dw 317Ah
1001711a  dw 319Ch
1001711c  dw 31A0h
1001711e  dw 31A4h
10017120  dw 31A8h
10017122  dw 31ACh
10017124  dw 31B0h
10017126  dw 31B4h
10017128  dw 31B8h
1001712a  dw 31BCh
1001712c  dw 31C0h
1001712e  dw 31C4h
10017130  dw 31C8h
10017132  dw 31CCh
10017134  dw 31D0h
10017136  dw 31D4h
10017138  dw 31D8h
1001713a  dw 31DCh
1001713c  dw 31E0h
1001713e  dw 31E4h
10017140  dw 31E8h
10017142  dw 31ECh
10017144  dw 31F0h
10017146  dw 31F4h
10017148  dw 31F8h
1001714a  dw 31FCh
1001714c  dw 3200h
1001714e  dw 3204h
10017150  dw 3208h
10017152  dw 320Ch
10017154  dw 3210h
10017156  dw 3214h
10017158  dw 3218h
1001715a  dw 321Ch
1001715c  dw 3220h
1001715e  dw 3224h
10017160  dw 3228h
10017162  dw 322Ch
10017164  dw 3230h
10017166  dw 3234h
10017168  dw 3238h
1001716a  dw 323Ch
1001716c  dw 3240h
1001716e  dw 3244h
10017170  dw 3248h
10017172  dw 324Ch
10017174  dw 3250h
10017176  dw 3265h
10017178  dw 3341h
1001717a  dw 33A3h
1001717c  dw 33E7h
1001717e  dw 33F6h
10017180  dw 33FBh
10017182  dw 3407h
10017184  dw 340Ch
10017186  dw 3418h
10017188  dw 3436h
1001718a  dw 3440h
1001718c  dw 344Ah
1001718e  dw 345Bh
10017190  dw 346Ah
10017192  dw 3470h
10017194  dw 347Ch
10017196  dw 3481h
10017198  dw 348Dh
1001719a  dw 34A7h
1001719c  dw 34B1h
1001719e  dw 34BBh
100171a0  dw 3515h
100171a2  dw 358Ah
100171a4  dw 3595h
100171a6  dw 359Eh
100171a8  dw 35A7h
100171aa  dw 3651h
100171ac  dw 3656h
100171ae  dw 369Eh
100171b0  dw 36A3h
100171b2  dw 36B0h
100171b4  dw 36BCh
100171b6  dw 36C5h
100171b8  dw 36CEh
100171ba  dw 36DBh
100171bc  dw 36E6h
100171be  dw 36EFh
100171c0  dw 36F8h
100171c2  dw 3712h
100171c4  dw 374Bh
100171c6  dw 3771h
100171c8  dw 3777h
100171ca  dw 377Bh
100171cc  dw 3780h
100171ce  dw 3786h
100171d0  dw 378Ah
100171d2  dw 3790h
100171d4  dw 3794h
100171d6  dw 379Ah
100171d8  dw 379Eh
100171da  dw 37A3h
100171dc  dw 3815h
100171de  dw 38BAh
100171e0  dw 3943h
100171e2  dw 397Eh
100171e4  dw 3B1Ch
100171e6  dw 3B5Dh
100171e8  dw 3BC6h
100171ea  dw 3BE0h
100171ec  dw 3BE9h
100171ee  dw 3C0Eh
100171f0  dw 3C16h
100171f2  dw 3C31h
100171f4  dw 3C5Fh
100171f6  dw 3C65h
100171f8  dw 3C6Ah
100171fa  dw 3C88h
100171fc  dw 3C8Eh
100171fe  dw 3C97h
10017200  dw 3C9Eh
10017202  dw 3CBEh
10017204  dw 3CCFh
10017206  dw 3CD4h
10017208  dw 3CE1h
1001720a  dw 3CE7h
1001720c  dw 3D00h
1001720e  dw 3D05h
10017210  dw 3D10h
10017212  dw 3D15h
10017214  dw 3D3Bh
10017216  dw 3D41h
10017218  dw 3D61h
1001721a  dw 3D6Ch
1001721c  dw 3D75h
1001721e  dw 3DD3h
10017220  dw 3DF8h
10017222  dw 3E55h
10017224  dw 3E71h
10017226  dw 3E80h
10017228  dw 3EA0h
1001722a  dw 3F04h
1001722c  dw 3F11h
1001722e  dw 3F21h
10017230  dw 3F9Ah
10017232  dw 3FD4h
10017234  dw 3FDEh
10017236  dw 0h
10017238  IMAGE_BASE_RELOCATION 
10017240  dw 3046h
10017242  dw 3061h
10017244  dw 3067h
10017246  dw 3070h
10017248  dw 3077h
1001724a  dw 30A7h
1001724c  dw 30C5h
1001724e  dw 30D5h
10017250  dw 30F7h
10017252  dw 3168h
10017254  dw 32B0h
10017256  dw 32BBh
10017258  dw 32CFh
1001725a  dw 343Bh
1001725c  dw 3A66h
1001725e  dw 3A6Bh
10017260  dw 3BD6h
10017262  dw 3BDBh
10017264  dw 3D66h
10017266  dw 3D6Bh
10017268  dw 3F76h
1001726a  dw 3F7Bh
1001726c  IMAGE_BASE_RELOCATION 
10017274  dw 3078h
10017276  dw 3080h
10017278  dw 3099h
1001727a  dw 30A1h
1001727c  dw 30B4h
1001727e  dw 30D6h
10017280  dw 30E2h
10017282  dw 30E8h
10017284  dw 3107h
10017286  dw 3124h
10017288  dw 312Bh
1001728a  dw 3132h
1001728c  dw 3150h
1001728e  dw 3158h
10017290  dw 316Bh
10017292  dw 317Bh
10017294  dw 3191h
10017296  dw 31A1h
10017298  dw 31BAh
1001729a  dw 322Eh
1001729c  dw 3237h
1001729e  dw 3246h
100172a0  dw 324Bh
100172a2  dw 32D6h
100172a4  dw 32DBh
100172a6  dw 32FEh
100172a8  dw 3361h
100172aa  dw 3368h
100172ac  dw 3371h
100172ae  dw 337Ah
100172b0  dw 3382h
100172b2  dw 3394h
100172b4  dw 3399h
100172b6  dw 33A5h
100172b8  dw 33ADh
100172ba  dw 33B5h
100172bc  dw 33BDh
100172be  dw 33D6h
100172c0  dw 33DEh
100172c2  dw 33E7h
100172c4  dw 33EFh
100172c6  dw 33F8h
100172c8  dw 341Ah
100172ca  dw 3447h
100172cc  dw 3455h
100172ce  dw 345Ch
100172d0  dw 3478h
100172d2  dw 347Fh
100172d4  dw 3499h
100172d6  dw 34A0h
100172d8  dw 34B7h
100172da  dw 34BEh
100172dc  dw 34C5h
100172de  dw 34E0h
100172e0  dw 3512h
100172e2  dw 3527h
100172e4  dw 352Eh
100172e6  dw 3535h
100172e8  dw 3550h
100172ea  dw 3582h
100172ec  dw 3591h
100172ee  dw 359Ch
100172f0  dw 35A1h
100172f2  dw 35AEh
100172f4  dw 35B3h
100172f6  dw 35F9h
100172f8  dw 3609h
100172fa  dw 3610h
100172fc  dw 3620h
100172fe  dw 362Ah
10017300  dw 3632h
10017302  dw 363Ch
10017304  dw 3651h
10017306  dw 365Dh
10017308  dw 3662h
1001730a  dw 366Fh
1001730c  dw 3674h
1001730e  dw 3690h
10017310  dw 369Ah
10017312  dw 371Eh
10017314  dw 3726h
10017316  dw 3744h
10017318  dw 375Ch
1001731a  dw 3799h
1001731c  dw 37A2h
1001731e  dw 37BBh
10017320  dw 37C6h
10017322  dw 37F4h
10017324  dw 3807h
10017326  dw 3832h
10017328  dw 384Ah
1001732a  dw 386Ah
1001732c  dw 3872h
1001732e  dw 38ABh
10017330  dw 38E9h
10017332  dw 38F0h
10017334  dw 3904h
10017336  dw 390Bh
10017338  dw 3954h
1001733a  dw 3963h
1001733c  dw 39AAh
1001733e  dw 39BCh
10017340  dw 3A2Bh
10017342  dw 3A3Ah
10017344  dw 3A5Bh
10017346  dw 3A63h
10017348  dw 3A69h
1001734a  dw 3A6Fh
1001734c  dw 3A73h
1001734e  dw 3A7Dh
10017350  dw 3ADFh
10017352  dw 3AE5h
10017354  dw 3B40h
10017356  dw 3BA2h
10017358  dw 3C8Eh
1001735a  dw 3CB6h
1001735c  dw 3D1Eh
1001735e  dw 3D4Eh
10017360  dw 3D5Fh
10017362  dw 3D6Dh
10017364  dw 3D82h
10017366  dw 3DB3h
10017368  dw 3DBCh
1001736a  dw 3DD6h
1001736c  dw 3DDFh
1001736e  dw 3DEEh
10017370  dw 3DFBh
10017372  dw 3E03h
10017374  dw 3E09h
10017376  dw 3E13h
10017378  dw 3E19h
1001737a  dw 3E1Fh
1001737c  dw 3E37h
1001737e  dw 3E73h
10017380  dw 3E84h
10017382  dw 3EA8h
10017384  dw 3EAEh
10017386  dw 3ED0h
10017388  dw 3EDBh
1001738a  dw 3EE1h
1001738c  dw 3EE6h
1001738e  dw 3EECh
10017390  dw 3EF5h
10017392  dw 3EFEh
10017394  dw 3F05h
10017396  dw 3F26h
10017398  dw 3F35h
1001739a  dw 3F3Fh
1001739c  dw 3F4Ah
1001739e  dw 3F54h
100173a0  dw 3F5Eh
100173a2  dw 3F64h
100173a4  dw 3F82h
100173a6  dw 3F89h
100173a8  dw 3FA8h
100173aa  dw 3FACh
100173ac  dw 3FB0h
100173ae  dw 3FB4h
100173b0  dw 3FB8h
100173b2  dw 3FD9h
100173b4  dw 3FE4h
100173b6  dw 3FE9h
100173b8  dw 3FEEh
100173ba  dw 3FF3h
100173bc  dw 3FF8h
100173be  dw 0h
100173c0  IMAGE_BASE_RELOCATION 
100173c8  dw 3011h
100173ca  dw 3019h
100173cc  dw 3025h
100173ce  dw 304Eh
100173d0  dw 309Ch
100173d2  dw 30C3h
100173d4  dw 30D9h
100173d6  dw 30E7h
100173d8  dw 3132h
100173da  dw 3154h
100173dc  dw 317Bh
100173de  dw 3182h
100173e0  dw 3193h
100173e2  dw 319Ah
100173e4  dw 31B4h
100173e6  dw 31B9h
100173e8  dw 31D2h
100173ea  dw 31D9h
100173ec  dw 31E0h
100173ee  dw 31F5h
100173f0  dw 3201h
100173f2  dw 3210h
100173f4  dw 3222h
100173f6  dw 324Bh
100173f8  dw 325Eh
100173fa  dw 3267h
100173fc  dw 3272h
100173fe  dw 3285h
10017400  dw 32ADh
10017402  dw 32BBh
10017404  dw 3305h
10017406  dw 331Ah
10017408  dw 335Bh
1001740a  dw 3369h
1001740c  dw 338Eh
1001740e  dw 33CEh
10017410  dw 33E2h
10017412  dw 33EBh
10017414  dw 3407h
10017416  dw 3421h
10017418  dw 342Eh
1001741a  dw 3435h
1001741c  dw 3443h
1001741e  dw 3453h
10017420  dw 348Ah
10017422  dw 3491h
10017424  dw 349Bh
10017426  dw 349Fh
10017428  dw 34A4h
1001742a  dw 34AEh
1001742c  dw 34B2h
1001742e  dw 34BBh
10017430  dw 34C1h
10017432  dw 34CAh
10017434  dw 3561h
10017436  dw 3567h
10017438  dw 356Eh
1001743a  dw 3578h
1001743c  dw 35A2h
1001743e  dw 35A8h
10017440  dw 35B3h
10017442  dw 35B9h
10017444  dw 35D2h
10017446  dw 35D9h
10017448  dw 35E1h
1001744a  dw 35F6h
1001744c  dw 362Bh
1001744e  dw 363Bh
10017450  dw 3642h
10017452  dw 36A6h
10017454  dw 36C5h
10017456  dw 36D6h
10017458  dw 3758h
1001745a  dw 3761h
1001745c  dw 3783h
1001745e  dw 3827h
10017460  dw 383Eh
10017462  dw 3857h
10017464  dw 386Bh
10017466  dw 3883h
10017468  dw 38D4h
1001746a  dw 392Ah
1001746c  dw 3981h
1001746e  dw 3CE2h
10017470  dw 3CF7h
10017472  dw 3D71h
10017474  dw 3D8Fh
10017476  dw 3D95h
10017478  dw 3D9Ah
1001747a  dw 3DA0h
1001747c  dw 3DA9h
1001747e  dw 3DE6h
10017480  dw 3E01h
10017482  dw 3E39h
10017484  dw 3E4Eh
10017486  dw 3E65h
10017488  dw 3EAEh
1001748a  dw 0h
1001748c  IMAGE_BASE_RELOCATION 
10017494  dw 3369h
10017496  dw 3389h
10017498  dw 3648h
1001749a  dw 3660h
1001749c  dw 3667h
1001749e  dw 366Fh
100174a0  dw 3674h
100174a2  dw 3678h
100174a4  dw 367Ch
100174a6  dw 36A5h
100174a8  dw 36CBh
100174aa  dw 36E5h
100174ac  dw 36ECh
100174ae  dw 36F0h
100174b0  dw 36F4h
100174b2  dw 36F8h
100174b4  dw 36FCh
100174b6  dw 3700h
100174b8  dw 3704h
100174ba  dw 3708h
100174bc  dw 3752h
100174be  dw 3758h
100174c0  dw 375Ch
100174c2  dw 3760h
100174c4  dw 3764h
100174c6  dw 37CAh
100174c8  dw 37D5h
100174ca  dw 37F0h
100174cc  dw 37F7h
100174ce  dw 37FCh
100174d0  dw 3800h
100174d2  dw 3804h
100174d4  dw 3821h
100174d6  dw 384Bh
100174d8  dw 387Dh
100174da  dw 3884h
100174dc  dw 3888h
100174de  dw 388Ch
100174e0  dw 3890h
100174e2  dw 3894h
100174e4  dw 3898h
100174e6  dw 389Ch
100174e8  dw 38A0h
100174ea  dw 38EAh
100174ec  dw 38F0h
100174ee  dw 38F4h
100174f0  dw 38F8h
100174f2  dw 38FCh
100174f4  dw 398Dh
100174f6  dw 39A5h
100174f8  dw 39C1h
100174fa  dw 39C7h
100174fc  dw 39CCh
100174fe  dw 39E1h
10017500  dw 39E8h
10017502  dw 3A02h
10017504  dw 3A22h
10017506  dw 3A3Dh
10017508  dw 3B55h
1001750a  dw 3B62h
1001750c  dw 3BA9h
1001750e  dw 3BBAh
10017510  dw 3C01h
10017512  dw 3C1Ch
10017514  dw 3C2Ch
10017516  dw 3C3Ah
10017518  dw 3C4Bh
1001751a  dw 3C5Bh
1001751c  dw 3C65h
1001751e  dw 3C6Ch
10017520  dw 3C7Bh
10017522  dw 3C84h
10017524  dw 3C95h
10017526  dw 3CB4h
10017528  dw 3CC6h
1001752a  dw 3CE1h
1001752c  dw 3CEFh
1001752e  dw 3CF5h
10017530  dw 3D01h
10017532  dw 3D06h
10017534  dw 3D10h
10017536  dw 3D17h
10017538  dw 3D1Fh
1001753a  dw 3D25h
1001753c  dw 3D2Ch
1001753e  dw 3D31h
10017540  dw 3D42h
10017542  dw 3D61h
10017544  dw 3E93h
10017546  dw 3E9Ah
10017548  dw 3EA0h
1001754a  dw 3EA9h
1001754c  dw 3EB9h
1001754e  dw 3EC2h
10017550  dw 3ED2h
10017552  dw 3EDBh
10017554  dw 3EEBh
10017556  dw 3EF4h
10017558  dw 3FA9h
1001755a  dw 3FAFh
1001755c  dw 3FCDh
1001755e  dw 3FD3h
10017560  IMAGE_BASE_RELOCATION 
10017568  dw 3048h
1001756a  dw 304Ch
1001756c  dw 3050h
1001756e  dw 3054h
10017570  dw 3058h
10017572  dw 305Ch
10017574  dw 3060h
10017576  dw 3064h
10017578  dw 308Ch
1001757a  dw 30C2h
1001757c  dw 30CDh
1001757e  dw 30DEh
10017580  dw 30F9h
10017582  dw 3102h
10017584  dw 3114h
10017586  dw 314Fh
10017588  dw 3171h
1001758a  dw 31B4h
1001758c  dw 31D8h
1001758e  dw 31F6h
10017590  dw 3252h
10017592  dw 325Bh
10017594  dw 326Eh
10017596  dw 3285h
10017598  dw 3297h
1001759a  dw 32CFh
1001759c  dw 32E4h
1001759e  dw 330Ch
100175a0  dw 3322h
100175a2  dw 3356h
100175a4  dw 335Eh
100175a6  dw 336Ch
100175a8  dw 3381h
100175aa  dw 3388h
100175ac  dw 339Ah
100175ae  dw 33B9h
100175b0  dw 33C6h
100175b2  dw 33D8h
100175b4  dw 33F2h
100175b6  dw 343Ch
100175b8  dw 3451h
100175ba  dw 3484h
100175bc  dw 34A2h
100175be  dw 34D8h
100175c0  dw 3523h
100175c2  dw 354Dh
100175c4  dw 3571h
100175c6  dw 385Ah
100175c8  dw 3874h
100175ca  dw 38DFh
100175cc  dw 3902h
100175ce  dw 3909h
100175d0  dw 3923h
100175d2  dw 3951h
100175d4  dw 3977h
100175d6  dw 39BDh
100175d8  dw 39E6h
100175da  dw 39EDh
100175dc  dw 3A16h
100175de  dw 3A3Ch
100175e0  dw 3A8Eh
100175e2  dw 3A95h
100175e4  dw 3AAFh
100175e6  dw 3AD7h
100175e8  dw 3BA6h
100175ea  dw 3BCAh
100175ec  dw 3C0Ch
100175ee  dw 3C28h
100175f0  dw 3E30h
100175f2  dw 3E34h
100175f4  dw 3E38h
100175f6  dw 3E3Ch
100175f8  dw 3E40h
100175fa  dw 3E44h
100175fc  dw 3E48h
100175fe  dw 3E4Ch
10017600  dw 3E50h
10017602  dw 3E54h
10017604  dw 3E58h
10017606  dw 3E5Ch
10017608  dw 3E60h
1001760a  dw 3E64h
1001760c  dw 3E68h
1001760e  dw 3E6Ch
10017610  dw 3E70h
10017612  dw 3E74h
10017614  dw 3EB4h
10017616  dw 3EB8h
10017618  dw 3EBCh
1001761a  dw 3EC0h
1001761c  dw 3EC4h
1001761e  dw 3F04h
10017620  dw 3F08h
10017622  dw 3F0Ch
10017624  dw 3F10h
10017626  dw 3F14h
10017628  IMAGE_BASE_RELOCATION 
10017630  dw 3010h
10017632  dw 301Dh
10017634  dw 3027h
10017636  dw 304Eh
10017638  dw 305Bh
1001763a  dw 307Eh
1001763c  dw 308Bh
1001763e  dw 30A2h
10017640  dw 30AFh
10017642  dw 30B8h
10017644  dw 32FCh
10017646  dw 330Fh
10017648  dw 3317h
1001764a  dw 333Dh
1001764c  dw 334Bh
1001764e  dw 335Ah
10017650  dw 3369h
10017652  dw 3465h
10017654  dw 3477h
10017656  dw 3490h
10017658  dw 34D5h
1001765a  dw 34E7h
1001765c  dw 351Fh
1001765e  dw 352Ch
10017660  dw 357Bh
10017662  dw 35B1h
10017664  dw 35FDh
10017666  dw 3603h
10017668  dw 360Fh
1001766a  dw 3621h
1001766c  dw 362Bh
1001766e  dw 3631h
10017670  dw 3635h
10017672  dw 3640h
10017674  dw 3652h
10017676  dw 366Eh
10017678  dw 3675h
1001767a  dw 3D21h
1001767c  dw 3D30h
1001767e  dw 3D3Ch
10017680  dw 3D50h
10017682  dw 3D64h
10017684  dw 3D78h
10017686  dw 3D8Bh
10017688  dw 3D97h
1001768a  dw 3DA5h
1001768c  dw 3DB7h
1001768e  dw 3DBDh
10017690  dw 3DC3h
10017692  dw 3DD0h
10017694  dw 3DD7h
10017696  dw 3DE5h
10017698  dw 3DF7h
1001769a  dw 3E0Ch
1001769c  dw 3E11h
1001769e  dw 3E19h
100176a0  dw 3E1Eh
100176a2  dw 3E27h
100176a4  dw 3E2Dh
100176a6  dw 3E3Ah
100176a8  dw 3E46h
100176aa  dw 3E55h
100176ac  dw 3E67h
100176ae  dw 3E6Dh
100176b0  dw 3E73h
100176b2  dw 3E80h
100176b4  dw 3E8Bh
100176b6  dw 3E9Fh
100176b8  dw 3EAFh
100176ba  dw 3EBAh
100176bc  dw 3ED7h
100176be  dw 3EE3h
100176c0  dw 3EF8h
100176c2  dw 3F07h
100176c4  dw 3F11h
100176c6  dw 3F61h
100176c8  dw 3FAEh
100176ca  dw 3FB8h
100176cc  dw 3FC4h
100176ce  dw 3FCFh
100176d0  dw 3FD6h
100176d2  dw 3FE1h
100176d4  dw 3FF3h
100176d6  dw 3FFCh
100176d8  IMAGE_BASE_RELOCATION 
100176e0  dw 3004h
100176e2  dw 300Dh
100176e4  dw 3015h
100176e6  dw 301Bh
100176e8  dw 3022h
100176ea  dw 3026h
100176ec  dw 3031h
100176ee  dw 3043h
100176f0  dw 305Bh
100176f2  dw 31ADh
100176f4  dw 3211h
100176f6  dw 322Ch
100176f8  dw 3235h
100176fa  dw 323Bh
100176fc  dw 32C8h
100176fe  dw 32D4h
10017700  dw 32F6h
10017702  dw 3399h
10017704  dw 33EBh
10017706  dw 33F1h
10017708  dw 33F9h
1001770a  dw 3409h
1001770c  dw 340Fh
1001770e  dw 3426h
10017710  dw 3489h
10017712  dw 348Eh
10017714  dw 3493h
10017716  dw 3498h
10017718  dw 34A4h
1001771a  dw 34B6h
1001771c  dw 34BCh
1001771e  dw 386Bh
10017720  dw 3879h
10017722  dw 39A1h
10017724  dw 39B8h
10017726  dw 39F0h
10017728  dw 39FAh
1001772a  dw 3A41h
1001772c  dw 3A5Fh
1001772e  dw 3AFBh
10017730  dw 3BA7h
10017732  dw 3C7Ch
10017734  dw 3C9Dh
10017736  dw 3CBCh
10017738  dw 3D23h
1001773a  dw 3DEAh
1001773c  dw 3E04h
1001773e  dw 3E0Ch
10017740  dw 3E36h
10017742  dw 3E59h
10017744  dw 3E81h
10017746  dw 3E8Ah
10017748  dw 3EB2h
1001774a  dw 3EC4h
1001774c  dw 3EFBh
1001774e  dw 3F13h
10017750  dw 3F3Ch
10017752  dw 3F5Ah
10017754  dw 3F86h
10017756  dw 3FB1h
10017758  dw 3FBAh
1001775a  dw 3FE2h
1001775c  dw 3FF4h
1001775e  dw 0h
10017760  IMAGE_BASE_RELOCATION 
10017768  dw 302Bh
1001776a  dw 3043h
1001776c  dw 306Fh
1001776e  dw 3096h
10017770  dw 30C5h
10017772  dw 30FEh
10017774  dw 3146h
10017776  dw 314Ch
10017778  dw 315Ah
1001777a  dw 31A9h
1001777c  dw 31C1h
1001777e  dw 31DFh
10017780  dw 3274h
10017782  dw 327Eh
10017784  dw 329Fh
10017786  dw 3305h
10017788  dw 3318h
1001778a  dw 3340h
1001778c  dw 3363h
1001778e  dw 33A6h
10017790  dw 33BCh
10017792  dw 3402h
10017794  dw 3409h
10017796  dw 3433h
10017798  dw 344Dh
1001779a  dw 3472h
1001779c  dw 347Dh
1001779e  dw 34C4h
100177a0  dw 34D1h
100177a2  dw 34FAh
100177a4  dw 370Eh
100177a6  dw 374Bh
100177a8  IMAGE_BASE_RELOCATION 
100177b0  dw 3250h
100177b2  dw 3254h
100177b4  dw 3258h
100177b6  dw 325Ch
100177b8  dw 3260h
100177ba  dw 3264h
100177bc  dw 3268h
100177be  dw 326Ch
100177c0  IMAGE_BASE_RELOCATION 
100177c8  dw 3A7Ch
100177ca  dw 3A80h
100177cc  dw 3A90h
100177ce  dw 3A98h
100177d0  dw 3A9Ch
100177d2  dw 3AA4h
100177d4  dw 3AA8h
100177d6  dw 3AB4h
100177d8  dw 3AB8h
100177da  dw 3AC8h
100177dc  dw 3AD0h
100177de  dw 3AD4h
100177e0  dw 3AE0h
100177e2  dw 3AE8h
100177e4  dw 3AECh
100177e6  dw 0h
100177e8  IMAGE_BASE_RELOCATION 
100177f0  dw 3588h
100177f2  dw 35A4h
100177f4  dw 35ACh
100177f6  dw 35B4h
100177f8  IMAGE_BASE_RELOCATION 
10017800  dw 300Ch
10017802  dw 3010h
10017804  dw 301Ch
10017806  dw 3028h
10017808  dw 36ECh
1001780a  dw 36F0h
1001780c  dw 36F4h
1001780e  dw 3708h
10017810  dw 3710h
10017812  dw 3714h
10017814  dw 3718h
10017816  dw 371Ch
10017818  dw 3720h
1001781a  dw 3724h
1001781c  dw 3728h
1001781e  dw 3734h
10017820  dw 373Ch
10017822  dw 375Ch
10017824  dw 376Ch
10017826  dw 377Ch
10017828  dw 3924h
1001782a  dw 392Ch
1001782c  dw 3934h
1001782e  dw 393Ch
10017830  dw 3944h
10017832  dw 394Ch
10017834  dw 3954h
10017836  dw 395Ch
10017838  dw 3964h
1001783a  dw 396Ch
1001783c  dw 3974h
1001783e  dw 397Ch
10017840  dw 3984h
10017842  dw 398Ch
10017844  dw 3994h
10017846  dw 399Ch
10017848  dw 39A4h
1001784a  dw 39ACh
1001784c  dw 39B0h
1001784e  dw 39B4h
10017850  dw 39B8h
10017852  dw 39BCh
10017854  IMAGE_BASE_RELOCATION 
1001785c  dw 39D0h
1001785e  dw 39E8h
10017860  dw 39ECh
10017862  dw 3CB8h
10017864  dw 3CC0h
10017866  dw 3F48h
10017868  dw 3F50h
1001786a  dw 3F54h
1001786c  dw 3F58h
1001786e  dw 3F5Ch
10017870  dw 3F60h
10017872  dw 3F64h
10017874  dw 3F68h
10017876  dw 3F6Ch
10017878  dw 3F70h
1001787a  dw 3F74h
1001787c  dw 3F78h
1001787e  dw 3F7Ch
10017880  dw 3F80h
10017882  dw 3F84h
10017884  dw 3F88h
10017886  dw 3F8Ch
10017888  IMAGE_BASE_RELOCATION 
10017890  dw 3210h
10017892  dw 3218h
10017894  dw 3220h
10017896  dw 3228h
10017898  dw 3230h
1001789a  dw 3238h
1001789c  dw 3240h
1001789e  dw 3248h
100178a0  dw 3250h
100178a2  dw 3258h
100178a4  dw 3260h
100178a6  dw 3268h
100178a8  dw 3270h
100178aa  dw 3278h
100178ac  dw 3280h
100178ae  dw 3288h
100178b0  dw 3290h
100178b2  dw 3298h
100178b4  dw 32A0h
100178b6  dw 32A8h
100178b8  dw 32B0h
100178ba  dw 32B8h
100178bc  dw 32C0h
100178be  dw 32C8h
100178c0  dw 32D0h
100178c2  dw 32D8h
100178c4  dw 32E0h
100178c6  dw 32E8h
100178c8  dw 32F0h
100178ca  dw 32F8h
100178cc  dw 3300h
100178ce  dw 3308h
100178d0  dw 3310h
100178d2  dw 3318h
100178d4  dw 3320h
100178d6  dw 3328h
100178d8  dw 3330h
100178da  dw 3338h
100178dc  dw 3340h
100178de  dw 3348h
100178e0  dw 3350h
100178e2  dw 3358h
100178e4  dw 3360h
100178e6  dw 3368h
100178e8  dw 3370h
100178ea  dw 3378h
100178ec  dw 3380h
100178ee  dw 3388h
100178f0  dw 3390h
100178f2  dw 3398h
100178f4  dw 33A0h
100178f6  dw 33A8h
100178f8  dw 33B0h
100178fa  dw 33B8h
100178fc  dw 33C0h
100178fe  dw 33C8h
10017900  dw 33D0h
10017902  dw 33D8h
10017904  dw 33E0h
10017906  dw 33E8h
10017908  dw 33F0h
1001790a  dw 33F8h
1001790c  dw 3400h
1001790e  dw 3408h
10017910  dw 3410h
10017912  dw 3418h
10017914  dw 3420h
10017916  dw 3428h
10017918  dw 3430h
1001791a  dw 3438h
1001791c  dw 3440h
1001791e  dw 3448h
10017920  dw 3450h
10017922  dw 3458h
10017924  dw 3460h
10017926  dw 3468h
10017928  dw 3470h
1001792a  dw 3478h
1001792c  dw 3480h
1001792e  dw 3488h
10017930  dw 3490h
10017932  dw 3498h
10017934  dw 34A0h
10017936  dw 34A8h
10017938  dw 34B0h
1001793a  dw 34B8h
1001793c  dw 34C0h
1001793e  dw 34C8h
10017940  dw 34D0h
10017942  dw 34D8h
10017944  dw 34E0h
10017946  dw 34E8h
10017948  dw 34F0h
1001794a  dw 34F8h
1001794c  dw 3500h
1001794e  dw 3508h
10017950  dw 3510h
10017952  dw 3518h
10017954  dw 3520h
10017956  dw 3528h
10017958  dw 3530h
1001795a  dw 3538h
1001795c  dw 3540h
1001795e  dw 3548h
10017960  dw 3550h
10017962  dw 3558h
10017964  dw 3560h
10017966  dw 3568h
10017968  dw 3570h
1001796a  dw 3578h
1001796c  dw 3580h
1001796e  dw 3588h
10017970  dw 3590h
10017972  dw 3598h
10017974  dw 35A0h
10017976  dw 35A8h
10017978  dw 35B0h
1001797a  dw 35B8h
1001797c  dw 35C0h
1001797e  dw 35C8h
10017980  dw 35D0h
10017982  dw 35D8h
10017984  dw 35E0h
10017986  dw 35E8h
10017988  dw 35F0h
1001798a  dw 35F8h
1001798c  dw 3600h
1001798e  dw 3608h
10017990  dw 3610h
10017992  dw 3618h
10017994  dw 3620h
10017996  dw 3628h
10017998  dw 3630h
1001799a  dw 3638h
1001799c  dw 3640h
1001799e  dw 3648h
100179a0  dw 3650h
100179a2  dw 3658h
100179a4  dw 3660h
100179a6  dw 3668h
100179a8  dw 3670h
100179aa  dw 3678h
100179ac  dw 3680h
100179ae  dw 3688h
100179b0  dw 3690h
100179b2  dw 3698h
100179b4  dw 36A0h
100179b6  dw 36A8h
100179b8  dw 36B0h
100179ba  dw 36B8h
100179bc  dw 36C0h
100179be  dw 36C8h
100179c0  dw 36D0h
100179c2  dw 36D8h
100179c4  dw 36E0h
100179c6  dw 36E8h
100179c8  dw 36F0h
100179ca  dw 36F8h
100179cc  dw 3700h
100179ce  dw 3708h
100179d0  dw 3710h
100179d2  dw 3718h
100179d4  dw 3720h
100179d6  dw 3728h
100179d8  dw 3730h
100179da  dw 3738h
100179dc  dw 3740h
100179de  dw 3748h
100179e0  dw 3750h
100179e2  dw 3758h
100179e4  dw 3760h
100179e6  dw 3768h
100179e8  dw 3770h
100179ea  dw 3778h
100179ec  dw 3780h
100179ee  dw 3788h
100179f0  dw 3790h
100179f2  dw 3798h
100179f4  dw 37A0h
100179f6  dw 37A8h
100179f8  dw 37B0h
100179fa  dw 37B8h
100179fc  dw 37C0h
100179fe  dw 37C8h
10017a00  dw 37D0h
10017a02  dw 37D8h
10017a04  dw 3A08h
10017a06  dw 3A0Ch
10017a08  dw 3A10h
10017a0a  dw 3A14h
10017a0c  dw 3A18h
10017a0e  dw 3A1Ch
10017a10  dw 3A20h
10017a12  dw 3A24h
10017a14  dw 3A28h
10017a16  dw 3A2Ch
10017a18  dw 3A30h
10017a1a  dw 3A34h
10017a1c  dw 3A38h
10017a1e  dw 3A3Ch
10017a20  dw 3A40h
10017a22  dw 3A44h
10017a24  dw 3A48h
10017a26  dw 3A4Ch
10017a28  dw 3A50h
10017a2a  dw 3A54h
10017a2c  dw 3A58h
10017a2e  dw 3A5Ch
10017a30  dw 3A60h
10017a32  dw 3A64h
10017a34  dw 3A68h
10017a36  dw 3A6Ch
10017a38  dw 3A70h
10017a3a  dw 3A74h
10017a3c  dw 3A78h
10017a3e  dw 3A7Ch
10017a40  dw 3A80h
10017a42  dw 3A84h
10017a44  dw 3A88h
10017a46  dw 3A8Ch
10017a48  dw 3A90h
10017a4a  dw 3A94h
10017a4c  dw 3A98h
10017a4e  dw 3A9Ch
10017a50  dw 3AA0h
10017a52  dw 3AA4h
10017a54  dw 3AA8h
10017a56  dw 3AACh
10017a58  dw 3AB0h
10017a5a  dw 3AB4h
10017a5c  dw 3AC0h
10017a5e  dw 3AC4h
10017a60  dw 3AC8h
10017a62  dw 3ACCh
10017a64  dw 3AD0h
10017a66  dw 3AD4h
10017a68  dw 3AD8h
10017a6a  dw 3ADCh
10017a6c  dw 3AE0h
10017a6e  dw 3AE4h
10017a70  dw 3AF0h
10017a72  dw 3E50h
10017a74  dw 3E54h
10017a76  dw 0h
; undefined 1416 bytes at 10017a78
