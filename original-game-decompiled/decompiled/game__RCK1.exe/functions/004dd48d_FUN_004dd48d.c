
/* ==== FUN_004dd48d @ 004dd48d ==== 
 * signature: undefined __stdcall FUN_004dd48d(uint * param_1)
 * body: 004dd48d-004dd4ce
 */

void FUN_004dd48d(uint *param_1)

{
  if ((*(uint **)(DAT_00537970 + 0x20) != param_1) &&
     (*(uint **)(DAT_0052bef4 + 0x184) == *(uint **)(DAT_00537970 + 0x20))) {
    FUN_0042adb6(*(uint **)(DAT_0052bef4 + 0x184));
    *(undefined4 *)(DAT_0052bef4 + 0x184) = 0;
  }
  *(uint **)(DAT_00537970 + 0x20) = param_1;
  return;
}


