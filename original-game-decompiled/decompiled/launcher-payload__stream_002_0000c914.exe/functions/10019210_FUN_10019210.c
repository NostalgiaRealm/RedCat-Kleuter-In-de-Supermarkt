
/* ==== FUN_10019210 @ 10019210 ==== 
 * signature: undefined4 __stdcall FUN_10019210(undefined4 param_1, int param_2)
 * body: 10019210-100192e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10019210(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    DAT_10024bfc = GetVersion();
    iVar1 = FUN_1001988c(1);
    if (iVar1 != 0) {
      _DAT_10024c08 = DAT_10024bfc >> 8 & 0xff;
      _DAT_10024c04 = DAT_10024bfc & 0xff;
      DAT_10024bfc = DAT_10024bfc >> 0x10;
      _DAT_10024c00 = _DAT_10024c04 * 0x100 + _DAT_10024c08;
      iVar1 = FUN_1001b13c();
      if (iVar1 != 0) {
        DAT_10025c24 = GetCommandLineA();
        DAT_10024b84 = FUN_1001b9a0();
        FUN_1001b48a();
        FUN_1001b753();
        FUN_1001b69a();
        FUN_100195f9();
        DAT_10024b80 = DAT_10024b80 + 1;
        goto LAB_100192e3;
      }
      FUN_100198e9();
    }
LAB_10019270:
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      if (DAT_10024b80 < 1) goto LAB_10019270;
      DAT_10024b80 = DAT_10024b80 + -1;
      if (DAT_10024c34 == 0) {
        FUN_10019637();
      }
      FUN_1001b646();
      FUN_1001b190();
      FUN_100198e9();
    }
    else if (param_2 == 3) {
      FUN_1001b228((undefined *)0x0);
    }
LAB_100192e3:
    uVar2 = 1;
  }
  return uVar2;
}


