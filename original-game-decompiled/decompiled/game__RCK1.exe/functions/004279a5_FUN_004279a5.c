
/* ==== FUN_004279a5 @ 004279a5 ==== 
 * signature: short __stdcall FUN_004279a5(int param_1, int param_2, int param_3, char param_4)
 * body: 004279a5-00427b53
 */

short FUN_004279a5(int param_1,int param_2,int param_3,char param_4)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short local_6;
  
  iVar2 = **(int **)(param_3 + 0x10);
  if ((*(ushort *)(param_3 + 0xc) & 0x20) == 0) {
    return 0;
  }
  if ((*(ushort *)(param_3 + 0xc) & 0x100) != 0) {
    sVar3 = FUN_00424ae9(param_1,param_2,param_3,iVar2,'\x01');
    if ((*(byte *)(param_3 + 0xc) & 0x40) != 0) {
      DAT_005286f4 = 0xffffffff;
      return sVar3;
    }
    return sVar3;
  }
  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    iVar5 = *(int *)(param_3 + 4);
  }
  else {
    iVar5 = FUN_0042431d(param_1,param_2);
  }
  if (DAT_0052e274 != iVar5) {
    if (param_4 == '\0') {
      iVar5 = iVar5 - DAT_0052e274;
      if (DAT_005286f8 <= iVar5) {
        iVar5 = DAT_005286f8;
      }
    }
    else {
      iVar5 = iVar5 - DAT_0052e274;
    }
    if ((param_1 == 0) ||
       ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
      iVar6 = 8;
    }
    else {
      iVar6 = 0;
    }
    uVar7 = FUN_004e07f7(*(int *)(param_1 + 0xe),
                         DAT_0052e274 + iVar6 + *(int *)(param_3 + 8) + *(int *)(param_1 + 0x92));
    if ((short)uVar7 != 0) {
      return (short)uVar7;
    }
    uVar7 = FUN_004e074b(*(int *)(param_1 + 0xe),DAT_0052e274 + iVar2,iVar5);
    if ((short)uVar7 != 0) {
      return (short)uVar7;
    }
    DAT_0052e274 = DAT_0052e274 + iVar5;
    if (param_4 == '\0') {
      return 0;
    }
  }
  local_6 = FUN_004e0dd6();
  if (((iVar5 == 0) || (param_1 == 0)) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    FUN_005050d2(*(uint **)(param_3 + 0x10));
    uVar1 = *(ushort *)(param_3 + 0xc);
    uVar4 = uVar1 | 0x40;
    *(ushort *)(param_3 + 0xc) = uVar4;
    *(ushort *)(param_3 + 0xc) = CONCAT11((char)(uVar1 >> 8),(char)uVar4) & 0xffdf;
    FUN_00427939(param_1,param_2);
  }
  else {
    *(byte *)(param_3 + 0xd) = *(byte *)(param_3 + 0xd) | 1;
    if (param_4 == '\0') {
      DAT_0052e274 = 0;
      return local_6;
    }
    local_6 = FUN_00424ae9(param_1,param_2,param_3,iVar2,param_4);
    if ((*(byte *)(param_3 + 0xc) & 0x40) == 0) {
      DAT_0052e274 = 0;
      return local_6;
    }
  }
  DAT_0052e274 = 0;
  DAT_005286f4 = 0xffffffff;
  return local_6;
}


