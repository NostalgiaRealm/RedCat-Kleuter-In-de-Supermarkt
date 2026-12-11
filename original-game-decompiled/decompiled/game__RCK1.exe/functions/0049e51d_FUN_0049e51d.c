
/* ==== FUN_0049e51d @ 0049e51d ==== 
 * signature: undefined __stdcall FUN_0049e51d(undefined1 * param_1, undefined1 * param_2)
 * body: 0049e51d-0049e5d1
 */

void FUN_0049e51d(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  short local_6;
  
  iVar2 = DAT_00537ae0;
  iVar1 = DAT_00537adc;
  local_6 = DAT_00537b1e;
  if (DAT_00537b1e != 0) {
    bVar4 = DAT_00537b38 & 7;
    bVar6 = ~('\x0f' << bVar4 | 0xfU >> 8 - bVar4);
    bVar5 = DAT_00537b09 & 7;
    bVar7 = ~('\x0f' << bVar5 | 0xfU >> 8 - bVar5);
    uVar9 = (uint)CONCAT11(*param_1,*param_2);
    while( true ) {
      bVar8 = (byte)uVar9;
      bVar3 = bVar8 >> (bVar4 & 7) | bVar8 << 8 - (bVar4 & 7);
      if (*(char *)(iVar1 + (bVar3 & 0xffffff0f)) != '\0') {
        bVar3 = ~*(byte *)(iVar2 + (bVar3 & 0xf)) & 0xf;
        uVar9 = (uint)CONCAT11((byte)(uVar9 >> 8) & bVar7 |
                               bVar3 << (bVar5 & 7) | bVar3 >> 8 - (bVar5 & 7),bVar8);
      }
      local_6 = local_6 + -1;
      if (local_6 == 0) break;
      bVar4 = bVar4 - 4;
      bVar3 = bVar6 << 4;
      bVar6 = bVar6 >> 4 | bVar3;
      if (bVar3 == 0) {
        param_2 = param_2 + 1;
        uVar9 = CONCAT31((int3)(uVar9 >> 8),*param_2);
        bVar4 = 4;
      }
      bVar5 = bVar5 - 4;
      bVar3 = bVar7 << 4;
      bVar7 = bVar7 >> 4 | bVar3;
      if (bVar3 == 0) {
        *param_1 = (char)(uVar9 >> 8);
        param_1 = param_1 + 1;
        uVar9 = (uint)CONCAT11(*param_1,(char)uVar9);
        bVar5 = 4;
      }
    }
    *param_1 = (char)(uVar9 >> 8);
  }
  return;
}


