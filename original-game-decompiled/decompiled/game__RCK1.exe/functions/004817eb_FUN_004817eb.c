
/* ==== FUN_004817eb @ 004817eb ==== 
 * signature: undefined __stdcall FUN_004817eb(void)
 * body: 004817eb-00481869
 */

void FUN_004817eb(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  short sVar4;
  byte local_118 [264];
  int local_10 [2];
  ushort local_6;
  
  iVar1 = FUN_00472d5f(9000);
  DAT_00535d16 = FUN_00472e18(0x3ff,0x5ff,iVar1);
  uVar2 = FUN_0050536c(local_10,0x107);
  if ((char)uVar2 != '\0') {
    sVar4 = 0;
    do {
      uVar3 = FUN_005053a5(local_10,local_118);
      if ((char)uVar3 == '\0') break;
      sVar4 = sVar4 + 1;
      FUN_00472f17(DAT_00535d16,local_118,&local_6);
    } while (sVar4 < 0x2f3);
    FUN_005053ff(local_10);
  }
  return;
}


