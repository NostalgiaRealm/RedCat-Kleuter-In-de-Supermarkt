
/* ==== FUN_00489df6 @ 00489df6 ==== 
 * signature: undefined __stdcall FUN_00489df6(void)
 * body: 00489df6-00489e70
 */

void FUN_00489df6(void)

{
  undefined4 uVar1;
  byte local_118 [264];
  int local_10;
  int local_c;
  uint *local_8;
  
  uVar1 = FUN_00483f83(1,1,(int *)&local_8);
  if ((char)uVar1 != '\0') {
    local_118[1] = 0;
    local_118[0] = 0;
    FUN_005050ac(local_8);
    FUN_004b3025((char *)*local_8,local_118);
    FUN_005050d2(local_8);
    local_c = FUN_0048311e(local_118);
    local_10 = 1;
    if (local_c == 0) {
      local_10 = 4;
    }
    FUN_00483e1a(&local_10);
  }
  return;
}


