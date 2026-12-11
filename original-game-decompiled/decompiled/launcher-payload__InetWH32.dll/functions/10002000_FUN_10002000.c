
/* ==== FUN_10002000 @ 10002000 ==== 
 * signature: undefined4 __stdcall FUN_10002000(HWND param_1, int param_2, short param_3)
 * body: 10002000-10002158
 */

undefined4 FUN_10002000(HWND param_1,int param_2,short param_3)

{
  int iVar1;
  BOOL BVar2;
  int iVar3;
  tagRECT *ptVar4;
  HINSTANCE nWidth;
  LPCSTR nHeight;
  tagRECT local_4c;
  LPCSTR local_30;
  DWORD local_2c;
  DWORD local_18;
  
  if (param_2 == 0x110) {
    GetWindowRect(param_1,&local_4c);
    OffsetRect(&local_4c,-local_4c.left,-local_4c.top);
    BVar2 = 0;
    nWidth = (HINSTANCE)local_4c.right;
    nHeight = (LPCSTR)local_4c.bottom;
    iVar3 = GetSystemMetrics(1);
    iVar3 = (iVar3 - local_4c.bottom) / 2;
    iVar1 = GetSystemMetrics(0);
    MoveWindow(param_1,(iVar1 - local_4c.right) / 2 + 4U & 0xfffffff8,iVar3,(int)nWidth,(int)nHeight
               ,BVar2);
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if (param_3 == 1) {
    EndDialog(param_1,1);
    return 0;
  }
  if (param_3 != 2) {
    if (param_3 != 0x3e9) {
      return 0;
    }
    *DAT_10006004 = '\0';
    ptVar4 = &local_4c;
    for (iVar3 = 0x13; iVar3 != 0; iVar3 = iVar3 + -1) {
      ptVar4->left = 0;
      ptVar4 = (tagRECT *)&ptVar4->top;
    }
    local_4c.top = (LONG)param_1;
    local_4c.left = 0x4c;
    local_4c.bottom = (LONG)s_Programs____exe__1000914c;
    local_30 = DAT_10006004;
    local_2c = 0x104;
    local_18 = 0x1000;
    BVar2 = GetOpenFileNameA((LPOPENFILENAMEA)&local_4c);
    if (BVar2 != 0) {
      SetDlgItemTextA(param_1,0x3ea,DAT_10006004);
    }
    return 1;
  }
  EndDialog(param_1,0);
  return 0;
}


