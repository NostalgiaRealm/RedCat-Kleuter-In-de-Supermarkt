
/* ==== FUN_004d9e9e @ 004d9e9e ==== 
 * signature: undefined __stdcall FUN_004d9e9e(int param_1)
 * body: 004d9e9e-004d9f28
 */

void FUN_004d9e9e(int param_1)

{
  HRGN hrgn;
  RECT local_14;
  
  if (DAT_00537d7c != 0) {
    if (param_1 == 0) {
      local_14.left = DAT_00536980;
      local_14.top = DAT_00536984;
      local_14.right = DAT_00536988;
      local_14.bottom = DAT_0053698c;
    }
    else {
      GetClipBox(DAT_0052bef8,(LPRECT)&DAT_00536980);
      local_14.left = DAT_00536980 << (DAT_00537d80 & 0x1f);
      local_14.top = DAT_00536984 << (DAT_00537d84 & 0x1f);
      local_14.right = DAT_00536988 << (DAT_00537d80 & 0x1f);
      local_14.bottom = DAT_0053698c << (DAT_00537d84 & 0x1f);
    }
    hrgn = CreateRectRgnIndirect(&local_14);
    if (hrgn != (HRGN)0x0) {
      SelectClipRgn(DAT_0052bef8,hrgn);
      DeleteObject(hrgn);
    }
  }
  return;
}


