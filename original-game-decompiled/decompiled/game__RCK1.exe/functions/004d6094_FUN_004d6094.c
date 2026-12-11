
/* ==== FUN_004d6094 @ 004d6094 ==== 
 * signature: undefined __stdcall FUN_004d6094(HWND param_1, HWND param_2)
 * body: 004d6094-004d60de
 */

void FUN_004d6094(HWND param_1,HWND param_2)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0052bef8;
  if ((param_2 != param_1) && (DAT_0052be58 == 0)) {
    DAT_0052bef8 = GetDC(param_1);
    FUN_004d5f34(0);
    ReleaseDC(param_1,DAT_0052bef8);
    DAT_0052bef8 = (HDC)uVar1;
    FUN_004d6249();
  }
  return;
}


