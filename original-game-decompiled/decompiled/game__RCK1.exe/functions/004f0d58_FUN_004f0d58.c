
/* ==== FUN_004f0d58 @ 004f0d58 ==== 
 * signature: undefined4 __stdcall FUN_004f0d58(int * param_1, undefined * param_2, int param_3, short param_4, short * param_5, short * param_6, short * param_7, short * param_8)
 * body: 004f0d58-004f1221
 */

uint FUN_004f0d58(int *param_1,undefined *param_2,int param_3,short param_4,short *param_5,
                 short *param_6,short *param_7,short *param_8)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint extraout_ECX;
  undefined2 extraout_var;
  uint extraout_ECX_00;
  undefined2 extraout_var_00;
  uint extraout_ECX_01;
  uint uVar6;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  int extraout_ECX_02;
  int iVar7;
  undefined2 uVar8;
  
  sVar2 = (*(code *)param_2)(param_3,*param_5,*param_8);
  if (DAT_00529ae4 == 0) {
    uVar6 = (int)*param_5 + 1;
    uVar3 = (int)*(short *)(*param_1 + 0x3c);
    if ((int)uVar6 <= (int)*(short *)(*param_1 + 0x3c)) {
      uVar3 = uVar6;
    }
  }
  else {
    uVar3 = FUN_004f0d12(param_1,param_3,*param_5,param_6,param_7,param_8);
    uVar6 = extraout_ECX;
  }
  uVar8 = (undefined2)(uVar6 >> 0x10);
  *param_5 = (short)uVar3;
  if (sVar2 == 2) {
    uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
  }
  else {
    if (sVar2 == 1) {
      sVar1 = *param_5;
      while ((uVar8 = (undefined2)(uVar6 >> 0x10), sVar1 < param_4 &&
             (uVar3 = (*(code *)param_2)(param_3,*param_5,*param_8), uVar8 = extraout_var,
             (short)uVar3 == 1))) {
        if (DAT_00529ae4 == 0) {
          uVar6 = (int)*param_5 + 1;
          uVar3 = (int)*(short *)(*param_1 + 0x3c);
          if ((int)uVar6 <= (int)*(short *)(*param_1 + 0x3c)) {
            uVar3 = uVar6;
          }
        }
        else {
          uVar3 = FUN_004f0d12(param_1,param_3,*param_5,param_6,param_7,param_8);
          uVar6 = extraout_ECX_00;
        }
        *param_5 = (short)uVar3;
        sVar1 = *param_5;
      }
    }
    if (sVar2 == 0) {
      sVar2 = *param_5;
      while ((sVar2 < param_4 &&
             (uVar3 = (*(code *)param_2)(param_3,*param_5,*param_8), (short)uVar3 == 0))) {
        if (DAT_00529ae4 == 0) {
          uVar3 = (int)*(short *)(*param_1 + 0x3c);
          if ((int)((int)*param_5 + 1U) <= (int)*(short *)(*param_1 + 0x3c)) {
            uVar3 = (int)*param_5 + 1U;
          }
        }
        else {
          uVar3 = FUN_004f0d12(param_1,param_3,*param_5,param_6,param_7,param_8);
        }
        *param_5 = (short)uVar3;
        sVar2 = *param_5;
      }
    }
    else if (sVar2 == 3) {
      sVar2 = *param_5;
      while ((sVar2 < param_4 &&
             (uVar3 = (*(code *)param_2)(param_3,*param_5,*param_8), (short)uVar3 == 4))) {
        if (DAT_00529ae4 == 0) {
          uVar3 = (int)*(short *)(*param_1 + 0x3c);
          if ((int)((int)*param_5 + 1U) <= (int)*(short *)(*param_1 + 0x3c)) {
            uVar3 = (int)*param_5 + 1U;
          }
        }
        else {
          uVar3 = FUN_004f0d12(param_1,param_3,*param_5,param_6,param_7,param_8);
        }
        *param_5 = (short)uVar3;
        sVar2 = *param_5;
      }
    }
    else if (sVar2 == 4) {
      sVar2 = *param_5;
      while ((sVar2 < param_4 &&
             (uVar3 = (*(code *)param_2)(param_3,*param_5,*param_8), (short)uVar3 == 4))) {
        if (DAT_00529ae4 == 0) {
          uVar3 = (int)*(short *)(*param_1 + 0x3c);
          if ((int)((int)*param_5 + 1U) <= (int)*(short *)(*param_1 + 0x3c)) {
            uVar3 = (int)*param_5 + 1U;
          }
        }
        else {
          uVar3 = FUN_004f0d12(param_1,param_3,*param_5,param_6,param_7,param_8);
        }
        *param_5 = (short)uVar3;
        sVar2 = *param_5;
      }
    }
    else if (sVar2 == 5) {
      sVar2 = *param_5;
      while ((sVar2 < param_4 &&
             (uVar3 = (*(code *)param_2)(param_3,*param_5,*param_8), uVar8 = extraout_var_00,
             (short)uVar3 == 5))) {
        if (DAT_00529ae4 == 0) {
          uVar6 = (int)*param_5 + 1;
          uVar3 = (int)*(short *)(*param_1 + 0x3c);
          if ((int)uVar6 <= (int)*(short *)(*param_1 + 0x3c)) {
            uVar3 = uVar6;
          }
        }
        else {
          uVar3 = FUN_004f0d12(param_1,param_3,*param_5,param_6,param_7,param_8);
          uVar6 = extraout_ECX_01;
        }
        uVar8 = (undefined2)(uVar6 >> 0x10);
        *param_5 = (short)uVar3;
        sVar2 = *param_5;
      }
      uVar4 = CONCAT22((short)(uVar3 >> 0x10),*param_5);
      if ((*param_5 < param_4) &&
         (uVar4 = (*(code *)param_2)(param_3,uVar4,CONCAT22(uVar8,*param_8)),
         uVar8 = extraout_var_01, (short)uVar4 == 3)) {
        if (DAT_00529ae4 == 0) {
          iVar5 = (int)*(short *)(*param_1 + 0x3c);
          if (*param_5 + 1 <= (int)*(short *)(*param_1 + 0x3c)) {
            iVar5 = *param_5 + 1;
          }
        }
        else {
          iVar5 = FUN_004f0d12(param_1,param_3,*param_5,param_6,param_7,param_8);
        }
        *param_5 = (short)iVar5;
        uVar3 = CONCAT22((short)((uint)iVar5 >> 0x10),*param_5);
        if ((*param_5 < param_4) &&
           (uVar3 = (*(code *)param_2)(param_3,uVar3,*param_8), (short)uVar3 == 4)) {
          sVar2 = *param_5;
          while ((sVar2 < param_4 &&
                 (uVar3 = (*(code *)param_2)(param_3,*param_5,*param_8), (short)uVar3 == 4))) {
            if (DAT_00529ae4 == 0) {
              uVar3 = (int)*(short *)(*param_1 + 0x3c);
              if ((int)((int)*param_5 + 1U) <= (int)*(short *)(*param_1 + 0x3c)) {
                uVar3 = (int)*param_5 + 1U;
              }
            }
            else {
              uVar3 = FUN_004f0d12(param_1,param_3,*param_5,param_6,param_7,param_8);
            }
            *param_5 = (short)uVar3;
            sVar2 = *param_5;
          }
        }
      }
      else {
        iVar5 = CONCAT22((short)((uint)uVar4 >> 0x10),*param_5);
        if ((*param_5 < param_4) &&
           (iVar5 = (*(code *)param_2)(param_3,iVar5,CONCAT22(uVar8,*param_8)),
           uVar8 = extraout_var_02, (short)iVar5 == 0)) {
          sVar2 = *param_5;
          while ((sVar2 < param_4 &&
                 (iVar5 = (*(code *)param_2)(param_3,*param_5,*param_8), uVar8 = extraout_var_03,
                 (short)iVar5 == 0))) {
            if (DAT_00529ae4 == 0) {
              iVar7 = *param_5 + 1;
              iVar5 = (int)*(short *)(*param_1 + 0x3c);
              if (iVar7 <= *(short *)(*param_1 + 0x3c)) {
                iVar5 = iVar7;
              }
            }
            else {
              iVar5 = FUN_004f0d12(param_1,param_3,*param_5,param_6,param_7,param_8);
              iVar7 = extraout_ECX_02;
            }
            uVar8 = (undefined2)((uint)iVar7 >> 0x10);
            *param_5 = (short)iVar5;
            sVar2 = *param_5;
          }
          uVar3 = CONCAT22((short)((uint)iVar5 >> 0x10),*param_5);
          if ((*param_5 < param_4) &&
             (uVar3 = (*(code *)param_2)(param_3,uVar3,CONCAT22(uVar8,*param_8)), (short)uVar3 == 4)
             ) {
            sVar2 = *param_5;
            while ((sVar2 < param_4 &&
                   (uVar3 = (*(code *)param_2)(param_3,*param_5,*param_8), (short)uVar3 == 4))) {
              if (DAT_00529ae4 == 0) {
                uVar3 = (int)*(short *)(*param_1 + 0x3c);
                if ((int)((int)*param_5 + 1U) <= (int)*(short *)(*param_1 + 0x3c)) {
                  uVar3 = (int)*param_5 + 1U;
                }
              }
              else {
                uVar3 = FUN_004f0d12(param_1,param_3,*param_5,param_6,param_7,param_8);
              }
              *param_5 = (short)uVar3;
              sVar2 = *param_5;
            }
          }
        }
        else {
          uVar3 = CONCAT22((short)((uint)iVar5 >> 0x10),*param_5);
          if ((*param_5 < param_4) &&
             (uVar3 = (*(code *)param_2)(param_3,uVar3,CONCAT22(uVar8,*param_8)), (short)uVar3 == 4)
             ) {
            sVar2 = *param_5;
            while ((sVar2 < param_4 &&
                   (uVar3 = (*(code *)param_2)(param_3,*param_5,*param_8), (short)uVar3 == 4))) {
              if (DAT_00529ae4 == 0) {
                uVar3 = (int)*param_5 + 1;
                uVar6 = (int)*(short *)(*param_1 + 0x3c);
                if ((int)uVar3 <= (int)*(short *)(*param_1 + 0x3c)) {
                  uVar6 = uVar3;
                }
                *param_5 = (short)uVar6;
              }
              else {
                uVar3 = FUN_004f0d12(param_1,param_3,*param_5,param_6,param_7,param_8);
                *param_5 = (short)uVar3;
              }
              sVar2 = *param_5;
            }
          }
        }
      }
    }
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}


