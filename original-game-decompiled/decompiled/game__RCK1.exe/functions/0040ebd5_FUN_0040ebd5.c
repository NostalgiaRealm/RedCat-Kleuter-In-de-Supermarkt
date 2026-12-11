
/* ==== FUN_0040ebd5 @ 0040ebd5 ==== 
 * signature: undefined __stdcall FUN_0040ebd5(int param_1)
 * body: 0040ebd5-0040ec01
 */

void FUN_0040ebd5(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_0040ec02(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    DAT_0052f6d0 = param_1;
    DAT_00532c44 = param_1;
    DAT_00532c42 = 6;
    FUN_004a5c25();
  }
  return;
}


