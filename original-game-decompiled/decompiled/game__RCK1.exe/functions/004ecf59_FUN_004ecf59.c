
/* ==== FUN_004ecf59 @ 004ecf59 ==== 
 * signature: undefined4 __stdcall FUN_004ecf59(void)
 * body: 004ecf59-004ecfd8
 */

undefined4 FUN_004ecf59(void)

{
  undefined4 *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar2 = &DAT_005372f8;
  while ((*piVar2 == 0 || (piVar2[1] != 0))) {
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
    if (&DAT_00537318 <= piVar2) {
      iVar4 = 0;
      piVar2 = &DAT_005372f8;
      do {
        if (*piVar2 == 0) {
          puVar3 = FUN_004ed027(0);
          (&DAT_005372f8)[iVar4 * 2] = puVar3;
          (&DAT_005372fc)[iVar4 * 2] = 1;
          return (&DAT_005372f8)[iVar4 * 2];
        }
        piVar2 = piVar2 + 2;
        iVar4 = iVar4 + 1;
      } while (piVar2 < &DAT_00537318);
      return 0;
    }
  }
  puVar1 = &DAT_005372f8 + iVar4 * 2;
  (&DAT_005372fc)[iVar4 * 2] = 1;
  FUN_004ed441((uint *)*puVar1,0);
  FUN_004ed176((uint *)*puVar1);
  return *puVar1;
}


