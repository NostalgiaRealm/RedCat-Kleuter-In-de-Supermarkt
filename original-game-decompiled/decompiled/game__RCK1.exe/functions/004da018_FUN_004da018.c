
/* ==== FUN_004da018 @ 004da018 ==== 
 * signature: undefined __stdcall FUN_004da018(int param_1)
 * body: 004da018-004da069
 */

void FUN_004da018(int param_1)

{
  POINT pt;
  tagRECT local_1c;
  
  GetClipBox(DAT_0052bef8,&local_1c);
  if (param_1 != 0) {
    local_1c.bottom = local_1c.bottom << (DAT_00537d84 & 0x1f);
  }
  local_1c.left = -0x8000;
  local_1c.right = 0x7fff;
  pt.y = (int)*(short *)(DAT_0052bef4 + 0x36);
  pt.x = (int)*(short *)(DAT_0052bef4 + 0x38);
  PtInRect(&local_1c,pt);
  return;
}


