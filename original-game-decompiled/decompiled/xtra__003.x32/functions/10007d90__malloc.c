
/* ==== _malloc @ 10007d90 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10007d90-10007da3
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10014540);
  return pvVar1;
}


