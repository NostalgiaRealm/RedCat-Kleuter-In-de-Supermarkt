
/* ==== FUN_004523e7 @ 004523e7 ==== 
 * signature: int __stdcall FUN_004523e7(int param_1, int * param_2, int * param_3)
 * body: 004523e7-00452445
 */

int FUN_004523e7(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_44 [8];
  int local_24 [8];
  
  FUN_0044c61b(*(int *)(param_1 + 4) + 0x18,local_44);
  FUN_0044c5d0(*(int *)(param_1 + 4) + 0x18,local_24);
  iVar1 = FUN_0044c89c(local_44,local_24,param_3,param_2,0,(byte *)0x0,(HRGN)0x0);
  FUN_004575f1(local_44);
  FUN_004575f1(local_24);
  return iVar1;
}


