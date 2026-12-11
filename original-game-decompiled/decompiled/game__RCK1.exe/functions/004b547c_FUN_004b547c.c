
/* ==== FUN_004b547c @ 004b547c ==== 
 * signature: int __stdcall FUN_004b547c(int * param_1, undefined4 * param_2)
 * body: 004b547c-004b54c6
 */

int FUN_004b547c(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*param_1 + 0xa4))(param_1,param_2);
  if (iVar2 == 0) {
    piVar1 = (int *)*param_2;
    (**(code **)(*piVar1 + 0x18))(piVar1);
    iVar3 = (**(code **)(*piVar1 + 0x80))(piVar1);
    if (iVar3 != 0) {
      iVar2 = -0x7ffbffff;
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  if (iVar2 != 0) {
    *param_2 = 0;
  }
  return iVar2;
}


