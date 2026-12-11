
/* ==== xShowMsg32 @ 1000151b ==== 
 * signature: uint __stdcall xShowMsg32(undefined4 param_1)
 * body: 1000151b-1000154b
 */

uint xShowMsg32(undefined4 param_1)

{
  uint in_EAX;
  
                    /* 0x151b  20  xShowMsg32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x38))(param_1);
  }
  return in_EAX & 0xffff0000;
}


