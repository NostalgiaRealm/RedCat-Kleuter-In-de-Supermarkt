
/* ==== FUN_004a8804 @ 004a8804 ==== 
 * signature: undefined __stdcall FUN_004a8804(byte * param_1, byte * param_2, short param_3)
 * body: 004a8804-004a8844
 */

void FUN_004a8804(byte *param_1,byte *param_2,short param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  
  iVar2 = DAT_00537b3c;
  bVar4 = 0x80;
  bVar3 = 0;
  while( true ) {
    if ((*(byte *)(iVar2 + (uint)*param_2) & 1) != 0) {
      bVar3 = bVar3 | bVar4;
    }
    param_3 = param_3 + -1;
    if (param_3 == 0) break;
    param_2 = param_2 + 1;
    bVar1 = bVar4 << 7;
    bVar4 = bVar4 >> 1 | bVar1;
    if (bVar1 != 0) {
      *param_1 = bVar3;
      param_1 = param_1 + 1;
      bVar3 = 0;
    }
  }
  *param_1 = bVar3;
  return;
}


