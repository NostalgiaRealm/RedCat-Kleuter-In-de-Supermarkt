
/* ==== FUN_004b95ec @ 004b95ec ==== 
 * signature: undefined __stdcall FUN_004b95ec(void)
 * body: 004b95ec-004b9633
 */

void FUN_004b95ec(void)

{
  short sVar1;
  
  if (DAT_00532b38 != '\0') {
    sVar1 = *(short *)(*DAT_00532a84 + 4);
    if (-1 < sVar1) {
      if (sVar1 < 2) {
        DAT_005362b8 = (1 << (*(byte *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20) & 0x1f)) + -1;
        return;
      }
      if (sVar1 == 2) {
        DAT_005362b8 = 0xff;
        return;
      }
    }
  }
  DAT_005362b8 = 1;
  return;
}


