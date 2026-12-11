
/* ==== FUN_00467f07 @ 00467f07 ==== 
 * signature: undefined __stdcall FUN_00467f07(int param_1)
 * body: 00467f07-00467f5a
 */

void FUN_00467f07(int param_1)

{
  if ((DAT_0053545c == 0) && (DAT_00535454 == 0)) {
    if (*(short *)(param_1 + 4) < 0) {
      DAT_00535454 = *(short *)(param_1 + 0x20);
      if ((1 < *(short *)(param_1 + 0x20)) && (*(short *)(param_1 + 0x20) < 9)) {
        FUN_00467ec5(*(uint **)(param_1 + 0x2a),DAT_00535454);
      }
    }
    else {
      DAT_00535454 = 1;
    }
  }
  return;
}


