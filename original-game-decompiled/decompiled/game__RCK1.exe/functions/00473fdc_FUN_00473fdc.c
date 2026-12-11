
/* ==== FUN_00473fdc @ 00473fdc ==== 
 * signature: undefined2 __stdcall FUN_00473fdc(int * param_1, uint param_2, undefined4 param_3)
 * body: 00473fdc-00473ffe
 */

undefined2 FUN_00473fdc(int *param_1,uint param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  param_1[4] = param_1[4] + param_2;
  uVar1 = 0;
  if (*param_1 != 0) {
    uVar1 = FUN_004262c7(*param_1,param_3,param_2);
  }
  return uVar1;
}


