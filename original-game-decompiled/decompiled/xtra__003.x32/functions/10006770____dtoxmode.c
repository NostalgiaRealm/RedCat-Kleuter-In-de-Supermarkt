
/* ==== ___dtoxmode @ 10006770 ==== 
 * signature: undefined4 __cdecl ___dtoxmode(uint param_1, uchar * param_2)
 * body: 10006770-10006843
 * note: Library Function - Single Match  ___dtoxmode  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___dtoxmode
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___dtoxmode(uint param_1,uchar *param_2)

{
  uchar uVar1;
  uchar *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  
  puVar2 = param_2;
  if (param_2[1] == ':') {
    puVar2 = param_2 + 2;
  }
  uVar1 = *puVar2;
  if ((((uVar1 == '\\') || (uVar1 == '/')) && (puVar2[1] == '\0')) ||
     (((param_1 & 0x10) != 0 || (uVar6 = 0x8000, uVar1 == '\0')))) {
    uVar6 = 0x4040;
  }
  uVar6 = uVar6 | (-(ushort)((param_1 & 1) == 0) & 0x80) + 0x100;
  puVar2 = __mbsrchr(param_2,0x2e);
  iVar4 = 0;
  if (puVar2 != (uchar *)0x0) {
    iVar3 = __mbsicmp(puVar2,".exe");
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar3 = __mbsicmp(puVar2,".cmd");
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar3 = __mbsicmp(puVar2,".bat");
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = __mbsicmp(puVar2,".com");
          if (iVar4 != 0) goto LAB_10006821;
        }
      }
    }
    uVar6 = uVar6 | 0x40;
  }
LAB_10006821:
  uVar5 = CONCAT22((short)((uint)iVar4 >> 0x10),uVar6) & 0xffff01c0;
  uVar6 = uVar6 | (ushort)uVar5 >> 3;
  uVar5 = CONCAT22((short)(uVar5 >> 0x10),uVar6) & 0xffff01c0;
  return CONCAT22((short)(uVar5 >> 0x10),uVar6 | (ushort)uVar5 >> 6);
}


