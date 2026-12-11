
/* ==== FUN_10019646 @ 10019646 ==== 
 * signature: undefined __cdecl FUN_10019646(UINT param_1, int param_2, int param_3)
 * body: 10019646-100196e8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100196e9-100196ea
 */

void __cdecl FUN_10019646(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_100196eb();
  if (DAT_10024c38 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10024c34 = 1;
  DAT_10024c30 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10025c1c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10025c18 - 4), DAT_10025c1c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10025c1c <= puVar1);
    }
    FUN_100196fd((undefined4 *)&DAT_10021014,(undefined4 *)&DAT_10021018);
  }
  FUN_100196fd((undefined4 *)&DAT_1002101c,(undefined4 *)&DAT_10021020);
  if (param_3 == 0) {
    DAT_10024c38 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FUN_100196f4();
  return;
}


