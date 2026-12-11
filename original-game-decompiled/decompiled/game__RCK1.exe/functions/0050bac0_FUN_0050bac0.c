
/* ==== FUN_0050bac0 @ 0050bac0 ==== 
 * signature: uint __stdcall FUN_0050bac0(undefined4 * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 0050bac0-0050bb04
 */

uint FUN_0050bac0(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  uint uVar1;
  
  uVar1 = FUN_0050a7e0(param_1,param_2);
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0x48))(param_3,*param_4);
    FUN_00509d30((int)param_1,(int *)*param_4);
  }
  return uVar1;
}


