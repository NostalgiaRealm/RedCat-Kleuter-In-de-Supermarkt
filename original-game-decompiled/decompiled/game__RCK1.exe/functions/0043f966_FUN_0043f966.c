
/* ==== FUN_0043f966 @ 0043f966 ==== 
 * signature: undefined __stdcall FUN_0043f966(int param_1)
 * body: 0043f966-0043fa5a
 */

void FUN_0043f966(int param_1)

{
  HWND pHVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  HWND pHVar5;
  BOOL BVar6;
  
  iVar4 = FUN_004feee0();
  if (iVar4 != param_1) {
    return;
  }
  pHVar1 = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  sVar2 = FUN_0043f8dd(pHVar1);
  if ((0 < sVar2) &&
     ((((pHVar5 = FUN_0043f699(param_1,pHVar1,0,sVar2), pHVar5 == (HWND)0x0 ||
        (iVar4 = FUN_0043f919(pHVar1,pHVar5), iVar4 == 0)) ||
       (BVar6 = IsWindowVisible(pHVar5), BVar6 == 0)) ||
      (BVar6 = IsWindowEnabled(pHVar5), BVar6 == 0)))) {
    sVar2 = 0;
  }
  if (sVar2 == 0) {
    sVar3 = *(short *)(param_1 + 0xa8);
    if ((0 < sVar3) || (sVar3 = *(short *)(param_1 + 0xa6), 0 < sVar3)) {
      sVar2 = sVar3;
    }
    if (0 < sVar2) {
      pHVar5 = FUN_0043f699(param_1,pHVar1,0,sVar2);
      if (((pHVar5 == (HWND)0x0) || (BVar6 = IsWindowVisible(pHVar5), BVar6 == 0)) ||
         (BVar6 = IsWindowEnabled(pHVar5), BVar6 == 0)) {
        sVar2 = 0;
      }
      else {
        FUN_004637c8(pHVar5);
      }
      if (0 < sVar2) goto LAB_0043fa33;
    }
    FUN_0043f73f(param_1,pHVar1,0,1);
  }
  if (sVar2 < 1) {
    return;
  }
LAB_0043fa33:
  if (*(short *)(param_1 + 0xa6) != sVar2) {
    iVar4 = FUN_0042f511(param_1);
    if (iVar4 == 0) {
      sVar2 = -1;
    }
    FUN_0042f812(param_1,sVar2,0);
  }
  return;
}


