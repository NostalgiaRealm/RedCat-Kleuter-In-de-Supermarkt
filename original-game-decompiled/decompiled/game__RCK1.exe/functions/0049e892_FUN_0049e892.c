
/* ==== FUN_0049e892 @ 0049e892 ==== 
 * signature: undefined __stdcall FUN_0049e892(byte * param_1, byte * param_2)
 * body: 0049e892-0049e91d
 */

void FUN_0049e892(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar6;
  byte bVar7;
  uint uVar5;
  undefined1 *local_c;
  short local_6;
  
  if (DAT_00537b1e != 0) {
    local_6 = DAT_00537b1e;
    local_c = DAT_00537af4;
    bVar3 = '\x0f' << (DAT_00537b09 & 7) | 0xfU >> 8 - (DAT_00537b09 & 7);
    bVar4 = ~bVar3;
    bVar1 = *param_2;
    bVar2 = *param_1;
    uVar5 = (uint)CONCAT11(DAT_00537afe,*DAT_00537af4);
    while( true ) {
      bVar6 = (byte)(uVar5 >> 8);
      if ((bVar6 & (byte)uVar5) == 0) {
        bVar2 = bVar2 & bVar4 | bVar1 & bVar3;
      }
      local_6 = local_6 + -1;
      if (local_6 == 0) break;
      bVar3 = bVar3 >> 4 | bVar3 << 4;
      bVar7 = bVar4 << 4;
      bVar4 = bVar4 >> 4 | bVar7;
      if (bVar7 == 0) {
        param_2 = param_2 + 1;
        bVar1 = *param_2;
        *param_1 = bVar2;
        param_1 = param_1 + 1;
        bVar2 = *param_1;
      }
      bVar7 = bVar6 >> 1 | bVar6 << 7;
      uVar5 = (uint)CONCAT11(bVar7,(byte)uVar5);
      if ((bool)(bVar6 & 1)) {
        local_c = local_c + 1;
        uVar5 = (uint)CONCAT11(bVar7,*local_c);
      }
    }
    *param_1 = bVar2;
  }
  return;
}


