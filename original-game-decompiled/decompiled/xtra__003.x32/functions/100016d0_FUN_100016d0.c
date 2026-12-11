
/* ==== FUN_100016d0 @ 100016d0 ==== 
 * signature: undefined __stdcall FUN_100016d0(int param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 100016d0-10001721
 */

void FUN_100016d0(int param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  LONG local_4;
  
  uVar1 = FUN_10001740(param_1,&local_4);
  if (uVar1 == 0) {
    uVar1 = thunk_FUN_10001620(param_1,param_2,param_3,param_4);
    uVar2 = FUN_10001770(param_1,local_4);
    if (uVar1 == 0) {
      uVar1 = uVar2;
    }
  }
  thunk_FUN_100035d0(uVar1);
  return;
}


