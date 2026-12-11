
/* ==== FUN_1000c2d6 @ 1000c2d6 ==== 
 * signature: undefined __cdecl FUN_1000c2d6(UINT param_1, int param_2)
 * body: 1000c2d6-1000c327
 */

void __cdecl FUN_1000c2d6(UINT param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(DAT_10024f6c + 0x34) = 1;
    SetTimer(DAT_10024f00,0x2069,param_1,(TIMERPROC)0x0);
  }
  do {
    FUN_10014465();
  } while (*(int *)(DAT_10024f6c + 0x34) != 0);
  if (param_2 != 0) {
    KillTimer(DAT_10024f00,0x2069);
  }
  return;
}


