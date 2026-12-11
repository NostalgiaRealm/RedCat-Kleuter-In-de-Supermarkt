
/* ==== FUN_00496287 @ 00496287 ==== 
 * signature: undefined __stdcall FUN_00496287(undefined4 * param_1)
 * body: 00496287-004962a8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00496287(undefined4 *param_1)

{
  *param_1 = _DAT_00532ae2;
  if (*(short *)((int)param_1 + 2) < 1) {
    *(short *)((int)param_1 + 2) = *(short *)((int)param_1 + 2) + -1;
    *(undefined2 *)param_1 = 0;
  }
  return;
}


