
/* ==== FUN_0050bf00 @ 0050bf00 ==== 
 * signature: undefined4 __stdcall FUN_0050bf00(int param_1)
 * body: 0050bf00-0050c08d
 */

undefined4 FUN_0050bf00(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  int *piStack_4c;
  int *piStack_48;
  int *local_44;
  int *apiStack_40 [2];
  int *apiStack_38 [2];
  int *apiStack_30 [2];
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [24];
  
  piVar8 = *(int **)(param_1 + 0x14);
  if (piVar8 != (int *)0x0) {
    local_44 = piVar8;
    iVar2 = (**(code **)(*piVar8 + 0x20))(piVar8,&local_28);
    while (iVar2 == 0) {
      piVar3 = (int *)FUN_005096b0(param_1,apiStack_30[0]);
      if (piVar3 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar3 + 0x20))(piVar3,apiStack_38);
        while (iVar2 == 0) {
          piVar4 = (int *)FUN_00509aa0(param_1,apiStack_38[0]);
          if (piVar4 != (int *)0x0) {
            iVar2 = (**(code **)(*piVar4 + 0x20))(piVar4,apiStack_40);
            piVar5 = apiStack_40[0];
            while (apiStack_40[0] = piVar5, iVar2 == 0) {
              FUN_00509cd0(param_1,piVar5);
              piVar5 = (int *)FUN_00509e10(param_1,piVar5);
              if (piVar5 != (int *)0x0) {
                iVar2 = (**(code **)(*piVar5 + 0x20))(piVar5,&piStack_48);
                piVar1 = piStack_48;
                while (piStack_48 = piVar1, iVar2 == 0) {
                  piVar6 = (int *)FUN_00509fc0(auStack_18,param_1,piVar1);
                  local_28 = *piVar6;
                  iStack_24 = piVar6[1];
                  iStack_20 = piVar6[2];
                  iStack_1c = piVar6[3];
                  iVar2 = FUN_00507030(&local_28,(int *)&DAT_00524780);
                  if (iVar2 != 0) {
                    pcVar7 = s_XtraLoadControlOptions_0052c800;
                    iVar2 = (**(code **)(*piVar1 + 0x14))
                                      (piVar1,3,&stack0xffffffa8,4,s_XtraLoadControlOptions_0052c800
                                      );
                    if (iVar2 != 0) {
                      pcVar7 = (char *)0x0;
                    }
                    (**(code **)(*piVar8 + 0x50))(piVar8,pcVar7);
                  }
                  iVar2 = (**(code **)(*piVar5 + 0x24))(piVar5,&piStack_48);
                  piVar1 = piStack_48;
                }
              }
              iVar2 = (**(code **)(*piVar4 + 0x24))(piVar4,apiStack_40);
              piVar5 = apiStack_40[0];
            }
          }
          iVar2 = (**(code **)(*piVar3 + 0x24))(piVar3,apiStack_38);
        }
      }
      iVar2 = (**(code **)(*piStack_4c + 0x24))(piStack_4c,apiStack_30);
    }
  }
  return 0;
}


