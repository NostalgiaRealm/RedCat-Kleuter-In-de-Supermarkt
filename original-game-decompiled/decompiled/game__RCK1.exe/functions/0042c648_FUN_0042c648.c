
/* ==== FUN_0042c648 @ 0042c648 ==== 
 * signature: undefined __stdcall FUN_0042c648(int * param_1)
 * body: 0042c648-0042c6cb
 */

void FUN_0042c648(int *param_1)

{
  int iVar1;
  int iVar2;
  tagRECT local_14;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 4);
  if ((*(short *)(iVar1 + 0x120) != *(short *)(iVar2 + 0x12)) ||
     (*(short *)(iVar2 + 0x10) != *(short *)(iVar1 + 0x11e))) {
    FUN_0042c621(param_1);
  }
  FUN_0040d016((short *)(*param_1 + 8),&local_14.left);
  OffsetRect(&local_14,-(int)*(short *)(iVar2 + 0x12),-(int)*(short *)(iVar2 + 0x10));
  MoveWindow(*(HWND *)(*param_1 + 0x124),local_14.left,local_14.top,local_14.right - local_14.left,
             local_14.bottom - local_14.top,1);
  return;
}


