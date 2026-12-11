
/* ==== FUN_004a7eaf @ 004a7eaf ==== 
 * signature: short __stdcall FUN_004a7eaf(int * param_1, short param_2)
 * body: 004a7eaf-004a7ece
 */

short FUN_004a7eaf(int *param_1,short param_2)

{
  if (-1 < param_2) {
    if ((int)param_2 < *(int *)(*param_1 + 8)) {
      param_2 = *(short *)(*param_1 + 0x14 + param_2 * 2);
    }
  }
  return param_2;
}


