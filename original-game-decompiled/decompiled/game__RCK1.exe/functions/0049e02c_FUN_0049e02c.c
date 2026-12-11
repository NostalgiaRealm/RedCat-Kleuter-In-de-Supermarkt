
/* ==== FUN_0049e02c @ 0049e02c ==== 
 * signature: ushort __stdcall FUN_0049e02c(void)
 * body: 0049e02c-0049e03f
 */

ushort FUN_0049e02c(void)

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


