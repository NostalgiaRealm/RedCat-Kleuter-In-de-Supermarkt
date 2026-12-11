
/* ==== FUN_0049b16a @ 0049b16a ==== 
 * signature: undefined __stdcall FUN_0049b16a(undefined4 param_1, undefined2 param_2)
 * body: 0049b16a-0049b191
 */

void FUN_0049b16a(undefined4 param_1,undefined2 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004fcee7(10,0,0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(*piVar1 + 4) = param_1;
    *(undefined2 *)(*piVar1 + 8) = param_2;
  }
  return;
}


