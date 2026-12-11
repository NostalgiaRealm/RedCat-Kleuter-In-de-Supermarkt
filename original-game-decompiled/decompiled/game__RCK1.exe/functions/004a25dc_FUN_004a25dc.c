
/* ==== FUN_004a25dc @ 004a25dc ==== 
 * signature: undefined __stdcall FUN_004a25dc(byte * param_1, ushort * param_2)
 * body: 004a25dc-004a2647
 */

void FUN_004a25dc(byte *param_1,ushort *param_2)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = (uint)DAT_00537b1e;
  if (DAT_00537b1e != 0) {
    while( true ) {
      uVar1 = *param_2;
      bVar2 = (byte)(uVar1 >> 8);
      *param_1 = (bVar2 >> 2) << 3 | (bVar2 & 0x7f) >> 4;
      bVar2 = (byte)(uVar1 >> 5);
      param_1[1] = bVar2 << 3 | (bVar2 & 0x1f) >> 2;
      param_1[2] = (byte)uVar1 << 3 | ((byte)uVar1 & 0x1f) >> 2;
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 3;
    }
  }
  return;
}


