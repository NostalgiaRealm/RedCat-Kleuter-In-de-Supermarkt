
/* ==== FUN_004f583e @ 004f583e ==== 
 * signature: undefined __stdcall FUN_004f583e(undefined2 * param_1, byte * param_2)
 * body: 004f583e-004f5873
 */

void FUN_004f583e(undefined2 *param_1,byte *param_2)

{
  if (DAT_00537390 == 0) {
    *param_1 = 0;
  }
  else {
    *param_1 = 0xffff;
    FUN_00505281(param_2,DAT_00537390,DAT_00537378);
  }
  return;
}


