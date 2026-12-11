
/* ==== FUN_004dc631 @ 004dc631 ==== 
 * signature: undefined __stdcall FUN_004dc631(int param_1, int * param_2)
 * body: 004dc631-004dc66c
 */

void FUN_004dc631(int param_1,int *param_2)

{
  undefined4 uVar1;
  tagRECT local_14;
  
  FUN_004d82df(param_2,&local_14);
  uVar1 = DAT_0052bef4;
  if (*(int *)(param_1 + 0xe) != 0) {
    DAT_0052bef4 = param_1;
    FUN_004dc4c9(param_2);
  }
  DAT_0052bef4 = uVar1;
  return;
}


