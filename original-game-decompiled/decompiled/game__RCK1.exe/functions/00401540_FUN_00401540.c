
/* ==== FUN_00401540 @ 00401540 ==== 
 * signature: int __stdcall FUN_00401540(int param_1)
 * body: 00401540-0040155f
 */

int FUN_00401540(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1), iVar2 != 1)) {
    return iVar2;
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  return 0;
}


