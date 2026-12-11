
/* ==== FUN_004aeadb @ 004aeadb ==== 
 * signature: int __stdcall FUN_004aeadb(int param_1)
 * body: 004aeadb-004aeb17
 */

int FUN_004aeadb(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_004aeaa8();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_0052b024 = DAT_0052b024 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


