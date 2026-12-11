
/* ==== FUN_00482e30 @ 00482e30 ==== 
 * signature: undefined __stdcall FUN_00482e30(undefined4 param_1, undefined4 param_2)
 * body: 00482e30-00482e4e
 */

void FUN_00482e30(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0050471d(8,1);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    puVar1[1] = param_2;
    *puVar1 = param_1;
  }
  return;
}


