
/* ==== FUN_00454d30 @ 00454d30 ==== 
 * signature: undefined4 __stdcall FUN_00454d30(int param_1, undefined4 * param_2)
 * body: 00454d30-00454d57
 */

undefined4 FUN_00454d30(int param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_0044b5ca(param_2,*(int **)(*(int *)(param_1 + 4) + 0x18));
  if (cVar1 != '\0') {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 1;
  }
  return 0;
}


