
/* ==== thunk_FUN_10002a30 @ 10001014 ==== 
 * signature: undefined __stdcall thunk_FUN_10002a30(int param_1, char * param_2, int param_3)
 * body: 10001014-10001018
 * thunk to: FUN_10002a30
 */

void thunk_FUN_10002a30(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = FUN_10002a70(*(char **)(*(int *)(param_1 + 4) + 0x18));
  uVar2 = FUN_10001f20(param_2,pcVar1,param_3);
  thunk_FUN_100035d0(uVar2);
  return;
}


