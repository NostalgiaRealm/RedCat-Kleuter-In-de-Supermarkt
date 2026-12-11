
/* ==== FUN_004ff460 @ 004ff460 ==== 
 * signature: undefined __stdcall FUN_004ff460(int param_1, undefined4 param_2)
 * body: 004ff460-004ff4d0
 */

void FUN_004ff460(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x6e) != '\0') {
    if (DAT_0052c3dc == param_1) {
      if (DAT_0052c3e0 != DAT_0052c3dc) {
        FUN_004fef4f(param_1);
        FUN_004fe1e6(DAT_0052c3e0,DAT_0052c3dc,1);
      }
      DAT_0052c3dc = 0;
      DAT_0052c3e0 = 0;
    }
    else {
      SendMessageA(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10),0xa1,2,
                   CONCAT22((undefined2)param_2,param_2._2_2_));
    }
  }
  return;
}


