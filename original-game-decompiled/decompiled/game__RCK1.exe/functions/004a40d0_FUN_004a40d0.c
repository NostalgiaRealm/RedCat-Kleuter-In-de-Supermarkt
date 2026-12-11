
/* ==== FUN_004a40d0 @ 004a40d0 ==== 
 * signature: undefined __stdcall FUN_004a40d0(int * param_1)
 * body: 004a40d0-004a40f5
 */

void FUN_004a40d0(int *param_1)

{
  char cVar1;
  
  if ((param_1 != (int *)0x0) && (DAT_0052aa24 != 0)) {
    cVar1 = FUN_004a4040(param_1);
    if (cVar1 != '\0') {
      FUN_0042a75e(param_1);
    }
  }
  return;
}


