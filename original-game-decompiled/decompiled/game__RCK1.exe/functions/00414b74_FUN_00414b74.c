
/* ==== FUN_00414b74 @ 00414b74 ==== 
 * signature: undefined1 __stdcall FUN_00414b74(uint * param_1, uint * param_2, int param_3, undefined4 param_4)
 * body: 00414b74-00414c52
 */

undefined1 FUN_00414b74(uint *param_1,uint *param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8._0_3_ = (uint3)local_8 & 0xffff;
  local_8 = CONCAT13(1,(uint3)local_8);
  if (*(int *)(param_3 + 0x14) == 0) {
    FUN_004200d2(param_4,(undefined2 *)&local_8);
    if (DAT_0052f748 != 0) {
      DAT_0052f748 = 0;
      local_8 = local_8 & 0xffffff;
      goto LAB_00414c28;
    }
    local_8._0_3_ = CONCAT12(1,(undefined2)local_8);
  }
  puVar1 = *(uint **)(param_3 + 0x14);
  piVar2 = (int *)FUN_0043b91e(&local_c);
  if (piVar2 != (int *)0x0) {
    FUN_0043b288(piVar2,puVar1,(short)param_4,'\x01');
    do {
      do {
        uVar3 = FUN_0043bbf5((int)piVar2);
        if ((char)uVar3 != '\0') goto LAB_00414c28;
        FUN_0043be5e(piVar2);
      } while (*(short *)((int)piVar2 + 0x5f1a) < 1);
      piVar6 = piVar2 + 6;
      piVar7 = piVar2 + 0x3ea;
      for (iVar5 = 0x2f4; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      FUN_004a8600((void *)0x0,(int)piVar2,(short)param_4);
      uVar4 = FUN_00414e00(param_1,param_2,(int)(piVar2 + 0x3ea),piVar2 + 3000);
    } while ((char)uVar4 != '\0');
  }
  local_8 = local_8 & 0xffffff;
LAB_00414c28:
  if (local_8._2_1_ != '\0') {
    FUN_00420028(param_4,(short)local_8);
  }
  if (local_c != 0) {
    FUN_0043b933(local_c);
  }
  return local_8._3_1_;
}


