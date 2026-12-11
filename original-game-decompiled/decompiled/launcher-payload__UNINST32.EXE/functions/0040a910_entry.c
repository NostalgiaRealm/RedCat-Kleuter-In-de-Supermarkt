
/* ==== entry @ 0040a910 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 0040a910-0040aa59;0040aa96-0040aaa4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  byte *pbVar5;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar6;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040e320;
  pcStack_10 = FUN_0040cfb8;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &local_14;
  DVar2 = GetVersion();
  _DAT_0041343c = DVar2 >> 8 & 0xff;
  _DAT_00413438 = DVar2 & 0xff;
  _DAT_00413434 = _DAT_00413438 * 0x100 + _DAT_0041343c;
  _DAT_00413430 = DVar2 >> 0x10;
  iVar3 = FUN_0040bb80();
  if (iVar3 == 0) {
    FUN_0040aae0(0x1c);
  }
  local_8 = 0;
  FUN_0040b3a0();
  FUN_0040ceb0();
  DAT_00413dd0 = (byte *)GetCommandLineA();
  DAT_004133e8 = FUN_0040c870();
  if ((DAT_004133e8 == (LPSTR)0x0) || (DAT_00413dd0 == (byte *)0x0)) {
    FUN_0040b030(0xffffffff);
  }
  FUN_0040c5c0();
  FUN_0040c4d0();
  FUN_0040b000();
  pbVar5 = DAT_00413dd0;
  if (*DAT_00413dd0 == 0x22) {
    while( true ) {
      pbVar6 = pbVar5;
      pbVar5 = pbVar6 + 1;
      bVar1 = *pbVar5;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_0040c470((uint)bVar1);
      if (iVar3 != 0) {
        pbVar5 = pbVar6 + 2;
      }
    }
    if (*pbVar5 == 0x22) {
      pbVar5 = pbVar6 + 2;
    }
  }
  else {
    for (; 0x20 < *pbVar5; pbVar5 = pbVar5 + 1) {
    }
  }
  for (; (*pbVar5 != 0 && (*pbVar5 < 0x21)); pbVar5 = pbVar5 + 1) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  iVar3 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  DVar2 = FUN_00401000(pHVar4,iVar3,(char *)pbVar5);
  FUN_0040b030(DVar2);
  ExceptionList = local_14;
  return;
}


