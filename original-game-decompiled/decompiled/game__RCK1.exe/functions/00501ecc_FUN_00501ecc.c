
/* ==== FUN_00501ecc @ 00501ecc ==== 
 * signature: undefined __stdcall FUN_00501ecc(HWND param_1, uint param_2)
 * body: 00501ecc-00501f18
 */

void FUN_00501ecc(HWND param_1,uint param_2)

{
  BOOL BVar1;
  
  if (((DAT_00537460 != '\0') || (DAT_0052c50c != 0)) &&
     (BVar1 = IsZoomed(DAT_00538554), BVar1 == 0)) {
    ShowWindow(param_1,param_2 & 0xfffffff3 | 3);
    FUN_0050234c();
    return;
  }
  ShowWindow(param_1,param_2);
  return;
}


