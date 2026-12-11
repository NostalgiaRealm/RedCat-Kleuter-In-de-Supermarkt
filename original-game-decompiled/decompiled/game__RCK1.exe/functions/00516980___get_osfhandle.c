
/* ==== __get_osfhandle @ 00516980 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 00516980-005169c2
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < DAT_00539900) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_00539800 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 8), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  DAT_0052cc80 = 9;
  DAT_0052cc84 = 0;
  return -1;
}


