
/* ==== FUN_100017a0 @ 100017a0 ==== 
 * signature: undefined __stdcall FUN_100017a0(int param_1, LPCCH param_2, uint param_3, uint * param_4)
 * body: 100017a0-100017d5
 */

void FUN_100017a0(int param_1,LPCCH param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  uVar1 = FUN_100017f0(param_1,param_2,param_3,param_4);
  thunk_FUN_100035d0(uVar1);
  return;
}


