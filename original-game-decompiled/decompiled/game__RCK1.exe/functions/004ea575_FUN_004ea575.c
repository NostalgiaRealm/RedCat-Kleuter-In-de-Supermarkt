
/* ==== FUN_004ea575 @ 004ea575 ==== 
 * signature: int __stdcall FUN_004ea575(undefined4 param_1, undefined4 param_2, undefined4 * param_3, int * param_4, undefined4 * param_5)
 * body: 004ea575-004ea5ff
 */

int FUN_004ea575(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4,
                undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  iVar3 = 0;
  local_8 = (int *)0x0;
  iVar2 = FUN_004b0983(param_1,(int *)&local_8,(int *)0x0,(undefined4 *)0x0);
  if ((iVar2 != 0) ||
     (iVar2 = FUN_004b1a15((int)local_8,param_3,param_4,param_5,(undefined1 *)0x0), iVar2 != 0)) {
    if ((param_3 != (undefined4 *)0x0) && ((uint *)*param_3 != (uint *)0x0)) {
      FUN_0050472d((uint *)*param_3);
      *param_3 = 0;
    }
    iVar3 = iVar2;
    if ((param_4 != (int *)0x0) && (piVar1 = (int *)*param_4, piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *param_4 = 0;
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


