
/* ==== FUN_004cd7e8 @ 004cd7e8 ==== 
 * signature: undefined4 __stdcall FUN_004cd7e8(uint param_1, uint param_2)
 * body: 004cd7e8-004cd921
 */

undefined4 FUN_004cd7e8(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  HGLOBAL pvVar2;
  uint uVar3;
  LPVOID pvVar4;
  ushort uVar5;
  ushort local_6;
  
  if (DAT_0052b9a8 < param_1) {
    uVar3 = 0;
    do {
      pvVar2 = FUN_004a94a2(0x42,param_1);
      if (pvVar2 == (HGLOBAL)0x0) {
        return 0;
      }
      puVar1 = &DAT_0052b968 + uVar3;
      if ((HGLOBAL)*puVar1 != (HGLOBAL)0x0) {
        if ((&DAT_0052b988)[uVar3] != 0) {
          GlobalUnlock((HGLOBAL)*puVar1);
          (&DAT_0052b988)[uVar3] = 0;
        }
        FUN_004a95e3((HGLOBAL)*puVar1);
      }
      uVar5 = (short)uVar3 + 1;
      uVar3 = (uint)uVar5;
      *puVar1 = pvVar2;
    } while (uVar5 < 4);
    DAT_0052b9a8 = param_1;
  }
  if (DAT_0052b9ac < param_2) {
    local_6 = 4;
    do {
      pvVar2 = FUN_004a94a2(0x42,param_2);
      if (pvVar2 == (HGLOBAL)0x0) {
        return 0;
      }
      uVar3 = (uint)local_6;
      puVar1 = &DAT_0052b968 + uVar3;
      if ((HGLOBAL)*puVar1 != (HGLOBAL)0x0) {
        if ((&DAT_0052b988)[uVar3] != 0) {
          GlobalUnlock((HGLOBAL)*puVar1);
          (&DAT_0052b988)[uVar3] = 0;
        }
        FUN_004a95e3((HGLOBAL)*puVar1);
      }
      local_6 = local_6 + 1;
      *puVar1 = pvVar2;
    } while (local_6 < 8);
    DAT_0052b9ac = param_2;
  }
  uVar3 = 0;
  do {
    uVar5 = (short)uVar3 + 1;
    pvVar4 = GlobalLock((HGLOBAL)(&DAT_0052b968)[uVar3]);
    (&DAT_0052b988)[uVar3] = pvVar4;
    uVar3 = (uint)uVar5;
  } while (uVar5 < 8);
  return 1;
}


