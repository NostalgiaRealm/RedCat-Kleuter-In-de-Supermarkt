
/* ==== FUN_004d5ffc @ 004d5ffc ==== 
 * signature: undefined4 __stdcall FUN_004d5ffc(HWND param_1)
 * body: 004d5ffc-004d6093
 */

undefined4 FUN_004d5ffc(HWND param_1)

{
  undefined4 uVar1;
  UINT UVar2;
  
  uVar1 = DAT_0052bef8;
  DAT_0052bef8 = GetDC(param_1);
  if (DAT_0052be4c == 0) {
    DAT_005287d4 = 0;
  }
  else {
    UnrealizeObject(DAT_0052b574);
  }
  SetSystemPaletteUse(DAT_0052bef8,2);
  if (DAT_0052be3c != 0) {
    FUN_0042a557(0);
  }
  DAT_0052be4c = 0;
  DAT_0052be3c = 0;
  UVar2 = FUN_004d5f34(1);
  ReleaseDC(param_1,DAT_0052bef8);
  DAT_0052bef8 = (HDC)uVar1;
  if (UVar2 != 0) {
    FUN_004d6249();
  }
  return 1;
}


