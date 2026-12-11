
/* ==== xmem_Equal32 @ 1000143f ==== 
 * signature: undefined4 __stdcall xmem_Equal32(undefined4 param_1, undefined4 param_2)
 * body: 1000143f-10001477
 */

undefined4 xmem_Equal32(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
                    /* 0x143f  28  xmem_Equal32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x28))(param_1,param_2);
  }
  return uVar1;
}


