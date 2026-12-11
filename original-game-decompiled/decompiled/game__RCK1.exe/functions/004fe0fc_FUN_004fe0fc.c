
/* ==== FUN_004fe0fc @ 004fe0fc ==== 
 * signature: undefined __stdcall FUN_004fe0fc(int param_1, int param_2, int param_3, int param_4)
 * body: 004fe0fc-004fe1e5
 */

void FUN_004fe0fc(int param_1,int param_2,int param_3,int param_4)

{
  HWND hWnd;
  HWND pHVar1;
  int iVar2;
  uint uVar3;
  BOOL BVar4;
  UINT uFlags;
  
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  FUN_004dba15(param_1,(short)param_2);
  pHVar1 = GetParent(hWnd);
  iVar2 = FUN_00500567(param_1,1,pHVar1);
  if (iVar2 == 0) {
    pHVar1 = (HWND)0x0;
LAB_004fe170:
    if (param_2 != 0) {
      uFlags = 0x73;
      BVar4 = IsWindowVisible(hWnd);
      if (BVar4 != 0) {
        uFlags = 0x33;
      }
      goto LAB_004fe18f;
    }
  }
  else {
    pHVar1 = *(HWND *)(**(int **)(iVar2 + 0x82) + 0x10);
    if (param_2 != 0) {
      uVar3 = GetWindowLongA(hWnd,-0x10);
      if ((uVar3 & 0x80000000) == 0) {
        uVar3 = GetWindowLongA(pHVar1,-0x10);
        if ((uVar3 & 0x80000000) == 0) goto LAB_004fe170;
      }
      pHVar1 = (HWND)0x0;
      FUN_005005bb(param_1);
      goto LAB_004fe170;
    }
  }
  uFlags = 0x93;
LAB_004fe18f:
  if (param_4 == 0) {
    if (pHVar1 != (HWND)0x0) {
      uFlags = uFlags | 4;
    }
  }
  else if (((param_2 != 0) && (param_3 != 0)) && (pHVar1 == (HWND)0x0)) {
    uFlags = uFlags & 0xffffffef;
  }
  SetWindowPos(hWnd,pHVar1,0,0,0,0,uFlags);
  DAT_0052c3e4 = 0;
  FUN_0050082d(2);
  if (param_2 != 0) {
    FUN_004ff609(param_1);
  }
  return;
}


