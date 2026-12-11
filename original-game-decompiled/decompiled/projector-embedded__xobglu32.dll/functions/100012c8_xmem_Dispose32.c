
/* ==== xmem_Dispose32 @ 100012c8 ==== 
 * signature: uint __stdcall xmem_Dispose32(undefined4 param_1)
 * body: 100012c8-100012f8
 */

uint xmem_Dispose32(undefined4 param_1)

{
  uint in_EAX;
  
                    /* 0x12c8  27  xmem_Dispose32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0xc))(param_1);
  }
  return in_EAX & 0xffff0000;
}


