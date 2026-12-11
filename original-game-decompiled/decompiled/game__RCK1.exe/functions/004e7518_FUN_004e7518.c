
/* ==== FUN_004e7518 @ 004e7518 ==== 
 * signature: int __stdcall FUN_004e7518(int * param_1, int param_2, int param_3, int * param_4, size_t param_5)
 * body: 004e7518-004e77dc
 */

int FUN_004e7518(int *param_1,int param_2,int param_3,int *param_4,size_t param_5)

{
  size_t sVar1;
  uint uVar2;
  int *piVar3;
  size_t sVar4;
  int iVar5;
  undefined **ppuVar6;
  ushort local_c;
  short local_a;
  short local_8;
  short local_6;
  
  iVar5 = 0;
  if (param_2 < 6) {
    ppuVar6 = &PTR_DAT_00526c98;
  }
  else {
    if (*param_1 == 0) {
      iVar5 = 5;
      goto LAB_004e77b9;
    }
    ppuVar6 = (undefined **)(&DAT_00526c80 + *param_1 * 0xc);
  }
  if (((int)ppuVar6[1] < param_2) && (param_2 < (int)ppuVar6[2])) {
    piVar3 = (int *)(*ppuVar6 + (param_2 - (int)ppuVar6[1]) * 0x10 + -0x10);
    if (param_3 == 0) {
      sVar1 = piVar3[1];
      if (sVar1 == 4) {
        *(int *)(*piVar3 + (int)param_1) = *param_4;
      }
      else if (sVar1 == 1) {
        *(char *)(*piVar3 + (int)param_1) = (char)*param_4;
      }
      else {
        sVar4 = sVar1;
        if ((param_5 != 0) && (sVar4 = param_5, (int)sVar1 <= (int)param_5)) {
          sVar4 = sVar1;
        }
        FID_conflict__memcpy((void *)(*piVar3 + (int)param_1),param_4,sVar4);
      }
    }
    else if (param_3 == 1) {
      sVar1 = piVar3[1];
      if (sVar1 == 4) {
        *param_4 = *(int *)(*piVar3 + (int)param_1);
      }
      else if (sVar1 == 1) {
        *(undefined1 *)param_4 = *(undefined1 *)(*piVar3 + (int)param_1);
      }
      else {
        sVar4 = param_5;
        if ((int)sVar1 <= (int)param_5) {
          sVar4 = sVar1;
        }
        FID_conflict__memcpy(param_4,(void *)(*piVar3 + (int)param_1),sVar4);
      }
    }
    else if (param_3 == 2) {
      if (piVar3[2] == 0) {
        *(int *)(*piVar3 + (int)param_1) = *(int *)(*piVar3 + (int)param_1) + *param_4;
      }
      else if (piVar3[2] == 3) {
        piVar3 = (int *)((int)param_1 + *piVar3);
        *piVar3 = *piVar3 + *param_4;
        piVar3[1] = piVar3[1] + param_4[1];
      }
    }
    else if (param_3 == 3) {
      *param_4 = piVar3[2];
    }
    else if (param_3 == 4) {
      *param_4 = piVar3[1];
    }
    else if (param_3 == 5) {
      *param_4 = piVar3[3];
    }
  }
  else if (param_3 == 0) {
    if (param_2 == 0x1788) {
      param_1[10] = *param_4;
    }
    else if (param_2 == 0x1789) {
      param_1[0xb] = *param_4;
    }
    else if (param_2 == 0x178a) {
      param_1[0xc] = *param_4;
    }
    else if (param_2 == 0x178b) {
      param_1[0xd] = *param_4;
    }
    else {
      iVar5 = 6;
    }
  }
  else if (param_3 == 1) {
    if (param_2 == 0x1788) {
      *param_4 = param_1[10];
    }
    else if (param_2 == 0x1789) {
      *param_4 = param_1[0xb];
    }
    else if (param_2 == 0x178a) {
      *param_4 = param_1[0xc];
      if (((*(char *)((int)param_1 + 0x3d) == '\0') && (param_1[4] == 0x10)) &&
         (uVar2 = FUN_00415289(param_1[1],&local_c), (char)uVar2 != '\0')) {
        *param_4 = (int)local_6 - (int)local_a;
      }
    }
    else if (param_2 == 0x178b) {
      *param_4 = param_1[0xd];
      if (((*(char *)((int)param_1 + 0x3d) == '\0') && (param_1[4] == 0x10)) &&
         (uVar2 = FUN_00415289(param_1[1],&local_c), (char)uVar2 != '\0')) {
        *param_4 = (int)local_8 - (int)(short)local_c;
      }
    }
    else {
      iVar5 = 6;
    }
  }
  else {
    iVar5 = 6;
  }
LAB_004e77b9:
  if ((iVar5 != 0) && (param_3 == 1)) {
    _memset(param_4,0,param_5);
  }
  return iVar5;
}


