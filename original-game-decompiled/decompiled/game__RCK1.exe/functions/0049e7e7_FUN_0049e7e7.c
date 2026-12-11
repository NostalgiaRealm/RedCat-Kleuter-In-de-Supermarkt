
/* ==== FUN_0049e7e7 @ 0049e7e7 ==== 
 * signature: undefined __stdcall FUN_0049e7e7(undefined1 * param_1, undefined1 * param_2)
 * body: 0049e7e7-0049e891
 */

void FUN_0049e7e7(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  bool bVar11;
  short local_6;
  
  iVar2 = DAT_00537ae0;
  iVar1 = DAT_00537adc;
  local_6 = DAT_00537b1e;
  if (DAT_00537b1e != 0) {
    bVar8 = ~('\x0f' << (DAT_00537b09 & 7) | 0xfU >> 8 - (DAT_00537b09 & 7));
    bVar7 = ~DAT_00537b11;
    uVar10 = (uint)CONCAT11(*param_1,*param_2);
    bVar5 = DAT_00537b09;
    bVar6 = DAT_00537b38;
    while( true ) {
      bVar9 = (byte)uVar10;
      bVar3 = bVar9 >> (bVar6 & 7) | bVar9 << 8 - (bVar6 & 7);
      uVar4 = bVar3 & 0xffffff0f;
      if (*(char *)(iVar1 + uVar4) != '\0') {
        uVar4 = (uint)*(byte *)(iVar2 + (bVar3 & 0xf));
      }
      bVar3 = ~(byte)uVar4 & 0xf;
      if (bVar3 != (bVar7 & 0xf)) {
        uVar10 = (uint)CONCAT11((byte)(uVar10 >> 8) & bVar8 |
                                bVar3 << (bVar5 & 7) | bVar3 >> 8 - (bVar5 & 7),bVar9);
      }
      local_6 = local_6 + -1;
      if (local_6 == 0) break;
      bVar11 = bVar6 < 4;
      bVar6 = bVar6 - 4;
      if (bVar11) {
        param_2 = param_2 + 1;
        uVar10 = CONCAT31((int3)(uVar10 >> 8),*param_2);
        bVar6 = 4;
      }
      bVar5 = bVar5 - 4;
      bVar3 = bVar8 << 4;
      bVar8 = bVar8 >> 4 | bVar3;
      if (bVar3 == 0) {
        *param_1 = (char)(uVar10 >> 8);
        param_1 = param_1 + 1;
        uVar10 = (uint)CONCAT11(*param_1,(char)uVar10);
        bVar5 = 4;
      }
    }
    *param_1 = (char)(uVar10 >> 8);
  }
  return;
}


