
/* ==== _wcstombs @ 1000b9e0 ==== 
 * signature: size_t __cdecl _wcstombs(char * _Dest, wchar_t * _Source, size_t _MaxCount)
 * body: 1000b9e0-1000bc44
 * note: Library Function - Single Match  _wcstombs  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wcstombs
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _wcstombs(char *_Dest,wchar_t *_Source,size_t _MaxCount)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  CHAR local_6 [2];
  BOOL local_4;
  
  sVar2 = 0;
  local_4 = 0;
  if ((_Dest != (char *)0x0) && (_MaxCount == 0)) {
    return sVar2;
  }
  if (_Dest == (char *)0x0) {
    if (DAT_10013660 == 0) {
      sVar2 = FUN_1000b590(_Source);
      return sVar2;
    }
    iVar3 = WideCharToMultiByte(DAT_10013670,0x220,_Source,-1,(LPSTR)0x0,0,(LPCSTR)0x0,&local_4);
    if ((iVar3 != 0) && (local_4 == 0)) {
      return iVar3 - 1;
    }
    _DAT_10013c18 = 0x2a;
    sVar2 = 0xffffffff;
  }
  else if (DAT_10013660 == 0) {
    if (_MaxCount != 0) {
      while( true ) {
        if (0xff < (ushort)*_Source) {
          _DAT_10013c18 = 0x2a;
          return 0xffffffff;
        }
        _Dest[sVar2] = (char)*_Source;
        if (*_Source == L'\0') break;
        sVar2 = sVar2 + 1;
        _Source = _Source + 1;
        if (_MaxCount <= sVar2) {
          return sVar2;
        }
      }
    }
  }
  else {
    if (DAT_1001388c != 1) {
      iVar3 = WideCharToMultiByte(DAT_10013670,0x220,_Source,-1,_Dest,_MaxCount,(LPCSTR)0x0,&local_4
                                 );
      if (iVar3 == 0) {
        if ((local_4 == 0) && (DVar4 = GetLastError(), DVar4 == 0x7a)) {
          sVar2 = 0;
          if (_MaxCount != 0) {
            do {
              iVar3 = WideCharToMultiByte(DAT_10013670,0,_Source,1,local_6,DAT_1001388c,(LPCSTR)0x0,
                                          &local_4);
              if ((iVar3 == 0) || (local_4 != 0)) {
                _DAT_10013c18 = 0x2a;
                return 0xffffffff;
              }
              if (_MaxCount < sVar2 + iVar3) {
                return sVar2;
              }
              iVar5 = 0;
              if (0 < iVar3) {
                do {
                  cVar1 = local_6[iVar5];
                  _Dest[sVar2] = cVar1;
                  if (cVar1 == '\0') {
                    return sVar2;
                  }
                  iVar5 = iVar5 + 1;
                  sVar2 = sVar2 + 1;
                } while (iVar5 < iVar3);
              }
              _Source = _Source + 1;
            } while (sVar2 < _MaxCount);
          }
          return sVar2;
        }
      }
      else if (local_4 == 0) {
        return iVar3 - 1;
      }
      _DAT_10013c18 = 0x2a;
      return 0xffffffff;
    }
    if (_MaxCount == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = wcsncnt(_Source,_MaxCount);
    }
    sVar2 = WideCharToMultiByte(DAT_10013670,0x220,_Source,iVar3,_Dest,iVar3,(LPCSTR)0x0,&local_4);
    if ((sVar2 == 0) || (local_4 != 0)) {
      _DAT_10013c18 = 0x2a;
      return 0xffffffff;
    }
    if (_Dest[sVar2 - 1] == '\0') {
      return sVar2 - 1;
    }
  }
  return sVar2;
}


