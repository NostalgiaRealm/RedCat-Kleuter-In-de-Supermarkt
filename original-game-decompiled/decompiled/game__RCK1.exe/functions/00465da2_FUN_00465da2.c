
/* ==== FUN_00465da2 @ 00465da2 ==== 
 * signature: undefined __stdcall FUN_00465da2(undefined * param_1)
 * body: 00465da2-00465e40
 */

void FUN_00465da2(undefined *param_1)

{
  HDC pHVar1;
  HGDIOBJ ho;
  undefined *local_8;
  
  if (param_1 != (undefined *)0x0) {
    FUN_004dda4b(&local_8);
    if (param_1 == local_8) {
      local_8 = (undefined *)FUN_004feee0();
    }
    FUN_004e006e(param_1);
    pHVar1 = DAT_0052bef8;
    if ((DAT_0052bef8 != (HDC)0x0) && (*(HGDIOBJ *)(**(int **)(param_1 + 2) + 0x40) != (HGDIOBJ)0x0)
       ) {
      ho = FUN_004c6867(DAT_0052bef8,*(HGDIOBJ *)(**(int **)(param_1 + 2) + 0x40));
      *(undefined4 *)(**(int **)(param_1 + 2) + 0x40) = 0;
      if (ho != (HGDIOBJ)0x0) {
        DeleteObject(ho);
      }
    }
    FUN_004dd518(param_1);
    if ((pHVar1 != (HDC)0x0) && (DAT_0052bef8 == pHVar1)) {
      DeleteDC(DAT_0052bef8);
      DAT_0052bef8 = (HDC)0x0;
    }
    FUN_004a8d9f((uint)param_1);
    FUN_004e006e(local_8);
  }
  return;
}


