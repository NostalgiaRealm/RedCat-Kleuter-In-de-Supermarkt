
/* ==== FUN_0051e539 @ 0051e539 ==== 
 * signature: undefined __stdcall FUN_0051e539(DWORD_PTR param_1)
 * body: 0051e539-0051e5af
 */

void FUN_0051e539(DWORD_PTR param_1)

{
  MMRESULT MVar1;
  
  if ((*(short *)(param_1 + 0x16f4) == 2) && (*(DWORD_PTR *)(param_1 + 0x17c6) != 0)) {
    MVar1 = waveOutOpen((LPHWAVEOUT)(param_1 + 0x16),*(UINT *)(param_1 + 6),
                        (LPCWAVEFORMATEX)(param_1 + 0x1a),*(DWORD_PTR *)(param_1 + 0x17c6),param_1,
                        0x30002);
    if ((short)MVar1 == 0) goto LAB_0051e59b;
    *(short *)(param_1 + 0x16f4) = 0;
    *(short *)(param_1 + 0x16f2) = *(short *)(param_1 + 0x16f2) + 1;
  }
  MVar1 = waveOutOpen((LPHWAVEOUT)(param_1 + 0x16),*(UINT *)(param_1 + 6),
                      (LPCWAVEFORMATEX)(param_1 + 0x1a),0,0,2);
  if ((short)MVar1 != 0) {
    return;
  }
LAB_0051e59b:
  if (*(int *)(param_1 + 0x16) != 0) {
    *(undefined4 *)(param_1 + 0x1750) = 1;
  }
  return;
}


