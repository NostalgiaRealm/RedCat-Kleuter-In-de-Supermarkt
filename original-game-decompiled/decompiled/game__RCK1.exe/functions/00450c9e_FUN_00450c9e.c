
/* ==== FUN_00450c9e @ 00450c9e ==== 
 * signature: int __stdcall FUN_00450c9e(undefined4 param_1, undefined4 * param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5)
 * body: 00450c9e-00450cfc
 */

int FUN_00450c9e(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 param_5)

{
  int iVar1;
  short local_c [2];
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = (**(code **)*param_2)(param_2,&DAT_00524e90,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0xc))(local_8,local_c);
    if (iVar1 == 0) {
      iVar1 = FUN_004475fc(local_c,param_4,param_5);
    }
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar1;
}


