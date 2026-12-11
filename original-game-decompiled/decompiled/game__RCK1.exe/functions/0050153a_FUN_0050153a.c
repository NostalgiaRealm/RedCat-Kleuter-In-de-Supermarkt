
/* ==== FUN_0050153a @ 0050153a ==== 
 * signature: undefined __stdcall FUN_0050153a(undefined2 * param_1, short param_2)
 * body: 0050153a-00501575
 */

void FUN_0050153a(undefined2 *param_1,short param_2)

{
  undefined4 uVar1;
  
  *param_1 = 1;
  *(int *)(param_1 + 1) = (int)param_2;
  uVar1 = *DAT_00538708;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 3) = uVar1;
  param_1[5] = 0;
  FUN_004580d8(0);
  param_1[7] = DAT_00538324;
  return;
}


