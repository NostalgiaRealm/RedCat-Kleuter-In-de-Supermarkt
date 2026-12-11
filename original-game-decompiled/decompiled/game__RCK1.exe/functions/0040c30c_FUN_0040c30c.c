
/* ==== FUN_0040c30c @ 0040c30c ==== 
 * signature: undefined __stdcall FUN_0040c30c(short * param_1)
 * body: 0040c30c-0040c55c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c30c(short *param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  size_t _Size;
  
  DAT_00528230 = 1;
  _memset(&DAT_00538720,0,0x50);
  _Size = (size_t)*param_1;
  if (0x4f < _Size) {
    _Size = 0x50;
  }
  FID_conflict__memcpy(&DAT_00538720,param_1,_Size);
  if (DAT_0053875c == (char *)0x0) {
    DAT_0053875c = s_ASIMainWndClass_0052829c;
  }
  if (DAT_00538760 == (char *)0x0) {
    DAT_00538760 = s_ASISubWndClass_0052828c;
  }
  if (DAT_00538764 == (char *)0x0) {
    DAT_00538764 = s_ASISubMDIWndClass_00528278;
  }
  if (DAT_00538768 == (char *)0x0) {
    DAT_00538768 = s_ASIPORT_RSR_0052826c;
  }
  if (DAT_0053876c == (undefined *)0x0) {
    DAT_0053876c = &DAT_00528268;
  }
  DVar1 = GetVersion();
  _DAT_005387c0 = (undefined2)DVar1;
  DAT_005387a0 = 0x421;
  _DAT_005386fc = (undefined2)(DVar1 >> 0x10);
  DAT_0052821c = GlobalAddAtomA(s_ASI_wFlag_0052825c);
  DAT_00538798 = DAT_00538728;
  DAT_00538788 = GetDesktopWindow();
  DAT_00538554 = DAT_0053872c;
  DAT_005387cc = DAT_00538730;
  DAT_00528158 = 0;
  DAT_0052815c = DAT_00538734;
  DAT_0052e104 = GetMenu(DAT_0053872c);
  DAT_0053870c = DAT_00538738;
  DAT_005385bc = DAT_0053873c;
  DAT_00538794 = DAT_00538740;
  DAT_005281fc = FUN_004d179a;
  DAT_00528200 = FUN_004c1f09;
  DAT_00528204 = FUN_004c1e1f;
  iVar2 = DAT_00538744;
  if ((DAT_00538744 != 0) && ((DAT_0052815c & 0x200) == 0)) {
    iVar2 = (*DAT_0053873c)(DAT_00538744,DAT_00538798);
  }
  iVar3 = DAT_00538748;
  DAT_00528208 = iVar2;
  if ((DAT_00538748 != 0) && ((DAT_0052815c & 0x200) == 0)) {
    iVar3 = (*DAT_005385bc)(DAT_00538748,DAT_00538798);
  }
  iVar2 = DAT_00538754;
  DAT_0052820c = iVar3;
  if ((DAT_00538754 != 0) && ((DAT_0052815c & 0x200) == 0)) {
    iVar2 = (*DAT_005385bc)(DAT_00538754,DAT_00538798);
  }
  DAT_00538774 = DAT_0053874c;
  DAT_0052b4a0 = iVar2;
  _DAT_00538550 = GetWindowLongA(DAT_00538554,-4);
  DAT_005387bc = &DAT_005281f8;
  _DAT_005281f8 = 0;
  FUN_004a88c0();
  DAT_0052bea4 = GetStockObject(8);
  FUN_004e2ea7(2,0,0,0);
  FUN_004676cd();
  FUN_0040b95b();
  FUN_0040bb32();
  FUN_0042ae0b();
  _DAT_00538724 = 1;
  return;
}


