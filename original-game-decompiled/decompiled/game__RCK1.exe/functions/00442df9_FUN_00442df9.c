
/* ==== FUN_00442df9 @ 00442df9 ==== 
 * signature: undefined __stdcall FUN_00442df9(int * param_1)
 * body: 00442df9-00442e3e
 */

void FUN_00442df9(int *param_1)

{
  short sVar1;
  
  sVar1 = DAT_00528f58;
  if ((*(char *)(*param_1 + 6) == '\0') && (DAT_00528f58 = DAT_00528f58 + 1, sVar1 == 0)) {
    DAT_00528f5c = FUN_004597c3(1,6,0);
    FUN_004a2eff(2);
  }
  FUN_0040f37d(param_1);
  *(undefined1 *)(*param_1 + 6) = 1;
  return;
}


