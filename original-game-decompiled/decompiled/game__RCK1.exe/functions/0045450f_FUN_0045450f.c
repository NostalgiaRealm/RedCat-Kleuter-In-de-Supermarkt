
/* ==== FUN_0045450f @ 0045450f ==== 
 * signature: int __stdcall FUN_0045450f(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0045450f-0045454d
 */

int FUN_0045450f(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,param_4);
    (**(code **)(*param_1 + 0x24))(param_1,local_8);
  }
  return iVar1;
}


