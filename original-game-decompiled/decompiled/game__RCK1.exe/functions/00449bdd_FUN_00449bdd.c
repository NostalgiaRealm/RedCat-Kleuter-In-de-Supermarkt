
/* ==== FUN_00449bdd @ 00449bdd ==== 
 * signature: undefined4 __stdcall FUN_00449bdd(undefined4 * param_1)
 * body: 00449bdd-00449c12
 */

undefined4 FUN_00449bdd(undefined4 *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 local_4;
  
  bVar1 = FUN_00447659((int)param_1,&local_4);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar2 = FUN_00447645((undefined4 *)*param_1);
    FUN_00494f74(iVar2);
    FUN_00447656();
  }
  return local_4;
}


