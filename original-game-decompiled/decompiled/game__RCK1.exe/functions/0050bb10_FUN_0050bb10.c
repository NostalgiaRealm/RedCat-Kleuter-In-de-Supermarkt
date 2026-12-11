
/* ==== FUN_0050bb10 @ 0050bb10 ==== 
 * signature: int __stdcall FUN_0050bb10(int * param_1, int * param_2)
 * body: 0050bb10-0050be4b
 */

int FUN_0050bb10(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *unaff_EDI;
  int *unaff_retaddr;
  uint uStack_138;
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  undefined1 auStack_128 [4];
  int *local_124 [2];
  int *apiStack_11c [2];
  int *apiStack_114 [2];
  int *local_10c [2];
  char acStack_104 [260];
  
  FUN_0050a5f0((int)param_1);
  if ((char)param_2[0xe] == '\0') {
    piVar8 = (int *)param_1[5];
    if (piVar8 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar8 + 0x20))(piVar8,local_10c);
      piVar1 = local_10c[0];
      while (iVar2 == 0) {
        local_10c[0] = piVar1;
        piVar3 = (int *)FUN_005096b0((int)param_1,piVar1);
        if (piVar3 != (int *)0x0) {
          iVar2 = (**(code **)(*piVar3 + 0x20))(piVar3,apiStack_114);
          while (iVar2 == 0) {
            iVar2 = FUN_0050a6d0((int)param_1,piVar1,apiStack_114[0],acStack_104,0x104);
            if (iVar2 == 0) {
              FUN_00507680(param_2,acStack_104);
            }
            iVar2 = (**(code **)(*piVar3 + 0x24))(piVar3,apiStack_114);
          }
        }
        iVar2 = (**(code **)(*piVar8 + 0x24))(piVar8,local_10c);
        piVar1 = local_10c[0];
      }
    }
    *(undefined1 *)(param_2 + 0xe) = 1;
  }
  local_124[0] = (int *)param_1[5];
  if (local_124[0] != (int *)0x0) {
    iVar2 = (**(code **)(*local_124[0] + 0x20))(local_124[0],local_10c);
    piStack_130 = apiStack_114[0];
    while (iVar2 == 0) {
      apiStack_114[0] = piStack_130;
      piStack_134 = (int *)FUN_005096b0((int)param_1,piStack_130);
      if (piStack_134 != (int *)0x0) {
        iVar2 = (**(code **)(*piStack_134 + 0x20))(piStack_134,apiStack_11c);
        piVar8 = apiStack_11c[0];
        while (apiStack_11c[0] = piVar8, iVar2 == 0) {
          uVar4 = FUN_00509a00((int)param_1,piVar8);
          if ((char)uVar4 == '\0') {
            FUN_0050a180((int)param_1,piVar8);
            (**(code **)(*piStack_134 + 0x18))(piStack_134,piVar8);
          }
          else {
            iVar2 = FUN_0050a6d0((int)param_1,piStack_130,piVar8,(char *)local_10c,0x104);
            uVar5 = FUN_005098c0((int)param_1,piVar8);
            uVar4 = FUN_00509960((int)param_1,piVar8);
            if ((char)uVar4 == '\0') {
              if (iVar2 == 0) {
                iVar6 = FUN_00508dc0(unaff_retaddr,(char *)local_10c,uVar5,&uStack_138);
                if (iVar6 != 0) {
                  return iVar6;
                }
                iVar6 = 0;
                if (0 < (int)uStack_138) {
                  do {
                    iVar7 = (**(code **)(*param_1 + 0x44))(param_1,piVar8,0,auStack_128);
                    if (iVar7 != 0) {
                      return iVar7;
                    }
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < (int)uStack_138);
                }
              }
              FUN_005099c0((int)param_1,piVar8);
            }
            piVar8 = (int *)FUN_00509aa0((int)param_1,piVar8);
            if (piVar8 != (int *)0x0) {
              iVar6 = (**(code **)(*piVar8 + 0x20))(piVar8,local_124);
              piVar1 = local_124[0];
              while (local_124[0] = piVar1, iVar6 == 0) {
                if ((iVar2 == 0) && (iVar6 = FUN_00509cd0((int)param_1,piVar1), iVar6 == 0)) {
                  iVar6 = FUN_00401690(unaff_retaddr);
                  if (iVar6 != 0) {
                    return iVar6;
                  }
                  (**(code **)(iRam00000000 + 0x48))(0,piVar1);
                  iVar6 = FUN_00509d30((int)param_1,piVar1);
                  if (iVar6 != 0) {
                    return iVar6;
                  }
                  (**(code **)(*unaff_EDI + 8))(unaff_EDI);
                }
                piVar3 = (int *)FUN_00509e10((int)param_1,piVar1);
                uVar4 = FUN_00509c30((int)param_1,piVar1);
                if (((char)uVar4 == '\0') ||
                   (uVar4 = FUN_00509b90((int)param_1,piVar1), (char)uVar4 != '\0')) {
LAB_0050bdd2:
                  if (piVar3 != (int *)0x0) {
                    (**(code **)(*piVar3 + 0x20))(piVar3,0);
                  }
                }
                else if (piVar3 != (int *)0x0) {
                  (**(code **)(*piVar3 + 0xc))(piVar3);
                  goto LAB_0050bdd2;
                }
                FUN_00509dd0((int)param_1,piVar1);
                iVar6 = (**(code **)(*piVar8 + 0x24))(piVar8,local_124);
                piVar1 = local_124[0];
              }
            }
          }
          iVar2 = (**(code **)(*piStack_134 + 0x24))(piStack_134,apiStack_11c);
          piVar8 = apiStack_11c[0];
        }
      }
      iVar2 = (**(code **)(*piStack_12c + 0x24))(piStack_12c,apiStack_114);
      piStack_130 = apiStack_114[0];
    }
  }
  return 0;
}


