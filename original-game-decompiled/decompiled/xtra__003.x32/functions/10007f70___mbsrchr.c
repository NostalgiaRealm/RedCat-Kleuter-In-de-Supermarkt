
/* ==== __mbsrchr @ 10007f70 ==== 
 * signature: uchar * __cdecl __mbsrchr(uchar * _Str, uint _Ch)
 * body: 10007f70-10007fdd
 * note: Library Function - Single Match  __mbsrchr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbsrchr
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbsrchr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  byte *pbVar2;
  uchar *puVar3;
  byte *pbVar4;
  
  pbVar2 = (byte *)0x0;
  if (DAT_1001399c == 0) {
    puVar3 = (uchar *)_strrchr((char *)_Str,_Ch);
    return puVar3;
  }
  do {
    bVar1 = *_Str;
    if ((*(byte *)((int)&DAT_10013898 + bVar1 + 1) & 4) == 0) {
      pbVar4 = _Str;
      if (_Ch == bVar1) {
LAB_10007fd0:
        pbVar2 = _Str;
        pbVar4 = pbVar2;
      }
    }
    else {
      pbVar4 = _Str + 1;
      if (_Str[1] == 0) {
        _Str = pbVar4;
        if (pbVar2 == (byte *)0x0) goto LAB_10007fd0;
      }
      else if (CONCAT11(bVar1,_Str[1]) == _Ch) {
        pbVar2 = _Str;
      }
    }
    _Str = pbVar4 + 1;
    if (*pbVar4 == 0) {
      return pbVar2;
    }
  } while( true );
}


