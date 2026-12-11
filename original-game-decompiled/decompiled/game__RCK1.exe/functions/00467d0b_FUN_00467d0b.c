
/* ==== FUN_00467d0b @ 00467d0b ==== 
 * signature: undefined __stdcall FUN_00467d0b(void)
 * body: 00467d0b-00467d74
 */

void FUN_00467d0b(void)

{
  short sVar1;
  UINT UVar2;
  int iVar3;
  ushort uVar4;
  
  DAT_00535438 = 2;
  DAT_00535418 = 0xff;
  uVar4 = 0;
  DAT_00538300 = 0;
  do {
    UVar2 = FUN_00467cc7((byte)uVar4);
    sVar1 = (short)UVar2;
    if (sVar1 < 1) {
      if (uVar4 == 0) {
        UVar2 = 2;
      }
      else if (uVar4 == 1) {
        UVar2 = (UINT)DAT_00535439;
      }
      sVar1 = (short)UVar2;
    }
    if (1 < sVar1) {
      DAT_00538300 = DAT_00538300 + 1;
      iVar3 = (int)DAT_00538300;
      (&DAT_00535438)[iVar3] = (char)UVar2;
      (&DAT_00535418)[iVar3] = (byte)uVar4;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x1a);
  return;
}


