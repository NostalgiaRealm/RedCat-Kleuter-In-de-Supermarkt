
/* ==== FUN_004b02fe @ 004b02fe ==== 
 * signature: undefined4 __stdcall FUN_004b02fe(int param_1, int * param_2)
 * body: 004b02fe-004b0326
 */

undefined4 FUN_004b02fe(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)(param_1 + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return 0;
}


