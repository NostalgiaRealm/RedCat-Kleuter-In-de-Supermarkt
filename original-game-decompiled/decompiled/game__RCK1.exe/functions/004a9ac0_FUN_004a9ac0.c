
/* ==== FUN_004a9ac0 @ 004a9ac0 ==== 
 * signature: byte __stdcall FUN_004a9ac0(byte param_1)
 * body: 004a9ac0-004a9ad0
 */

byte FUN_004a9ac0(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}


