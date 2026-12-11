
/* ==== SearchDlg @ 10011ed8 ==== 
 * signature: undefined4 __stdcall SearchDlg(HWND param_1, int param_2)
 * body: 10011ed8-1001213d
 */

undefined4 SearchDlg(HWND param_1,int param_2)

{
  int iVar1;
  HDC pHVar2;
  HGDIOBJ h;
  HICON hIcon;
  undefined4 uVar3;
  void *this;
  int iVar4;
  tagSIZE *lpsz;
  tagPAINTSTRUCT local_9c;
  CHAR local_5c [32];
  tagSIZE local_3c;
  tagRECT local_34;
  HGDIOBJ local_24;
  tagPOINT local_20;
  tagRECT local_18;
  HWND local_8;
  
                    /* 0x11ed8  14  SearchDlg */
  if (param_2 == 0xf) {
    pHVar2 = BeginPaint(param_1,&local_9c);
    hIcon = LoadIconA(DAT_100256dc,&DAT_0000006c);
    if (hIcon != (HICON)0x0) {
      GetClientRect(param_1,&local_18);
      iVar4 = ((local_18.bottom - local_18.top) + -0x20) / 2;
      DrawIcon(pHVar2,iVar4,iVar4,hIcon);
      DestroyIcon(hIcon);
    }
    EndPaint(param_1,&local_9c);
LAB_10012135:
    uVar3 = 0;
  }
  else {
    if (param_2 == 0x110) {
      FUN_100144b9(param_1,(int *)0x0);
      local_8 = GetDlgItem(param_1,0x3ed);
      pHVar2 = GetDC(param_1);
      h = (HGDIOBJ)SendMessageA(local_8,0x31,0,0);
      if (h != (HGDIOBJ)0x0) {
        local_24 = SelectObject(pHVar2,h);
        lpsz = &local_3c;
        iVar4 = lstrlenA(&DAT_10025200);
        GetTextExtentPointA(pHVar2,&DAT_10025200,iVar4,lpsz);
        GetClientRect(param_1,&local_18);
        GetWindowRect(local_8,&local_34);
        local_20.x = local_34.left;
        local_20.y = local_34.top;
        ScreenToClient(param_1,&local_20);
        local_18.right = (local_18.bottom - local_18.top) + local_3c.cx + -0x20 + local_20.x;
        SetWindowPos(param_1,(HWND)0x0,0,0,local_18.right,local_18.bottom,6);
        SetWindowPos(local_8,(HWND)0x0,0,0,local_18.right,local_34.bottom - local_34.top,6);
        SelectObject(pHVar2,local_24);
      }
      ReleaseDC(param_1,pHVar2);
      FUN_10012317(param_1,'\0',0);
      SetDlgItemTextA(param_1,0x3ed,&DAT_10025200);
      SetTimer(param_1,0xef1,0xfa,(TIMERPROC)0x0);
    }
    else if (param_2 != 0x111) {
      if (param_2 == 0x113) {
        KillTimer(param_1,0xef1);
        DAT_10025300 = '\0';
        if (DAT_10025475 == '\x02') {
          FUN_1000717f();
        }
        else if (DAT_10025475 == '\x01') {
          FUN_10012695(this,&DAT_10025000,&DAT_10025300);
        }
        else {
          iVar4 = 0x41;
          do {
            if (DAT_10025300 != '\0') break;
            iVar1 = FUN_100135c1(iVar4 + -0x41);
            if ((iVar1 == 3) && ((DAT_10024f58 & 2) == 0)) {
LAB_10011f7f:
              wsprintfA(local_5c,s__c______10021500,iVar4);
              FUN_1001213e(local_5c,&DAT_10025000,1,'\0');
            }
            else {
              iVar1 = FUN_100135c1(iVar4 + -0x41);
              if ((iVar1 == 4) && ((DAT_10024f58 & 6) != 0)) goto LAB_10011f7f;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x5b);
        }
        EndDialog(param_1,1);
      }
      goto LAB_10012135;
    }
    uVar3 = 1;
  }
  return uVar3;
}


