
/* ==== __filelength @ 00512420 ==== 
 * signature: long __cdecl __filelength(int _FileHandle)
 * body: 00512420-005124a9
 * note: Library Function - Single Match  __filelength  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __filelength
   
   Library: Visual Studio 1998 Release */

long __cdecl __filelength(int _FileHandle)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if (((uint)_FileHandle < DAT_00539900) &&
     ((*(byte *)(*(int *)((int)&DAT_00539800 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 8) & 1) != 0)) {
    DVar1 = FUN_005120c0(_FileHandle,0,1);
    if (DVar1 == 0xffffffff) {
      return -1;
    }
    DVar2 = FUN_005120c0(_FileHandle,0,2);
    if (DVar1 != DVar2) {
      FUN_005120c0(_FileHandle,DVar1,0);
    }
    return DVar2;
  }
  DAT_0052cc80 = 9;
  DAT_0052cc84 = 0;
  return -1;
}


