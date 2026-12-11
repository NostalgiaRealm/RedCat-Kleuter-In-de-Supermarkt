
/* ==== FUN_0045258f @ 0045258f ==== 
 * signature: int __stdcall FUN_0045258f(int param_1, undefined4 * param_2)
 * body: 0045258f-004525d3
 */

int FUN_0045258f(int param_1,undefined4 *param_2)

{
  int iVar1;
  int local_24 [8];
  
  iVar1 = FUN_0044c61b(*(int *)(param_1 + 4) + 0x18,local_24);
  if (iVar1 == 0) {
    iVar1 = FUN_004524bf(local_24,param_2);
    if (iVar1 != 0) {
      FUN_004575f1(local_24);
    }
  }
  return iVar1;
}


