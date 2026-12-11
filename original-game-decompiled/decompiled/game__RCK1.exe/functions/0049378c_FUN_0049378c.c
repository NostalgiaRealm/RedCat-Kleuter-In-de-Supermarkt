
/* ==== FUN_0049378c @ 0049378c ==== 
 * signature: undefined __stdcall FUN_0049378c(short param_1, short param_2)
 * body: 0049378c-004937cb
 */

void FUN_0049378c(short param_1,short param_2)

{
  if (param_2 == 0) {
    param_2 = 0;
  }
  else if (param_2 == 1) {
    param_2 = 2;
  }
  else if (param_2 == 2) {
    param_2 = 1;
  }
  *(short *)(param_1 * 0x18 + 10 + *(int *)*DAT_0052e5d8) = param_2;
  return;
}


