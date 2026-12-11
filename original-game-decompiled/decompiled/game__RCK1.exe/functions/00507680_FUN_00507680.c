
/* ==== FUN_00507680 @ 00507680 ==== 
 * signature: uint __cdecl FUN_00507680(int * param_1, char * param_2)
 * body: 00507680-005077fa
 */

/* WARNING: Type propagation algorithm not settling */

uint __cdecl FUN_00507680(int *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int unaff_ESI;
  int *unaff_EDI;
  char *pcVar6;
  int *piVar7;
  int local_c [2];
  code *local_4;
  
  uVar4 = 0xffffffff;
  pcVar6 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_4 = (code *)0x0;
  local_c[1] = 0;
  local_c[0] = 0;
  if ((int)(~uVar4 - 1) < 5) {
    iVar5 = 0;
  }
  else {
    iVar5 = ~uVar4 - 5;
  }
  pcVar6 = param_2 + iVar5;
  if (((*pcVar6 == '.') && ((pcVar6[1] == 'm' || (pcVar6[1] == 'M')))) &&
     ((pcVar6[2] == 'o' || (pcVar6[2] == 'O')))) {
    if ((pcVar6[3] == 'j') || (pcVar6[3] == 'J')) {
      bVar3 = true;
      goto LAB_005076e8;
    }
  }
  bVar3 = false;
LAB_005076e8:
  if (!bVar3) {
    return 0;
  }
  uVar4 = FUN_00505fe0((int)param_1,param_2);
  if (uVar4 == 0) {
    uVar4 = FUN_00506090(param_1,(uint *)0x0);
    if (uVar4 == 0) {
      uVar4 = FUN_005060d0(param_1,(int *)0x0,s_DllGetMojoHook_0052c6d4,&local_4);
      if (uVar4 == 0) {
        piVar7 = local_c;
        uVar4 = (*local_4)(param_1[3],local_c + 1);
        if (uVar4 == 0) {
          if (param_1[1] < unaff_ESI) {
            piVar2 = (int *)*param_1;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 8))(piVar2);
            }
            piVar2 = param_1 + 2;
            if ((int *)*piVar2 != (int *)0x0) {
              FUN_00506120(param_1,(int *)*piVar2);
              FUN_00506050((int)param_1,piVar2);
            }
            param_1[1] = unaff_ESI;
            *piVar2 = (int)piVar7;
            *param_1 = (int)unaff_EDI;
            uVar4 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,param_1,param_1[4]);
            if (uVar4 != 0) {
              return uVar4;
            }
          }
          else {
            if (unaff_EDI != (int *)0x0) {
              (**(code **)(*unaff_EDI + 8))(unaff_EDI);
            }
            if (piVar7 != (int *)0x0) {
              FUN_00506120(param_1,piVar7);
              FUN_00506050((int)param_1,(undefined4 *)&stack0xffffffe4);
            }
          }
          uVar4 = 0;
        }
      }
    }
  }
  return uVar4;
}


