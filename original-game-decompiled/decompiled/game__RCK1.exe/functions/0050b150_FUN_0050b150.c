
/* ==== FUN_0050b150 @ 0050b150 ==== 
 * signature: int __stdcall FUN_0050b150(int param_1, int * param_2, undefined4 * param_3)
 * body: 0050b150-0050b22d
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0050b150(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EDI;
  int *piVar4;
  undefined4 local_38 [2];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined4 *puStack_c;
  
  piVar4 = *(int **)(param_1 + 8);
  piVar1 = (int *)FUN_00509f00(local_10,param_1,param_2);
  local_30 = *piVar1;
  local_2c = piVar1[1];
  local_28 = piVar1[2];
  local_24 = piVar1[3];
  puVar2 = (undefined4 *)FUN_00509fc0(local_10,param_1,param_2);
  local_20 = *puVar2;
  local_1c = puVar2[1];
  local_18 = puVar2[2];
  local_14 = puVar2[3];
  if (param_3 == (undefined4 *)0x0) {
    param_3 = &local_20;
  }
  puVar2 = local_38;
  piVar1 = &local_30;
  iVar3 = (**(code **)(*piVar4 + 0xc))(piVar4,piVar1,param_3);
  if (iVar3 == 0) {
    iVar3 = (**(code **)*puVar2)(puVar2,&DAT_00524740);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
      (**(code **)(unaff_EDI + 8))(&stack0xffffffbc);
      if (iVar3 != 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        return iVar3;
      }
    }
    *puStack_c = piVar4;
    iVar3 = 0;
  }
  return iVar3;
}


