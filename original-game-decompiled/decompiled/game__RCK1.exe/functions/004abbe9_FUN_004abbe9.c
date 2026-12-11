
/* ==== FUN_004abbe9 @ 004abbe9 ==== 
 * signature: undefined __stdcall FUN_004abbe9(int * param_1, short param_2, short param_3, HDC param_4, RECT * param_5, int param_6, int param_7, uint param_8)
 * body: 004abbe9-004abece
 */

void FUN_004abbe9(int *param_1,short param_2,short param_3,HDC param_4,RECT *param_5,int param_6,
                 int param_7,uint param_8)

{
  undefined4 *extraout_EAX;
  undefined4 *extraout_EAX_00;
  int iVar1;
  int c;
  undefined4 unaff_EBP;
  uint *puVar2;
  COLORREF color;
  byte local_234 [256];
  CHAR local_134;
  CHAR local_133 [255];
  tagSIZE local_34;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  COLORREF local_1c;
  HBRUSH local_18;
  COLORREF local_14;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  ushort local_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if ((param_8 & 1) == 0) {
    local_18 = CreateSolidBrush(*(COLORREF *)(DAT_0052abac + 0x2fe));
    local_1c = SetBkColor(param_4,*(COLORREF *)(DAT_0052abac + 0x2fe));
    if ((param_8 & 2) == 0) {
      color = *(COLORREF *)(DAT_0052abac + 0x302);
    }
    else {
      color = *(COLORREF *)(DAT_0052abac + 0x2fa);
    }
  }
  else {
    local_18 = CreateSolidBrush(*(COLORREF *)(DAT_0052abac + 0x306));
    local_1c = SetBkColor(param_4,*(COLORREF *)(DAT_0052abac + 0x306));
    if ((param_8 & 2) == 0) {
      color = *(COLORREF *)(DAT_0052abac + 0x30a);
    }
    else {
      color = *(COLORREF *)(DAT_0052abac + 0x2fa);
    }
  }
  local_14 = SetTextColor(param_4,color);
  FillRect(param_4,param_5,local_18);
  FUN_004aadfc(param_1,param_2,&local_8);
  if (local_8 != 0) {
    local_2c = param_5->left;
    local_24 = local_2c + param_6;
    local_28 = ((param_5->bottom - param_5->top) - param_7) / 2 + param_5->top;
    local_20 = local_28 + param_7;
    FUN_0050099d(param_4,DAT_0052c3ac,&local_2c,0,1,0xcc0020);
  }
  local_e = (short)param_5->left + (short)param_6 + 4;
  local_10 = (short)param_5->top + 1;
  FUN_004aadd3(param_1,param_2,&local_6);
  if (local_6 == 0x1e) {
    local_a = local_e + 0x10;
    local_c = local_10 + 0x10;
    puVar2 = FUN_004e1365(0x5349434e,param_3 + 0x100);
    if (extraout_EAX != (undefined4 *)0x0) {
      FUN_004abb7c(param_4,&local_10,extraout_EAX);
    }
  }
  else {
    if (local_6 == 0x1d) {
      local_a = local_e + 0x10;
      local_c = local_10 + 0x10;
    }
    else {
      local_a = local_e + 0x20;
      local_c = local_10 + 0x20;
    }
    puVar2 = FUN_004e1365(0x49434f4e,param_3 + 0x100);
    if (extraout_EAX_00 != (undefined4 *)0x0) {
      FUN_004abb09(param_4,&local_10,extraout_EAX_00);
    }
  }
  FUN_004aad90(param_1,param_2,local_234);
  FUN_004e1026(local_234,&local_134);
  iVar1 = lstrlenA(&local_134);
  local_20 = CONCAT22((short)iVar1,(undefined2)local_20);
  GetTextExtentPointA(param_4,s_ABCjpq_0052abf4,6,&local_34);
  SetTextAlign(param_4,0);
  iVar1 = (int)local_10 + ((local_c - local_34.cy) - (int)local_10) / 2;
  TextOutA(param_4,local_a + 6,iVar1,&local_134,(int)local_20._2_2_);
  if (((local_6 != 0) && (local_6 != 0x1d)) && (local_6 != 0x1e)) {
    FUN_004aae25(param_1,param_2,(byte *)((int)&local_20 + 3));
    local_134 = '\0';
    FUN_004a9ce3(&local_134,(byte)local_6,(uint)((local_20 & 0x80000000) != 0));
    SetTextAlign(param_4,2);
    c = lstrlenA(local_133);
    TextOutA(param_4,puVar2[2] - param_6,iVar1,local_133,c);
  }
  SetBkColor(param_4,local_1c);
  SetTextColor(param_4,local_14);
  DeleteObject(local_18);
  return;
}


