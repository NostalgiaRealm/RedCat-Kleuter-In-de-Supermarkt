
/* ==== CustomDlg @ 10007a2c ==== 
 * signature: UINT __stdcall CustomDlg(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 10007a2c-1000925e
 */

/* WARNING: Type propagation algorithm not settling */

UINT CustomDlg(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  byte bVar1;
  POINT pt;
  POINT pt_00;
  bool bVar2;
  char cVar3;
  CHAR CVar4;
  byte bVar5;
  char *pcVar6;
  HGDIOBJ h;
  HDC hdc;
  HCURSOR pHVar7;
  HWND pHVar8;
  BOOL BVar9;
  DWORD DVar10;
  HBRUSH hbr;
  uint uVar11;
  HGLOBAL hMem;
  BYTE *lpData;
  HMETAFILE hmf;
  HWND pHVar12;
  uint uVar13;
  undefined3 extraout_var;
  LPCSTR pCVar14;
  LRESULT LVar15;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  byte *pbVar16;
  LPSTR lpString;
  undefined3 extraout_var_02;
  byte *pbVar17;
  INT_PTR IVar18;
  byte *pbVar19;
  short sVar20;
  char *pcVar21;
  char *pcVar22;
  int iVar23;
  void *this;
  int extraout_ECX;
  void *pvVar24;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  void *extraout_ECX_06;
  int *piVar25;
  LPCSTR pCVar26;
  code *pcVar27;
  int iVar28;
  UINT UVar29;
  WPARAM WVar30;
  undefined4 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined2 uVar34;
  ushort uVar35;
  CHAR local_8c0 [256];
  byte local_7c0;
  CHAR local_678 [256];
  byte local_578 [1024];
  tagTEXTMETRICA local_178;
  char local_140 [128];
  tagPAINTSTRUCT local_c0;
  undefined1 local_80 [8];
  RECT local_78;
  char *local_68;
  tagRECT local_64;
  uint local_54;
  RECT local_50;
  undefined1 local_40 [12];
  uint local_34;
  byte *local_30;
  byte *local_2c;
  uint local_28;
  HWND local_24;
  char *local_20;
  int local_1c;
  LPCSTR local_18;
  byte *local_14;
  byte *local_10;
  uint local_c;
  char *local_8;
  
                    /* 0x7a2c  3  CustomDlg */
  pHVar12 = param_1;
  if ((DAT_10025460 == 0) || (DAT_10024f64 != 0)) {
    local_24 = param_1;
  }
  else {
    local_24 = DAT_10024ef4;
  }
  local_54 = (uint)param_3 >> 0x10;
  uVar35 = (ushort)((uint)param_1 >> 0x10);
  if (param_2 < 0x111) {
    if (param_2 == 0x110) {
      SetForegroundWindow(param_1);
      iVar28 = DAT_10024f64 * 4;
      *(int *)(&DAT_10025420 + iVar28) = 0;
      FUN_100144b9(param_1,(int *)(&DAT_10025420 + iVar28));
      DAT_100254e4 = 1;
      FUN_1000a906(DAT_10025814,DAT_10025888);
      if ((DAT_10025460 == 0) || (DAT_10024f64 != 0)) {
        SetWindowTextA(param_1,(LPCSTR)DAT_10025814);
        FUN_10012317(param_1,'\x01',*(ushort *)(&DAT_100257e0 + DAT_10024f64 * 2));
      }
      else {
        SetWindowPos(param_1,(HWND)0x0,0,0,0,0,0x1d);
        GetWindowTextA(DAT_10024ef4,(LPSTR)local_578,0x100);
        iVar28 = lstrcmpA((LPCSTR)local_578,(LPCSTR)DAT_10025814);
        if (iVar28 != 0) {
          SetWindowTextA(DAT_10024ef4,(LPCSTR)DAT_10025814);
        }
        if (DAT_10025898 != 0) {
          GetWindowRect(param_1,(LPRECT)local_40);
          uVar32 = 0;
          uVar33 = 0;
          uVar34 = 0;
          iVar28 = GetSystemMetrics(8);
          iVar23 = GetSystemMetrics(4);
          iVar23 = iVar28 + iVar23 + (local_34 - local_40._4_4_);
          iVar28 = GetSystemMetrics(7);
          MoveWindow(DAT_10024ef4,local_40._0_4_,local_40._4_4_,
                     iVar28 + (local_40._8_4_ - local_40._0_4_),iVar23,
                     CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
          FUN_10012317(DAT_10024ef4,'\x01',*(ushort *)(&DAT_100257e0 + DAT_10024f64 * 2));
          DAT_10025898 = 0;
          ShowWindow(DAT_10024ef4,1);
        }
      }
      (&DAT_10025680)[DAT_10024f64] = param_1;
      FUN_100096ce(param_1,1);
      FUN_10016217(&DAT_10021774,param_1);
      DAT_100254e4 = 0;
      PostMessageA(param_1,0x111,0xffff,-1);
      if (*(int *)(DAT_10024f6c + 0x24) == 0) {
        return 1;
      }
      FUN_10009295(param_1,0x400);
      return 1;
    }
    if (param_2 == 2) {
      if ((DAT_10024f64 == 0) && (DAT_100256fc < 0)) {
        DAT_100256fc = 0x400;
      }
      pcVar6 = (char *)FUN_1000a39f((int)param_1);
      if ((pcVar6 != (char *)0x0) && (param_1 = (HWND)(int)*pcVar6, 0 < (int)param_1)) {
        piVar25 = (int *)(pcVar6 + 1);
        do {
          pcVar22 = pcVar6 + *piVar25;
          if ((*pcVar22 == '\x06') && ((pcVar22[9] & 3U) == 3)) {
            uVar32 = (undefined1)DAT_100254f4;
            uVar33 = (undefined1)((uint)DAT_100254f4 >> 8);
            uVar34 = (undefined2)((uint)DAT_100254f4 >> 0x10);
            iVar28 = -4;
            pHVar8 = GetDlgItem(pHVar12,(uint)(byte)pcVar22[1]);
            SetWindowLongA(pHVar8,iVar28,CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
          }
          piVar25 = piVar25 + 1;
          param_1 = (HWND)((int)&param_1[-1].unused + 3);
        } while (param_1 != (HWND)0x0);
      }
      if (*(HGDIOBJ *)(&DAT_10025420 + DAT_10024f64 * 4) != (HGDIOBJ)0x0) {
        DeleteObject(*(HGDIOBJ *)(&DAT_10025420 + DAT_10024f64 * 4));
        return 0;
      }
      return 0;
    }
    if (param_2 != 0xf) {
      if (param_2 == 0x14) {
        if (DAT_10024f54 == 0) {
          DAT_10024f4c = 1;
        }
        SaveDC(param_3);
        pcVar6 = (char *)FUN_1000a39f((int)param_1);
        if ((pcVar6 != (char *)0x0) && (param_4 = (HWND)(int)*pcVar6, 0 < (int)param_4)) {
          param_1 = (HWND)(pcVar6 + 1);
          do {
            pcVar22 = pcVar6 + param_1->unused;
            if ((*pcVar22 == '\0') && (pcVar22[4] == '\x02')) {
              bVar5 = pcVar6[*(int *)(pcVar22 + DAT_10025528 * 4 + 0x13)];
              uVar32 = SUB41(&local_50,0);
              uVar33 = (undefined1)((uint)&local_50 >> 8);
              uVar34 = (undefined2)((uint)&local_50 >> 0x10);
              pHVar8 = GetDlgItem(pHVar12,(uint)(byte)pcVar22[1]);
              FUN_10014407(pHVar12,pHVar8,(LPRECT)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
              BVar9 = RectVisible(param_3,&local_50);
              if (BVar9 != 0) {
                if ((bVar5 & 1) == 0) {
                  ExcludeClipRect(param_3,local_50.left,local_50.top,local_50.right,local_50.bottom)
                  ;
                }
                if (DAT_10024f54 == 0) {
                  InvalidateRect(pHVar12,&local_50,0);
                }
              }
            }
            param_1 = param_1 + 1;
            param_4 = (HWND)((int)&param_4[-1].unused + 3);
          } while (param_4 != (HWND)0x0);
        }
        if (((DAT_10025460 != 0) && (DAT_10024ef0 != (ushort *)0x0)) && (pHVar12 == DAT_10025680)) {
          FUN_100093e2(param_3,(short *)DAT_10024ef0,(uint)DAT_100256ec,(uint)DAT_10024fe0,
                       *DAT_10024ef0,DAT_10024ef0[1],DAT_100256c4 & 1,DAT_100256c4 & 2,1,
                       DAT_1002589c,&local_50.left,(RECT *)0x0,pHVar12);
          ExcludeClipRect(param_3,local_50.left,local_50.top,local_50.right,local_50.bottom);
          if (DAT_10024f54 == 0) {
            InvalidateRect(pHVar12,&local_50,0);
          }
        }
        DVar10 = GetSysColor(0xf);
        hbr = CreateSolidBrush(DVar10);
        GetClientRect(pHVar12,&local_50);
        FillRect(param_3,&local_50,hbr);
        DeleteObject(hbr);
        RestoreDC(param_3,-1);
        DAT_10024f54 = 0;
      }
      else {
        if (param_2 != 0x20) {
          if (param_2 == 0x2b) {
            pcVar6 = (char *)FUN_1000a39f((int)param_1);
            if (pcVar6 == (char *)0x0) {
              return 0;
            }
            local_1c = (int)*pcVar6;
            param_2 = 0;
            if (0 < local_1c) {
              piVar25 = (int *)(pcVar6 + 1);
              do {
                pcVar22 = pcVar6 + *piVar25;
                if (*pcVar22 == '\x06') {
                  if (((pcVar22[9] & 3U) == 2) && (((uint)param_3 & 0xffff) == (byte)pcVar22[1] + 1)
                     ) break;
                  if (((pcVar22[9] & 3U) == 3) && ((ushort)param_3 == (byte)pcVar22[1])) {
                    FUN_10012ebf((int)param_4);
                    return 1;
                  }
                }
                param_2 = param_2 + 1;
                piVar25 = piVar25 + 1;
              } while ((int)param_2 < local_1c);
            }
            FUN_10013232((uint)param_4,(uint)(local_1c <= (int)param_2));
            return 1;
          }
          if (param_2 == 0x2c) {
            if (DAT_10021180 == -1) {
              h = (HGDIOBJ)SendMessageA(param_1,0x31,0,0);
              if (h == (HGDIOBJ)0x0) {
                h = GetStockObject(0xd);
              }
              hdc = GetDC(param_1);
              SelectObject(hdc,h);
              GetTextMetricsA(hdc,&local_178);
              GetObjectA(DAT_10025670,0x18,local_80);
              DAT_10021180 = local_78.left;
              if (local_78.left <= local_178.tmHeight) {
                DAT_10021180 = local_178.tmHeight;
              }
              ReleaseDC(param_1,hdc);
            }
            param_4[4].unused = DAT_10021180;
            return 1;
          }
          if (param_2 != 0x53) {
            return 0;
          }
          local_8 = (char *)0x0;
          pcVar6 = (char *)FUN_1000a39f((int)param_1);
          if (pcVar6 == (char *)0x0) {
            return 0;
          }
          iVar28 = 0;
          if (*pcVar6 < 1) {
            return 0;
          }
          piVar25 = (int *)(pcVar6 + 1);
          while (((pcVar21 = pcVar6 + *piVar25, pcVar22 = local_8, *pcVar21 != '\x02' ||
                  (pcVar21[4] != '\x04')) || (pcVar22 = pcVar21, local_8 == (char *)0x0))) {
            local_8 = pcVar22;
            iVar28 = iVar28 + 1;
            piVar25 = piVar25 + 1;
            pcVar22 = local_8;
            if (*pcVar6 <= iVar28) {
LAB_10007b04:
              if (pcVar22 == (char *)0x0) {
                return 0;
              }
              FUN_10011ab8(s_HELPFILE_10021250,(LPSTR)local_578);
              if (local_578[0] != 0) {
                WinHelpA(DAT_10024f00,(LPCSTR)local_578,1,*(ULONG_PTR *)(pcVar22 + 5));
                return 0;
              }
              return 0;
            }
          }
          pcVar22 = (char *)0x0;
          goto LAB_10007b04;
        }
        pHVar7 = GetCursor();
        if (pHVar7 != DAT_10025890) {
          return 0;
        }
      }
      return 1;
    }
    if (DAT_10024f4c == 0) {
      DAT_10024f54 = 1;
    }
    DAT_10024f4c = 0;
    BeginPaint(param_1,&local_c0);
    pcVar6 = (char *)FUN_1000a39f((int)param_1);
    if (pcVar6 == (char *)0x0) {
      return 0;
    }
    cVar3 = *pcVar6;
    local_20 = pcVar6;
    uVar11 = FUN_10017baa(param_1);
    SetStretchBltMode(local_c0.hdc,3);
    if (0 < cVar3) {
      param_3 = (HDC)(pcVar6 + 1);
      local_18 = (LPCSTR)(int)cVar3;
      do {
        iVar28 = param_3->unused;
        if (pcVar6[iVar28] == '\0') {
          if (pcVar6[iVar28 + 4] == '\x02') {
            pcVar22 = local_20 + *(int *)(pcVar6 + DAT_10025528 * 4 + iVar28 + 0x13);
            cVar3 = *pcVar22;
            if (((int)cVar3 & 1U) == 0) {
              uVar32 = SUB41(&local_78,0);
              uVar33 = (undefined1)((uint)&local_78 >> 8);
              uVar34 = (undefined2)((uint)&local_78 >> 0x10);
              pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[iVar28 + 1]);
              FUN_10014407(param_1,pHVar12,(LPRECT)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
              FUN_100093e2(local_c0.hdc,(short *)(pcVar22 + 1),
                           (uint)*(ushort *)(pcVar6 + iVar28 + 0xb),
                           (uint)*(ushort *)(pcVar6 + iVar28 + 0xd),
                           *(ushort *)(pcVar6 + iVar28 + 0xf),*(ushort *)(pcVar6 + iVar28 + 0x11),
                           (int)cVar3 & 2,0,0,0,(int *)0x0,&local_78,param_1);
            }
            else {
              pHVar12 = *(HWND *)(pcVar22 + 1);
              hMem = GlobalAlloc(0,(SIZE_T)pHVar12);
              if (hMem != (HGLOBAL)0x0) {
                lpData = GlobalLock(hMem);
                pcVar22 = pcVar22 + 5;
                if (0 < (int)pHVar12) {
                  iVar23 = (int)lpData - (int)pcVar22;
                  param_4 = pHVar12;
                  do {
                    pcVar22[iVar23] = *pcVar22;
                    pcVar22 = pcVar22 + 1;
                    param_4 = (HWND)((int)&param_4[-1].unused + 3);
                  } while (param_4 != (HWND)0x0);
                }
                hmf = SetMetaFileBitsEx((UINT)pHVar12,lpData);
                SetMapMode(local_c0.hdc,8);
                GetViewportExtEx(local_c0.hdc,(LPSIZE)(local_40 + 8));
                SetViewportExtEx(local_c0.hdc,((uVar11 & 0xffff) * 0x32) / 8,
                                 ((uVar11 >> 0x10) * 0x32) / 0x10,(LPSIZE)0x0);
                SetViewportOrgEx(local_c0.hdc,
                                 (int)((uint)*(ushort *)(pcVar6 + iVar28 + 0xb) * (uVar11 & 0xffff))
                                 / 4,(int)((uint)*(ushort *)(pcVar6 + iVar28 + 0xd) *
                                          (uVar11 >> 0x10)) / 8,(LPPOINT)0x0);
                PlayMetaFile(local_c0.hdc,hmf);
                SetViewportExtEx(local_c0.hdc,local_40._8_4_,local_34,(LPSIZE)0x0);
                SetViewportOrgEx(local_c0.hdc,0,0,(LPPOINT)0x0);
                DeleteMetaFile(hmf);
              }
            }
          }
          else if (((pcVar6[iVar28 + 4] == '\x03') || (pcVar6[iVar28 + 4] == '\x04')) &&
                  (pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[iVar28 + 1]),
                  pHVar12 != (HWND)0x0)) {
            FUN_10014407(param_1,pHVar12,&local_64);
            uVar13 = GetWindowLongA(pHVar12,-0x10);
            uVar13 = uVar13 & 0x1f;
            if (uVar13 == 4) {
LAB_10008058:
              UVar29 = 2;
            }
            else if (uVar13 == 5) {
LAB_10008052:
              UVar29 = 6;
            }
            else {
              if (uVar13 != 6) {
                if (uVar13 == 7) goto LAB_10008058;
                if (uVar13 == 8) goto LAB_10008052;
                if (uVar13 != 9) goto LAB_1000806c;
              }
              UVar29 = 4;
            }
            DrawEdge(local_c0.hdc,&local_64,UVar29,0xf);
          }
        }
LAB_1000806c:
        param_3 = param_3 + 1;
        local_18 = local_18 + -1;
        pcVar6 = local_20;
      } while (local_18 != (LPCSTR)0x0);
    }
    EndPaint(param_1,&local_c0);
    return 0;
  }
  if (param_2 != 0x111) {
    if (param_2 == 0x138) {
      pcVar6 = (char *)FUN_1000a39f((int)param_1);
      if (pcVar6 == (char *)0x0) {
        return 0;
      }
      local_1c = (int)*pcVar6;
      param_2 = 0;
      if (0 < local_1c) {
        piVar25 = (int *)(pcVar6 + 1);
        while (((pcVar22 = pcVar6 + *piVar25, *pcVar22 != '\x02' || ((pcVar22[9] & 2U) != 2)) ||
               (pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar22[1]), param_4 != pHVar12))) {
          param_2 = param_2 + 1;
          piVar25 = piVar25 + 1;
          if (local_1c <= (int)param_2) {
            return 0;
          }
        }
        pcVar6 = pcVar22 + 0xb;
        iVar28 = DAT_100256c0;
        if (0 < DAT_100256c0) {
          do {
            for (; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
            }
            pcVar6 = pcVar6 + 1;
            iVar28 = iVar28 + -1;
          } while (iVar28 != 0);
        }
        for (; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
        }
        do {
          pcVar21 = pcVar6;
          pcVar6 = pcVar21 + 1;
        } while (pcVar21[1] != '\0');
        SetBkMode(param_3,1);
        if ((pcVar22[9] & 0x80U) == 0) {
          uVar31 = *(undefined4 *)(pcVar21 + 2);
          uVar32 = (undefined1)uVar31;
          uVar33 = (undefined1)((uint)uVar31 >> 8);
          uVar34 = (undefined2)((uint)uVar31 >> 0x10);
        }
        else {
          uVar31 = *(undefined4 *)(pcVar21 + 6);
          uVar32 = (undefined1)uVar31;
          uVar33 = (undefined1)((uint)uVar31 >> 8);
          uVar34 = (undefined2)((uint)uVar31 >> 0x10);
        }
        SetTextColor(param_3,CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
        return DAT_10024f74;
      }
      return 0;
    }
    if (param_2 != 0x200) {
      if (param_2 != 0x201) {
        if ((param_2 != 0x30f) && (param_2 != 0x311)) {
          return 0;
        }
        UVar29 = FUN_100173e0(param_2,param_1,param_1,(HWND)param_3);
        return UVar29;
      }
      pcVar6 = (char *)FUN_1000a39f((int)param_1);
      if (pcVar6 == (char *)0x0) {
        return 0;
      }
      local_1c = (int)*pcVar6;
      param_2 = 0;
      if (0 < local_1c) {
        param_1 = (HWND)(pcVar6 + 1);
        local_20 = pcVar6;
        do {
          pcVar22 = pcVar6 + param_1->unused;
          if ((*pcVar22 == '\x02') && ((pcVar22[9] & 2U) == 2)) {
            local_40._8_4_ = (uint)param_4 & 0xffff;
            local_34 = (uint)param_4 >> 0x10;
            ClientToScreen(pHVar12,(LPPOINT)(local_40 + 8));
            pHVar8 = GetDlgItem(pHVar12,(uint)(byte)pcVar22[1]);
            GetWindowRect(pHVar8,&local_78);
            pt.y._0_1_ = (char)local_34;
            pt.x = local_40._8_4_;
            pt.y._1_1_ = (char)(local_34 >> 8);
            pt.y._2_2_ = (short)(local_34 >> 0x10);
            BVar9 = PtInRect(&local_78,pt);
            pcVar6 = local_20;
            if ((BVar9 != 0) && (BVar9 = IsWindowEnabled(pHVar8), pcVar6 = local_20, BVar9 != 0)) {
              PostMessageA(pHVar12,0x111,(uint)(byte)pcVar22[1],0);
              return 0;
            }
          }
          param_2 = param_2 + 1;
          param_1 = param_1 + 1;
          if (local_1c <= (int)param_2) {
            return 0;
          }
        } while( true );
      }
      return 0;
    }
    local_20 = (char *)FUN_1000a39f((int)param_1);
    if (local_20 == (char *)0x0) {
      return 0;
    }
    param_2 = (uint)*local_20;
    local_c = 0;
    if (0 < (int)param_2) {
      param_3 = (HDC)(local_20 + 1);
      do {
        pcVar6 = local_20 + param_3->unused;
        if ((*pcVar6 == '\x02') && ((pcVar6[9] & 2U) == 2)) {
          local_40._8_4_ = (uint)param_4 & 0xffff;
          local_34 = (uint)param_4 >> 0x10;
          ClientToScreen(param_1,(LPPOINT)(local_40 + 8));
          pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[1]);
          GetWindowRect(pHVar12,&local_64);
          sVar20 = *(short *)(pcVar6 + 9);
          pt_00.y._0_1_ = (char)local_34;
          pt_00.x = local_40._8_4_;
          pt_00.y._1_1_ = (char)(local_34 >> 8);
          pt_00.y._2_2_ = (short)(local_34 >> 0x10);
          BVar9 = PtInRect(&local_64,pt_00);
          if ((BVar9 == 0) || (BVar9 = IsWindowEnabled(pHVar12), BVar9 == 0)) {
            *(ushort *)(pcVar6 + 9) = *(ushort *)(pcVar6 + 9) & 0xff7f;
          }
          else {
            pcVar6[9] = pcVar6[9] | 0x80;
            local_c = 1;
          }
          if (sVar20 != *(short *)(pcVar6 + 9)) {
            GetClientRect(pHVar12,&local_64);
            InvalidateRect(pHVar12,&local_64,1);
          }
        }
        param_3 = param_3 + 1;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
      if (local_c != 0) {
        pHVar7 = GetCursor();
        if (pHVar7 == DAT_10025890) {
          return 0;
        }
        uVar32 = SUB41(DAT_10025890,0);
        uVar33 = (undefined1)((uint)DAT_10025890 >> 8);
        uVar34 = (undefined2)((uint)DAT_10025890 >> 0x10);
        goto LAB_100084e0;
      }
    }
    pHVar7 = GetCursor();
    if (pHVar7 != DAT_10025890) {
      return 0;
    }
    pHVar7 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    uVar32 = SUB41(pHVar7,0);
    uVar33 = (undefined1)((uint)pHVar7 >> 8);
    uVar34 = (undefined2)((uint)pHVar7 >> 0x10);
LAB_100084e0:
    SetCursor((HCURSOR)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
    return 0;
  }
  if (DAT_100254e4 != 0) {
    return 0;
  }
  DAT_100254e4 = 1;
  if ((ushort)param_3 == 2) {
    if ((*(int *)(DAT_10024f6c + 0x24) == 4) ||
       (bVar2 = FUN_1000cb6c(local_24), CONCAT31(extraout_var,bVar2) != 0)) {
      FUN_10009295(param_1,0x400);
    }
    SetFocus((&DAT_10025680)[DAT_10024f64]);
  }
  local_28 = 0;
  local_30 = (byte *)0x0;
  local_2c = (byte *)0x0;
  local_20 = (char *)FUN_1000a39f((int)param_1);
  if (local_20 == (char *)0x0) {
    DAT_100254e4 = 0;
    return 0;
  }
  local_1c = (int)*local_20;
  param_2 = 0;
  if (0 < local_1c) {
    do {
      pcVar6 = local_20 + *(int *)(local_20 + param_2 * 4 + 1);
      local_10 = (byte *)CONCAT22(local_10._2_2_,
                                  *(undefined2 *)
                                   (local_20 + *(int *)(local_20 + param_2 * 4 + 1) + 9));
      local_14 = (byte *)(pcVar6 + 0xb);
      iVar28 = DAT_100256c0;
      if (0 < DAT_100256c0) {
        do {
          for (; *local_14 != '\0'; local_14 = local_14 + 1) {
          }
          local_14 = local_14 + 1;
          iVar28 = iVar28 + -1;
        } while (iVar28 != 0);
      }
      if (((*pcVar6 == '\x04') && ((byte)pcVar6[1] <= (ushort)param_3)) &&
         (((ushort)param_3 < (byte)pcVar6[2] && (*local_14 != '\0')))) {
        pCVar14 = FUN_100160dc((LPCSTR)local_14,0x7f);
        if (pCVar14 != (LPCSTR)0x0) {
          *pCVar14 = '\0';
        }
        uVar32 = SUB41(local_14,0);
        uVar33 = (undefined1)((uint)local_14 >> 8);
        uVar34 = (undefined2)((uint)local_14 >> 0x10);
        pcVar22 = FUN_1000c7d7((LPCSTR)local_14);
        if (pCVar14 != (LPCSTR)0x0) {
          *pCVar14 = '\x7f';
        }
        local_8 = FUN_1000a3d0((void *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)),pcVar22,
                               (byte)local_10);
        for (iVar28 = (int)pcVar6[1]; iVar28 < pcVar6[2]; iVar28 = iVar28 + 1) {
          if ((((iVar28 - pcVar6[1]) % 2 == 0) || (((uint)local_10 & 2) == 0)) &&
             (LVar15 = SendDlgItemMessageA(param_1,iVar28,0xf0,0,0), LVar15 != 0)) {
            if (((uint)local_10 & 2) == 0) {
              cVar3 = (char)iVar28 - pcVar6[1];
            }
            else {
              cVar3 = (char)((iVar28 - pcVar6[1]) / 2);
            }
            *local_8 = cVar3 + 'A';
            local_8 = local_8 + 1;
          }
        }
        *local_8 = '\0';
      }
      if ((*pcVar6 == '\x06') && (((byte)local_10 & 3) == 2)) {
        local_8 = pcVar6 + 0xb;
        iVar28 = DAT_10025528;
        if (0 < DAT_10025528) {
          do {
            for (; *local_8 != '\0'; local_8 = local_8 + 1) {
            }
            local_8 = local_8 + 1;
            iVar28 = iVar28 + -1;
          } while (iVar28 != 0);
        }
        if (((uint)param_3 & 0xffff) == (byte)pcVar6[1] + 1) {
          if ((short)local_54 == 2) {
            local_18 = (LPCSTR)SendMessageA(param_4,0x188,0,0);
            LVar15 = SendMessageA(param_4,0x199,(WPARAM)local_18,0);
            sVar20 = (short)((uint)LVar15 >> 0x10);
            if (sVar20 != 0xc) {
              SendMessageA(param_4,0x189,(WPARAM)local_18,(LPARAM)DAT_10024fe4);
              if (((sVar20 == 0xb) && (local_18 != (LPCSTR)0x0)) &&
                 (local_c = 0, pCVar14 = DAT_10024fe4, -1 < (int)local_18)) {
                do {
                  SendMessageA(param_4,0x189,local_c,(LPARAM)pCVar14);
                  iVar28 = lstrlenA(pCVar14);
                  pCVar26 = pCVar14 + iVar28 + -1;
                  if ((pCVar14[iVar28 + -1] != '\\') && ((int)local_c < (int)local_18)) {
                    pCVar26 = pCVar26 + 1;
                    *pCVar26 = '\\';
                  }
                  pCVar14 = pCVar26 + 1;
                  local_c = local_c + 1;
                } while ((int)local_c <= (int)local_18);
              }
              bVar2 = FUN_100136b2(DAT_10024fe4);
              if (CONCAT31(extraout_var_00,bVar2) == 0) {
                FUN_100129c4(param_1,(uint)param_3,local_8,local_10);
              }
            }
          }
        }
        else if ((((uint)param_3 & 0xffff) == (byte)pcVar6[1] + 2) && ((short)local_54 == 1)) {
          WVar30 = SendMessageA(param_4,0x147,0,0);
          SendMessageA(param_4,0x148,WVar30,(LPARAM)local_140);
          uVar11 = FUN_100189af();
          iVar28 = FUN_100189f2((int)local_140[0] - 0x60);
          if ((iVar28 == 0) && (DVar10 = GetCurrentDirectoryA(0x100,local_678), DVar10 != 0)) {
            bVar2 = FUN_100136b2(local_678);
            if (CONCAT31(extraout_var_01,bVar2) != 0) {
              wsprintfA(local_678,&DAT_1002176c,local_140[0]);
              FUN_100136b2(local_678);
            }
            FUN_100129c4(param_1,(uint)((int)&param_3[-1].unused + 3),local_8,local_10);
            SendDlgItemMessageA(param_1,((uint)param_3 & 0xffff) - 1,0x197,0,0);
          }
          else {
            FUN_100189f2(uVar11);
            wsprintfA(local_140,&DAT_10021518,(int)(char)((char)uVar11 + '`'));
            SendMessageA(param_4,0x14d,0xffffffff,(LPARAM)local_140);
          }
        }
      }
      cVar3 = *pcVar6;
      if ((((cVar3 == '\x06') && (((byte)local_10 & 3) == 2)) ||
          ((cVar3 == '\x01' || (cVar3 == '\x05')))) && (*local_14 != '\0')) {
        uVar32 = SUB41(DAT_10025814,0);
        uVar33 = (undefined1)((uint)DAT_10025814 >> 8);
        uVar34 = (undefined2)((uint)DAT_10025814 >> 0x10);
        WVar30 = 0xf000;
        UVar29 = 0xd;
        pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[1]);
        SendMessageA(pHVar12,UVar29,WVar30,CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
        FUN_10011b3b((LPCSTR)local_14,(LPCSTR)DAT_10025814);
        pbVar16 = FUN_1000c7d7((LPCSTR)local_14);
        if ((*pcVar6 == '\x05') && (((uint)local_10 & 2) != 0)) {
          pbVar16[2] = 0;
          uVar11 = FUN_1001818a(CONCAT22((char)*pbVar16 >> 7,(short)(char)*pbVar16));
          *pbVar16 = (byte)uVar11;
        }
        if ((((*pcVar6 == '\x01') && (local_28 == 0)) &&
            (iVar28 = FUN_1000925f(param_1,pcVar6[1]), iVar28 != 0)) &&
           (iVar28 = lstrlenA((LPCSTR)pbVar16), iVar28 < (int)(uint)*(ushort *)(pcVar6 + 5))) {
          local_28 = (uint)(byte)pcVar6[1];
        }
        if (((*pcVar6 == '\x05') && (*pbVar16 == 0)) &&
           ((((uint)local_10 & 1) != 0 &&
            ((local_28 == 0 && (iVar28 = FUN_1000925f(param_1,pcVar6[1]), iVar28 != 0)))))) {
          local_28 = (uint)(byte)pcVar6[1];
        }
        if ((((uint)local_10 & 0x400) != 0) && (FUN_1000a6f7(pbVar16), local_30 == (byte *)0x0)) {
          local_30 = pbVar16;
        }
        if ((((uint)local_10 & 0x800) != 0) && (local_2c == (byte *)0x0)) {
          local_2c = pbVar16;
        }
      }
      if (((*pcVar6 == '\x06') && (local_c = (uint)local_10 & 3, (short)local_c != 2)) &&
         (*local_14 != '\0')) {
        local_18 = FUN_100160dc((LPCSTR)local_14,0x7f);
        if (local_18 != (LPCSTR)0x0) {
          *local_18 = '\0';
        }
        lpString = FUN_1000c7d7((LPCSTR)local_14);
        if (local_18 != (LPCSTR)0x0) {
          *local_18 = '\x7f';
        }
        local_68 = lpString;
        if (((uint)local_10 & 0x80) != 0) {
          LVar15 = SendDlgItemMessageA(param_1,(uint)(byte)pcVar6[1],0x188,0,0);
          wsprintfA(lpString,&DAT_10021764,(char)LVar15 + '\x01');
          lpString = lpString + 2;
        }
        uVar32 = 0;
        uVar33 = 0;
        uVar34 = 0;
        WVar30 = 0;
        UVar29 = 0x18b;
        pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[1]);
        local_34 = SendMessageA(pHVar12,UVar29,WVar30,CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
        local_8 = (char *)0x0;
        if (0 < (int)local_34) {
          local_18 = (LPCSTR)((((short)local_c != 3) - 1 & 0x12) + 0x187);
          do {
            uVar32 = 0;
            uVar33 = 0;
            uVar34 = 0;
            pCVar14 = local_18;
            pcVar22 = local_8;
            pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[1]);
            LVar15 = SendMessageA(pHVar12,(UINT)pCVar14,(WPARAM)pcVar22,
                                  CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
            if (LVar15 != 0) {
              if (((uint)local_10 & 4) == 0) {
                if (lpString != local_68) {
                  *lpString = ' ';
                  lpString = lpString + 1;
                }
                uVar32 = SUB41(lpString,0);
                uVar33 = (undefined1)((uint)lpString >> 8);
                uVar34 = (undefined2)((uint)lpString >> 0x10);
                UVar29 = 0x189;
                pcVar22 = local_8;
                pHVar12 = GetDlgItem(param_1,(uint)(byte)pcVar6[1]);
                SendMessageA(pHVar12,UVar29,(WPARAM)pcVar22,CONCAT22(uVar34,CONCAT11(uVar33,uVar32))
                            );
                iVar28 = lstrlenA(lpString);
                lpString = lpString + iVar28;
              }
              else {
                *lpString = (char)local_8 + 'A';
                lpString = lpString + 1;
              }
            }
            local_8 = local_8 + 1;
          } while ((int)local_8 < (int)local_34);
        }
        *lpString = '\0';
      }
      if ((*pcVar6 == '\x03') && (*local_14 != '\0')) {
        pcVar22 = FUN_1000c7d7((LPCSTR)local_14);
        local_8 = FUN_1000a3d0(this,pcVar22,(byte)local_10);
        for (uVar11 = (uint)(byte)pcVar6[1]; (int)uVar11 < (int)(uint)(byte)pcVar6[2];
            uVar11 = uVar11 + 1) {
          uVar32 = 0;
          uVar33 = 0;
          uVar34 = 0;
          WVar30 = 0;
          UVar29 = 0xf0;
          pHVar12 = GetDlgItem(param_1,uVar11);
          LVar15 = SendMessageA(pHVar12,UVar29,WVar30,CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
          if (LVar15 == 1) break;
        }
        if ((int)uVar11 < (int)(uint)(byte)pcVar6[2]) {
          cVar3 = pcVar6[1];
          local_8[1] = '\0';
          *local_8 = ((char)uVar11 - cVar3) + 'A';
        }
      }
      param_2 = param_2 + 1;
    } while ((int)param_2 < local_1c);
  }
  pcVar6 = local_20;
  FUN_10016217(s_UPDATE_1002175c,param_1);
  if (*(int *)(DAT_10024f6c + 0x24) != 0) {
    uVar35 = 0;
    FUN_10009295(param_1,0x400);
  }
  iVar28 = (uint)uVar35 << 0x10;
  param_2 = 0;
  if (local_1c < 1) {
    DAT_100254e4 = 0;
    return 0;
  }
  piVar25 = (int *)(pcVar6 + 1);
  while( true ) {
    pbVar16 = local_30;
    pcVar27 = CharNextA_exref;
    pcVar22 = pcVar6 + *piVar25;
    pvVar24 = (void *)CONCAT22((short)((uint)iVar28 >> 0x10),*(ushort *)(pcVar22 + 9));
    local_14 = (byte *)(pcVar22 + 0xb);
    iVar28 = DAT_100256c0;
    if (0 < DAT_100256c0) {
      do {
        for (; *local_14 != 0; local_14 = local_14 + 1) {
        }
        local_14 = local_14 + 1;
        iVar28 = iVar28 + -1;
      } while (iVar28 != 0);
    }
    if ((*pcVar22 == '\x02') && ((ushort)param_3 == (byte)pcVar22[1])) break;
    FUN_1000a424(pvVar24,param_1,pcVar22,local_14);
    param_2 = param_2 + 1;
    piVar25 = piVar25 + 1;
    iVar28 = extraout_ECX;
    if (local_1c <= (int)param_2) {
      DAT_100254e4 = 0;
      return 0;
    }
  }
  cVar3 = pcVar22[4];
  if (cVar3 == '\x04') {
    FUN_10011ab8(s_HELPFILE_10021250,(LPSTR)local_578);
    if (local_578[0] == 0) {
      DAT_100254e4 = 0;
      return 1;
    }
    WinHelpA(DAT_10024f00,(LPCSTR)local_578,1,*(ULONG_PTR *)(pcVar22 + 5));
    DAT_100254e4 = 0;
    return 1;
  }
  if ((cVar3 == '\x06') || (cVar3 == '\a')) {
    bVar5 = *local_14;
    pbVar16 = local_14;
    bVar1 = bVar5;
    while (bVar1 != 0) {
      pbVar16 = pbVar16 + 1;
      bVar1 = *pbVar16;
    }
    do {
      pbVar17 = pbVar16;
      pbVar16 = pbVar17 + 1;
    } while (*pbVar16 != 0);
    pbVar17 = pbVar17 + 10;
    if (cVar3 != '\a') {
      local_578[0] = FUN_1001810a((void *)CONCAT31((int3)((uint)pvVar24 >> 8),bVar5),pbVar17);
      for (; (*pbVar17 != 0 && (*pbVar17 != 0x7f)); pbVar17 = pbVar17 + 1) {
      }
      if (*pbVar17 == 0x7f) {
        pbVar17 = pbVar17 + 1;
      }
      pbVar16 = local_578;
      while( true ) {
        pbVar16 = pbVar16 + 1;
        bVar5 = *pbVar17;
        if (bVar5 == 0) break;
        *pbVar16 = bVar5;
        if (bVar5 == 0x7f) {
          *pbVar16 = 0;
        }
        pbVar17 = pbVar17 + 1;
      }
      *pbVar16 = 0;
      FUN_10017150(local_578);
      DAT_100254e4 = 0;
      return 1;
    }
    pbVar16 = local_14;
    if (bVar5 != 0) {
      do {
        pbVar19 = pbVar16;
        pbVar16 = pbVar19 + 1;
      } while (*pbVar16 != 0);
      pbVar19 = pbVar19 + 2;
      uVar32 = SUB41(pbVar19,0);
      uVar33 = (undefined1)((uint)pbVar19 >> 8);
      uVar34 = (undefined2)((uint)pbVar19 >> 0x10);
      pbVar16 = FUN_1000c7d7((LPCSTR)local_14);
      FUN_1000a906(pbVar16,(byte *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
    }
    pbVar16 = local_578;
    for (; *pbVar17 != 0; pbVar17 = pbVar17 + 1) {
      *pbVar16 = *pbVar17;
      pbVar16 = pbVar16 + 1;
    }
    *pbVar16 = 0;
    FUN_10016217((LPCSTR)local_578,param_1);
    FUN_100096ce(param_1,0);
    FUN_10016217(s_UPDATE_1002175c,param_1);
    if (*(int *)(DAT_10024f6c + 0x24) == 0) {
      DAT_100254e4 = 0;
      return 1;
    }
    uVar32 = 0;
    uVar33 = 4;
    uVar34 = 0;
    goto LAB_100091ff;
  }
  if (cVar3 == '\x03') {
    bVar2 = FUN_1000cb6c(local_24);
    if (CONCAT31(extraout_var_02,bVar2) == 0) {
      DAT_100254e4 = 0;
      return 1;
    }
  }
  else {
    pvVar24 = (void *)(*(ushort *)(pcVar22 + 9) & 1);
    sVar20 = (short)pvVar24;
    if (sVar20 == 0) {
      if ((local_30 != (byte *)0x0) && (DAT_100254dc != '\x01')) {
        iVar28 = FUN_1001d4c0(local_30,&DAT_10021758,(void *)0x2);
        pvVar24 = extraout_ECX_00;
        pbVar17 = pbVar16;
        if (iVar28 == 0) {
          pbVar17 = pbVar16 + 2;
          while ((*pbVar17 != 0 && (*pbVar17 != 0x5c))) {
            pbVar17 = (byte *)CharNextA((LPCSTR)pbVar17);
            pvVar24 = extraout_ECX_01;
          }
          if (*pbVar17 == 0x5c) {
            pbVar17 = pbVar17 + 1;
          }
        }
        while ((*pbVar17 != 0 && (*pbVar17 != 0x5c))) {
          pbVar17 = (byte *)CharNextA((LPCSTR)pbVar17);
          pvVar24 = extraout_ECX_02;
        }
        if (*pbVar17 == 0x5c) {
          pbVar17 = pbVar17 + 1;
        }
        local_c = 0;
        if ((*pbVar17 == 0) && (*pbVar16 != 0)) {
          lstrcpyA((LPSTR)local_578,(LPCSTR)pbVar16);
          CVar4 = FUN_100160fb((LPCSTR)local_578);
          if (CVar4 != '\\') {
            lstrcatA((LPSTR)local_578,&DAT_1002134c);
          }
          lstrcatA((LPSTR)local_578,&DAT_10021754);
          iVar28 = FUN_100136c2((LPCSTR)local_578,0x17,local_8c0);
          if (iVar28 != 0) {
            FUN_10013d76(local_24,*(char **)(DAT_10025758 + 0x54),
                         *(undefined4 *)(DAT_10025758 + 0x48),2);
            DAT_100254e4 = 0;
            return 1;
          }
          uVar32 = SUB41(local_8c0,0);
          uVar33 = (undefined1)((uint)local_8c0 >> 8);
          uVar34 = (undefined2)((uint)local_8c0 >> 0x10);
          FUN_1001381c((int)local_8c0);
          pvVar24 = (void *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32));
        }
        do {
          bVar5 = *pbVar17;
          if (bVar5 == 0) break;
          do {
            if (bVar5 == 0x5c) break;
            pbVar17 = (byte *)(*pcVar27)((char)pbVar17);
            bVar5 = *pbVar17;
          } while (bVar5 != 0);
          bVar5 = *pbVar17;
          *pbVar17 = 0;
          iVar28 = FUN_100136c2((LPCSTR)local_30,7,local_8c0);
          pvVar24 = extraout_ECX_03;
          if (iVar28 == 0) {
            bVar1 = local_7c0 & 0x10;
            uVar32 = SUB41(local_8c0,0);
            uVar33 = (undefined1)((uint)local_8c0 >> 8);
            uVar34 = (undefined2)((uint)local_8c0 >> 0x10);
            FUN_1001381c((int)local_8c0);
            pvVar24 = (void *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32));
            if (bVar1 != 0) goto LAB_10008e71;
            uVar31 = *(undefined4 *)(DAT_10025758 + 0x48);
            pcVar6 = *(char **)(DAT_10025758 + 0x50);
LAB_10008e43:
            FUN_10013d76(local_24,pcVar6,uVar31,2);
            local_c = 1;
            pvVar24 = extraout_ECX_04;
          }
          else {
LAB_10008e71:
            pbVar16 = local_30;
            if ((local_30[1] != 0x3a) || (local_30[2] != 0)) {
              BVar9 = CreateDirectoryA((LPCSTR)local_30,(LPSECURITY_ATTRIBUTES)0x0);
              uVar34 = (undefined2)((uint)pbVar16 >> 0x10);
              uVar32 = SUB41(pbVar16,0);
              uVar33 = (undefined1)((uint)pbVar16 >> 8);
              if (BVar9 == 0) {
                iVar28 = FUN_10013b31((LPCSTR)pbVar16);
                pvVar24 = (void *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32));
                if (iVar28 != 0) {
                  uVar31 = *(undefined4 *)(DAT_10025758 + 0x48);
                  pcVar6 = *(char **)(DAT_10025758 + 0x54);
                  goto LAB_10008e43;
                }
              }
              else if (bVar5 == 0) {
                RemoveDirectoryA((LPCSTR)pbVar16);
                pvVar24 = extraout_ECX_05;
              }
              else {
                FUN_1000c37c(pbVar16);
                pvVar24 = (void *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32));
              }
            }
          }
          *pbVar17 = bVar5;
          if (bVar5 != 0) {
            pbVar17 = (byte *)CharNextA((LPCSTR)pbVar17);
            pvVar24 = extraout_ECX_06;
          }
          pcVar27 = CharNextA_exref;
        } while (local_c == 0);
        if (local_c != 0) {
          DAT_100254e4 = 0;
          return 1;
        }
      }
      pbVar16 = local_2c;
      if (local_2c != (byte *)0x0) {
        bVar2 = false;
        if (DAT_1002236c < 2) {
          uVar11 = *(ushort *)(PTR_DAT_10022160 + (char)*local_2c * 2) & 0x103;
        }
        else {
          uVar11 = FUN_10018115(pvVar24,(int)(char)*local_2c,0x103);
        }
        if (((uVar11 == 0) || (pbVar16[1] != 0x3a)) || (pbVar16[2] != 0)) {
          bVar2 = true;
        }
        iVar28 = FUN_1001d4c0(pbVar16,&DAT_10021758,(void *)0x2);
        if (iVar28 == 0) {
          for (pbVar17 = pbVar16 + 2; (*pbVar17 != 0 && (*pbVar17 != 0x5c));
              pbVar17 = (byte *)(*pcVar27)((char)pbVar17)) {
          }
          if (*pbVar17 == 0x5c) {
            pbVar17 = pbVar17 + 1;
          }
          for (; (*pbVar17 != 0 && (*pbVar17 != 0x5c)); pbVar17 = (byte *)(*pcVar27)((char)pbVar17))
          {
          }
          if (*pbVar17 == 0x5c) {
            pbVar17 = pbVar17 + 1;
          }
          if (*pbVar17 == 0) {
            bVar2 = false;
          }
        }
        if ((bVar2) && (iVar28 = FUN_10013b31((LPCSTR)pbVar16), iVar28 == 0)) {
          wsprintfA((LPSTR)local_578,*(LPCSTR *)(DAT_10025758 + 0x30),(char)pbVar16);
          IVar18 = FUN_10013d76(local_24,(char *)local_578,*(undefined4 *)(DAT_10025758 + 0x48),3);
          if (IVar18 == 3) {
            DAT_100254e4 = 0;
            return 1;
          }
        }
      }
      if (local_28 == 0) {
        pbVar16 = local_14;
        if (*local_14 != 0) {
          do {
            pbVar17 = pbVar16;
            pbVar16 = pbVar17 + 1;
          } while (*pbVar16 != 0);
          pbVar17 = pbVar17 + 2;
          uVar32 = SUB41(pbVar17,0);
          uVar33 = (undefined1)((uint)pbVar17 >> 8);
          uVar34 = (undefined2)((uint)pbVar17 >> 0x10);
          pbVar16 = FUN_1000c7d7((LPCSTR)local_14);
          FUN_1000a906(pbVar16,(byte *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
        }
        FUN_10016217(s_VERIFY_1002174c,param_1);
        if (*(int *)(DAT_10024f6c + 0x24) != 0) {
          FUN_10009295(param_1,0x400);
        }
        FUN_10011ab8(s_DLG_EVENT_TYPE_1002173c,(LPSTR)local_578);
        if (local_578[0] == 0) {
          DAT_100254e4 = 0;
          return 1;
        }
      }
      else {
LAB_10009050:
        if (sVar20 == 0) {
          pHVar12 = GetDlgItem(param_1,local_28);
          SetFocus(pHVar12);
          DAT_100254e4 = 0;
          return 1;
        }
      }
    }
    else if (local_28 != 0) goto LAB_10009050;
    pbVar16 = local_14;
    if (*local_14 != 0) {
      do {
        pbVar17 = pbVar16;
        pbVar16 = pbVar17 + 1;
      } while (*pbVar16 != 0);
      pbVar17 = pbVar17 + 2;
      uVar32 = SUB41(pbVar17,0);
      uVar33 = (undefined1)((uint)pbVar17 >> 8);
      uVar34 = (undefined2)((uint)pbVar17 >> 0x10);
      pbVar16 = FUN_1000c7d7((LPCSTR)local_14);
      FUN_1000a906(pbVar16,(byte *)CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
    }
    if ((pcVar22[4] == '\x05') || ((pcVar22[4] == '\x02' && (DAT_10025460 != 0)))) {
      DAT_10024f64 = DAT_10024f64 + 1;
      EnableWindow(param_1,0);
      iVar28 = FUN_1000779c(CONCAT22(pcVar22[3] >> 7,(short)pcVar22[3]));
      DAT_100254e4 = 1;
      EnableWindow(param_1,1);
      DAT_10024f64 = DAT_10024f64 + -1;
      SetFocus((&DAT_10025680)[DAT_10024f64]);
      FUN_100096ce(param_1,0);
      FUN_10016217(&DAT_10021774,param_1);
      if (*(int *)(DAT_10024f6c + 0x24) != 0) {
        FUN_10009295(param_1,0x400);
      }
      DAT_100254e4 = 0;
      if ((iVar28 < 0) || (0x3ff < iVar28)) {
        uVar32 = (undefined1)iVar28;
        uVar33 = (undefined1)((uint)iVar28 >> 8);
        uVar34 = (undefined2)((uint)iVar28 >> 0x10);
      }
      else {
        iVar28 = *(int *)((&DAT_10025784)[DAT_10024f64] + 1 + iVar28 * 4) +
                 (&DAT_10025784)[DAT_10024f64];
        if (*(char *)(iVar28 + 4) == '\x01') {
          FUN_10009295(param_1,0x800);
        }
        if (*(char *)(iVar28 + 4) != '\x03') {
          DAT_100254e4 = 0;
          return 1;
        }
        uVar32 = 0;
        uVar33 = 4;
        uVar34 = 0;
      }
      goto LAB_100091ff;
    }
  }
  uVar32 = (undefined1)param_2;
  uVar33 = (undefined1)(param_2 >> 8);
  uVar34 = (undefined2)(param_2 >> 0x10);
LAB_100091ff:
  FUN_10009295(param_1,CONCAT22(uVar34,CONCAT11(uVar33,uVar32)));
  DAT_100254e4 = 0;
  return 1;
}


