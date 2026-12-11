
/* ==== FUN_004a8d56 @ 004a8d56 ==== 
 * signature: undefined __stdcall FUN_004a8d56(int param_1)
 * body: 004a8d56-004a8d9e
 */

void FUN_004a8d56(int param_1)

{
  int iVar1;
  
  if (DAT_00535e2c != 0) {
    if ((DAT_0052815c._1_1_ & 2) == 0) {
      (*DAT_00538794)(DAT_00535e2c);
    }
    DAT_00535e2c = 0;
  }
  iVar1 = DAT_00535e2c;
  if ((param_1 != 0) && (iVar1 = param_1, (DAT_0052815c._1_1_ & 2) == 0)) {
    iVar1 = (*DAT_005385bc)(param_1,DAT_00538798);
  }
  DAT_00535e2c = iVar1;
  return;
}


