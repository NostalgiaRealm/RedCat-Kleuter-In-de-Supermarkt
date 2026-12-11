
/* ==== FUN_004ac6a4 @ 004ac6a4 ==== 
 * signature: undefined4 __stdcall FUN_004ac6a4(int * param_1)
 * body: 004ac6a4-004ac6da
 */

undefined4 FUN_004ac6a4(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  (**(code **)(**(int **)(iVar1 + 0x18) + 8))(*(int **)(iVar1 + 0x18));
  (**(code **)(*param_1 + 4))(param_1);
  *(int **)(iVar1 + 0x18) = param_1;
  (**(code **)(*param_1 + 0x4c))(param_1,*(undefined4 *)(iVar1 + 0x124),0x104);
  return 0;
}


