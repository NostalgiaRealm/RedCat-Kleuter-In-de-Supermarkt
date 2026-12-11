
/* ==== FUN_1001554f @ 1001554f ==== 
 * signature: int __cdecl FUN_1001554f(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, LPSTR param_9)
 * body: 1001554f-10015771
 */

int __cdecl
FUN_1001554f(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,LPSTR param_9)

{
  int iVar1;
  INT_PTR IVar2;
  HFILE hFile;
  LONG LVar3;
  CHAR local_c0c [2048];
  CHAR local_40c [512];
  CHAR local_20c [512];
  int local_c;
  int local_8;
  
  do {
    local_c = 1;
    local_c0c[0] = '\0';
    if (DAT_10024f80 == (HMODULE)0x0) {
      if (((DAT_10024ef8 != (LPCSTR)0x0) && (DAT_1002588c != 0)) &&
         (DAT_10024f80 = LoadLibraryExA(DAT_10024ef8,(HANDLE)0x0,0), DAT_10024f80 != (HMODULE)0x0))
      {
        DAT_10024f34 = GetProcAddress(DAT_10024f80,&DAT_10021ff0);
        DAT_10025550 = GetProcAddress(DAT_10024f80,&DAT_10021fec);
        if (DAT_10024f80 != (HMODULE)0x0) goto LAB_100155cc;
      }
      iVar1 = -0xb;
    }
    else {
LAB_100155cc:
      SetTimer(DAT_10024f00,0x4d2,0xfa,(TIMERPROC)0x0);
      iVar1 = (*DAT_10024f34)(DAT_10024f6c + 0x24,param_1,param_2,DAT_10024f00,DAT_10024f6c + 0x18,
                              param_3,param_4,param_5,param_6,local_c0c);
      if (param_9 != (LPSTR)0x0) {
        lstrcpyA(param_9,local_c0c);
      }
      KillTimer(DAT_10024f00,0x4d2);
    }
    if (param_2 != (LPCSTR)0x0) {
      if (iVar1 < 0) {
        wsprintfA(local_20c,*(LPCSTR *)(DAT_10025758 + 0x3c),-iVar1);
        lstrcatA(local_20c,local_c0c);
        FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,local_20c);
        if (((param_3 != -1) && (param_3 != -3)) &&
           (IVar2 = FUN_10013d76((HWND)0x0,local_20c,*(undefined4 *)(DAT_10025758 + 0x48),0x43),
           IVar2 == 3)) {
          local_c = 0;
        }
        local_8 = 2;
        iVar1 = local_8;
      }
      else {
        local_8 = 0;
        if (param_3 < 1) {
          return 0;
        }
        hFile = _lopen(param_2,0);
        if (hFile == -1) {
          return local_8;
        }
        LVar3 = _llseek(hFile,0,2);
        if (LVar3 < param_3) {
          wsprintfA(local_40c,*(LPCSTR *)(DAT_10025758 + 0x3c),0);
          lstrcatA(local_40c,s_File_not_completely_downloaded__10021fc8);
          FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,local_40c);
          IVar2 = FUN_10013d76((HWND)0x0,local_40c,*(undefined4 *)(DAT_10025758 + 0x48),0x43);
          if (IVar2 == 3) {
            local_c = 0;
          }
          local_8 = 2;
        }
        _lclose(hFile);
        iVar1 = local_8;
      }
    }
    local_8 = iVar1;
    if (local_c != 0) {
      return local_8;
    }
  } while( true );
}


