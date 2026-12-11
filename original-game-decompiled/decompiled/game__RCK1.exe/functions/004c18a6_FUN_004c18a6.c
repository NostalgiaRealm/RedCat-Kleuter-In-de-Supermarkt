
/* ==== FUN_004c18a6 @ 004c18a6 ==== 
 * signature: int __stdcall FUN_004c18a6(int * param_1, int param_2, short param_3, short param_4)
 * body: 004c18a6-004c1a79
 */

int FUN_004c18a6(int *param_1,int param_2,short param_3,short param_4)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_10;
  int local_c;
  uint *local_8;
  
  puVar4 = (uint *)0x0;
  iVar5 = 0;
  local_8 = (uint *)0x0;
  local_c = 0;
  if (DAT_0052b3e4 == (uint *)0x0) {
    uVar2 = FUN_004c1889();
    iVar5 = (int)(short)uVar2;
    if (iVar5 != 0) goto LAB_004c1a45;
LAB_004c18e5:
    puVar4 = (uint *)FUN_0050471d(0x3312,1);
    if (puVar4 == (uint *)0x0) {
      iVar5 = (int)DAT_0052c568;
      goto LAB_004c1a45;
    }
    local_8 = (uint *)FUN_0050471d(0x5f36,1);
    if (local_8 == (uint *)0x0) {
      iVar5 = (int)DAT_0052c568;
      goto LAB_004c1a45;
    }
    piVar3 = (int *)FUN_005050ac(puVar4);
    FUN_0045d135(piVar3,0x30);
    FUN_0043b8dc((undefined4 *)*local_8,(uint *)0x0);
    *(uint **)((int)piVar3 + 0x72) = local_8;
    local_10 = FUN_0045d123(piVar3);
    local_c = FUN_0043b944(local_8);
    uVar2 = 0x280002;
    if (param_2 != 0) {
      uVar2 = 0x2c0002;
      *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x148 + *DAT_0052b1c0) = param_2;
    }
    piVar3 = param_1;
    piVar6 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x13a + *DAT_0052b1c0);
    for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar6 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar6 = piVar6 + 1;
    }
    uVar2 = FUN_0045bc74((int *)0x0,param_1,uVar2);
    iVar5 = (int)DAT_0052f748;
    if ((uVar2 & 0xff) == 0) {
      iVar5 = -1;
    }
    if ((iVar5 == 0) && (iVar5 = FUN_0045e658(DAT_0052b3e4,puVar4,0), iVar5 == 0)) {
      FUN_00420ce6(param_3,param_4,'\x01' - (DAT_0053487c == 0));
    }
  }
  else {
    sVar1 = FUN_004c17d8(param_1,0);
    if (sVar1 == 0) goto LAB_004c18e5;
  }
  if (local_c != 0) {
    FUN_0045d123(local_10);
    FUN_0043b944(local_c);
    FUN_005050d2(puVar4);
  }
LAB_004c1a45:
  if (iVar5 != 0) {
    if (local_c == 0) {
      if (local_8 != (uint *)0x0) {
        FUN_0050472d(local_8);
      }
      if (puVar4 != (uint *)0x0) {
        FUN_0050472d(puVar4);
      }
    }
    else {
      FUN_004c1d18(puVar4);
    }
  }
  return iVar5;
}


