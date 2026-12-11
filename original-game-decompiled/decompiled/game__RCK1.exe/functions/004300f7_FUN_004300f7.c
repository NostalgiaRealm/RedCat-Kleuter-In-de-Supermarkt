
/* ==== FUN_004300f7 @ 004300f7 ==== 
 * signature: undefined __stdcall FUN_004300f7(undefined * param_1)
 * body: 004300f7-00430131
 */

void FUN_004300f7(undefined *param_1)

{
  if (param_1 != (undefined *)0x0) {
    FUN_004300e0(param_1);
    if (*(uint **)(param_1 + 0x9c) != (uint *)0x0) {
      FUN_004a8dbe(*(uint **)(param_1 + 0x9c));
    }
    if (param_1 == DAT_00528960) {
      DAT_00528960 = (undefined *)0x0;
    }
    FUN_004a8d9f((uint)param_1);
  }
  return;
}


