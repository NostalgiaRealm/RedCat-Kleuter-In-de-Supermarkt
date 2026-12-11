
/* ==== FUN_004b8de2 @ 004b8de2 ==== 
 * signature: byte __stdcall FUN_004b8de2(HMENU param_1, short param_2, int param_3)
 * body: 004b8de2-004b8e2c
 */

byte FUN_004b8de2(HMENU param_1,short param_2,int param_3)

{
  UINT UVar1;
  UINT uIDNewItem;
  BOOL BVar2;
  UINT uId;
  
  uId = (UINT)(short)(param_2 + -1);
  UVar1 = GetMenuState(param_1,uId,0x400);
  uIDNewItem = GetMenuItemID(param_1,uId);
  BVar2 = ModifyMenuA(param_1,uId,UVar1 | 0x400,uIDNewItem,(LPCSTR)(param_3 + 1));
  return -(BVar2 == 0) & 2;
}


