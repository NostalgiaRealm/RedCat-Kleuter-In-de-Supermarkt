
/* ==== FUN_00491062 @ 00491062 ==== 
 * signature: undefined4 __stdcall FUN_00491062(int * param_1, undefined * param_2, short * param_3, short param_4)
 * body: 00491062-004910a9
 */

undefined4 FUN_00491062(int *param_1,undefined *param_2,short *param_3,short param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_00490fc1(param_1,param_2,param_3);
  uVar1 = FUN_004937f5(param_3);
  if ((DAT_00535d8a == 0) && (uVar1 = FUN_00490f87(param_3), (char)uVar1 == '\0')) {
    uVar2 = FUN_004825bf(param_4);
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


