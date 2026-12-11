
/* ==== DiskPrompt @ 1000ccd7 ==== 
 * signature: undefined4 __stdcall DiskPrompt(int param_1, DWORD param_2)
 * body: 1000ccd7-1000d0a4
 */

undefined4 DiskPrompt(int param_1,DWORD param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  CHAR CVar4;
  LPCSTR pCVar5;
  int iVar6;
  UINT UVar7;
  HANDLE hDevice;
  HFILE HVar8;
  HWND hWndParent;
  undefined4 uVar9;
  int iVar10;
  code *pcVar11;
  LPARAM dwInitParam;
  CHAR local_324 [257];
  CHAR aCStack_223 [263];
  char local_11c [260];
  CHAR local_18 [16];
  int local_8;
  
                    /* 0xccd7  6  DiskPrompt */
  local_8 = 0;
  if (*(int *)(DAT_10024f6c + 0x20) == -1) {
LAB_1000cd33:
    pcVar11 = wsprintfA_exref;
    if (DAT_1002558c < 1) {
      iVar10 = 1;
    }
    else {
      iVar10 = (*(int *)(DAT_10024f6c + 0xc) + DAT_10024ff0) / DAT_1002558c + 1;
    }
    wsprintfA(local_11c,&DAT_10021514,iVar10);
    FUN_10011b3b(s_DISK_NUMBER_100217ec,local_11c);
    GetModuleFileNameA(*(HMODULE *)(DAT_10024f6c + 8),DAT_100256d4,0x100);
    pCVar5 = FUN_10016116(DAT_100256d4,0x5c);
    lstrcpyA(aCStack_223 + 3,pCVar5 + 1);
    iVar6 = lstrlenA(aCStack_223 + 3);
    *(int *)(DAT_10024f6c + 0x10) = (iVar10 + -1) * DAT_1002558c;
    if (iVar10 < 2) {
      lstrcpyA(aCStack_223 + iVar6,&DAT_1002171c);
    }
    else {
      wsprintfA(aCStack_223 + iVar6,s_W_02d_10021bbc,iVar10);
      *(int *)(DAT_10024f6c + 0x10) = *(int *)(DAT_10024f6c + 0x10) - DAT_10024ff0;
    }
    do {
      FUN_10011ab8(&DAT_10021bb4,DAT_100256d4);
      if ((*DAT_100256d4 != '\0') && (CVar4 = FUN_100160fb(DAT_100256d4), CVar4 != '\\')) {
        lstrcatA(DAT_100256d4,&DAT_1002134c);
      }
      lstrcpyA(local_11c,DAT_100256d4);
      lstrcatA(local_11c,aCStack_223 + 3);
      if (DAT_10024edc != 0) {
        (*pcVar11)(local_18,&DAT_1002176c,(int)local_11c[0]);
        UVar7 = GetDriveTypeA(local_18);
        if (UVar7 == 5) {
          (*pcVar11)(local_18,s______c__10021bac,(int)local_11c[0]);
          hDevice = CreateFileA(local_18,0x80000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0)
          ;
          if (hDevice != (HANDLE)0xffffffff) {
            DeviceIoControl(hDevice,0x2d4800,(LPVOID)0x0,0,(LPVOID)0x0,0,&param_2,(LPOVERLAPPED)0x0)
            ;
            CloseHandle(hDevice);
          }
        }
      }
      HVar8 = _lopen(local_11c,0);
      *(HFILE *)(DAT_10024f6c + 0x20) = HVar8;
      if (*(int *)(DAT_10024f6c + 0x20) != -1) break;
      if (*(int *)(DAT_10024f6c + 0x38) != 0) {
        *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
        return 1;
      }
      if ((DAT_10025400 != 0) && (local_8 == 0)) {
        if (DAT_10024ed8 == 0) {
          GetDlgItemTextA(DAT_10025660,0xef5,local_324,0x104);
        }
        FUN_1000c8ce();
        DAT_10025400 = 1;
        local_8 = 1;
      }
      if ((DAT_10024f04._1_1_ & 8) != 0) {
        MessageBeep(0);
      }
      uVar3 = DAT_10025704;
      uVar2 = DAT_100254cc;
      uVar1 = DAT_10025460;
      uVar9 = DAT_10024ef0;
      DAT_100254cc = DAT_10025548;
      DAT_10025460 = 0;
      DAT_10024ef0 = 0;
      iVar10 = FUN_1000779c(0);
      if (((-1 < iVar10) && (iVar10 < 0x400)) &&
         (*(char *)(*(int *)(DAT_10025780 + 1 + iVar10 * 4) + 4 + DAT_10025780) == '\x03')) {
        iVar10 = 0x400;
      }
      DAT_10024ef0 = uVar9;
      DAT_10025460 = uVar1;
      DAT_100254cc = uVar2;
      DAT_10025704 = uVar3;
      if ((iVar10 == 0x400) || (iVar10 < 0)) {
        *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
        return 1;
      }
      pcVar11 = wsprintfA_exref;
    } while (*(int *)(DAT_10024f6c + 0x20) == -1);
    if (local_8 != 0) {
      if (DAT_10024ed8 == 0) {
        dwInitParam = 0;
        pcVar11 = CopyDlg;
        hWndParent = (HWND)FUN_100173c4();
        DAT_10025660 = CreateDialogParamA(DAT_1002581c,(LPCSTR)0x602,hWndParent,pcVar11,dwInitParam)
        ;
        FUN_10012317(DAT_10025660,'\x02',0);
        SetDlgItemTextA(DAT_10025660,0xef5,local_324);
        ShowWindow(DAT_10025660,5);
        EnableWindow(DAT_10024f00,0);
      }
      else {
        FUN_1001527c(&DAT_10024b64);
      }
    }
    UpdateScreen(0);
    uVar9 = 0;
  }
  else {
    if (param_1 == 0) {
      if (DAT_1002558c != 0) goto LAB_1000cd22;
    }
    else if (DAT_1002558c == 0) {
      *(undefined4 *)(DAT_10024f6c + 0x24) = 2;
      *(undefined1 *)(DAT_10024f6c + 0x28) = 2;
    }
    else {
LAB_1000cd22:
      if (param_2 != 0) {
        _lclose(*(int *)(DAT_10024f6c + 0x20));
        goto LAB_1000cd33;
      }
    }
    uVar9 = 1;
  }
  return uVar9;
}


