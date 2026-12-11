
/* ==== FUN_00449b71 @ 00449b71 ==== 
 * signature: undefined4 __stdcall FUN_00449b71(undefined4 * param_1)
 * body: 00449b71-00449ba6
 */

undefined4 FUN_00449b71(undefined4 *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 *puVar2;
  undefined4 local_4;
  
  bVar1 = FUN_00447659((int)param_1,&local_4);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    puVar2 = (undefined4 *)FUN_00447645((undefined4 *)*param_1);
    FUN_00494e77(puVar2);
    FUN_00447656();
  }
  return local_4;
}


