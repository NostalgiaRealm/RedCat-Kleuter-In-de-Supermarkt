
/* ==== FUN_005000f1 @ 005000f1 ==== 
 * signature: undefined __stdcall FUN_005000f1(int param_1, byte * param_2)
 * body: 005000f1-00500183
 */

void FUN_005000f1(int param_1,byte *param_2)

{
  HWND hWnd;
  uint uVar1;
  byte local_104 [256];
  
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  uVar1 = FUN_004a8668(param_2 + 1,local_104,(ushort)*param_2);
  local_104[uVar1 & 0xffff] = 0;
  SetWindowTextA(hWnd,(LPCSTR)local_104);
  uVar1 = FUN_004a8dfd(*(undefined4 **)(param_1 + 0x86),*param_2 + 1);
  if ((char)uVar1 != '\0') {
    FUN_004e1005(param_2,(byte *)**(undefined4 **)(param_1 + 0x86));
  }
  if (DAT_0052b320 != 0) {
    SendMessageA(DAT_00538554,0x85,0,0);
  }
  return;
}


