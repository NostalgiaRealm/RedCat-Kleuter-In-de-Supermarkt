
/* ==== FUN_004dd5df @ 004dd5df ==== 
 * signature: undefined __stdcall FUN_004dd5df(undefined * param_1)
 * body: 004dd5df-004dd66b
 */

void FUN_004dd5df(undefined *param_1)

{
  uint uVar1;
  undefined *local_8;
  
  FUN_004dda4b(&local_8);
  if (local_8 == param_1) {
    local_8 = &DAT_00537980;
  }
  FUN_004e006e(param_1);
  if ((((-1 < *(short *)(param_1 + 6)) &&
       (uVar1 = *(uint *)(param_1 + 2), (uVar1 & 0xffff0000) == 0)) && (uVar1 != 0x7fff)) &&
     ((uVar1 & 0x8000) == 0)) {
    FUN_004b75d3((int)param_1,uVar1,1);
  }
  if (*(uint **)(param_1 + 0x1c) != (uint *)0x0) {
    FUN_004db6a0(*(uint **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(uint **)(param_1 + 0x18) != (uint *)0x0) {
    FUN_004db6a0(*(uint **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_004db552(param_1);
  FUN_004e006e(local_8);
  return;
}


