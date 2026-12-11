
/* ==== FUN_10003180 @ 10003180 ==== 
 * signature: undefined4 __stdcall FUN_10003180(undefined4 param_1, int param_2)
 * body: 10003180-100032e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10003180(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        FUN_100039e0((undefined *)0x0);
      }
      return 1;
    }
    if (0 < DAT_10009e5c) {
      DAT_10009e5c = DAT_10009e5c + -1;
      if (DAT_10009f0c == 0) {
        FUN_100037a0();
      }
      FUN_10003c90();
      FUN_10003910();
      FUN_10004540();
      return 1;
    }
    return 0;
  }
  DAT_10009ed4 = GetVersion();
  if (DAT_10009e6c == 0) {
    if (((char)DAT_10009ed4 == '\x03') && ((DAT_10009ed4 & 0x80000000) != 0)) {
      FUN_10004580(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_10004580(1);
      }
    }
  }
  iVar2 = FUN_10004500();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_10009ee0 = DAT_10009ed4 >> 8 & 0xff;
  _DAT_10009edc = DAT_10009ed4 & 0xff;
  _DAT_10009ed8 = _DAT_10009edc * 0x100 + _DAT_10009ee0;
  DAT_10009ed4 = DAT_10009ed4 >> 0x10;
  iVar2 = FUN_100038b0();
  if (iVar2 == 0) {
    FUN_10004540();
    return 0;
  }
  DAT_1000b2d0 = GetCommandLineA();
  DAT_10009e60 = FUN_100043a0();
  if ((DAT_1000b2d0 != (LPSTR)0x0) && (DAT_10009e60 != (LPSTR)0x0)) {
    FUN_10003a80();
    FUN_10004390();
    FUN_10003de0();
    FUN_10003cf0();
    FUN_10003750();
    DAT_10009e5c = DAT_10009e5c + 1;
    return 1;
  }
  FUN_10003910();
  FUN_10004540();
  return 0;
}


