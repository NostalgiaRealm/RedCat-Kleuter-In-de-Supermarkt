
/* ==== FUN_004a8965 @ 004a8965 ==== 
 * signature: undefined __stdcall FUN_004a8965(void)
 * body: 004a8965-004a89e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a8965(void)

{
  uint uVar1;
  _MEMORYSTATUS local_24;
  
  local_24.dwLength = 0x20;
  GlobalMemoryStatus(&local_24);
  DAT_0052ab84 = local_24.dwTotalPhys;
  DAT_0052ab6c = local_24.dwTotalPhys - 0x400000;
  if (0x3fffff < DAT_0052ab6c) {
    DAT_0052ab6c = DAT_0052ab6c * 3 >> 2;
  }
  _DAT_0052ab88 = local_24.dwAvailPhys;
  DAT_0052ab80 = local_24.dwTotalPhys + local_24.dwTotalPageFile;
  if (local_24.dwTotalVirtual < DAT_0052ab80) {
    DAT_0052ab80 = local_24.dwTotalVirtual;
  }
  uVar1 = local_24.dwAvailPageFile + local_24.dwAvailPhys;
  if (local_24.dwAvailVirtual < local_24.dwAvailPageFile + local_24.dwAvailPhys) {
    uVar1 = local_24.dwAvailVirtual;
  }
  DAT_0052ab64 = DAT_0052ab70 + uVar1;
  if (DAT_0052ab64 < DAT_0052ab6c) {
    DAT_0052ab6c = DAT_0052ab64;
  }
  return;
}


