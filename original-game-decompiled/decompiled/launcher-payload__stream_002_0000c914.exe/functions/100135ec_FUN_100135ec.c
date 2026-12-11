
/* ==== FUN_100135ec @ 100135ec ==== 
 * signature: undefined __stdcall FUN_100135ec(void)
 * body: 100135ec-100136b1
 */

void FUN_100135ec(void)

{
  HMODULE hModule;
  _OSVERSIONINFOA local_98;
  
  DAT_1002588c = 1;
  local_98.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_98);
  if (3 < local_98.dwMajorVersion) {
    DAT_10024f70 = 1;
  }
  if (local_98.dwPlatformId == 1) {
    DAT_1002580c = 1;
    if (9 < local_98.dwMinorVersion) {
      DAT_10025808 = 1;
    }
    if (0x59 < local_98.dwMinorVersion) {
      DAT_10025894 = 1;
      goto LAB_1001368b;
    }
    if ((local_98.dwMinorVersion < 10) || ((ushort)local_98.dwBuildNumber < 3000))
    goto LAB_1001368b;
    DAT_10025894 = 1;
  }
  if ((local_98.dwPlatformId == 2) && (DAT_10024edc = 1, 4 < local_98.dwMajorVersion)) {
    DAT_1002557c = 1;
  }
LAB_1001368b:
  hModule = LoadLibraryExA(s_KERNEL32_DLL_10021ec0,(HANDLE)0x0,0);
  if (hModule != (HMODULE)0x0) {
    DAT_100254d8 = GetProcAddress(hModule,s_GetDiskFreeSpaceExA_10021eac);
  }
  return;
}


