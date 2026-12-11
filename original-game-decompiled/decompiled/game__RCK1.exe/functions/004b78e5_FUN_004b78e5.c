
/* ==== FUN_004b78e5 @ 004b78e5 ==== 
 * signature: HDC __stdcall FUN_004b78e5(HDC param_1)
 * body: 004b78e5-004b7901
 */

HDC FUN_004b78e5(HDC param_1)

{
  HDC pHVar1;
  
  pHVar1 = CreateCompatibleDC(param_1);
  if (pHVar1 != (HDC)0x0) {
    FUN_004b7659(pHVar1);
  }
  return pHVar1;
}


