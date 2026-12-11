
/* ==== __dosmaperr @ 10007b70 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10007b70-10007bd8
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  int iVar1;
  ulong *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_10013ab0;
  _DAT_10013c1c = param_1;
  do {
    if (*puVar2 == param_1) {
      _DAT_10013c18 = *(undefined4 *)(iVar1 * 8 + 0x10013ab4);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (puVar2 < &DAT_10013c18);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_10013c18 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    _DAT_10013c18 = 8;
    return;
  }
  _DAT_10013c18 = 0x16;
  return;
}


