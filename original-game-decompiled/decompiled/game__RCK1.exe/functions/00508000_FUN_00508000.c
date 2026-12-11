
/* ==== FUN_00508000 @ 00508000 ==== 
 * signature: int __stdcall FUN_00508000(int * param_1, int * param_2, undefined4 param_3, int * param_4)
 * body: 00508000-0050812b
 */

int FUN_00508000(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *local_8;
  int *local_4;
  
  if (param_1[7] == 0) {
    return -0x7ffbffec;
  }
  if (*param_1 != 0) {
    local_8 = (int *)0x0;
    iVar1 = (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,1,param_2,&DAT_005246d0,&local_8)
    ;
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_8 + 0xc))(local_8,0,param_3);
      (**(code **)(*param_4 + 8))(param_4);
      return iVar1;
    }
    if (iVar1 != 1) {
      return iVar1;
    }
  }
  piVar2 = (int *)FUN_00509170(param_1[7],param_2,&DAT_005246d0,&local_4);
  if (piVar2 == (int *)0x0) {
    return -0x7ffbfffb;
  }
  if (*param_1 != 0) {
    local_8 = (int *)0x0;
    iVar1 = (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,0,param_2,&DAT_005246d0,&local_8)
    ;
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_8 + 0xc))(local_8,0,param_3);
      (**(code **)(*param_4 + 8))(param_4);
      return iVar1;
    }
    if (iVar1 != 1) {
      return iVar1;
    }
  }
  iVar1 = FUN_00507510(param_1,piVar2,local_4);
  return iVar1;
}


