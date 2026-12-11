
/* ==== FUN_004cf454 @ 004cf454 ==== 
 * signature: undefined * __stdcall FUN_004cf454(int param_1)
 * body: 004cf454-004cf4cb
 */

undefined * FUN_004cf454(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (((DAT_0052be10 == (int *)0x0) ||
      (pcVar1 = (code *)(**(code **)(*DAT_0052be10 + 0x28))(DAT_0052be10,DAT_00536840,DAT_00536850),
      pcVar1 == (code *)0x0)) && (pcVar1 = (code *)0x0, DAT_00536840 == 1)) {
    if (DAT_00536850 == 8) {
      pcVar1 = FUN_0049d240;
    }
    else if (DAT_00536850 == 0x18) {
      pcVar1 = FUN_0049d2a1;
    }
  }
  if ((pcVar1 != (code *)0x0) && (iVar2 = FUN_004cf2dd(param_1), iVar2 == 0)) {
    pcVar1 = (code *)0x0;
  }
  return pcVar1;
}


