
/* ==== xmem_Clone32 @ 100013cd ==== 
 * signature: undefined4 __stdcall xmem_Clone32(undefined4 param_1)
 * body: 100013cd-10001401
 */

undefined4 xmem_Clone32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x13cd  25  xmem_Clone32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x20))(param_1);
  }
  return uVar1;
}


