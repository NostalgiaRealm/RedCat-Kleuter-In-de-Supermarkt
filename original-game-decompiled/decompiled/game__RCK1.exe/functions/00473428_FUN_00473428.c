
/* ==== FUN_00473428 @ 00473428 ==== 
 * signature: short __stdcall FUN_00473428(int * param_1, undefined2 * param_2)
 * body: 00473428-00473452
 */

short FUN_00473428(int *param_1,undefined2 *param_2)

{
  short sVar1;
  undefined2 uVar2;
  
  sVar1 = FUN_00426fb9(*param_1,param_2,2);
  uVar2 = FUN_005048c8(*param_2);
  *param_2 = uVar2;
  return sVar1;
}


