
/* ==== __commit @ 1000c3a0 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 1000c3a0-1000c40e
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  
  if (((uint)_FileHandle < DAT_100164dc) &&
     ((*(byte *)(*(int *)((int)&DAT_100163a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 8) & 1) != 0)) {
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    DVar2 = 0;
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    iVar3 = 0;
    if (DVar2 != 0) {
      _DAT_10013c18 = 9;
      _DAT_10013c1c = DVar2;
      return -1;
    }
  }
  else {
    _DAT_10013c18 = 9;
    iVar3 = -1;
  }
  return iVar3;
}


