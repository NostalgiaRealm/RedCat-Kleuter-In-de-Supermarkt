
/* ==== FUN_0049eef7 @ 0049eef7 ==== 
 * signature: undefined __stdcall FUN_0049eef7(byte * param_1, byte * param_2)
 * body: 0049eef7-0049ef3a
 */

void FUN_0049eef7(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  
  if (DAT_00537b1e != 0) {
    uVar1 = (uint)DAT_00537b1e;
    bVar2 = ~DAT_00537b11;
    while( true ) {
      if ((byte)~*param_2 != bVar2) {
        *param_1 = ~*param_2;
      }
      uVar1 = uVar1 - 1;
      if (uVar1 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


