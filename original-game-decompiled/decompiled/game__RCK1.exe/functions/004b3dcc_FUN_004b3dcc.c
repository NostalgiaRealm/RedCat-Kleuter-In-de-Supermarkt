
/* ==== FUN_004b3dcc @ 004b3dcc ==== 
 * signature: undefined __stdcall FUN_004b3dcc(void)
 * body: 004b3dcc-004b3e3a
 */

void FUN_004b3dcc(void)

{
  int iVar1;
  short sVar2;
  
  if (DAT_0052b1c0 != (uint *)0x0) {
    sVar2 = 1;
    FUN_004b3d8f();
    if (0 < *(int *)(*DAT_0052b1c0 + 8)) {
      do {
        iVar1 = sVar2 * 0x168 + -0x154 + *DAT_0052b1c0;
        if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
          FUN_004b412b(sVar2);
        }
        sVar2 = sVar2 + 1;
      } while ((int)sVar2 <= *(int *)(*DAT_0052b1c0 + 8));
    }
    FUN_0050472d(DAT_0052b1c0);
    DAT_0052b1c0 = (uint *)0x0;
  }
  return;
}


