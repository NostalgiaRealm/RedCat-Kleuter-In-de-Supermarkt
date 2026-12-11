
/* ==== FUN_004c24cc @ 004c24cc ==== 
 * signature: undefined __stdcall FUN_004c24cc(int * param_1, int param_2, int param_3)
 * body: 004c24cc-004c2b38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c24cc(int *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  short extraout_AX;
  LPVOID pvVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_EBP;
  bool bVar10;
  CHAR local_60 [40];
  short local_38 [2];
  short local_34;
  short local_30 [2];
  short local_2c;
  undefined4 local_28;
  undefined4 local_24;
  short local_1e;
  undefined4 local_1c;
  HDC local_18;
  short local_14;
  undefined2 local_12;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  puVar1 = (undefined2 *)*param_1;
  local_a = puVar1[6] - puVar1[4];
  local_8 = puVar1[7] - puVar1[5];
  if ((*(byte *)(param_2 + 0x14) & 2) == 0) {
    puVar1[0x1f] = 1;
    puVar1[0x20] = 9999;
  }
  else {
    puVar1[0x1f] = *(undefined2 *)(param_2 + 0x18);
    puVar1[0x20] = *(undefined2 *)(param_2 + 0x1a);
  }
  local_10 = -1;
  local_c = 0;
  local_e = 0;
  local_6 = 100;
  local_1c = *(HGLOBAL *)(param_2 + 8);
  if (local_1c == (HGLOBAL)0x0) goto LAB_004c2666;
  pvVar6 = GlobalLock(local_1c);
  if (pvVar6 != (LPVOID)0x0) {
    _memset(&DAT_00537cb0,0,0x94);
    uVar5 = *(ushort *)((int)pvVar6 + 0x24);
    if (0x93 < uVar5) {
      uVar5 = 0x94;
    }
    FUN_004a9151(pvVar6,&DAT_00537cb0,(uint)uVar5);
    *(uint *)(puVar1 + 0x2f) = DAT_00537cd8;
    *(int *)(puVar1 + 0x31) = (int)DAT_00537cdc;
    *(int *)(puVar1 + 0x33) = (int)DAT_00537cde;
    *(int *)(puVar1 + 0x35) = (int)DAT_00537ce0;
    *(int *)(puVar1 + 0x37) = (int)DAT_00537ce2;
    *(int *)(puVar1 + 0x39) = (int)DAT_00537ce4;
    if ((DAT_00537cd8 & 0x10) != 0) {
      local_6 = DAT_00537ce4;
    }
    if ((DAT_00537cd8 & 4) != 0) {
      local_c = DAT_00537ce0;
    }
    if ((DAT_00537cd8 & 8) != 0) {
      local_e = DAT_00537ce2;
    }
    if ((((local_e == 0) || (local_c == 0)) && ((DAT_00537cd8 & 2) != 0)) &&
       (*(HGLOBAL *)(param_2 + 0xc) != (HGLOBAL)0x0)) {
      FUN_004c22c8(*(HGLOBAL *)(param_2 + 0xc),DAT_00537cde,&local_e,&local_c);
    }
    if (param_3 == 0) {
      if ((DAT_00537cd8 & 1) == 0) goto LAB_004c265d;
    }
    else {
      DAT_00537cdc = 2;
      if (local_8 <= local_a) {
        DAT_00537cdc = 1;
      }
    }
    local_10 = DAT_00537cdc;
  }
LAB_004c265d:
  GlobalUnlock(local_1c);
LAB_004c2666:
  DAT_00537d74 = 1;
  _DAT_00537d84 = 0;
  _DAT_00537d80 = 0;
  local_18 = *(HDC *)(param_2 + 0x10);
  if (local_18 == (HDC)0x0) {
    puVar1[0x21] = *(undefined2 *)(param_2 + 0x20);
    if (puVar1[2] == 0) {
      puVar1[3] = 0x48;
      puVar1[2] = 0x48;
    }
    if (puVar1[6] == 0) {
      puVar1[7] = 0x240;
      puVar1[6] = 0x2d0;
    }
    if (puVar1[10] == 0) {
      puVar1[0xb] = 0x240;
      puVar1[10] = 0x2d0;
    }
    DAT_00537d7a = 0x48;
    DAT_00537d78 = 0x48;
  }
  else {
    uVar7 = GetDeviceCaps(local_18,0x26);
    _DAT_0052b410 = (uVar7 & 0x200) >> 9;
    iVar8 = Escape(local_18,0xe,0,(LPCSTR)0x0,&local_28);
    if (iVar8 != 0) {
      _DAT_00537d80 = local_28;
      _DAT_00537d84 = local_24;
      DAT_00537d74 = 1 << ((byte)local_28 & 0x1f);
    }
    iVar8 = GetDeviceCaps(local_18,0);
    *puVar1 = (short)iVar8;
    iVar8 = GetDeviceCaps(local_18,0x5a);
    puVar1[2] = (short)iVar8;
    local_1e = (short)iVar8;
    iVar8 = GetDeviceCaps(local_18,0x58);
    extraout_AX = (short)iVar8;
    puVar1[3] = extraout_AX;
    if (local_6 != 100) {
      iVar8 = MulDiv((int)local_1e,100,(int)local_6);
      puVar1[2] = (short)iVar8;
      iVar8 = MulDiv((int)extraout_AX,100,(int)local_6);
      puVar1[3] = (short)iVar8;
    }
    iVar8 = GetDeviceCaps(local_18,10);
    local_a = (short)iVar8;
    iVar8 = GetDeviceCaps(local_18,8);
    if ((local_10 == -1) && (local_10 = 1, local_a <= (short)iVar8)) {
      local_10 = 2;
    }
    local_8 = (short)iVar8;
    iVar8 = Escape(local_18,0xc,0,(LPCSTR)0x0,local_38);
    sVar2 = local_e;
    sVar3 = local_34;
    sVar4 = local_38[0];
    if (((iVar8 == 0) && (sVar3 = local_a, sVar4 = local_8, local_c != 0)) &&
       (sVar3 = local_a, sVar4 = local_8, local_e != 0)) {
      if (local_10 != 1) {
        local_e = local_c;
        local_c = sVar2;
      }
      iVar8 = MulDiv((int)extraout_AX,(int)local_e,0xfe);
      local_1c._2_2_ = (short)iVar8;
      iVar8 = MulDiv((int)local_1e,(int)local_c,0xfe);
      sVar3 = (short)iVar8;
      sVar4 = local_1c._2_2_;
    }
    local_1c._2_2_ = sVar4;
    local_10 = sVar3;
    iVar8 = Escape(local_18,0xd,0,(LPCSTR)0x0,local_30);
    if (iVar8 == 0) {
      puVar1[9] = (short)(((int)local_8 - (int)local_1c._2_2_) / 2);
      local_2c = (short)(((int)local_a - (int)local_10) / 2);
    }
    else {
      puVar1[9] = -local_30[0];
      local_2c = -local_2c;
    }
    puVar1[8] = local_2c;
    if (local_6 != 100) {
      iVar9 = (int)local_6;
      iVar8 = MulDiv((int)(short)puVar1[9],100,iVar9);
      puVar1[9] = (short)iVar8;
      iVar8 = MulDiv((int)(short)puVar1[8],100,iVar9);
      puVar1[8] = (short)iVar8;
      iVar8 = MulDiv((int)local_1c._2_2_,100,iVar9);
      local_1c._2_2_ = (short)iVar8;
      iVar8 = MulDiv((int)local_10,100,iVar9);
      local_10 = (short)iVar8;
      iVar8 = MulDiv((int)local_8,100,iVar9);
      local_8 = (short)iVar8;
      iVar8 = MulDiv((int)local_a,100,iVar9);
      local_a = (short)iVar8;
    }
    puVar1[0xb] = puVar1[9] + local_1c._2_2_;
    puVar1[10] = puVar1[8] + local_10;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = local_a;
    puVar1[7] = local_8;
    iVar8 = Escape(local_18,0x14,0,(LPCSTR)0x0,local_60);
    bVar10 = false;
    if (iVar8 != 0) {
      iVar8 = lstrcmpiA(local_60,s_PostScript_0052b4e0);
      bVar10 = iVar8 == 0;
    }
    puVar1[0xc] = 0x300;
    if (!bVar10) {
      puVar1[0xc] = 0;
    }
    iVar9 = 0xfe;
    iVar8 = GetDeviceCaps(local_18,6);
    iVar8 = MulDiv(0x4b0,iVar8,iVar9);
    puVar1[0xd] = (short)iVar8;
    iVar9 = 0xfe;
    iVar8 = GetDeviceCaps(local_18,4);
    iVar8 = MulDiv(0x4b0,iVar8,iVar9);
    puVar1[0xe] = (short)iVar8;
    if (((byte)DAT_0052815c & 0x20) == 0) {
      _DAT_00537d54 = *(undefined4 *)(puVar1 + 6);
      _DAT_00537d50 = *(undefined4 *)(puVar1 + 4);
      _DAT_00537d8c = *(undefined4 *)(puVar1 + 6);
      _DAT_00537d88 = *(undefined4 *)(puVar1 + 4);
      DAT_00537d7a = puVar1[3];
      DAT_00537d78 = puVar1[2];
    }
    else {
      DAT_00537d7a = puVar1[3];
      DAT_00537d78 = puVar1[2];
      _DAT_00537d50 = *(undefined4 *)(puVar1 + 4);
      _DAT_00537d54 = *(undefined4 *)(puVar1 + 6);
      if (local_6 != 100) {
        FUN_004c2460(&DAT_00537d50,100,100,local_6,local_6);
      }
      FUN_004c2460(puVar1 + 4,DAT_00537d7a,DAT_00537d78,0x48,0x48);
      _DAT_00537d8c = *(undefined4 *)(puVar1 + 6);
      _DAT_00537d88 = *(undefined4 *)(puVar1 + 4);
      FUN_004c2460(puVar1 + 8,DAT_00537d7a,DAT_00537d78,0x48,0x48);
      puVar1[3] = 0x48;
      puVar1[2] = 0x48;
    }
    if ((*(byte *)(param_2 + 0x14) & 0x10) == 0) {
      local_12 = *(undefined2 *)(param_2 + 0x20);
      iVar8 = Escape(local_18,0x11,2,(LPCSTR)&local_12,&local_14);
      if ((iVar8 == 0) || (local_14 == 0)) {
        puVar1[0x21] = *(undefined2 *)(param_2 + 0x20);
      }
      else {
        puVar1[0x21] = 1;
      }
      _DAT_0052b4bc = 1;
    }
    else {
      local_12 = 1;
      Escape(local_18,0x11,4,(LPCSTR)&local_12,&local_14);
      puVar1[0x21] = 1;
      _DAT_0052b4bc = *(undefined2 *)(param_2 + 0x20);
    }
  }
  *(undefined1 *)((int)puVar1 + 0x1f) = 0;
  *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(puVar1 + 1);
  *(undefined4 *)(puVar1 + 0x12) = *(undefined4 *)(puVar1 + 3);
  *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(puVar1 + 5);
  puVar1[0x16] = puVar1[7];
  return;
}


