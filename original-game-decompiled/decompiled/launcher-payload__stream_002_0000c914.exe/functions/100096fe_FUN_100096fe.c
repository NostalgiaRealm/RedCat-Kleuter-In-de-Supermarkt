
/* ==== FUN_100096fe @ 100096fe ==== 
 * signature: undefined __cdecl FUN_100096fe(HWND param_1, int param_2, byte * param_3)
 * body: 100096fe-1000a161
 */

void __cdecl FUN_100096fe(HWND param_1,int param_2,byte *param_3)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  HWND__ *pHVar7;
  HANDLE hObject;
  DWORD DVar8;
  HWND pHVar9;
  byte *pbVar10;
  uint uVar11;
  char *pcVar12;
  HWND pHVar13;
  LPCSTR pCVar14;
  HWND__ *this;
  LRESULT LVar15;
  WPARAM WVar16;
  undefined4 extraout_ECX;
  HWND__ *extraout_ECX_00;
  HWND__ *extraout_ECX_01;
  HWND__ *extraout_ECX_02;
  HWND__ *extraout_ECX_03;
  HWND__ *extraout_ECX_04;
  HWND__ *extraout_ECX_05;
  HWND__ *extraout_ECX_06;
  HWND__ *extraout_ECX_07;
  HWND__ *extraout_ECX_08;
  HWND__ *extraout_ECX_09;
  HWND__ *pHVar17;
  HWND__ *extraout_ECX_10;
  HWND__ *extraout_ECX_11;
  void *this_00;
  HWND__ *extraout_ECX_12;
  HWND__ *extraout_ECX_13;
  HWND__ *extraout_ECX_14;
  HWND__ *extraout_ECX_15;
  HWND__ *extraout_ECX_16;
  HWND__ *extraout_ECX_17;
  HWND__ *pHVar18;
  code *pcVar19;
  char *pcVar20;
  byte *pbVar21;
  UINT Msg;
  BOOL BVar22;
  code *dwNewLong;
  undefined *this_01;
  CHAR local_43c [256];
  CHAR local_33c [256];
  HWND__ local_23c [64];
  HWND__ local_13c [64];
  tagRECT local_3c;
  HWND__ *local_2c;
  int local_28;
  int local_24;
  tagPOINT local_20;
  HWND__ *local_18;
  byte *local_14;
  uint local_10;
  HWND__ *local_c;
  HWND local_8;
  
  pcVar20 = (char *)(*(int *)((&DAT_10025780)[DAT_10024f64] + 1 + (int)param_3 * 4) +
                    (&DAT_10025780)[DAT_10024f64]);
  uVar1 = *(ushort *)(pcVar20 + 9);
  pHVar17 = (HWND__ *)(pcVar20 + 0xb);
  param_3 = (byte *)CONCAT22(param_3._2_2_,uVar1);
  pbVar21 = param_3;
  iVar5 = DAT_10025528;
  iVar6 = 0;
  if (0 < DAT_10025528) {
    do {
      for (; (char)pHVar17->unused != '\0'; pHVar17 = (HWND__ *)((int)&pHVar17->unused + 1)) {
      }
      pHVar17 = (HWND__ *)((int)&pHVar17->unused + 1);
      iVar5 = iVar5 + -1;
      iVar6 = DAT_10025528;
    } while (iVar5 != 0);
  }
  pHVar18 = pHVar17;
  if (iVar6 < DAT_100256c0) {
    iVar6 = DAT_100256c0 - iVar6;
    do {
      for (; (char)pHVar18->unused != '\0'; pHVar18 = (HWND__ *)((int)&pHVar18->unused + 1)) {
      }
      pHVar18 = (HWND__ *)((int)&pHVar18->unused + 1);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  cVar4 = *pcVar20;
  param_3._0_1_ = (byte)uVar1;
  local_2c = pHVar17;
  local_18 = pHVar18;
  local_c = pHVar17;
  if ((((cVar4 != '\x03') && (cVar4 != '\x04')) && (cVar4 != '\x05')) && (cVar4 != '\x06')) {
    local_8 = GetDlgItem(param_1,(uint)(byte)pcVar20[1]);
    cVar4 = (char)pHVar18->unused;
    pHVar7 = pHVar18;
    while (cVar4 != '\0') {
      pHVar7 = (HWND__ *)((int)&pHVar7->unused + 1);
      cVar4 = (char)pHVar7->unused;
    }
    cVar4 = *pcVar20;
    this = (HWND__ *)CONCAT31((int3)((uint)extraout_ECX >> 8),cVar4);
    pbVar21 = (byte *)((int)&pHVar7->unused + 1);
    if ((cVar4 == '\x01') && (*pbVar21 != 0)) {
      FUN_1000a906((byte *)local_13c,pbVar21);
      hObject = (HANDLE)FUN_1001383c((LPCSTR)local_13c,0,0);
      this = extraout_ECX_00;
      if (hObject != (HANDLE)0xffffffff) {
        DVar8 = FUN_100138b7(hObject,DAT_10025814,0xefff);
        if (0 < (int)DVar8) {
          *(undefined1 *)((int)&DAT_10025814->unused + DVar8) = 0;
          if ((uVar1 & 1) == 0) {
            SetWindowTextA(local_8,(LPCSTR)DAT_10025814);
          }
          else {
            FUN_1000a162(local_8,DAT_10025814);
          }
        }
        CloseHandle(hObject);
        this = extraout_ECX_01;
      }
    }
    else if ((cVar4 != '\0') || (pcVar20[4] != '\x02')) {
      FUN_1000a91c((byte *)DAT_10025814,(byte *)pHVar17,0xf000);
      if (((*pcVar20 == '\0') && (pcVar20[4] == '\0')) && ((pcVar20[3] & 2U) != 0)) {
        FUN_1000a1ed(local_8,(LPCSTR)DAT_10025814);
      }
      if ((param_2 != 0) || (this = pHVar17, iVar5 = FUN_1000a381((char *)pHVar17), iVar5 != 0)) {
        if ((*pcVar20 == '\x01') && ((uVar1 & 1) != 0)) {
          this = DAT_10025814;
          FUN_1000a162(local_8,DAT_10025814);
        }
        else {
          SetWindowTextA(local_8,(LPCSTR)DAT_10025814);
          this = extraout_ECX_02;
        }
      }
    }
    param_3._1_1_ = (char)(uVar1 >> 8);
    if ((*pcVar20 == '\0') && (param_3._1_1_ != '\0')) {
      SendMessageA(local_8,0x30,
                   *(WPARAM *)
                    (*(int *)(&DAT_10025480 + DAT_10024f64 * 4) + -4 + (uint)(uVar1 >> 8) * 4),0);
      this = extraout_ECX_03;
    }
    if (*pcVar20 == '\x02') {
      if (((uVar1 & 2) != 0) && (param_3._1_1_ != '\0')) {
        SendMessageA(local_8,0x30,
                     *(WPARAM *)
                      (*(int *)(&DAT_10025480 + DAT_10024f64 * 4) + -4 + (uint)(uVar1 >> 8) * 4),0);
        this = extraout_ECX_04;
      }
      if (*pcVar20 == '\x02') {
        if (((DAT_1002583c._1_1_ & 1) == 0) || (pcVar20[4] != '\x03')) {
          if ((char)pHVar18->unused == '\0') goto LAB_10009966;
          FUN_10011ab8((LPCSTR)pHVar18,(LPSTR)local_23c);
          if (((char)local_23c[0].unused == '!') && (local_23c[0].unused._1_1_ == '\0'))
          goto LAB_1000994a;
          BVar22 = IsWindowEnabled(local_8);
          this = extraout_ECX_05;
          if (BVar22 != 0) goto LAB_10009966;
          BVar22 = 1;
        }
        else {
LAB_1000994a:
          BVar22 = 0;
        }
        EnableWindow(local_8,BVar22);
        this = extraout_ECX_06;
      }
    }
LAB_10009966:
    if ((*pcVar20 == '\0') &&
       (((pcVar20[4] == '\x03' || (pcVar20[4] == '\x04')) &&
        (pHVar9 = GetDlgItem(param_1,(uint)(byte)pcVar20[1]), this = extraout_ECX_07,
        pHVar9 != (HWND)0x0)))) {
      ShowWindow(pHVar9,0);
      this = extraout_ECX_08;
    }
    goto LAB_1000a0fe;
  }
  pbVar10 = (byte *)FUN_100160dc((LPCSTR)pHVar18,0x7f);
  if (pbVar10 != (byte *)0x0) {
    *pbVar10 = 0;
  }
  pHVar17 = local_23c;
  local_14 = pbVar10;
  FUN_10011ab8((LPCSTR)pHVar18,(LPSTR)pHVar17);
  if (pbVar10 != (byte *)0x0) {
    *pbVar10 = 0x7f;
  }
  pcVar19 = GetDlgItem_exref;
  if (*pcVar20 == '\x06') {
    pHVar9 = GetDlgItem(param_1,(uint)(byte)pcVar20[1]);
    SendMessageA(pHVar9,0x194,0x3ff,0);
    pHVar17 = extraout_ECX_09;
  }
  cVar4 = *pcVar20;
  if ((cVar4 == '\x06') &&
     (pHVar17 = (HWND__ *)(CONCAT31((int3)((uint)pHVar17 >> 8),(byte)param_3) & 0xffffff03),
     (char)pHVar17 == '\x02')) {
    local_10 = 1;
    lstrcpyA((LPSTR)local_13c,(LPCSTR)local_c);
    pHVar17 = local_13c;
    FUN_1000a906((byte *)local_13c,(byte *)pHVar17);
    pHVar18 = local_13c;
    if (DAT_1002236c < 2) {
      uVar11 = *(ushort *)(PTR_DAT_10022160 + (char)local_13c[0].unused * 2) & 0x103;
    }
    else {
      uVar11 = FUN_10018115(pHVar17,(int)(char)local_13c[0].unused,0x103);
    }
    if ((uVar11 == 0) || (local_13c[0].unused._1_1_ != ':')) {
LAB_10009ab3:
      pcVar12 = FUN_1000c7d7(s__WIN__1002178c);
      uVar11 = FUN_1001818a((int)*pcVar12 - 0x40);
      FUN_100189f2(uVar11);
    }
    else {
      uVar11 = FUN_1001818a((int)(char)local_13c[0].unused);
      iVar5 = FUN_100189f2(uVar11 - 0x40);
      if (iVar5 == 0) {
        local_10 = 0;
      }
      pHVar18 = (HWND__ *)((int)&local_13c[0].unused + 2);
      if (local_10 != 0) goto LAB_10009ab3;
    }
    pHVar9 = GetDlgItem(param_1,(byte)pcVar20[1] + 3);
    pHVar13 = GetDlgItem(param_1,(byte)pcVar20[1] + 2);
    FUN_10012780(pHVar13,pHVar9);
    FUN_100136b2(&DAT_1002134c);
    pHVar17 = local_18;
    if ((char)pHVar18->unused != '\0') {
      if ((uVar1 & 8) == 0) {
        pCVar14 = FUN_10016116((LPCSTR)pHVar18,0x5c);
        *pCVar14 = '\0';
      }
      pHVar17 = local_18;
      if ((char)pHVar18->unused == '\\') {
        FUN_100136b2((LPCSTR)pHVar18);
        pHVar17 = local_18;
      }
    }
    for (; (char)pHVar17->unused != '\0'; pHVar17 = (HWND__ *)((int)&pHVar17->unused + 1)) {
    }
    pbVar10 = (byte *)((int)&pHVar17->unused + 1);
    FUN_1000a906(pbVar10,(byte *)local_c);
    pCVar14 = FUN_100160dc((LPCSTR)pbVar10,0xd);
    if (pCVar14 != (LPCSTR)0x0) {
      *pCVar14 = '\0';
    }
    FUN_100129c4(param_1,CONCAT22((short)((uint)pCVar14 >> 0x10),(ushort)(byte)pcVar20[1]) + 1,
                 (LPCSTR)local_c,pbVar21);
    pHVar9 = GetDlgItem(param_1,(uint)(byte)pcVar20[1]);
    GetWindowRect(pHVar9,&local_3c);
    local_20.x = local_3c.left + 1;
    local_20.y = local_3c.top;
    ScreenToClient(param_1,&local_20);
    this = extraout_ECX_10;
    if (param_2 != 0) {
      MoveWindow(pHVar9,local_20.x,local_20.y,(local_3c.right - local_3c.left) + -1,
                 local_3c.bottom - local_3c.top,1);
      this = extraout_ECX_11;
    }
  }
  else if ((cVar4 == '\x05') && ((uVar1 & 2) != 0)) {
    if (DAT_1002236c < 2) {
      uVar11 = *(ushort *)(PTR_DAT_10022160 + (char)local_23c[0].unused * 2) & 0x103;
    }
    else {
      uVar11 = FUN_10018115(pHVar17,(int)(char)local_23c[0].unused,0x103);
    }
    if (uVar11 != 0) {
      uVar11 = FUN_1001818a((int)(char)local_23c[0].unused);
      FUN_100189f2(uVar11 - 0x40);
    }
    this = GetDlgItem(param_1,(byte)pcVar20[1] + 1);
    pHVar9 = GetDlgItem(param_1,(uint)(byte)pcVar20[1]);
    FUN_10012780(pHVar9,this);
  }
  else {
    if (((cVar4 == '\x06') && (((byte)param_3 & 3) == 1)) ||
       ((cVar4 == '\x05' && ((uVar1 & 1) != 0)))) {
      FUN_1000e1ab();
    }
    else {
      FUN_1000a91c((byte *)DAT_10025814,(byte *)local_c,0xf000);
    }
    if (*pcVar20 == '\x06') {
      if ((((byte)param_3 & 3) == 3) && (param_2 != 0)) {
        dwNewLong = _ListboxSubclassProc_16;
        iVar5 = -4;
        pHVar9 = GetDlgItem(param_1,(uint)(byte)pcVar20[1]);
        DAT_100254f4 = SetWindowLongA(pHVar9,iVar5,(LONG)dwNewLong);
      }
      if ((*pcVar20 == '\x06') && (((byte)param_3 & 3) != 2)) {
        SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],0x184,0,0);
      }
    }
    if (*pcVar20 == '\x05') {
      SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],0x14b,0,0);
    }
    local_10 = 0;
    local_c = DAT_10025814;
    this = local_13c;
    cVar4 = (char)DAT_10025814->unused;
    bVar2 = true;
    if (cVar4 != '\0') {
      do {
        if (cVar4 == '\r') {
          *(undefined1 *)&this->unused = 0;
          for (; (cVar4 = (char)local_c->unused, cVar4 == '\r' || (cVar4 == '\n'));
              local_c = (HWND__ *)((int)&local_c->unused + 1)) {
          }
          cVar4 = *pcVar20;
          uVar11 = local_10;
          if (cVar4 == '\x03') {
LAB_10009f17:
            local_8 = GetDlgItem(param_1,(byte)pcVar20[1] + uVar11);
            SetWindowTextA(local_8,(LPCSTR)local_13c);
            uVar3 = local_10;
            pCVar14 = FUN_100160dc((LPCSTR)local_23c,local_10 + 0x41);
            if (pCVar14 == (LPCSTR)0x0) {
              if (*pcVar20 != '\x03') {
                SendDlgItemMessageA(param_1,(byte)pcVar20[1] + uVar11,0xf1,0,0);
              }
            }
            else {
              if (*pcVar20 == '\x03') {
                CheckRadioButton(param_1,(uint)(byte)pcVar20[1],(byte)pcVar20[2] - 1,
                                 uVar11 + (byte)pcVar20[1]);
              }
              else {
                SendDlgItemMessageA(param_1,(byte)pcVar20[1] + uVar11,0xf1,1,0);
              }
              bVar2 = false;
            }
            pCVar14 = FUN_100160dc((LPCSTR)local_23c,uVar3 + 0x61);
            if (pCVar14 == (LPCSTR)0x0) {
              BVar22 = IsWindowEnabled(local_8);
              if (BVar22 != 0) goto LAB_10009fde;
              BVar22 = 1;
            }
            else {
              BVar22 = 0;
            }
            EnableWindow(local_8,BVar22);
          }
          else {
            if (cVar4 == '\x04') {
              if ((uVar1 & 2) != 0) {
                uVar11 = local_10 * 2;
                local_8 = GetDlgItem(param_1,(byte)pcVar20[1] + 1 + uVar11);
                if (*local_14 != 0) {
                  local_14 = local_14 + 1;
                }
                pbVar21 = local_14;
                FUN_1000a507(this_00,local_14,&local_24);
                while ((*pbVar21 != 0 && (*pbVar21 != 0x7f))) {
                  pbVar21 = pbVar21 + 1;
                  local_14 = pbVar21;
                }
                wsprintfA(local_43c,s__ld_k_1002177c,local_24);
                SetWindowTextA(local_8,local_43c);
              }
              goto LAB_10009f17;
            }
            if ((cVar4 == '\x06') && (((byte)param_3 & 0x43) == 0x43)) {
              if (*local_14 != 0) {
                local_14 = local_14 + 1;
              }
              pbVar21 = local_14;
              FUN_1000a507(this,local_14,&local_28);
              while ((*pbVar21 != 0 && (*pbVar21 != 0x7f))) {
                pbVar21 = pbVar21 + 1;
                local_14 = pbVar21;
              }
              wsprintfA(local_33c,&DAT_10021784,local_28);
              lstrcatA((LPSTR)local_13c,local_33c);
            }
            cVar4 = *pcVar20;
            if ((((cVar4 != '\x06') || (((byte)param_3 & 3) != 1)) &&
                ((cVar4 != '\x05' || ((uVar1 & 1) == 0)))) ||
               (LVar15 = SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],
                                             ((cVar4 != '\x06') - 1 & 0x4a) + 0x158,0xffffffff,
                                             (LPARAM)local_13c), LVar15 < 0)) {
              SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],
                                  ((*pcVar20 != '\x06') - 1 & 0x3d) + 0x143,0,(LPARAM)local_13c);
            }
            if (*pcVar20 == '\x06') {
              if ((uVar1 & 4) == 0) {
                iVar5 = lstrcmpiA((LPCSTR)local_13c,(LPCSTR)local_23c);
                if (iVar5 == 0) goto LAB_10009e50;
              }
              else {
                pCVar14 = FUN_100160dc((LPCSTR)local_23c,local_10 + 0x41);
                if (pCVar14 != (LPCSTR)0x0) {
LAB_10009e50:
                  if ((uVar1 & 0x80) == 0) {
                    bVar2 = false;
                  }
                  if ((uVar1 & 0x10) == 0) {
                    WVar16 = local_10;
                    if (((byte)param_3 & 3) == 3) {
                      uVar11 = 1;
                      Msg = 0x19a;
                    }
                    else {
                      uVar11 = 0;
                      Msg = 0x186;
                    }
                  }
                  else {
                    uVar11 = local_10 & 0xffff;
                    Msg = 0x185;
                    WVar16 = 1;
                  }
                  SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],Msg,WVar16,uVar11);
                }
              }
            }
          }
LAB_10009fde:
          local_10 = local_10 + 1;
          this = local_13c;
        }
        else {
          if ((int)this - (int)local_13c < 0xff) {
            *(char *)&this->unused = cVar4;
            this = (HWND__ *)((int)&this->unused + 1);
          }
          local_c = (HWND__ *)((int)&local_c->unused + 1);
        }
        cVar4 = (char)local_c->unused;
      } while (cVar4 != '\0');
      pcVar19 = GetDlgItem_exref;
      if (!bVar2) goto LAB_1000a0b0;
    }
    if (*pcVar20 == '\x03') {
      SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],0xf1,1,0);
      this = extraout_ECX_12;
    }
    if (((bVar2) && (*pcVar20 == '\x06')) && ((uVar1 & 0x10) == 0)) {
      WVar16 = 0;
      if ((uVar1 & 0x80) != 0) {
        if (DAT_1002236c < 2) {
          uVar11 = (byte)PTR_DAT_10022160[(char)local_23c[0].unused * 2] & 4;
          this_01 = PTR_DAT_10022160;
        }
        else {
          this_01 = (undefined *)0x4;
          uVar11 = FUN_10018115(this,(int)(char)local_23c[0].unused,4);
        }
        if (uVar11 != 0) {
          iVar5 = FUN_1001810a(this_01,(byte *)local_23c);
          WVar16 = iVar5 - 1;
          if ((int)WVar16 < 0) {
            WVar16 = 0;
          }
        }
      }
      SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],0x186,WVar16,0);
      this = extraout_ECX_13;
    }
  }
LAB_1000a0b0:
  if (*pcVar20 == '\x05') {
    pHVar9 = (HWND)(*pcVar19)(param_1,pcVar20[1]);
    if ((uVar1 & 1) == 0) {
      pHVar17 = local_23c;
      if ((uVar1 & 4) != 0) {
        WVar16 = SendMessageA(pHVar9,0x158,0xffffffff,(LPARAM)local_23c);
        this = extraout_ECX_16;
        if (WVar16 != 0xffffffff) {
          SendMessageA(pHVar9,0x14e,WVar16,0);
          this = extraout_ECX_17;
        }
        goto LAB_1000a0fe;
      }
    }
    else {
      FUN_1000a91c((byte *)DAT_10025814,(byte *)local_2c,0xf000);
      pCVar14 = FUN_100160dc((LPCSTR)DAT_10025814,0xd);
      pHVar17 = DAT_10025814;
      if (pCVar14 != (LPCSTR)0x0) {
        *pCVar14 = '\0';
        pHVar17 = DAT_10025814;
      }
    }
    SetWindowTextA(pHVar9,(LPCSTR)pHVar17);
    this = extraout_ECX_14;
  }
LAB_1000a0fe:
  if (*pcVar20 == '\x01') {
    SendDlgItemMessageA(param_1,(uint)(byte)pcVar20[1],0xc5,*(uint *)(pcVar20 + 5) >> 0x10,0);
    this = extraout_ECX_15;
  }
  FUN_1000a424(this,param_1,pcVar20,(byte *)local_18);
  return;
}


