
/* ==== FUN_00453b36 @ 00453b36 ==== 
 * signature: undefined __stdcall FUN_00453b36(int param_1, int param_2, int * param_3)
 * body: 00453b36-00453b68
 */

void FUN_00453b36(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 local_10 [3];
  
  iVar1 = FUN_0044a199((undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2,local_10);
  if (iVar1 == 0) {
    FUN_00452335(local_10,param_3);
  }
  return;
}


