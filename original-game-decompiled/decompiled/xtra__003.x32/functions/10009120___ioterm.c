
/* ==== __ioterm @ 10009120 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10009120-10009141
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_100163a0;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
      _free((void *)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_100164a0);
  return;
}


