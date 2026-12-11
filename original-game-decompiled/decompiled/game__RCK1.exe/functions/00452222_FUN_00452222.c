
/* ==== FUN_00452222 @ 00452222 ==== 
 * signature: undefined __stdcall FUN_00452222(int param_1, int param_2, int * param_3)
 * body: 00452222-00452254
 */

void FUN_00452222(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 local_c [2];
  
  iVar1 = FUN_004461ba((short *)(*(int *)(param_1 + 4) + 0x18),param_2,local_c);
  if (iVar1 == 0) {
    FUN_004521a3(local_c,param_3);
  }
  return;
}


