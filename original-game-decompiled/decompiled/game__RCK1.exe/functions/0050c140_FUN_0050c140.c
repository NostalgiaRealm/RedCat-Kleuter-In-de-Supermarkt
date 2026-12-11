
/* ==== FUN_0050c140 @ 0050c140 ==== 
 * signature: int __stdcall FUN_0050c140(undefined4 * param_1)
 * body: 0050c140-0050c16e
 */

int FUN_0050c140(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2] + -1;
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    FUN_0050c170((int)param_1);
    FUN_00505f20(param_1);
    (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1],param_1);
  }
  return iVar1;
}


