
/* ==== xxobj_Dispose32 @ 1000125e ==== 
 * signature: uint __stdcall xxobj_Dispose32(undefined4 param_1)
 * body: 1000125e-1000128e
 * note: __stdcall xxobj_Dispose32,4
 */

/* __stdcall xxobj_Dispose32,4 */

uint xxobj_Dispose32(undefined4 param_1)

{
  uint in_EAX;
  
                    /* 0x125e  37  _xxobj_Dispose32@4 */
  if (DAT_10006000 != 0) {
    in_EAX = (**(code **)(DAT_10006000 + 4))(param_1);
  }
  return in_EAX & 0xffff0000;
}


