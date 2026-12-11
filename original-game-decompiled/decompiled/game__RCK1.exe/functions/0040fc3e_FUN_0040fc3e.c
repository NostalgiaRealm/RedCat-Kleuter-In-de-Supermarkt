
/* ==== FUN_0040fc3e @ 0040fc3e ==== 
 * signature: LRESULT __stdcall FUN_0040fc3e(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 0040fc3e-0040fd44
 */

LRESULT FUN_0040fc3e(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  HWND hWnd;
  LRESULT LVar1;
  undefined4 unaff_EBP;
  tagPAINTSTRUCT local_64;
  undefined4 local_24;
  LONG local_20;
  LONG LStack_1c;
  LONG LStack_18;
  LONG LStack_14;
  HDC local_10;
  tagPOINT local_c;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (param_2 == 0xf) {
    local_c.y._2_2_ = GetWindowWord(param_1,2);
    if (local_c.y._2_2_ != 0) {
      local_10 = BeginPaint(param_1,&local_64);
      local_24 = 0;
      local_20 = local_64.rcPaint.left;
      LStack_1c = local_64.rcPaint.top;
      LStack_18 = local_64.rcPaint.right;
      LStack_14 = local_64.rcPaint.bottom;
      FUN_0040fbef(local_c.y._2_2_,0x854,0x60002,(DWORD_PTR)&local_24);
      EndPaint(param_1,&local_64);
    }
  }
  else {
    if (param_2 == 0x20) {
      if (DAT_0052e5dc != '\0') {
        return 1;
      }
    }
    else if ((param_2 < 0x200) || (0x209 < param_2)) goto LAB_0040fd2c;
    hWnd = GetParent(param_1);
    if (hWnd != (HWND)0x0) {
      local_c.x = param_4 & 0xffff;
      local_c.y._0_2_ = (undefined2)(param_4 >> 0x10);
      local_c.y._2_2_ = 0;
      ClientToScreen(param_1,&local_c);
      ScreenToClient(hWnd,&local_c);
      SendMessageA(hWnd,param_2,param_3,CONCAT22((undefined2)local_c.y,(undefined2)local_c.x));
    }
  }
LAB_0040fd2c:
  LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar1;
}


