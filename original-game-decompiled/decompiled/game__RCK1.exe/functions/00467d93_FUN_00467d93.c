
/* ==== FUN_00467d93 @ 00467d93 ==== 
 * signature: undefined __stdcall FUN_00467d93(byte param_1)
 * body: 00467d93-00467db5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00467d93(byte param_1)

{
  _DAT_005297c4 = _DAT_005297c4 & ~(1 << (param_1 & 0x1f));
  if (_DAT_005297c4 == 0) {
    DAT_0052f724 = 0xffff;
  }
  return;
}


