
/* ==== FUN_004a0960 @ 004a0960 ==== 
 * signature: undefined __stdcall FUN_004a0960(ushort * param_1, ushort * param_2)
 * body: 004a0960-004a0a43
 */

void FUN_004a0960(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint3 uVar4;
  uint uVar3;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  bool bVar10;
  uint local_8;
  
  uVar2 = DAT_00537b0c;
  if (DAT_00537b2e < DAT_00537b1c) {
    puVar9 = param_2 + 1;
    uVar4 = (uint3)(((uint)*param_2 << 0x10) >> 8);
    sVar5 = DAT_00537b2e - 1;
    uVar3 = CONCAT31(uVar4,(char)*puVar9) << 0x10 | (uint)(uVar4 >> 8);
    uVar7 = DAT_00537af8;
    while( true ) {
      do {
        *param_1 = (ushort)uVar3;
        *(char *)(param_1 + 1) = (char)(uVar3 >> 0x10);
        param_1 = (ushort *)((int)param_1 + 3);
        bVar10 = uVar2 <= uVar7;
        uVar7 = uVar7 - uVar2;
        uVar3 = uVar3 >> 8;
      } while (bVar10 && uVar7 != 0);
      uVar7 = uVar7 + 0x10000;
      if (sVar5 == 0) break;
      puVar8 = (ushort *)((int)puVar9 + 1);
      puVar9 = (ushort *)((int)puVar9 + 3);
      uVar4 = (uint3)(((uint)*puVar8 << 0x10) >> 8);
      uVar3 = CONCAT31(uVar4,*(undefined1 *)puVar9) << 0x10 | (uint)(uVar4 >> 8);
      sVar5 = sVar5 + -1;
    }
    return;
  }
  local_8 = 0;
  uVar3 = DAT_00537af8;
  uVar6 = DAT_00537b1c;
  do {
    uVar1 = param_2[1];
    uVar4 = (uint3)(((uint)*param_2 << 0x10) >> 8);
    uVar7 = CONCAT31(uVar4,(char)uVar1) << 0x10 | (uint)(uVar4 >> 8);
    if (local_8 < uVar7) {
      local_8 = uVar7;
    }
    bVar10 = uVar3 < uVar2;
    uVar3 = uVar3 - uVar2;
    if (bVar10 || uVar3 == 0) {
      *param_1 = *param_2;
      *(char *)(param_1 + 1) = (char)uVar1;
      uVar6 = uVar6 - 1;
      if (uVar6 == 0) {
        return;
      }
      uVar3 = uVar3 + 0x10000;
      param_1 = (ushort *)((int)param_1 + 3);
      local_8 = 0;
    }
    param_2 = (ushort *)((int)param_2 + 3);
  } while( true );
}


