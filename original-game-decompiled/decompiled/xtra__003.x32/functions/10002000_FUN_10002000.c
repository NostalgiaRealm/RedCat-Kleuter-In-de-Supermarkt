
/* ==== FUN_10002000 @ 10002000 ==== 
 * signature: undefined __stdcall FUN_10002000(int param_1, char * param_2, int param_3)
 * body: 10002000-1000203b
 */

void FUN_10002000(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_10001f20(*(char **)(*(int *)(param_1 + 4) + 0x18),param_2,0x104);
  if ((iVar1 == 0) && (param_3 != 0)) {
    iVar1 = FUN_10002050(*(char **)(*(int *)(param_1 + 4) + 0x18));
  }
  thunk_FUN_100035d0(iVar1);
  return;
}


