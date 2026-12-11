
/* ==== FUN_004ebd6a @ 004ebd6a ==== 
 * signature: undefined __stdcall FUN_004ebd6a(undefined4 param_1, undefined4 param_2, short * param_3, char param_4)
 * body: 004ebd6a-004ebe9f
 */

void FUN_004ebd6a(undefined4 param_1,int param_2,short *param_3,char param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar4;
  byte bVar5;
  short sVar6;
  
  if ((*param_3 == (short)param_2) && (param_3[1] == param_2._2_2_)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  sVar6 = (short)param_1;
  if (bVar1) {
    if (param_2._2_2_ == 0) {
      if ((param_4 == '\0') || (DAT_0052f76c == '\0')) {
        uVar2 = FUN_004ec5ff(sVar6);
        if (((char)uVar2 == '\0') || (iVar3 = FUN_0043efda(sVar6 - 1), iVar3 == 0)) {
          FUN_004ebfc4(sVar6);
        }
        else {
          FUN_004ebd57(sVar6);
        }
      }
      goto LAB_004ebdd6;
    }
  }
  else {
LAB_004ebdd6:
    if (param_2._2_2_ == 0) goto LAB_004ebe8e;
  }
  if (*PTR_DAT_0052c258 != '\0') {
    if (!bVar1) {
      return;
    }
    FUN_004ebfc4(sVar6);
    uVar2 = FUN_004169b7(0);
    *(undefined4 *)param_3 = uVar2;
    if ((short)param_2 < 1) {
      return;
    }
    if (*(short *)(*(int *)*DAT_0052e5d8 + 8) < (short)param_2) {
      return;
    }
    if (param_2 < 0x10000) {
      return;
    }
    if (*(short *)(*(short *)((short)param_2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                  *DAT_0052b1c0) < param_2._2_2_) {
      return;
    }
    bVar1 = FUN_00417985(param_2,0);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      return;
    }
    bVar1 = FUN_00417985(param_2,6);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      return;
    }
    bVar5 = 4;
    *(int *)param_3 = param_2;
    piVar4 = (int *)FUN_00417896(param_2);
    uVar2 = FUN_004157a3(piVar4,bVar5);
    FUN_004ea7ad(param_2,param_1,(uint)((char)uVar2 == '\0'));
    return;
  }
LAB_004ebe8e:
  uVar2 = FUN_004169b7(0);
  *(undefined4 *)param_3 = uVar2;
  return;
}


