
/* ==== FUN_0050ac10 @ 0050ac10 ==== 
 * signature: int __stdcall FUN_0050ac10(int param_1)
 * body: 0050ac10-0050ad9b
 */

int FUN_0050ac10(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *unaff_EBX;
  code *unaff_retaddr;
  int *piStack_68;
  int *local_64;
  int *apiStack_60 [2];
  int *apiStack_58 [2];
  int *apiStack_50 [2];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [24];
  
  local_64 = *(int **)(param_1 + 0x14);
  if (local_64 != (int *)0x0) {
    iVar2 = (**(code **)(*local_64 + 0x20))(local_64,&local_48);
    while (iVar2 == 0) {
      piVar3 = (int *)FUN_005096b0(param_1,apiStack_50[0]);
      if (piVar3 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar3 + 0x20))(piVar3,apiStack_58);
        while (iVar2 == 0) {
          piVar4 = (int *)FUN_00509aa0(param_1,apiStack_58[0]);
          if (piVar4 != (int *)0x0) {
            iVar2 = (**(code **)(*piVar4 + 0x20))(piVar4,apiStack_60);
            while (iVar2 == 0) {
              piVar5 = (int *)FUN_00509e10(param_1,apiStack_60[0]);
              if (piVar5 != (int *)0x0) {
                iVar2 = (**(code **)(*piVar5 + 0x20))(piVar5,&piStack_68);
                piVar1 = piStack_68;
                while (piStack_68 = piVar1, iVar2 == 0) {
                  puVar6 = (undefined4 *)FUN_00509f00(auStack_28,param_1,piVar1);
                  local_48 = *puVar6;
                  uStack_44 = puVar6[1];
                  uStack_40 = puVar6[2];
                  uStack_3c = puVar6[3];
                  puVar6 = (undefined4 *)FUN_00509fc0(auStack_18,param_1,piVar1);
                  uStack_38 = *puVar6;
                  uStack_34 = puVar6[1];
                  uStack_30 = puVar6[2];
                  uStack_2c = puVar6[3];
                  iVar2 = (*unaff_retaddr)(piVar1,&local_48,&uStack_38,param_1);
                  if (iVar2 != 0) {
                    return iVar2;
                  }
                  iVar2 = (**(code **)(*piVar5 + 0x24))(piVar5,&stack0xffffff88);
                  piVar1 = piStack_68;
                }
              }
              iVar2 = (**(code **)(*piVar4 + 0x24))(piVar4,apiStack_60);
            }
          }
          iVar2 = (**(code **)(*piVar3 + 0x24))(piVar3,apiStack_58);
        }
      }
      iVar2 = (**(code **)(*unaff_EBX + 0x24))(unaff_EBX,apiStack_50);
    }
  }
  return 0;
}


