
/* ==== FUN_0043fa5b @ 0043fa5b ==== 
 * signature: undefined4 __stdcall FUN_0043fa5b(HWND param_1)
 * body: 0043fa5b-0043fac8
 */

undefined4 FUN_0043fa5b(HWND param_1)

{
  HWND hWnd;
  int iVar1;
  LRESULT LVar2;
  CHAR local_40 [64];
  
  hWnd = GetFocus();
  if ((hWnd != (HWND)0x0) && (hWnd != param_1)) {
    GetClassNameA(hWnd,local_40,0x40);
    iVar1 = __strcmpi(local_40,s_ComboBox_00528974);
    if ((iVar1 == 0) && (LVar2 = SendMessageA(hWnd,0x157,0,0), LVar2 != 0)) {
      SendMessageA(hWnd,0x14f,0,0);
      return 1;
    }
  }
  return 0;
}


