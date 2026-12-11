
/* ==== FUN_00440f27 @ 00440f27 ==== 
 * signature: undefined __stdcall FUN_00440f27(int param_1)
 * body: 00440f27-00440f6e
 */

void FUN_00440f27(int param_1)

{
  uint uVar1;
  
  if (0x100 < param_1) {
    uVar1 = param_1 - 1U >> 8;
    param_1 = param_1 + uVar1 * -0x100;
    do {
      (*DAT_00538394)(DAT_00538390,0x100);
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if (0 < param_1) {
    (*DAT_00538394)(DAT_00538390,(int)(short)param_1);
  }
  return;
}


