
/* ==== FUN_10002af1 @ 10002af1 ==== 
 * signature: undefined4 __stdcall FUN_10002af1(undefined4 param_1, int param_2)
 * body: 10002af1-10002bc8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002af1(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_100030da();
    DAT_100093bc = DAT_100093bc + 1;
    DVar1 = GetVersion();
    _DAT_10009b9c = DVar1 >> 8 & 0xff;
    DAT_10009b98 = DVar1 & 0xff;
    _DAT_10009b90 = DVar1 >> 0x10;
    _DAT_10009b94 = DAT_10009b98 * 0x100 + _DAT_10009b9c;
    iVar2 = FUN_1000413b();
    if (iVar2 == 0) {
      FUN_10003101();
      return 0;
    }
    FUN_100045ec();
    DAT_100074b0 = GetCommandLineA();
    DAT_100093c0 = GetEnvironmentStrings();
    FUN_10002fd7();
    FUN_1000438c();
    FUN_100042c1();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_100093bc < 1) {
      return 0;
    }
    DAT_100093bc = DAT_100093bc + -1;
    if (DAT_10009bc8 == 0) {
      FUN_1000406b();
    }
    FUN_1000419c();
    FUN_10003101();
  }
  else if (param_2 == 3) {
    __freeptd((_ptiddata)0x0);
  }
  return 1;
}


