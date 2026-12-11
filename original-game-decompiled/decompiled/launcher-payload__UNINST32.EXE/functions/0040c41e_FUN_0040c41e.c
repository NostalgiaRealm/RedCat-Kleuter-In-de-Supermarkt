
/* ==== FUN_0040c41e @ 0040c41e ==== 
 * signature: undefined FUN_0040c41e(void)
 * body: 0040c41e-0040c41f
 */

int * FUN_0040c41e(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004131b8;
  if (DAT_004131b8 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004131b8 + DAT_00413238 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004131b8 + DAT_00413238 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


