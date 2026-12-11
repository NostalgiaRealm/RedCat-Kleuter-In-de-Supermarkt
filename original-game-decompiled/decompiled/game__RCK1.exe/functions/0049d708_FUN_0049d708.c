
/* ==== FUN_0049d708 @ 0049d708 ==== 
 * signature: ushort __stdcall FUN_0049d708(void)
 * body: 0049d708-0049d728
 */

ushort FUN_0049d708(void)

{
  ushort in_AX;
  ushort uVar1;
  
  if (0xff < in_AX) {
    if (-1 < (short)in_AX) {
      return 0xff;
    }
    uVar1 = -in_AX;
    if (0xfe < uVar1 && in_AX != 0xff01) {
      uVar1 = 0xff;
    }
    in_AX = -uVar1;
  }
  return in_AX;
}


