
/* ==== FUN_004897e3 @ 004897e3 ==== 
 * signature: undefined __stdcall FUN_004897e3(char param_1)
 * body: 004897e3-00489877
 */

void FUN_004897e3(char param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  byte local_11c [264];
  int local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  sVar1 = (short)DAT_00535d0a + -1;
  if (sVar1 < 1) {
    FUN_004825fe(0x15);
  }
  else {
    if (sVar1 == 1) {
      local_8 = 1;
      sVar1 = 2;
    }
    else {
      uVar2 = FUN_00483f83(2,4,&local_8);
      if ((char)uVar2 == '\0') {
        return;
      }
      sVar1 = 3;
    }
    uVar2 = FUN_00483f83(sVar1,1,(int *)&local_c);
    if ((char)uVar2 != '\0') {
      FUN_004830b6(local_c,local_11c);
      sVar1 = 0;
      if (param_1 != '\0') {
        uVar3 = FUN_00499f2f((short)local_8,local_11c);
        sVar1 = (short)uVar3;
      }
      local_14 = 4;
      local_10 = (int)sVar1;
      FUN_00483e1a(&local_14);
    }
  }
  return;
}


