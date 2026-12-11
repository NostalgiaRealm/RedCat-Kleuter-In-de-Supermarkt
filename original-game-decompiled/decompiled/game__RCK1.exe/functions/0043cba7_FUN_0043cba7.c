
/* ==== FUN_0043cba7 @ 0043cba7 ==== 
 * signature: undefined __stdcall FUN_0043cba7(int param_1, short param_2)
 * body: 0043cba7-0043cbda
 */

void FUN_0043cba7(int param_1,short param_2)

{
  int *piVar1;
  
  if ((*(short *)(DAT_0052e5d8 + 0x9e8) != 3) && (*(int **)(DAT_0052e5d8 + 0x40) != (int *)0x0)) {
    piVar1 = (int *)**(int **)(DAT_0052e5d8 + 0x40);
    if ((0 < param_2) && ((int)param_2 <= *piVar1)) {
      piVar1[param_2 + 1] = param_1;
    }
  }
  return;
}


