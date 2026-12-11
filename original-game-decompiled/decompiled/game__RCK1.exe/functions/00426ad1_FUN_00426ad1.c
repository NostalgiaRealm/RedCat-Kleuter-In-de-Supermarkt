
/* ==== FUN_00426ad1 @ 00426ad1 ==== 
 * signature: uint __stdcall FUN_00426ad1(int param_1, int param_2)
 * body: 00426ad1-00426bfd
 */

/* WARNING: Removing unreachable block (ram,0x00426b71) */
/* WARNING: Removing unreachable block (ram,0x00426b7f) */
/* WARNING: Removing unreachable block (ram,0x00426b86) */
/* WARNING: Removing unreachable block (ram,0x00426b92) */

uint FUN_00426ad1(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int *piVar4;
  uint uVar5;
  int local_10;
  undefined **local_8;
  
  uVar5 = 0;
  FUN_00426567(param_1);
  sVar3 = FUN_004267b3(param_1,param_2,4);
  if (sVar3 != 0) goto LAB_00426bca;
  piVar4 = (int *)FUN_0042645d(param_1,param_2);
  uVar5 = piVar4[4];
  if ((uVar5 == 0) && (iVar1 = piVar4[2], iVar1 != -1)) {
    if (*(int *)(param_1 + 0xe) == 0) {
      sVar3 = 0xca;
      goto LAB_00426bc5;
    }
    local_10 = *piVar4;
    iVar2 = piVar4[1];
    local_8 = FUN_004266c4(local_10);
    uVar5 = (*(code *)*local_8)(param_1,local_10);
    if (uVar5 == 0) {
      sVar3 = DAT_0052c568;
      if (DAT_0052c568 == 0) {
        sVar3 = 0xd1;
        goto LAB_00426bc5;
      }
    }
    else {
      sVar3 = (*(code *)local_8[3])(param_1,uVar5,param_2,iVar2,iVar1);
      if (sVar3 == 0) {
        piVar4[4] = uVar5;
        FUN_004276d5(param_1,iVar2 + 8);
        goto LAB_00426bc5;
      }
    }
  }
  else {
LAB_00426bc5:
    if (sVar3 == 0) goto LAB_00426be3;
  }
LAB_00426bca:
  if ((uVar5 != 0) && (local_8 != (undefined **)0x0)) {
    (*(code *)local_8[1])(param_1,uVar5,local_10);
  }
  uVar5 = 0;
LAB_00426be3:
  *(short *)(param_1 + 0x80) = sVar3;
  FUN_0042658d(param_1);
  return uVar5;
}


