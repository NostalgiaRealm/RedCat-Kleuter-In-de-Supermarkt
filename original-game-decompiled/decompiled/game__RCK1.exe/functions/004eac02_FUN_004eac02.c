
/* ==== FUN_004eac02 @ 004eac02 ==== 
 * signature: int __stdcall FUN_004eac02(uint * param_1, uint param_2, short * param_3, uint param_4)
 * body: 004eac02-004ead94
 */

int FUN_004eac02(uint *param_1,uint param_2,short *param_3,uint param_4)

{
  uint *puVar1;
  short *psVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  int local_8;
  
  puVar1 = param_1;
  psVar2 = param_3;
  while( true ) {
    if (param_2 < 4) {
      return (int)psVar2 - (int)param_3;
    }
    uVar5 = param_4;
    if (param_2 <= param_4) {
      uVar5 = param_2;
    }
    param_2 = param_2 - uVar5;
    uVar9 = *puVar1;
    sVar4 = (short)uVar9;
    iVar6 = (int)sVar4;
    puVar1 = puVar1 + 1;
    uVar9 = uVar9 >> 0x10 & 0xff;
    if (0x58 < uVar9) break;
    *psVar2 = sVar4;
    psVar2 = psVar2 + 1;
    param_1 = puVar1;
    local_8 = uVar5 - 5;
    if (uVar5 != 4) {
      do {
        iVar7 = (int)(short)(&DAT_00526d30)[uVar9];
        iVar10 = iVar7 >> 3;
        puVar1 = (uint *)((int)param_1 + 1);
        bVar3 = (byte)*param_1;
        if ((bVar3 & 4) != 0) {
          iVar10 = iVar10 + iVar7;
        }
        if ((bVar3 & 2) != 0) {
          iVar10 = iVar10 + (iVar7 >> 1);
        }
        if ((bVar3 & 1) != 0) {
          iVar10 = iVar10 + (iVar7 >> 2);
        }
        if ((bVar3 & 8) != 0) {
          iVar10 = -iVar10;
        }
        iVar6 = iVar6 + iVar10;
        iVar7 = iVar6;
        if (((short)iVar6 != iVar6) && (iVar7 = -0x8000, -0x8001 < iVar6)) {
          iVar7 = 0x7fff;
        }
        iVar10 = uVar9 + (int)*(short *)(&DAT_00526d10 + (bVar3 & 0xf) * 2);
        if (iVar10 < 0) {
          iVar10 = 0;
        }
        else if (0x58 < iVar10) {
          iVar10 = 0x58;
        }
        *psVar2 = (short)iVar7;
        bVar3 = bVar3 >> 4;
        iVar6 = (int)(short)(&DAT_00526d30)[iVar10];
        iVar8 = iVar6 >> 3;
        if ((bVar3 & 4) != 0) {
          iVar8 = iVar8 + iVar6;
        }
        if ((bVar3 & 2) != 0) {
          iVar8 = iVar8 + (iVar6 >> 1);
        }
        if ((bVar3 & 1) != 0) {
          iVar8 = iVar8 + (iVar6 >> 2);
        }
        if ((bVar3 & 8) != 0) {
          iVar8 = -iVar8;
        }
        iVar7 = iVar7 + iVar8;
        iVar6 = iVar7;
        if (((short)iVar7 != iVar7) && (iVar6 = -0x8000, -0x8001 < iVar7)) {
          iVar6 = 0x7fff;
        }
        uVar9 = iVar10 + *(short *)(&DAT_00526d10 + (uint)bVar3 * 2);
        if ((int)uVar9 < 0) {
          uVar9 = 0;
        }
        else if (0x58 < (int)uVar9) {
          uVar9 = 0x58;
        }
        psVar2[1] = (short)iVar6;
        psVar2 = psVar2 + 2;
        bVar11 = local_8 != 0;
        param_1 = puVar1;
        local_8 = local_8 + -1;
      } while (bVar11);
    }
  }
  return 0;
}


