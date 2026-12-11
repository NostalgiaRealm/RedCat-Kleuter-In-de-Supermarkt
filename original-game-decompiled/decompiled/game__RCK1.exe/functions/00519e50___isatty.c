
/* ==== __isatty @ 00519e50 ==== 
 * signature: int __cdecl __isatty(int _FileHandle)
 * body: 00519e50-00519e79
 * note: Library Function - Single Match  __isatty  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 1998 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_00539900 <= (uint)_FileHandle) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_00539800 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                  (_FileHandle & 0x1fU) * 8) & 0x40;
}


