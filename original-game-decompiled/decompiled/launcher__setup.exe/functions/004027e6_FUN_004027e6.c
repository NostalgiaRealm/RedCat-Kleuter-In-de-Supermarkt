
/* ==== FUN_004027e6 @ 004027e6 ==== 
 * signature: undefined4 __cdecl FUN_004027e6(HINSTANCE param_1)
 * body: 004027e6-004029e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004027e6(HINSTANCE param_1)

{
  int cy;
  int iVar1;
  HDC hdc;
  uint nCmdShow;
  char *pcVar2;
  
  DAT_00405300 = CreateWindowExA(0,PTR_s_GLBSInstall_0040517c,&DAT_004052c4,
                                 (-(uint)((DAT_00405360 & 8) != 0) & 0x80c90000) + 0x80040000,
                                 -0x80000000,0,-0x80000000,0,(HWND)0x0,(HMENU)0x0,param_1,
                                 (LPVOID)0x0);
  if (DAT_00405300 == (HWND)0x0) {
    return 0;
  }
  hdc = GetDC(DAT_00405300);
  DAT_0040534c = GetDeviceCaps(hdc,8);
  DAT_00405350 = GetDeviceCaps(hdc,10);
  ReleaseDC(DAT_00405300,hdc);
  if (DAT_00405358 == 0) {
    if ((DAT_00405360 & 3) == 0) {
      if (DAT_004053ec == 0) {
        SetWindowPos(DAT_00405300,(HWND)0x0,0,0,DAT_0040534c,DAT_00405350,0x14);
        nCmdShow = 0;
      }
      else {
        nCmdShow = 3;
      }
LAB_004028e0:
      ShowWindow(DAT_00405300,nCmdShow);
      if (DAT_00405358 != 0) goto LAB_00402900;
    }
    else if ((DAT_00405360 & 3) == 1) {
      DAT_00405350 = (DAT_00405350 * 3) / 4;
      SetWindowPos(DAT_00405300,(HWND)0x0,0,0,DAT_0040534c,DAT_00405350,4);
      nCmdShow = -(uint)(DAT_004053ec != 0) & 5;
      goto LAB_004028e0;
    }
    if (((byte)DAT_00405360 & 3) != 2) goto LAB_00402919;
  }
LAB_00402900:
  SetWindowPos(DAT_00405300,(HWND)0x0,0,0,DAT_0040534c,DAT_00405350,4);
LAB_00402919:
  FUN_004029e1();
  UpdateWindow(DAT_00405300);
  iVar1 = DAT_004053cc;
  if ((DAT_00405358 == 0) && (DAT_004053ec == 0)) {
    FUN_00402fb4(DAT_004053cc);
    for (pcVar2 = DAT_004053f4; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    DAT_00405324 = CreateWindowExA(0,PTR_s_GLBSInstall_0040517c,pcVar2 + 1,0x90000000,-0x80000000,
                                   100,-0x80000000,100,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0);
    cy = *(int *)(iVar1 + 8);
    iVar1 = *(int *)(iVar1 + 4);
    SetWindowPos(DAT_00405324,(HWND)0x0,(DAT_0040534c - iVar1) / 2,(DAT_00405350 - cy) / 2,iVar1,cy,
                 4);
    UpdateWindow(DAT_00405324);
    _DAT_0040535c = 1;
    SetTimer(DAT_00405324,0x2069,3000,(TIMERPROC)0x0);
  }
  return 1;
}


