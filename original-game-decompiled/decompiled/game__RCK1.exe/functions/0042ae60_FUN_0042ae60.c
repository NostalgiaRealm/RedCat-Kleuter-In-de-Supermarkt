
/* ==== FUN_0042ae60 @ 0042ae60 ==== 
 * signature: undefined4 __stdcall FUN_0042ae60(int * param_1, ushort * param_2)
 * body: 0042ae60-0042b07f
 */

undefined4 FUN_0042ae60(int *param_1,ushort *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  short sVar10;
  uint uVar9;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int local_10;
  short local_8;
  
  local_10 = 0x30000;
  if (((DAT_00528788 == 0) && (*(int **)(*(int *)*DAT_005385b0 + 6) != (int *)0x0)) &&
     (piVar1 = (int *)**(int **)(*(int *)*DAT_005385b0 + 6), *(int *)*param_1 == *piVar1)) {
    iVar8 = (int)(short)piVar1[1];
    uVar15 = 0xffffffff;
    sVar10 = (short)piVar1[1] >> 0xf;
    if (iVar8 == 3) {
      uVar15 = CONCAT22(sVar10,*param_2) & 0xffffe07f;
      uVar6 = (ushort)uVar15 >> 7;
      iVar8 = CONCAT22((short)(uVar15 >> 0x10),uVar6);
      uVar15 = (uint)(ushort)((param_2[1] & 0xe3ff) >> 10 | param_2[2] >> 0xd | uVar6);
    }
    else if (iVar8 == 4) {
      uVar15 = CONCAT22(sVar10,*param_2) & 0xfffff00f;
      uVar9 = CONCAT22((short)(uVar15 >> 0x10),param_2[1]) & 0xfffff0ff;
      uVar6 = (ushort)uVar9 >> 8;
      iVar8 = CONCAT22((short)(uVar9 >> 0x10),uVar6);
      uVar15 = (uint)(ushort)((ushort)(param_2[2] >> 8 | (ushort)uVar15) >> 4 | uVar6);
    }
    else if (iVar8 == 5) {
      uVar6 = (param_2[1] >> 8) + 4;
      if (0xfe < uVar6) {
        uVar6 = 0xff;
      }
      uVar15 = (param_2[2] >> 8) + 4;
      if (0xfe < uVar15) {
        uVar15 = 0xff;
      }
      uVar7 = (*param_2 >> 8) + 4;
      if (0xfe < uVar7) {
        uVar7 = 0xff;
      }
      iVar8 = 0;
      uVar15 = (uint)(ushort)((uVar6 >> 3 & 0x1f) << 5 | (ushort)((byte)(uVar15 >> 3) & 0x1f) |
                             (ushort)((byte)(uVar7 >> 3) & 0x1f) << 10);
    }
    if (uVar15 != 0xffffffff) {
      return CONCAT22((short)((uint)iVar8 >> 0x10),(ushort)*(byte *)(uVar15 + 6 + (int)piVar1));
    }
  }
  local_8 = *(short *)(*param_1 + 6);
  iVar8 = (int)local_8;
  if (((*param_2 != 0) || (param_2[1] != 0)) || (param_2[2] != 0)) {
    uVar15 = (uint)*param_2;
    uVar13 = (uint)param_2[1];
    uVar11 = (uint)param_2[2];
    uVar9 = 0;
    iVar16 = 0;
    iVar12 = iVar8 + 1;
    iVar5 = *param_1;
    do {
      uVar9 = CONCAT22((short)(uVar9 >> 0x10),*(undefined2 *)(iVar5 + 10));
      if (uVar15 < uVar9) {
        uVar9 = uVar9 - uVar15;
        uVar2 = uVar9;
      }
      else {
        uVar2 = uVar15 - uVar9;
      }
      uVar9 = CONCAT22((short)(uVar9 >> 0x10),*(undefined2 *)(iVar5 + 0xc));
      if (uVar13 < uVar9) {
        uVar9 = uVar9 - uVar13;
        uVar3 = uVar9;
      }
      else {
        uVar3 = uVar13 - uVar9;
      }
      uVar9 = CONCAT22((short)(uVar9 >> 0x10),*(undefined2 *)(iVar5 + 0xe));
      if (uVar11 < uVar9) {
        uVar9 = uVar9 - uVar11;
        uVar4 = uVar9;
      }
      else {
        uVar4 = uVar11 - uVar9;
      }
      iVar14 = uVar2 + uVar3 + uVar4;
    } while (((local_10 < iVar14) || (iVar16 = iVar12, local_10 = iVar14, iVar14 != 0)) &&
            (iVar12 = iVar12 + -1, iVar5 = iVar5 + 8, iVar12 != 0));
    iVar8 = (iVar8 + 1) - iVar16;
    local_8 = (short)iVar8;
  }
  return CONCAT22((short)((uint)iVar8 >> 0x10),local_8);
}


