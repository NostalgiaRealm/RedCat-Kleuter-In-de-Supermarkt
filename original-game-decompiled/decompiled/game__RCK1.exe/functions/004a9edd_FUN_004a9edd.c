
/* ==== FUN_004a9edd @ 004a9edd ==== 
 * signature: short __stdcall FUN_004a9edd(int param_1)
 * body: 004a9edd-004a9f0c
 */

short FUN_004a9edd(int param_1)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  
  sVar2 = 0;
  pbVar3 = (byte *)(param_1 + 0xe) + (ushort)(*(byte *)(param_1 + 0xe) + 1);
  bVar1 = *pbVar3;
  while (bVar1 != 0) {
    sVar2 = sVar2 + 1;
    pbVar3 = pbVar3 + (ushort)(*pbVar3 + 5);
    bVar1 = *pbVar3;
  }
  return sVar2;
}


