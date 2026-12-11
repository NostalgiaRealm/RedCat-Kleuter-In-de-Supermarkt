
/* ==== xConvertMACToDosPath32 @ 100015f2 ==== 
 * signature: uint __stdcall xConvertMACToDosPath32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100015f2-1000162a
 */

uint xConvertMACToDosPath32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  
                    /* 0x15f2  13  xConvertMACToDosPath32 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 0x50))(param_1,param_2,param_3);
  }
  return in_EAX & 0xffff0000;
}


