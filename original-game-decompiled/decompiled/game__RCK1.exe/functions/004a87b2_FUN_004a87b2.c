
/* ==== FUN_004a87b2 @ 004a87b2 ==== 
 * signature: undefined __stdcall FUN_004a87b2(byte * param_1, byte * param_2, short param_3)
 * body: 004a87b2-004a8803
 */

void FUN_004a87b2(byte *param_1,byte *param_2,short param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  iVar2 = DAT_00537b3c;
  bVar4 = 0xf0;
  bVar5 = 0x80;
  bVar3 = *param_2;
  *param_1 = 0;
  while( true ) {
    bVar1 = bVar3 >> 4;
    bVar3 = bVar3 << 4 | bVar1;
    if ((*(byte *)(iVar2 + (uint)bVar1) & 1) != 0) {
      *param_1 = *param_1 | bVar5;
    }
    param_3 = param_3 + -1;
    if (param_3 == 0) break;
    bVar1 = bVar4 << 4;
    bVar4 = bVar4 >> 4 | bVar1;
    if (bVar1 != 0) {
      param_2 = param_2 + 1;
      bVar3 = *param_2;
    }
    bVar1 = bVar5 << 7;
    bVar5 = bVar5 >> 1 | bVar1;
    if (bVar1 != 0) {
      param_1 = param_1 + 1;
      *param_1 = 0;
    }
  }
  return;
}


