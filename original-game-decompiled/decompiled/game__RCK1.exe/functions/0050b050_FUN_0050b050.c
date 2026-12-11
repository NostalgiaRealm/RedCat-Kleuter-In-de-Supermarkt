
/* ==== FUN_0050b050 @ 0050b050 ==== 
 * signature: int __stdcall FUN_0050b050(undefined4 * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 0050b050-0050b08f
 */

int FUN_0050b050(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  
  iVar1 = FUN_00509cd0((int)param_1,param_2);
  if (iVar1 == 0) {
    return -0x7ffbffff;
  }
  iVar1 = FUN_0050a820(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}


