
/* ==== FUN_00430619 @ 00430619 ==== 
 * signature: LRESULT __stdcall FUN_00430619(HWND param_1, int param_2, WPARAM param_3, int * param_4)
 * body: 00430619-004308b1
 */

LRESULT FUN_00430619(HWND param_1,int param_2,WPARAM param_3,int *param_4)

{
  undefined4 uVar1;
  BOOL BVar2;
  WNDPROC lpPrevWndFunc;
  int *piVar3;
  HWND hWnd;
  undefined4 uVar4;
  HRGN hrgn;
  bool bVar5;
  tagRECT local_50;
  tagRECT local_40;
  undefined *local_30;
  tagRECT local_2c;
  LRESULT local_1c;
  undefined4 local_18;
  short local_14;
  short local_12;
  undefined *local_10;
  code *local_c;
  ushort local_6;
  
  uVar1 = DAT_0052ab90;
  DAT_0052ab90 = 0;
  local_1c = 1;
  FUN_0043fbce(param_1,(int *)&local_10,(undefined2 *)0x0);
  FUN_004dda4b(&local_30);
  FUN_004e006e(local_10);
  if (param_2 == 0x2b) {
    GetClipBox(DAT_0052bef8,&local_40);
    GetClipBox((HDC)param_4[6],&local_2c);
    IntersectRect(&local_50,&local_2c,(RECT *)(param_4 + 7));
    if (*param_4 == 2) {
      bVar5 = true;
    }
    else {
      BVar2 = EqualRect(&local_2c,(RECT *)(param_4 + 7));
      bVar5 = BVar2 == 0;
    }
    FUN_0043ff7f((HWND)param_4[5],param_1,(LPPOINT)&local_50);
    FUN_0043ff7f((HWND)param_4[5],param_1,(LPPOINT)&local_2c);
    if (bVar5) {
      if (((DAT_0052815c._1_1_ & 1) != 0) && (*param_4 != 2)) {
        local_2c.top = local_2c.top + -0x10;
      }
      IntersectClipRect(DAT_0052bef8,local_2c.left,local_2c.top,local_2c.right,local_2c.bottom);
    }
    if (*param_4 != 2) {
      if (*param_4 == 3) {
        lpPrevWndFunc = (WNDPROC)GetWindowLongA((HWND)param_4[5],-4);
        local_1c = CallWindowProcA(lpPrevWndFunc,(HWND)param_4[5],0x2b,param_3,(LPARAM)param_4);
        goto LAB_00430898;
      }
      if ((char)((uint)param_4[1] >> 8) == -3) {
        piVar3 = (int *)FUN_004305ea((HWND)param_4[5]);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x18))(*(undefined1 *)(*piVar3 + 0x123),piVar3,0,0);
        }
      }
      else {
        FUN_00430203((int)local_10,(short)param_4[1],&local_6,&local_c,&local_18);
        if (local_c == (code *)0x0) goto LAB_00430898;
        hWnd = GetDlgItem(param_1,param_4[1]);
        if ((*(byte *)(param_4 + 3) & 1) != 0) {
          local_6 = local_6 & 0x7f;
          if (local_6 == 0) {
            (*local_c)(local_10,param_4[1]);
          }
          else if (local_6 == 0x40) {
            FUN_00441bab((int *)local_c,(short *)&local_18);
          }
          else if (local_6 == 0x20) {
            uVar4 = FUN_004a8dd7((int)local_c);
            if ((ushort)uVar4 == 4) {
              DrawIcon((HDC)param_4[6],0,0,(HICON)**(undefined4 **)local_c);
            }
            else if ((ushort)uVar4 < 0x81) {
              FUN_004df542(&local_18,(uint *)local_c);
            }
            else {
              FUN_004df5a5(&local_18,(undefined4 *)local_c);
            }
          }
          if (hWnd != (HWND)0x0) {
            ValidateRect(hWnd,(RECT *)0x0);
          }
        }
      }
    }
    hrgn = CreateRectRgn(local_40.left,local_40.top,local_40.right,local_40.bottom);
    FUN_004e006e(local_10);
    SelectClipRgn(DAT_0052bef8,hrgn);
    DeleteObject(hrgn);
  }
  else if (((param_2 == 0x2c) && (*param_4 != 2)) && ((char)((uint)param_4[1] >> 8) != -3)) {
    FUN_00430203((int)local_10,(short)param_4[1],&local_6,&local_c,&local_18);
    param_4[4] = ((int)local_14 - (int)(short)local_18) + 1;
    param_4[3] = ((int)local_12 - (int)local_18._2_2_) + 1;
    if (*param_4 == 3) {
      param_4[4] = (uint)DAT_00528194;
    }
  }
LAB_00430898:
  FUN_004e006e(local_30);
  DAT_0052ab90 = uVar1;
  return local_1c;
}


