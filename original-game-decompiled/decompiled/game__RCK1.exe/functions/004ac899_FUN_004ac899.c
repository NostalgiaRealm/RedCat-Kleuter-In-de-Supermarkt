
/* ==== FUN_004ac899 @ 004ac899 ==== 
 * signature: undefined4 __stdcall FUN_004ac899(void)
 * body: 004ac899-004ac8f7
 */

undefined4 FUN_004ac899(void)

{
  undefined4 uVar1;
  
  if (DAT_0052cc80 == 2) {
    uVar1 = 0x80040006;
  }
  else if (DAT_0052cc80 == 9) {
    uVar1 = 0x80040389;
  }
  else if (DAT_0052cc80 == 0xd) {
    uVar1 = 0x80040384;
  }
  else if (DAT_0052cc80 == 0x11) {
    uVar1 = 0x80040386;
  }
  else if (DAT_0052cc80 == 0x16) {
    uVar1 = 0x80040001;
  }
  else if (DAT_0052cc80 == 0x18) {
    uVar1 = 0x80040384;
  }
  else if (DAT_0052cc80 == 0x1c) {
    uVar1 = 0x80040387;
  }
  else {
    uVar1 = 0x80040384;
  }
  return uVar1;
}


