
/* ==== FUN_004873b5 @ 004873b5 ==== 
 * signature: undefined __stdcall FUN_004873b5(undefined4 param_1, undefined4 param_2)
 * body: 004873b5-004873e1
 */

void FUN_004873b5(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0050471d(0x10,1);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    *puVar1 = FUN_0049c0b6;
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = 0;
  }
  return;
}


