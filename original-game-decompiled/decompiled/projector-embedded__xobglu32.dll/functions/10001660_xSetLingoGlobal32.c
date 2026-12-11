
/* ==== xSetLingoGlobal32 @ 10001660 ==== 
 * signature: uint __stdcall xSetLingoGlobal32(undefined4 param_1, undefined4 param_2)
 * body: 10001660-10001694
 */

uint xSetLingoGlobal32(undefined4 param_1,undefined4 param_2)

{
  uint in_EAX;
  
                    /* 0x1660  19  xSetLingoGlobal32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x5c))(param_1,param_2);
  }
  return in_EAX & 0xffff0000;
}


