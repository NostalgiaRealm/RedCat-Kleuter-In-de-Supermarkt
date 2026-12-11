
/* ==== FUN_004c21fe @ 004c21fe ==== 
 * signature: short __stdcall FUN_004c21fe(int param_1)
 * body: 004c21fe-004c2275
 */

short FUN_004c21fe(int param_1)

{
  int *piVar1;
  int iVar2;
  LPVOID pvVar3;
  ushort uVar4;
  uint uVar5;
  short sVar6;
  
  uVar5 = 0;
  sVar6 = -1;
  DAT_00536650 = *(int *)(param_1 + 0x56);
  iVar2 = *(int *)(param_1 + 0x5a);
  if (((DAT_00536650 != 0) && (DAT_0052b4b4 != (HGLOBAL)0x0)) &&
     (pvVar3 = GlobalLock(DAT_0052b4b4), pvVar3 != (LPVOID)0x0)) {
    sVar6 = -1;
    if (DAT_0052b4b8 != 0) {
      do {
        piVar1 = (int *)((int)pvVar3 + uVar5 * 8);
        if ((*piVar1 == DAT_00536650) && (sVar6 = (short)uVar5, piVar1[1] == iVar2)) break;
        uVar4 = (short)uVar5 + 1;
        uVar5 = (uint)uVar4;
        sVar6 = -1;
      } while (uVar4 < DAT_0052b4b8);
    }
    GlobalUnlock(DAT_0052b4b4);
  }
  return sVar6;
}


