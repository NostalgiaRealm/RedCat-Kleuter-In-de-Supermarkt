
/* ==== xmem_Copy32 @ 10001478 ==== 
 * signature: uint __stdcall xmem_Copy32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001478-100014b0
 */

uint xmem_Copy32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  
                    /* 0x1478  26  xmem_Copy32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x2c))(param_1,param_2,param_3);
  }
  return in_EAX & 0xffff0000;
}


