
/* ==== __ismbstrail @ 00516e90 ==== 
 * signature: int __cdecl __ismbstrail(uchar * _Str, uchar * _Pos)
 * body: 00516e90-00516ee3
 * note: Library Function - Single Match  __ismbstrail  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ismbstrail
   
   Library: Visual Studio 1998 Release */

int __cdecl __ismbstrail(uchar *_Str,uchar *_Pos)

{
  if (DAT_0052ce64 == 0) {
    return 0;
  }
  do {
    if ((_Pos < _Str) || (*_Str == 0)) {
      return 0;
    }
    if ((*(byte *)((int)&DAT_0052cd60 + *_Str + 1) & 4) != 0) {
      _Str = _Str + 1;
      if (_Pos == _Str) {
        return -1;
      }
      if (*_Str == 0) {
        return 0;
      }
    }
    _Str = _Str + 1;
  } while( true );
}


