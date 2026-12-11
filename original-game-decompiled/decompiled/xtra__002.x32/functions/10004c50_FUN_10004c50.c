
/* ==== FUN_10004c50 @ 10004c50 ==== 
 * signature: undefined4 __stdcall FUN_10004c50(undefined4 param_1, int param_2)
 * body: 10004c50-10004db2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10004c50(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        FUN_100061a0((undefined *)0x0);
      }
      return 1;
    }
    if (0 < DAT_10013f08) {
      DAT_10013f08 = DAT_10013f08 + -1;
      if (DAT_10013fbc == 0) {
        FUN_100065e0();
      }
      FUN_10006900();
      FUN_100060d0();
      FUN_100071b0();
      return 1;
    }
    return 0;
  }
  DAT_10013f84 = GetVersion();
  if (DAT_10013f18 == 0) {
    if (((char)DAT_10013f84 == '\x03') && ((DAT_10013f84 & 0x80000000) != 0)) {
      FUN_100071f0(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_100071f0(1);
      }
    }
  }
  iVar2 = FUN_10007170();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_10013f90 = DAT_10013f84 >> 8 & 0xff;
  _DAT_10013f8c = DAT_10013f84 & 0xff;
  _DAT_10013f88 = _DAT_10013f8c * 0x100 + _DAT_10013f90;
  DAT_10013f84 = DAT_10013f84 >> 0x10;
  iVar2 = FUN_10006070();
  if (iVar2 == 0) {
    FUN_100071b0();
    return 0;
  }
  DAT_100154cc = GetCommandLineA();
  DAT_10013f0c = FUN_10007010();
  if ((DAT_100154cc != (LPSTR)0x0) && (DAT_10013f0c != (LPSTR)0x0)) {
    FUN_100066f0();
    FUN_10007000();
    FUN_10006a50();
    FUN_10006960();
    FUN_10006590();
    DAT_10013f08 = DAT_10013f08 + 1;
    return 1;
  }
  FUN_100060d0();
  FUN_100071b0();
  return 0;
}


