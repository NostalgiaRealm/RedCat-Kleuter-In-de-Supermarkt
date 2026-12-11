
/* ==== FUN_00500fc8 @ 00500fc8 ==== 
 * signature: undefined __stdcall FUN_00500fc8(HDC param_1, LONG * param_2, int param_3, int param_4)
 * body: 00500fc8-00501089
 */

void FUN_00500fc8(HDC param_1,LONG *param_2,int param_3,int param_4)

{
  HANDLE pvVar1;
  RECT local_14;
  
  local_14.left = *param_2;
  local_14.top = param_2[1];
  local_14.right = param_2[2];
  local_14.bottom = param_2[3];
  if ((DAT_005387c0 < 4) && ((DAT_005387c0 != 3 || (DAT_005387c1 < 0x95)))) {
    FrameRect(param_1,&local_14,DAT_00537b40);
    InflateRect(&local_14,-1,-1);
    if (param_3 == 0) {
      pvVar1 = DAT_0052c398;
      if (param_4 != 0) {
        pvVar1 = DAT_0052c39c;
      }
    }
    else {
      pvVar1 = DAT_0052c3a0;
      if (param_4 != 0) {
        pvVar1 = DAT_0052c3a4;
      }
    }
    FUN_0050099d(param_1,pvVar1,&local_14.left,0,1,0xcc0020);
  }
  else {
    DrawFrameControl(param_1,&local_14,1,3 - (param_3 == 0) | (param_4 == 0) - 1 & 0x200);
  }
  return;
}


