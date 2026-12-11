
/* ==== FUN_00429911 @ 00429911 ==== 
 * signature: undefined __stdcall FUN_00429911(void)
 * body: 00429911-0042994a
 */

void FUN_00429911(void)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_005287d8) {
    do {
      sVar1 = sVar1 + 1;
      FUN_004298d4(sVar1);
    } while (sVar1 < DAT_005287d8);
  }
  DAT_005287d8 = 0;
  FUN_004a8dbe(DAT_005287dc);
  DAT_005287dc = (uint *)0x0;
  return;
}


