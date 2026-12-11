
/* ==== FUN_0042c06f @ 0042c06f ==== 
 * signature: undefined __stdcall FUN_0042c06f(int * param_1, int param_2)
 * body: 0042c06f-0042c102
 */

void FUN_0042c06f(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (DAT_00528808 != 0) {
      FUN_0042c03d();
    }
    DAT_0052880c = 0;
    DAT_00528808 = 0;
    if (param_2 == -1) {
      param_2 = *(int *)(*param_1 + 0x20);
    }
    if (param_2 == 0) {
      DAT_0052880c = 0;
    }
    else if (param_2 == -1) {
      DAT_00528808 = *(int *)(*param_1 + 0x18);
      DAT_0052880c = 1;
    }
    else {
      iVar1 = param_2;
      if ((param_2 != 0) && (iVar1 = param_2, (DAT_0052815c._1_1_ & 2) == 0)) {
        iVar1 = (*DAT_005385bc)(param_2,DAT_00538798);
      }
      DAT_00528808 = iVar1;
      DAT_0052880c = 2;
    }
  }
  return;
}


