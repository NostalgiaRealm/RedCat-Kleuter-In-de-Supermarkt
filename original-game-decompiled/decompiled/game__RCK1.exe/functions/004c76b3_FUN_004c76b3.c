
/* ==== FUN_004c76b3 @ 004c76b3 ==== 
 * signature: undefined __stdcall FUN_004c76b3(void)
 * body: 004c76b3-004c7762
 */

void FUN_004c76b3(void)

{
  tagPOINT local_c;
  
  local_c.x = (LONG)*(short *)(DAT_00537970 + 0x12);
  local_c.y = (LONG)*(short *)(DAT_00537970 + 0x10);
  if (*(int *)(DAT_0052bef4 + 0x174) == 0) {
    ClientToScreen(*(HWND *)(DAT_0052bef4 + 6),&local_c);
  }
  else {
    local_c.x = local_c.x - *(short *)(DAT_0052bef4 + 0x178);
    local_c.y = local_c.y - *(short *)(DAT_0052bef4 + 0x17a);
  }
  local_c.x = -local_c.x & 7;
  local_c.y = -local_c.y & 7;
  if ((*(short *)(DAT_0052bef4 + 0x170) != local_c.x) ||
     (*(short *)(DAT_0052bef4 + 0x172) != local_c.y)) {
    *(short *)(DAT_0052bef4 + 0x170) = (short)local_c.x;
    *(short *)(DAT_0052bef4 + 0x172) = (short)local_c.y;
    FUN_004c68a2();
  }
  return;
}


