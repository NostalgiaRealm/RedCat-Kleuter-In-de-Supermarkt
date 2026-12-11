
/* ==== FUN_004df772 @ 004df772 ==== 
 * signature: uint __stdcall FUN_004df772(short param_1)
 * body: 004df772-004df79d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004df772(short param_1)

{
  uint uVar1;
  
  if (_DAT_0052bedc == 0) {
    uVar1 = (ushort)(0xff - param_1) | 0x1000000;
  }
  else {
    uVar1 = (ushort)(0xff - param_1) | 0x10ff0000;
  }
  return uVar1;
}


