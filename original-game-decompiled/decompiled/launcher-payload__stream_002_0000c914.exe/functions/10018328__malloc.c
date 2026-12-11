
/* ==== _malloc @ 10018328 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 10018328-10018339
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10024c74);
  return pvVar1;
}


