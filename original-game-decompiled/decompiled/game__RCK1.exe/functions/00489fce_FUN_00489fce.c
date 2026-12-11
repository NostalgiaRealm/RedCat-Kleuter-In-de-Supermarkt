
/* ==== FUN_00489fce @ 00489fce ==== 
 * signature: undefined __stdcall FUN_00489fce(void)
 * body: 00489fce-0048a06a
 */

void FUN_00489fce(void)

{
  short sVar1;
  undefined4 uVar2;
  byte local_120 [264];
  int local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  if ((short)DAT_00535d0a < 1) {
    FUN_004825fe(0x15);
  }
  else {
    FUN_00483f83(1,1,(int *)&local_10);
    if (DAT_00535d8a == 0) {
      FUN_004830b6(local_10,local_120);
      local_8 = 1;
      uVar2 = FUN_00483f60(2,4,&local_8);
      if ((char)uVar2 != '\0') {
        local_c = local_8;
        uVar2 = FUN_00483f60(3,4,&local_c);
        if ((char)uVar2 != '\0') {
          local_18 = 4;
          sVar1 = FUN_004971b3(local_120,(short)local_8,(short)local_c);
          local_14 = (int)sVar1;
          FUN_00483e1a(&local_18);
        }
      }
    }
  }
  return;
}


