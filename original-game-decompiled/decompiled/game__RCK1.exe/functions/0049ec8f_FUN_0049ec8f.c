
/* ==== FUN_0049ec8f @ 0049ec8f ==== 
 * signature: ushort __stdcall FUN_0049ec8f(void)
 * body: 0049ec8f-0049eca2
 */

ushort FUN_0049ec8f(void)

{
  ushort in_AX;
  
  if (0xff < in_AX) {
    if (-1 < (short)in_AX) {
      return 0xff;
    }
    in_AX = 0;
  }
  return in_AX;
}


