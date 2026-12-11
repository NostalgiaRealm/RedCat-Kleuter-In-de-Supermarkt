
/* ==== FUN_0046d3f3 @ 0046d3f3 ==== 
 * signature: undefined4 __stdcall FUN_0046d3f3(void)
 * body: 0046d3f3-0046d453
 */

uint FUN_0046d3f3(void)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_8;
  int local_4;
  
  FUN_00471698(DAT_00535c72);
  sVar1 = *(short *)((int)DAT_00535c72 + 0x16);
  FUN_0047170c((int)DAT_00535c72);
  FUN_00471d27((byte *)&local_8);
  if ((local_8 == 8) && (local_4 == 0x1a)) {
    FUN_0046fe9d(sVar1);
    uVar2 = FUN_0046fe7d();
    uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  else {
    uVar3 = FUN_004716a4(DAT_00535c72);
    uVar3 = uVar3 & 0xffffff00;
    *(short *)((int)DAT_00535c72 + 0x16) = sVar1;
  }
  return uVar3;
}


