
/* ==== FUN_10001620 @ 10001620 ==== 
 * signature: undefined __stdcall FUN_10001620(int param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 10001620-1000165f
 */

void FUN_10001620(int param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  uVar1 = FUN_10001670(param_1,param_2,param_3,param_4);
  thunk_FUN_100035d0(uVar1);
  return;
}


