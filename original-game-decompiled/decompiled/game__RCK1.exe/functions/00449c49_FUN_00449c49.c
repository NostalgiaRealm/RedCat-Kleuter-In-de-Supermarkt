
/* ==== FUN_00449c49 @ 00449c49 ==== 
 * signature: undefined4 __stdcall FUN_00449c49(undefined4 * param_1)
 * body: 00449c49-00449c7e
 */

undefined4 FUN_00449c49(undefined4 *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  undefined4 local_4;
  
  bVar1 = FUN_00447659((int)param_1,&local_4);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    piVar2 = (int *)FUN_00447645((undefined4 *)*param_1);
    FUN_00494f8c(piVar2);
    FUN_00447656();
  }
  return local_4;
}


