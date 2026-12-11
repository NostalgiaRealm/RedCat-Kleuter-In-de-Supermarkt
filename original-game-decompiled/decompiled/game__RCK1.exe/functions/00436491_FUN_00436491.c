
/* ==== FUN_00436491 @ 00436491 ==== 
 * signature: uint __stdcall FUN_00436491(undefined4 * param_1, short * param_2)
 * body: 00436491-004364d5
 */

uint FUN_00436491(undefined4 *param_1,short *param_2)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar2;
  undefined4 local_8;
  
  local_8._0_2_ = (short)param_1[1];
  local_8._2_2_ = (short)((uint)param_1[1] >> 0x10);
  local_8 = CONCAT22(local_8._2_2_ + -1,(short)local_8 + -1);
  uVar1 = FUN_004df705(*param_1,param_2);
  uVar2 = CONCAT22(extraout_var,uVar1);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_004df705(local_8,param_2);
    uVar2 = CONCAT31((int3)(CONCAT22(extraout_var_00,uVar1) >> 8),1);
    if ((char)uVar1 != '\0') {
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}


