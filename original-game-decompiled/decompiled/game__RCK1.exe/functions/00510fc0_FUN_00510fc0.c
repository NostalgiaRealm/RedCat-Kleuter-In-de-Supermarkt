
/* ==== FUN_00510fc0 @ 00510fc0 ==== 
 * signature: undefined __cdecl FUN_00510fc0(UINT param_1, int param_2, int param_3)
 * body: 00510fc0-00511062
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00510fc0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0052ccc8 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0052ccc4 = 1;
  DAT_0052ccc0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0053990c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_00539908 + -4), DAT_0053990c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0053990c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_0052801c,(undefined4 *)&DAT_00528024);
  }
  __initterm((undefined4 *)&DAT_00528028,(undefined4 *)&DAT_0052802c);
  if (param_3 == 0) {
    DAT_0052ccc8 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


