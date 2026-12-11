
/* ==== FUN_004bbad7 @ 004bbad7 ==== 
 * signature: undefined4 __stdcall FUN_004bbad7(byte * param_1)
 * body: 004bbad7-004bbb2c
 */

uint FUN_004bbad7(byte *param_1)

{
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (*param_1 == 0xff) {
    sVar1 = _strlen((char *)(param_1 + 1));
  }
  else {
    sVar1 = (size_t)*param_1;
  }
  pbVar2 = (byte *)0x0;
  if (sVar1 != 0) {
    pbVar3 = param_1 + 1;
    if (*pbVar3 == 0x40) {
      return CONCAT31((int3)(sVar1 >> 8),1);
    }
    pbVar2 = FUN_004bbb2d(pbVar3,0x3a);
    if ((pbVar2 == (byte *)0x0) && (pbVar2 = FUN_004bbb2d(pbVar3,0x2f), pbVar2 == (byte *)0x0)) {
      pbVar3 = FUN_004bbb2d(pbVar3,0x5c);
      pbVar2 = (byte *)CONCAT31((int3)((uint)pbVar3 >> 8),1);
      if (pbVar3 == (byte *)0x0) {
        return 1;
      }
    }
  }
  return (uint)pbVar2 & 0xffffff00;
}


