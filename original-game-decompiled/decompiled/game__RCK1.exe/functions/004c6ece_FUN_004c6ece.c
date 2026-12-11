
/* ==== FUN_004c6ece @ 004c6ece ==== 
 * signature: undefined __stdcall FUN_004c6ece(void * param_1, int param_2)
 * body: 004c6ece-004c70f6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c6ece(void *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 local_14;
  short local_10;
  uint local_c;
  uint local_8;
  
  if ((*(short *)(DAT_00537970 + 6) < 0) &&
     (((DAT_0052bdb4 != 0 || (_DAT_0052bedc != 0)) && (DAT_0052bf08 < 9)))) {
    local_8 = FUN_004df772((short)*(undefined4 *)(DAT_00537970 + 0x54));
    local_c = FUN_004df772((short)*(undefined4 *)(DAT_00537970 + 0x50));
  }
  else {
    local_c = *(uint *)(DAT_0052bef4 + 0x116);
    local_8 = *(uint *)(DAT_0052bef4 + 0x11e);
    if ((_DAT_0052bedc != 0) && (DAT_0052bf08 == 0x10)) {
      FUN_004c6e93(&local_c);
      FUN_004c6e93(&local_8);
    }
  }
  if ((param_2 != 0) && (local_c == local_8)) {
    iVar1 = _memcmp(param_1,DAT_005386d8,8);
    if (iVar1 == 0) {
      local_8 = 0xffffff;
    }
  }
  if ((DAT_0052bef4[0x12e] == 1) && (local_c != local_8)) {
    iVar1 = _memcmp(param_1,DAT_005386d8,8);
    if (iVar1 != 0) {
      iVar1 = _memcmp(param_1,DAT_005387d8,8);
      if (iVar1 != 0) {
        if ((*DAT_0052bef4 & 2) == 0) {
          iVar1 = *(int *)(DAT_00537970 + 0x50) - *(int *)(DAT_00537970 + 0x54);
        }
        else {
          iVar1 = _memcmp((void *)(DAT_00537970 + 0x24),(void *)(DAT_00537970 + 0x2a),6);
        }
        if (iVar1 != 0) {
          local_14._0_2_ = (ushort)*(undefined4 *)(DAT_0052bef4 + 0xf2);
          local_14._2_2_ = (short)((uint)*(undefined4 *)(DAT_0052bef4 + 0xf2) >> 0x10);
          bVar2 = local_14._2_2_ == 0;
          local_14 = (uint)CONCAT12(bVar2,(ushort)((ushort)local_14 == 0));
          local_10 = -(((ushort)bVar2 - (ushort)bVar2) -
                      (ushort)(*(short *)(DAT_0052bef4 + 0xf6) == 0));
          local_c = FUN_004dd2ba((ushort *)&local_14);
        }
      }
    }
  }
  if ((DAT_0052b3f8 != 0) && (DAT_0052b498 == DAT_0052bef8)) {
    if (((local_c & 0xffffff) != 0xffffff) || ((local_8 & 0xffffff) != 0xffffff)) {
      local_c = 0;
    }
    local_8 = 0xffffff;
  }
  *(uint *)(DAT_0052bef4 + 0x11a) = local_c;
  SetTextColor(DAT_0052bef8,*(COLORREF *)(DAT_0052bef4 + 0x11a));
  *(uint *)(DAT_0052bef4 + 0x122) = local_8;
  SetBkColor(DAT_0052bef8,*(COLORREF *)(DAT_0052bef4 + 0x122));
  return;
}


