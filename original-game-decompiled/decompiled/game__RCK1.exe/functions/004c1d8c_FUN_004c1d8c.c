
/* ==== FUN_004c1d8c @ 004c1d8c ==== 
 * signature: undefined4 __stdcall FUN_004c1d8c(void)
 * body: 004c1d8c-004c1dd9
 */

undefined4 FUN_004c1d8c(void)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  
  if (DAT_0052b3e4 != (int *)0x0) {
    sVar2 = 1;
    sVar3 = (short)*(undefined4 *)(*DAT_0052b3e4 + 8) + 1;
    if (1 < sVar3) {
      do {
        puVar1 = (uint *)FUN_0045e716(DAT_0052b3e4,sVar2);
        if (puVar1 != (uint *)0x0) {
          FUN_004c1d18(puVar1);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < sVar3);
    }
    FUN_0050473d(&DAT_0052b3e4);
  }
  return 0;
}


