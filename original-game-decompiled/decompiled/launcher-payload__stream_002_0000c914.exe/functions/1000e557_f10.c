
/* ==== f10 @ 1000e557 ==== 
 * signature: undefined4 __stdcall f10(int param_1)
 * body: 1000e557-1000e7dd
 */

undefined4 f10(int param_1)

{
  char *lpKeyName;
  int iVar1;
  LPCSTR pCVar2;
  int iVar3;
  char local_30c [252];
  CHAR aCStack_210 [4];
  HKEY__ local_20c [64];
  CHAR aCStack_10c [4];
  BYTE local_108 [260];
  
                    /* 0xe557  19  f10 */
  if (*(char *)(param_1 + 0x18) == '\x01') {
    return 0;
  }
  lpKeyName = FUN_10011eb0(local_30c,*(char **)(param_1 + 0x20));
  lstrcpyA((LPSTR)local_108,local_30c);
  if (DAT_1002588c == 0) {
LAB_1000e5c5:
    iVar1 = lstrlenA(local_30c);
    if (4 < iVar1) {
      pCVar2 = &DAT_10021d90;
      iVar1 = lstrlenA(local_30c);
      iVar1 = lstrcmpiA(local_30c + iVar1 + -4,pCVar2);
      if (iVar1 == 0) {
        GetSystemDirectoryA((LPSTR)local_108,0x104);
        wsprintfA((LPSTR)local_20c,s__s__s_100212f0,local_108,local_30c);
        pCVar2 = &DAT_10021d88;
        iVar1 = lstrlenA((LPCSTR)local_20c);
        lstrcpyA(aCStack_210 + iVar1,pCVar2);
        CreateScalableFontResourceA(0,(LPCSTR)local_20c,local_30c,(LPCSTR)local_108);
        lstrcpyA((LPSTR)local_108,local_30c);
        pCVar2 = &DAT_10021d88;
        iVar1 = lstrlenA((LPCSTR)local_108);
        lstrcpyA(aCStack_10c + iVar1,pCVar2);
      }
    }
LAB_1000e698:
    if (DAT_10024f70 == 0) goto LAB_1000e730;
  }
  else {
    if (DAT_1002580c != 0) goto LAB_1000e698;
    if (DAT_10024f70 == 0) goto LAB_1000e5c5;
  }
  GetWindowsDirectoryA((LPSTR)local_108,0x104);
  wsprintfA((LPSTR)local_20c,s__s_Fonts__s_10021d7c,local_108,local_30c);
  iVar1 = FUN_10013b31((LPCSTR)local_20c);
  if (iVar1 == 0) {
    lstrcpyA((LPSTR)local_108,local_30c);
  }
  else {
    GetSystemDirectoryA((LPSTR)local_20c,0x104);
    wsprintfA((LPSTR)local_108,s__s__s_100212f0,local_20c,local_30c);
  }
LAB_1000e730:
  AddFontResourceA((LPCSTR)local_108);
  if (*lpKeyName != '\0') {
    if (DAT_1002588c == 0) {
      WriteProfileStringA(s_Fonts_10021d40,lpKeyName,(LPCSTR)local_108);
    }
    else {
      lstrcpyA((LPSTR)local_20c,s_Software_Microsoft_Windows_10021d60);
      if (DAT_1002580c == 0) {
        lstrcatA((LPSTR)local_20c,&DAT_10021570);
      }
      lstrcatA((LPSTR)local_20c,s__CurrentVersion_Fonts_10021d48);
      iVar3 = 0;
      iVar1 = lstrlenA((LPCSTR)local_108);
      FUN_100051a1(2,local_20c,lpKeyName,0,local_108,iVar1 + 1,iVar3);
    }
    SendMessageA((HWND)&DAT_0000ffff,0x1d,0,0);
  }
  return 0;
}


