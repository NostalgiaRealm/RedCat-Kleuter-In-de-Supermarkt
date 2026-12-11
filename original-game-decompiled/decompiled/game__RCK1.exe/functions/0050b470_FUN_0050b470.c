
/* ==== FUN_0050b470 @ 0050b470 ==== 
 * signature: int __stdcall FUN_0050b470(int param_1, LPCSTR param_2, undefined4 * param_3)
 * body: 0050b470-0050b7e2
 */

int FUN_0050b470(int param_1,LPCSTR param_2,undefined4 *param_3)

{
  WORD WVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined2 extraout_var;
  int *piVar6;
  int *piVar7;
  int aiStack_124 [2];
  int *apiStack_11c [2];
  int *apiStack_114 [2];
  int *apiStack_10c [2];
  int *local_104 [65];
  
  piVar7 = *(int **)(param_1 + 0x14);
  if (piVar7 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar7 + 0x20))(piVar7,local_104);
    while (iVar2 == 0) {
      piVar3 = (int *)FUN_005096b0(param_1,local_104[0]);
      if (piVar3 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar3 + 0x20))(piVar3,apiStack_10c);
        while (iVar2 == 0) {
          piVar4 = (int *)FUN_00509aa0(param_1,apiStack_10c[0]);
          if (piVar4 != (int *)0x0) {
            iVar2 = (**(code **)(*piVar4 + 0x20))(piVar4,apiStack_114);
            piVar6 = apiStack_114[0];
            while (apiStack_114[0] = piVar6, iVar2 == 0) {
              piVar5 = (int *)FUN_00509cd0(param_1,piVar6);
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 0x34))(piVar5,piVar6);
              }
              iVar2 = (**(code **)(*piVar4 + 0x24))(piVar4,apiStack_114);
              piVar6 = apiStack_114[0];
            }
          }
          iVar2 = (**(code **)(*piVar3 + 0x24))(piVar3,apiStack_10c);
        }
      }
      iVar2 = (**(code **)(*piVar7 + 0x24))(piVar7,local_104);
    }
  }
  piVar7 = (int *)0x0;
  WVar1 = FUN_00508e50(param_2);
  iVar2 = CONCAT22(extraout_var,WVar1);
  if (iVar2 == 0) {
    piVar7 = FUN_0050c910(*(int **)(param_1 + 4));
    if (piVar7 == (int *)0x0) {
      iVar2 = -0x7ffbfffe;
    }
    else {
      iVar2 = (**(code **)(*piVar7 + 0xc))(piVar7,2);
      if (((iVar2 == 0) &&
          (iVar2 = (**(code **)(*piVar7 + 0x18))(piVar7,s_MoaCacheWin32_32_0052c7ec,0x10),
          iVar2 == 0)) && (iVar2 = FUN_005085e0(param_3), iVar2 == 0)) {
        piVar3 = *(int **)(param_1 + 0x14);
        if (piVar3 != (int *)0x0) {
          iVar2 = (**(code **)(*piVar3 + 0x20))(piVar3,apiStack_10c);
          piVar4 = apiStack_10c[0];
          while (iVar2 == 0) {
            apiStack_10c[0] = piVar4;
            FUN_00509630(param_1,piVar4,(undefined1 *)local_104,0x104);
            if ((char)local_104[0] != '\0') {
              iVar2 = FUN_00506ce0((int)piVar4,piVar7);
              if (iVar2 != 0) goto LAB_0050b7b6;
              piVar4 = (int *)FUN_005096b0(param_1,piVar4);
              if (piVar4 != (int *)0x0) {
                iVar2 = (**(code **)(*piVar4 + 0x20))(piVar4,apiStack_114);
                piVar6 = apiStack_114[0];
                while (apiStack_114[0] = piVar6, iVar2 == 0) {
                  iVar2 = FUN_00506ce0((int)piVar6,piVar7);
                  if (iVar2 != 0) goto LAB_0050b7b6;
                  piVar6 = (int *)FUN_00509aa0(param_1,piVar6);
                  if (piVar6 != (int *)0x0) {
                    iVar2 = (**(code **)(*piVar6 + 0x20))(piVar6,apiStack_11c);
                    piVar5 = apiStack_11c[0];
                    while (apiStack_11c[0] = piVar5, iVar2 == 0) {
                      iVar2 = FUN_00506ce0((int)piVar5,piVar7);
                      if (iVar2 != 0) goto LAB_0050b7b6;
                      piVar5 = (int *)FUN_00509e10(param_1,piVar5);
                      if (piVar5 != (int *)0x0) {
                        iVar2 = (**(code **)(*piVar5 + 0x20))(piVar5,aiStack_124);
                        while (iVar2 == 0) {
                          iVar2 = FUN_00506ce0(aiStack_124[0],piVar7);
                          if (iVar2 != 0) goto LAB_0050b7b6;
                          iVar2 = (**(code **)(*piVar5 + 0x24))(piVar5,aiStack_124);
                        }
                      }
                      iVar2 = FUN_00506ce0(0,piVar7);
                      if (iVar2 != 0) goto LAB_0050b7b6;
                      iVar2 = (**(code **)(*piVar6 + 0x24))(piVar6,apiStack_11c);
                      piVar5 = apiStack_11c[0];
                    }
                  }
                  iVar2 = FUN_00506ce0(0,piVar7);
                  if (iVar2 != 0) goto LAB_0050b7b6;
                  iVar2 = (**(code **)(*piVar4 + 0x24))(piVar4,apiStack_114);
                  piVar6 = apiStack_114[0];
                }
              }
              iVar2 = FUN_00506ce0(0,piVar7);
              if (iVar2 != 0) goto LAB_0050b7b6;
            }
            iVar2 = (**(code **)(*piVar3 + 0x24))(piVar3,apiStack_10c);
            piVar4 = apiStack_10c[0];
          }
        }
        iVar2 = FUN_00506ce0(0,piVar7);
        if ((iVar2 == 0) && (iVar2 = (**(code **)(*piVar7 + 0x28))(piVar7), iVar2 == 0)) {
          iVar2 = (**(code **)(*piVar7 + 0x10))(piVar7);
        }
      }
    }
  }
LAB_0050b7b6:
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))(piVar7);
  }
  if (iVar2 != 0) {
    FUN_00508e10(param_2);
  }
  return iVar2;
}


