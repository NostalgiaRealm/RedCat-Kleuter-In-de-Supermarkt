
/* ==== FUN_004c1f09 @ 004c1f09 ==== 
 * signature: undefined4 __stdcall FUN_004c1f09(HWND param_1, int param_2)
 * body: 004c1f09-004c1fd3
 */

undefined4 FUN_004c1f09(HWND param_1,int param_2)

{
  undefined4 uVar1;
  HWND pHVar2;
  int cy;
  int cx;
  int iVar3;
  int iVar4;
  UINT uFlags;
  tagRECT local_24;
  tagRECT local_14;
  
  if (param_2 == 0x110) {
    pHVar2 = GetDlgItem(param_1,2);
    FUN_004637c8(pHVar2);
    SetDlgItemTextA(param_1,0x192,&DAT_0052b419);
    GetWindowRect(DAT_005387cc,&local_24);
    GetWindowRect(param_1,&local_14);
    uFlags = 5;
    cy = local_14.bottom - local_14.top;
    iVar4 = (local_14.top - local_14.bottom) - local_24.top;
    cx = local_14.right - local_14.left;
    iVar3 = GetSystemMetrics(4);
    SetWindowPos(param_1,(HWND)0x0,
                 (((local_14.left - local_14.right) - local_24.left) + local_24.right >> 1) +
                 local_24.left,(iVar4 + local_24.bottom >> 1) + iVar3 + local_24.top + 8,cx,cy,
                 uFlags);
    uVar1 = 1;
  }
  else if (param_2 == 0x111) {
    uVar1 = 1;
    DAT_00536654 = 1;
    DAT_005366b0 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


