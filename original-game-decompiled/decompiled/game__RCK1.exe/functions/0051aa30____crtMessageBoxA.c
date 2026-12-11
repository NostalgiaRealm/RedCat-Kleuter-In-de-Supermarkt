
/* ==== ___crtMessageBoxA @ 0051aa30 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 0051aa30-0051aac1
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0052db44 != (FARPROC)0x0) {
LAB_0051aa7f:
    if (DAT_0052db48 != (FARPROC)0x0) {
      iVar1 = (*DAT_0052db48)();
    }
    if ((iVar1 != 0) && (DAT_0052db4c != (FARPROC)0x0)) {
      iVar1 = (*DAT_0052db4c)(iVar1);
    }
    iVar1 = (*DAT_0052db44)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0052db44 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_0052db44 != (FARPROC)0x0) {
      DAT_0052db48 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_0052db4c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_0051aa7f;
    }
  }
  return 0;
}


