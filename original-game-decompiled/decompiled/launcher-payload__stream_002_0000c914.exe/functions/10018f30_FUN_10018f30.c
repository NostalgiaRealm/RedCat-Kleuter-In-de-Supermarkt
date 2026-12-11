
/* ==== FUN_10018f30 @ 10018f30 ==== 
 * signature: undefined __cdecl FUN_10018f30(int * param_1)
 * body: 10018f30-1001900b
 */

void __cdecl FUN_10018f30(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_10024b78._2_2_) {
    if (local_24.wHour == (WORD)DAT_10024b78) {
      if (local_24.wDay == DAT_10024b74._2_2_) {
        if (local_24.wMonth == DAT_10024b70._2_2_) {
          if (local_24.wYear == (WORD)DAT_10024b70) goto LAB_10018fda;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_10024b68 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_10024b68 = 1;
  }
  else {
    DAT_10024b68 = 0;
  }
  DAT_10024b70._0_2_ = local_24.wYear;
  DAT_10024b70._2_2_ = local_24.wMonth;
  DAT_10024b74._0_2_ = local_24.wDayOfWeek;
  DAT_10024b74._2_2_ = local_24.wDay;
  DAT_10024b78._0_2_ = local_24.wHour;
  DAT_10024b78._2_2_ = local_24.wMinute;
  DAT_10024b7c._0_2_ = local_24.wSecond;
  DAT_10024b7c._2_2_ = local_24.wMilliseconds;
LAB_10018fda:
  iVar2 = FUN_1001b3c8((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_10024b68);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


