
/* ==== FUN_004d5d14 @ 004d5d14 ==== 
 * signature: UINT __stdcall FUN_004d5d14(HDC param_1, HGDIOBJ param_2)
 * body: 004d5d14-004d5dd1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UINT FUN_004d5d14(HDC param_1,HGDIOBJ param_2)

{
  UINT UVar1;
  COLORREF *lpaRgbValues;
  
  if (((DAT_0052be54 != DAT_0052be50) && (DAT_00537ad4 == 8)) && (DAT_0052878c == 0)) {
    UnrealizeObject(param_2);
  }
  UVar1 = RealizePalette(param_1);
  DAT_005287d4 = 0;
  if ((DAT_0052be4c == 0) && (DAT_0052be54 != DAT_0052be50)) {
    if ((DAT_0052be40 == 0) && (DAT_00537ad4 == 8)) {
      _DAT_0052be48 = 1;
      if (DAT_0052be50 == 0) {
        SetSysColors(0x19,&DAT_005267d0,&DAT_00537a60);
        lpaRgbValues = &DAT_00537a60;
      }
      else {
        lpaRgbValues = (COLORREF *)&DAT_00526838;
      }
      SetSysColors(0x19,&DAT_005267d0,lpaRgbValues);
    }
    DAT_0052be44 = 0;
    DAT_0052be54 = DAT_0052be50;
  }
  return UVar1;
}


