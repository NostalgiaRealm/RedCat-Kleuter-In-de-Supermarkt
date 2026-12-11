
/* ==== FUN_004ed203 @ 004ed203 ==== 
 * signature: int __stdcall FUN_004ed203(int * param_1, int param_2)
 * body: 004ed203-004ed28f
 */

int FUN_004ed203(int *param_1,int param_2)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = -1;
  if (param_1 != (int *)0x0) {
    iVar1 = param_2;
    if (param_2 < 0) {
      iVar1 = 0;
      param_2 = -1;
    }
    iVar1 = FUN_004ed96a(param_1,iVar1,&local_8);
    if (iVar1 != 0) {
      iVar1 = param_2 + 1;
      FUN_004ed290(param_1,local_8,&local_c,&local_10);
      if (iVar1 <= local_10) goto LAB_004ed277;
      local_8 = local_8 + 1;
    }
    iVar1 = -1;
    if (local_8 < *(int *)(*param_1 + 4)) {
      FUN_004ed290(param_1,local_8,&local_c,&local_10);
      iVar1 = local_c;
    }
  }
LAB_004ed277:
  if (-1 < iVar1) {
    FUN_004edb2c(param_1,iVar1,local_8);
  }
  return iVar1;
}


