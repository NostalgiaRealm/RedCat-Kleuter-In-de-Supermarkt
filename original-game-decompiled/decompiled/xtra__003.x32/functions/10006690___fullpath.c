
/* ==== __fullpath @ 10006690 ==== 
 * signature: char * __cdecl __fullpath(char * _FullPath, char * _Path, size_t _SizeInBytes)
 * body: 10006690-1000676b
 * note: Library Function - Single Match  __fullpath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fullpath
   
   Library: Visual Studio 1998 Release */

char * __cdecl __fullpath(char *_FullPath,char *_Path,size_t _SizeInBytes)

{
  LPSTR lpBuffer;
  DWORD DVar1;
  char *pcVar2;
  LPSTR local_4;
  
  if ((_Path == (char *)0x0) || (*_Path == '\0')) {
    pcVar2 = __getcwd(_FullPath,_SizeInBytes);
    return pcVar2;
  }
  lpBuffer = _FullPath;
  if (_FullPath == (char *)0x0) {
    lpBuffer = _malloc(0x104);
    if (lpBuffer == (LPSTR)0x0) {
      _DAT_10013c18 = 0xc;
      return (char *)0x0;
    }
    _SizeInBytes = 0x104;
  }
  DVar1 = GetFullPathNameA(_Path,_SizeInBytes,lpBuffer,&local_4);
  if (DVar1 < _SizeInBytes) {
    if (DVar1 != 0) {
      return lpBuffer;
    }
    if (_FullPath == (char *)0x0) {
      _free(lpBuffer);
    }
    DVar1 = GetLastError();
    __dosmaperr(DVar1);
    return (char *)0x0;
  }
  if (_FullPath == (char *)0x0) {
    _free(lpBuffer);
  }
  _DAT_10013c18 = 0x22;
  return (char *)0x0;
}


