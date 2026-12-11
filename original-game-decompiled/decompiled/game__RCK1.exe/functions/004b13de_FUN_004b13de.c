
/* ==== FUN_004b13de @ 004b13de ==== 
 * signature: int __stdcall FUN_004b13de(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004b13de-004b14fa
 */

int FUN_004b13de(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  int **ppiVar8;
  uint *puVar9;
  uint local_10;
  int *local_c;
  int *local_8;
  
  iVar4 = 0;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_3 == (undefined4 *)0x0) {
    iVar5 = -0x7ffbffff;
  }
  else {
    ppiVar8 = &local_c;
    *param_3 = 0;
    puVar7 = &DAT_00525170;
    piVar6 = (int *)&DAT_005250d0;
    piVar1 = (int *)FUN_0044f9a6();
    iVar5 = FUN_00508000(piVar1,piVar6,puVar7,(int *)ppiVar8);
    if ((((iVar5 == 0) &&
         (iVar5 = (**(code **)(*local_c + 0x24))(local_c,param_1,param_2,&local_8), iVar5 == 0)) &&
        (iVar5 = (**(code **)(*local_8 + 0xc))(local_8,0,1), iVar5 == 0)) &&
       (iVar5 = (**(code **)(*local_8 + 0x28))(local_8,&local_10), iVar5 == 0)) {
      puVar2 = (uint *)FUN_0050471d(local_10,1);
      *param_3 = puVar2;
      if (puVar2 == (uint *)0x0) {
        iVar5 = -0x7ffbfffe;
      }
      else {
        puVar9 = &local_10;
        uVar3 = FUN_005050ac(puVar2);
        iVar5 = (**(code **)(*local_8 + 0x14))(local_8,uVar3,local_10,puVar9);
        FUN_005050d2((uint *)*param_3);
        if (iVar5 == 0) goto LAB_004b14ce;
      }
    }
  }
  iVar4 = iVar5;
  if ((param_3 != (undefined4 *)0x0) && ((uint *)*param_3 != (uint *)0x0)) {
    FUN_0050472d((uint *)*param_3);
    *param_3 = 0;
  }
LAB_004b14ce:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar4;
}


