
/* ==== xmem_Unlock32 @ 1000139c ==== 
 * signature: uint __stdcall xmem_Unlock32(undefined4 param_1)
 * body: 1000139c-100013cc
 */

uint xmem_Unlock32(undefined4 param_1)

{
  uint in_EAX;
  
                    /* 0x139c  34  xmem_Unlock32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x1c))(param_1);
  }
  return in_EAX & 0xffff0000;
}


