
/* ==== FUN_00508130 @ 00508130 ==== 
 * signature: undefined4 __stdcall FUN_00508130(int param_1)
 * body: 00508130-00508148
 */

undefined4 FUN_00508130(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return *(undefined4 *)(param_1 + 0x14);
}


