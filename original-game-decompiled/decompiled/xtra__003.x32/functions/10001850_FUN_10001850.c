
/* ==== FUN_10001850 @ 10001850 ==== 
 * signature: undefined __stdcall FUN_10001850(int param_1, LONG * param_2)
 * body: 10001850-1000187b
 */

void FUN_10001850(int param_1,LONG *param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  uVar1 = FUN_10001740(param_1,param_2);
  thunk_FUN_100035d0(uVar1);
  return;
}


