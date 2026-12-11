
/* ==== FUN_0050a9c0 @ 0050a9c0 ==== 
 * signature: int __stdcall FUN_0050a9c0(undefined4 * param_1)
 * body: 0050a9c0-0050a9fa
 */

int FUN_0050a9c0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4] + -1;
  param_1[4] = iVar1;
  if (iVar1 == 0) {
    FUN_0050a8c0((int)param_1);
    FUN_0050a5f0((int)param_1);
    FUN_00505f20(param_1);
    (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1],param_1);
  }
  return iVar1;
}


