
/* ==== FUN_004df1d2 @ 004df1d2 ==== 
 * signature: undefined __stdcall FUN_004df1d2(void)
 * body: 004df1d2-004df209
 */

void FUN_004df1d2(void)

{
  if (*(short *)(DAT_00537970 + 6) < 0) {
    DAT_0052bf08 = DAT_00537ad4;
    if (*(int **)(DAT_00537970 + 2) != (int *)0x0) {
      DAT_0052bf08 = *(undefined2 *)(**(int **)(DAT_00537970 + 2) + 0x20);
    }
  }
  else {
    DAT_0052bf08 = 1;
  }
  return;
}


