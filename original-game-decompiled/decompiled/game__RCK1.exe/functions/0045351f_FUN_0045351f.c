
/* ==== FUN_0045351f @ 0045351f ==== 
 * signature: int __stdcall FUN_0045351f(int param_1, undefined4 * param_2)
 * body: 0045351f-004535cc
 */

int FUN_0045351f(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  int local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_10 = (int *)0x0;
  bVar1 = FUN_00453119(param_1,&local_c);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    ppiVar5 = &local_8;
    puVar4 = &DAT_00524ba0;
    piVar3 = (int *)&DAT_00524ea0;
    piVar2 = (int *)FUN_0044f9a6();
    local_c = FUN_00508000(piVar2,piVar3,puVar4,(int *)ppiVar5);
    if (local_c == 0) {
      local_c = (**(code **)*local_8)(local_8,&DAT_00524eb0,&local_10);
      if (local_c == 0) {
        local_14 = *(int *)(param_1 + 4) + 0x18;
        local_c = (**(code **)(*local_10 + 0x10))(local_10,&local_14);
        (**(code **)(*local_10 + 8))(local_10);
      }
    }
    if ((local_c != 0) && (local_8 != (int *)0x0)) {
      (**(code **)(*local_8 + 8))(local_8);
      local_8 = (int *)0x0;
    }
  }
  *param_2 = local_8;
  return local_c;
}


