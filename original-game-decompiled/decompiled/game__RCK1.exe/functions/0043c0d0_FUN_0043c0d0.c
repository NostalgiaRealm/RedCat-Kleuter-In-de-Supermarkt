
/* ==== FUN_0043c0d0 @ 0043c0d0 ==== 
 * signature: undefined __stdcall FUN_0043c0d0(int param_1, uint param_2)
 * body: 0043c0d0-0043c10a
 */

void FUN_0043c0d0(int param_1,uint param_2)

{
  if ((&DAT_00528ab8)[param_1] != param_2) {
    FUN_0043c118(param_2);
  }
  if (param_2 != 0) {
    *(short *)(&DAT_00528ac8 + param_1 * 2) = *(short *)(&DAT_00528ac8 + param_1 * 2) + -1;
  }
  if (*(short *)(&DAT_00528ac8 + param_1 * 2) < 0) {
    *(short *)(&DAT_00528ac8 + param_1 * 2) = 0;
  }
  return;
}


