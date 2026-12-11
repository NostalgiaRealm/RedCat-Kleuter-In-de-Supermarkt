
/* ==== FUN_00417eda @ 00417eda ==== 
 * signature: undefined4 __stdcall FUN_00417eda(undefined4 * param_1, undefined2 param_2)
 * body: 00417eda-00417f0c
 */

undefined4 FUN_00417eda(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  int local_24 [2];
  undefined2 local_1c;
  undefined4 local_a;
  
  piVar2 = local_24;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *param_1;
    param_1 = param_1 + 1;
    piVar2 = piVar2 + 1;
  }
  *(short *)piVar2 = (short)*param_1;
  local_1c = param_2;
  FUN_00417dfb(local_24);
  return local_a;
}


