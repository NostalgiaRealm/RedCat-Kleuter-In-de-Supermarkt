
/* ==== FUN_004a1b68 @ 004a1b68 ==== 
 * signature: undefined __stdcall FUN_004a1b68(undefined1 * param_1, byte * param_2, int param_3, byte param_4)
 * body: 004a1b68-004a1d08
 */

void FUN_004a1b68(undefined1 *param_1,byte *param_2,int param_3,byte param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  short sVar7;
  ushort uVar8;
  byte bVar9;
  char cVar11;
  uint uVar10;
  undefined1 *puVar12;
  byte *pbVar13;
  bool bVar14;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_c;
  
  uVar4 = DAT_00537b0c;
  local_c = DAT_00537af8;
  iVar5 = param_3 + 3;
  if (DAT_00537b1c <= DAT_00537b2e) {
    uVar10 = (uint)CONCAT11(((param_4 & 4) >> 2) + 1,
                            *param_2 >> (param_4 & 4) | *param_2 << 8 - (param_4 & 4));
    local_18 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    uVar8 = DAT_00537b1c;
    do {
      pbVar13 = (byte *)((uint)(ushort)(((ushort)uVar10 & 0xf) << 3) + iVar5);
      cVar11 = (char)(uVar10 >> 8) + -1;
      local_24 = local_24 + *pbVar13;
      local_20 = local_20 + pbVar13[2];
      local_1c = local_1c + pbVar13[4];
      local_18 = (uint)(ushort)((short)local_18 + 1);
      bVar14 = local_c < uVar4;
      local_c = local_c - uVar4;
      if (bVar14 || local_c == 0) {
        *param_1 = (char)(local_24 / local_18);
        param_1[1] = (char)(local_20 / local_18);
        param_1[2] = (char)(local_1c / local_18);
        uVar8 = uVar8 - 1;
        if (uVar8 == 0) {
          return;
        }
        local_c = local_c + 0x10000;
        param_1 = param_1 + 3;
        local_18 = 0;
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
      }
      uVar10 = (uint)CONCAT11(cVar11,(byte)uVar10 << 4 | (byte)uVar10 >> 4);
      if (cVar11 == '\0') {
        param_2 = param_2 + 1;
        uVar10 = (uint)CONCAT11(2,*param_2 << 4 | *param_2 >> 4);
      }
    } while( true );
  }
  bVar6 = param_4 & 4;
  bVar9 = *param_2 >> bVar6 | *param_2 << 8 - bVar6;
  puVar12 = (undefined1 *)((uint)(ushort)((bVar9 & 0xff0f) << 3) + iVar5);
  uVar1 = *puVar12;
  uVar2 = puVar12[2];
  uVar3 = puVar12[4];
  sVar7 = DAT_00537b2e - 1;
  uVar10 = (uint)CONCAT11(bVar6 >> 2,bVar9 << 4 | bVar9 >> 4);
  do {
    uVar8 = (ushort)uVar10;
    *param_1 = uVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    bVar14 = local_c < uVar4;
    local_c = local_c - uVar4;
    if (bVar14 || local_c == 0) {
      local_c = local_c + 0x10000;
      if (sVar7 == 0) {
        return;
      }
      if ((char)(uVar10 >> 8) == '\0') {
        param_2 = param_2 + 1;
        uVar8 = CONCAT11(2,*param_2 << 4 | *param_2 >> 4);
      }
      sVar7 = sVar7 + -1;
      puVar12 = (undefined1 *)((uint)(ushort)((uVar8 & 0xf) << 3) + iVar5);
      uVar1 = *puVar12;
      uVar2 = puVar12[2];
      uVar3 = puVar12[4];
      uVar10 = (uint)CONCAT11((char)(uVar8 >> 8) + -1,(byte)uVar8 << 4 | (byte)uVar8 >> 4);
    }
    param_1 = param_1 + 3;
  } while( true );
}


