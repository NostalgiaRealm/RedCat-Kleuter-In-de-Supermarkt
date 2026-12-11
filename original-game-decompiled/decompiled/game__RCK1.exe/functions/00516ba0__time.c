
/* ==== _time @ 00516ba0 ==== 
 * signature: time_t __cdecl _time(time_t * _Time)
 * body: 00516ba0-00516ca4
 * note: Library Function - Single Match  _time  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _time
   
   Library: Visual Studio 1998 Release */

time_t __cdecl _time(time_t *_Time)

{
  DWORD DVar1;
  int iVar2;
  undefined4 extraout_EDX;
  _SYSTEMTIME local_cc;
  _SYSTEMTIME local_bc;
  _TIME_ZONE_INFORMATION local_ac;
  
  GetLocalTime(&local_bc);
  GetSystemTime(&local_cc);
  if (DAT_00537660._2_2_ == local_cc.wMinute) {
    if ((WORD)DAT_00537660 == local_cc.wHour) {
      if (DAT_0053765c._2_2_ == local_cc.wDay) {
        if (DAT_00537658._2_2_ == local_cc.wMonth) {
          if ((WORD)DAT_00537658 == local_cc.wYear) goto LAB_00516c51;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_ac);
  DAT_00537650 = 1;
  if (DVar1 != 2) {
    DAT_00537650 = (DVar1 == 1) - 1;
  }
  DAT_00537658._0_2_ = local_cc.wYear;
  DAT_00537658._2_2_ = local_cc.wMonth;
  DAT_0053765c._0_2_ = local_cc.wDayOfWeek;
  DAT_0053765c._2_2_ = local_cc.wDay;
  DAT_00537660._0_2_ = local_cc.wHour;
  DAT_00537660._2_2_ = local_cc.wMinute;
  DAT_00537664._0_2_ = local_cc.wSecond;
  DAT_00537664._2_2_ = local_cc.wMilliseconds;
LAB_00516c51:
  iVar2 = ___loctotime_t(local_bc._0_4_ & 0xffff,(uint)local_bc._0_4_ >> 0x10,(uint)local_bc.wDay,
                         local_bc._8_4_ & 0xffff,(uint)local_bc._8_4_ >> 0x10,
                         local_bc._12_4_ & 0xffff,DAT_00537650);
  if (_Time != (time_t *)0x0) {
    *(int *)_Time = iVar2;
  }
  return CONCAT44(extraout_EDX,iVar2);
}


