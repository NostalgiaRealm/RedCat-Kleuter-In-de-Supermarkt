
/* ==== FUN_10003dc1 @ 10003dc1 ==== 
 * signature: uint __stdcall FUN_10003dc1(void)
 * body: 10003dc1-100048b7
 */

uint FUN_10003dc1(void)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  HKEY__ *pHVar6;
  INT_PTR IVar7;
  HDDEDATA pData;
  byte *pbVar8;
  byte *pbVar9;
  BOOL BVar10;
  HSZ pHVar11;
  int iVar12;
  DWORD DVar13;
  LPCSTR pCVar14;
  void *pvVar15;
  FARPROC pFVar16;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar17;
  code *pcVar18;
  HWND hWndInsertAfter;
  UINT wFmt;
  UINT afCmd;
  HKEY__ local_d0c [128];
  uint local_b0c [64];
  byte local_a0c [1024];
  uint local_60c [128];
  uint local_40c [256];
  byte *local_c;
  HKEY__ *local_8;
  
  pcVar18 = lstrcpyA_exref;
  if (*(int *)(DAT_10024f6c + 0x24) == 0) {
    do {
      if (*(char *)(DAT_10024f6c + 0x28) != '\0') break;
      FUN_100161a0();
      DAT_1002553c = 0;
      cVar2 = *DAT_10024b60;
      iVar17 = (int)cVar2;
      if (0x23 < iVar17) {
        if (iVar17 == 0x3f) {
          DAT_1002553c = 0;
          return 0xffffffff;
        }
switchD_10003e27_caseD_1:
        FUN_1000bf2c(*(char **)(DAT_10025758 + 0x1c));
        return 0xfffffffe;
      }
      if (iVar17 == 0x23) {
        while (cVar2 == '#') {
          bVar4 = FUN_1000aa8e();
          if (CONCAT31(extraout_var,bVar4) != 0) {
            return 0xffffffff;
          }
          cVar2 = *DAT_10024b60;
        }
        bVar4 = *DAT_10024b60 == '\r';
LAB_10004830:
        if (bVar4) {
switchD_10003e27_caseD_d:
          bVar4 = FUN_1000aa8e();
          if (CONCAT31(extraout_var_00,bVar4) != 0) {
switchD_10003e27_caseD_18:
            return 0xffffffff;
          }
        }
        goto switchD_10003e27_caseD_2;
      }
      switch(iVar17) {
      case 0:
      case 0x12:
        uVar5 = FUN_100059f1();
        goto LAB_10004425;
      default:
        goto switchD_10003e27_caseD_1;
      case 2:
        break;
      case 3:
        FUN_1000c8ce();
        local_8 = (HKEY__ *)(DAT_10024b60 + 2);
        FUN_1000c6f2((int *)&local_8,2);
        FUN_1000a91c(local_a0c,(byte *)local_8,0x100);
        for (pHVar6 = local_8; (byte)pHVar6->unused != 0;
            pHVar6 = (HKEY__ *)((int)&pHVar6->unused + 1)) {
        }
        FUN_1000a91c((byte *)local_40c,(byte *)((int)&pHVar6->unused + 1),0x400);
        IVar7 = FUN_10013d76((HWND)0x0,(char *)local_40c,local_a0c,(int)DAT_10024b60[1]);
        if (IVar7 == 2) {
          return 0xfffffffe;
        }
        bVar4 = IVar7 == 3;
        goto LAB_10004830;
      case 4:
        if (DAT_100254dc != '\x01') {
          local_8 = (HKEY__ *)(DAT_10024b60 + 2);
          FUN_1000c6f2((int *)&local_8,1);
          FUN_1000a91c((byte *)local_40c,(byte *)local_8,0x400);
          if ((DAT_10024b60[1] & 2U) != 0) {
            iVar17 = lstrlenA((LPCSTR)local_40c);
            if ((DAT_1002588c == 0) || (DAT_1002580c != 0)) {
              (*pcVar18)((LPSTR)((int)local_40c + iVar17),&DAT_1002146c);
            }
            else {
              wsprintfA((LPSTR)((int)local_40c + iVar17),s___d___10021470,(byte)DAT_10024b60[1] & 1)
              ;
            }
          }
          afCmd = 0;
          wFmt = 0;
          pHVar11 = (HSZ)0x0;
          DVar13 = 0;
          iVar17 = lstrlenA((LPCSTR)local_40c);
          pData = DdeCreateDataHandle(DAT_10024f5c,(LPBYTE)local_40c,iVar17 + 1,DVar13,pHVar11,wFmt,
                                      afCmd);
          DdeClientTransaction
                    ((LPBYTE)pData,0xffffffff,DAT_1002547c,(HSZ)0x0,0,0x4050,1000,(LPDWORD)0x0);
          FUN_1000b991((LPCSTR)local_40c,(char *)0x0,(char *)0x0,(uint *)0x0,(char *)0x0,(char *)0x0
                      );
        }
        break;
      case 5:
        if (DAT_100254dc != '\x01') {
          FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10024b64);
          DAT_100255a0 = 1;
          local_8 = (HKEY__ *)FUN_1000c972(DAT_10024b60 + 1);
          pbVar8 = (byte *)FUN_1000c972((char *)local_8);
          FUN_1000a906((byte *)local_d0c,(byte *)local_8);
          local_8 = local_d0c;
          pbVar9 = DAT_10025814;
          for (; *pbVar8 != 0; pbVar8 = pbVar8 + 1) {
            *pbVar9 = *pbVar8;
            pbVar9 = pbVar9 + 1;
          }
          *pbVar9 = 0;
          FUN_1000a91c(DAT_10025814,DAT_10025814,0xf000);
          pbVar9 = DAT_10025814;
          (*pcVar18)(local_a0c,DAT_10024b60 + 1);
          if (local_a0c[0] != 0x25) {
            (*pcVar18)(local_a0c,s__WIN___10021464);
            lstrcatA((LPSTR)local_a0c,DAT_10024b60 + 1);
          }
          FUN_1000a906(local_a0c,local_a0c);
          iVar17 = FUN_10013b31((LPCSTR)local_a0c);
          if (((iVar17 != 0) && (DAT_100254dc != '\x02')) && (DAT_10025518 == 0)) {
            FileWrite(DAT_10021030,s_INI_New__Created_INI_1002144c,0x16);
          }
          bVar3 = *pbVar9;
          pbVar8 = pbVar9;
          if (bVar3 == 0) {
            BVar10 = WritePrivateProfileStringA
                               ((LPCSTR)local_8,(LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)local_a0c);
            if (BVar10 == 0) {
              FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10021448);
            }
          }
          else {
            do {
              while (((local_c = pbVar8, bVar3 != 0 && (bVar3 != 0x3d)) && (bVar3 != 0xd))) {
                pbVar8 = pbVar9 + 1;
                pbVar9 = pbVar9 + 1;
                bVar3 = *pbVar8;
                pbVar8 = local_c;
              }
              if (*pbVar9 == 0x3d) {
                *pbVar9 = 0;
                pbVar8 = pbVar9 + 1;
                for (pbVar9 = pbVar8; (*pbVar9 != 0 && (*pbVar9 != 0xd)); pbVar9 = pbVar9 + 1) {
                }
LAB_100040e9:
                if (*pbVar9 == 0xd) {
                  *pbVar9 = 0;
                  do {
                    do {
                      pbVar1 = pbVar9 + 1;
                      pbVar9 = pbVar9 + 1;
                    } while (*pbVar1 == 10);
                  } while (*pbVar1 == 0xd);
                }
              }
              else {
                if (*pbVar9 == 0xd) {
                  pbVar8 = &DAT_10024b64;
                  goto LAB_100040e9;
                }
                pbVar8 = &DAT_10024b64;
              }
              GetPrivateProfileStringA
                        ((LPCSTR)local_8,(LPCSTR)local_c,&DAT_10024b64,(LPSTR)local_60c,0x200,
                         (LPCSTR)local_a0c);
              BVar10 = WritePrivateProfileStringA
                                 ((LPCSTR)local_8,(LPCSTR)local_c,
                                  (LPCSTR)(-(uint)(*pbVar8 != 0) & (uint)pbVar8),(LPCSTR)local_a0c);
              if (BVar10 == 0) {
                FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10021448);
              }
              FUN_1000b991((LPCSTR)local_a0c,(char *)local_8,(char *)local_c,local_60c,
                           (char *)pbVar8,(char *)0x0);
              bVar3 = *pbVar9;
              pcVar18 = lstrcpyA_exref;
              pbVar8 = pbVar9;
            } while (bVar3 != 0);
          }
        }
        break;
      case 6:
        FUN_10004934();
        break;
      case 7:
        uVar5 = FUN_10017150((byte *)(DAT_10024b60 + 1));
        goto LAB_10004425;
      case 8:
        if (DAT_10024b60[1] != '\0') {
          DAT_10025584 = DAT_10025584 - 1;
          DAT_10024b60 = (char *)DAT_10025524[DAT_10025584].unused;
          DAT_1002553c = 0;
          return 0;
        }
        break;
      case 9:
        if ((DAT_10024b60[1] & 4U) != 0) {
          FUN_1000c8ce();
        }
        uVar5 = FUN_1001684a((byte *)&DAT_10024b60,DAT_10025524,&DAT_10025584,FUN_1000aa8e,
                             (byte *)DAT_10024f00);
        goto LAB_10004425;
      case 10:
        iVar17 = FUN_10015c21(local_d0c,(LPBYTE)local_40c);
        goto LAB_100045d7;
      case 0xb:
        if ((DAT_100254dc != '\x01') || ((DAT_10024b60[1] & 1U) != 0)) {
          FUN_1000a906((byte *)local_40c,(byte *)(DAT_10024b60 + 2));
          if ((DAT_10024b60[1] & 8U) != 0) {
            (*pcVar18)(local_a0c,local_40c);
            local_8 = (HKEY__ *)FUN_1000c6c5((LPCSTR)local_a0c);
            *(byte *)&local_8->unused = 0;
            FUN_10011ab8(&DAT_1002143c,(LPSTR)local_60c);
            lstrcatA((LPSTR)local_60c,&DAT_1002134c);
            pvVar15 = (void *)lstrlenA((LPCSTR)local_a0c);
            iVar17 = FUN_1001d4c0((byte *)local_60c,(char *)local_a0c,pvVar15);
            FUN_10011ab8(&DAT_10021438,(LPSTR)local_60c);
            lstrcatA((LPSTR)local_60c,&DAT_1002134c);
            pvVar15 = (void *)lstrlenA((LPCSTR)local_a0c);
            iVar12 = FUN_1001d4c0((byte *)local_60c,(char *)local_a0c,pvVar15);
            if (iVar12 == 0 || iVar17 == 0) break;
          }
          FUN_1000c874();
          FUN_100118a2((LPCSTR)local_40c,(int)DAT_10024b60[1],1);
          if ((DAT_10024b60[1] & 4U) != 0) {
            local_8 = (HKEY__ *)FUN_1000c6c5((LPCSTR)local_40c);
            *(byte *)((int)&local_8[-1].unused + 3) = 0;
            RemoveDirectoryA((LPCSTR)local_40c);
          }
        }
        break;
      case 0xc:
        uVar5 = FUN_1000aaf5();
LAB_10004425:
        if (uVar5 != 0) {
          return uVar5;
        }
        break;
      case 0xd:
        goto switchD_10003e27_caseD_d;
      case 0xf:
        if (DAT_100254dc != '\x01') {
          DAT_1002547c = (HCONV)0x0;
          if (DAT_10024f5c != 0) {
            pHVar11 = DdeCreateStringHandleA(DAT_10024f5c,s_PROGMAN_10021440,0x3ec);
            DAT_1002547c = DdeConnect(DAT_10024f5c,pHVar11,pHVar11,(PCONVCONTEXT)0x0);
            DdeFreeStringHandle(DAT_10024f5c,pHVar11);
          }
          if (((byte)DAT_10024f04 & 4) != 0) {
            hWndInsertAfter = (HWND)0xffffffff;
LAB_100042a2:
            SetWindowPos(DAT_10024f00,hWndInsertAfter,0,0,0,0,0x13);
          }
        }
        break;
      case 0x10:
        if (DAT_100254dc != '\x01') {
          if (DAT_1002547c != (HCONV)0x0) {
            DdeDisconnect(DAT_1002547c);
          }
          if (((byte)DAT_10024f04 & 4) != 0) {
            hWndInsertAfter = (HWND)0xfffffffe;
            goto LAB_100042a2;
          }
        }
        break;
      case 0x11:
        if (DAT_100254dc != '\x01') {
          FUN_1000a906((byte *)local_40c,(byte *)(DAT_10024b60 + 1));
          FUN_1000c328((LPCSTR)local_40c);
        }
        break;
      case 0x14:
        iVar17 = FUN_100075e4();
LAB_100045d7:
        if (iVar17 != 0) {
          return 0xfffffffe;
        }
        break;
      case 0x15:
        FUN_10005412((DWORD)DAT_10024b60);
        break;
      case 0x16:
        FUN_10003d65((LPCSTR)local_40c,&DAT_10021430);
        pCVar14 = FUN_1000c6c5((LPCSTR)local_40c);
        FUN_10011b3b(DAT_10024b60 + 1,pCVar14);
        iVar17 = lstrlenA((LPCSTR)local_40c);
        pvVar15 = _malloc(iVar17 + 1);
        *(void **)(DAT_100256f0 + (uint)DAT_10025530 * 4) = pvVar15;
        (*pcVar18)(*(undefined4 *)(DAT_100256f0 + (uint)DAT_10025530 * 4),local_40c);
        DAT_10025530 = DAT_10025530 + 1;
        break;
      case 0x17:
        if (DAT_10024b60[6] == '\0') {
          if ((DAT_10024b60[1] & 2U) == 0) {
            sndPlaySoundA((LPCSTR)0x0,0);
            DAT_10025558 = 0;
          }
          else if (*(HWND *)(DAT_10024f6c + 0x50) != (HWND)0x0) {
            SendMessageA(*(HWND *)(DAT_10024f6c + 0x50),0x10,0,0);
            *(undefined4 *)(DAT_10024f6c + 0x50) = 0;
          }
        }
        else {
          FUN_1000a906((byte *)local_40c,(byte *)(DAT_10024b60 + 6));
          FUN_10013984(local_40c,0);
          if ((DAT_10024b60[1] & 2U) == 0) {
            sndPlaySoundA((LPCSTR)local_40c,((byte)DAT_10024b60[1] & 1) << 3 | 3);
            DAT_10025558 = 1;
          }
          else {
            if (DAT_100254e0 == (HMODULE)0x0) {
              DAT_100254e0 = LoadLibraryA(s_MSVFW32_DLL_10021424);
            }
            if (*(HWND *)(DAT_10024f6c + 0x50) != (HWND)0x0) {
              SendMessageA(*(HWND *)(DAT_10024f6c + 0x50),0x10,0,0);
              *(undefined4 *)(DAT_10024f6c + 0x50) = 0;
            }
            if ((DAT_100254e0 != (HMODULE)0x0) &&
               (pFVar16 = GetProcAddress(DAT_100254e0,s_MCIWndCreateA_10021414),
               pFVar16 != (FARPROC)0x0)) {
              iVar17 = (*pFVar16)(DAT_10024f00,DAT_100256dc,0x50000102,local_40c);
              *(int *)(DAT_10024f6c + 0x50) = iVar17;
              SetWindowPos(*(HWND *)(DAT_10024f6c + 0x50),(HWND)0x0,
                           (uint)(((longlong)(int)*(short *)(DAT_10024b60 + 2) *
                                   (longlong)DAT_10025574 & 0xffffffffU) / 0x280) & 0xffff,
                           (uint)(((longlong)(int)*(short *)(DAT_10024b60 + 4) *
                                   (longlong)DAT_10025580 & 0xffffffffU) / 0x1e0) & 0xffff,0,0,0x11)
              ;
              if ((DAT_10024b60[1] & 1U) == 0) {
                *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) & 0xfb;
              }
              else {
                *(byte *)(DAT_10024f6c + 0x44) = *(byte *)(DAT_10024f6c + 0x44) | 4;
              }
              if (*(HWND *)(DAT_10024f6c + 0x50) != (HWND)0x0) {
                SendMessageA(*(HWND *)(DAT_10024f6c + 0x50),0x806,0,0);
              }
            }
          }
        }
        break;
      case 0x18:
        goto switchD_10003e27_caseD_18;
      case 0x19:
        FUN_10004e2e();
        break;
      case 0x1a:
        if (DAT_100254dc != '\x01') {
          FUN_10004fac();
        }
        break;
      case 0x1b:
        if (DAT_10024b60[1] == '\x1b') {
          for (; *DAT_10024b60 == '\x1b'; DAT_10024b60 = DAT_10024b60 + 1) {
          }
          DAT_1002553c = 0;
          return 0;
        }
        break;
      case 0x1c:
        if (((DAT_100254dc != '\x01') && (DAT_10021030 != (HANDLE)0xffffffff)) &&
           (DAT_10025518 == 0)) {
          FUN_1000a906((byte *)local_40c,(byte *)(DAT_10024b60 + 1));
          DVar13 = lstrlenA((LPCSTR)local_40c);
          FileWrite(DAT_10021030,local_40c,DVar13);
        }
        break;
      case 0x1d:
        if (DAT_100254dc != '\x01') {
          FUN_1000a906((byte *)local_40c,(byte *)(DAT_10024b60 + 1));
          local_8 = (HKEY__ *)FUN_1000c972(DAT_10024b60 + 1);
          FUN_1000a906(local_a0c,(byte *)local_8);
          (*pcVar18)(local_60c,local_40c);
          FUN_100122f8((LPCSTR)local_60c);
          lstrcatA((LPSTR)local_60c,&DAT_1002134c);
          lstrcatA((LPSTR)local_60c,(LPCSTR)local_a0c);
          FUN_1001884b(local_b0c,0x100);
          FUN_100187c5(&DAT_1002134c);
          MoveFileA((LPCSTR)local_40c,(LPCSTR)local_60c);
          FUN_100187c5((LPCSTR)local_b0c);
        }
        break;
      case 0x1e:
        if (DAT_10024b60[1] != '\0') {
          if (DAT_10024b60[1] == '\x01') {
            DAT_10025518 = 1;
            break;
          }
          FUN_1001508f();
          FUN_1000a906(DAT_100254f0,(byte *)(DAT_10024b60 + 2));
          FUN_10003d65(DAT_1002555c,&DAT_10021434);
          FUN_1000bfe6(DAT_1002555c);
        }
        DAT_10025518 = 0;
      }
switchD_10003e27_caseD_2:
      UpdateWindow(DAT_10024f00);
      UpdateScreen(0);
      FUN_1000a88e();
    } while (*(int *)(DAT_10024f6c + 0x24) == 0);
    if ((*(int *)(DAT_10024f6c + 0x24) == 0) && (*(char *)(DAT_10024f6c + 0x28) == '\0')) {
      return 0;
    }
  }
  return 0xfffffffe;
}


