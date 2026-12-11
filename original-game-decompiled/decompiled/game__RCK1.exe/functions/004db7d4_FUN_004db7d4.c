
/* ==== FUN_004db7d4 @ 004db7d4 ==== 
 * signature: undefined __stdcall FUN_004db7d4(uint * param_1)
 * body: 004db7d4-004db815
 */

void FUN_004db7d4(uint *param_1)

{
  if ((param_1 != *(uint **)(DAT_00537970 + 0x3e)) &&
     (*(uint **)(DAT_00537970 + 0x3e) == *(uint **)(DAT_0052bef4 + 0x188))) {
    FUN_0042adb6(*(uint **)(DAT_0052bef4 + 0x188));
    *(undefined4 *)(DAT_0052bef4 + 0x188) = 0;
  }
  *(uint **)(DAT_00537970 + 0x3e) = param_1;
  return;
}


