
/* ==== FUN_004452d6 @ 004452d6 ==== 
 * signature: undefined __stdcall FUN_004452d6(int * param_1)
 * body: 004452d6-00445325
 */

void FUN_004452d6(int *param_1)

{
  if (*(int *)(*param_1 + 0x3a) != 0) {
    FUN_00505986();
    FUN_00505d64();
    *(undefined4 *)(*param_1 + 0x4e) = 0;
    *(undefined1 *)(*param_1 + 0x5a) = 0;
  }
  return;
}


