
/* ==== FUN_100189f2 @ 100189f2 ==== 
 * signature: undefined4 __cdecl FUN_100189f2(uint param_1)
 * body: 100189f2-10018a64
 */

undefined4 __cdecl FUN_100189f2(uint param_1)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  DWORD DVar4;
  DWORD *pDVar5;
  undefined4 uVar6;
  
  uVar2 = param_1;
  if (((int)param_1 < 1) || (0x1f < (int)param_1)) {
    pDVar5 = FUN_1001b33b();
    *pDVar5 = 0xd;
    pDVar5 = FUN_1001b344();
    *pDVar5 = 0xf;
    uVar6 = 0xffffffff;
  }
  else {
    FUN_1001944e(0xc);
    uVar1 = param_1 >> 0x10;
    param_1._0_2_ = CONCAT11(0x3a,(char)uVar2 + '@');
    param_1 = CONCAT22((short)uVar1,(undefined2)param_1) & 0xff00ffff;
    BVar3 = SetCurrentDirectoryA((LPCSTR)&param_1);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      FUN_1001b2c8(DVar4);
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
    FUN_100194af(0xc);
  }
  return uVar6;
}


