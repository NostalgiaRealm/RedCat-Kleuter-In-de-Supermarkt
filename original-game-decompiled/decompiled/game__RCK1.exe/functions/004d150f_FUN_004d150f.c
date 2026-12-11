
/* ==== FUN_004d150f @ 004d150f ==== 
 * signature: int __stdcall FUN_004d150f(short param_1)
 * body: 004d150f-004d1551
 */

int FUN_004d150f(short param_1)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_0052bcb4) {
    do {
      if (*(short *)(sVar1 * 0xc + DAT_0052bcb0) == param_1) {
        return sVar1 * 0xc + DAT_0052bcb0;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_0052bcb4);
  }
  return 0;
}


