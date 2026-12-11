
/* ==== FUN_004afc42 @ 004afc42 ==== 
 * signature: int __stdcall FUN_004afc42(int param_1, uint param_2, undefined4 * param_3, uint * param_4)
 * body: 004afc42-004afcca
 */

int FUN_004afc42(int param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (param_3 == (undefined4 *)0x0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    local_8 = (undefined4 *)FUN_0050471d(param_2,1);
    if (local_8 == (undefined4 *)0x0) {
      iVar2 = -0x7ffbfffe;
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,8,&local_8,4,s_ImportSound_Handle_0052b088);
      if (iVar2 == 0) {
        *(undefined4 **)(*(int *)(param_1 + 4) + 0x20) = local_8;
        FUN_005050ac(*(uint **)(*(int *)(param_1 + 4) + 0x20));
        *param_3 = *local_8;
        *param_4 = param_2;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


