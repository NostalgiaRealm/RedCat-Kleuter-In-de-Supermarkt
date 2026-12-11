
/* ==== FUN_004a8710 @ 004a8710 ==== 
 * signature: undefined __stdcall FUN_004a8710(byte * param_1, byte * param_2, short param_3)
 * body: 004a8710-004a875f
 */

void FUN_004a8710(byte *param_1,byte *param_2,short param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  
  iVar2 = DAT_00537b3c;
  bVar4 = 0x80;
  bVar5 = 0x80;
  bVar3 = *param_2;
  *param_1 = 0;
  while( true ) {
    bVar6 = (char)bVar3 < '\0';
    bVar3 = bVar3 << 1 | bVar6;
    if ((*(byte *)(iVar2 + (uint)bVar6) & 1) != 0) {
      *param_1 = *param_1 | bVar5;
    }
    param_3 = param_3 + -1;
    if (param_3 == 0) break;
    bVar1 = bVar4 << 7;
    bVar4 = bVar4 >> 1 | bVar1;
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


