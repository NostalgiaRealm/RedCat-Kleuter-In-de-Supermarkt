
/* ==== FUN_004a937a @ 004a937a ==== 
 * signature: undefined __stdcall FUN_004a937a(char param_1, undefined4 param_2, undefined4 param_3, short param_4)
 * body: 004a937a-004a93c4
 */

void FUN_004a937a(char param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  DAT_0052ab90._0_1_ = param_1;
  if (param_1 == '\0') {
    DAT_0052ab78 = 0;
    DAT_0052ab74 = 0;
  }
  else {
    DAT_0052ab78 = param_2;
    DAT_0052ab74 = param_3;
    if (param_4 != 0) {
      DAT_0052ab7c = param_4;
      return;
    }
  }
  DAT_0052ab7c = 0x7fff;
  return;
}


