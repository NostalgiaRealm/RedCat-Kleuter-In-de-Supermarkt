
/* ==== FUN_0042290e @ 0042290e ==== 
 * signature: uint * __stdcall FUN_0042290e(int * param_1, uint param_2, int param_3)
 * body: 0042290e-00422a72
 */

uint * FUN_0042290e(int *param_1,uint param_2,int param_3)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  int *piVar7;
  byte *local_8;
  
  if (param_1[1] == 0) {
    piVar1 = (int *)param_1[2];
    if (piVar1 == (int *)0x0) {
      puVar6 = (uint *)0x0;
      if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
        puVar6 = FUN_0045e46b((undefined4 *)*param_1,param_2,param_3);
      }
    }
    else {
      puVar6 = (uint *)0x0;
      piVar7 = param_1 + 9;
      uVar4 = (**(code **)(*piVar1 + 0x28))(piVar1,&local_8);
      sVar2 = FUN_004b6c2e(uVar4);
      *(short *)piVar7 = sVar2;
      if ((sVar2 == 0) && (local_8 != (byte *)0x0)) {
        puVar6 = (uint *)FUN_0050471d((uint)local_8,1);
        if (puVar6 == (uint *)0x0) {
          *(short *)piVar7 = DAT_0052c568;
          puVar6 = (uint *)0x0;
        }
        else {
          pbVar5 = (byte *)FUN_005050ac(puVar6);
          uVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,pbVar5,local_8,0);
          sVar2 = FUN_004b6c2e(uVar4);
          *(short *)piVar7 = sVar2;
          if (sVar2 == 0) {
            FUN_0040aee6(1,param_2,param_3,(uint)local_8,pbVar5);
            FUN_005050d2(puVar6);
          }
          else {
            FUN_005050d2(puVar6);
            FUN_0050472d(puVar6);
            puVar6 = (uint *)0x0;
          }
        }
      }
    }
  }
  else {
    puVar6 = (uint *)0x0;
    iVar3 = FUN_00422af2(param_1,param_2,param_3);
    if (((iVar3 != -1) && (FUN_00422b4a(param_1,iVar3), (short)param_1[9] == 0)) &&
       (uVar4 = param_1[6], uVar4 != 0)) {
      puVar6 = (uint *)FUN_0050471d(uVar4,1);
      if (puVar6 == (uint *)0x0) {
        *(short *)(param_1 + 9) = DAT_0052c568;
        puVar6 = (uint *)0x0;
      }
      else {
        local_8 = (byte *)FUN_005050ac(puVar6);
        FID_conflict__memcpy(local_8,(void *)(param_1[7] + *(int *)param_1[1]),uVar4);
        FUN_0040aee6(1,param_2,param_3,uVar4,local_8);
        FUN_005050d2(puVar6);
        FUN_00422cab(param_1);
      }
    }
  }
  return puVar6;
}


