
/* ==== FUN_004ead95 @ 004ead95 ==== 
 * signature: int __stdcall FUN_004ead95(uint * param_1, int param_2, uint * param_3, int param_4)
 * body: 004ead95-004eafb1
 */

int FUN_004ead95(uint *param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_30;
  uint local_20;
  uint local_1c;
  uint local_14;
  int local_c;
  
  puVar4 = param_3;
  while( true ) {
    if (param_2 == 0) {
      return (int)puVar4 - (int)param_3;
    }
    param_2 = param_2 - param_4;
    uVar5 = *param_1;
    local_14 = (uint)(short)uVar5;
    uVar6 = uVar5 >> 0x10 & 0xff;
    if (0x58 < uVar6) break;
    uVar1 = param_1[1];
    iVar8 = (int)(short)uVar1;
    uVar9 = uVar1 >> 0x10 & 0xff;
    if (0x58 < uVar9) {
      return 0;
    }
    *puVar4 = uVar1 << 0x10 | uVar5 & 0xffff;
    puVar4 = puVar4 + 1;
    puVar3 = param_1;
    iVar2 = param_4;
    while( true ) {
      iVar2 = iVar2 + -8;
      param_1 = puVar3 + 2;
      if (iVar2 == 0) break;
      local_30 = 8;
      local_20 = *param_1;
      local_1c = puVar3[3];
      do {
        iVar7 = (int)(short)(&DAT_00526d30)[uVar6];
        local_c = iVar7 >> 3;
        if ((local_20 & 4) != 0) {
          local_c = local_c + iVar7;
        }
        if ((local_20 & 2) != 0) {
          local_c = local_c + (iVar7 >> 1);
        }
        if ((local_20 & 1) != 0) {
          local_c = local_c + (iVar7 >> 2);
        }
        if ((local_20 & 8) != 0) {
          local_c = -local_c;
        }
        uVar5 = local_c + local_14;
        local_14 = uVar5;
        if (((int)(short)uVar5 != uVar5) && (local_14 = 0xffff8000, -0x8001 < (int)uVar5)) {
          local_14 = 0x7fff;
        }
        uVar6 = uVar6 + (int)*(short *)(&DAT_00526d10 + (local_20 & 0xf) * 2);
        if ((int)uVar6 < 0) {
          uVar6 = 0;
        }
        else if (0x58 < (int)uVar6) {
          uVar6 = 0x58;
        }
        iVar7 = (int)(short)(&DAT_00526d30)[uVar9];
        local_c = iVar7 >> 3;
        if ((local_1c & 4) != 0) {
          local_c = local_c + iVar7;
        }
        if ((local_1c & 2) != 0) {
          local_c = local_c + (iVar7 >> 1);
        }
        if ((local_1c & 1) != 0) {
          local_c = local_c + (iVar7 >> 2);
        }
        if ((local_1c & 8) != 0) {
          local_c = -local_c;
        }
        local_c = iVar8 + local_c;
        iVar8 = local_c;
        if (((short)local_c != local_c) && (iVar8 = -0x8000, -0x8001 < local_c)) {
          iVar8 = 0x7fff;
        }
        uVar9 = uVar9 + (int)*(short *)(&DAT_00526d10 + (local_1c & 0xf) * 2);
        if ((int)uVar9 < 0) {
          uVar9 = 0;
        }
        else if (0x58 < (int)uVar9) {
          uVar9 = 0x58;
        }
        local_20 = local_20 >> 4;
        local_1c = local_1c >> 4;
        *puVar4 = iVar8 << 0x10 | local_14 & 0xffff;
        puVar4 = puVar4 + 1;
        local_30 = local_30 + -1;
        puVar3 = param_1;
      } while (local_30 != 0);
    }
  }
  return 0;
}


