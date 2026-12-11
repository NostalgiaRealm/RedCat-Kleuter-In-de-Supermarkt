
/* ==== FUN_004d6460 @ 004d6460 ==== 
 * signature: undefined __stdcall FUN_004d6460(undefined4 param_1, undefined4 * param_2)
 * body: 004d6460-004d64b2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d6460(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined2 extraout_var;
  
  bVar1 = FUN_004dd835(&DAT_005383d6,param_2);
  if (bVar1) {
    FUN_004d625e(CONCAT22(extraout_var,(short)param_1 + 8),0);
  }
  else {
    FUN_004d625e(param_1,8);
    FUN_004d63bb(8,param_2);
    _DAT_005383d6 = *param_2;
    _DAT_005383da = param_2[1];
  }
  FUN_004d62ef();
  return;
}


