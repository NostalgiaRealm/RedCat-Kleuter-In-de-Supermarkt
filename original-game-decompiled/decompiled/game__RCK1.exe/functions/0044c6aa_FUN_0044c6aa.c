
/* ==== FUN_0044c6aa @ 0044c6aa ==== 
 * signature: undefined4 __stdcall FUN_0044c6aa(int param_1, undefined4 * param_2)
 * body: 0044c6aa-0044c6ef
 */

undefined4 FUN_0044c6aa(int param_1,undefined4 *param_2)

{
  HWND hWnd;
  HDC pHVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 == 0) {
    uVar2 = 0x80040001;
  }
  else {
    hWnd = (HWND)FUN_0043fed8(param_1);
    *param_2 = 1;
    param_2[2] = hWnd;
    pHVar1 = GetDC(hWnd);
    param_2[1] = pHVar1;
    param_2[6] = param_1;
    param_2[5] = 9;
    param_2[7] = param_1;
  }
  return uVar2;
}


