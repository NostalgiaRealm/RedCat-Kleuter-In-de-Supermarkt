
/* ==== FUN_0040b720 @ 0040b720 ==== 
 * signature: int __stdcall FUN_0040b720(int * param_1)
 * body: 0040b720-0040b757
 */

int FUN_0040b720(int *param_1)

{
  if (*param_1 == 0) {
    *param_1 = (int)(&DAT_00538570 + (uint)DAT_00528234 * 4);
    DAT_00528234 = DAT_00528234 + 1;
    if (0xf < DAT_00528234) {
      DAT_00528234 = 0x10;
    }
  }
  return *param_1;
}


