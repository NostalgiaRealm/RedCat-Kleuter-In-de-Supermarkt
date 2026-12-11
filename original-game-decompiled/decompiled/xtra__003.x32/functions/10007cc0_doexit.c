
/* ==== doexit @ 10007cc0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 10007cc0-10007d62
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_10013c60 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10013c5c = 1;
  DAT_10013c58 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100164fc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100164ec + -4), DAT_100164fc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100164fc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10012514,(undefined4 *)&DAT_1001271c);
  }
  __initterm((undefined4 *)&DAT_10012820,(undefined4 *)&DAT_10012924);
  if (param_3 == 0) {
    DAT_10013c60 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


