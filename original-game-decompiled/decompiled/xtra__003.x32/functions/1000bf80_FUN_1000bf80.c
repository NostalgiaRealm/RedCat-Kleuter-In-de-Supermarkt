
/* ==== FUN_1000bf80 @ 1000bf80 ==== 
 * signature: uint __cdecl FUN_1000bf80(HANDLE param_1, uint param_2)
 * body: 1000bf80-1000c022
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_1000bf80(HANDLE param_1,uint param_2)

{
  DWORD DVar1;
  uint uVar2;
  byte bVar3;
  
  bVar3 = 0;
  if ((param_2 & 8) != 0) {
    bVar3 = 0x20;
  }
  if ((param_2 & 0x4000) != 0) {
    bVar3 = bVar3 | 0x80;
  }
  DVar1 = GetFileType(param_1);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    __dosmaperr(DVar1);
    return 0xffffffff;
  }
  if (DVar1 == 2) {
    bVar3 = bVar3 | 0x40;
  }
  else if (DVar1 == 3) {
    bVar3 = bVar3 | 8;
  }
  uVar2 = __alloc_osfhnd();
  if (uVar2 == 0xffffffff) {
    _DAT_10013c18 = 0x18;
    _DAT_10013c1c = 0;
    return 0xffffffff;
  }
  FUN_1000bdf0(uVar2,param_1);
  *(byte *)(*(int *)((int)&DAT_100163a0 + ((int)(uVar2 & 0xffffffe7) >> 3)) + 4 + (uVar2 & 0x1f) * 8
           ) = bVar3 | 1;
  return uVar2;
}


