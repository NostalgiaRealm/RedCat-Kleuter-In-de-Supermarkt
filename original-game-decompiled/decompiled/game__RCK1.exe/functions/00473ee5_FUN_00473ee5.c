
/* ==== FUN_00473ee5 @ 00473ee5 ==== 
 * signature: undefined2 __stdcall FUN_00473ee5(int * param_1, undefined4 param_2)
 * body: 00473ee5-00473f17
 */

undefined2 FUN_00473ee5(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  param_1[4] = param_1[4] + 2;
  uVar1 = FUN_005048c8((short)param_2);
  param_2 = CONCAT22(param_2._2_2_,uVar1);
  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004262c7(*param_1,&param_2,2);
  }
  return uVar1;
}


