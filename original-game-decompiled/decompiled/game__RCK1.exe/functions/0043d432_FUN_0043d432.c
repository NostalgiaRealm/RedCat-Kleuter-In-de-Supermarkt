
/* ==== FUN_0043d432 @ 0043d432 ==== 
 * signature: undefined __stdcall FUN_0043d432(void)
 * body: 0043d432-0043d479
 */

void FUN_0043d432(void)

{
  UINT_PTR UVar1;
  
  if (*(int *)(DAT_00533aa0 + 0xa2e) == 0) {
    UVar1 = SetTimer((HWND)0x0,0,100,*(TIMERPROC *)(DAT_00533aa0 + 0xa3a));
    *(short *)(DAT_00533aa0 + 0xa38) = (short)UVar1;
    if (*(short *)(DAT_00533aa0 + 0xa38) != 0) {
      *(undefined4 *)(DAT_00533aa0 + 0xa2e) = 1;
    }
  }
  return;
}


