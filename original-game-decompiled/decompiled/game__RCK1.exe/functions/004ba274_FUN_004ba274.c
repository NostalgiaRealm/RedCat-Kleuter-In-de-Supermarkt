
/* ==== FUN_004ba274 @ 004ba274 ==== 
 * signature: undefined4 __stdcall FUN_004ba274(int * param_1, byte * param_2, short param_3, undefined * param_4, char param_5, short param_6)
 * body: 004ba274-004ba38d
 */

uint FUN_004ba274(int *param_1,byte *param_2,short param_3,undefined *param_4,char param_5,
                 short param_6)

{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  cVar1 = FUN_004ba178(param_1,param_2,param_3,param_4,param_6,0x104);
  if (cVar1 != '\0') {
    return CONCAT31(extraout_var,1);
  }
  if ((DAT_00532eba != '\0') && (param_5 != '\0')) {
    bVar2 = FUN_004bb96e(param_2,param_3);
    if (bVar2) {
      FUN_004bc169(param_1,param_2,param_3,0x104);
      FUN_004bb32b(&DAT_00532ebc);
      iVar3 = FUN_004bb1f0(param_1);
      FUN_004bb3bd(&DAT_00532ebc,iVar3);
    }
    piVar6 = &DAT_00532ebc;
    piVar7 = param_1;
    for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    bVar2 = FUN_004bb96e(param_2,param_3);
    if (!bVar2) {
      FUN_004bb32b(param_1);
      FUN_004bb7c8(param_1,param_2);
    }
    bVar2 = FUN_0045a5a1(param_4,param_1);
    if (bVar2) {
      return CONCAT31(extraout_var_00,1);
    }
    bVar2 = FUN_0045a5ea(param_4,param_1);
    if (bVar2) {
      return CONCAT31(extraout_var_01,1);
    }
  }
  uVar4 = FUN_004bc169(param_1,param_2,param_3,0x104);
  if (DAT_0052c284 == 0) {
    iVar3 = FUN_0045a146(param_1,0x1fa4,1,param_4,0);
    uVar4 = 0;
    if (iVar3 != 0) {
      piVar6 = &DAT_00532ebc;
      for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar6 = *param_1;
        param_1 = param_1 + 1;
        piVar6 = piVar6 + 1;
      }
      DAT_00532eba = 1;
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}


