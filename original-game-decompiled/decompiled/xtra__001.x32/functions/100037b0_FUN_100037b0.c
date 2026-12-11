
/* ==== FUN_100037b0 @ 100037b0 ==== 
 * signature: undefined __cdecl FUN_100037b0(UINT param_1, int param_2, int param_3)
 * body: 100037b0-1000385d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000385e-10003861
 */

void __cdecl FUN_100037b0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  FUN_10003870();
  if (DAT_10009f10 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10009f0c = 1;
  DAT_10009f08 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000b2c8 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_1000b2c4 + -4), puVar1 = DAT_1000b2c8, DAT_1000b2c8 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_1000b2c8;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_10003890((undefined4 *)&DAT_10007014,(undefined4 *)&DAT_1000701c);
  }
  FUN_10003890((undefined4 *)&DAT_10007020,(undefined4 *)&DAT_10007024);
  if (param_3 != 0) {
    FUN_10003880();
    return;
  }
  DAT_10009f10 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


