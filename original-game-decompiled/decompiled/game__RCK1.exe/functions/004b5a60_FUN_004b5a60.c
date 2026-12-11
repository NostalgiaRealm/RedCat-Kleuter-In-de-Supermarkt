
/* ==== FUN_004b5a60 @ 004b5a60 ==== 
 * signature: int __stdcall FUN_004b5a60(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004b5a60-004b5ab4
 */

int FUN_004b5a60(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 0;
  if (param_1[6] == -1) {
    iVar2 = -0x7ffbffb0;
    iVar1 = local_8;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x20))(param_1,&local_8);
    if (iVar1 == 0) {
      iVar2 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,param_4);
      iVar1 = (**(code **)(*param_1 + 0x24))(param_1,local_8);
    }
  }
  if (iVar2 == 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


