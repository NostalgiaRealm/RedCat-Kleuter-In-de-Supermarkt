
/* ==== FUN_004aaa19 @ 004aaa19 ==== 
 * signature: undefined __stdcall FUN_004aaa19(void)
 * body: 004aaa19-004aad8f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004aaa19(void)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  HMENU pHVar4;
  byte *pbVar5;
  undefined2 extraout_var;
  HWND hWnd;
  BOOL BVar6;
  UINT UVar7;
  short sVar8;
  byte abStackY_88230 [557024];
  byte local_230 [384];
  byte local_b0 [128];
  undefined4 local_30 [7];
  short *local_14;
  int local_10;
  int local_c;
  short local_8;
  short local_6;
  
  local_8 = 0;
  local_c = 0;
  FUN_004a9a87(local_30);
  local_6 = *(short *)(DAT_0052abac + 0x84);
  if (local_6 != 0) {
    FUN_004aae4b(0);
    iVar3 = GetMenuItemCount(DAT_0052e104);
    if (iVar3 != *(short *)(DAT_0052abac + 0x84)) {
      local_8 = 1;
    }
    sVar8 = 0;
    if (0 < *(short *)(DAT_0052abac + 0x84)) {
      UVar7 = (UINT)local_8;
      do {
        GetMenuStringA(DAT_0052e104,UVar7,(LPSTR)(local_230 + sVar8 * 0x10),0x10,0x400);
        pHVar4 = GetSubMenu(DAT_0052e104,UVar7);
        if (pHVar4 == *(HMENU *)(DAT_0052abac + 0x11a)) {
          RemoveMenu(DAT_0052e104,UVar7,0x400);
        }
        else {
          DeleteMenu(DAT_0052e104,UVar7,0x400);
        }
        iVar3 = (int)sVar8;
        sVar8 = sVar8 + 1;
        *(undefined4 *)(DAT_0052abac + 0xb6 + iVar3 * 4) = 0;
      } while (sVar8 < *(short *)(DAT_0052abac + 0x84));
    }
    *(undefined2 *)(DAT_0052abac + 0x84) = 0;
  }
  if (DAT_00529158 != 0) {
    UVar7 = (UINT)local_8;
    pHVar4 = GetSubMenu(DAT_0052e104,UVar7);
    if (pHVar4 != *(HMENU *)(DAT_0052abac + 0x11a)) {
      InsertMenuA(DAT_0052e104,UVar7,0x410,*(UINT_PTR *)(DAT_0052abac + 0x11a),
                  (LPCSTR)(DAT_0052abac + 0x120));
    }
  }
  local_14 = *(short **)*DAT_005387a4;
  *(short *)(DAT_0052abac + 0x84) = (short)((ulonglong)(uint)(int)*local_14 / 6);
  if ((local_6 != *(short *)(DAT_0052abac + 0x84)) || (_DAT_005387c0 == 3)) {
    local_c = 1;
  }
  local_6 = 0;
  if (0 < *(short *)(DAT_0052abac + 0x84)) {
    do {
      iVar3 = (int)local_6;
      piVar1 = *(int **)(local_14 + iVar3 * 3 + 3);
      puVar2 = (undefined2 *)*piVar1;
      *(undefined2 *)(DAT_0052abac + 0x86 + iVar3 * 2) = *puVar2;
      if ((DAT_00529158 == 0) || (local_6 != 0)) {
        pHVar4 = CreateMenu();
        *(HMENU *)(DAT_0052abac + 0xb6 + iVar3 * 4) = pHVar4;
        sVar8 = FUN_004aa126((int)piVar1,*(short *)*piVar1,0);
        FUN_004aa25e(piVar1,*(HMENU *)(DAT_0052abac + 0xb6 + iVar3 * 4),
                     CONCAT22(extraout_var,sVar8 << 8),0);
        FUN_004a9ad1((byte *)(puVar2 + 7),local_b0,(int)local_30);
        InsertMenuA(DAT_0052e104,((int)local_8 - (uint)(DAT_00529158 != 0)) + iVar3,0x410,
                    *(UINT_PTR *)(DAT_0052abac + 0xb6 + iVar3 * 4),(LPCSTR)local_b0);
        if (local_c == 0) {
          sVar8 = 0;
          do {
            if ((local_b0[sVar8] == 0) || (local_230[iVar3 * 0x10 + (int)sVar8] == 0)) break;
            if (local_230[iVar3 * 0x10 + (int)sVar8] != local_b0[sVar8]) {
              local_c = 1;
              break;
            }
            sVar8 = sVar8 + 1;
          } while (sVar8 < 0x10);
        }
      }
      else {
        *(undefined4 *)(DAT_0052abac + 0xb6) = 0;
        pbVar5 = (byte *)FUN_004aa8e3((int)puVar2,1);
        FUN_004a9ad1(pbVar5,local_b0,(int)local_30);
        FUN_004a9a87(local_30);
        ModifyMenuA(*(HMENU *)(DAT_0052abac + 0x11a),(uint)*(ushort *)(DAT_0052abac + 0x11e),0,
                    (uint)*(ushort *)(DAT_0052abac + 0x11e),(LPCSTR)local_b0);
      }
      local_6 = local_6 + 1;
    } while (local_6 < *(short *)(DAT_0052abac + 0x84));
  }
  if (local_c != 0) {
    local_10 = 0;
    hWnd = GetWindow(DAT_005387cc,5);
    if (((hWnd != (HWND)0x0) && (BVar6 = IsZoomed(hWnd), BVar6 != 0)) &&
       (iVar3 = FUN_0043fc64(hWnd,&local_10), iVar3 != 0)) {
      FUN_004ff5cc(local_10);
    }
    DAT_0052aba4 = 1;
    DrawMenuBar(DAT_00538554);
    DAT_0052aba4 = 0;
    if (local_10 != 0) {
      ValidateRect(hWnd,(RECT *)0x0);
    }
  }
  return;
}


