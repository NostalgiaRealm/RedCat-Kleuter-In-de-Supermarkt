
/* ==== FUN_00512f64 @ 00512f64 ==== 
 * signature: float10 __stdcall FUN_00512f64(void)
 * body: 00512f64-00512f81
 */

float10 FUN_00512f64(void)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  float10 in_ST1;
  float10 extraout_ST1;
  
  do {
    if (DAT_0052cc5c == 1) {
      in_ST1 = FUN_0051946c();
      in_ST0 = extraout_ST1;
    }
    else {
      in_ST1 = in_ST1 - (float10)(unkint10)(in_ST1 / in_ST0) * in_ST0;
    }
  } while ((in_FPUStatusWord & 0x400) != 0);
  return in_ST1;
}


