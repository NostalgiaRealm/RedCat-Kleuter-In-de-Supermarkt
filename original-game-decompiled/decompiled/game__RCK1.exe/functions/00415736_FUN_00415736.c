
/* ==== FUN_00415736 @ 00415736 ==== 
 * signature: bool __stdcall FUN_00415736(int * param_1, int param_2)
 * body: 00415736-00415773
 */

bool FUN_00415736(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00415840(param_1,param_2 != 0);
  if (piVar1 != (int *)0x0) {
    FUN_004b3128((int *)(*piVar1 + 0x1c));
    *(int *)(*piVar1 + 0x1c) = param_2;
  }
  return piVar1 != (int *)0x0 || param_2 == 0;
}


