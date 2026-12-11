
/* ==== FUN_004cac99 @ 004cac99 ==== 
 * signature: undefined __stdcall FUN_004cac99(HGLOBAL param_1)
 * body: 004cac99-004cacc1
 */

void FUN_004cac99(HGLOBAL param_1)

{
  if (param_1 != (HGLOBAL)0x0) {
    if (param_1 != DAT_0052b910) {
      GlobalUnlock(param_1);
      FUN_004a95e3(param_1);
    }
    DAT_0052b914 = DAT_0052b914 + -1;
  }
  return;
}


