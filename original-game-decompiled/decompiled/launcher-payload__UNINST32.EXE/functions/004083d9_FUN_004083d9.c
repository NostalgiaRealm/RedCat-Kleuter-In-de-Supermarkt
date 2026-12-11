
/* ==== FUN_004083d9 @ 004083d9 ==== 
 * signature: undefined __stdcall FUN_004083d9(void)
 * body: 004083d9-0040841f
 */

void FUN_004083d9(void)

{
  _OSVERSIONINFOA local_98;
  
  local_98.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_98);
  DAT_004137f0 = (local_98.dwPlatformId != 2) + 1;
  if (3 < local_98.dwMajorVersion) {
    DAT_00413818 = 1;
  }
  return;
}


