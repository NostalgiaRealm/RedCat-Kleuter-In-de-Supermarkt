
/* ==== FUN_00401660 @ 00401660 ==== 
 * signature: undefined __stdcall FUN_00401660(int param_1, uint param_2)
 * body: 00401660-0040168d
 */

void FUN_00401660(int param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))(piVar1,param_2);
  }
  *(uint *)(param_1 + 0x38) = param_2;
  if ((param_2 & 1) != 0) {
    FUN_004010b0(param_1);
  }
  return;
}


