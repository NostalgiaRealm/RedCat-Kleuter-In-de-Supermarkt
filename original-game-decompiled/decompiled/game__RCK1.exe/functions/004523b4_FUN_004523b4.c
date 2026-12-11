
/* ==== FUN_004523b4 @ 004523b4 ==== 
 * signature: undefined __stdcall FUN_004523b4(int param_1, int * param_2, int * param_3)
 * body: 004523b4-004523e6
 */

void FUN_004523b4(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 local_10 [3];
  
  iVar1 = FUN_0044632f((short *)(*(int *)(param_1 + 4) + 0x18),param_2,local_10);
  if (iVar1 == 0) {
    FUN_00452335(local_10,param_3);
  }
  return;
}


