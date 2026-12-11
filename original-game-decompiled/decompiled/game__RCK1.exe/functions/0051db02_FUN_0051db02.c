
/* ==== FUN_0051db02 @ 0051db02 ==== 
 * signature: undefined __stdcall FUN_0051db02(int param_1, LPDWORD param_2)
 * body: 0051db02-0051db15
 */

void FUN_0051db02(int param_1,LPDWORD param_2)

{
  waveOutGetVolume(*(HWAVEOUT *)(param_1 + 6),param_2);
  return;
}


