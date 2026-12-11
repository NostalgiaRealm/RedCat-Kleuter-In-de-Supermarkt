
/* ==== FUN_004bef16 @ 004bef16 ==== 
 * signature: undefined __stdcall FUN_004bef16(int * param_1, undefined4 * param_2)
 * body: 004bef16-004bef4c
 */

void FUN_004bef16(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)FUN_004d8a9f();
  *param_2 = piVar1;
  FUN_004dd989(piVar1);
  puVar2 = (uint *)FUN_004d8a9f();
  FUN_004d8b80((int *)*param_2,param_1,(int *)puVar2);
  FUN_004dfcf7(puVar2);
  FUN_004d89e6(puVar2);
  return;
}


