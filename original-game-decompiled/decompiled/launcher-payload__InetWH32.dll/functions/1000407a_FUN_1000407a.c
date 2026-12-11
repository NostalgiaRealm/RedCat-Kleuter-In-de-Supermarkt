
/* ==== FUN_1000407a @ 1000407a ==== 
 * signature: undefined __cdecl FUN_1000407a(UINT param_1, int param_2, int param_3)
 * body: 1000407a-10004104
 */

void __cdecl FUN_1000407a(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_10004105();
  DAT_10009bc8 = 1;
  DAT_10009bc4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100071a8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100071a0 + -4), DAT_100071a8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100071a8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000abe8,(undefined4 *)&DAT_1000abf0);
  }
  __initterm((undefined4 *)&DAT_1000abf4,(undefined4 *)&DAT_1000abf8);
  if (param_3 != 0) {
    FUN_10004110();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


