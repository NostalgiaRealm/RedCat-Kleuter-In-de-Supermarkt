
/* ==== thunk_FUN_10002340 @ 1000114a ==== 
 * signature: undefined __stdcall thunk_FUN_10002340(int param_1, char * param_2, int param_3)
 * body: 1000114a-1000114e
 * thunk to: FUN_10002340
 */

void thunk_FUN_10002340(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_10001f20(*(char **)(*(int *)(param_1 + 4) + 0x18),param_2,0x104);
  if ((iVar1 == 0) && (param_3 != 0)) {
    iVar1 = FUN_10002050(*(char **)(*(int *)(param_1 + 4) + 0x18));
  }
  thunk_FUN_100035d0(iVar1);
  return;
}


