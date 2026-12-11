
/* ==== FUN_004406a8 @ 004406a8 ==== 
 * signature: LRESULT __stdcall FUN_004406a8(HWND param_1, UINT param_2, WPARAM param_3, int param_4)
 * body: 004406a8-00440885
 */

LRESULT FUN_004406a8(HWND param_1,UINT param_2,WPARAM param_3,int param_4)

{
  HWND pHVar1;
  HDC hdc;
  LRESULT LVar2;
  LONG LVar3;
  WPARAM wParam;
  uint uVar4;
  DWORD DVar5;
  int *piVar6;
  byte local_114;
  CHAR local_113 [255];
  COLORREF local_14;
  COLORREF local_10;
  int local_c;
  HRGN local_8;
  
  pHVar1 = GetParent(param_1);
  hdc = GetDC(pHVar1);
  local_8 = CreateRectRgn(0,0,0,0);
  local_c = GetClipRgn(hdc,local_8);
  if (param_2 == 7) {
    LVar3 = GetWindowLongA(param_1,-0x10);
    if (((byte)LVar3 & 3) == 3) {
      wParam = SendMessageA(param_1,0x147,0,0);
      SendMessageA(param_1,0x14e,wParam,0);
    }
  }
  else if (param_2 == 0xf) {
    uVar4 = GetWindowLongA(param_1,-0x10);
    if ((uVar4 & 2) != 0) {
      LVar2 = CallWindowProcA(DAT_00538474,param_1,0xf,param_3,param_4);
      goto LAB_0044071c;
    }
  }
  else {
    if (param_2 == 0x2b) {
      piVar6 = (int *)FUN_0044053e(param_1);
      local_114 = 0;
      if (piVar6 != (int *)0x0) {
        FUN_004aad90(piVar6,(short)*(undefined4 *)(param_4 + 8) + 1,&local_114);
      }
      local_113[(char)local_114] = '\0';
      if ((*(byte *)(param_4 + 0x10) & 1) != 0) {
        DVar5 = GetSysColor(0xd);
        local_14 = SetBkColor(*(HDC *)(param_4 + 0x18),DVar5);
        DVar5 = GetSysColor(0xe);
        local_10 = SetTextColor(*(HDC *)(param_4 + 0x18),DVar5);
      }
      ExtTextOutA(*(HDC *)(param_4 + 0x18),((RECT *)(param_4 + 0x1c))->left,*(int *)(param_4 + 0x20)
                  ,2,(RECT *)(param_4 + 0x1c),local_113,(int)(char)local_114,(INT *)0x0);
      if ((*(byte *)(param_4 + 0x10) & 1) != 0) {
        SetBkColor(*(HDC *)(param_4 + 0x18),local_14);
        SetTextColor(*(HDC *)(param_4 + 0x18),local_10);
      }
      LVar2 = 1;
      goto LAB_0044071c;
    }
    if (param_2 == 0x14e) {
      piVar6 = (int *)FUN_0044053e(param_1);
      if (piVar6 != (int *)0x0) {
        FUN_0044058a(param_1,piVar6);
      }
      LVar2 = CallWindowProcA(DAT_00538474,param_1,0x14e,param_3,param_4);
      goto LAB_0044071c;
    }
  }
  LVar2 = FUN_004400c4(DAT_00538474,param_1,param_2,param_3,param_4);
LAB_0044071c:
  if (local_c == 1) {
    SelectClipRgn(hdc,local_8);
  }
  pHVar1 = GetParent(param_1);
  ReleaseDC(pHVar1,hdc);
  DeleteObject(local_8);
  return LVar2;
}


