
/* ==== FID_conflict:__wchmod @ 00511590 ==== 
 * signature: int __cdecl FID_conflict:__wchmod(char * _Filename, int _Mode)
 * body: 00511590-005115eb
 * note: Library Function - Multiple Matches With Different Base Names  __chmod  __wchmod  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __chmod
    __wchmod
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___wchmod(char *_Filename,int _Mode)

{
  DWORD DVar1;
  BOOL BVar2;
  
  DVar1 = GetFileAttributesA(_Filename);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_00514e80(DVar1);
    return -1;
  }
  if ((_Mode & 0x80U) == 0) {
    DVar1 = DVar1 | 1;
  }
  else {
    DVar1 = DVar1 & 0xfffffffe;
  }
  BVar2 = SetFileAttributesA(_Filename,DVar1);
  if (BVar2 == 0) {
    DVar1 = GetLastError();
    FUN_00514e80(DVar1);
    return -1;
  }
  return 0;
}


