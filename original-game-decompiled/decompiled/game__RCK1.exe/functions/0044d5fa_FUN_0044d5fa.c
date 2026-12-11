
/* ==== FUN_0044d5fa @ 0044d5fa ==== 
 * signature: int __stdcall FUN_0044d5fa(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0044d5fa-0044d654
 */

int FUN_0044d5fa(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    iVar1 = -0x7ffbf82d;
  }
  else {
    iVar1 = FUN_0044f483(param_2,param_3,param_4,(int *)&local_8);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 0x40))(param_1,local_8);
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar1;
}


