
/* ==== FUN_004c0013 @ 004c0013 ==== 
 * signature: short __stdcall FUN_004c0013(void)
 * body: 004c0013-004c0064
 */

short FUN_004c0013(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  byte bVar5;
  
  uVar2 = FUN_004bffa9();
  sVar4 = (short)uVar2;
  sVar1 = sVar4;
  if (sVar4 == 0) {
    FUN_004bff8e();
    FUN_00504f30(200,0x10000);
    bVar5 = 6;
    uVar2 = FUN_0046aef6();
    iVar3 = FUN_00504ffc(uVar2,bVar5);
    if (iVar3 == 0) {
      sVar4 = -0x98;
      sVar1 = DAT_0052f748;
    }
    else {
      FUN_0046af01(iVar3);
      sVar1 = DAT_0052f748;
    }
  }
  DAT_0052f748 = sVar1;
  return sVar4;
}


