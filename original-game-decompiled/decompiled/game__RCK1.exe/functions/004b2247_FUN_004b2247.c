
/* ==== FUN_004b2247 @ 004b2247 ==== 
 * signature: int __stdcall FUN_004b2247(undefined4 param_1, undefined4 * param_2)
 * body: 004b2247-004b22d2
 */

int FUN_004b2247(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int **ppiVar4;
  int *piVar5;
  undefined *puVar6;
  int *piVar7;
  int *local_20 [5];
  int local_c;
  undefined2 local_6;
  
  piVar7 = &local_c;
  local_c = 0;
  puVar6 = &DAT_00525130;
  piVar5 = (int *)&DAT_005250d0;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar5,puVar6,piVar7);
  if (iVar2 == 0) {
    (**(code **)(*(int *)local_c + 0xc))(local_c,param_1,&local_6);
    local_20[0]._0_2_ = local_6;
    local_20[1] = (int *)0x0;
    local_20[4] = (int *)0x0;
    local_20[2] = (int *)0x1;
    local_20[3] = (int *)0xffffffff;
    iVar2 = 0;
    if (param_2 != (undefined4 *)0x0) {
      ppiVar4 = local_20;
      for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_2 = *ppiVar4;
        ppiVar4 = ppiVar4 + 1;
        param_2 = param_2 + 1;
      }
    }
  }
  if ((int *)local_c != (int *)0x0) {
    (**(code **)(*(int *)local_c + 8))(local_c);
  }
  return iVar2;
}


