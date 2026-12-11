
/* ==== FUN_00520616 @ 00520616 ==== 
 * signature: undefined __stdcall FUN_00520616(int param_1)
 * body: 00520616-00520655
 */

void FUN_00520616(int param_1)

{
  UINT uTimerID;
  
  if (*(short *)(param_1 + 0x16f4) != 3) {
    *(undefined4 *)(param_1 + 0x17d2) = 1;
    *(undefined4 *)(param_1 + 0x17ce) = 0;
  }
  uTimerID = *(UINT *)(param_1 + 0x173e);
  if (uTimerID != 0) {
    timeKillEvent(uTimerID);
    *(UINT *)(param_1 + 0x173e) = 0;
  }
  return;
}


