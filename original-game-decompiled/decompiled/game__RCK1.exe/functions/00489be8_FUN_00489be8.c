
/* ==== FUN_00489be8 @ 00489be8 ==== 
 * signature: undefined __stdcall FUN_00489be8(void)
 * body: 00489be8-00489c9b
 */

void FUN_00489be8(void)

{
  undefined4 uVar1;
  short sVar2;
  byte local_218 [264];
  byte local_110 [264];
  uint *local_8;
  
  if ((short)DAT_00535d0a < 1) {
    FUN_004825fe(0x19);
  }
  else {
    if ((short)DAT_00535d0a == 1) {
      FUN_004b9df2(&DAT_005280ec,local_218,0x104);
      sVar2 = 1;
    }
    else {
      uVar1 = FUN_00483f83(1,1,(int *)&local_8);
      if ((char)uVar1 == '\0') {
        return;
      }
      FUN_004830b6(local_8,local_218);
      sVar2 = 2;
    }
    uVar1 = FUN_00483f83(sVar2,1,(int *)&local_8);
    if ((char)uVar1 != '\0') {
      local_8 = (uint *)FUN_004976ae(local_8);
      FUN_004830b6(local_8,local_110);
      FUN_0050472d(local_8);
      FUN_00483e1a((int *)0x0);
      FUN_0049617f(local_110,local_218);
    }
  }
  return;
}


