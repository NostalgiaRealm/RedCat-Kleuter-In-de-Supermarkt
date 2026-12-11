
/* ==== FUN_00401520 @ 00401520 ==== 
 * signature: int __stdcall FUN_00401520(int param_1)
 * body: 00401520-0040153f
 */

int FUN_00401520(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1), iVar2 != 1)) {
    return iVar2;
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  return 0;
}


