
/* ==== xstring_New32 @ 100014e6 ==== 
 * signature: undefined4 __stdcall xstring_New32(undefined4 param_1)
 * body: 100014e6-1000151a
 */

undefined4 xstring_New32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x14e6  36  xstring_New32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x34))(param_1);
  }
  return uVar1;
}


