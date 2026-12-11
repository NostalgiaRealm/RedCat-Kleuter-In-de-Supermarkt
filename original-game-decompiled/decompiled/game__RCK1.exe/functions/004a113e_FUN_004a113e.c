
/* ==== FUN_004a113e @ 004a113e ==== 
 * signature: undefined __stdcall FUN_004a113e(ushort * param_1, ushort * param_2)
 * body: 004a113e-004a1232
 */

void FUN_004a113e(ushort *param_1,ushort *param_2)

{
  uint uVar1;
  uint3 uVar3;
  uint uVar2;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint local_8;
  
  uVar1 = DAT_00537b0c;
  if (DAT_00537b2e < DAT_00537b1c) {
    uVar3 = (uint3)(((uint)*param_2 << 0x10) >> 8);
    iVar7 = (int)param_2 + 3;
    sVar4 = DAT_00537b2e - 1;
    uVar2 = CONCAT31(uVar3,(char)param_2[1]) << 0x10 | (uint)(uVar3 >> 8);
    uVar6 = DAT_00537af8;
    while( true ) {
      do {
        *param_1 = (ushort)uVar2;
        param_1[1] = (ushort)(uVar2 >> 0x10);
        param_1 = param_1 + 2;
        bVar8 = uVar1 <= uVar6;
        uVar6 = uVar6 - uVar1;
        uVar2 = uVar2 >> 0x10;
      } while (bVar8 && uVar6 != 0);
      uVar6 = uVar6 + 0x10000;
      if (sVar4 == 0) break;
      uVar3 = (uint3)(((uint)*(ushort *)(iVar7 + 1) << 0x10) >> 8);
      uVar2 = CONCAT31(uVar3,*(undefined1 *)(iVar7 + 3)) << 0x10 | (uint)(uVar3 >> 8);
      iVar7 = iVar7 + 4;
      sVar4 = sVar4 + -1;
    }
    return;
  }
  local_8 = 0;
  uVar2 = DAT_00537af8;
  uVar5 = DAT_00537b1c;
  do {
    uVar3 = (uint3)(((uint)*param_2 << 0x10) >> 8);
    iVar7 = CONCAT31(uVar3,(char)param_2[1]);
    uVar6 = iVar7 << 0x10 | (uint)(uVar3 >> 8);
    if (local_8 < uVar6) {
      local_8 = uVar6;
    }
    bVar8 = uVar2 < uVar1;
    uVar2 = uVar2 - uVar1;
    if (bVar8 || uVar2 == 0) {
      *param_1 = *param_2;
      param_1[1] = (ushort)iVar7;
      uVar5 = uVar5 - 1;
      if (uVar5 == 0) {
        return;
      }
      uVar2 = uVar2 + 0x10000;
      param_1 = param_1 + 2;
      local_8 = 0;
    }
    param_2 = param_2 + 2;
  } while( true );
}


