
/* ==== FUN_0040da58 @ 0040da58 ==== 
 * signature: int __stdcall FUN_0040da58(void)
 * body: 0040da58-0040db42
 */

int FUN_0040da58(void)

{
  UINT uMode;
  HMODULE hModule;
  int iVar1;
  
  uMode = SetErrorMode(0x8001);
  hModule = LoadLibraryA(s_IMM32_DLL_005284d8);
  SetErrorMode(uMode);
  if (hModule != (HMODULE)0x0) {
    DAT_0052844c = GetProcAddress(hModule,s_ImmGetContext_005284c8);
  }
  if (DAT_0052844c != (FARPROC)0x0) {
    DAT_00528450 = GetProcAddress(hModule,s_ImmGetCompositionStringA_005284ac);
  }
  if (DAT_00528450 != (FARPROC)0x0) {
    DAT_00528454 = GetProcAddress(hModule,s_ImmReleaseContext_00528498);
  }
  if (DAT_00528454 != (FARPROC)0x0) {
    DAT_00528458 = GetProcAddress(hModule,s_ImmSetCompositionFontA_00528480);
  }
  if (DAT_00528458 != (FARPROC)0x0) {
    DAT_0052845c = GetProcAddress(hModule,s_ImmSetCompositionWindow_00528468);
  }
  if (DAT_0052845c != (FARPROC)0x0) {
    DAT_00528464 = 1;
  }
  if (DAT_00528464 != 0) {
    iVar1 = (*DAT_0052844c)(DAT_00538554);
    if (iVar1 != 0) {
      (*DAT_0052845c)(iVar1,&stack0xffffffe0);
    }
  }
  return DAT_00528464;
}


