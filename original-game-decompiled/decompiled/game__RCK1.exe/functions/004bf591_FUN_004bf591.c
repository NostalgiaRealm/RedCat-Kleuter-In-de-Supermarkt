
/* ==== FUN_004bf591 @ 004bf591 ==== 
 * signature: uint __stdcall FUN_004bf591(int param_1)
 * body: 004bf591-004bf5f7
 */

uint FUN_004bf591(int param_1)

{
  byte bVar1;
  uint in_EAX;
  uint uVar2;
  
  if (DAT_0052b368 == 0) {
    DAT_0052b368 = 1;
    FUN_00500324();
    FUN_00436004();
    bVar1 = FUN_004f5930();
    if (bVar1 != 0) {
      DAT_0052b364 = param_1;
      *(undefined1 *)(DAT_0052e5d8 + 0x9da) = 1;
      *(undefined1 *)(DAT_0052e5d8 + 0x9db) = 1;
      if (param_1 != 1) {
        FUN_004ad7ec();
      }
    }
    DAT_0052b368 = 0;
    uVar2 = (uint)bVar1;
  }
  else {
    uVar2 = in_EAX & 0xffffff00;
  }
  return uVar2;
}


