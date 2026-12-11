
/* ==== xmem_New32 @ 1000128f ==== 
 * signature: undefined4 __stdcall xmem_New32(undefined4 param_1, undefined4 param_2)
 * body: 1000128f-100012c7
 */

undefined4 xmem_New32(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
                    /* 0x128f  31  xmem_New32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 8))(param_1,param_2);
  }
  return uVar1;
}


