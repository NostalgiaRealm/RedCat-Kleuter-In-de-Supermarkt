
/* ==== __mktemp @ 00511d70 ==== 
 * signature: char * __cdecl __mktemp(char * _TemplateName)
 * body: 00511d70-00511e40
 * note: Library Function - Single Match  __mktemp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mktemp
   
   Library: Visual Studio 1998 Release */

char * __cdecl __mktemp(char *_TemplateName)

{
  uchar uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uchar *_Pos;
  
  iVar5 = 0;
  uVar3 = GetCurrentProcessId();
  uVar1 = *_TemplateName;
  _Pos = (uchar *)_TemplateName;
  while (uVar1 != '\0') {
    _Pos = _Pos + 1;
    uVar1 = *_Pos;
  }
  while ((_Pos = _Pos + -1, _TemplateName <= _Pos &&
         (iVar4 = __ismbstrail((uchar *)_TemplateName,_Pos), iVar4 == 0))) {
    if (*_Pos != 'X') {
      return (char *)0x0;
    }
    if (4 < iVar5) break;
    iVar5 = iVar5 + 1;
    *_Pos = (char)((ulonglong)uVar3 % 10) + '0';
    uVar3 = uVar3 / 10;
  }
  if ((*_Pos == 'X') && (4 < iVar5)) {
    iVar5 = 0x62;
    *_Pos = 'a';
    uVar2 = DAT_0052cc80;
    DAT_0052cc80 = 0;
    while ((iVar4 = __access(_TemplateName,0), iVar4 == 0 || (DAT_0052cc80 == 0xd))) {
      DAT_0052cc80 = 0;
      if (iVar5 == 0x7b) {
        DAT_0052cc80 = uVar2;
        return (char *)0x0;
      }
      *_Pos = (uchar)iVar5;
      iVar5 = iVar5 + 1;
    }
    DAT_0052cc80 = uVar2;
    return _TemplateName;
  }
  return (char *)0x0;
}


