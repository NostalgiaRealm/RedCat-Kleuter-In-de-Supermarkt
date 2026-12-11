
/* ==== xConvertSymbolToStr32 @ 10001695 ==== 
 * signature: uint __stdcall xConvertSymbolToStr32(undefined4 param_1, undefined4 param_2)
 * body: 10001695-100016c9
 */

uint xConvertSymbolToStr32(undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  
                    /* 0x1695  15  xConvertSymbolToStr32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x60))(param_1,param_2);
  }
  return in_EAX & 0xffff0000;
}


