
/* ==== FUN_004e79f1 @ 004e79f1 ==== 
 * signature: undefined __stdcall FUN_004e79f1(int * param_1)
 * body: 004e79f1-004e7bf2
 */

void FUN_004e79f1(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  short sVar4;
  bool bVar5;
  undefined1 uVar6;
  bool bVar7;
  undefined3 extraout_var;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  short sStack_6;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar8 = *param_1;
  if (((*(int *)(iVar8 + 0x5f76) != 0) && (*(int *)(iVar8 + 0x5f8a) != 0)) &&
     (*(int *)(iVar8 + 0x5f7a) == 0)) {
    FUN_004e793d(param_1);
  }
  puVar3 = (undefined4 *)*param_1;
  if (*(char *)((int)puVar3 + 0x5f2b) == '\0') {
    return;
  }
  piVar1 = (int *)((int)puVar3 + 0x5f5a);
  if (*piVar1 != 0) {
    bVar5 = true;
    bVar7 = FUN_004e78d8(*piVar1);
    if (CONCAT31(extraout_var,bVar7) != 0) goto LAB_004e7a53;
  }
  bVar5 = false;
LAB_004e7a53:
  FUN_0043c341((int)puVar3);
  FUN_0043c760(puVar3);
  iVar8 = FUN_0043c383((int)puVar3);
  if (-1 < iVar8) {
    FUN_004e78fa(param_1,iVar8);
  }
  if (bVar5) {
    FUN_004e785f(*piVar1,*(int *)((int)puVar3 + 0x5156));
  }
  else if (*piVar1 != 0) {
    FUN_004e77e8(*piVar1,puVar3[2],*(int *)((int)puVar3 + 0x5156));
  }
  FUN_004e7c55((int)puVar3);
  if (bVar5) {
    FUN_0043c4ab((int)puVar3,'\0','\x01');
  }
  FUN_0043b182((int)puVar3);
  if (DAT_0052c1a8 != (uint *)0x0) {
    iVar8 = FUN_004ed1db((int *)DAT_0052c1a8);
    uVar9 = FUN_00416997((short)((uint)iVar8 >> 0x10),(short)iVar8);
    while (iVar8 != -1) {
      sVar4 = (short)uVar9;
      if (((0 < sVar4) && (sVar4 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
         ((sStack_6 = (short)(uVar9 >> 0x10), 0 < sStack_6 &&
          (sStack_6 <=
           *(short *)(*(short *)(sVar4 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                     *DAT_0052b1c0))))) {
        FUN_00417aea(uVar9,8);
      }
      iVar8 = FUN_004ed203((int *)DAT_0052c1a8,iVar8);
      uVar9 = FUN_00416997((short)((uint)iVar8 >> 0x10),(short)iVar8);
    }
    FUN_004ed08c(DAT_0052c1a8);
    DAT_0052c1a8 = (uint *)0x0;
  }
  uVar6 = DAT_0052f72a;
  if (bVar5) {
    pbVar10 = (byte *)(DAT_0052f752 + 0x17c8);
    uVar2 = *(undefined2 *)pbVar10;
    DAT_0052f72a = 0;
    *pbVar10 = *pbVar10 & 0xfd;
    FUN_0043bf67(*(short *)((int)DAT_0052f752 + 0x5f1a),*(int *)((int)puVar3 + 0x5f8e) == 0,'\x01');
    FUN_0043b576(puVar3,DAT_0052f752);
    FUN_0043c474();
    DAT_0052f72a = uVar6;
    *(undefined2 *)(DAT_0052f752 + 0x17c8) = uVar2;
  }
  else {
    puVar3[5] = puVar3[1];
    *puVar3 = puVar3[1];
    uVar11 = FUN_0043bbf5((int)puVar3);
    *(char *)((int)puVar3 + 0x5f33) = (char)uVar11;
  }
  return;
}


