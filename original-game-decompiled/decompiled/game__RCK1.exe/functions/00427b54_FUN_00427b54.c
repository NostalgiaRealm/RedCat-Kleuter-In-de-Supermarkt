
/* ==== FUN_00427b54 @ 00427b54 ==== 
 * signature: short __stdcall FUN_00427b54(uint param_1, int param_2, char param_3)
 * body: 00427b54-00427c88
 */

short FUN_00427b54(uint param_1,int param_2,char param_3)

{
  short sVar1;
  int *piVar2;
  undefined **ppuVar3;
  int iVar4;
  uint uVar5;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  sVar1 = 0;
  FUN_00426567(param_1);
  piVar2 = (int *)FUN_0042645d(param_1,param_2);
  if (piVar2[2] == -1) {
LAB_00427c53:
    if (sVar1 == 0) goto LAB_00427c70;
  }
  else {
    if ((*(ushort *)(piVar2 + 3) & 0xc0) != 0) {
      FUN_00427939(param_1,param_2);
      goto LAB_00427c53;
    }
    if ((*(ushort *)(piVar2 + 3) & 0x20) != 0) {
      sVar1 = FUN_004279a5(param_1,param_2,(int)piVar2,param_3);
      goto LAB_00427c53;
    }
    if (*(int *)(param_1 + 0xe) == 0) {
      sVar1 = 0xca;
      goto LAB_00427c53;
    }
    ppuVar3 = FUN_004266c4(*piVar2);
    if ((param_1 == 0) ||
       ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
      iVar4 = piVar2[1];
    }
    else {
      iVar4 = FUN_0042431d(param_1,param_2);
    }
    local_8 = (uint *)(*(code *)*ppuVar3)(param_1,*piVar2,iVar4);
    if (local_8 != (uint *)0x0) {
      piVar2[4] = (int)local_8;
      FUN_005050ac(local_8);
      uVar5 = FUN_004e07f7(*(int *)(param_1 + 0xe),piVar2[2] + 8);
      sVar1 = (short)uVar5;
      *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) | 0x20;
      DAT_0052e274 = 0;
      if (param_3 != '\0') {
        sVar1 = FUN_004279a5(param_1,param_2,(int)piVar2,param_3);
      }
      goto LAB_00427c53;
    }
    sVar1 = DAT_0052c568;
    if (DAT_0052c568 == 0) {
      sVar1 = 0xd1;
      goto LAB_00427c53;
    }
  }
  FUN_0050472d(local_8);
  piVar2[4] = 0;
  FUN_00427939(param_1,param_2);
LAB_00427c70:
  *(short *)(param_1 + 0x80) = sVar1;
  FUN_0042658d(param_1);
  return sVar1;
}


