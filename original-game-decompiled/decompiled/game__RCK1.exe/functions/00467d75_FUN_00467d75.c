
/* ==== FUN_00467d75 @ 00467d75 ==== 
 * signature: undefined __stdcall FUN_00467d75(byte param_1)
 * body: 00467d75-00467d92
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00467d75(byte param_1)

{
  DAT_0052f724 = 1;
  _DAT_005297c4 = _DAT_005297c4 | 1 << (param_1 & 0x1f);
  return;
}


