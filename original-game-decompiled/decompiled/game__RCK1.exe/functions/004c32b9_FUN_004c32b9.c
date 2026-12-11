
/* ==== FUN_004c32b9 @ 004c32b9 ==== 
 * signature: undefined __stdcall FUN_004c32b9(undefined * param_1)
 * body: 004c32b9-004c33e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c32b9(undefined *param_1)

{
  int iEscape;
  
  DAT_0052b408 = 0;
  DAT_00537b88 = 0;
  DAT_0052be68 = 0;
  DAT_0052b40c = 0;
  if (DAT_00536654 == 0) {
    if (DAT_005366b0 != 0) goto LAB_004c332d;
    if (_DAT_005387c0 != 3) {
      EndDoc(DAT_0052b498);
      goto LAB_004c332d;
    }
    iEscape = 0xb;
  }
  else {
    if (_DAT_005387c0 != 3) {
      AbortDoc(DAT_0052b498);
      goto LAB_004c332d;
    }
    iEscape = 2;
  }
  Escape(DAT_0052b498,iEscape,0,(LPCSTR)0x0,(LPVOID)0x0);
LAB_004c332d:
  FUN_004c2e83();
  if (DAT_0052b4a4 != 0) {
    if ((DAT_0052815c._1_1_ & 2) == 0) {
      (*DAT_00538794)(DAT_0052b4a4);
    }
    DAT_0052b4a4 = 0;
  }
  if (param_1 != (undefined *)0x0) {
    if (DAT_00537d48 < 3) {
      FUN_004dd5df(param_1);
    }
    else {
      FUN_004dd518(param_1);
    }
    if (param_1[0xb0] != '\0') {
      FUN_004a8d9f((uint)param_1);
    }
  }
  if (DAT_0052b49c != (HDC)0x0) {
    DeleteDC(DAT_0052b49c);
    DAT_0052b49c = (HDC)0x0;
  }
  if (DAT_0052b498 != (HDC)0x0) {
    DeleteDC(DAT_0052b498);
    DAT_0052b498 = (HDC)0x0;
  }
  _DAT_0052b4bc = 1;
  DAT_0052b3fc = 0;
  DAT_0052b3f8 = 0;
  DAT_0052b400 = 0;
  FUN_004637c8(DAT_00538554);
  return;
}


