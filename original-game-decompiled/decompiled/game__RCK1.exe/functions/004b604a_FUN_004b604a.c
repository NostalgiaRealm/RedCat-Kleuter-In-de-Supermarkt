
/* ==== FUN_004b604a @ 004b604a ==== 
 * signature: undefined4 __stdcall FUN_004b604a(int param_1, undefined4 param_2)
 * body: 004b604a-004b6062
 */

undefined4 FUN_004b604a(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xc);
  (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
  return 0;
}


