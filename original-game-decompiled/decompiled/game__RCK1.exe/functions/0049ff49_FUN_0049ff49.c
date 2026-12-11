
/* ==== FUN_0049ff49 @ 0049ff49 ==== 
 * signature: undefined __stdcall FUN_0049ff49(undefined2 * param_1, undefined2 * param_2)
 * body: 0049ff49-0049fffd
 */

void FUN_0049ff49(undefined2 *param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 in_EAX;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  bool bVar9;
  uint local_8;
  
  uVar1 = DAT_00537b0c;
  uVar5 = CONCAT22((short)((uint)in_EAX >> 0x10),DAT_00537b2e);
  if (DAT_00537b2e < DAT_00537b1c) {
    iVar7 = (int)param_2 + 1;
    uVar2 = *param_2;
    sVar3 = DAT_00537b2e - 1;
    uVar5 = DAT_00537af8;
    while( true ) {
      do {
        *param_1 = uVar2;
        param_1 = param_1 + 1;
        bVar9 = uVar1 <= uVar5;
        uVar5 = uVar5 - uVar1;
      } while (bVar9 && uVar5 != 0);
      uVar5 = uVar5 + 0x10000;
      if (sVar3 == 0) break;
      puVar8 = (undefined2 *)(iVar7 + 1);
      iVar7 = iVar7 + 2;
      uVar2 = *puVar8;
      sVar3 = sVar3 + -1;
    }
    return;
  }
  local_8 = 0;
  uVar6 = DAT_00537af8;
  uVar4 = DAT_00537b1c;
  do {
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),*param_2);
    if (local_8 < uVar5) {
      local_8 = uVar5;
    }
    bVar9 = uVar6 < uVar1;
    uVar6 = uVar6 - uVar1;
    if (bVar9 || uVar6 == 0) {
      *param_1 = *param_2;
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        return;
      }
      uVar6 = uVar6 + 0x10000;
      param_1 = param_1 + 1;
      local_8 = 0;
    }
    param_2 = param_2 + 1;
  } while( true );
}


