
/* ==== FUN_0043f6e3 @ 0043f6e3 ==== 
 * signature: undefined __stdcall FUN_0043f6e3(int param_1, HWND param_2, short param_3, ushort param_4)
 * body: 0043f6e3-0043f73e
 */

void FUN_0043f6e3(int param_1,HWND param_2,short param_3,ushort param_4)

{
  short sVar1;
  
  FUN_004637c8(param_2);
  sVar1 = -1;
  if (param_4 == 4) {
    sVar1 = param_3;
  }
  FUN_0042f812(param_1,sVar1,0);
  if ((param_4 & 0xff7f) == 0x10) {
    SendMessageA(param_2,0xb1,0,0x7fff);
    SendMessageA(param_2,0xb7,0,0);
  }
  return;
}


