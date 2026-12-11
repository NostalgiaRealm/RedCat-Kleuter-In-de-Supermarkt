
/* ==== FUN_004f9f4f @ 004f9f4f ==== 
 * signature: undefined __stdcall FUN_004f9f4f(int param_1)
 * body: 004f9f4f-004fa030
 */

void FUN_004f9f4f(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  int *piVar6;
  HWND pHVar7;
  int iVar8;
  undefined4 unaff_EBP;
  undefined1 uVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  puVar16 = &local_14;
  piVar6 = (int *)FUN_00429291((char *)(param_1 + 0x36));
  local_18 = FUN_004cc575(piVar6,puVar16);
  puVar16 = &local_1c;
  puVar17 = &local_20;
  piVar6 = (int *)FUN_00429291((char *)(param_1 + 0x36));
  FUN_004cc5aa(piVar6,puVar16,puVar17);
  uVar15 = DAT_0052bef8;
  DAT_0052bed8 = 0;
  bVar1 = FUN_004fa1b5(*(uint *)(param_1 + 0x2e));
  if (bVar1 == 0) {
    uVar3 = FUN_004dd817((ushort *)(param_1 + 0xe));
    if ((char)uVar3 == '\0') {
      uVar14 = *(undefined4 *)(param_1 + 0xe);
      local_c = (short)uVar14;
      sStack_a = (short)((uint)uVar14 >> 0x10);
      local_8 = (short)*(undefined4 *)(param_1 + 0x12);
      sStack_6 = (short)((uint)*(undefined4 *)(param_1 + 0x12) >> 0x10);
      goto LAB_004f9fc7;
    }
  }
  local_c = (short)*(undefined4 *)(param_1 + 2);
  sStack_a = (short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10);
  local_8 = (short)*(undefined4 *)(param_1 + 6);
  sStack_6 = (short)((uint)*(undefined4 *)(param_1 + 6) >> 0x10);
LAB_004f9fc7:
  local_10 = *(uint *)(param_1 + 0x2e);
  sVar4 = *(short *)(param_1 + 6) - *(short *)(param_1 + 2);
  sVar5 = *(short *)(param_1 + 8) - *(short *)(param_1 + 4);
  pHVar7 = (HWND)FUN_0043fed8(*(int *)(param_1 + 0x16));
  uVar14 = local_18;
  sVar10 = local_c;
  sVar11 = local_8;
  sVar12 = sStack_a;
  sVar13 = sStack_6;
  uVar3 = FUN_004fa32b(local_10);
  uVar9 = (undefined1)uVar3;
  iVar8 = FUN_004fa2ac(local_10);
  uVar2 = (undefined1)(iVar8 / 0xfa);
  uVar3 = FUN_004fa2ed(local_10);
  FUN_004fa04e((char)uVar3,uVar2,uVar9,sVar10,sVar11,sVar12,sVar13,local_14,uVar14,pHVar7,uVar15,
               local_1c,sVar5,sVar4);
  return;
}


