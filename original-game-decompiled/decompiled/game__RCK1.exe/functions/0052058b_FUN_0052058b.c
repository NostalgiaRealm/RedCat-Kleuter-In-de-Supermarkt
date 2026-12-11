
/* ==== FUN_0052058b @ 0052058b ==== 
 * signature: undefined __stdcall FUN_0052058b(LPVOID param_1)
 * body: 0052058b-00520615
 */

void FUN_0052058b(LPVOID param_1)

{
  int *piVar1;
  HANDLE hThread;
  MMRESULT MVar2;
  
  if (*(short *)((int)param_1 + 0x16f4) == 3) {
    MVar2 = timeSetEvent((uint)*(ushort *)((int)param_1 + 0x16f6),
                         (uint)*(ushort *)((int)param_1 + 0x16f8),FUN_00520656,(DWORD_PTR)param_1,1)
    ;
    *(MMRESULT *)((int)param_1 + 0x173e) = MVar2;
  }
  else {
    piVar1 = (int *)((int)param_1 + 0x17ca);
    *(undefined4 *)((int)param_1 + 0x17d2) = 0;
    if (*piVar1 == 0) {
      hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0x800,FUN_00520501,param_1,4,
                             (LPDWORD)((int)param_1 + 0x17ce));
      *piVar1 = (int)hThread;
      if (hThread == (HANDLE)0x0) {
        *(LPDWORD)((int)param_1 + 0x17ce) = 0;
      }
      else {
        SetThreadPriority(hThread,0xf);
        ResumeThread((HANDLE)*piVar1);
      }
    }
  }
  return;
}


