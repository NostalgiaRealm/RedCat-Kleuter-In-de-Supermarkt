
/* ==== FUN_00467c94 @ 00467c94 ==== 
 * signature: short __stdcall FUN_00467c94(void)
 * body: 00467c94-00467cc6
 */

short FUN_00467c94(void)

{
  short sVar1;
  
  sVar1 = 0;
  if (-1 < DAT_00538300) {
    do {
      if ((&DAT_00535438)[sVar1] != '\x02') {
        return (short)(char)(&DAT_00535418)[sVar1];
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= DAT_00538300);
  }
  return -1;
}


