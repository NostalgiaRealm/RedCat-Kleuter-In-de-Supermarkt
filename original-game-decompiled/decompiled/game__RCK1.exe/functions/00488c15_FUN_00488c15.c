
/* ==== FUN_00488c15 @ 00488c15 ==== 
 * signature: short __stdcall FUN_00488c15(uint * param_1, uint * param_2)
 * body: 00488c15-00488d59
 */

short FUN_00488c15(uint *param_1,uint *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  sVar1 = (short)DAT_00535d0a;
  local_8._0_2_ = 1;
  if ((short)DAT_00535d0a < 1) {
    local_c = 0x10001;
    uVar2 = FUN_00493682();
    local_8 = CONCAT22(local_8._2_2_,(short)uVar2);
    iVar3 = FUN_0049369a((short)uVar2);
    local_8 = CONCAT22((short)iVar3,(short)local_8);
  }
  else {
    piVar4 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    local_14 = *piVar4;
    local_10 = piVar4[1];
    local_c = local_c & 0xffff0000;
    FUN_00490fc1(&local_14,FUN_00493edc,(short *)&local_c);
    if (DAT_00535d8a != 0) {
      return DAT_00535d8a;
    }
    if (sVar1 < 2) {
      local_8 = local_c;
    }
    else {
      iVar3 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
      local_14 = *(int *)(iVar3 + 8);
      local_10 = *(int *)(iVar3 + 0xc);
      local_8 = (uint)local_8._2_2_ << 0x10;
      FUN_00490fc1(&local_14,FUN_00493edc,(short *)&local_8);
    }
  }
  FUN_004937f5((short *)&local_c);
  FUN_004937f5((short *)&local_8);
  if ((-1 < (int)local_c) && (-1 < (int)local_8)) {
    iVar3 = FUN_0049369a((short)local_c);
    if (local_c._2_2_ <= iVar3) {
      iVar3 = FUN_0049369a((short)local_8);
      if ((short)local_8._2_2_ <= iVar3) {
        *param_1 = local_c;
        *param_2 = local_8;
        return 0;
      }
    }
  }
  FUN_004825fe(0x24);
  return 0x24;
}


