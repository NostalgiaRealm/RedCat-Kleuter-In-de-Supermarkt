
/* ==== FUN_0050088b @ 0050088b ==== 
 * signature: undefined __stdcall FUN_0050088b(int param_1, HWND param_2)
 * body: 0050088b-0050097c
 */

void FUN_0050088b(int param_1,HWND param_2)

{
  HDC hdc;
  uint uVar1;
  int iVar2;
  short *psVar3;
  tagRECT local_28;
  tagPOINT local_18;
  tagPOINT local_10;
  HWND local_8;
  
  if (param_1 != 0) {
    if ((*(short *)(param_1 + 6) == -0x4000) || (*(short *)(param_1 + 6) == -0x2000)) {
      psVar3 = (short *)(**(int **)(param_1 + 2) + 6);
    }
    else {
      psVar3 = (short *)(param_1 + 8);
    }
    local_8 = GetParent(param_2);
    hdc = GetDC(local_8);
    GetClientRect(param_2,&local_28);
    local_10.x = local_28.left;
    local_10.y = local_28.top;
    ClientToScreen(param_2,&local_10);
    local_18.y = 0;
    local_18.x = 0;
    uVar1 = GetWindowLongA(param_2,-0x10);
    if ((uVar1 & 0x40000000) != 0) {
      ClientToScreen(local_8,&local_18);
    }
    psVar3[1] = -((short)local_18.x + (short)local_10.x);
    iVar2 = GetSystemMetrics(4);
    *psVar3 = ((-1 - (short)iVar2) - (short)local_18.y) - (short)local_10.y;
    iVar2 = GetDeviceCaps(hdc,8);
    psVar3[3] = psVar3[1] + (short)iVar2;
    iVar2 = GetDeviceCaps(hdc,10);
    psVar3[2] = *psVar3 + (short)iVar2 + -1;
    ReleaseDC(local_8,hdc);
  }
  return;
}


