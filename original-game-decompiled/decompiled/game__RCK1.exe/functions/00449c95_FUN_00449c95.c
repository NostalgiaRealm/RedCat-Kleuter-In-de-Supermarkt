
/* ==== FUN_00449c95 @ 00449c95 ==== 
 * signature: int __stdcall FUN_00449c95(undefined4 * param_1, int param_2, int * param_3)
 * body: 00449c95-00449cc6
 */

int FUN_00449c95(undefined4 *param_1,int param_2,int *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int local_8;
  
  bVar1 = FUN_00447659((int)param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00448103(param_1,param_2,1,param_3);
  }
  return local_8;
}


