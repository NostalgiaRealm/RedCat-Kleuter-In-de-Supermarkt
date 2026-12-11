
/* ==== FUN_00501f59 @ 00501f59 ==== 
 * signature: undefined __stdcall FUN_00501f59(int param_1, short * param_2)
 * body: 00501f59-00502119
 */

void FUN_00501f59(int param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  int local_44 [4];
  int local_34;
  int local_2c;
  tagRECT local_24;
  tagRECT local_14;
  
  if ((DAT_0052c500 == 0) || (*(int *)(**(int **)(param_1 + 0x82) + 0x10) == DAT_0052c500)) {
    DAT_0052c500 = *(int *)(**(int **)(param_1 + 0x82) + 0x10);
    DAT_00537468 = (int)param_2[1];
    DAT_00537470 = (int)param_2[3];
    DAT_0053746c = (int)*param_2;
    DAT_00537474 = (int)param_2[2];
    local_14.left = DAT_00537468;
    local_14.top = DAT_0053746c;
    local_14.right = DAT_00537470;
    local_14.bottom = DAT_00537474;
    iVar1 = FUN_004b663e(0x4e);
    iVar2 = FUN_004b663e(0x4f);
    if ((local_14.right - local_14.left < iVar1) || (local_14.bottom - local_14.top < iVar2)) {
      if (DAT_0052c50c == 0) {
        if (DAT_0052c508 != 0) {
          DVar4 = GetWindowLongA(DAT_00538554,-0x10);
          local_2c = local_14.left;
          local_34 = local_14.right - local_14.left;
          FUN_005025a7(DVar4,0,local_14.left,local_14.top,local_34,local_14.bottom - local_14.top,
                       &local_24);
          FUN_005019c0(local_44);
          FUN_005023ac(&local_24,DVar4,local_44);
          BVar3 = IsZoomed(DAT_00538554);
          if (BVar3 != 0) {
            ShowWindow(DAT_00538554,1);
          }
          SetWindowPos(DAT_00538554,(HWND)0x0,local_24.left,local_24.top,
                       local_24.right - local_24.left,local_24.bottom - local_24.top,0x14);
        }
        OffsetRect(&local_14,-local_14.left,-local_14.top);
      }
    }
    else if ((DAT_0052c508 != 0) && (BVar3 = IsZoomed(DAT_00538554), BVar3 == 0)) {
      ShowWindow(DAT_00538554,3);
      FUN_0050234c();
    }
    param_2[1] = (short)local_14.left;
    param_2[3] = (short)local_14.right;
    *param_2 = (short)local_14.top;
    param_2[2] = (short)local_14.bottom;
  }
  FUN_00501a74(param_2);
  FUN_00501a74(param_2 + 2);
  return;
}


