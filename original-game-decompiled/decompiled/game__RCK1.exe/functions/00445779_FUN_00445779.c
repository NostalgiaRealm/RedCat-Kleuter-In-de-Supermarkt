
/* ==== FUN_00445779 @ 00445779 ==== 
 * signature: undefined4 __stdcall FUN_00445779(int * param_1)
 * body: 00445779-004457ac
 */

undefined4 FUN_00445779(int *param_1)

{
  undefined2 extraout_var;
  undefined2 uVar1;
  undefined2 local_6;
  
  if (*(int *)(*param_1 + 0x3a) == 0) {
    local_6 = 0;
    uVar1 = 0;
  }
  else {
    FUN_00505d64();
    uVar1 = extraout_var;
  }
  return CONCAT22(uVar1,local_6);
}


