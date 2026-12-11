
/* ==== FUN_1000eadd @ 1000eadd ==== 
 * signature: undefined4 __stdcall FUN_1000eadd(void)
 * body: 1000eadd-1000eb44
 */

undefined4 FUN_1000eadd(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  undefined4 uVar3;
  byte local_104 [256];
  
  uVar3 = 0;
  if (DAT_10024edc == 0) {
    uVar3 = 1;
  }
  else {
    FUN_1000a906(local_104,(byte *)s__TEMP___W32INST_PATH___10021d28);
    hModule = LoadLibraryExA((LPCSTR)local_104,(HANDLE)0x0,0);
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,s_IsAdmin_10021d98);
      if (pFVar1 != (FARPROC)0x0) {
        iVar2 = (*pFVar1)();
        if (iVar2 != 0) {
          uVar3 = 1;
        }
      }
      FreeLibrary(hModule);
    }
  }
  return uVar3;
}


