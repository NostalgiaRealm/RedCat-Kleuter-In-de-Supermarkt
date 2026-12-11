
/* ==== FUN_0045a51e @ 0045a51e ==== 
 * signature: undefined __stdcall FUN_0045a51e(void)
 * body: 0045a51e-0045a5a0
 */

void FUN_0045a51e(void)

{
  uint *puVar1;
  
  puVar1 = &DAT_00529398;
  do {
    if (*puVar1 != 0) {
      FUN_00505024(*puVar1);
      *puVar1 = 0;
    }
    if (puVar1[1] != 0) {
      FUN_00505024(puVar1[1]);
      puVar1[1] = 0;
    }
    if ((puVar1[-2] != 0) && (puVar1[2] != 0)) {
      FUN_00505024(puVar1[-2]);
      puVar1[-2] = 0;
    }
    puVar1[2] = 0;
    puVar1 = puVar1 + 7;
  } while (puVar1 < &DAT_00529750);
  if (DAT_005291d0 != (int *)0x0) {
    (**(code **)(*DAT_005291d0 + 8))(DAT_005291d0);
    DAT_005291d0 = (int *)0x0;
  }
  if (DAT_005291d4 != (int *)0x0) {
    (**(code **)(*DAT_005291d4 + 8))(DAT_005291d4);
    DAT_005291d4 = (int *)0x0;
  }
  return;
}


