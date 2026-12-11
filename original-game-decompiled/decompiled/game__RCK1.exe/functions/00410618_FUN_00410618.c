
/* ==== FUN_00410618 @ 00410618 ==== 
 * signature: undefined __stdcall FUN_00410618(ushort param_1)
 * body: 00410618-0041064d
 */

void FUN_00410618(ushort param_1)

{
  int *piVar1;
  
  if ((5 < param_1) && (piVar1 = &DAT_00538490 + param_1, *piVar1 != 0)) {
    FUN_004dff5b(DAT_005387ac);
    DestroyCursor((HCURSOR)*piVar1);
    *piVar1 = 0;
  }
  return;
}


