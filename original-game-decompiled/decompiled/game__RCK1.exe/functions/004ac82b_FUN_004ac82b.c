
/* ==== FUN_004ac82b @ 004ac82b ==== 
 * signature: int __stdcall FUN_004ac82b(int * param_1, undefined4 param_2)
 * body: 004ac82b-004ac898
 */

int FUN_004ac82b(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,0,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0xc))(local_8,1,0);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_8 + 0x38))(local_8,param_2);
      iVar2 = (**(code **)(*local_8 + 0x10))(local_8);
      if (iVar1 == 0) {
        iVar1 = iVar2;
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar1;
}


