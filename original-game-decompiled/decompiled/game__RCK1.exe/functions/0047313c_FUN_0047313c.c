
/* ==== FUN_0047313c @ 0047313c ==== 
 * signature: undefined __stdcall FUN_0047313c(short param_1)
 * body: 0047313c-0047316d
 */

void FUN_0047313c(short param_1)

{
  short sVar1;
  
  if (param_1 < 3) {
    param_1 = 3;
  }
  sVar1 = 1;
  if (0 < param_1) {
    do {
      sVar1 = sVar1 * 2;
    } while (sVar1 <= param_1);
  }
  FUN_0047316e(sVar1 + -1,(param_1 >> 1) + sVar1 + -1);
  return;
}


