
/* ==== FUN_00430e53 @ 00430e53 ==== 
 * signature: undefined4 __stdcall FUN_00430e53(HGDIOBJ param_1)
 * body: 00430e53-00430ea1
 */

undefined4 FUN_00430e53(HGDIOBJ param_1)

{
  HDC hdc;
  HGDIOBJ h;
  tagTEXTMETRICA local_3c;
  
  hdc = GetDC((HWND)0x0);
  h = SelectObject(hdc,param_1);
  GetTextMetricsA(hdc,&local_3c);
  SelectObject(hdc,h);
  ReleaseDC((HWND)0x0,hdc);
  return CONCAT22((undefined2)local_3c.tmHeight,(undefined2)local_3c.tmAveCharWidth);
}


