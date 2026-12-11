
/* ==== FUN_004b7986 @ 004b7986 ==== 
 * signature: undefined4 __stdcall FUN_004b7986(int param_1, undefined4 * param_2)
 * body: 004b7986-004b7b8a
 */

undefined4 FUN_004b7986(int param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  HDC pHVar6;
  HBITMAP pHVar7;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = *param_2;
  uVar4 = param_2[1];
  if (*(int *)(DAT_0052bef4 + 0x174) != 0) {
    return 0;
  }
  local_8._2_2_ = (short)((uint)uVar4 >> 0x10);
  local_c._2_2_ = (short)((uint)uVar3 >> 0x10);
  if (local_c._2_2_ == local_8._2_2_) {
    return 0;
  }
  local_c._0_2_ = (short)uVar3;
  if ((short)uVar4 == (short)local_c) {
    return 0;
  }
  iVar5 = *DAT_0052bf0c;
  *(undefined4 *)(iVar5 + 6) = uVar3;
  *(undefined4 *)(iVar5 + 10) = uVar4;
  iVar5 = *DAT_0052bf0c;
  local_c = uVar3;
  local_8 = uVar4;
  if (*(int *)(iVar5 + 0x38) == 0) {
    pHVar6 = FUN_004b78e5(*(HDC *)(DAT_0052bef4 + 10));
    *(int *)(iVar5 + 0x38) = (int)pHVar6;
    if (*(int *)(*DAT_0052bf0c + 0x38) == 0) goto LAB_004b7b74;
  }
  DAT_005361a8 = DAT_0052c408;
  DAT_0052c408 = 0;
  pHVar7 = FUN_004b778c(DAT_0052bf0c,*(undefined4 *)(*DAT_0052bf0c + 0x38),0,&local_c);
  if (pHVar7 == (HBITMAP)0x0) {
    DAT_0052c408 = DAT_005361a8;
    DeleteDC(*(HDC *)(*DAT_0052bf0c + 0x38));
    *(undefined4 *)(*DAT_0052bf0c + 0x38) = 0;
  }
  else {
    SelectClipRgn(DAT_0052bef8,(HRGN)0x0);
    SetViewportOrgEx(DAT_0052bef8,-(int)local_c._2_2_,-(int)(short)local_c,(LPPOINT)0x0);
    *(undefined2 *)(DAT_0052bef4 + 0x17c) = *(undefined2 *)(DAT_00537970 + 0x12);
    *(undefined2 *)(DAT_0052bef4 + 0x17e) = *(undefined2 *)(DAT_00537970 + 0x10);
    *(short *)(DAT_0052bef4 + 0x178) = -local_c._2_2_;
    *(short *)(DAT_0052bef4 + 0x17a) = -(short)local_c;
    if (param_1 != 0) {
      sVar1 = *(short *)(DAT_0052bef4 + 0x40);
      sVar2 = *(short *)(DAT_0052bef4 + 0x46);
      FUN_0040d016((short *)&local_c,&local_1c);
      FUN_004d7a76(0xd,1,local_1c,local_18,local_14,local_10);
      if (*(short *)(DAT_0052bef4 + 0x40) != sVar1) {
        *(short *)(DAT_0052bef4 + 0x40) = sVar1;
        SetROP2(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x40));
      }
      if (*(short *)(DAT_0052bef4 + 0x46) != sVar2) {
        *(short *)(DAT_0052bef4 + 0x46) = sVar2;
        SetBkMode(DAT_0052bef8,(int)*(short *)(DAT_0052bef4 + 0x46));
      }
    }
    *(undefined4 *)(DAT_0052bef4 + 0x174) = 1;
  }
LAB_004b7b74:
  return *(undefined4 *)(DAT_0052bef4 + 0x174);
}


