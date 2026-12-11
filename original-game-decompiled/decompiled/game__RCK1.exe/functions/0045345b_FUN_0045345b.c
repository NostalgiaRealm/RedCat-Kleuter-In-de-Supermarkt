
/* ==== FUN_0045345b @ 0045345b ==== 
 * signature: undefined4 __stdcall FUN_0045345b(int param_1)
 * body: 0045345b-0045348b
 */

undefined4 FUN_0045345b(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  bVar1 = FUN_00453119(param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00449ba7((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  }
  return local_8;
}


