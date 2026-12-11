
/* ==== FUN_0048a06b @ 0048a06b ==== 
 * signature: undefined __stdcall FUN_0048a06b(void)
 * body: 0048a06b-0048a0d2
 */

void FUN_0048a06b(void)

{
  short sVar1;
  byte local_118 [264];
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  if ((short)DAT_00535d0a == 1) {
    FUN_00483f83(1,1,(int *)&local_8);
    if (DAT_00535d8a == 0) {
      FUN_004830b6(local_8,local_118);
      local_10 = 4;
      sVar1 = FUN_004971ef(local_118);
      local_c = (int)sVar1;
      FUN_00483e1a(&local_10);
    }
  }
  else {
    FUN_004825fe(0x15);
  }
  return;
}


