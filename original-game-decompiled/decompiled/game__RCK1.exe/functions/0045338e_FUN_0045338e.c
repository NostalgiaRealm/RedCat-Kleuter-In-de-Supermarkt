
/* ==== FUN_0045338e @ 0045338e ==== 
 * signature: undefined4 __stdcall FUN_0045338e(int param_1, short param_2)
 * body: 0045338e-004533c1
 */

undefined4 FUN_0045338e(int param_1,short param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  bVar1 = FUN_00453119(param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00449afa((undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2);
  }
  return local_8;
}


