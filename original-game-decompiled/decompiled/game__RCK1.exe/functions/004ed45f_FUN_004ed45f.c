
/* ==== FUN_004ed45f @ 004ed45f ==== 
 * signature: undefined __stdcall FUN_004ed45f(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004ed45f-004ed51b
 */

void FUN_004ed45f(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int local_8;
  
  if (param_3 != -2) {
    if ((param_5 != 0) && (param_3 != -2)) {
      local_8 = *(int *)(*param_1 + 0x1c + param_2 * 8);
    }
    *(int *)(*param_1 + 0x1c + param_2 * 8) = param_3;
    if ((param_5 != 0) && (param_3 != -2)) {
      *(int *)*param_1 = *(int *)*param_1 + (local_8 - param_3);
    }
  }
  if (param_4 != -2) {
    if ((param_5 != 0) && (param_4 != -2)) {
      local_8 = *(int *)(*param_1 + 0x20 + param_2 * 8);
    }
    *(int *)(*param_1 + 0x20 + param_2 * 8) = param_4;
    if ((param_5 != 0) && (param_4 != -2)) {
      *(int *)*param_1 = *(int *)*param_1 + (param_4 - local_8);
    }
  }
  iVar1 = *(int *)(*param_1 + 0x10);
  if ((((param_2 == iVar1) || (iVar1 < 0)) && (param_5 != 0)) &&
     ((iVar1 = *(int *)(*param_1 + 0xc), iVar1 < param_3 || (param_4 < iVar1)))) {
    FUN_004edb2c(param_1,param_3,param_2);
  }
  return;
}


