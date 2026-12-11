
/* ==== __get_osfhandle @ 1000bf30 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 1000bf30-1000bf72
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < DAT_100164dc) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_100163a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 8), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  _DAT_10013c18 = 9;
  _DAT_10013c1c = 0;
  return -1;
}


