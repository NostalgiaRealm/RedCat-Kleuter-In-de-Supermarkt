
/* ==== FUN_0051f9a0 @ 0051f9a0 ==== 
 * signature: bool __stdcall FUN_0051f9a0(UINT_PTR param_1)
 * body: 0051f9a0-0051f9c0
 */

bool FUN_0051f9a0(UINT_PTR param_1)

{
  MMRESULT MVar1;
  tagWAVEOUTCAPSA local_34;
  
  MVar1 = waveOutGetDevCapsA(param_1,&local_34,0x34);
  return MVar1 == 0;
}


