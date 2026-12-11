
/* ==== FUN_004cac1b @ 004cac1b ==== 
 * signature: undefined4 __stdcall FUN_004cac1b(HBITMAP param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004cac1b-004cac98
 */

undefined4 FUN_004cac1b(HBITMAP param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  HGLOBAL hMem;
  LPBITMAPINFO ptVar1;
  undefined4 uVar2;
  
  DAT_0052b914 = DAT_0052b914 + 1;
  ptVar1 = DAT_0052b90c;
  hMem = DAT_0052b910;
  if (DAT_0052b914 != 1) {
    hMem = FUN_004a94a2(2,0x428);
    if (hMem == (HGLOBAL)0x0) {
      DAT_0052b914 = DAT_0052b914 + -1;
      ptVar1 = (LPBITMAPINFO)0x0;
    }
    else {
      ptVar1 = GlobalLock(hMem);
    }
  }
  FUN_004cab52(param_1,param_2,ptVar1);
  *param_3 = hMem;
  *param_4 = ptVar1;
  if (((hMem == (HGLOBAL)0x0) || (ptVar1 == (LPBITMAPINFO)0x0)) || (uVar2 = 1, DAT_00537ac4 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


