
/* ==== FUN_004db3f3 @ 004db3f3 ==== 
 * signature: short __stdcall FUN_004db3f3(int param_1)
 * body: 004db3f3-004db414
 */

short FUN_004db3f3(int param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((&DAT_00537870)[sVar1] == param_1) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x40);
  return -1;
}


