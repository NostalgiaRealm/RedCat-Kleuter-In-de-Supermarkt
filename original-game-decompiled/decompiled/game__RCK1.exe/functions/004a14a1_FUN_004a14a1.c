
/* ==== FUN_004a14a1 @ 004a14a1 ==== 
 * signature: undefined __stdcall FUN_004a14a1(byte * param_1, byte * param_2)
 * body: 004a14a1-004a1524
 */

void FUN_004a14a1(byte *param_1,byte *param_2)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar2 = (ushort)((ushort)DAT_00537ae4 << 7) / 0xff;
  cVar1 = (char)uVar2;
  if ((cVar1 != '\0') && (DAT_00537b1e != 0)) {
    uVar4 = (uint)DAT_00537b1e * 3;
    if (cVar1 == -0x80) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      }
    }
    else if (cVar1 == '@') {
      do {
        *param_1 = (byte)((ushort)((ushort)*param_2 + (ushort)*param_1) >> 1);
        uVar2 = (short)uVar4 - 1;
        uVar4 = (uint)uVar2;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      } while (uVar2 != 0);
    }
    else {
      do {
        *param_1 = (byte)((ushort)((ushort)*param_1 * (ushort)(byte)(0x80 - cVar1) * 2 +
                                  *param_2 * uVar2 * 2) >> 8);
        uVar3 = (short)uVar4 - 1;
        uVar4 = (uint)uVar3;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      } while (uVar3 != 0);
    }
  }
  return;
}


