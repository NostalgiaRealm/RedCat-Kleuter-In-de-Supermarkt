
/* ==== f9 @ 1000e3ef ==== 
 * signature: undefined4 __stdcall f9(int param_1)
 * body: 1000e3ef-1000e556
 */

undefined4 f9(int param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  LSTATUS LVar5;
  void *this;
  char local_448 [256];
  byte local_348 [256];
  HKEY__ local_248 [64];
  char local_148 [256];
  byte local_48 [32];
  char local_28 [32];
  char local_8 [4];
  
                    /* 0xe3ef  46  f9 */
  pcVar1 = FUN_10011eb0((char *)local_48,*(char **)(param_1 + 0x20));
  uVar2 = FUN_1001810a(this,local_48);
  pcVar1 = FUN_10011eb0(local_28,pcVar1);
  pcVar1 = FUN_10011eb0((char *)local_248,pcVar1);
  pcVar1 = FUN_10011eb0(local_448,pcVar1);
  FUN_10011eb0(local_148,pcVar1);
  if (((uVar2 == 2) || (uVar2 == 4)) &&
     (iVar3 = lstrcmpiA((LPCSTR)local_248,s_Software_Microsoft_Windows_Curre_10021cc4), iVar3 == 0))
  {
    FUN_1000a906(local_348,(byte *)s__TEMP___W32INST_PATH___10021d28);
    hModule = LoadLibraryExA((LPCSTR)local_348,(HANDLE)0x0,0);
    if (hModule != (HMODULE)0x0) {
      pFVar4 = GetProcAddress(hModule,&DAT_10021d24);
      if (pFVar4 != (FARPROC)0x0) {
        *DAT_100254c4 = '\0';
        (*pFVar4)(local_148,DAT_100254c4);
        if (*DAT_100254c4 != '\0') {
          FUN_10011b3b(local_28,(LPCSTR)DAT_100254c4);
          FreeLibrary(hModule);
          return 0;
        }
      }
      FreeLibrary(hModule);
    }
  }
  LVar5 = FUN_10005221((int)uVar2 >> 1,local_248,DAT_100254c4,local_148,local_8,0xf000,0);
  if (LVar5 == 0) {
    if ((uVar2 & 1) != 0) {
      FUN_100122f8((LPCSTR)DAT_100254c4);
    }
  }
  else {
    lstrcpyA((LPSTR)DAT_100254c4,local_448);
  }
  FUN_10011b3b(local_28,(LPCSTR)DAT_100254c4);
  return 0;
}


