
/* ==== FUN_004533f6 @ 004533f6 ==== 
 * signature: undefined4 __stdcall FUN_004533f6(int param_1, int * param_2)
 * body: 004533f6-00453429
 */

undefined4 FUN_004533f6(int param_1,int *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  bVar1 = FUN_00453119(param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_00449b56((undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2);
  }
  return local_8;
}


