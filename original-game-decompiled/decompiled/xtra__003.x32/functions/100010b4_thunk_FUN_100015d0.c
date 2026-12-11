
/* ==== thunk_FUN_100015d0 @ 100010b4 ==== 
 * signature: undefined __stdcall thunk_FUN_100015d0(int param_1)
 * body: 100010b4-100010b8
 * thunk to: FUN_100015d0
 */

void thunk_FUN_100015d0(int param_1)

{
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  _lclose(*(int *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  thunk_FUN_100035d0(0);
  return;
}


