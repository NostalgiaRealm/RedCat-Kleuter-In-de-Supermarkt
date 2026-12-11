
/* ==== FUN_004db474 @ 004db474 ==== 
 * signature: undefined __stdcall FUN_004db474(ushort * param_1, HDC param_2)
 * body: 004db474-004db551
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004db474(ushort *param_1,HDC param_2)

{
  ushort *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  HGDIOBJ pvVar5;
  
  uVar4 = DAT_0052bef8;
  uVar3 = DAT_0052bef4;
  bVar2 = DAT_0052bedc;
  DAT_0052bef4 = param_1;
  DAT_0052bef8 = param_2;
  _DAT_0052bedc = *param_1 & 0x80;
  if ((param_1 != (ushort *)0x0) && (param_2 != (HDC)0x0)) {
    if ((*(byte *)((int)param_1 + 0x49) & 0x80) == 0) {
      FUN_004db6c1();
    }
    if (*(HGDIOBJ *)(DAT_0052bef4 + 0x25) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(DAT_0052bef4 + 0x25));
      puVar1 = DAT_0052bef4;
      puVar1[0x25] = 0;
      puVar1[0x26] = 0;
    }
    if (DAT_0052bef8 == DAT_0052b498) {
      if (DAT_0052b4a8 == (HGDIOBJ)0x0) {
        pvVar5 = (HGDIOBJ)0x0;
      }
      else {
        pvVar5 = FUN_004c6867(DAT_0052bef8,DAT_0052b4a8);
        DAT_0052b4a8 = (HGDIOBJ)0x0;
      }
    }
    else {
      pvVar5 = GetStockObject(0xd);
      pvVar5 = FUN_004c6867(DAT_0052bef8,pvVar5);
    }
    FUN_004d9a11((HDC)0x0,pvVar5);
    FUN_004c68ee();
  }
  DAT_0052bef4 = (ushort *)uVar3;
  DAT_0052bef8 = (HDC)uVar4;
  _DAT_0052bedc = (uint)bVar2;
  return;
}


