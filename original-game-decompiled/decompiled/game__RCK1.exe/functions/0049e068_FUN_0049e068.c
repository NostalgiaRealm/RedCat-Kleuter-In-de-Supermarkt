
/* ==== FUN_0049e068 @ 0049e068 ==== 
 * signature: undefined __stdcall FUN_0049e068(byte * param_1, byte * param_2)
 * body: 0049e068-0049e0e2
 */

void FUN_0049e068(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short local_6;
  
  bVar3 = DAT_00537b34;
  local_6 = DAT_00537b1e;
  if (DAT_00537b1e != 0) {
    bVar4 = '\x0f' << (DAT_00537b38 & 7) | 0xfU >> 8 - (DAT_00537b38 & 7);
    bVar5 = ~('\x0f' << (DAT_00537b09 & 7) | 0xfU >> 8 - (DAT_00537b09 & 7));
    bVar1 = *param_2;
    bVar6 = *param_1;
    while( true ) {
      bVar6 = bVar6 & bVar5 | (~bVar1 & bVar4) << (bVar3 & 7) | (~bVar1 & bVar4) >> 8 - (bVar3 & 7);
      local_6 = local_6 + -1;
      if (local_6 == 0) break;
      bVar2 = bVar4 << 4;
      bVar4 = bVar4 >> 4 | bVar2;
      if (bVar2 != 0) {
        param_2 = param_2 + 1;
        bVar1 = *param_2;
      }
      bVar2 = bVar5 << 4;
      bVar5 = bVar5 >> 4 | bVar2;
      if (bVar2 == 0) {
        *param_1 = bVar6;
        param_1 = param_1 + 1;
        bVar6 = *param_1;
      }
    }
    *param_1 = bVar6;
  }
  return;
}


