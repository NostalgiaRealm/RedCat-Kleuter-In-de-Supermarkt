
/* ==== xmem_SetSize32 @ 100012f9 ==== 
 * signature: undefined4 __stdcall xmem_SetSize32(undefined4 param_1, undefined4 param_2)
 * body: 100012f9-10001331
 */

undefined4 xmem_SetSize32(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
                    /* 0x12f9  33  xmem_SetSize32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x10))(param_1,param_2);
  }
  return uVar1;
}


