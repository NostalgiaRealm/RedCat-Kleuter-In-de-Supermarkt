
/* ==== __CRT_INIT@12 @ 10006de0 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 10006de0-10006f06
 * note: Library Function - Single Match  __CRT_INIT@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 1998 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10013c24 = GetVersion();
    if (DAT_10013654 == 0) {
      if (((char)DAT_10013c24 == '\x03') && ((DAT_10013c24 & 0x80000000) != 0)) {
        FUN_10009880(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10009880(1);
        }
      }
    }
    iVar2 = __heap_init();
    if (iVar2 == 0) {
      return 0;
    }
    _DAT_10013c30 = DAT_10013c24 >> 8 & 0xff;
    _DAT_10013c2c = DAT_10013c24 & 0xff;
    _DAT_10013c28 = _DAT_10013c2c * 0x100 + _DAT_10013c30;
    DAT_10013c24 = DAT_10013c24 >> 0x10;
    DAT_10016504 = GetCommandLineA();
    DAT_10013644 = ___crtGetEnvironmentStringsA();
    if ((DAT_10016504 == (LPSTR)0x0) || (DAT_10013644 == (LPVOID)0x0)) {
      __heap_term();
      return 0;
    }
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_10013640 = DAT_10013640 + 1;
  }
  else if (param_2 == 0) {
    if (0 < DAT_10013640) {
      DAT_10013640 = DAT_10013640 + -1;
      if (DAT_10013c5c == 0) {
        __cexit();
      }
      __ioterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  return 1;
}


