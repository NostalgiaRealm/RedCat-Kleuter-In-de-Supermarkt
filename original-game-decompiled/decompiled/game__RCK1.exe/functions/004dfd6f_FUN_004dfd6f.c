
/* ==== FUN_004dfd6f @ 004dfd6f ==== 
 * signature: undefined __stdcall FUN_004dfd6f(void)
 * body: 004dfd6f-004dfdf3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dfd6f(void)

{
  byte bVar1;
  HGDIOBJ pvVar2;
  
  if ((*(byte *)(DAT_0052bef4 + 0x49) & 0x80) == 0) {
    FUN_004db6c1();
  }
  if (*(HGDIOBJ *)(DAT_0052bef4 + 0x4a) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(DAT_0052bef4 + 0x4a));
    *(undefined4 *)(DAT_0052bef4 + 0x4a) = 0;
  }
  pvVar2 = GetStockObject(0xd);
  pvVar2 = FUN_004c6867(DAT_0052bef8,pvVar2);
  FUN_004d9a11((HDC)0x0,pvVar2);
  *(undefined4 *)(DAT_0052bef4 + 0x112) = 0;
  *(undefined4 *)(DAT_0052bef4 + 0x10e) = 1;
  bVar1 = DAT_0052bedc;
  _DAT_0052bedc = 1;
  FUN_004c68ee();
  _DAT_0052bedc = (uint)bVar1;
  return;
}


