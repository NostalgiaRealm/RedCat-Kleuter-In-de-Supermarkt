
/* ==== FUN_004c13ed @ 004c13ed ==== 
 * signature: undefined __stdcall FUN_004c13ed(int param_1, int param_2)
 * body: 004c13ed-004c1448
 */

void FUN_004c13ed(int param_1,int param_2)

{
  short sVar1;
  
  if (param_2 == 0x80) {
    sVar1 = 8;
    do {
      FUN_00417dd7((undefined2 *)(param_1 + 4));
      FUN_00410844((undefined1 *)(param_1 + 8));
      sVar1 = sVar1 + -1;
      param_1 = param_1 + 0x10;
    } while (sVar1 != 0);
  }
  else if (param_2 == 0x70) {
    sVar1 = 8;
    do {
      FUN_00410816((undefined1 *)(param_1 + 4));
      FUN_00410844((undefined1 *)(param_1 + 6));
      sVar1 = sVar1 + -1;
      param_1 = param_1 + 0xe;
    } while (sVar1 != 0);
  }
  return;
}


