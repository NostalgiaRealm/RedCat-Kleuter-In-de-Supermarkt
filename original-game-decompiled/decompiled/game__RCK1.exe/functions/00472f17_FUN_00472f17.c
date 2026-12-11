
/* ==== FUN_00472f17 @ 00472f17 ==== 
 * signature: ushort __stdcall FUN_00472f17(uint * param_1, byte * param_2, ushort * param_3)
 * body: 00472f17-004730ef
 */

ushort FUN_00472f17(uint *param_1,byte *param_2,ushort *param_3)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  undefined1 *puVar4;
  size_t sVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  short sVar10;
  ushort *puVar11;
  ushort *puVar12;
  int local_c;
  undefined4 local_8;
  
  puVar4 = FUN_004ea03b();
  local_c = 0;
  local_c._0_2_ = 0;
  if (*param_2 == 0xff) {
    sVar5 = _strlen((char *)(param_2 + 1));
    uVar6 = sVar5 & 0xffff;
  }
  else {
    uVar6 = (uint)*param_2;
  }
  sVar3 = (short)uVar6;
  if (DAT_005371c0 == '\0') {
    if (0 < sVar3) {
      do {
        local_c = local_c + ((ushort)(&DAT_00535a6c)[param_2[(short)uVar6]] & 0xff);
        uVar2 = (short)uVar6 - 1;
        uVar6 = (uint)uVar2;
      } while (uVar2 != 0);
    }
  }
  else {
    sVar10 = 1;
    if (0 < sVar3) {
      do {
        uVar2 = FUN_0040ed8c(param_2 + sVar10,(int)puVar4,(ushort *)((int)&local_8 + 2));
        uVar6 = FUN_004ea138(uVar2,DAT_005371c4);
        sVar10 = sVar10 + local_8._2_2_;
        local_c = local_c + uVar6;
      } while (sVar10 <= sVar3);
    }
  }
  puVar12 = (ushort *)*param_1;
  local_c._0_2_ = (ushort)*(undefined4 *)(puVar12 + 3) & (ushort)local_c;
  local_8 = **(int **)(puVar12 + 6) + 0xc;
  puVar11 = puVar12 + (short)(ushort)local_c * 5 + 8;
  if (-1 < *(int *)puVar11) {
    do {
      if (DAT_005371c0 == '\0') {
        uVar7 = FUN_00472ea4((byte *)(*(int *)puVar11 + local_8),param_2);
        cVar1 = (char)uVar7;
      }
      else {
        cVar1 = FUN_004730f0((byte *)(*(int *)puVar11 + local_8),param_2);
      }
      if (cVar1 != '\0') goto LAB_004730dd;
      uVar2 = puVar11[2];
    } while ((-1 < (short)uVar2) &&
            (puVar11 = puVar12 + (short)uVar2 * 5 + 8, local_c._0_2_ = uVar2, -1 < *(int *)puVar11))
    ;
    if (-1 < *(int *)puVar11) {
      uVar2 = puVar12[1];
      if ((short)uVar2 <= (short)*puVar12) {
        sVar3 = ((short)uVar2 >> 1) + uVar2;
        local_8 = CONCAT22(sVar3,(undefined2)local_8);
        puVar8 = FUN_0050503c(param_1,sVar3 * 10 + 0x10);
        if (puVar8 == (uint *)0x0) {
          return 0xffff;
        }
        puVar12 = (ushort *)*param_1;
        puVar11 = puVar12 + (short)(ushort)local_c * 5 + 8;
        uVar2 = puVar12[1];
        for (; (short)uVar2 < (short)local_8._2_2_; uVar2 = uVar2 + 1) {
          (puVar12 + (short)uVar2 * 5 + 8)[0] = 0xffff;
          (puVar12 + (short)uVar2 * 5 + 8)[1] = 0xffff;
        }
        puVar12[1] = local_8._2_2_;
      }
      local_c._0_2_ = *puVar12;
      puVar11[2] = (ushort)local_c;
      *puVar12 = *puVar12 + 1;
    }
  }
  iVar9 = FUN_00472d80(*(uint **)(puVar12 + 6),param_2);
  if (iVar9 < 0) {
    return 0xffff;
  }
  uVar6 = *param_1;
  puVar11 = (ushort *)((short)(ushort)local_c * 10 + 0x10 + uVar6);
  *(int *)puVar11 = iVar9;
  puVar11[2] = 0xffff;
  puVar11[3] = *(ushort *)(uVar6 + 10);
  *(short *)(uVar6 + 10) = *(short *)(uVar6 + 10) + 1;
  *(ushort *)((short)puVar11[3] * 10 + 0x18 + uVar6) = (ushort)local_c;
LAB_004730dd:
  *param_3 = (ushort)local_c;
  return puVar11[3];
}


