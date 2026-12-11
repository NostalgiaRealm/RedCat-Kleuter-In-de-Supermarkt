
/* ==== FUN_004abecf @ 004abecf ==== 
 * signature: undefined4 __stdcall FUN_004abecf(undefined4 param_1, int param_2, undefined4 param_3, int * param_4)
 * body: 004abecf-004ac246
 */

undefined4 FUN_004abecf(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  short sVar1;
  HWND pHVar2;
  int *piVar3;
  code *pcVar4;
  HDC hdc;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_EBP;
  int *piVar8;
  tagSIZE *ptVar9;
  CHAR local_238 [256];
  byte local_138;
  byte local_137;
  undefined1 local_38 [8];
  HGDIOBJ local_30;
  CHAR local_2c;
  CHAR local_2b [13];
  short local_1e;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  byte bStack_19;
  uint local_18;
  uint local_14;
  tagSIZE local_10;
  byte local_8;
  undefined1 uStack_7;
  ushort uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_14 = GetMenuCheckMarkDimensions();
  local_18 = local_14 & 0xffff;
  local_14 = local_14 >> 0x10;
  if (param_2 == 0x2b) {
    piVar3 = (int *)FUN_004aa112((short)param_4[0xb]);
    *(short *)(DAT_0052abac + 0x2f2) = (short)param_4[2];
    pcVar4 = (code *)FUN_004a9a72(*piVar3);
    if (*param_4 != 1) {
      return 1;
    }
    local_1e = ((ushort)param_4[2] & 0xff) + 1;
    if (pcVar4 == (code *)0x0) {
      FUN_004aadac(piVar3,local_1e,(ushort *)&local_8);
    }
    if ((param_4[3] & 1U) != 0) {
      FUN_0040d03b(param_4 + 7,(undefined2 *)(DAT_0052abac + 0x2e4));
      pHVar2 = FUN_004e0383(1,(HWND)0x0,(HDC)param_4[6],(short *)(DAT_0052abac + 0x2e4));
      *(HWND *)(DAT_0052abac + 0x2f6) = pHVar2;
      if (pcVar4 == (code *)0x0) {
        if ((local_8 & 0x7f) != 0) {
          FUN_004abbe9(piVar3,local_1e,CONCAT11(uStack_7,local_8),(HDC)param_4[6],
                       (RECT *)(param_4 + 7),local_18,local_14,param_4[4]);
        }
      }
      else {
        (*pcVar4)(0,piVar3,DAT_0052abac + 0x2e4,CONCAT13(bStack_19,CONCAT12(uStack_1a,uStack_1c)),
                  DAT_0052abac + 0x2f4);
      }
      FUN_004e0383(0,*(HWND *)(DAT_0052abac + 0x2f6),(HDC)param_4[6],(short *)(DAT_0052abac + 0x2e4)
                  );
      return 1;
    }
    if ((param_4[3] & 2U) == 0) {
      return 1;
    }
    if (pcVar4 != (code *)0x0) {
      return 1;
    }
    if ((local_8 & 0x7f) == 0) {
      return 1;
    }
    FUN_004abbe9(piVar3,local_1e,CONCAT11(uStack_7,local_8),(HDC)param_4[6],(RECT *)(param_4 + 7),
                 local_18,local_14,param_4[4]);
    return 1;
  }
  if (param_2 != 0x2c) {
    return 1;
  }
  piVar3 = (int *)FUN_004aa112((short)param_4[5]);
  *(short *)(DAT_0052abac + 0x2f2) = (short)param_4[2];
  pcVar4 = (code *)FUN_004a9a72(*piVar3);
  if (*param_4 != 1) {
    return 1;
  }
  local_1e = ((ushort)param_4[2] & 0xff) + 1;
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(2,piVar3,local_38,CONCAT13(bStack_19,CONCAT12(uStack_1a,uStack_1c)),
              DAT_0052abac + 0x2f4);
    param_4[4] = (int)*(short *)(*piVar3 + 4);
    param_4[3] = (int)*(short *)(*piVar3 + 2) - local_18;
    return 1;
  }
  FUN_004aadac(piVar3,local_1e,(ushort *)&local_8);
  if ((local_8 & 0x7f) == 0) {
    return 1;
  }
  hdc = GetWindowDC(DAT_00538554);
  local_30 = SelectObject(hdc,DAT_00528180);
  FUN_004aadd3(piVar3,local_1e,&uStack_6);
  FUN_004aad90(piVar3,local_1e,&local_138);
  if (local_138 == 1) {
    if (DAT_0052cc3c < 2) {
      uVar5 = *(ushort *)(PTR_DAT_0052ca30 + (uint)local_137 * 2) & 8;
    }
    else {
      uVar5 = __isctype((uint)local_137,8);
    }
    if (uVar5 != 0) {
      local_10.cy = 0x10;
      local_10.cx = 0;
      goto LAB_004ac17f;
    }
  }
  FUN_004e1026(&local_138,local_238);
  ptVar9 = &local_10;
  iVar7 = lstrlenA(local_238);
  GetTextExtentPointA(hdc,local_238,iVar7,ptVar9);
LAB_004ac17f:
  if ((uStack_6 == 0x1e) || (sVar1 = 0x20, uStack_6 == 0x1d)) {
    sVar1 = 0x10;
  }
  iVar7 = (int)sVar1;
  iVar6 = iVar7;
  if (iVar7 <= local_10.cy) {
    iVar6 = local_10.cy;
  }
  piVar8 = param_4 + 3;
  param_4[4] = iVar6 + 2;
  iVar7 = local_18 + 6 + iVar7;
  *piVar8 = iVar7;
  if (0 < local_10.cx) {
    *piVar8 = iVar7 + local_10.cx + 6;
  }
  if (((uStack_6 != 0) && (uStack_6 != 0x1d)) && (uStack_6 != 0x1e)) {
    FUN_004aae25(piVar3,local_1e,&bStack_19);
    local_2c = '\0';
    FUN_004a9ce3(&local_2c,(byte)uStack_6,(uint)((bStack_19 & 0x80) != 0));
    ptVar9 = &local_10;
    iVar7 = lstrlenA(local_2b);
    GetTextExtentPointA(hdc,local_2b,iVar7,ptVar9);
    *piVar8 = *piVar8 + local_10.cx + 0xc;
  }
  SelectObject(hdc,local_30);
  ReleaseDC(DAT_00538554,hdc);
  return 1;
}


