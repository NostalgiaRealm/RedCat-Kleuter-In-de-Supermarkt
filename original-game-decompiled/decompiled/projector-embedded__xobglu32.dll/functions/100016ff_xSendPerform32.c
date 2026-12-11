
/* ==== xSendPerform32 @ 100016ff ==== 
 * signature: uint __stdcall xSendPerform32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100016ff-10001737
 */

uint xSendPerform32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  
                    /* 0x16ff  18  xSendPerform32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x68))(param_1,param_2,param_3);
  }
  return in_EAX & 0xffff0000;
}


