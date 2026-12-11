
/* ==== _wctomb @ 1000b400 ==== 
 * signature: int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
 * body: 1000b400-1000b491
 * note: Library Function - Single Match  _wctomb  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 1998 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  int iVar1;
  BOOL local_4;
  
  if (_MbCh == (char *)0x0) {
    return 0;
  }
  if (DAT_10013660 == 0) {
    if (0xff < (ushort)_WCh) {
      _DAT_10013c18 = 0x2a;
      return -1;
    }
    *_MbCh = (char)_WCh;
    return 1;
  }
  local_4 = 0;
  iVar1 = WideCharToMultiByte(DAT_10013670,0x220,&_WCh,1,_MbCh,DAT_1001388c,(LPCSTR)0x0,&local_4);
  if ((iVar1 == 0) || (local_4 != 0)) {
    _DAT_10013c18 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}


