
/* ==== FUN_004a1744 @ 004a1744 ==== 
 * signature: undefined __stdcall FUN_004a1744(undefined1 * param_1, byte * param_2, int param_3, byte param_4)
 * body: 004a1744-004a18d9
 */

void FUN_004a1744(undefined1 *param_1,byte *param_2,int param_3,byte param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  ushort uVar7;
  byte bVar8;
  char cVar10;
  uint uVar9;
  undefined1 *puVar11;
  byte *pbVar12;
  bool bVar13;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_c;
  
  uVar4 = DAT_00537b0c;
  local_c = DAT_00537af8;
  iVar5 = param_3 + 3;
  if (DAT_00537b1c <= DAT_00537b2e) {
    uVar9 = (uint)CONCAT11((param_4 & 7) + 1,
                           *param_2 >> (param_4 & 7) | *param_2 << 8 - (param_4 & 7));
    local_18 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    uVar7 = DAT_00537b1c;
    do {
      pbVar12 = (byte *)((uint)(ushort)(((ushort)uVar9 & 1) << 3) + iVar5);
      cVar10 = (char)(uVar9 >> 8) + -1;
      local_24 = local_24 + *pbVar12;
      local_20 = local_20 + pbVar12[2];
      local_1c = local_1c + pbVar12[4];
      local_18 = (uint)(ushort)((short)local_18 + 1);
      bVar13 = local_c < uVar4;
      local_c = local_c - uVar4;
      if (bVar13 || local_c == 0) {
        *param_1 = (char)(local_24 / local_18);
        param_1[1] = (char)(local_20 / local_18);
        param_1[2] = (char)(local_1c / local_18);
        uVar7 = uVar7 - 1;
        if (uVar7 == 0) {
          return;
        }
        local_c = local_c + 0x10000;
        param_1 = param_1 + 3;
        local_18 = 0;
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
      }
      uVar9 = (uint)CONCAT11(cVar10,(char)uVar9 << 1 | (char)uVar9 < '\0');
      if (cVar10 == '\0') {
        param_2 = param_2 + 1;
        uVar9 = (uint)CONCAT11(8,*param_2 << 1 | (char)*param_2 < '\0');
      }
    } while( true );
  }
  bVar8 = *param_2 >> (param_4 & 7) | *param_2 << 8 - (param_4 & 7);
  puVar11 = (undefined1 *)((uint)(ushort)((bVar8 & 0xff01) << 3) + iVar5);
  uVar1 = *puVar11;
  uVar2 = puVar11[2];
  uVar3 = puVar11[4];
  sVar6 = DAT_00537b2e - 1;
  uVar9 = (uint)(CONCAT11(param_4,bVar8 << 1 | (char)bVar8 < '\0') & 0x7ff);
  do {
    uVar7 = (ushort)uVar9;
    *param_1 = uVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    bVar13 = local_c < uVar4;
    local_c = local_c - uVar4;
    if (bVar13 || local_c == 0) {
      local_c = local_c + 0x10000;
      if (sVar6 == 0) {
        return;
      }
      if ((char)(uVar9 >> 8) == '\0') {
        param_2 = param_2 + 1;
        uVar7 = CONCAT11(8,*param_2 << 1 | (char)*param_2 < '\0');
      }
      sVar6 = sVar6 + -1;
      puVar11 = (undefined1 *)((uint)(ushort)((uVar7 & 1) << 3) + iVar5);
      uVar1 = *puVar11;
      uVar2 = puVar11[2];
      uVar3 = puVar11[4];
      uVar9 = (uint)CONCAT11((char)(uVar7 >> 8) + -1,(char)uVar7 << 1 | (char)uVar7 < '\0');
    }
    param_1 = param_1 + 3;
  } while( true );
}


