
/* ==== FUN_004b1183 @ 004b1183 ==== 
 * signature: int __stdcall FUN_004b1183(int * param_1, int * param_2, undefined4 * param_3)
 * body: 004b1183-004b12bd
 */

int FUN_004b1183(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int **ppiVar4;
  int *piVar5;
  undefined *puVar6;
  byte local_130;
  undefined1 local_12f [263];
  int *local_28 [8];
  undefined2 local_6;
  
  ppiVar4 = local_28 + 6;
  local_28[6] = (int *)0x0;
  local_28[7] = (int *)0x0;
  puVar6 = &DAT_00525170;
  local_28[5] = (int *)0x0;
  piVar5 = (int *)&DAT_005250d0;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar5,puVar6,(int *)ppiVar4);
  if (iVar2 == 0) {
    ppiVar4 = local_28 + 7;
    puVar6 = &DAT_00525130;
    piVar5 = (int *)&DAT_005250d0;
    piVar1 = (int *)FUN_0044f9a6();
    iVar2 = FUN_00508000(piVar1,piVar5,puVar6,(int *)ppiVar4);
    if (iVar2 == 0) {
      if ((short)param_1[1] == 4) {
        FUN_004bb157(param_1,&local_130,0x104);
      }
      else {
        FUN_004ba899(param_1,&local_130,0x104);
      }
      iVar2 = (**(code **)(*local_28[7] + 0x1c))
                        (local_28[7],local_12f,0xffffffff,1,local_28 + 5,&local_6);
      if (iVar2 == 0) {
        _memset(local_28,0,0x14);
        local_28[0]._0_2_ = local_6;
        local_28[1] = (int *)0x0;
        local_28[4] = (int *)0x0;
        local_28[2] = (int *)0x1;
        local_28[3] = (int *)0xffffffff;
        if (param_3 != (undefined4 *)0x0) {
          ppiVar4 = local_28;
          for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
            *param_3 = *ppiVar4;
            ppiVar4 = ppiVar4 + 1;
            param_3 = param_3 + 1;
          }
        }
        iVar2 = FUN_004b106a(param_1,local_28,param_2);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_004b1291;
      }
    }
  }
  iVar3 = iVar2;
  if ((param_2 != (int *)0x0) && (piVar1 = (int *)*param_2, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_004b1291:
  if (local_28[6] != (int *)0x0) {
    (**(code **)(*local_28[6] + 8))(local_28[6]);
  }
  if (local_28[7] != (int *)0x0) {
    (**(code **)(*local_28[7] + 8))(local_28[7]);
  }
  return iVar3;
}


