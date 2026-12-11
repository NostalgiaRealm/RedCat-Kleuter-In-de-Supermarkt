
/* ==== _strncnt @ 10007590 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 10007590-100075bb
 * note: Library Function - Single Match  _strncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_100075b5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_100075b5:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}


