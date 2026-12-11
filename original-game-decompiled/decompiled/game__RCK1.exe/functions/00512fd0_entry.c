
/* ==== entry @ 00512fd0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00512fd0-00513114
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  uint uVar3;
  HMODULE pHVar4;
  UINT UVar5;
  byte *pbVar6;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  int iVar7;
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_00527228;
  pcStack_10 = FUN_00513300;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_0052cc98 = DVar2 >> 8 & 0xff;
  DAT_0052cc8c = DVar2 >> 0x10;
  _DAT_0052cc94 = DVar2 & 0xff;
  _DAT_0052cc90 = _DAT_0052cc94 * 0x100 + _DAT_0052cc98;
  FUN_00519d50();
  local_8 = 0;
  FUN_00516cb0();
  ___initmbctable();
  DAT_00539904 = (byte *)GetCommandLineA();
  DAT_0052cd44 = FUN_00519bb0();
  if ((DAT_0052cd44 == (ushort *)0x0) || (DAT_00539904 == (byte *)0x0)) {
    FUN_00510f80(0xffffffff);
  }
  __setargv();
  FUN_00519850();
  __cinit(unaff_EDI);
  bVar1 = *DAT_00539904;
  pbVar6 = DAT_00539904;
  if (bVar1 == 0x22) {
    pbVar6 = DAT_00539904 + 1;
    if (*pbVar6 != 0x22) {
      do {
        if (*pbVar6 == 0) break;
        iVar7 = __ismbblead((uint)*pbVar6);
        if (iVar7 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      } while (*pbVar6 != 0x22);
      if (*pbVar6 != 0x22) goto LAB_005130c7;
    }
    pbVar6 = pbVar6 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_005130c7:
  bVar1 = *pbVar6;
  while ((bVar1 != 0 && (*pbVar6 < 0x21))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  uVar3 = 10;
  if ((local_74.dwFlags & 1) != 0) {
    uVar3 = local_74._48_4_ & 0xffff;
  }
  iVar7 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_0040d8c5(pHVar4,iVar7,pbVar6,uVar3);
  FUN_00510f80(UVar5);
  FUN_0051313c();
  return;
}


