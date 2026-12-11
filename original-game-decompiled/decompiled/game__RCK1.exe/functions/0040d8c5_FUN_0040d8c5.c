
/* ==== FUN_0040d8c5 @ 0040d8c5 ==== 
 * signature: undefined4 __stdcall FUN_0040d8c5(HINSTANCE param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040d8c5-0040d98b
 */

undefined4 FUN_0040d8c5(HINSTANCE param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  
  iVar3 = 0;
  GlobalCompact(0xffffffff);
  DAT_0052e248 = &DAT_005280ec;
  FUN_0050fe80((ushort *)&DAT_0052e148,0x100);
  if (param_2 == 0) {
    bVar1 = FUN_0040d18f(param_1,0x1000);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      iVar2 = __setjmp3((undefined4 *)&DAT_0052e108,0,unaff_ESI,iVar3);
      if (iVar2 == 0) {
        iVar2 = FUN_0040d7fb(param_1,param_4);
        if (iVar2 != 0) {
          iVar3 = FUN_004c0288();
        }
      }
      FUN_0040d98c((uint)(iVar3 != 0));
      if (DAT_00538554 != (HWND)0x0) {
        DestroyWindow(DAT_00538554);
      }
      UnregisterClassA(s_MMDialogWndClass_005282d4,param_1);
      UnregisterClassA(s_ASISubWndClass_0052828c,param_1);
      UnregisterClassA(s_ASIMainWndClass_0052829c,param_1);
    }
  }
  return 0;
}


