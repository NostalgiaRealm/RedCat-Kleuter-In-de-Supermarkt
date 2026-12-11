
/* ==== FUN_004b23ec @ 004b23ec ==== 
 * signature: int __stdcall FUN_004b23ec(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, undefined1 * param_6)
 * body: 004b23ec-004b243f
 */

int FUN_004b23ec(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined1 *param_6)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = FUN_004b22d3(param_1,param_2,(int *)&local_8,(undefined4 *)0x0);
  if (iVar1 == 0) {
    iVar1 = FUN_004b1a15((int)local_8,param_3,param_4,param_5,param_6);
    iVar2 = 0;
    if (iVar1 == 0) goto LAB_004b2426;
  }
  iVar2 = iVar1;
LAB_004b2426:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


