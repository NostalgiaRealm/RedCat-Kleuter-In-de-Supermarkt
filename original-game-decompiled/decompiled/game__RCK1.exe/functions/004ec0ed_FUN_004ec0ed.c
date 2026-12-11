
/* ==== FUN_004ec0ed @ 004ec0ed ==== 
 * signature: undefined __stdcall FUN_004ec0ed(short param_1, int param_2, short param_3, short param_4)
 * body: 004ec0ed-004ec158
 */

void FUN_004ec0ed(short param_1,int param_2,short param_3,short param_4)

{
  if (0 < param_3) {
    FUN_004ebf4e(param_1,0);
  }
  FUN_0043ef21(param_1 - 1,param_2 * 0x11,param_3 * 0x101,param_4 * 0x101);
  *(undefined1 *)(*DAT_0052f732 + -4 + param_1 * 6) = 1;
  *(short *)(*DAT_0052f732 + -2 + param_1 * 6) = param_4;
  FUN_00467d75(0);
  return;
}


