
/* ==== FUN_004534ee @ 004534ee ==== 
 * signature: undefined4 __stdcall FUN_004534ee(int param_1)
 * body: 004534ee-0045351e
 */

undefined4 FUN_004534ee(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  bVar1 = FUN_00453119(param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00449c49((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  }
  return local_8;
}


