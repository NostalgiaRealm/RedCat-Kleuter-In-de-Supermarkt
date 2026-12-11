
/* ==== FUN_00415800 @ 00415800 ==== 
 * signature: undefined4 * __stdcall FUN_00415800(undefined4 * param_1, short param_2)
 * body: 00415800-0041581a
 */

undefined4 * FUN_00415800(undefined4 *param_1,short param_2)

{
  undefined4 *puVar1;
  
  if ((int *)*param_1 == (int *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_004fd207((int *)*param_1,param_2);
  }
  return puVar1;
}


