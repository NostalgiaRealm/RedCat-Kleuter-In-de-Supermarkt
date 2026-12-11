
/* ==== FUN_004524bf @ 004524bf ==== 
 * signature: int __stdcall FUN_004524bf(undefined4 param_1, undefined4 * param_2)
 * body: 004524bf-00452549
 */

int FUN_004524bf(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  int *local_c;
  int *local_8;
  
  ppiVar5 = &local_8;
  puVar4 = &DAT_00524860;
  piVar3 = (int *)&DAT_00524f70;
  local_c = (int *)0x0;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar3,puVar4,(int *)ppiVar5);
  if (iVar2 == 0) {
    iVar2 = (**(code **)*local_8)(local_8,&DAT_00524f80,&local_c);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_c + 0x10))(local_c,param_1);
      (**(code **)(*local_c + 8))(local_c);
    }
  }
  if ((iVar2 != 0) && (local_8 != (int *)0x0)) {
    (**(code **)(*local_8 + 8))(local_8);
    local_8 = (int *)0x0;
  }
  *param_2 = local_8;
  return iVar2;
}


