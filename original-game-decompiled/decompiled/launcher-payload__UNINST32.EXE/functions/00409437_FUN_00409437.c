
/* ==== FUN_00409437 @ 00409437 ==== 
 * signature: undefined __cdecl FUN_00409437(LPCSTR param_1)
 * body: 00409437-00409546
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00409437(LPCSTR param_1)

{
  int iVar1;
  HFILE hFile;
  UINT uBytes;
  CHAR local_304 [511];
  char acStack_105 [257];
  
  if (DAT_004137f0 == 2) {
    GetWindowsDirectoryA(acStack_105 + 1,0x100);
    iVar1 = lstrlenA(acStack_105 + 1);
    if (acStack_105[iVar1] != '\\') {
      lstrcatA(acStack_105 + 1,&DAT_004100cc);
    }
    lstrcatA(acStack_105 + 1,s_WININIT_INI_00410db4);
    hFile = _lopen(acStack_105 + 1,1);
    if (hFile == -1) {
      hFile = _lcreat(acStack_105 + 1,0);
      if (hFile == -1) {
        return;
      }
      wsprintfA(local_304,s__rename__NUL__s_00410dd0,param_1);
      uBytes = lstrlenA(local_304);
    }
    else {
      wsprintfA(local_304,s_NUL__s_00410de4,param_1);
      _llseek(hFile,0,2);
      uBytes = lstrlenA(local_304);
    }
    _lwrite(hFile,local_304,uBytes);
    _lclose(hFile);
  }
  else {
    MoveFileExA(param_1,(LPCSTR)0x0,4);
  }
  return;
}


