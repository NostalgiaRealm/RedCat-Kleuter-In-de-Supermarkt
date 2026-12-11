
/* ==== FUN_004db552 @ 004db552 ==== 
 * signature: undefined __stdcall FUN_004db552(undefined * param_1)
 * body: 004db552-004db621
 */

void FUN_004db552(undefined *param_1)

{
  uint uVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  
  if (param_1 != DAT_00537970) {
    FUN_004e006e(param_1);
  }
  DAT_00537970 = (undefined *)0x0;
  uVar4 = (uint)*(ushort *)(param_1 + 0x5a);
  if (uVar4 != 0xffffffff) {
    FUN_004db474(DAT_0052bef4,DAT_0052bef8);
    if (((((*DAT_0052bef4 & 4) != 0) && (DAT_0052b49c != DAT_0052bef8)) &&
        (DAT_0052b520 != DAT_0052bef8)) && (*(HDC *)(*(int *)*DAT_005385b0 + 0x3a) != DAT_0052bef8))
    {
      DeleteDC(DAT_0052bef8);
      DAT_0052bef8 = (HDC)0x0;
    }
    if (uVar4 != 0xffffffff) {
      uVar1 = (&DAT_00537870)[uVar4];
      if (uVar1 != 0) {
        FUN_004a8d9f(uVar1);
        (&DAT_00537870)[uVar4] = 0;
        DAT_0052bef4 = (ushort *)0x0;
      }
    }
  }
  uVar4 = 0;
  bVar2 = false;
  do {
    if (bVar2) {
      return;
    }
    if (((&DAT_00537870)[uVar4] != 0) && (*(int *)((&DAT_00537870)[uVar4] + 2) != 0)) {
      bVar2 = true;
    }
    uVar3 = (short)uVar4 + 1;
    uVar4 = (uint)uVar3;
  } while (uVar3 < 0x40);
  if (!bVar2) {
    FUN_004d2397();
  }
  return;
}


