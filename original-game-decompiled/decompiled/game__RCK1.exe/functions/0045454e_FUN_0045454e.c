
/* ==== FUN_0045454e @ 0045454e ==== 
 * signature: int __stdcall FUN_0045454e(int * param_1, undefined1 * param_2, size_t param_3, size_t * param_4)
 * body: 0045454e-004545d4
 */

int FUN_0045454e(int *param_1,undefined1 *param_2,size_t param_3,size_t *param_4)

{
  short sVar1;
  int iVar2;
  undefined1 local_8 [4];
  
  iVar2 = param_1[1];
  if ((*(int *)(iVar2 + 0x18) == 0) || (*(int *)(iVar2 + 0x24) == 0)) {
    iVar2 = -0x7ffbffb0;
  }
  else if (*(int *)(iVar2 + 0x20) == 0) {
    iVar2 = -0x7ffbffab;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x20))(param_1,local_8);
    if (iVar2 == 0) {
      sVar1 = FUN_00422783(*(int **)(param_1[1] + 0x18),param_2,param_3);
      if (sVar1 == 0xd2) {
        iVar2 = -0x7ffbffa8;
      }
      else if (sVar1 != 0) {
        iVar2 = -0x7ffbffad;
      }
      if (param_4 != (size_t *)0x0) {
        if (iVar2 == 0) {
          *param_4 = param_3;
        }
        else {
          *param_4 = 0;
        }
      }
    }
  }
  return iVar2;
}


