
/* ==== FUN_0042a38a @ 0042a38a ==== 
 * signature: int * __stdcall FUN_0042a38a(short param_1, undefined4 param_2)
 * body: 0042a38a-0042a43e
 */

int * FUN_0042a38a(short param_1,undefined4 param_2)

{
  int *piVar1;
  HDC hdc;
  HDC pHVar2;
  HBITMAP pHVar3;
  
  piVar1 = (int *)FUN_004a8c73(0x3e);
  if (piVar1 != (int *)0x0) {
    if (*DAT_0053879c == 0) {
      *DAT_0053879c = (int)piVar1;
      *DAT_005387b0 = piVar1;
      *DAT_005385b0 = *DAT_005387b0;
    }
    else {
      *(int *)(*piVar1 + 0x1e) = *DAT_0053879c;
    }
    FUN_0042a1e5(param_1,param_2,piVar1);
    hdc = GetDC(DAT_00538554);
    if (param_1 < 0) {
      pHVar2 = CreateCompatibleDC(hdc);
      *(HDC *)(*piVar1 + 0x3a) = pHVar2;
      if (pHVar2 != (HDC)0x0) {
        pHVar3 = CreateCompatibleBitmap(hdc,0x10,0x10);
        FUN_004c6867(pHVar2,pHVar3);
      }
    }
    else if (param_1 == 0) {
      *(HDC *)(*piVar1 + 0x3a) = hdc;
    }
    else {
      *(undefined4 *)(*piVar1 + 0x3a) = 0;
    }
    ReleaseDC(DAT_00538554,hdc);
  }
  return piVar1;
}


