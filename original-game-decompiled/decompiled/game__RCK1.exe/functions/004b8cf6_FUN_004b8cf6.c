
/* ==== FUN_004b8cf6 @ 004b8cf6 ==== 
 * signature: short __stdcall FUN_004b8cf6(HMENU param_1)
 * body: 004b8cf6-004b8d54
 */

short FUN_004b8cf6(HMENU param_1)

{
  HMENU hMenu;
  int iVar1;
  UINT UVar2;
  HMENU pHVar3;
  int nPos;
  
  hMenu = GetMenu(DAT_00538554);
  if ((hMenu != (HMENU)0x0) && (param_1 != (HMENU)0x0)) {
    nPos = 0;
    iVar1 = GetMenuItemCount(hMenu);
    if (0 < iVar1) {
      do {
        UVar2 = GetMenuItemID(hMenu,nPos);
        if ((UVar2 == 0xffffffff) && (pHVar3 = GetSubMenu(hMenu,nPos), param_1 == pHVar3)) {
          return (short)nPos + 1;
        }
        nPos = nPos + 1;
      } while (nPos < iVar1);
    }
  }
  return -1;
}


