
/* ==== FUN_004b8f36 @ 004b8f36 ==== 
 * signature: undefined __stdcall FUN_004b8f36(short param_1)
 * body: 004b8f36-004b8f81
 */

void FUN_004b8f36(short param_1)

{
  uint uVar1;
  uint uVar2;
  
  if ((DAT_0052b304 & 7) == 0) {
    FlashWindow(DAT_00538554,0);
  }
  else {
    uVar1 = FUN_00459283();
    if (DAT_00528aec != 0) {
      FUN_0043f4db(0);
    }
    MessageBeep(0);
    do {
      uVar2 = FUN_00459283();
    } while (uVar2 < (int)param_1 + uVar1);
  }
  return;
}


