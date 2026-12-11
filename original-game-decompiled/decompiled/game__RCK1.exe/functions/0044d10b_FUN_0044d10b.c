
/* ==== FUN_0044d10b @ 0044d10b ==== 
 * signature: int __stdcall FUN_0044d10b(undefined4 * param_1, undefined4 param_2)
 * body: 0044d10b-0044d158
 */

int FUN_0044d10b(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *local_8;
  
  iVar1 = 0;
  local_8 = (int *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = (**(code **)*param_1)(param_1,&DAT_00524fc0,&local_8);
    if (iVar1 == 0) {
      (**(code **)(*local_8 + 0x10))(local_8,param_2);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar1;
}


