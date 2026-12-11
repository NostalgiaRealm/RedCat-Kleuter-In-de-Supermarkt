
/* ==== FUN_004b6510 @ 004b6510 ==== 
 * signature: bool __stdcall FUN_004b6510(void)
 * body: 004b6510-004b663d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004b6510(void)

{
  HMODULE hModule;
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_00536154 == 0) {
    hModule = GetModuleHandleA(s_USER32_0052b280);
    if ((((((hModule != (HMODULE)0x0) &&
           (DAT_00536148 = GetProcAddress(hModule,s_GetSystemMetrics_0052b26c),
           DAT_00536148 != (FARPROC)0x0)) &&
          (DAT_00536144 = GetProcAddress(hModule,s_MonitorFromWindow_0052b258),
          DAT_00536144 != (FARPROC)0x0)) &&
         ((DAT_0053613c = GetProcAddress(hModule,s_MonitorFromRect_0052b248),
          DAT_0053613c != (FARPROC)0x0 &&
          (_DAT_00536150 = GetProcAddress(hModule,s_MonitorFromPoint_0052b234),
          _DAT_00536150 != (FARPROC)0x0)))) &&
        ((_DAT_00536158 = GetProcAddress(hModule,s_EnumDisplayMonitors_0052b220),
         _DAT_00536158 != (FARPROC)0x0 &&
         ((DAT_00536140 = GetProcAddress(hModule,s_GetMonitorInfoA_0052b210),
          DAT_00536140 != (FARPROC)0x0 &&
          (_DAT_0053615c = GetProcAddress(hModule,s_EnumDisplayDevicesA_0052b1fc),
          _DAT_0053615c != (FARPROC)0x0)))))) &&
       (_DAT_0053614c = GetProcAddress(hModule,s_ChangeDisplaySettingsExA_0052b1e0),
       _DAT_0053614c != (FARPROC)0x0)) {
      iVar1 = GetSystemMetrics(0x4e);
      iVar2 = GetSystemMetrics(0);
      if (iVar2 <= iVar1) {
        iVar1 = GetSystemMetrics(0x4f);
        iVar2 = GetSystemMetrics(1);
        if (iVar2 <= iVar1) {
          DAT_00536154 = 1;
          return true;
        }
      }
    }
    bVar3 = false;
    DAT_00536148 = (FARPROC)0x0;
    DAT_00536144 = (FARPROC)0x0;
    DAT_0053613c = (FARPROC)0x0;
    _DAT_00536150 = (FARPROC)0x0;
    DAT_00536140 = (FARPROC)0x0;
    _DAT_00536158 = (FARPROC)0x0;
    DAT_00536154 = 1;
    _DAT_0053615c = (FARPROC)0x0;
  }
  else {
    bVar3 = DAT_00536140 != (FARPROC)0x0;
  }
  return bVar3;
}


