
/* ==== xmem_AppendPtr32 @ 10001402 ==== 
 * signature: undefined4 __stdcall xmem_AppendPtr32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001402-1000143e
 */

undefined4 xmem_AppendPtr32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0x1402  24  xmem_AppendPtr32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x24))(param_1,param_2,param_3);
  }
  return uVar1;
}


