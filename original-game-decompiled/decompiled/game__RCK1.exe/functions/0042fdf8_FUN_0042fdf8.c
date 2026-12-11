
/* ==== FUN_0042fdf8 @ 0042fdf8 ==== 
 * signature: uint __stdcall FUN_0042fdf8(uint * param_1)
 * body: 0042fdf8-0042fe52
 */

uint FUN_0042fdf8(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[3];
  uVar2 = (uint)((byte)uVar1 & 0x7f);
  if (uVar2 == 0) {
    uVar2 = *param_1;
    if (uVar2 != 0) {
      if ((DAT_0052815c._1_1_ & 2) == 0) {
        uVar2 = (*DAT_00538794)(uVar2);
      }
      *param_1 = 0;
    }
  }
  else if ((uVar2 == 0x20) || (uVar2 == 0x40)) {
    uVar2 = 0;
    if ((uint *)*param_1 != (uint *)0x0) {
      uVar2 = FUN_004a8dbe((uint *)*param_1);
      *param_1 = 0;
    }
  }
  return CONCAT22((short)(uVar2 >> 0x10),(ushort)(byte)uVar1) & 0xffff007f;
}


