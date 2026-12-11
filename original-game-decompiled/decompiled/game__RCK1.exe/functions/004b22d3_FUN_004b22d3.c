
/* ==== FUN_004b22d3 @ 004b22d3 ==== 
 * signature: int __stdcall FUN_004b22d3(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 * param_4)
 * body: 004b22d3-004b23eb
 */

int FUN_004b22d3(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int **ppiVar3;
  int *piVar4;
  int *piVar5;
  undefined *puVar6;
  int *local_28 [5];
  int local_14;
  int local_10;
  int *local_c;
  undefined2 local_6;
  
  local_10 = 0;
  local_c = (int *)0x0;
  local_14 = 0;
  if (param_3 == (int *)0x0) {
    local_10 = -0x7ffbffff;
    iVar2 = local_10;
  }
  else {
    ppiVar3 = &local_c;
    *param_3 = 0;
    puVar6 = &DAT_00525170;
    piVar4 = (int *)&DAT_005250d0;
    piVar1 = (int *)FUN_0044f9a6();
    iVar2 = FUN_00508000(piVar1,piVar4,puVar6,(int *)ppiVar3);
    if (iVar2 == 0) {
      piVar1 = &local_14;
      puVar6 = &DAT_00525130;
      piVar5 = (int *)&DAT_005250d0;
      piVar4 = (int *)FUN_0044f9a6();
      iVar2 = FUN_00508000(piVar4,piVar5,puVar6,piVar1);
      if (iVar2 == 0) {
        (**(code **)(*(int *)local_14 + 0xc))(local_14,param_2,&local_6);
        local_28[0]._0_2_ = local_6;
        local_28[1] = (int *)0x0;
        local_28[4] = (int *)0x0;
        local_28[2] = (int *)0x1;
        local_28[3] = (int *)0xffffffff;
        if (param_4 != (undefined4 *)0x0) {
          ppiVar3 = local_28;
          for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
            *param_4 = *ppiVar3;
            ppiVar3 = ppiVar3 + 1;
            param_4 = param_4 + 1;
          }
        }
        iVar2 = (**(code **)(*local_c + 0xc))(local_c,param_3);
        if ((iVar2 == 0) &&
           (iVar2 = (**(code **)(*local_c + 0x18))(local_c,*param_3,local_28,param_1), iVar2 == 0))
        goto LAB_004b23be;
      }
    }
  }
  local_10 = iVar2;
  if ((param_3 != (int *)0x0) && (piVar1 = (int *)*param_3, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_3 = 0;
  }
LAB_004b23be:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if ((int *)local_14 != (int *)0x0) {
    (**(code **)(*(int *)local_14 + 8))(local_14);
  }
  return local_10;
}


