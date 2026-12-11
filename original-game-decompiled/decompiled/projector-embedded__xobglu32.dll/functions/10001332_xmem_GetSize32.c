
/* ==== xmem_GetSize32 @ 10001332 ==== 
 * signature: undefined4 __stdcall xmem_GetSize32(undefined4 param_1)
 * body: 10001332-10001366
 */

undefined4 xmem_GetSize32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x1332  29  xmem_GetSize32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x14))(param_1);
  }
  return uVar1;
}


