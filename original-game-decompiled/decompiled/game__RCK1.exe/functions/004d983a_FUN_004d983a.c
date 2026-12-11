
/* ==== FUN_004d983a @ 004d983a ==== 
 * signature: undefined __stdcall FUN_004d983a(HWND param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 004d983a-004d9860
 */

void FUN_004d983a(HWND param_1,undefined2 *param_2,undefined2 *param_3)

{
  LRESULT LVar1;
  
  LVar1 = SendMessageA(param_1,0xb0,0,0);
  *param_2 = (short)LVar1;
  *param_3 = (short)((uint)LVar1 >> 0x10);
  return;
}


