
/* ==== FUN_004dcef5 @ 004dcef5 ==== 
 * signature: undefined __stdcall FUN_004dcef5(int param_1, short * param_2, short * param_3, short * param_4)
 * body: 004dcef5-004dcfb4
 */

void FUN_004dcef5(int param_1,short *param_2,short *param_3,short *param_4)

{
  int iVar1;
  int Y;
  int X;
  tagRECT local_24;
  tagRECT local_14;
  
  iVar1 = FUN_004dc9fd(param_1);
  if (-1 < iVar1) {
    X = (int)param_4[1];
    Y = (int)*param_4;
    MoveWindow(*(HWND *)(&DAT_005369b0 + iVar1 * 0xc),X,Y,param_4[3] - X,param_4[2] - Y,1);
    local_14.left = (LONG)param_2[1];
    local_14.right = (LONG)param_2[3];
    local_14.top = (LONG)*param_2;
    local_14.bottom = (LONG)param_2[2];
    OffsetRect(&local_14,-X,-Y);
    if (param_3 != (short *)0x0) {
      local_24.left = (LONG)param_3[1];
      local_24.right = (LONG)param_3[3];
      local_24.top = (LONG)*param_3;
      local_24.bottom = (LONG)param_3[2];
      OffsetRect(&local_24,-X,-Y);
    }
    FUN_00505e4e();
  }
  return;
}


