
/* ==== FUN_004d2c4f @ 004d2c4f ==== 
 * signature: undefined __stdcall FUN_004d2c4f(HDC param_1, HDC param_2, HGDIOBJ param_3)
 * body: 004d2c4f-004d2c88
 */

void FUN_004d2c4f(HDC param_1,HDC param_2,HGDIOBJ param_3)

{
  HGDIOBJ h;
  
  h = SelectObject(param_2,param_3);
  BitBlt(param_1,0,0,0x20,0x20,param_2,0,0,0xcc0020);
  SelectObject(param_2,h);
  return;
}


