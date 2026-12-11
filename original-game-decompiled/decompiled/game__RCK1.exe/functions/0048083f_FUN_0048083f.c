
/* ==== FUN_0048083f @ 0048083f ==== 
 * signature: undefined4 __stdcall FUN_0048083f(char param_1, int param_2)
 * body: 0048083f-004808ec
 */

undefined4 FUN_0048083f(char param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  short sVar10;
  short sVar11;
  ushort local_2;
  
  iVar7 = *(int *)(param_2 + 0xc);
  if (param_1 != '\0') {
    iVar7 = iVar7 + -1;
  }
  iVar3 = **(int **)(param_2 + 0x10);
  iVar4 = *(short *)(param_2 + 0x14) * 0x2a + *(int *)(iVar3 + 0x4a);
  iVar7 = iVar7 - *(int *)(iVar4 + 8 + iVar3);
  uVar5 = CONCAT22((short)((uint)iVar4 >> 0x10),*(undefined2 *)(iVar4 + iVar3 + 0x22));
  pbVar9 = (byte *)(*(int *)(iVar4 + 0x26 + iVar3) + iVar3);
  sVar11 = *(short *)(iVar4 + iVar3 + 0x24);
  while ((-1 < iVar7 && (0 < sVar11))) {
    local_2 = (ushort)*pbVar9;
    sVar10 = sVar11 + -1;
    pbVar8 = pbVar9 + 1;
    if ((*pbVar9 & 0x80) != 0) {
      bVar1 = *pbVar8;
      pbVar8 = pbVar9 + 2;
      local_2 = (local_2 & 0x7f) << 8 | (ushort)bVar1;
      sVar10 = sVar11 + -2;
    }
    iVar7 = iVar7 - (short)local_2;
    pbVar9 = pbVar8;
    sVar11 = sVar10;
    if (-1 < iVar7) {
      uVar5 = CONCAT22((short)((uint)uVar5 >> 0x10),(short)uVar5 + 1);
    }
  }
  if ((short)local_2 < 1) {
    while (0 < sVar11) {
      bVar1 = *pbVar9;
      uVar6 = (ushort)bVar1;
      pbVar8 = pbVar9 + 1;
      sVar10 = sVar11 + -1;
      if ((bVar1 & 0x80) != 0) {
        bVar2 = *pbVar8;
        pbVar8 = pbVar9 + 2;
        uVar6 = (bVar1 & 0x7f) << 8 | (ushort)bVar2;
        sVar10 = sVar11 + -2;
      }
      sVar11 = sVar10;
      if (uVar6 != 0) {
        return uVar5;
      }
      uVar5 = CONCAT22((short)((uint)uVar5 >> 0x10),(short)uVar5 + 1);
      pbVar9 = pbVar8;
    }
  }
  return uVar5;
}


