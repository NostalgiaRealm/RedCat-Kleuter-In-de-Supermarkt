
/* ==== FUN_00456fb0 @ 00456fb0 ==== 
 * signature: undefined4 __stdcall FUN_00456fb0(ushort param_1, undefined4 * param_2)
 * body: 00456fb0-004570ac
 */

undefined4 FUN_00456fb0(ushort param_1,undefined4 *param_2)

{
  byte local_10c [264];
  
  local_10c[1] = 0;
  local_10c[0] = 0;
  if (param_1 == 0) {
    FUN_00482d7d(DAT_00535d16,0xad,local_10c);
  }
  else {
    if ((param_1 & 1) != 0) {
      FUN_00456f27(0xae,local_10c);
    }
    if ((param_1 & 2) != 0) {
      FUN_00456f27(0xaf,local_10c);
    }
    if ((param_1 & 4) != 0) {
      FUN_00456f27(0xb0,local_10c);
    }
    if ((param_1 & 8) != 0) {
      FUN_00456f27(0xb1,local_10c);
    }
    if ((param_1 & 0x10) != 0) {
      FUN_00456f27(0xb2,local_10c);
    }
    if ((param_1 & 0x20) != 0) {
      FUN_00456f27(0xb3,local_10c);
    }
    if ((param_1 & 0x40) != 0) {
      FUN_00456f27(0xb4,local_10c);
    }
  }
  FUN_004830ff(param_2,local_10c);
  return 0;
}


