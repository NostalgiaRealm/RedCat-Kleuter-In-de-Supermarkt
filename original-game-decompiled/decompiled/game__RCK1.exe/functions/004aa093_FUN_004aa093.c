
/* ==== FUN_004aa093 @ 004aa093 ==== 
 * signature: short __stdcall FUN_004aa093(short param_1)
 * body: 004aa093-004aa0ca
 */

short FUN_004aa093(short param_1)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_0052abb4) {
    do {
      if (*(short *)(sVar1 * 6 + 4 + DAT_0052abb8) == param_1) {
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_0052abb4);
  }
  return -1;
}


