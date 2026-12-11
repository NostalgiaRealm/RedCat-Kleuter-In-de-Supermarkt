
/* ==== FUN_00457400 @ 00457400 ==== 
 * signature: undefined4 __stdcall FUN_00457400(int * param_1, int * param_2, int * param_3, int * param_4, HRGN param_5)
 * body: 00457400-004575f0
 */

undefined4 FUN_00457400(int *param_1,int *param_2,int *param_3,int *param_4,HRGN param_5)

{
  int xSrc;
  int ySrc;
  int iVar1;
  int iVar2;
  BITMAPINFO *lpbmi;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  HDC local_c;
  HRGN local_8;
  
  local_c = (HDC)param_2[1];
  local_30 = 0;
  local_8 = (HRGN)0x0;
  if (param_5 != (HRGN)0x0) {
    local_8 = CreateRectRgn(0,0,0,0);
    iVar1 = GetClipRgn(local_c,local_8);
    if (iVar1 == 0) {
      DeleteObject(local_8);
      local_8 = (HRGN)0x0;
    }
    SelectClipRgn(local_c,param_5);
  }
  iVar1 = *param_1;
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      local_28 = param_3[1];
      local_20 = param_3[3];
      lpbmi = (BITMAPINFO *)param_1[2];
      iVar1 = (lpbmi->bmiHeader).biHeight;
      local_2c = *param_3;
      local_24 = param_3[2];
      if (0 < iVar1) {
        iVar2 = iVar1 - *param_3;
        local_24 = iVar1 - param_3[2];
        local_2c = iVar2;
        if (local_24 < iVar2) {
          local_2c = local_24;
          local_24 = iVar2;
        }
      }
      local_10 = param_4[3] - param_4[1];
      local_14 = param_4[2] - *param_4;
      local_18 = local_20 - local_28;
      local_1c = local_24 - local_2c;
      FUN_00457397(param_2,&local_34);
      if (local_34 == 8) {
        FID_conflict__memcpy(DAT_0052b550,lpbmi,0x28);
        lpbmi = DAT_0052b550;
      }
      StretchDIBits(local_c,param_4[1],*param_4,local_10,local_14,local_28,local_2c,local_18,
                    local_1c,(void *)param_1[3],lpbmi,(uint)(local_34 == 8),0xcc0020);
      goto LAB_004575c4;
    }
    if (iVar1 != 3) {
      local_30 = 0x800407d4;
      goto LAB_004575c4;
    }
  }
  if (*param_2 == 2) {
    local_30 = 0x800407d4;
  }
  else {
    iVar1 = param_4[1];
    local_10 = param_4[3] - iVar1;
    iVar2 = *param_4;
    local_14 = param_4[2] - iVar2;
    xSrc = param_3[1];
    local_18 = param_3[3] - xSrc;
    ySrc = *param_3;
    local_1c = param_3[2] - ySrc;
    if ((local_18 == local_10) && (local_1c == local_14)) {
      BitBlt(local_c,iVar1,iVar2,local_10,local_14,(HDC)param_1[1],xSrc,ySrc,0xcc0020);
    }
    else {
      StretchBlt(local_c,iVar1,iVar2,local_10,local_14,(HDC)param_1[1],xSrc,ySrc,local_18,local_1c,
                 0xcc0020);
    }
  }
LAB_004575c4:
  if (param_5 != (HRGN)0x0) {
    SelectClipRgn(local_c,local_8);
    if (local_8 != (HRGN)0x0) {
      DeleteObject(local_8);
    }
  }
  return local_30;
}


