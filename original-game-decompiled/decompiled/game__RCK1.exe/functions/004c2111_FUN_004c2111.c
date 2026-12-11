
/* ==== FUN_004c2111 @ 004c2111 ==== 
 * signature: HGLOBAL __stdcall FUN_004c2111(DWORD * param_1)
 * body: 004c2111-004c21fd
 */

HGLOBAL FUN_004c2111(DWORD *param_1)

{
  ushort uVar1;
  HGLOBAL pvVar2;
  DWORD DVar3;
  HGLOBAL pvVar4;
  int *local_4;
  
  pvVar4 = (HGLOBAL)0x0;
  if (DAT_0052b4b4 == (HGLOBAL)0x0) {
    DAT_0052b4b4 = FUN_004a94a2(0x42,0x80);
    if (DAT_0052b4b4 == (HGLOBAL)0x0) goto LAB_004c21e3;
    DAT_0052b4b8 = 0x10;
  }
  local_4 = GlobalLock(DAT_0052b4b4);
  if (local_4 == (int *)0x0) {
    return (HGLOBAL)0x0;
  }
  uVar1 = FUN_004c20e7(local_4);
  if (uVar1 == 0xffff) {
    local_4 = (int *)0x0;
    GlobalUnlock(DAT_0052b4b4);
    pvVar2 = FUN_004a951d(DAT_0052b4b4,(uint)DAT_0052b4b8 * 8 + 0x80,0x42);
    uVar1 = DAT_0052b4b8;
    if (pvVar2 == (HGLOBAL)0x0) goto LAB_004c21e3;
    DAT_0052b4b8 = DAT_0052b4b8 + 0x10;
    local_4 = GlobalLock(DAT_0052b4b4);
    if (local_4 == (int *)0x0) {
      return (HGLOBAL)0x0;
    }
  }
  pvVar4 = FUN_004a94a2(0x42,0x42);
  if (pvVar4 != (HGLOBAL)0x0) {
    local_4[(short)uVar1 * 2] = (int)pvVar4;
    DVar3 = GetTickCount();
    *param_1 = DVar3;
    (local_4 + (short)uVar1 * 2)[1] = DVar3;
  }
LAB_004c21e3:
  if (local_4 != (int *)0x0) {
    GlobalUnlock(DAT_0052b4b4);
  }
  return pvVar4;
}


