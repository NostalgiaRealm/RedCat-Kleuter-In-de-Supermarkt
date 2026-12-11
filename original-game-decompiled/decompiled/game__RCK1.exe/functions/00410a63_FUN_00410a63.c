
/* ==== FUN_00410a63 @ 00410a63 ==== 
 * signature: undefined __stdcall FUN_00410a63(int param_1)
 * body: 00410a63-00410b07
 */

void FUN_00410a63(int param_1)

{
  int iVar1;
  byte *pbVar2;
  short sVar3;
  
  sVar3 = 0;
  FUN_00410816((undefined1 *)(param_1 + 0x148));
  FUN_00410816((undefined1 *)(param_1 + 0x14a));
  do {
    iVar1 = (int)sVar3;
    sVar3 = sVar3 + 1;
    pbVar2 = (byte *)(iVar1 * 0x10 + param_1);
    FUN_0041092b(pbVar2,pbVar2,0x10);
  } while (sVar3 < 7);
  sVar3 = 0;
  do {
    iVar1 = (int)sVar3;
    sVar3 = sVar3 + 1;
    pbVar2 = (byte *)(iVar1 * 0x10 + 0x70 + param_1);
    FUN_0041092b(pbVar2,pbVar2,0x10);
  } while (sVar3 < 0xc);
  FUN_0041092b((byte *)(param_1 + 0x134),(byte *)(param_1 + 0x134),4);
  FUN_0041092b((byte *)(param_1 + 0x138),(byte *)(param_1 + 0x138),4);
  FUN_0041092b((byte *)(param_1 + 0x13c),(byte *)(param_1 + 0x13c),4);
  FUN_0041092b((byte *)(param_1 + 0x140),(byte *)(param_1 + 0x140),4);
  FUN_0041092b((byte *)(param_1 + 0x144),(byte *)(param_1 + 0x144),4);
  return;
}


