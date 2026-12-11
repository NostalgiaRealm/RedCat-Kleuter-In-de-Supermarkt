
/* ==== FUN_00409e89 @ 00409e89 ==== 
 * signature: undefined __stdcall FUN_00409e89(int param_1, uint param_2)
 * body: 00409e89-00409edb
 */

void FUN_00409e89(int param_1,uint param_2)

{
  short *psVar1;
  short sVar2;
  byte *pbVar3;
  
  pbVar3 = *(byte **)(param_1 + 0x58);
  if ((param_2 >> 0x10 & 0xff) + (param_2 >> 8 & 0xff) + (param_2 & 0xff) < 0x181) {
    *pbVar3 = *pbVar3 | (&DAT_005280f8)[*(short *)(param_1 + 0x5c)];
  }
  else {
    *pbVar3 = *pbVar3 & ~(&DAT_005280f8)[*(short *)(param_1 + 0x5c)];
  }
  psVar1 = (short *)(param_1 + 0x5c);
  sVar2 = *psVar1;
  *psVar1 = sVar2 + 1;
  if ((short)(sVar2 + 1) == 8) {
    *psVar1 = 0;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  return;
}


