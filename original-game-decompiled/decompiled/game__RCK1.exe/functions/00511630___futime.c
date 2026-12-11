
/* ==== __futime @ 00511630 ==== 
 * signature: undefined4 __cdecl __futime(int param_1, time_t * param_2)
 * body: 00511630-005117dc
 * note: Library Function - Single Match  __futime  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __futime
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __futime(int param_1,time_t *param_2)

{
  tm *ptVar1;
  BOOL BVar2;
  HANDLE hFile;
  FILETIME *lpCreationTime;
  _FILETIME *lpLastAccessTime;
  _FILETIME *lpLastWriteTime;
  SYSTEMTIME local_30;
  undefined4 local_20;
  undefined4 local_1c;
  _FILETIME local_18;
  _FILETIME local_10;
  _FILETIME local_8;
  
  if (param_2 == (time_t *)0x0) {
    _time((time_t *)&local_1c);
    param_2 = (time_t *)&local_20;
    local_20 = local_1c;
  }
  ptVar1 = _localtime((time_t *)((int)param_2 + 4));
  if (ptVar1 == (tm *)0x0) {
    DAT_0052cc80 = 0x16;
    return 0xffffffff;
  }
  local_30.wYear = (short)ptVar1->tm_year + 0x76c;
  local_30.wMonth = (short)ptVar1->tm_mon + 1;
  local_30.wDay = (WORD)ptVar1->tm_mday;
  local_30.wHour = (WORD)ptVar1->tm_hour;
  local_30.wMinute = (WORD)ptVar1->tm_min;
  local_30.wMilliseconds = 0;
  local_30.wSecond = (WORD)ptVar1->tm_sec;
  BVar2 = SystemTimeToFileTime(&local_30,&local_18);
  if (BVar2 != 0) {
    BVar2 = LocalFileTimeToFileTime(&local_18,&local_10);
    if (BVar2 != 0) {
      ptVar1 = _localtime(param_2);
      if (ptVar1 == (tm *)0x0) {
        DAT_0052cc80 = 0x16;
        return 0xffffffff;
      }
      local_30.wYear = (short)ptVar1->tm_year + 0x76c;
      local_30.wMonth = (short)ptVar1->tm_mon + 1;
      local_30.wDay = (WORD)ptVar1->tm_mday;
      local_30.wHour = (WORD)ptVar1->tm_hour;
      local_30.wMinute = (WORD)ptVar1->tm_min;
      local_30.wMilliseconds = 0;
      local_30.wSecond = (WORD)ptVar1->tm_sec;
      BVar2 = SystemTimeToFileTime(&local_30,&local_18);
      if (BVar2 != 0) {
        BVar2 = LocalFileTimeToFileTime(&local_18,&local_8);
        if (BVar2 != 0) {
          lpLastWriteTime = &local_10;
          lpLastAccessTime = &local_8;
          lpCreationTime = (FILETIME *)0x0;
          hFile = (HANDLE)__get_osfhandle(param_1);
          BVar2 = SetFileTime(hFile,lpCreationTime,lpLastAccessTime,lpLastWriteTime);
          if (BVar2 == 0) {
            DAT_0052cc80 = 0x16;
            return 0xffffffff;
          }
          return 0;
        }
      }
      DAT_0052cc80 = 0x16;
      return 0xffffffff;
    }
  }
  DAT_0052cc80 = 0x16;
  return 0xffffffff;
}


