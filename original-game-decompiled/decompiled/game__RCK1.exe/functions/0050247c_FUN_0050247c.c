
/* ==== FUN_0050247c @ 0050247c ==== 
 * signature: LRESULT __stdcall FUN_0050247c(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 0050247c-005024d5
 */

LRESULT FUN_0050247c(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  tagPAINTSTRUCT local_44;
  
  if (param_2 == 0xf) {
    BeginPaint(param_1,&local_44);
    EndPaint(param_1,&local_44);
  }
  else if ((param_2 == 0x14) || ((0x83 < param_2 && (param_2 < 0x86)))) {
    return 0;
  }
  LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar1;
}


