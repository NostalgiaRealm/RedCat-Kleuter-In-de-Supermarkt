
/* ==== UpdateScreen @ 1000c255 ==== 
 * signature: undefined __stdcall UpdateScreen(int param_1)
 * body: 1000c255-1000c2d5
 */

void UpdateScreen(int param_1)

{
  int iVar1;
  RECT local_14;
  
                    /* 0xc255  15  UpdateScreen */
  iVar1 = 0;
  if (DAT_10024ed8 == 0) {
    if (DAT_10025660 != (HWND)0x0) {
      local_14.top = DAT_1002559c + -1;
      local_14.bottom = DAT_10024eec + 1;
      local_14.left = DAT_10025598 + -1;
      local_14.right = DAT_10024ee8 + 1;
      InvalidateRect(DAT_10025660,&local_14,0);
    }
  }
  else {
    FUN_1001527c((LPCSTR)0x0);
  }
  FUN_10017951(1);
  if ((param_1 != 0) && (DAT_10021038 != 0)) {
    iVar1 = 1;
  }
  FUN_1000c2d6(500,iVar1);
  return;
}


