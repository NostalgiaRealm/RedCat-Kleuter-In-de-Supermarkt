
/* ==== FUN_0043f699 @ 0043f699 ==== 
 * signature: HWND __stdcall FUN_0043f699(int param_1, HWND param_2, int param_3, short param_4)
 * body: 0043f699-0043f6e2
 */

HWND FUN_0043f699(int param_1,HWND param_2,int param_3,short param_4)

{
  HWND pHVar1;
  
  if ((param_3 == 0) && (param_3 = FUN_0042f476(param_1), param_3 == 0)) {
    return (HWND)0x0;
  }
  if ((*(byte *)(param_3 + 0xc) & 0x7f) == 0) {
    pHVar1 = (HWND)FUN_00491243(param_1,(short *)(param_3 + 4));
  }
  else {
    pHVar1 = (HWND)0x0;
  }
  if (pHVar1 == (HWND)0x0) {
    pHVar1 = GetDlgItem(param_2,(int)param_4);
  }
  return pHVar1;
}


