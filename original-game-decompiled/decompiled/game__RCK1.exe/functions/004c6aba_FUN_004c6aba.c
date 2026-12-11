
/* ==== FUN_004c6aba @ 004c6aba ==== 
 * signature: HBRUSH __stdcall FUN_004c6aba(byte * param_1, undefined4 param_2, ushort param_3, undefined4 param_4, ushort param_5)
 * body: 004c6aba-004c6cc7
 */

/* WARNING: Removing unreachable block (ram,0x004c6cbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HBRUSH FUN_004c6aba(byte *param_1,uint param_2,ushort param_3,uint param_4,ushort param_5)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  HBRUSH pHVar7;
  HBITMAP hbm;
  LONG LVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte local_20 [8];
  byte local_18 [12];
  undefined4 local_c;
  byte local_8;
  
  bVar4 = false;
  bVar3 = false;
  iVar5 = _memcmp(param_1,DAT_005386d8,8);
  if (iVar5 == 0) {
    bVar3 = true;
  }
  else {
    iVar5 = _memcmp(param_1,DAT_005387d8,8);
    if (iVar5 == 0) {
      bVar4 = true;
    }
  }
  if (DAT_0052b400 != 0) {
    if (bVar3) {
      uVar6 = FUN_004dd2ba((ushort *)&param_2);
      pHVar7 = CreateSolidBrush(uVar6);
      return pHVar7;
    }
    if (bVar4) {
      uVar6 = FUN_004dd2ba((ushort *)&param_4);
      pHVar7 = CreateSolidBrush(uVar6);
      return pHVar7;
    }
  }
  if ((DAT_0052b3f8 != 0) && (DAT_0052b498 == DAT_0052bef8)) {
    uVar6 = MulDiv((param_4 >> 0x18) * 0x3b + (uint)(param_5 >> 8) * 0xb +
                   (param_4 >> 8 & 0xff) * 0x1e,7,0x639c);
    pbVar10 = &DAT_00526640 + (uVar6 & 0xffff) * 8;
    _DAT_005366b4 = (short)uVar6;
    uVar6 = MulDiv((param_2 >> 0x18) * 0x3b + (uint)(param_3 >> 8) * 0xb +
                   (param_2 >> 8 & 0xff) * 0x1e,7,0x639c);
    local_c = (uint)(ushort)local_c;
    _DAT_005366b8 = (undefined2)uVar6;
    pbVar9 = &DAT_00526640 + (uVar6 & 0xffff) * 8;
    do {
      bVar1 = *param_1;
      local_8 = *pbVar9;
      param_1 = param_1 + 1;
      pbVar9 = pbVar9 + 1;
      bVar2 = *pbVar10;
      local_8 = local_8 & bVar1;
      iVar5 = (int)(short)local_c._2_2_;
      local_c = CONCAT22(local_c._2_2_ + 1,(ushort)local_c);
      pbVar10 = pbVar10 + 1;
      local_20[iVar5] = ~bVar1 & bVar2 | local_8;
    } while (local_c._2_2_ < 8);
    param_1 = local_20;
  }
  pHVar7 = (HBRUSH)0x0;
  iVar5 = *(int *)param_1;
  if ((*(int *)(param_1 + 4) == iVar5) &&
     ((((hbm = DAT_00537b54, iVar5 == -1 || (hbm = DAT_00537b50, iVar5 == 0)) ||
       (hbm = DAT_00537b58, iVar5 == 0x55aa55aa)) ||
      ((hbm = DAT_00537b5c, iVar5 == -0x22882289 || (hbm = DAT_00537b60, iVar5 == 0x22882288)))))) {
    pHVar7 = CreatePatternBrush(hbm);
  }
  if (pHVar7 == (HBRUSH)0x0) {
    FUN_004c695f(param_1,local_18);
    LVar8 = SetBitmapBits(DAT_0052b5b4,0x10,local_18);
    if (LVar8 == 0) {
      pHVar7 = GetStockObject(2);
    }
    else {
      pHVar7 = CreatePatternBrush(DAT_0052b5b4);
    }
  }
  return pHVar7;
}


