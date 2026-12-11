
/* ==== FUN_0042f812 @ 0042f812 ==== 
 * signature: undefined __stdcall FUN_0042f812(int param_1, short param_2, int param_3)
 * body: 0042f812-0042f89c
 */

void FUN_0042f812(int param_1,short param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  HWND hDlg;
  
  hDlg = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  if (param_2 == -1) {
    param_2 = *(short *)(param_1 + 0xa8);
  }
  psVar1 = (short *)(param_1 + 0xa6);
  sVar2 = *psVar1;
  if ((sVar2 != 0) && (param_2 != sVar2)) {
    SendDlgItemMessageA(hDlg,(int)sVar2,0xf4,0,1);
    *psVar1 = 0;
  }
  if ((param_2 != 0) && (*psVar1 != param_2)) {
    SendDlgItemMessageA(hDlg,(int)param_2,0xf4,1,1);
    *psVar1 = param_2;
  }
  if (param_3 != 0) {
    *(short *)(param_1 + 0xa8) = param_2;
  }
  return;
}


