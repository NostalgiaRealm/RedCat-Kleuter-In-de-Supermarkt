
/* ==== __callnewh @ 1000a840 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000a840-1000a860
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if (DAT_10014f2c != (code *)0x0) {
    iVar1 = (*DAT_10014f2c)(_Size);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


