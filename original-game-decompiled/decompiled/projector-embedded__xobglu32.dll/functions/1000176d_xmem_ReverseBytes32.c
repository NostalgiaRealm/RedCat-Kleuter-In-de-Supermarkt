
/* ==== xmem_ReverseBytes32 @ 1000176d ==== 
 * signature: uint __stdcall xmem_ReverseBytes32(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000176d-100017a9
 */

uint xmem_ReverseBytes32(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  uint in_EAX;
  
                    /* 0x176d  32  xmem_ReverseBytes32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x78))(param_1,param_2,param_3,param_4);
  }
  return in_EAX & 0xffff0000;
}


