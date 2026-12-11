
/* ==== _BannerDlg@16 @ 10017c02 ==== 
 * signature: undefined4 __stdcall _BannerDlg@16(HWND param_1, int param_2)
 * body: 10017c02-10017ca2
 */

undefined4 _BannerDlg_16(HWND param_1,int param_2)

{
  HDC hDC;
  HICON hIcon;
  HWND pHVar1;
  tagRECT *ptVar2;
  tagPAINTSTRUCT local_54;
  tagRECT local_14;
  
                    /* 0x17c02  1  _BannerDlg@16 */
  if (param_2 == 0xf) {
    hDC = BeginPaint(param_1,&local_54);
    hIcon = LoadIconA(DAT_100256dc,&DAT_0000006c);
    if (hIcon != (HICON)0x0) {
      ptVar2 = &local_14;
      pHVar1 = GetDlgItem(param_1,0x3ed);
      FUN_10014407(param_1,pHVar1,ptVar2);
      DrawIcon(hDC,local_14.top,local_14.top,hIcon);
      DestroyIcon(hIcon);
    }
    EndPaint(param_1,&local_54);
  }
  else if (param_2 == 0x110) {
    FUN_100144b9(param_1,(int *)0x0);
    FUN_10012317(param_1,'\x01',0);
    return 1;
  }
  return 0;
}


