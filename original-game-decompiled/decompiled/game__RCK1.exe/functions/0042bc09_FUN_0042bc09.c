
/* ==== FUN_0042bc09 @ 0042bc09 ==== 
 * signature: undefined __stdcall FUN_0042bc09(int * param_1, short param_2)
 * body: 0042bc09-0042bcf6
 */

void FUN_0042bc09(int *param_1,short param_2)

{
  int iVar1;
  int iVar2;
  HWND hWnd;
  int iVar3;
  HWND pHVar4;
  bool bVar5;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + 4);
    hWnd = *(HWND *)(iVar1 + 0x124);
    iVar3 = *(int *)(iVar1 + 0x18);
    if (iVar3 == 0x10) {
      bVar5 = true;
    }
    else {
      bVar5 = *(char *)(iVar1 + 0x11) != (char)param_2;
    }
    *(char *)(iVar1 + 0x11) = (char)param_2;
    if ((((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) || ((iVar3 == 3 || (iVar3 == 0x10)))) {
      if (param_2 == 0xff) {
        pHVar4 = GetFocus();
        if (pHVar4 == hWnd) {
          if ((*(byte *)(**(int **)(iVar2 + 0x82) + 0x15) & 0x80) == 0) {
            FUN_004637c8(DAT_00538554);
          }
          else {
            FUN_0043fac9(iVar2,hWnd);
          }
        }
      }
      if (((iVar3 != 0x10) || (param_2 != 0)) ||
         (*(short *)(*param_1 + 0x14) < *(short *)(*param_1 + 0x16))) {
        EnableWindow(hWnd,(uint)(param_2 != 0xff));
        if (iVar3 == 0x10) {
          InvalidateRect(hWnd,(RECT *)0x0,0);
          UpdateWindow(hWnd);
        }
      }
    }
    else if (bVar5) {
      FUN_0042bab5(param_1,0);
    }
  }
  return;
}


