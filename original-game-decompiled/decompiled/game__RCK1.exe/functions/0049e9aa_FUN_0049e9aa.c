
/* ==== FUN_0049e9aa @ 0049e9aa ==== 
 * signature: undefined __stdcall FUN_0049e9aa(byte * param_1, byte * param_2)
 * body: 0049e9aa-0049ead5
 */

void FUN_0049e9aa(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  byte local_11;
  uint local_c;
  ushort local_6;
  
  uVar2 = DAT_00537b0c;
  local_c = DAT_00537af8;
  bVar8 = ~('\x0f' << (DAT_00537b09 & 7) | 0xfU >> 8 - (DAT_00537b09 & 7));
  bVar7 = '\x0f' << (DAT_00537b38 & 7) | 0xfU >> 8 - (DAT_00537b38 & 7);
  if (DAT_00537b1c <= DAT_00537b2e) {
    local_6 = DAT_00537b1c;
    local_11 = 0;
    uVar3 = (uint)*param_2 << 8;
    bVar5 = DAT_00537b38;
    bVar6 = DAT_00537b09;
    do {
      bVar4 = (byte)(uVar3 >> 8);
      uVar3 = CONCAT31((int3)(uVar3 >> 8),bVar4 >> (bVar5 & 7) | bVar4 << 8 - (bVar5 & 7)) &
              0xffffff0f;
      if (local_11 < (byte)uVar3) {
        local_11 = (byte)uVar3;
      }
      bVar9 = local_c < uVar2;
      local_c = local_c - uVar2;
      if (bVar9 || local_c == 0) {
        bVar4 = local_11 << (bVar6 & 7) | local_11 >> 8 - (bVar6 & 7);
        uVar3 = CONCAT31((int3)(uVar3 >> 8),bVar4);
        *param_1 = *param_1 & bVar8;
        *param_1 = *param_1 | bVar4;
        local_6 = local_6 - 1;
        if (local_6 == 0) {
          return;
        }
        local_c = local_c + 0x10000;
        bVar6 = bVar6 - 4;
        bVar4 = bVar8 << 4;
        bVar8 = bVar8 >> 4 | bVar4;
        if (bVar4 == 0) {
          param_1 = param_1 + 1;
          bVar6 = 4;
        }
        local_11 = 0;
      }
      bVar5 = bVar5 - 4;
      bVar4 = bVar7 << 4;
      bVar7 = bVar7 >> 4 | bVar4;
      if (bVar4 != 0) {
        param_2 = param_2 + 1;
        uVar3 = (uint)*param_2 << 8;
        bVar5 = 4;
      }
    } while( true );
  }
  bVar5 = *param_2;
  bVar6 = *param_1;
  local_6 = DAT_00537b2e - 1;
  bVar4 = DAT_00537b34;
  do {
    bVar6 = bVar6 & bVar8 | (bVar5 & bVar7) << (bVar4 & 7) | (bVar5 & bVar7) >> 8 - (bVar4 & 7);
    bVar9 = local_c < uVar2;
    local_c = local_c - uVar2;
    if (bVar9 || local_c == 0) {
      local_c = local_c + 0x10000;
      bVar1 = bVar7 << 4;
      bVar7 = bVar7 >> 4 | bVar1;
      if (bVar1 != 0) {
        param_2 = param_2 + 1;
        bVar5 = *param_2;
      }
      bVar4 = bVar4 + 4;
      if (4 < bVar4) {
        bVar4 = 0;
      }
      if (local_6 == 0) {
        *param_1 = bVar6;
        return;
      }
      local_6 = local_6 + -1;
    }
    bVar1 = bVar8 << 4;
    bVar8 = bVar8 >> 4 | bVar1;
    if (bVar1 == 0) {
      *param_1 = bVar6;
      param_1 = param_1 + 1;
      bVar6 = *param_1;
    }
    bVar9 = bVar4 < 4;
    bVar4 = bVar4 - 4;
    if (bVar9) {
      bVar4 = 4;
    }
  } while( true );
}


