
/* ==== xmem_Lock32 @ 10001367 ==== 
 * signature: undefined4 __stdcall xmem_Lock32(undefined4 param_1)
 * body: 10001367-1000139b
 */

undefined4 xmem_Lock32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x1367  30  xmem_Lock32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x18))(param_1);
  }
  return uVar1;
}


