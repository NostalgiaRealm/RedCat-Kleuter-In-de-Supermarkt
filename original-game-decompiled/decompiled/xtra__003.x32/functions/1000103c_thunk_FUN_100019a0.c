
/* ==== thunk_FUN_100019a0 @ 1000103c ==== 
 * signature: undefined __stdcall thunk_FUN_100019a0(int param_1, int * param_2, int * param_3)
 * body: 1000103c-10001040
 * thunk to: FUN_100019a0
 */

void thunk_FUN_100019a0(int param_1,int *param_2,int *param_3)

{
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  *param_2 = (int)*(char *)(param_1 + 0x10);
  *param_3 = (int)*(char *)(param_1 + 0x11);
  thunk_FUN_100035d0(0);
  return;
}


