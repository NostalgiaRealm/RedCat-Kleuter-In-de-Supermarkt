
/* ==== FUN_004a9a72 @ 004a9a72 ==== 
 * signature: undefined4 __stdcall FUN_004a9a72(int param_1)
 * body: 004a9a72-004a9a86
 */

undefined4 FUN_004a9a72(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)(param_1 + 6) != (int *)0x0) {
    uVar1 = *(undefined4 *)(**(int **)(param_1 + 6) + 2);
  }
  return uVar1;
}


