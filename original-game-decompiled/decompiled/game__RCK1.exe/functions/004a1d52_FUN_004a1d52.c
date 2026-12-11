
/* ==== FUN_004a1d52 @ 004a1d52 ==== 
 * signature: undefined __stdcall FUN_004a1d52(undefined1 * param_1, byte * param_2, int param_3)
 * body: 004a1d52-004a1e8a
 */

void FUN_004a1d52(undefined1 *param_1,byte *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  bool bVar10;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_8;
  
  uVar4 = DAT_00537b0c;
  local_8 = DAT_00537af8;
  iVar7 = param_3 + 3;
  if (DAT_00537b1c <= DAT_00537b2e) {
    local_10 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    uVar6 = DAT_00537b1c;
    do {
      pbVar9 = (byte *)((uint)*param_2 * 8 + iVar7);
      local_1c = local_1c + *pbVar9;
      local_18 = local_18 + pbVar9[2];
      local_14 = local_14 + pbVar9[4];
      local_10 = (uint)(ushort)((short)local_10 + 1);
      bVar10 = local_8 < uVar4;
      local_8 = local_8 - uVar4;
      if (bVar10 || local_8 == 0) {
        *param_1 = (char)(local_1c / local_10);
        param_1[1] = (char)(local_18 / local_10);
        param_1[2] = (char)(local_14 / local_10);
        uVar6 = uVar6 - 1;
        if (uVar6 == 0) {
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
  sVar5 = DAT_00537b2e - 1;
  puVar8 = (undefined1 *)((uint)*param_2 * 8 + iVar7);
  uVar1 = *puVar8;
  uVar2 = puVar8[2];
  uVar3 = puVar8[4];
  do {
    *param_1 = uVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    bVar10 = local_8 < uVar4;
    local_8 = local_8 - uVar4;
    if (bVar10 || local_8 == 0) {
      local_8 = local_8 + 0x10000;
      param_2 = param_2 + 1;
      if (sVar5 == 0) {
        return;
      }
      sVar5 = sVar5 + -1;
      puVar8 = (undefined1 *)((uint)*param_2 * 8 + iVar7);
      uVar1 = *puVar8;
      uVar2 = puVar8[2];
      uVar3 = puVar8[4];
    }
    param_1 = param_1 + 3;
  } while( true );
}


