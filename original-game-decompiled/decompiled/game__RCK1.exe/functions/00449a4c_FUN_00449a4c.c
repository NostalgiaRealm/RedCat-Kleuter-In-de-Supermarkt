
/* ==== FUN_00449a4c @ 00449a4c ==== 
 * signature: undefined4 __stdcall FUN_00449a4c(int * param_1, undefined4 * param_2)
 * body: 00449a4c-00449a83
 */

undefined4 FUN_00449a4c(int *param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_00449975(param_2);
  if ((param_1 == (int *)0x0) || ((int *)*param_1 == (int *)0x0)) {
    uVar2 = 0x80040bbf;
  }
  else {
    puVar1 = FUN_004973d2(*(undefined4 *)(*(int *)*param_1 + 8),(uint *)0x0);
    param_2[2] = puVar1;
  }
  return uVar2;
}


