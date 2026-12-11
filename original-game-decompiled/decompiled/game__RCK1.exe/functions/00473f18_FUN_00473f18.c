
/* ==== FUN_00473f18 @ 00473f18 ==== 
 * signature: undefined2 __stdcall FUN_00473f18(int * param_1, undefined4 param_2)
 * body: 00473f18-00473f49
 */

undefined2 FUN_00473f18(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  param_1[4] = param_1[4] + 4;
  param_2 = FUN_0050489d(param_2);
  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004262c7(*param_1,&param_2,4);
  }
  return uVar1;
}


