
/* ==== FUN_00500012 @ 00500012 ==== 
 * signature: undefined __stdcall FUN_00500012(int param_1, int param_2)
 * body: 00500012-005000f0
 */

void FUN_00500012(int param_1,int param_2)

{
  int *piVar1;
  HWND hWnd;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  
  if (param_2 != param_1) {
    iVar2 = FUN_004feee0();
    piVar1 = (int *)(param_1 + 0x90);
    iVar3 = FUN_00500567(param_1,0,(HWND)0x0);
    if (iVar3 == 0) {
      *DAT_00538784 = *piVar1;
    }
    else {
      *(int *)(iVar3 + 0x90) = *piVar1;
    }
    if (DAT_00537458 == param_1) {
      DAT_00537458 = 0;
    }
    if (param_2 == 0) {
      iVar3 = FUN_00500567(0,0,(HWND)0x0);
      if (iVar3 == 0) {
        *DAT_00538784 = param_1;
      }
      else {
        *(int *)(iVar3 + 0x90) = param_1;
      }
      *piVar1 = 0;
    }
    else {
      *piVar1 = *(int *)(param_2 + 0x90);
      *(int *)(param_2 + 0x90) = param_1;
    }
    hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
    if (param_2 == 0) {
      SetWindowPos(hWnd,(HWND)0x1,0,0,0,0,0x13);
      FUN_0050082d(2);
    }
    else {
      iVar5 = 1;
      iVar3 = 1;
      BVar4 = IsWindowVisible(hWnd);
      FUN_004fe0fc(param_1,BVar4,iVar3,iVar5);
    }
    iVar5 = 1;
    iVar3 = FUN_004feee0();
    FUN_004fe1e6(iVar2,iVar3,iVar5);
  }
  return;
}


