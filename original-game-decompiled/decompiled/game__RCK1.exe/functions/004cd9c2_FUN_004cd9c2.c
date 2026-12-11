
/* ==== FUN_004cd9c2 @ 004cd9c2 ==== 
 * signature: short __stdcall FUN_004cd9c2(short param_1, short param_2)
 * body: 004cd9c2-004cda24
 */

short FUN_004cd9c2(short param_1,short param_2)

{
  if (param_2 == 1) {
    param_1 = param_1 >> 3;
  }
  else if (param_2 == 2) {
    param_1 = param_1 >> 2;
  }
  else if (param_2 == 4) {
    param_1 = param_1 >> 1;
  }
  else if (param_2 == 0x10) {
    param_1 = param_1 * 2;
  }
  else if (param_2 == 0x18) {
    param_1 = param_1 * 3;
  }
  else if (param_2 == 0x20) {
    param_1 = param_1 << 2;
  }
  return param_1;
}


