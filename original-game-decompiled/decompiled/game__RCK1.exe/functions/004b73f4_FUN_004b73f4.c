
/* ==== FUN_004b73f4 @ 004b73f4 ==== 
 * signature: short __stdcall FUN_004b73f4(void)
 * body: 004b73f4-004b7421
 */

short FUN_004b73f4(void)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if (((&DAT_00537da0)[sVar1 * 0xe] & 1) == 0) {
      (&DAT_00537da0)[sVar1 * 0xe] = (&DAT_00537da0)[sVar1 * 0xe] | 1;
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x20);
  return -1;
}


