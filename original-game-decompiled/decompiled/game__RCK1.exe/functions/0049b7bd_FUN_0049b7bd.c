
/* ==== FUN_0049b7bd @ 0049b7bd ==== 
 * signature: undefined __stdcall FUN_0049b7bd(void)
 * body: 0049b7bd-0049b7ff
 */

void FUN_0049b7bd(void)

{
  short sVar1;
  DWORD DVar2;
  
  DVar2 = GetTickCount();
  sVar1 = FUN_00436d8d();
  if ((-1 < sVar1) && (DAT_0052a678 < DVar2)) {
    DAT_0052a678 = DVar2 + 0x7d;
    FUN_00467db6();
  }
  if (DAT_0052a67c < DVar2) {
    DAT_0052a67c = DVar2 + 5000;
    FUN_004c01da();
  }
  return;
}


