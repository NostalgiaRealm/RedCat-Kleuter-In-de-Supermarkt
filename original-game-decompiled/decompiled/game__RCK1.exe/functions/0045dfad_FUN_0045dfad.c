
/* ==== FUN_0045dfad @ 0045dfad ==== 
 * signature: short __stdcall FUN_0045dfad(int * param_1, int * param_2, int param_3, char param_4)
 * body: 0045dfad-0045e11a
 */

short FUN_0045dfad(int *param_1,int *param_2,int param_3,char param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  short unaff_BX;
  int iVar8;
  int local_c;
  int *local_8;
  
  sVar3 = 0;
  puVar4 = (uint *)*param_1;
  iVar8 = 0;
  local_8 = (int *)0x0;
  if ((puVar4 == (uint *)0x0) || (cVar1 = FUN_00426cac((int)puVar4), cVar1 == '\0')) {
LAB_0045dfef:
    if (puVar4 == (uint *)0x0) {
      if ((param_3 == 0) &&
         (FUN_0045e73f(DAT_00532d7a,param_2,(undefined4 *)0x0,&local_c,0), local_c != 0)) {
        local_8 = (int *)FUN_00427765(local_c);
        iVar8 = FUN_0042655d(local_c);
      }
      sVar3 = FUN_004e0921(param_2,&local_8);
      if (sVar3 != 0) goto LAB_0045e0e0;
      FUN_004e0b56((int)local_8,param_4);
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      puVar4 = FUN_004266fa(iVar8,0);
      if (puVar4 == (uint *)0x0) {
        FUN_004e0719((uint)local_8);
        sVar3 = -0x6c;
        goto LAB_0045e0e0;
      }
    }
    uVar5 = FUN_00426cb9(puVar4,(int)local_8);
    sVar3 = (short)uVar5;
    if (sVar3 == 0) {
      iVar8 = FUN_0042763a((int)puVar4,0x4b45592a);
      if (iVar8 == -1) {
        puVar6 = (uint *)0x0;
      }
      else {
        puVar6 = FUN_00422fbc((int)puVar4,iVar8);
      }
      if (puVar6 == (uint *)0x0) {
        sVar3 = 0xc;
        goto LAB_0045e0e0;
      }
      FUN_0042771d(puVar4,puVar6);
      goto LAB_0045e0aa;
    }
  }
  else {
    sVar2 = FUN_0042772a((int)puVar4,(undefined4 *)0x0);
    if (sVar2 == 6) {
      return unaff_BX;
    }
    if (sVar2 != 5) goto LAB_0045dfef;
LAB_0045e0aa:
    if ((sVar3 == 0) && (cVar1 = FUN_00426cac((int)puVar4), cVar1 != '\0')) {
      uVar7 = FUN_0045ded4(puVar4);
      sVar3 = (short)uVar7;
    }
  }
  if (puVar4 != (uint *)0x0) {
    local_8 = (int *)FUN_00427765((int)puVar4);
  }
  if (local_8 != (int *)0x0) {
    FUN_004e0c64(local_8,param_2);
  }
LAB_0045e0e0:
  *param_1 = (int)puVar4;
  if (((puVar4 != (uint *)0x0) && (sVar3 != 0)) && (sVar3 != 0x1f6)) {
    DAT_0052f748 = sVar3;
    FUN_00426bfe((uint)puVar4);
    FUN_00426784((uint)puVar4);
    *param_1 = 0;
  }
  return unaff_BX;
}


