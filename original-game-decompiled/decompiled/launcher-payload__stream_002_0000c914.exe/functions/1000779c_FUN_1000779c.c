
/* ==== FUN_1000779c @ 1000779c ==== 
 * signature: int __cdecl FUN_1000779c(int param_1)
 * body: 1000779c-10007a2b
 */

int __cdecl FUN_1000779c(int param_1)

{
  BOOL BVar1;
  HFONT pHVar2;
  int iVar3;
  HWND pHVar4;
  int iVar5;
  int iVar6;
  SIZE_T dwBytes;
  undefined4 *puVar7;
  char *pcVar8;
  LOGFONTA *lplf;
  LOGFONTA *pLVar9;
  int iVar10;
  HMENU hMenu;
  HINSTANCE hInstance;
  LPVOID lpParam;
  undefined4 local_70 [16];
  tagMSG local_30;
  int local_14;
  int local_10;
  LPCDLGTEMPLATEA local_c;
  LPCDLGTEMPLATEA local_8;
  
  iVar10 = param_1 * 0xc;
  iVar6 = *(int *)(DAT_100254cc + iVar10);
  dwBytes = ((int *)(DAT_100254cc + iVar10))[1] - iVar6;
  local_c = GlobalAlloc(0x40,dwBytes);
  if (local_c == (LPCDLGTEMPLATEA)0x0) {
    iVar6 = -2;
  }
  else {
    local_8 = GlobalLock(local_c);
    if (DAT_10025460 != 0) {
      if (DAT_10024ef4 == (HWND)0x0) {
        lpParam = (LPVOID)0x0;
        hMenu = (HMENU)0x0;
        hInstance = DAT_1002581c;
        BVar1 = IsWindowVisible(DAT_10024f00);
        DAT_10024ef4 = CreateWindowExA(1,s_GLBSWizard_100213c4,&DAT_10024b64,0x80c80080,0,0,1,1,
                                       (HWND)(-(uint)(BVar1 != 0) & (uint)DAT_10024f00),hMenu,
                                       hInstance,lpParam);
        DAT_10025898 = 1;
      }
      if (DAT_10024f64 == 0) {
        *(undefined4 *)(DAT_100254cc + iVar6) = 0x50000040;
      }
    }
    FUN_10018490(&local_8->style,(undefined4 *)(DAT_100254cc + iVar6),dwBytes);
    GlobalUnlock(local_c);
    iVar3 = DAT_100254cc;
    iVar5 = DAT_10024f64;
    local_8 = (LPCDLGTEMPLATEA)(DAT_100254cc + iVar6);
    pcVar8 = (char *)(*(int *)(iVar10 + 4 + DAT_100254cc) + DAT_100254cc);
    local_14 = (int)*pcVar8;
    if (local_14 < 1) {
      lplf = (LOGFONTA *)(pcVar8 + 1);
    }
    else {
      lplf = (LOGFONTA *)(pcVar8 + 1);
      *(undefined4 **)(&DAT_10025480 + DAT_10024f64 * 4) = local_70;
      if (0 < local_14) {
        puVar7 = local_70;
        local_10 = local_14;
        do {
          pHVar2 = CreateFontIndirectA(lplf);
          *puVar7 = pHVar2;
          lplf = lplf + 1;
          puVar7 = puVar7 + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
        local_10 = 0;
        iVar3 = DAT_100254cc;
        iVar5 = DAT_10024f64;
      }
    }
    iVar6 = DAT_10025528;
    if (0 < DAT_10025528) {
      do {
        for (; (char)lplf->lfHeight != '\0'; lplf = (LOGFONTA *)((int)&lplf->lfHeight + 1)) {
        }
        lplf = (LOGFONTA *)((int)&lplf->lfHeight + 1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar6 = DAT_100256c0 - DAT_10025528;
    pLVar9 = lplf;
    if (0 < iVar6) {
      do {
        for (; (char)pLVar9->lfHeight != '\0'; pLVar9 = (LOGFONTA *)((int)&pLVar9->lfHeight + 1)) {
        }
        pLVar9 = (LOGFONTA *)((int)&pLVar9->lfHeight + 1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    DAT_10025888 = lplf;
    *(short *)(&DAT_100257e0 + iVar5 * 2) = (short)pLVar9->lfHeight;
    (&DAT_10025780)[iVar5] = (char *)((int)&pLVar9->lfHeight + 2);
    iVar6 = *(int *)(iVar10 + 8 + iVar3);
    if (iVar6 < 1) {
      *(undefined4 *)(&DAT_10024fa0 + iVar5 * 4) = 0;
    }
    else {
      *(int *)(&DAT_10024fa0 + iVar5 * 4) = iVar3 + iVar6;
    }
    DAT_100256fc = -1;
    DAT_10024f3c = DAT_10024f3c + '\x01';
    if ((DAT_10025460 == 0) || (param_1 != 0)) {
      pHVar4 = DAT_10024f00;
      if (iVar5 != 0) {
        pHVar4 = (HWND)(&DAT_1002567c)[iVar5];
      }
      iVar6 = DialogBoxIndirectParamA(DAT_1002581c,local_c,pHVar4,CustomDlg,0);
    }
    else {
      pHVar4 = CreateDialogIndirectParamA(DAT_1002581c,local_8,DAT_10024ef4,CustomDlg,0);
      while (DAT_100256fc < 0) {
        BVar1 = GetMessageA(&local_30,(HWND)0x0,0,0);
        if ((-1 < BVar1) && (BVar1 = IsDialogMessageA(pHVar4,&local_30), BVar1 == 0)) {
          TranslateMessage(&local_30);
          DispatchMessageA(&local_30);
        }
      }
      DestroyWindow(pHVar4);
      iVar6 = DAT_100256fc;
    }
    if ((DAT_100257c0 != (HGDIOBJ)0x0) && (DAT_10024f64 == 0)) {
      DeleteObject(DAT_100257c0);
      DAT_100257c0 = (HGDIOBJ)0x0;
    }
    GlobalFree(local_c);
    if (0 < local_14) {
      puVar7 = local_70;
      iVar10 = local_14;
      do {
        DeleteObject((HGDIOBJ)*puVar7);
        puVar7 = puVar7 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    DAT_10024f3c = DAT_10024f3c + -1;
  }
  return iVar6;
}


