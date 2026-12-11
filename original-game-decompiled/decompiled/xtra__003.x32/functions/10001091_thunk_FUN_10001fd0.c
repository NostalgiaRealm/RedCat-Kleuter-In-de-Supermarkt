
/* ==== thunk_FUN_10001fd0 @ 10001091 ==== 
 * signature: undefined __stdcall thunk_FUN_10001fd0(int param_1, char * param_2, int param_3)
 * body: 10001091-10001095
 * thunk to: FUN_10001fd0
 */

void thunk_FUN_10001fd0(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001f20(param_2,*(char **)(*(int *)(param_1 + 4) + 0x18),param_3);
  thunk_FUN_100035d0(uVar1);
  return;
}


