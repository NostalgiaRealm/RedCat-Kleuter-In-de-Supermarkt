
/* ==== FUN_004ade3c @ 004ade3c ==== 
 * signature: int __stdcall FUN_004ade3c(int param_1)
 * body: 004ade3c-004ade78
 */

int FUN_004ade3c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_004ade09();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_0052afec = DAT_0052afec + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


