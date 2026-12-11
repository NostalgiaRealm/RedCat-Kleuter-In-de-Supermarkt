
/* ==== FUN_004534bd @ 004534bd ==== 
 * signature: undefined4 __stdcall FUN_004534bd(int param_1)
 * body: 004534bd-004534ed
 */

undefined4 FUN_004534bd(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  bVar1 = FUN_00453119(param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00449c13((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  }
  return local_8;
}


