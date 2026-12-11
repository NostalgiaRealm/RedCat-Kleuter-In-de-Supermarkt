
/* ==== FUN_0042f415 @ 0042f415 ==== 
 * signature: ushort * __stdcall FUN_0042f415(ushort * param_1, byte * param_2)
 * body: 0042f415-0042f44e
 */

ushort * FUN_0042f415(ushort *param_1,byte *param_2)

{
  if (param_2 == (byte *)0x0) {
    if (param_1 != (ushort *)0x0) {
      FUN_004a8d9f((uint)param_1);
      param_1 = (ushort *)0x0;
    }
  }
  else {
    if (param_1 == (ushort *)0x0) {
      param_1 = FUN_004a8c7f(0x104);
    }
    FUN_004e1005(param_2,(byte *)param_1);
  }
  return param_1;
}


