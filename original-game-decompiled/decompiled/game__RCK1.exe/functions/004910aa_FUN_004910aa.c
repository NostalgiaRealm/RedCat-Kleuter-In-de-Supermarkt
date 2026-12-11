
/* ==== FUN_004910aa @ 004910aa ==== 
 * signature: undefined4 __stdcall FUN_004910aa(int * param_1, undefined * param_2, short * param_3, short param_4)
 * body: 004910aa-004910f1
 */

undefined4 FUN_004910aa(int *param_1,undefined *param_2,short *param_3,short param_4)

{
  uint uVar1;
  
  FUN_00490fc1(param_1,param_2,param_3);
  uVar1 = FUN_004937f5(param_3);
  if ((DAT_00535d8a == 0) && (uVar1 = FUN_00493892((int)param_3), (char)uVar1 == '\0')) {
    uVar1 = FUN_004825bf(param_4);
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


