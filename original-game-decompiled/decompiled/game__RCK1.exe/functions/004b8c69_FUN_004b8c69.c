
/* ==== FUN_004b8c69 @ 004b8c69 ==== 
 * signature: byte __stdcall FUN_004b8c69(UINT_PTR param_1, short param_2, int param_3)
 * body: 004b8c69-004b8cf5
 */

byte FUN_004b8c69(UINT_PTR param_1,short param_2,int param_3)

{
  bool bVar1;
  HMENU hMenu;
  BOOL BVar2;
  
  BVar2 = 0;
  if (param_1 != 0) {
    bVar1 = false;
    if ((DAT_0052e104 == (HMENU)0x0) || (hMenu = DAT_0052e104, DAT_0052e104 == DAT_0052b2e8)) {
      hMenu = CreateMenu();
      if (hMenu == (HMENU)0x0) goto LAB_004b8ce7;
      bVar1 = true;
    }
    if (param_2 == 0) {
      param_2 = -1;
    }
    BVar2 = InsertMenuA(hMenu,(int)param_2,0x410,param_1,(LPCSTR)(param_3 + 1));
    if ((bVar1) && (BVar2 != 0)) {
      DAT_0052e104 = hMenu;
      DAT_0053870c = LoadAcceleratorsA(DAT_00538798,s_TESTACC_0052b2fc);
    }
  }
LAB_004b8ce7:
  return -(BVar2 == 0) & 2;
}


