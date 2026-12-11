
/* ==== xFindFactory32 @ 10001738 ==== 
 * signature: undefined4 __stdcall xFindFactory32(undefined4 param_1)
 * body: 10001738-1000176c
 */

undefined4 xFindFactory32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x1738  16  xFindFactory32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x6c))(param_1);
  }
  return uVar1;
}


