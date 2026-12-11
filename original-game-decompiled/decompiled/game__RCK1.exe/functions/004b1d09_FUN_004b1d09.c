
/* ==== FUN_004b1d09 @ 004b1d09 ==== 
 * signature: int __stdcall FUN_004b1d09(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004b1d09-004b1e80
 */

int FUN_004b1d09(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int **ppiVar6;
  uint *local_18;
  int *local_14;
  uint *local_10;
  int *local_c;
  int *local_8;
  
  ppiVar6 = &local_14;
  local_14 = (int *)0x0;
  local_8 = (int *)0x0;
  puVar4 = &DAT_00525190;
  local_c = (int *)0x0;
  piVar3 = (int *)&DAT_005250d0;
  local_18 = (uint *)0x0;
  local_10 = (uint *)0x0;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar3,puVar4,(int *)ppiVar6);
  if ((iVar2 == 0) && (iVar2 = (**(code **)(*local_14 + 0xc))(local_14,&local_8), iVar2 == 0)) {
    ppiVar6 = &local_c;
    puVar5 = &DAT_00524a80;
    piVar3 = (int *)&DAT_005250c0;
    piVar1 = (int *)FUN_0044f9a6();
    iVar2 = FUN_00508000(piVar1,piVar3,puVar5,(int *)ppiVar6);
    if ((iVar2 == 0) &&
       (((iVar2 = (**(code **)(*local_c + 0xc))(local_c,local_8), iVar2 == 0 &&
         (iVar2 = (**(code **)(*param_1 + 0x38))(param_1,local_c,&DAT_00524a80), iVar2 == 0)) &&
        (iVar2 = (**(code **)(*local_8 + 0x14))(local_8,8,&local_18,4,s_ImportSound_Handle_0052b088)
        , iVar2 == 0)))) {
      iVar2 = (**(code **)(*local_8 + 0x14))(local_8,8,&local_10,4,s_ImportSound_Anchors_0052b0e8);
      if (iVar2 == -0x7ffbffd6) {
        local_10 = (uint *)0x0;
      }
      else if (iVar2 != 0) goto LAB_004b1e21;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = local_18;
        local_18 = (uint *)0x0;
      }
      iVar2 = 0;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = local_10;
        local_10 = (uint *)0x0;
      }
    }
  }
LAB_004b1e21:
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_10 != (uint *)0x0) {
    FUN_0050472d(local_10);
  }
  if (local_18 != (uint *)0x0) {
    FUN_0050472d(local_18);
  }
  return iVar2;
}


