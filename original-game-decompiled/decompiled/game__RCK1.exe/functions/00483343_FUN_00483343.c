
/* ==== FUN_00483343 @ 00483343 ==== 
 * signature: undefined __stdcall FUN_00483343(int param_1)
 * body: 00483343-00483392
 */

void FUN_00483343(int param_1)

{
  while( true ) {
    if (DAT_00535d5e == param_1) {
      if (DAT_00535d74 != DAT_00535d44) {
        FUN_00483b0c(DAT_00535d74);
      }
      DAT_00535d86 = 7;
      return;
    }
    if (DAT_00535d5e < 0) break;
    FUN_004831db();
    FUN_00483215();
  }
  return;
}


