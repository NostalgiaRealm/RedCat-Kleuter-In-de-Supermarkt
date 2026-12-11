
/* ==== FUN_00426092 @ 00426092 ==== 
 * signature: short __stdcall FUN_00426092(int param_1, int param_2)
 * body: 00426092-004261ab
 */

short FUN_00426092(int param_1,int param_2)

{
  bool bVar1;
  uint3 uVar2;
  short sVar3;
  int *piVar4;
  undefined **ppuVar5;
  int iVar6;
  int local_18;
  int local_10;
  undefined4 local_c;
  
  uVar2 = (uint3)local_c;
  bVar1 = false;
  local_c = (int *)(uint)(uint3)local_c;
  FUN_00426567(param_1);
  piVar4 = local_c;
  if (*(int *)(param_1 + 0xe) == 0) {
    sVar3 = 0xca;
LAB_0042615d:
    if (sVar3 == 0) goto LAB_00426193;
  }
  else {
    sVar3 = FUN_004267b3(param_1,param_2,0);
    if (sVar3 != 0) goto LAB_0042615d;
    piVar4 = (int *)FUN_0042645d(param_1,param_2);
    if ((*(ushort *)(piVar4 + 3) & 1) == 0) goto LAB_0042615d;
    bVar1 = true;
    *(ushort *)(piVar4 + 3) = *(ushort *)(piVar4 + 3) & 0x7ffe;
    iVar6 = piVar4[4];
    ppuVar5 = FUN_004266c4(*piVar4);
    if (piVar4[2] == -1) {
      local_10 = (*(code *)ppuVar5[2])(param_1,iVar6,*piVar4);
      local_18 = FUN_00425535(param_1,local_10);
      local_c = (int *)CONCAT13(1,uVar2);
      piVar4[2] = local_18;
      piVar4[1] = local_10;
    }
    sVar3 = (*(code *)ppuVar5[4])(param_1,iVar6,*piVar4,piVar4[1],piVar4[2]);
    if (sVar3 == 0) {
      if ((iVar6 != 0) && (0 < param_2)) {
        FUN_004276d5(param_1,piVar4[1] + 8);
      }
      goto LAB_0042615d;
    }
  }
  if (bVar1) {
    *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) | 1;
  }
  if (local_c._3_1_ != '\0') {
    iVar6 = FUN_0042518d(param_1);
    if ((iVar6 - local_10) - local_18 == 8) {
      FUN_004251c8(param_1,local_10);
    }
    piVar4[2] = -1;
  }
LAB_00426193:
  *(short *)(param_1 + 0x80) = sVar3;
  FUN_0042658d(param_1);
  return sVar3;
}


