
/* ==== FUN_100020af @ 100020af ==== 
 * signature: undefined __cdecl FUN_100020af(UINT param_1, int param_2, int param_3)
 * body: 100020af-10002139
 */

void __cdecl FUN_100020af(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_1000213a();
  DAT_100061c8 = 1;
  DAT_100061c4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10004468 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10004460 + -4), DAT_10004468 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10004468 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10007230,(undefined4 *)&DAT_10007234);
  }
  __initterm((undefined4 *)&DAT_10007238,(undefined4 *)&DAT_1000723c);
  if (param_3 != 0) {
    FUN_10002145();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


