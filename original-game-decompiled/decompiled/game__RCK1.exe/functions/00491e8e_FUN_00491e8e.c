
/* ==== FUN_00491e8e @ 00491e8e ==== 
 * signature: int __stdcall FUN_00491e8e(undefined4 param_1, int * param_2)
 * body: 00491e8e-00491ea3
 */

int FUN_00491e8e(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(short *)(*param_2 + 0x12) + 1;
  }
  return iVar1;
}


