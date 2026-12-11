
/* ==== FUN_00508150 @ 00508150 ==== 
 * signature: undefined4 __stdcall FUN_00508150(int param_1)
 * body: 00508150-00508168
 */

undefined4 FUN_00508150(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return *(undefined4 *)(param_1 + 0xc);
}


