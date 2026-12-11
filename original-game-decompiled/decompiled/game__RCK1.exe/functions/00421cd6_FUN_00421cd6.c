
/* ==== FUN_00421cd6 @ 00421cd6 ==== 
 * signature: undefined __stdcall FUN_00421cd6(int * param_1, int * param_2)
 * body: 00421cd6-00421dde
 */

void FUN_00421cd6(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  void *pvVar8;
  uint uVar9;
  
  piVar2 = (int *)*param_1;
  DAT_0052f748 = 0;
  if ((param_2 != (int *)0x0) && (cVar3 = FUN_0041532a(piVar2), cVar3 == '\0')) {
    iVar5 = FUN_00422af2(param_2,0x584d4544,piVar2[1]);
    sVar4 = DAT_0052f748;
    if (iVar5 != -1) {
      if (*(int **)(*param_1 + 0x18) == (int *)0x0) {
        piVar1 = piVar2 + 0xb;
        if (*piVar1 != 0) {
          FUN_0050473d(piVar1);
        }
        uVar6 = FUN_00422d6c(param_2,iVar5);
        sVar4 = DAT_0052f748;
        if (uVar6 != 0) {
          puVar7 = (uint *)FUN_0050471d(uVar6,1);
          *piVar1 = (int)puVar7;
          sVar4 = DAT_0052f748;
          if (puVar7 != (uint *)0x0) {
            pvVar8 = (void *)FUN_005050ac(puVar7);
            uVar9 = FUN_00422b4a(param_2,iVar5);
            sVar4 = (short)uVar9;
            if (sVar4 == 0) {
              sVar4 = FUN_00422ba9(param_2,pvVar8,uVar6);
              FUN_00422cab(param_2);
            }
            FUN_005050d2((uint *)*piVar1);
            if (sVar4 != 0) {
              FUN_0050473d(piVar1);
            }
          }
        }
      }
      else {
        uVar6 = FUN_0044d544(*(int **)(*param_1 + 0x18),param_2,iVar5,0);
        uVar6 = FUN_004e059b(uVar6);
        sVar4 = (short)uVar6;
      }
    }
    DAT_0052f748 = sVar4;
    if (DAT_0052f748 == 0) {
      *(byte *)((int)piVar2 + 0xd) = *(byte *)((int)piVar2 + 0xd) | 8;
    }
  }
  return;
}


