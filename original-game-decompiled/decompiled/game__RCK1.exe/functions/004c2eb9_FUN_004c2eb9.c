
/* ==== FUN_004c2eb9 @ 004c2eb9 ==== 
 * signature: ushort * __stdcall FUN_004c2eb9(int * param_1, ushort * param_2)
 * body: 004c2eb9-004c32b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_004c2eb9(int *param_1,ushort *param_2)

{
  HDC hdc;
  undefined4 uVar1;
  ushort extraout_AX;
  int iVar2;
  uint uVar4;
  HDC pHVar5;
  LPVOID pvVar6;
  CHAR local_150 [256];
  CHAR local_50 [40];
  DOCINFOA local_28;
  undefined4 local_14;
  undefined *local_10;
  int local_c;
  short local_6;
  int iVar3;
  
  local_6 = 0x80;
  local_c = 1;
  DAT_00536658 = 1;
  pHVar5 = (HDC)0x0;
  DAT_0052b4c0 = 0;
  pvVar6 = (LPVOID)0x0;
  DAT_00537d70 = (HWND)0x0;
  if (param_1 != (int *)0x0) {
    *DAT_005387d4 = 0;
    iVar2 = FUN_004c2276(param_1,&local_14);
    if ((iVar2 != 0) || (FUN_004c3886(param_1), *DAT_005387d4 == 0)) {
      iVar2 = *param_1;
      DAT_00536650 = *(HGLOBAL *)(iVar2 + 0x56);
      pvVar6 = GlobalLock(DAT_00536650);
      if (pvVar6 == (LPVOID)0x0) goto LAB_004c3233;
      hdc = *(HDC *)((int)pvVar6 + 0x10);
      if (hdc != (HDC)0x0) {
        *(undefined4 *)((int)pvVar6 + 0x10) = 0;
        pHVar5 = hdc;
        if (param_2 == (ushort *)0x0) {
          param_2 = FUN_004a8c7f(0xb2);
          if (param_2 == (ushort *)0x0) goto LAB_004c3223;
          *(undefined1 *)(param_2 + 0x58) = 1;
        }
        else {
          *(undefined1 *)(param_2 + 0x58) = 0;
        }
        _memset(param_2,0,4);
        FUN_004dda4b(&local_10);
        DAT_0052b4a8 = 0;
        DAT_0052b498 = hdc;
        DAT_0052bef8 = hdc;
        DAT_0052bf00 = hdc;
        iVar3 = GetDeviceCaps(hdc,0x18);
        extraout_AX = (ushort)iVar3;
        DAT_00537d48 = extraout_AX;
        if (extraout_AX < 3) {
          FUN_004df311(param_2);
        }
        else {
          FUN_004df20a(param_2);
        }
        *DAT_0052bef4 = *DAT_0052bef4 | 8;
        FUN_004e006e(local_10);
        uVar1 = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(param_2 + 10) = uVar1;
        FUN_004d8b5d(*(int **)(param_2 + 0xe),param_2 + 8);
        iVar3 = Escape(hdc,0x14,0,(LPCSTR)0x0,local_50);
        if (iVar3 == 0) {
          DAT_0052b408 = 0;
        }
        else {
          iVar3 = lstrcmpiA(local_50,s_PostScript_0052b4e0);
          DAT_0052b408 = (uint)(iVar3 == 0);
        }
        DAT_0052b3fc = 0;
        if ((DAT_00537d48 < 3) && (DAT_0052b408 == 0)) {
          DAT_0052b3f8 = 1;
        }
        else {
          DAT_0052b3f8 = 0;
        }
        if (((DAT_00537d48 < 3) || (0xff < DAT_00537d48)) || (DAT_0052b408 != 0)) {
          DAT_0052b400 = 0;
        }
        else {
          DAT_0052b400 = 1;
        }
        if ((DAT_0052b404 == 0) || (uVar4 = GetDeviceCaps(DAT_0052b498,0x26), (uVar4 & 2) == 0)) {
          DAT_0052b40c = 0;
        }
        else {
          DAT_0052b40c = 1;
        }
        if (DAT_0052b40c == 0) {
          DAT_0052be68 = 1;
        }
        if ((_DAT_005387c0 == 3) || (DAT_0052b40c != 0)) {
          Escape(DAT_0052b498,9,0,(LPCSTR)DAT_00528204,(LPVOID)0x0);
        }
        else {
          SetAbortProc(DAT_0052b498,DAT_00528204);
        }
        iVar2 = *(int *)(iVar2 + 0x46);
        if (iVar2 == 0) {
          DAT_00537d70 = CreateDialogParamA(DAT_00538798,s_AbortDlg_0052b4ec,(HWND)0x0,DAT_00528200,
                                            0);
          if (DAT_00537d70 == (HWND)0x0) goto LAB_004c3223;
          ShowWindow(DAT_00537d70,1);
          InvalidateRect(DAT_00537d70,(RECT *)0x0,1);
          UpdateWindow(DAT_00537d70);
          EnableWindow(DAT_00538554,0);
          iVar2 = DAT_0052b4a4;
        }
        else if ((DAT_0052815c._1_1_ & 2) == 0) {
          iVar2 = (*DAT_005385bc)(iVar2,DAT_00538798);
        }
        DAT_0052b4a4 = iVar2;
        if ((_DAT_005387c0 == 3) || (DAT_0052b40c != 0)) {
          iVar2 = Escape(DAT_0052b498,10,DAT_0052b418 + 1,&DAT_0052b419,(LPVOID)0x0);
        }
        else {
          local_28.cbSize = 0xc;
          local_28.lpszDocName = &DAT_0052b419;
          local_28.lpszOutput = (LPCSTR)0x0;
          iVar2 = StartDocA(DAT_0052b498,&local_28);
        }
        if ((-1 < iVar2) &&
           (DAT_0052b49c = CreateCompatibleDC(DAT_0052b498), DAT_0052b49c != (HDC)0x0)) {
          local_6 = 0;
          local_c = 0;
        }
      }
    }
  }
LAB_004c3223:
  if (pvVar6 != (LPVOID)0x0) {
    GlobalUnlock(DAT_00536650);
  }
LAB_004c3233:
  *DAT_005387d4 = local_6;
  if (local_6 == 0x80) {
    param_2 = (ushort *)0x0;
    if (pHVar5 != (HDC)0x0) {
      DeleteDC(pHVar5);
    }
    FUN_004c2e83();
    if (local_c != 0) {
      LoadStringA(DAT_00538798,0x403,local_150,0x100);
      MessageBoxA(DAT_00538554,local_150,(LPCSTR)0x0,0x30);
    }
    DAT_005366b0 = 1;
  }
  else {
    DAT_005366b0 = 0;
  }
  return param_2;
}


