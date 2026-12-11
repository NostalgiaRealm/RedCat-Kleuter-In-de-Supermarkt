
/* ==== FUN_0042bb13 @ 0042bb13 ==== 
 * signature: undefined __stdcall FUN_0042bb13(int * param_1, HWND param_2, short param_3)
 * body: 0042bb13-0042bbec
 */

void FUN_0042bb13(int *param_1,HWND param_2,short param_3)

{
  HWND hWnd;
  int iVar1;
  undefined1 local_14 [16];
  
  if (param_3 == 0) {
    hWnd = *(HWND *)(**(int **)(*(int *)(*param_1 + 4) + 0x82) + 0x10);
    ValidateRect(param_2,(RECT *)0x0);
    GetWindowRect(param_2,(LPRECT)local_14);
    SetWindowPos(param_2,(HWND)0x0,0,0,0,0,0x9f);
    ScreenToClient(hWnd,(LPPOINT)local_14);
    ScreenToClient(hWnd,(LPPOINT)(local_14 + 8));
    if (*(char *)(*param_1 + 0x122) != '\0') {
      FUN_0042ba73(param_1);
    }
    InvalidateRect(hWnd,(RECT *)local_14,0);
  }
  else {
    SetWindowPos(param_2,(HWND)0x0,0,0,0,0,0x5f);
    iVar1 = *param_1;
    if ((*(int *)(iVar1 + 0x18) == 0x10) && (*(short *)(iVar1 + 0x14) < *(short *)(iVar1 + 0x16))) {
      EnableWindow(param_2,1);
    }
    FUN_0042c648(param_1);
    InvalidateRect(param_2,(RECT *)0x0,0);
    UpdateWindow(param_2);
  }
  return;
}


