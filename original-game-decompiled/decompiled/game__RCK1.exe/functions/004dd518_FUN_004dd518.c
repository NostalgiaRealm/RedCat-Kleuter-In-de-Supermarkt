
/* ==== FUN_004dd518 @ 004dd518 ==== 
 * signature: undefined __stdcall FUN_004dd518(undefined * param_1)
 * body: 004dd518-004dd5de
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dd518(undefined *param_1)

{
  int *piVar1;
  undefined *local_8;
  
  FUN_004dda4b(&local_8);
  if (local_8 == param_1) {
    local_8 = &DAT_00537980;
  }
  FUN_004e006e(param_1);
  if ((*DAT_0052bef4 & 0x80) != 0) {
    _DAT_0052bedc = 1;
  }
  if (*(uint **)(param_1 + 0x1c) != (uint *)0x0) {
    FUN_004db6a0(*(uint **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(uint **)(param_1 + 0x18) != (uint *)0x0) {
    FUN_004db6a0(*(uint **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_004a8dbe(*(uint **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0042adb6(*(uint **)(param_1 + 0x20));
  piVar1 = (int *)(param_1 + 2);
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_0042adb6(*(uint **)(param_1 + 0x3a));
  *(undefined4 *)(param_1 + 0x3a) = 0;
  FUN_0042adb6(*(uint **)(param_1 + 0x3e));
  *(undefined4 *)(param_1 + 0x3e) = 0;
  if ((int *)*piVar1 != (int *)0x0) {
    *(undefined4 *)(*(int *)*piVar1 + 0x2a) = 0;
  }
  FUN_004db552(param_1);
  FUN_0042ac94((uint *)*piVar1);
  *piVar1 = 0;
  if (param_1 != &DAT_00537980) {
    FUN_004e006e(local_8);
  }
  return;
}


