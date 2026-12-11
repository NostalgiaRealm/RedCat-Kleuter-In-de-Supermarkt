
/* ==== FUN_004dc5f5 @ 004dc5f5 ==== 
 * signature: undefined __stdcall FUN_004dc5f5(int param_1, int * param_2)
 * body: 004dc5f5-004dc630
 */

void FUN_004dc5f5(int param_1,int *param_2)

{
  undefined4 uVar1;
  tagRECT local_14;
  
  FUN_004d82df(param_2,&local_14);
  uVar1 = DAT_0052bef4;
  if (*(int *)(param_1 + 0xe) != 0) {
    DAT_0052bef4 = param_1;
    FUN_004dc450(param_2);
  }
  DAT_0052bef4 = uVar1;
  return;
}


