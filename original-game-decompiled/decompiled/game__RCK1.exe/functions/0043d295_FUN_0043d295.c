
/* ==== FUN_0043d295 @ 0043d295 ==== 
 * signature: undefined __stdcall FUN_0043d295(void)
 * body: 0043d295-0043d2dc
 */

void FUN_0043d295(void)

{
  UINT_PTR UVar1;
  
  if (*(int *)(DAT_00533aa0 + 0xa2a) == 0) {
    UVar1 = SetTimer((HWND)0x0,0,100,*(TIMERPROC *)(DAT_00533aa0 + 0xa34));
    *(short *)(DAT_00533aa0 + 0xa32) = (short)UVar1;
    if (*(short *)(DAT_00533aa0 + 0xa32) != 0) {
      *(undefined4 *)(DAT_00533aa0 + 0xa2a) = 1;
    }
  }
  return;
}


