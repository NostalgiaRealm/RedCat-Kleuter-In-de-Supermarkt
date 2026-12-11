
/* ==== FUN_004e596c @ 004e596c ==== 
 * signature: int __stdcall FUN_004e596c(int * param_1, int * param_2, int param_3, int * param_4)
 * body: 004e596c-004e59c0
 */

int FUN_004e596c(int *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int local_48 [17];
  
  if (param_3 == 0x1783) {
    param_3 = 0x1778;
  }
  FUN_004e4da8(param_1,param_2,local_48);
  iVar1 = FUN_004e7518(local_48,param_3,2,param_4,0);
  if (iVar1 == 0) {
    FUN_004e4f50(param_1,param_2,local_48);
  }
  return iVar1;
}


