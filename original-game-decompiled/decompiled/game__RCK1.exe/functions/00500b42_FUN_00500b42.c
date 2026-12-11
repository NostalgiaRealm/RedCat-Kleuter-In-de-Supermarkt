
/* ==== FUN_00500b42 @ 00500b42 ==== 
 * signature: undefined __stdcall FUN_00500b42(int * param_1, int param_2, int param_3, int * param_4, int * param_5, int * param_6, int * param_7, int * param_8, int * param_9)
 * body: 00500b42-00500d3a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00500b42(int *param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7,int *param_8,int *param_9)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  tagRECT local_24;
  int local_14;
  int local_10;
  int local_c;
  
  local_24.left = *param_1;
  local_24.top = param_1[1];
  local_24.right = param_1[2];
  local_24.bottom = param_1[3];
  OffsetRect(&local_24,-*param_1,-param_1[1]);
  if (param_4 != (int *)0x0) {
    *param_4 = local_24.left;
    param_4[1] = local_24.top;
    param_4[2] = local_24.right;
    param_4[3] = local_24.bottom;
  }
  local_14 = local_24.left;
  local_10 = local_24.top;
  local_c = local_24.right;
  if ((3 < DAT_005387c0) || ((DAT_005387c0 == 3 && (0x94 < DAT_005387c1)))) {
    local_14 = local_24.left + DAT_0052c3bc;
    local_c = local_24.right - DAT_0052c3bc;
    local_10 = local_24.top + DAT_0052c3c0;
  }
  iVar1 = local_10 + DAT_0052c3b8;
  if (param_6 != (int *)0x0) {
    *param_6 = local_14;
    param_6[1] = local_10;
    param_6[2] = local_c;
    param_6[3] = iVar1;
  }
  if (param_7 == (int *)0x0) goto LAB_00500c3d;
  *param_7 = local_14;
  param_7[1] = local_10;
  param_7[2] = local_c;
  param_7[3] = iVar1;
  if ((DAT_005387c0 < 4) && ((DAT_005387c0 != 3 || (DAT_005387c1 < 0x95)))) {
    bVar3 = param_2 != 0;
    param_2 = param_3;
    if (bVar3) {
      *param_7 = *param_7 + DAT_0052c3c4;
    }
LAB_00500c24:
    iVar2 = DAT_0052c3c4;
    if (param_2 != 0) goto LAB_00500c2b;
  }
  else {
    if (param_3 == 0) goto LAB_00500c24;
    iVar2 = DAT_0052c3c4 * 2 + DAT_0052c3cc;
LAB_00500c2b:
    param_7[2] = param_7[2] - iVar2;
  }
  *param_7 = *param_7 + DAT_0052c3bc;
  param_7[2] = param_7[2] - DAT_0052c3bc;
LAB_00500c3d:
  if (param_5 != (int *)0x0) {
    *param_5 = local_24.left;
    param_5[1] = local_24.top;
    param_5[2] = local_24.right;
    param_5[3] = local_24.bottom;
    param_5[1] = iVar1;
    *param_5 = *param_5 + DAT_0052c3bc;
    param_5[2] = param_5[2] - DAT_0052c3bc;
    param_5[3] = param_5[3] - DAT_0052c3bc;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = local_14;
    param_8[1] = local_10;
    param_8[2] = local_c;
    param_8[3] = iVar1;
    if ((DAT_005387c0 < 4) && ((DAT_005387c0 != 3 || (DAT_005387c1 < 0x95)))) {
      param_8[2] = *param_8 + DAT_0052c3c4;
    }
    else {
      iVar2 = param_8[2] - DAT_0052c3cc;
      param_8[2] = iVar2;
      *param_8 = iVar2 - DAT_0052c3c4;
      iVar2 = param_8[1] + _DAT_0052c3d0;
      param_8[1] = iVar2;
      param_8[3] = DAT_0052c3c8 + iVar2;
    }
  }
  if (param_9 != (int *)0x0) {
    *param_9 = local_14;
    param_9[1] = local_10;
    param_9[2] = local_c;
    param_9[3] = iVar1;
    if ((DAT_005387c0 < 4) && ((DAT_005387c0 != 3 || (DAT_005387c1 < 0x95)))) {
      *param_9 = param_9[2] - DAT_0052c3c4;
    }
    else {
      iVar1 = (param_9[2] + DAT_0052c3cc * -2) - DAT_0052c3c4;
      param_9[2] = iVar1;
      *param_9 = iVar1 - DAT_0052c3c4;
      iVar1 = param_9[1] + _DAT_0052c3d0;
      param_9[1] = iVar1;
      param_9[3] = DAT_0052c3c8 + iVar1;
    }
  }
  return;
}


