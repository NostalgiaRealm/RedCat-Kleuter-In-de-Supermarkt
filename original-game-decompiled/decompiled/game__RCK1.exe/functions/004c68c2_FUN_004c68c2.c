
/* ==== FUN_004c68c2 @ 004c68c2 ==== 
 * signature: undefined __stdcall FUN_004c68c2(HGDIOBJ param_1)
 * body: 004c68c2-004c68ed
 */

void FUN_004c68c2(HGDIOBJ param_1)

{
  if (param_1 != (HGDIOBJ)0x0) {
    if ((DAT_0052bef4 != 0) && (*(HGDIOBJ *)(DAT_0052bef4 + 0x4e) == param_1)) {
      FUN_004c68a2();
    }
    DeleteObject(param_1);
  }
  return;
}


