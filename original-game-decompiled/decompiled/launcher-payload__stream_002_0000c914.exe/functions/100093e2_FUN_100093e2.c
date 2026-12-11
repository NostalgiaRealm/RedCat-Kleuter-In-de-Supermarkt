
/* ==== FUN_100093e2 @ 100093e2 ==== 
 * signature: undefined __cdecl FUN_100093e2(HDC param_1, short * param_2, uint param_3, uint param_4, ushort param_5, ushort param_6, int param_7, int param_8, int param_9, COLORREF param_10, int * param_11, RECT * param_12, HWND param_13)
 * body: 100093e2-100096cd
 */

void __cdecl
FUN_100093e2(HDC param_1,short *param_2,uint param_3,uint param_4,ushort param_5,ushort param_6,
            int param_7,int param_8,int param_9,COLORREF param_10,int *param_11,RECT *param_12,
            HWND param_13)

{
  int iVar1;
  HBRUSH pHVar2;
  int iVar3;
  HPEN h;
  HPEN h_00;
  HGDIOBJ h_01;
  uint DestWidth;
  uint DestHeight;
  RECT local_24;
  tagRECT local_14;
  
  FUN_10013502((int)(param_2 + 5),param_1,&DAT_10025564);
  SetRect(&local_14,param_3 & 0xffff,param_4 & 0xffff,100,100);
  MapDialogRect(param_13,&local_14);
  iVar1 = *(int *)(param_2 + 2);
  param_4 = 0;
  param_3 = 0;
  if (param_9 == 0) {
    if ((param_12 != (RECT *)0x0) && (param_7 == 0)) {
      param_3 = param_12->left;
      local_14.top = 0;
      local_14.left = 0;
      param_4 = param_12->top;
      DestWidth = param_12->right - param_3;
      DestHeight = param_12->bottom - param_4;
      goto LAB_1000958d;
    }
    DestWidth = local_14.right - local_14.left;
    DestHeight = local_14.bottom - local_14.top;
    if (param_7 == 0) goto LAB_1000958d;
    DestWidth = (uint)(((ulonglong)param_5 << 3) / 4);
    DestHeight = (uint)(((ulonglong)param_6 << 4) / 8);
    if (param_12 != (RECT *)0x0) {
      pHVar2 = CreateSolidBrush(DAT_10021034);
      FillRect(param_1,param_12,pHVar2);
      DeleteObject(pHVar2);
      param_3 = (int)((param_12->right - param_12->left) - DestWidth) / 2;
      param_4 = (int)((param_12->bottom - param_12->top) - DestHeight) / 2;
      goto LAB_1000958d;
    }
  }
  else {
    DestWidth = (uint)param_5;
    DestHeight = (uint)param_6;
    if (param_7 != 0) {
      param_3 = (int)((int)(DestWidth * local_14.right) / 0x96 - DestWidth) / 2;
      param_4 = (int)((int)(DestHeight * local_14.bottom) / 0xa3 - DestHeight) / 2;
    }
    local_24.top = local_14.top;
    local_24.left = local_14.left;
    local_24.bottom = local_14.top + param_4 * 2 + DestHeight;
    local_24.right = local_14.left + param_3 * 2 + DestWidth;
    if (param_11 != (int *)0x0) {
      param_11[2] = local_24.right;
      param_11[1] = local_14.top;
      *param_11 = local_14.left;
      param_11[3] = local_24.bottom;
    }
    if ((param_3 != 0) || (param_4 != 0)) {
      pHVar2 = CreateSolidBrush(param_10);
      FillRect(param_1,&local_24,pHVar2);
      DeleteObject(pHVar2);
    }
LAB_1000958d:
    if (param_12 != (RECT *)0x0) goto LAB_100095fa;
  }
  _param_5 = (*param_2 * 3) / 100;
  if (_param_5 < 3) {
    _param_5 = 3;
  }
  iVar3 = FUN_10018a65(DestWidth - (int)*param_2);
  if (iVar3 <= _param_5) {
    DestWidth = (uint)*param_2;
  }
  _param_5 = (param_2[1] * 3) / 100;
  if (_param_5 < 3) {
    _param_5 = 3;
  }
  iVar3 = FUN_10018a65(DestHeight - (int)param_2[1]);
  if (iVar3 <= _param_5) {
    DestHeight = (uint)param_2[1];
  }
LAB_100095fa:
  StretchDIBits(param_1,local_14.left + param_3,local_14.top + param_4,DestWidth,DestHeight,0,0,
                (int)*param_2,(int)param_2[1],(void *)(iVar1 + 10 + (int)param_2),
                (BITMAPINFO *)(param_2 + 5),0,0xcc0020);
  if (param_8 != 0) {
    h = CreatePen(0,1,0xffffff);
    h_00 = CreatePen(0,1,0x808080);
    h_01 = SelectObject(param_1,h);
    MoveToEx(param_1,local_24.right + -1,local_24.top,(LPPOINT)0x0);
    LineTo(param_1,local_24.right + -1,local_24.bottom + -1);
    LineTo(param_1,local_24.left,local_24.bottom + -1);
    SelectObject(param_1,h_00);
    LineTo(param_1,local_24.left,local_24.top);
    LineTo(param_1,local_24.right,local_24.top);
    SelectObject(param_1,h_01);
    DeleteObject(h);
    DeleteObject(h_00);
  }
  return;
}


