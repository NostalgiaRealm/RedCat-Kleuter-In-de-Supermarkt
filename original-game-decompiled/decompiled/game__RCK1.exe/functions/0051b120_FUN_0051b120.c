
/* ==== FUN_0051b120 @ 0051b120 ==== 
 * signature: int __stdcall FUN_0051b120(int * param_1)
 * body: 0051b120-0051b177
 */

int FUN_0051b120(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_00537854 != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_00537854);
    if (iVar2 != 0) {
      iVar2 = (*DAT_00537854)(param_1);
      return iVar2;
    }
  }
  return 0;
}


