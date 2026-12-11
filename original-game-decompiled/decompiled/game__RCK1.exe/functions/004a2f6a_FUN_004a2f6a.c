
/* ==== FUN_004a2f6a @ 004a2f6a ==== 
 * signature: undefined __stdcall FUN_004a2f6a(int * param_1, int * param_2)
 * body: 004a2f6a-004a2fba
 */

void FUN_004a2f6a(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0042a43f();
  if ((param_1 != (int *)0x0) &&
     (*(short *)(**(int **)(**(int **)(*piVar1 + 0x16) + 0x2a) + 6) != *(short *)(*param_1 + 6))) {
    param_1 = (int *)0x0;
  }
  FUN_0042a16a(param_1,param_2);
  if ((param_1 != (int *)0x0) || (piVar1 == DAT_00532ad6)) {
    DAT_0052aa38 = 0;
  }
  return;
}


