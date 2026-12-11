
/* ==== FUN_004b8c17 @ 004b8c17 ==== 
 * signature: undefined4 __stdcall FUN_004b8c17(void)
 * body: 004b8c17-004b8c68
 */

undefined4 FUN_004b8c17(void)

{
  HMENU uIDNewItem;
  
  if (DAT_0052b2e8 == (HMENU)0x0) {
    DAT_0052b2e8 = CreateMenu();
    if (DAT_0052b2e8 != (HMENU)0x0) {
      uIDNewItem = CreateMenu();
      if (uIDNewItem != (HMENU)0x0) {
        InsertMenuA(DAT_0052b2e8,0,0x410,(UINT_PTR)uIDNewItem,&DAT_005280ec);
      }
    }
  }
  DAT_0053870c = 0;
  DAT_0052e104 = DAT_0052b2e8;
  return 0;
}


