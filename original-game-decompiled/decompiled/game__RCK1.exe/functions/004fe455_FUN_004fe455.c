
/* ==== FUN_004fe455 @ 004fe455 ==== 
 * signature: ushort * __stdcall FUN_004fe455(HWND param_1, ushort * param_2, undefined4 * param_3, byte * param_4, byte param_5, ushort param_6, int param_7, undefined1 param_8, undefined4 param_9)
 * body: 004fe455-004fee3b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_004fe455(HWND param_1,ushort *param_2,undefined4 *param_3,byte *param_4,byte param_5,
                     ushort param_6,int param_7,undefined1 param_8,undefined4 param_9)

{
  HWND pHVar1;
  ushort *puVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  HCURSOR dwNewLong;
  undefined4 uVar7;
  HWND pHVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  short sVar13;
  undefined4 unaff_EBP;
  ushort *puVar14;
  short sVar15;
  tagRECT *lpRect;
  byte local_180 [256];
  tagRECT local_80;
  int local_70;
  undefined *local_6c;
  undefined1 local_68 [12];
  short local_5c;
  int local_58;
  tagPOINT local_54;
  tagRECT local_4c;
  int local_3c;
  int local_38;
  tagRECT local_34;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  HWND local_14;
  uint local_10;
  ushort *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sVar13 = 0;
  sVar15 = 0;
  sVar3 = FUN_004db3f3(0);
  if (sVar3 == -1) {
    return (ushort *)0x0;
  }
  local_1c = *param_3;
  local_18 = param_3[1];
  local_70 = FUN_004feee0();
  pHVar8 = DAT_005387cc;
  local_54.y = 0;
  local_54.x = 0;
  if ((param_4 == (byte *)0x0) || (*param_4 == 0)) {
    sVar3 = 0;
  }
  else {
    iVar5 = FUN_004a8668(param_4 + 1,local_180,(ushort)*param_4);
    sVar3 = (short)iVar5;
  }
  local_180[sVar3] = 0;
  if (param_2 == (ushort *)0x0) {
    local_c = FUN_004a8c7f(0x9c);
  }
  else {
    local_c = param_2;
  }
  pHVar1 = DAT_00538554;
  if (local_c == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  DAT_00537858 = param_6 & 0xff;
  local_20 = 0;
  DAT_0052c3f0 = 0;
  local_3c = 0;
  local_14 = (HWND)0x0;
  switch(param_6) {
  case 0:
    if (DAT_00528958 == 0) {
      local_10 = 0x44cc0000;
      iVar5 = FUN_004b663e(0x21);
      sVar15 = (short)iVar5;
      iVar5 = FUN_004b663e(0x20);
      DAT_00537858 = DAT_00537858 | 0x1000;
      sVar13 = (short)iVar5;
    }
    else if (DAT_0052c370 == 0) {
      ClientToScreen(DAT_00538554,&local_54);
      local_10 = 0x84c800c0;
      local_14 = (HWND)0x1;
      iVar5 = FUN_004b663e(8);
      sVar15 = (short)iVar5;
      iVar5 = FUN_004b663e(7);
      local_3c = 1;
      sVar13 = (short)iVar5;
      pHVar8 = pHVar1;
    }
    else {
      local_10 = 0x44cc0040;
      iVar5 = FUN_004b663e(0x21);
      sVar15 = (short)iVar5;
      iVar5 = FUN_004b663e(0x20);
      sVar13 = (short)iVar5;
    }
    FUN_004b663e(4);
    break;
  case 1:
    local_10 = 0x80400000;
    local_14 = (HWND)0x1;
    if ((3 < DAT_005387c0) || ((DAT_005387c0 == 3 && (0x94 < DAT_005387c1)))) {
      local_10 = 0x80400004;
    }
    iVar5 = FUN_004b663e(8);
    sVar15 = (short)iVar5;
    iVar5 = 7;
    goto LAB_004fe784;
  case 2:
  case 3:
    local_10 = (-(uint)(DAT_00528958 == 0) & 0xc4000000) + 0x80800000;
    goto LAB_004fe778;
  case 4:
  case 0x10:
    local_10 = 0x44c80000;
    goto LAB_004fe771;
  case 5:
    local_10 = 0x84c800c0;
    local_14 = (HWND)0x1;
    if ((3 < DAT_005387c0) || ((DAT_005387c0 == 3 && (0x94 < DAT_005387c1)))) {
      local_10 = 0x84c800c4;
    }
    FUN_004b663e(4);
    iVar5 = FUN_004b663e(8);
    sVar15 = (short)iVar5;
    iVar5 = FUN_004b663e(7);
    local_3c = 1;
    sVar13 = (short)iVar5;
    break;
  default:
    uVar4 = param_6 & 0xf;
    if (uVar4 == 1) {
      DAT_0052c3f0 = 1;
      local_20 = 1;
      local_10 = 0x44c00000;
      local_14 = (HWND)0x8;
      pHVar8 = pHVar1;
      sVar13 = (short)DAT_0052c3bc;
      sVar15 = (short)DAT_0052c3c0;
    }
    else if (uVar4 == 3) {
      DAT_0052c3f0 = 1;
      local_10 = 0x44c00000;
      local_14 = (HWND)0x8;
      local_20 = 1;
      iVar5 = FUN_004b663e(0x21);
      iVar9 = FUN_004b663e(0x20);
      DAT_00537858 = DAT_00537858 | 0x1000;
      pHVar8 = pHVar1;
      sVar13 = (short)iVar9;
      sVar15 = (short)iVar5;
    }
    else {
      if (uVar4 == 5) {
        local_10 = 0x44800000;
        goto LAB_004fe778;
      }
      if (uVar4 == 0xf) {
        local_20 = 1;
        local_10 = 0x80800000;
        pHVar8 = pHVar1;
        sVar13 = 1;
        sVar15 = 1;
      }
    }
    break;
  case 8:
    local_10 = 0x44cd0000;
    FUN_004b663e(4);
    iVar5 = FUN_004b663e(0x21);
    sVar15 = (short)iVar5;
    iVar5 = FUN_004b663e(0x20);
    DAT_00537858 = DAT_00537858 | 0x1000;
    sVar13 = (short)iVar5;
    break;
  case 0xc:
    local_10 = 0x44c90000;
LAB_004fe771:
    FUN_004b663e(4);
LAB_004fe778:
    iVar5 = FUN_004b663e(6);
    sVar15 = (short)iVar5;
    iVar5 = 5;
LAB_004fe784:
    iVar5 = FUN_004b663e(iVar5);
    sVar13 = (short)iVar5;
  }
  local_34.bottom = 0;
  if ((local_10 & 0x80000000) != 0) {
    DAT_00537858 = DAT_00537858 | 0x2000;
    goto LAB_004fe7ec;
  }
  if (local_20 == 0) {
    if (DAT_00528958 != 0) {
      if (DAT_0052c370 == 0) {
        local_10 = local_10 & 0xbfffffff;
        local_10 = local_10 | 0x80000000;
        pHVar8 = DAT_00538554;
      }
      if (DAT_00528958 != 0) goto LAB_004fe7e1;
    }
    local_34.bottom = 1;
  }
  else {
    DAT_00537858 = DAT_00537858 | 0x4000;
  }
LAB_004fe7e1:
  ClientToScreen(pHVar8,&local_54);
LAB_004fe7ec:
  if (DAT_00528958 != 0) {
    DAT_00537858 = DAT_00537858 | 0x8000;
  }
  GetClientRect(pHVar8,&local_80);
  sVar3 = local_1c._2_2_ - (short)local_54.x;
  local_6 = (short)local_1c - (short)local_54.y;
  local_24 = local_10 & 0xc00000;
  if (local_24 == 0xc00000) {
    if (-(int)sVar3 != (int)sVar13 && (int)sVar3 <= -(int)sVar13) {
      sVar3 = -sVar13;
    }
    iVar5 = local_80.right - DAT_00528810;
    if (iVar5 < sVar3) {
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      sVar3 = (short)iVar5;
    }
    if (-(int)local_6 != (int)sVar15 && (int)local_6 <= -(int)sVar15) {
      local_6 = -sVar15;
    }
    iVar5 = local_80.bottom - DAT_00528814;
    if (iVar5 < local_6) {
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      local_6 = (short)iVar5;
    }
  }
  local_4c.left = (LONG)sVar3;
  local_4c.top = (LONG)local_6;
  local_4c.right = ((int)local_18._2_2_ - (int)local_1c._2_2_) + local_4c.left;
  local_4c.bottom = ((int)(short)local_18 - (int)(short)local_1c) + local_4c.top;
  FUN_004fd6e5((uint)(pHVar8 == DAT_005387cc),&local_4c,DAT_0052c3f0,local_10,(DWORD)local_14,
               local_18._2_2_ - local_1c._2_2_,(short)local_18 - (short)local_1c,&local_38,&local_58
              );
  sVar13 = (short)local_4c.left;
  DAT_0052c3ec = local_c;
  DAT_0052c3e8 = 1;
  local_6 = (short)local_4c.top;
  uVar12 = local_10;
  if ((_DAT_005387c0 == 3) && ((local_10 & 0x90000) != 0)) {
    uVar12 = local_10 & 0xfff6ffff;
  }
  if (param_1 == (HWND)0x0) {
    param_1 = CreateWindowExA((DWORD)local_14,DAT_00538760,(LPCSTR)local_180,uVar12,
                              (int)(short)local_4c.left,(int)(short)local_4c.top,local_38,local_58,
                              pHVar8,(HMENU)0x0,DAT_00538798,(LPVOID)0x0);
  }
  if (param_1 == (HWND)0x0) {
    DAT_0052c3e8 = 0;
    DAT_0052c3ec = (ushort *)0x0;
    local_c = (ushort *)0x0;
  }
  else {
    FUN_004dda4b(&local_6c);
    puVar14 = local_c + 0x41;
    piVar6 = FUN_004a8bb7(0x1a);
    *(int **)puVar14 = piVar6;
    if (piVar6 == (int *)0x0) {
      local_c = (ushort *)0x0;
    }
    else {
      *(HWND *)(*piVar6 + 0x10) = param_1;
      *(ushort *)(**(int **)puVar14 + 0x14) = DAT_00537858;
      *(ushort *)(**(int **)puVar14 + 0x16) = *(ushort *)(**(int **)puVar14 + 0x16) & 0xfffe;
      uVar4 = *(ushort *)(**(int **)puVar14 + 0x16);
      *(ushort *)(**(int **)puVar14 + 0x16) =
           ((ushort)(param_2 != (ushort *)0x0) * 2 ^ uVar4) & 2 ^ uVar4;
      *(ushort *)(**(int **)puVar14 + 0x16) = *(ushort *)(**(int **)puVar14 + 0x16) & 0xfffb;
      *(ushort *)(**(int **)puVar14 + 0x16) = *(ushort *)(**(int **)puVar14 + 0x16) & 0xfff7;
      uVar4 = *(ushort *)(**(int **)puVar14 + 0x16);
      *(ushort *)(**(int **)puVar14 + 0x16) = ((short)DAT_0052c3f0 << 4 ^ uVar4) & 0x10 ^ uVar4;
      if ((((local_34.bottom != 0) || (DAT_0052c370 != 0)) && (pHVar8 == DAT_005387cc)) &&
         ((local_10 & 0x40000000) != 0)) {
        *(byte *)(**(int **)puVar14 + 0x16) = *(byte *)(**(int **)puVar14 + 0x16) | 4;
      }
      SetPropA(param_1,(LPCSTR)(uint)DAT_0052821c,(HANDLE)0x1);
      SetWindowLongA(param_1,0x1e,(LONG)local_c);
      SetWindowLongA(param_1,0x22,DAT_00528780);
      SetWindowWord(param_1,0x26,(WORD)(local_10 >> 0x10));
      GetClientRect(param_1,&local_4c);
      FUN_004e0172((undefined2 *)&local_1c,(short)local_4c.left,(short)local_4c.top,
                   (short)local_4c.right,(short)local_4c.bottom);
      dwNewLong = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
      SetClassLongA(param_1,-0xc,(LONG)dwNewLong);
      DAT_00528f18 = 0;
      DAT_0052bef8 = GetDC(param_1);
      DAT_0052bf00 = DAT_0052bef8;
      FUN_004df20a(local_c);
      FUN_004df68f(local_18._2_2_ - local_1c._2_2_,(short)local_18 - (short)local_1c);
      FUN_0050088b((int)local_c,param_1);
      FUN_004db3cb(DAT_0052bef8);
      *(HWND *)(DAT_0052bef4 + 6) = param_1;
      FUN_004dba15((int)local_c,(ushort)param_5);
      FUN_004d5ff4();
      FUN_004d9e1c(1);
      local_c[0x36] = 0xc;
      *(int *)(local_c + 0x3f) = (int)(short)param_6;
      *(undefined1 *)((int)local_c + 0x6f) = 0;
      *(undefined1 *)(local_c + 0x38) = param_8;
      *(undefined1 *)((int)local_c + 0x71) = 0;
      uVar7 = FUN_004db622(sVar13,local_6,(short)local_38 + sVar13,local_6 + (short)local_58);
      *(undefined4 *)(local_c + 0x39) = uVar7;
      GetClientRect(param_1,(LPRECT)local_68);
      ClientToScreen(param_1,(LPPOINT)local_68);
      ClientToScreen(param_1,(LPPOINT)(local_68 + 8));
      uVar7 = FUN_004db622(local_68._0_2_,local_68._4_2_,local_68._8_2_,local_5c);
      *(undefined4 *)(local_c + 0x3b) = uVar7;
      uVar7 = FUN_004db622(local_68._0_2_,local_68._4_2_,local_68._8_2_,local_5c);
      *(undefined4 *)(local_c + 0x3d) = uVar7;
      puVar11 = (undefined4 *)**(int **)puVar14;
      *puVar11 = local_1c;
      puVar11[1] = local_18;
      local_14 = *(HWND *)(**(int **)puVar14 + 0x10);
      GetWindowRect(local_14,&local_34);
      sVar13 = (short)local_34.bottom - (short)local_34.top;
      sVar15 = (short)local_34.right - (short)local_34.left;
      GetClientRect(local_14,&local_34);
      local_6 = ((short)local_34.top - (short)local_34.bottom) + sVar13;
      sVar13 = (sVar15 - (short)local_34.right) + (short)local_34.left;
      if (local_6 < 0) {
        local_6 = 0;
      }
      if (sVar13 < 0) {
        sVar13 = 0;
      }
      lpRect = &local_34;
      pHVar8 = GetParent(local_14);
      GetClientRect(pHVar8,lpRect);
      iVar9 = FUN_004b663e(0x20);
      iVar10 = FUN_004b663e(0x21);
      puVar2 = local_c;
      iVar5 = **(int **)puVar14;
      *(short *)(iVar5 + 8) = -(short)iVar10;
      *(short *)(iVar5 + 10) = -(short)iVar9;
      *(short *)(iVar5 + 0xc) = (-local_6 - (short)local_34.top) + (short)local_34.bottom;
      *(short *)(iVar5 + 0xe) = (-(short)local_34.left - sVar13) + (short)local_34.right;
      if ((param_4 == (byte *)0x0) || (*param_4 == 0)) {
        puVar11 = FUN_004a8bb7(1);
        *(undefined4 **)(puVar2 + 0x43) = puVar11;
        if (puVar11 != (undefined4 *)0x0) {
          *(undefined1 *)*puVar11 = 0;
        }
      }
      else {
        puVar11 = FUN_004a8bb7(*param_4 + 1);
        *(undefined4 **)(puVar2 + 0x43) = puVar11;
        if (puVar11 != (undefined4 *)0x0) {
          FUN_004e1005(param_4,(byte *)*puVar11);
        }
      }
      local_c[0x45] = 0;
      local_c[0x46] = 0;
      local_c[0x47] = 0;
      local_c[0x4a] = 0;
      local_c[0x4b] = 0;
      *(undefined4 *)(local_c + 0x4c) = param_9;
      DAT_0052c3e8 = 0;
      DAT_0052c3ec = (ushort *)0x0;
      if (local_3c == 0) {
        if ((local_10 & 0x80000) != 0) {
          FUN_004fd8f8(param_1);
        }
      }
      else {
        FUN_0042fd8b();
      }
      if ((_DAT_005387c0 == 3) && (0x40 < local_38)) {
        uVar12 = GetWindowLongA(param_1,-0x10);
        if ((local_10 & 0x90000) != 0) {
          SetWindowLongA(param_1,-0x10,uVar12 & 0xfff6ffff | local_10 & 0x90000);
          SetWindowPos(param_1,(HWND)0x0,0,0,0,0,0x37);
        }
      }
      *(undefined4 *)(local_c + 0x48) = *DAT_00538784;
      *DAT_00538784 = local_c;
      DAT_00537458 = 0;
      if (param_7 == -1) {
        if ((param_5 != 0) && (FUN_004fe0fc((int)local_c,1,(uint)(local_20 == 0),1), local_20 == 0))
        {
          FUN_004fe1e6(local_70,(int)local_c,(uint)((local_10 & 0x80000000) == 0));
        }
      }
      else {
        FUN_00500012((int)local_c,param_7);
        if (param_5 != 0) {
          FUN_004fe0fc((int)local_c,1,1,1);
        }
      }
      FUN_004c1dfa();
      FUN_004e006e(local_6c);
      FUN_0043fb02();
      if ((param_5 != 0) && ((*(byte *)(**(int **)puVar14 + 0x16) & 4) != 0)) {
        FUN_004637c8(param_1);
      }
      DAT_0052c370 = 0;
    }
  }
  return local_c;
}


