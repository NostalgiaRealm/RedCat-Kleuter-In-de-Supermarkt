
/* ==== FUN_00502649 @ 00502649 ==== 
 * signature: undefined __stdcall FUN_00502649(uint param_1, undefined1 * param_2)
 * body: 00502649-005026c6
 */

void FUN_00502649(uint param_1,undefined1 *param_2)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  char cVar5;
  
  sVar2 = 0;
  do {
    if ((param_1 & 0xf0000000) != 0) break;
    param_1 = param_1 << 4;
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  uVar3 = 8 - sVar2;
  if ((short)uVar3 < 1) {
    uVar3 = 1;
  }
  sVar2 = 1;
  if (0 < (short)uVar3) {
    do {
      bVar1 = (byte)(param_1 >> 0x1c);
      if ((ushort)(param_1 >> 0x1c) < 10) {
        cVar5 = bVar1 + 0x30;
      }
      else {
        cVar5 = bVar1 + 0x57;
      }
      iVar4 = (int)sVar2;
      sVar2 = sVar2 + 1;
      param_2[iVar4] = cVar5;
      param_1 = param_1 << 4;
    } while (sVar2 <= (short)uVar3);
  }
  param_2[uVar3 + 1] = 0;
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  *param_2 = (char)uVar3;
  return;
}


