
/* ==== FUN_0045af67 @ 0045af67 ==== 
 * signature: undefined __stdcall FUN_0045af67(void)
 * body: 0045af67-0045af85
 */

void FUN_0045af67(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00532a8e;
  do {
    if (*piVar1 != 0) {
      FUN_004a8cf7(*piVar1);
    }
    piVar1 = piVar1 + 1;
  } while (piVar1 < &DAT_00532ac6);
  return;
}


