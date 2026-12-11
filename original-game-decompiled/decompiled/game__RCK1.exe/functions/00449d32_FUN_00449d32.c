
/* ==== FUN_00449d32 @ 00449d32 ==== 
 * signature: int __stdcall FUN_00449d32(undefined4 * param_1, int param_2, int param_3, int * param_4)
 * body: 00449d32-00449d66
 */

int FUN_00449d32(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  int local_8;
  
  bVar1 = FUN_00447659((int)param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00449430(param_1,param_2,param_3,1,param_4);
  }
  return local_8;
}


