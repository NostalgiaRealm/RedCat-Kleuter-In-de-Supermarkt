
/* ==== FUN_004df487 @ 004df487 ==== 
 * signature: undefined __stdcall FUN_004df487(uint * param_1)
 * body: 004df487-004df4d7
 */

void FUN_004df487(uint *param_1)

{
  if ((param_1 != *(uint **)(DAT_00537970 + 0x3a)) &&
     (*(uint **)(DAT_0052bef4 + 0x180) == *(uint **)(DAT_00537970 + 0x3a))) {
    FUN_0042adb6(*(uint **)(DAT_0052bef4 + 0x180));
    *(undefined4 *)(DAT_0052bef4 + 0x180) = 0;
  }
  *(uint **)(DAT_00537970 + 0x3a) = param_1;
  *(ushort *)(DAT_0052bef4 + 0xfe) = *(ushort *)(DAT_0052bef4 + 0xfe) & 0xfffe;
  return;
}


