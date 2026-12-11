
/* ==== xmem_ZeroPtr32 @ 100014b1 ==== 
 * signature: uint __stdcall xmem_ZeroPtr32(undefined4 param_1, undefined4 param_2)
 * body: 100014b1-100014e5
 */

uint xmem_ZeroPtr32(undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  
                    /* 0x14b1  35  xmem_ZeroPtr32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x30))(param_1,param_2);
  }
  return in_EAX & 0xffff0000;
}


