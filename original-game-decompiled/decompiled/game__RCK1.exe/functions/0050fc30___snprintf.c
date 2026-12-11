
/* ==== __snprintf @ 0050fc30 ==== 
 * signature: int __cdecl __snprintf(char * _Dest, size_t _Count, char * _Format, ...)
 * body: 0050fc30-0050fc96
 * note: Library Function - Single Match  __snprintf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __snprintf
   
   Library: Visual Studio 1998 Release */

int __cdecl __snprintf(char *_Dest,size_t _Count,char *_Format,...)

{
  int iVar1;
  FILE local_20;
  
  local_20._flag = 0x42;
  local_20._base = _Dest;
  local_20._ptr = _Dest;
  local_20._cnt = _Count;
  iVar1 = FUN_00513530(&local_20,(byte *)_Format,(undefined4 *)&stack0x00000010);
  local_20._cnt = local_20._cnt - 1;
  if (-1 < local_20._cnt) {
    *local_20._ptr = '\0';
    return iVar1;
  }
  __flsbuf(0,&local_20);
  return iVar1;
}


