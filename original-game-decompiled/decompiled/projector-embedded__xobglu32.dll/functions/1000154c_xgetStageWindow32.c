
/* ==== xgetStageWindow32 @ 1000154c ==== 
 * signature: undefined4 __stdcall xgetStageWindow32(void)
 * body: 1000154c-10001577
 */

undefined4 xgetStageWindow32(void)

{
  undefined4 uVar1;
  
                    /* 0x154c  23  xgetStageWindow32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x3c))();
  }
  return uVar1;
}


