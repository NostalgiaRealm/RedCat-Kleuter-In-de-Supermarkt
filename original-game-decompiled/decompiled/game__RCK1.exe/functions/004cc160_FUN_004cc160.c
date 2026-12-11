
/* ==== FUN_004cc160 @ 004cc160 ==== 
 * signature: undefined4 __stdcall FUN_004cc160(uint * param_1, undefined4 * param_2, ushort param_3)
 * body: 004cc160-004cc23c
 */

undefined4 FUN_004cc160(uint *param_1,undefined4 *param_2,ushort param_3)

{
  uint uVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  ushort uVar4;
  void *local_c;
  undefined4 local_8;
  
  if ((param_1 == (uint *)0x0) || (-1 < (short)param_1[1])) {
LAB_004cc232:
    uVar3 = 0;
  }
  else {
    local_c = (void *)*param_2;
    local_8 = param_2[1];
    if (((param_3 & 0x20) != 0) && ((short)param_1[8] == 4)) {
      DAT_0052b908 = 1;
    }
    uVar4 = 0x10;
    if ((param_3 & 10) != 0) {
      bVar2 = FUN_004c4267(local_c,param_1,0,0);
      if (CONCAT31(extraout_var,bVar2) == 0) goto LAB_004cc232;
      if ((param_3 & 4) == 0) {
        uVar4 = 0x13;
      }
    }
    if ((param_3 & 8) != 0) {
      uVar4 = uVar4 | 4;
    }
    if ((param_3 & 2) != 0) {
      uVar4 = uVar4 | 8;
    }
    if ((param_3 & 0x10) != 0) {
      uVar4 = uVar4 | 1;
    }
    FUN_004c4e3d(uVar4,param_1,(short *)&local_c,0);
    if ((((param_3 & 2) != 0) && ((*(ushort *)((int)param_1 + 0x32) & 0x10) != 0)) &&
       ((uVar1 = *param_1, uVar1 == 0x7fff ||
        (((uVar1 & 0xffff0000) == 0 && ((uVar1 & 0x8000) != 0)))))) {
      *(ushort *)((int)param_1 + 0x32) = *(ushort *)((int)param_1 + 0x32) & 0xffef;
    }
    DAT_0052b908 = 0;
    uVar3 = 1;
  }
  return uVar3;
}


