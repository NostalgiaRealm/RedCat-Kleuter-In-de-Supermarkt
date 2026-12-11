
/* ==== FUN_0051f85e @ 0051f85e ==== 
 * signature: uint __stdcall FUN_0051f85e(int param_1, DWORD param_2)
 * body: 0051f85e-0051f878
 */

uint FUN_0051f85e(int param_1,DWORD param_2)

{
  MMRESULT MVar1;
  
  *(DWORD *)(param_1 + 0x12) = param_2;
  MVar1 = waveOutSetVolume(*(HWAVEOUT *)(param_1 + 6),param_2);
  return MVar1 & 0xffff0000;
}


