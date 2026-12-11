
/* ==== FUN_0042bd1a @ 0042bd1a ==== 
 * signature: undefined __stdcall FUN_0042bd1a(int * param_1, short param_2)
 * body: 0042bd1a-0042bdf3
 */

void FUN_0042bd1a(int *param_1,short param_2)

{
  int iVar1;
  int iVar2;
  HWND hWnd;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + 0x18);
    if ((iVar2 == 3) && (param_2 < 1)) {
      param_2 = 0;
    }
    else {
      if (param_2 < *(short *)(iVar1 + 0x14)) {
        param_2 = *(short *)(iVar1 + 0x14);
      }
      if (*(short *)(iVar1 + 0x16) < param_2) {
        param_2 = *(short *)(iVar1 + 0x16);
      }
    }
    *(short *)(iVar1 + 0x12) = param_2;
    hWnd = *(HWND *)(*param_1 + 0x124);
    if (iVar2 == 0) {
      SendMessageA(hWnd,0xf3,(int)param_2,0);
    }
    else if (iVar2 == 1) {
      SendMessageA(hWnd,0xf1,(int)param_2,0);
    }
    else if (iVar2 == 2) {
      SendMessageA(hWnd,0xf1,(int)param_2,0);
    }
    else if (iVar2 == 0x10) {
      SetScrollPos(hWnd,2,(int)param_2,1);
    }
    else if (iVar2 == 3) {
      if (0 < param_2) {
        SendMessageA(hWnd,0x14e,(int)param_2 - 1,0);
      }
    }
    else {
      FUN_0042bab5(param_1,0x81);
    }
  }
  return;
}


