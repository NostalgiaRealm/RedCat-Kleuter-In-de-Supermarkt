
/* ==== thunk_FUN_10002310 @ 1000118b ==== 
 * signature: undefined __stdcall thunk_FUN_10002310(int param_1, char * param_2, int param_3)
 * body: 1000118b-1000118f
 * thunk to: FUN_10002310
 */

void thunk_FUN_10002310(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001f20(param_2,*(char **)(*(int *)(param_1 + 4) + 0x18),param_3);
  thunk_FUN_100035d0(uVar1);
  return;
}


