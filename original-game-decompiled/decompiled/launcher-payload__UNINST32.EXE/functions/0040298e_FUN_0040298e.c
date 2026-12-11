
/* ==== FUN_0040298e @ 0040298e ==== 
 * signature: undefined __cdecl FUN_0040298e(int param_1, int param_2)
 * body: 0040298e-004029be
 */

void __cdecl FUN_0040298e(int param_1,int param_2)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(DAT_004137d8,param_1);
  EnableWindow(hWnd,param_2);
  ShowWindow(hWnd,(uint)(param_2 != 0));
  return;
}


