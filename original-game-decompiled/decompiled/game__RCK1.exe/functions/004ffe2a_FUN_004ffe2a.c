
/* ==== FUN_004ffe2a @ 004ffe2a ==== 
 * signature: undefined __stdcall FUN_004ffe2a(int param_1, short * param_2, uint * param_3)
 * body: 004ffe2a-004fff9b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ffe2a(int param_1,short *param_2,uint *param_3)

{
  byte *pbVar1;
  HWND hWnd;
  uint uVar2;
  RECT local_20;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  
  hWnd = *(HWND *)(DAT_0052bef4 + 6);
  if (hWnd != (HWND)0x0) {
    if (param_3 != (uint *)0x0) {
      uVar2 = *param_3;
      if ((*(int *)(uVar2 + 10) == DAT_0052bf1c) || (DAT_0052bf20 == *(int *)(uVar2 + 10))) {
        local_c = *(undefined4 *)(uVar2 + 6);
        param_3 = (uint *)0x0;
        local_10 = *(undefined4 *)(uVar2 + 2);
        param_2 = (short *)&local_10;
      }
    }
    if (param_1 != 0) {
      FUN_004fde78((uint)(param_1 == 0),param_2,param_3);
    }
    if (param_2 == (short *)0x0) {
      if (param_3 != (uint *)0x0) {
        local_8 = 0;
        local_6 = 0;
        if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
          FUN_004dc16b(&local_6,&local_8);
        }
        if ((local_6 != 0) || (local_8 != 0)) {
          OffsetRgn(*(HRGN *)(*param_3 + 10),-(int)local_6,-(int)local_8);
        }
        if (param_1 == 0) {
          InvalidateRgn(hWnd,*(HRGN *)(*param_3 + 10),0);
        }
        else {
          ValidateRgn(hWnd,*(HRGN *)(*param_3 + 10));
        }
        if ((local_6 != 0) || (local_8 != 0)) {
          OffsetRgn(*(HRGN *)(*param_3 + 10),(int)local_6,(int)local_8);
        }
      }
    }
    else {
      FUN_0040d016(param_2,&local_20.left);
      if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
        FUN_004dbbfa(&local_20.left);
      }
      if (param_1 == 0) {
        InvalidateRect(hWnd,&local_20,0);
      }
      else {
        ValidateRect(hWnd,&local_20);
      }
    }
    if (param_1 == 0) {
      pbVar1 = (byte *)(**(int **)(DAT_00537970 + 0x82) + 0x15);
      *pbVar1 = *pbVar1 | 1;
      _DAT_00529134 = 0xffff;
      DAT_0053832e._0_1_ = (byte)DAT_0053832e | 0x40;
    }
  }
  return;
}


