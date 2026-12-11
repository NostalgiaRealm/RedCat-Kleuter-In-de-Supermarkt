
/* ==== FUN_00449c13 @ 00449c13 ==== 
 * signature: undefined4 __stdcall FUN_00449c13(undefined4 * param_1)
 * body: 00449c13-00449c48
 */

undefined4 FUN_00449c13(undefined4 *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 local_4;
  
  bVar1 = FUN_00447659((int)param_1,&local_4);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar2 = FUN_00447645((undefined4 *)*param_1);
    FUN_004950ca(iVar2);
    FUN_00447656();
  }
  return local_4;
}


