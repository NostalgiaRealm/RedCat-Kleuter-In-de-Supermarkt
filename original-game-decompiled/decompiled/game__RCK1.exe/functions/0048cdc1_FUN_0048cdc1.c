
/* ==== FUN_0048cdc1 @ 0048cdc1 ==== 
 * signature: undefined __stdcall FUN_0048cdc1(undefined4 * param_1, undefined4 * param_2)
 * body: 0048cdc1-0048cdf5
 */

void FUN_0048cdc1(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0050471d(0xc,1);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    *puVar1 = &PTR_FUN_0052a4f8;
    puVar1[1] = 1;
    puVar1[2] = *param_1;
    *param_2 = 6;
    param_2[1] = piVar2;
  }
  return;
}


