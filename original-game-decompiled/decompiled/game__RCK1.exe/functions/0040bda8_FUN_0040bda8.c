
/* ==== FUN_0040bda8 @ 0040bda8 ==== 
 * signature: undefined __stdcall FUN_0040bda8(void)
 * body: 0040bda8-0040bea5
 */

void FUN_0040bda8(void)

{
  CHAR local_100 [256];
  
  _memset(local_100,0,0x100);
  if (DAT_00528170 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00528170);
    DAT_00528170 = (HGDIOBJ)0x0;
  }
  if (DAT_00528160 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00528160);
    DAT_00528160 = (HGDIOBJ)0x0;
  }
  if (DAT_005281a0 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_005281a0);
    DAT_005281a0 = (HGDIOBJ)0x0;
  }
  if (DAT_005281b0 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_005281b0);
    DAT_005281b0 = (HGDIOBJ)0x0;
  }
  if (DAT_005281c0 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_005281c0);
    DAT_005281c0 = (HGDIOBJ)0x0;
  }
  if (DAT_005281d0 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_005281d0);
    DAT_005281d0 = (HGDIOBJ)0x0;
  }
  if (DAT_005281e0 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_005281e0);
    DAT_005281e0 = (HGDIOBJ)0x0;
  }
  if (DAT_005281f0 != 0) {
    FUN_0040c670(local_100,s_ASIFONT_FON_00528250);
    RemoveFontResourceA(local_100);
  }
  return;
}


