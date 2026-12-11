
/* ==== FUN_004cbcc5 @ 004cbcc5 ==== 
 * signature: uint __stdcall FUN_004cbcc5(HBITMAP param_1, void * param_2, LPBITMAPINFO param_3, void * param_4, uint * param_5, ushort param_6, ushort param_7, ushort param_8, ushort param_9, short param_10, ushort param_11)
 * body: 004cbcc5-004cc15f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004cbcc5(HBITMAP param_1,void *param_2,LPBITMAPINFO param_3,void *param_4,uint *param_5,
                 ushort param_6,ushort param_7,ushort param_8,ushort param_9,short param_10,
                 ushort param_11)

{
  void *pvVar1;
  uint *puVar2;
  ushort *puVar3;
  void *pvVar4;
  undefined1 uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  HDC hdc;
  short sVar9;
  ushort *puVar10;
  uint local_14;
  HDC local_10;
  code *local_c;
  ushort local_6;
  
  local_14 = 0;
  local_c = (code *)0x0;
  DAT_00536834 = *(uint **)((int)param_5 + 0x2a);
  if ((param_11 & 2) == 0) {
    if (((param_11 & 4) == 0) || (param_10 == 0x18)) {
      if (((param_11 & 0x1800) != 0) || (param_10 == 0x18)) {
        if ((param_11 & 0x1000) == 0) {
          *(undefined2 *)(param_5 + 4) = 1;
          local_c = FUN_004cb75a;
          *(undefined2 *)((int)param_5 + 0x22) = 4;
        }
        else {
          local_c = FUN_004cb5a1;
          *(undefined2 *)(param_5 + 4) = 2;
          *(undefined2 *)((int)param_5 + 0x22) = 3;
        }
        *(undefined2 *)(param_5 + 8) = 0x20;
        *(undefined2 *)(param_5 + 9) = 8;
        *(undefined2 *)((int)param_5 + 0x1e) = 0x10;
      }
    }
    else {
      *(undefined2 *)(param_5 + 4) = 1;
      *(undefined2 *)((int)param_5 + 0x1e) = 0;
      *(undefined2 *)((int)param_5 + 0x22) = 1;
      *(short *)(param_5 + 8) = param_10;
      *(short *)(param_5 + 9) = param_10;
      if ((param_11 & 0x10) == 0) {
        if (param_10 == 8) {
          DAT_00536834 = (uint *)FUN_004cb97f(*(int **)((int)param_5 + 0x2a),0x100,DAT_0053683c);
          local_c = FUN_004cba33;
        }
        else if (param_10 == 1) {
          DAT_00536834 = (uint *)FUN_004cb97f(*(int **)((int)param_5 + 0x2a),2,DAT_0053683c);
          local_c = FUN_004cba9f;
        }
        else if (param_10 == 4) {
          DAT_00536834 = (uint *)FUN_004cb97f(*(int **)((int)param_5 + 0x2a),0x10,DAT_0053683c);
          local_c = FUN_004cbad1;
        }
      }
      else if (param_10 == 8) {
        local_c = FUN_004cba33;
        if ((param_11 & 0x20) == 0) {
          local_c = FUN_004cba5f;
        }
      }
      else if (param_10 == 1) {
        local_c = FUN_004cba9f;
        if ((param_11 & 0x20) == 0) {
          local_c = FUN_004cba7c;
        }
      }
      else if ((param_10 == 4) && (local_c = FUN_004cbad1, (param_11 & 0x20) == 0)) {
        local_c = FUN_004cbb00;
      }
    }
  }
  else {
    *(undefined2 *)(param_5 + 4) = 1;
    if (*(short *)((int)param_5 + 0x1e) == 0x10) {
      if ((short)param_5[8] == 0x20) {
        local_c = FUN_004cb75a;
      }
      else if ((short)param_5[8] == 0x10) {
        local_c = FUN_004cb379;
      }
    }
    else {
      puVar2 = param_5 + 8;
      if (((short)*puVar2 != 8) && ((short)*puVar2 != 4)) {
        *(undefined2 *)((int)param_5 + 0x22) = 1;
        *(short *)puVar2 = 8;
      }
      if ((short)*puVar2 == 8) {
        FUN_004cb2da(1 << ((byte)param_10 & 0x1f),'\0');
        local_c = FUN_004cae4d;
      }
      else if ((short)*puVar2 == 4) {
        FUN_004cb237(1 << ((byte)param_10 & 0x1f));
        local_c = FUN_004caff2;
      }
      uVar5 = DAT_00536738;
      if (((param_10 == 4) && (param_1 != (HBITMAP)0x0)) &&
         (*(byte *)(DAT_0053683c + 0x1e) < *(byte *)(DAT_0053683c + 0x22))) {
        DAT_00536738 = DAT_00536737;
        DAT_00536737 = uVar5;
      }
    }
  }
  FUN_004cad4b((short)param_5[8],param_6,&local_6);
  if ((short)param_5[4] == 2) {
    iVar7 = (uint)param_7 * (uint)param_6 * 3;
  }
  else {
    iVar7 = (uint)local_6 * (uint)param_7;
  }
  *(int *)((int)param_5 + 0x12) = iVar7;
  if ((param_11 & 4) != 0) {
    *(ushort *)(param_5 + 1) = local_6 | 0x8000;
  }
  if (local_c != (code *)0x0) {
    DAT_00536830 = param_10;
    DAT_00536728 = param_6;
    puVar10 = (ushort *)*param_5;
    if (((uint)puVar10 & 0xffff0000) == 0) {
      puVar10 = (ushort *)0x0;
      *param_5 = 0;
    }
    uVar6 = (ushort)param_5[1] & 0x3fff;
    if (uVar6 < local_6) {
      if (((uint)puVar10 & 0xffff0000) != 0) {
        if ((param_11 & 8) != 0) {
          return 0;
        }
        FUN_004a8d9f((uint)puVar10);
      }
      puVar10 = (ushort *)0x0;
      *param_5 = 0;
    }
    else if (local_6 < uVar6) {
      local_6 = uVar6;
    }
    puVar2 = *(uint **)((int)param_5 + 0x2a);
    if ((puVar2 != (uint *)0x0) && (DAT_00536834 != puVar2)) {
      FUN_00429cd6(puVar2);
    }
    *(uint **)((int)param_5 + 0x2a) = DAT_00536834;
    *(undefined4 *)((int)param_5 + 0x26) = 0;
    *(undefined4 *)((int)param_5 + 0x2e) = 0;
    *(ushort *)(param_5 + 1) = local_6 | 0x8000;
    *(undefined4 *)((int)param_5 + 0x16) = 0x48;
    *(undefined4 *)((int)param_5 + 0x1a) = 0x48;
    if (puVar10 == (ushort *)0x0) {
      puVar10 = FUN_004a8c7f((uint)local_6 * (uint)param_7);
      *param_5 = (uint)puVar10;
      if (puVar10 == (ushort *)0x0) {
        return 0;
      }
    }
    if (param_1 == (HBITMAP)0x0) {
      local_14 = (uint)(ushort)(param_9 * param_8) << 0x10;
      param_2 = (void *)((int)param_2 + (uint)param_8 * (uint)param_7);
    }
    for (; param_7 != 0; param_7 = param_7 - param_9) {
      if (param_7 < param_9) {
        local_14 = (uint)(ushort)(param_7 * param_8) << 0x10;
        param_9 = param_7;
      }
      if (param_1 == (HBITMAP)0x0) {
        uVar8 = (uint)param_9;
        param_2 = (void *)((int)param_2 - (local_14 >> 0x10));
        FID_conflict__memcpy(param_4,param_2,local_14 >> 0x10);
      }
      else {
        local_10 = (HDC)0x0;
        if (_DAT_0052bedc != 0) {
          local_10 = GetDC((HWND)0x0);
        }
        hdc = DAT_0052bef8;
        if (local_10 != (HDC)0x0) {
          hdc = local_10;
        }
        uVar8 = GetDIBits(hdc,param_1,(uint)param_7 - (uint)param_9,(uint)param_9,param_4,param_3,
                          (uint)((param_11 & 0x10) != 0));
        uVar8 = uVar8 & 0xffff;
        if (local_10 != (HDC)0x0) {
          ReleaseDC((HWND)0x0,local_10);
        }
      }
      pvVar1 = (void *)((int)param_4 + (uVar8 - 1) * (uint)param_8);
      puVar3 = DAT_0053672c;
      pvVar4 = DAT_00536838;
      for (sVar9 = (short)uVar8; DAT_0053672c = puVar10, DAT_00536838 = pvVar1, sVar9 != 0;
          sVar9 = sVar9 + -1) {
        puVar10 = (ushort *)((int)DAT_0053672c + (uint)local_6);
        pvVar1 = (void *)((int)DAT_00536838 - (uint)param_8);
        (*local_c)();
        puVar3 = DAT_0053672c;
        pvVar4 = DAT_00536838;
      }
      puVar10 = DAT_0053672c;
      DAT_0053672c = puVar3;
      DAT_00536838 = pvVar4;
    }
    local_14 = 1;
  }
  return local_14;
}


