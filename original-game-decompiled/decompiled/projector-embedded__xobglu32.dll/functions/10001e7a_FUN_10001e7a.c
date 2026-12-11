
/* ==== FUN_10001e7a @ 10001e7a ==== 
 * signature: undefined4 __stdcall FUN_10001e7a(undefined4 param_1, int param_2)
 * body: 10001e7a-10001f51
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001e7a(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_10002302();
    DAT_1000617c = DAT_1000617c + 1;
    DVar1 = GetVersion();
    _DAT_1000619c = DVar1 >> 8 & 0xff;
    DAT_10006198 = DVar1 & 0xff;
    _DAT_10006190 = DVar1 >> 0x10;
    _DAT_10006194 = DAT_10006198 * 0x100 + _DAT_1000619c;
    iVar2 = FUN_10002170();
    if (iVar2 == 0) {
      FUN_10002329();
      return 0;
    }
    FUN_100029c8();
    DAT_1000446c = GetCommandLineA();
    DAT_10006180 = GetEnvironmentStrings();
    FUN_100029bd();
    FUN_100024d4();
    FUN_10002409();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_1000617c < 1) {
      return 0;
    }
    DAT_1000617c = DAT_1000617c + -1;
    if (DAT_100061c8 == 0) {
      FUN_10002091();
    }
    FUN_100021d1();
    FUN_10002329();
  }
  else if (param_2 == 3) {
    __freeptd((_ptiddata)0x0);
  }
  return 1;
}


