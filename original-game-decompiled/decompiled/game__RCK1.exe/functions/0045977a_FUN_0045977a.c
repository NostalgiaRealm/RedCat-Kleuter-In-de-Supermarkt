
/* ==== FUN_0045977a @ 0045977a ==== 
 * signature: undefined __stdcall FUN_0045977a(int param_1)
 * body: 0045977a-004597c2
 */

void FUN_0045977a(int param_1)

{
  int iVar1;
  
  if (DAT_00529160 != 0) {
    if ((DAT_0052815c._1_1_ & 2) == 0) {
      (*DAT_00538794)(DAT_00529160);
    }
    DAT_00529160 = 0;
  }
  iVar1 = DAT_00529160;
  if ((param_1 != 0) && (iVar1 = param_1, (DAT_0052815c._1_1_ & 2) == 0)) {
    iVar1 = (*DAT_005385bc)(param_1,DAT_00538798);
  }
  DAT_00529160 = iVar1;
  return;
}


