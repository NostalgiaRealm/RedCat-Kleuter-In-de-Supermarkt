
/* ==== FUN_004ecd60 @ 004ecd60 ==== 
 * signature: uint __stdcall FUN_004ecd60(uint * param_1, uint * param_2)
 * body: 004ecd60-004ecd8c
 */

uint FUN_004ecd60(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((((*param_2 != uVar1) || (uVar1 = param_1[1], param_2[1] != uVar1)) ||
      (uVar1 = param_1[2], param_2[2] != uVar1)) ||
     (uVar1 = CONCAT31((int3)(param_2[3] >> 8),1), param_1[3] != param_2[3])) {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


