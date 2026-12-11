
/* ==== FUN_00501dcb @ 00501dcb ==== 
 * signature: undefined __stdcall FUN_00501dcb(short param_1, short param_2, short param_3, short param_4)
 * body: 00501dcb-00501ecb
 */

void FUN_00501dcb(short param_1,short param_2,short param_3,short param_4)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  tagRECT local_6c;
  uint local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  tagRECT local_24;
  int local_14;
  
  FUN_005019c0(&local_34);
  iVar3 = (int)param_3;
  SetRect(&local_6c,(int)param_1,(int)param_2,param_1 + iVar3,(int)param_4 + (int)param_2);
  iVar1 = FUN_004b6695(&local_6c.left,2);
  local_5c = 0x28;
  FUN_004b673d(iVar1,&local_5c);
  local_34 = local_58;
  local_30 = local_54;
  local_2c = local_50;
  local_28 = local_4c;
  if ((iVar3 < local_50 - local_58) && ((int)param_4 < local_4c - local_54)) {
    DAT_00537460 = 0;
    DVar2 = GetWindowLongA(DAT_00538554,-0x10);
    local_14 = (int)(short)(((local_2c - local_34) - iVar3) / 2);
    FUN_005025a7(DVar2,0,local_14,(int)(short)(((local_28 - local_30) - (int)param_4) / 2),iVar3,
                 (int)param_4,&local_24);
    SetWindowPos(DAT_00538554,(HWND)0x0,local_24.left,local_24.top,local_24.right - local_24.left,
                 local_24.bottom - local_24.top,0x14);
  }
  else {
    DAT_00537460 = 1;
  }
  return;
}


