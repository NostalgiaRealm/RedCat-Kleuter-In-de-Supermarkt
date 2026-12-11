
/* ==== FUN_004d1b7d @ 004d1b7d ==== 
 * signature: undefined4 __stdcall FUN_004d1b7d(char param_1)
 * body: 004d1b7d-004d1ba8
 */

undefined4 FUN_004d1b7d(char param_1)

{
  do {
    if (*DAT_005368b4 == param_1) {
      return 1;
    }
    DAT_005368b4 = DAT_005368b4 + 1;
  } while (DAT_005368b4 < DAT_005368b0);
  return 0;
}


