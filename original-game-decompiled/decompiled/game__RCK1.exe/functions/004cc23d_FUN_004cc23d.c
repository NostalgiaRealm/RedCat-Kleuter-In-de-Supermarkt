
/* ==== FUN_004cc23d @ 004cc23d ==== 
 * signature: uint __stdcall FUN_004cc23d(int param_1, uint * param_2, undefined4 param_3, undefined4 param_4, ushort param_5)
 * body: 004cc23d-004cc574
 */

uint FUN_004cc23d(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,ushort param_5)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  HGDIOBJ pvVar4;
  uint uVar5;
  HBITMAP pHVar6;
  void *pvVar7;
  undefined4 unaff_EBP;
  uint uVar8;
  undefined1 local_48 [16];
  undefined2 local_38;
  undefined2 local_36;
  int local_30;
  uint local_2c;
  void *local_28;
  HGLOBAL local_24;
  HGDIOBJ local_20;
  int local_1c;
  ushort *local_18;
  undefined2 local_14;
  ushort uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  ushort local_c;
  ushort uStack_a;
  ushort local_8;
  ushort uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar8 = 0;
  bVar2 = false;
  local_1c = 0;
  local_24 = (HGLOBAL)0x0;
  local_20 = (HGDIOBJ)0x0;
  local_18 = (ushort *)0x0;
  uStack_10 = 0;
  uStack_e = 0;
  if (((param_1 == 0) || (param_2 == (uint *)0x0)) || (-1 < *(short *)(param_1 + 4))) {
    param_1 = CONCAT22(uStack_12,local_14);
    goto LAB_004cc4d1;
  }
  local_2c = (uint)((short)param_2[1] < 0);
  if ((-1 < *(short *)(param_1 + 4)) || (*(short *)(param_1 + 0xe) != -0x4000)) goto LAB_004cc4d1;
  if (((*(ushort *)(param_1 + 0x32) & 0x20) == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    local_1c = 0;
  }
  else {
    local_1c = 1;
  }
  if (((*(ushort *)(param_1 + 0x32) & 0x400) == 0) && (*(HANDLE *)(param_1 + 0x3c) != (HANDLE)0x0))
  {
    bVar2 = true;
    iVar3 = GetObjectA(*(HANDLE *)(param_1 + 0x3c),0x18,local_48);
    if (iVar3 == 0) goto LAB_004cc2e2;
  }
  else {
LAB_004cc2e2:
    bVar2 = false;
  }
  if ((local_1c != 0) || (bVar2)) {
    if (bVar2) {
      local_20 = FUN_004b7948(param_1);
    }
    if ((local_2c == 0) || ((param_5 & 0x100) != 0)) {
      local_38 = 1;
      param_5 = param_5 | 4;
      local_36 = 1;
    }
    else if ((param_5 & 0x200) == 0) {
      if ((param_5 & 0x400) != 0) {
        local_38 = 1;
        param_5 = param_5 | 4;
        local_36 = 8;
      }
    }
    else {
      local_38 = 1;
      param_5 = param_5 | 4;
      local_36 = 4;
    }
    if (bVar2) {
      iVar3 = FUN_004cac1b(*(HBITMAP *)(param_1 + 0x3c),(int)local_48,&local_24,
                           (undefined4 *)&uStack_10);
      if (iVar3 == 0) goto LAB_004cc4d1;
    }
    else {
      FUN_004c8550(param_1,(undefined4 *)&uStack_10,&local_28);
    }
    DAT_0053683c = *(int *)CONCAT22(uStack_e,uStack_10) + CONCAT22(uStack_e,uStack_10);
    iVar3 = FUN_004cadd7(CONCAT22(uStack_e,uStack_10),&local_c,&local_8,&uStack_a,&uStack_12,
                         &uStack_6,&local_30);
    if (iVar3 != 0) {
      if ((local_1c != 0) && (local_30 != 0)) {
        local_30 = 0;
        uStack_6 = (ushort)(0xffff / (ulonglong)(longlong)(int)(uint)uStack_12);
      }
      local_18 = FUN_004a8c7f((uint)uStack_12 * (uint)uStack_6);
      iVar3 = DAT_0053683c;
      uVar5 = 0;
      if (local_18 != (ushort *)0x0) {
        if ((param_5 & 0x10) != 0) {
          if ((bVar2) && (*(int *)(CONCAT22(uStack_e,uStack_10) + 0x20) != 0)) {
            do {
              *(short *)(iVar3 + uVar5 * 2) = (short)uVar5;
              uVar5 = (uint)(ushort)((short)uVar5 + 1);
            } while (uVar5 < *(uint *)(CONCAT22(uStack_e,uStack_10) + 0x20));
          }
          if ((*(byte *)(param_1 + 0x33) & 1) != 0) {
            param_5 = param_5 | 0x20;
          }
        }
        uVar1 = *(undefined4 *)(param_1 + 10);
        *(undefined4 *)((int)param_2 + 6) = *(undefined4 *)(param_1 + 6);
        *(undefined4 *)((int)param_2 + 10) = uVar1;
        if (local_2c == 0) {
          pvVar7 = (void *)0x0;
          if (!bVar2) {
            pvVar7 = local_28;
          }
          pHVar6 = (HBITMAP)0x0;
          if (bVar2) {
            pHVar6 = *(HBITMAP *)(param_1 + 0x3c);
          }
          uVar8 = FUN_004cbb20(pHVar6,pvVar7,(LPBITMAPINFO)CONCAT22(uStack_e,uStack_10),local_18,
                               param_2,local_8,uStack_a,uStack_12,uStack_6,local_c,(byte)param_5);
        }
        else {
          pvVar7 = (void *)0x0;
          if (!bVar2) {
            pvVar7 = local_28;
          }
          pHVar6 = (HBITMAP)0x0;
          if (bVar2) {
            pHVar6 = *(HBITMAP *)(param_1 + 0x3c);
          }
          uVar8 = FUN_004cbcc5(pHVar6,pvVar7,(LPBITMAPINFO)CONCAT22(uStack_e,uStack_10),local_18,
                               param_2,local_8,uStack_a,uStack_12,uStack_6,local_c,param_5);
          if ((uVar8 != 0) && (*(short *)((int)param_2 + 0xe) == -0x4000)) {
            *(byte *)((int)param_2 + 0x32) = *(byte *)((int)param_2 + 0x32) | 0x10;
          }
        }
      }
    }
  }
LAB_004cc4d1:
  if (local_18 != (ushort *)0x0) {
    FUN_004a8d9f((uint)local_18);
  }
  if (local_24 != (HGLOBAL)0x0) {
    FUN_004cac99(local_24);
  }
  if ((uVar8 != 0) && ((param_5 & 0x41) != 0)) {
    if (bVar2) {
      if ((param_5 & 1) != 0) {
        DeleteObject(*(HGDIOBJ *)(param_1 + 0x3c));
      }
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    else if (local_1c != 0) {
      FUN_004b7e0d((undefined4 *)(param_1 + 0x34));
      if ((((param_5 & 1) != 0) &&
          (FUN_004a8dbe(*(uint **)(param_1 + 0x48)), (*(byte *)(param_1 + 0x33) & 4) != 0)) &&
         (*(HGDIOBJ *)(param_1 + 0x3c) != (HGDIOBJ)0x0)) {
        DeleteObject(*(HGDIOBJ *)(param_1 + 0x3c));
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xf8df;
    }
  }
  if (local_20 != (HGDIOBJ)0x0) {
    pvVar4 = FUN_004c6867(*(HDC *)(param_1 + 0x38),local_20);
    *(HGDIOBJ *)(param_1 + 0x40) = pvVar4;
  }
  return uVar8;
}


