
/* ==== FUN_00416b27 @ 00416b27 ==== 
 * signature: undefined4 __stdcall FUN_00416b27(undefined4 param_1)
 * body: 00416b27-00416bdd
 */

undefined4 FUN_00416b27(undefined4 param_1)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  undefined4 local_8;
  
  sVar3 = (short)param_1;
  local_8 = param_1;
  sVar1 = *(short *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                    *DAT_0052b1c0);
  if (sVar1 < param_1._2_2_) {
    local_8 = CONCAT22(sVar1 + 1,sVar3);
  }
  local_8 = CONCAT22(local_8._2_2_ + -1,(undefined2)local_8);
  uVar4 = local_8;
  while ((((0 < sVar3 && (sVar3 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
          (local_8._2_2_ = (short)((uint)uVar4 >> 0x10), 0 < local_8._2_2_)) &&
         (local_8._2_2_ <=
          *(short *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                    *DAT_0052b1c0)))) {
    bVar2 = FUN_00417985(uVar4,0);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      return uVar4;
    }
    local_8._0_2_ = (undefined2)uVar4;
    local_8 = CONCAT22(local_8._2_2_ + -1,(undefined2)local_8);
    uVar4 = local_8;
  }
  uVar4 = FUN_004169b7(sVar3);
  return uVar4;
}


