
/* ==== FUN_100065f0 @ 100065f0 ==== 
 * signature: undefined __cdecl FUN_100065f0(UINT param_1, int param_2, int param_3)
 * body: 100065f0-1000669d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000669e-100066a1
 */

void __cdecl FUN_100065f0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  FUN_100066b0();
  if (DAT_10013fc0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10013fbc = 1;
  DAT_10013fb8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100154c8 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_100154c4 + -4), puVar1 = DAT_100154c8, DAT_100154c8 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_100154c8;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_100066d0((undefined4 *)&DAT_10010018,(undefined4 *)&DAT_10010020);
  }
  FUN_100066d0((undefined4 *)&DAT_10010024,(undefined4 *)&DAT_1001002c);
  if (param_3 != 0) {
    FUN_100066c0();
    return;
  }
  DAT_10013fc0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


