
/* ==== FUN_100129c4 @ 100129c4 ==== 
 * signature: undefined __cdecl FUN_100129c4(HWND param_1, uint param_2, LPCSTR param_3, byte * param_4)
 * body: 100129c4-10012ebe
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_100129c4(HWND param_1,uint param_2,LPCSTR param_3,byte *param_4)

{
  byte bVar1;
  char cVar2;
  WPARAM wParam;
  CHAR CVar3;
  int iVar4;
  LPCSTR pCVar5;
  HWND pHVar6;
  uint uVar7;
  WPARAM wParam_00;
  uint uVar8;
  void *this;
  undefined *extraout_ECX;
  undefined *this_00;
  LPSTR extraout_ECX_00;
  LPSTR this_01;
  char *pcVar9;
  byte *lpString1;
  bool bVar10;
  CHAR *lpString;
  undefined *puVar11;
  LPSTR pCVar12;
  char local_560 [256];
  byte local_460;
  char local_318 [255];
  char acStack_219 [257];
  CHAR local_118 [256];
  int local_18;
  HWND local_14;
  WPARAM local_10;
  HWND local_c;
  uint local_8;
  
  local_18 = 1;
  GetCurrentDirectoryA(0x100,acStack_219 + 1);
  FUN_10013984((uint *)(acStack_219 + 1),1);
  local_c = GetDlgItem(param_1,param_2 & 0xffff);
  local_14 = GetDlgItem(param_1,(param_2 & 0xffff) + 2);
  if (local_c == (HWND)0x0) {
    return;
  }
  if (&stack0x00000000 == (undefined1 *)0x218) {
    return;
  }
  lstrcpyA(local_118,acStack_219 + 1);
  local_8 = (DAT_100256c0 - DAT_10025528) + 1;
  uVar8 = local_8;
  if (local_8 == 0) {
    local_8 = 0;
  }
  else {
    do {
      for (; *param_3 != '\0'; param_3 = param_3 + 1) {
      }
      param_3 = param_3 + 1;
      local_8 = local_8 - 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if (((((uint)param_4 & 8) != 0) && (iVar4 = lstrlenA(local_118), 3 < iVar4)) || (*param_3 == '\0')
     ) goto LAB_10012b3b;
  iVar4 = lstrlenA(local_118);
  if (iVar4 < 4) {
    if (DAT_1002236c < 2) {
      uVar8 = *(ushort *)(PTR_DAT_10022160 + *param_3 * 2) & 0x103;
    }
    else {
      uVar8 = FUN_10018115(this,(int)*param_3,0x103);
    }
    if ((uVar8 == 0) || (pcVar9 = param_3 + 2, param_3[1] != ':')) {
      pcVar9 = param_3;
    }
    bVar10 = *pcVar9 == '\\';
LAB_10012b07:
    if (bVar10) goto LAB_10012b09;
  }
  else {
    pcVar9 = FUN_10016116(param_3,0x5c);
    pCVar5 = FUN_10016116(param_3,0x3a);
    if (pcVar9 < pCVar5) {
      pcVar9 = pCVar5;
    }
    if (*pcVar9 != '\\') {
      bVar10 = *pcVar9 == ':';
      goto LAB_10012b07;
    }
LAB_10012b09:
    pcVar9 = pcVar9 + 1;
  }
  CVar3 = FUN_100160fb(local_118);
  if (CVar3 != '\\') {
    lstrcatA(local_118,&DAT_1002134c);
  }
  lstrcatA(local_118,pcVar9);
LAB_10012b3b:
  lpString = local_118;
  pHVar6 = GetDlgItem(param_1,(param_2 & 0xffff) - 1);
  SetWindowTextA(pHVar6,lpString);
  iVar4 = lstrlenA(acStack_219 + 1);
  if (acStack_219[iVar4] == '\\') {
    acStack_219[iVar4] = '\0';
  }
  SendMessageA(local_c,0xb,0,0);
  SendMessageA(local_c,0x184,0,0);
  SendMessageA(local_14,0x184,0,0);
  lpString1 = (byte *)(acStack_219 + 1);
  SetWindowTextA(local_c,acStack_219 + 1);
  wsprintfA(local_118,s__s_____10021da0,acStack_219 + 1);
  do {
    param_4 = (byte *)FUN_100160dc((LPCSTR)lpString1,0x5c);
    if (param_4 == (byte *)0x0) {
      if ((lpString1 == (byte *)(acStack_219 + 1)) && (local_18 != 0)) {
        lstrcatA((LPSTR)lpString1,&DAT_1002134c);
      }
    }
    else {
      if (local_18 != 0) {
        param_4 = param_4 + 1;
      }
      bVar1 = *param_4;
      *param_4 = 0;
      param_2 = (uint)bVar1 << 0x18;
    }
    lstrcpyA(local_318,(LPCSTR)lpString1);
    pcVar9 = local_318;
    puVar11 = extraout_ECX;
    this_00 = PTR_DAT_10022160;
    cVar2 = local_318[0];
    while (PTR_DAT_10022160 = this_00, cVar2 != '\0') {
      if (DAT_1002236c < 2) {
        uVar8 = (byte)this_00[*pcVar9 * 2] & 1;
      }
      else {
        this_00 = (undefined *)0x1;
        uVar8 = FUN_10018115(puVar11,(int)*pcVar9,1);
      }
      if (uVar8 == 0) {
        if (DAT_1002236c < 2) {
          uVar8 = *(ushort *)(PTR_DAT_10022160 + *pcVar9 * 2) & 0x103;
          this_00 = PTR_DAT_10022160;
        }
        else {
          puVar11 = (undefined *)0x103;
          uVar8 = FUN_10018115(this_00,(int)*pcVar9,0x103);
          this_00 = puVar11;
        }
        if (uVar8 != 0) break;
      }
      pcVar9 = pcVar9 + 1;
      puVar11 = this_00;
      this_00 = PTR_DAT_10022160;
      cVar2 = *pcVar9;
    }
    if (*pcVar9 == '\0') {
      CharLowerA(local_318);
    }
    pHVar6 = local_c;
    local_10 = SendMessageA(local_c,0x180,0,(LPARAM)local_318);
    local_8 = 0xc - (param_4 != (byte *)0x0);
    SendMessageA(pHVar6,0x19a,local_10,local_8 * 0x10000 | local_10 & 0xffff);
    wParam = local_10;
    if (param_4 == (byte *)0x0) {
      uVar8 = local_10 + 1;
      SendMessageA(local_14,0x184,0,0);
      local_8 = FUN_100136c2(local_118,0x10,local_560);
      pCVar12 = extraout_ECX_00;
      do {
        if (local_8 != 0) {
          FUN_1001381c((int)local_560);
          uVar7 = SendMessageA(local_14,0x18b,0,0);
          local_8 = 0;
          if (uVar7 != 0) {
            do {
              SendMessageA(local_14,0x189,local_8,(LPARAM)local_118);
              local_10 = SendMessageA(pHVar6,0x180,0,(LPARAM)local_118);
              SendMessageA(pHVar6,0x19a,local_10,uVar8 & 0xffff | 0xa0000);
              local_8 = local_8 + 1;
            } while (local_8 < uVar7);
          }
          SendMessageA(pHVar6,0xb,1,0);
          InvalidateRect(pHVar6,(RECT *)0x0,1);
          GetScrollRange(pHVar6,1,(LPINT)&local_8,(LPINT)&local_10);
          if ((local_8 != 0) || (local_10 != 0)) {
            wParam_00 = wParam - 1;
            if ((int)wParam_00 < 1) {
              wParam_00 = 0;
            }
            SendMessageA(pHVar6,0x197,wParam_00,0);
          }
          SendMessageA(pHVar6,0x186,wParam,0);
          return;
        }
        local_8 = 0;
        if ((local_560[0] != '.') && ((local_460 & 0x10) != 0)) {
          pcVar9 = local_560;
          this_01 = PTR_DAT_10022160;
          cVar2 = local_560[0];
          while (PTR_DAT_10022160 = this_01, cVar2 != '\0') {
            if (DAT_1002236c < 2) {
              uVar7 = (byte)this_01[*pcVar9 * 2] & 1;
            }
            else {
              this_01 = (LPSTR)0x1;
              uVar7 = FUN_10018115(pCVar12,(int)*pcVar9,1);
            }
            if (uVar7 == 0) {
              if (DAT_1002236c < 2) {
                uVar7 = *(ushort *)(PTR_DAT_10022160 + *pcVar9 * 2) & 0x103;
                this_01 = PTR_DAT_10022160;
              }
              else {
                pCVar12 = (LPSTR)0x103;
                uVar7 = FUN_10018115(this_01,(int)*pcVar9,0x103);
                this_01 = pCVar12;
              }
              if (uVar7 != 0) break;
            }
            pcVar9 = pcVar9 + 1;
            pCVar12 = this_01;
            this_01 = PTR_DAT_10022160;
            cVar2 = *pcVar9;
          }
          if (*pcVar9 == '\0') {
            CharLowerA(local_560);
          }
          SendMessageA(local_14,0x180,0,(LPARAM)local_560);
          pHVar6 = local_c;
        }
        pCVar12 = local_560;
        local_8 = FUN_100137d6(pCVar12);
      } while( true );
    }
    *param_4 = param_2._3_1_;
    bVar10 = local_18 == 0;
    local_18 = 0;
    lpString1 = param_4 + bVar10;
  } while( true );
}


