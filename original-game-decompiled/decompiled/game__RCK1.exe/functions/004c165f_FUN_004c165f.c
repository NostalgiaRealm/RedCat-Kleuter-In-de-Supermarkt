
/* ==== FUN_004c165f @ 004c165f ==== 
 * signature: undefined __stdcall FUN_004c165f(void)
 * body: 004c165f-004c169e
 */

void FUN_004c165f(void)

{
  int iVar1;
  short sVar2;
  
  if (DAT_0052b3e0 != (uint *)0x0) {
    sVar2 = 0;
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      FUN_004bf3f5((undefined4 *)(iVar1 * 0x12 + *DAT_0052b3e0));
    } while (sVar2 < 8);
    FUN_00504cea(DAT_0052b3e0);
    DAT_0052b3e0 = (uint *)0x0;
  }
  return;
}


