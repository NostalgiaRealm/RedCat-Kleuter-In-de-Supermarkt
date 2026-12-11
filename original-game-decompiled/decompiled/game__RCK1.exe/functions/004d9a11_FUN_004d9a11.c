
/* ==== FUN_004d9a11 @ 004d9a11 ==== 
 * signature: undefined __stdcall FUN_004d9a11(HDC param_1, HGDIOBJ param_2)
 * body: 004d9a11-004d9a80
 */

void FUN_004d9a11(HDC param_1,HGDIOBJ param_2)

{
  HGDIOBJ h;
  
  if (param_2 == (HGDIOBJ)0x0) {
    if (param_1 != (HDC)0x0) {
      h = GetStockObject(0xe);
      param_2 = SelectObject(param_1,h);
    }
    if (param_2 == (HGDIOBJ)0x0) {
      return;
    }
  }
  if (((((param_2 != (HGDIOBJ)0x0) && (param_2 != DAT_005281b0)) && (param_2 != DAT_005281c0)) &&
      ((param_2 != DAT_00528180 && (param_2 != DAT_00528190)))) &&
     ((DAT_00528160 != param_2 && ((DAT_00528170 != param_2 && (param_2 != DAT_005281a0)))))) {
    DeleteObject(param_2);
  }
  return;
}


