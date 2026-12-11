
/* ==== FUN_004c6867 @ 004c6867 ==== 
 * signature: HGDIOBJ __stdcall FUN_004c6867(HDC param_1, HGDIOBJ param_2)
 * body: 004c6867-004c68a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HGDIOBJ FUN_004c6867(HDC param_1,HGDIOBJ param_2)

{
  HGDIOBJ pvVar1;
  
  if ((param_1 != (HDC)0x0) && (param_2 != (HGDIOBJ)0x0)) {
    if ((DAT_0052bed8 != param_1) || (_DAT_005387c0 != 3)) {
      pvVar1 = SelectObject(param_1,param_2);
      return pvVar1;
    }
    SelectObject(param_1,param_2);
  }
  return (HGDIOBJ)0x0;
}


