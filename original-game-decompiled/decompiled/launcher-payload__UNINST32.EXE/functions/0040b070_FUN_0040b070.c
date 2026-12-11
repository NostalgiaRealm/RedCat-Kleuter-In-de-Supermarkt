
/* ==== FUN_0040b070 @ 0040b070 ==== 
 * signature: undefined __cdecl FUN_0040b070(UINT param_1, int param_2, int param_3)
 * body: 0040b070-0040b113
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040b070(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_0041346c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00413468 = 1;
  DAT_00413464 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00413dc8 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_00413dc4 + -4), puVar1 = DAT_00413dc8, DAT_00413dc8 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_00413dc8;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_0040b120((undefined4 *)&DAT_00410010,(undefined4 *)&DAT_00410014);
  }
  FUN_0040b120((undefined4 *)&DAT_00410018,(undefined4 *)&DAT_0041001c);
  if (param_3 == 0) {
    DAT_0041346c = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


