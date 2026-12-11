
/* ==== FUN_00520022 @ 00520022 ==== 
 * signature: int __stdcall FUN_00520022(int param_1, int param_2)
 * body: 00520022-0052026a
 */

int FUN_00520022(int param_1,int param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int *piVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  ushort uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  short sVar15;
  ushort *puVar16;
  uint uVar17;
  uint local_18;
  uint *local_14;
  ushort local_a;
  undefined4 local_8;
  
  iVar12 = (uint)*(ushort *)(param_1 + 0x972) * 0x16;
  puVar2 = (ushort *)(iVar12 + 0x175c + param_1);
  puVar16 = puVar2 + 3;
  uVar11 = *(ushort *)(param_1 + 0x970) / *puVar16;
  sVar15 = *(short *)(param_1 + 0x97a);
  piVar13 = (int *)CONCAT22((short)((uint)iVar12 >> 0x10),sVar15);
  local_8 = (uint)(ushort)(sVar15 - 1);
  while (sVar15 != 0) {
    piVar3 = (int *)((local_8 & 0xffff) * 0xb2 + 0x97c + param_1);
    iVar12 = param_2 + (local_8 & 0xffff) * 4;
    piVar13 = (int *)(iVar12 + 0x74);
    *(int *)((int)piVar3 + 0xae) = *(int *)((int)piVar3 + 0xae) + *piVar13;
    *piVar13 = 0;
    if (*piVar3 == 1) {
      local_a = 0;
      uVar4 = uVar11;
      uVar9 = local_8;
      if (piVar3[1] == 0) {
        *(undefined4 *)(iVar12 + 0x34) = 0;
        *(undefined4 *)(iVar12 + 0x54) = 0;
      }
      while ((local_8 = uVar9, uVar4 != 0 && (piVar3[1] != 0))) {
        iVar7 = piVar3[1];
        puVar1 = (uint *)(piVar3 + 0x26);
        bVar10 = (char)*(undefined4 *)(iVar7 + 0x34) - (char)puVar2[1];
        if ((char)bVar10 < '\x01') {
          uVar17 = (uint)(uVar4 >> (-bVar10 & 0x1f));
        }
        else {
          uVar17 = (uint)uVar4 << (bVar10 & 0x1f);
        }
        uVar5 = *puVar16;
        uVar6 = *puVar2;
        uVar14 = (uint)local_a;
        iVar8 = *(int *)(param_2 + 4);
        *(int *)(iVar12 + 0x34) = piVar3[1];
        *(undefined4 *)(iVar12 + 0x54) = 1;
        local_18 = *puVar1;
        if (uVar17 <= *puVar1) {
          local_18 = uVar17;
        }
        if ((char)bVar10 < '\0') {
          sVar15 = (short)local_18 << (-bVar10 & 0x1f);
        }
        else {
          sVar15 = (short)(local_18 >> (bVar10 & 0x1f));
        }
        local_8._2_2_ = (ushort)(uVar9 >> 0x10);
        local_a = local_a + sVar15;
        uVar4 = uVar4 - sVar15;
        if (local_8._2_2_ < local_a) {
          if ((char)bVar10 < '\x01') {
            local_14 = (uint *)((uint)local_a - (uint)local_8._2_2_ >> (-bVar10 & 0x1f));
          }
          else {
            local_14 = (uint *)((uint)local_a - (uint)local_8._2_2_ << (bVar10 & 0x1f));
          }
          local_8._0_2_ = (short)uVar9;
          local_8 = CONCAT22(local_a,(short)local_8);
        }
        else {
          local_14 = (uint *)0x0;
        }
        FUN_00523987(puVar1,iVar7,(ushort *)((uint)uVar5 * (uint)uVar6 * uVar14 + iVar8),
                     *(ushort *)(param_1 + 0x972),(ushort)*(undefined4 *)((int)piVar3 + 0xa6),
                     local_18 - (int)local_14,local_14,param_1 + 0x179e);
        *piVar13 = *piVar13 + local_18;
        piVar3[0x27] = piVar3[0x27] + local_18;
        uVar17 = *puVar1;
        *puVar1 = uVar17 - local_18;
        uVar9 = local_8;
        if (uVar17 - local_18 == 0) {
          FUN_00520379(param_1,(short)local_8);
        }
      }
    }
    else {
      *(undefined4 *)(iVar12 + 0x34) = 0;
      *(undefined4 *)(iVar12 + 0x54) = 0;
      *piVar13 = 0;
    }
    sVar15 = (short)local_8;
    local_8 = CONCAT22(local_8._2_2_,(short)local_8 + -1);
    *(int *)((int)piVar3 + 0xaa) = *(int *)((int)piVar3 + 0xaa) + *piVar13;
  }
  local_8._2_2_ = (ushort)(local_8 >> 0x10);
  uVar11 = (ushort)((uint)piVar13 >> 0x10);
  iVar12 = CONCAT22(uVar11,1);
  if (local_8._2_2_ != 0) {
    iVar12 = (uint)uVar11 << 0x10;
    *(uint *)(param_2 + 8) = (uint)(ushort)(*puVar16 * *puVar2 * local_8._2_2_);
  }
  return iVar12;
}


