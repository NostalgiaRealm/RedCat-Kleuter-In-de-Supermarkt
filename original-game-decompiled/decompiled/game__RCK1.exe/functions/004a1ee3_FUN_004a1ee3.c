
/* ==== FUN_004a1ee3 @ 004a1ee3 ==== 
 * signature: undefined __stdcall FUN_004a1ee3(byte * param_1, ushort * param_2)
 * body: 004a1ee3-004a2074
 */

void FUN_004a1ee3(byte *param_1,ushort *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  bool bVar9;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_8;
  
  uVar1 = DAT_00537b0c;
  local_8 = DAT_00537af8;
  if (DAT_00537b1c <= DAT_00537b2e) {
    local_10 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    uVar7 = DAT_00537b1c;
    do {
      uVar5 = *param_2;
      uVar8 = uVar5 << 3 | uVar5 >> 0xd;
      bVar4 = (byte)uVar8;
      local_14 = local_14 + (byte)(bVar4 & 0xf8 | bVar4 >> 5);
      uVar5 = (uVar5 & 0x1fff) >> 2;
      bVar4 = (byte)uVar5;
      local_18 = local_18 + (byte)(bVar4 & 0xf8 | bVar4 >> 5);
      bVar4 = (byte)((ushort)(uVar5 | uVar8 << 0xb) >> 5);
      local_1c = local_1c + (byte)(bVar4 & 0xf8 | bVar4 >> 5);
      local_10 = (uint)(ushort)((short)local_10 + 1);
      bVar9 = local_8 < uVar1;
      local_8 = local_8 - uVar1;
      if (bVar9 || local_8 == 0) {
        *param_1 = (byte)(local_1c / local_10);
        param_1[1] = (byte)(local_18 / local_10);
        param_1[2] = (byte)(local_14 / local_10);
        uVar7 = uVar7 - 1;
        if (uVar7 == 0) {
          return;
        }
        local_8 = local_8 + 0x10000;
        param_1 = param_1 + 3;
        local_10 = 0;
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
      }
      param_2 = param_2 + 1;
    } while( true );
  }
  uVar7 = *param_2;
  uVar8 = uVar7 << 3 | uVar7 >> 0xd;
  bVar4 = (byte)uVar8;
  uVar5 = CONCAT11(bVar4 >> 5,bVar4) & 0xfff8;
  bVar2 = (byte)uVar5 | (byte)(uVar5 >> 8);
  uVar7 = (uVar7 & 0x1fff) >> 2;
  bVar4 = (byte)uVar7;
  uVar5 = CONCAT11(bVar4 >> 5,bVar4) & 0xfff8;
  bVar3 = (byte)uVar5 | (byte)(uVar5 >> 8);
  bVar4 = (byte)((ushort)(uVar7 | uVar8 << 0xb) >> 5);
  uVar7 = CONCAT11(bVar4 >> 5,bVar4) & 0xfff8;
  bVar4 = (byte)uVar7 | (byte)(uVar7 >> 8);
  sVar6 = DAT_00537b2e - 1;
  do {
    *param_1 = bVar4;
    param_1[1] = bVar3;
    param_1[2] = bVar2;
    bVar9 = local_8 < uVar1;
    local_8 = local_8 - uVar1;
    if (bVar9 || local_8 == 0) {
      local_8 = local_8 + 0x10000;
      param_2 = param_2 + 1;
      if (sVar6 == 0) {
        return;
      }
      uVar7 = *param_2;
      uVar8 = uVar7 << 3 | uVar7 >> 0xd;
      bVar4 = (byte)uVar8;
      uVar5 = CONCAT11(bVar4 >> 5,bVar4) & 0xfff8;
      bVar2 = (byte)uVar5 | (byte)(uVar5 >> 8);
      uVar7 = (uVar7 & 0x1fff) >> 2;
      bVar4 = (byte)uVar7;
      uVar5 = CONCAT11(bVar4 >> 5,bVar4) & 0xfff8;
      bVar3 = (byte)uVar5 | (byte)(uVar5 >> 8);
      bVar4 = (byte)((ushort)(uVar7 | uVar8 << 0xb) >> 5);
      uVar7 = CONCAT11(bVar4 >> 5,bVar4) & 0xfff8;
      bVar4 = (byte)uVar7 | (byte)(uVar7 >> 8);
      sVar6 = sVar6 + -1;
    }
    param_1 = param_1 + 3;
  } while( true );
}


