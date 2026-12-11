
/* ==== xGetLingoGlobal32 @ 1000162b ==== 
 * signature: undefined4 __stdcall xGetLingoGlobal32(undefined4 param_1)
 * body: 1000162b-1000165f
 */

undefined4 xGetLingoGlobal32(undefined4 param_1)

{
  undefined4 uVar1;
  
                    /* 0x162b  17  xGetLingoGlobal32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x58))(param_1);
  }
  return uVar1;
}


