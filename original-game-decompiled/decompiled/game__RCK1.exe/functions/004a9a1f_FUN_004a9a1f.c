
/* ==== FUN_004a9a1f @ 004a9a1f ==== 
 * signature: undefined4 __stdcall FUN_004a9a1f(int param_1, int * param_2, undefined4 * param_3)
 * body: 004a9a1f-004a9a4d
 */

undefined4 FUN_004a9a1f(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x12) == -1) {
    uVar1 = 0x80040050;
  }
  else {
    if (param_2 != (int *)0x0) {
      *param_2 = *(int *)(param_1 + 0x12);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x16);
    }
    uVar1 = 0;
  }
  return uVar1;
}


