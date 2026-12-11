
/* ==== FUN_0045335d @ 0045335d ==== 
 * signature: undefined4 __stdcall FUN_0045335d(int param_1)
 * body: 0045335d-0045338d
 */

undefined4 FUN_0045335d(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  bVar1 = FUN_00453119(param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00449ace((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  }
  return local_8;
}


