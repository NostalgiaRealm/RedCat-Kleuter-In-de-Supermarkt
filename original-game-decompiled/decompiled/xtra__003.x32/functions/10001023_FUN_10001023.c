
/* ==== FUN_10001023 @ 10001023 ==== 
 * signature: undefined __stdcall FUN_10001023(undefined4 param_1, int * param_2)
 * body: 10001023-10001027
 */

void FUN_10001023(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  do {
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_1);
  } while (iVar1 == 0);
  return;
}


