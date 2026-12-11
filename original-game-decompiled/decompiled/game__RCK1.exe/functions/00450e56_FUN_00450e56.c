
/* ==== FUN_00450e56 @ 00450e56 ==== 
 * signature: undefined __stdcall FUN_00450e56(int param_1, int * param_2)
 * body: 00450e56-00450e71
 */

void FUN_00450e56(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  FUN_0044cc58(*(uint **)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20),
               param_2);
  return;
}


