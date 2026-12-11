
/* ==== FUN_0044bb2f @ 0044bb2f ==== 
 * signature: undefined __stdcall FUN_0044bb2f(uint param_1, uint * param_2)
 * body: 0044bb2f-0044bb89
 */

void FUN_0044bb2f(uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (param_1 & 0x200) >> 9;
  *param_2 = 0;
  *param_2 = uVar1;
  uVar1 = ((param_1 & 0x100) == 0) - 1 & 2 | uVar1;
  uVar2 = (param_1 & 0x800) >> 9 | uVar1;
  *param_2 = uVar1;
  *param_2 = uVar2;
  *param_2 = ((param_1 & 0x100) == 0) - 1 & 8 | uVar2;
  return;
}


