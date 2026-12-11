
/* ==== FUN_00487b51 @ 00487b51 ==== 
 * signature: undefined4 __stdcall FUN_00487b51(int param_1, undefined4 * param_2, undefined4 param_3, uint * param_4)
 * body: 00487b51-00487bb0
 */

undefined4 FUN_00487b51(int param_1,undefined4 *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  short local_74;
  undefined4 local_72;
  int local_c;
  undefined4 local_8;
  
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = FUN_00487ae3(&local_74);
    if (DAT_00535d8a == 0) {
      FUN_0048796f(iVar1,(undefined4 *)&local_74,param_3,param_4);
      local_c = (int)local_74;
      local_8 = local_72;
      FUN_00483e1a(&local_c);
    }
  }
  else {
    FUN_0048796f(param_1,param_2,param_3,param_4);
  }
  return 0;
}


