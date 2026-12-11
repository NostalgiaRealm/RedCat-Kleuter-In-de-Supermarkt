
/* ==== FUN_004dcc5f @ 004dcc5f ==== 
 * signature: int __stdcall FUN_004dcc5f(undefined4 param_1, short * param_2, int param_3, int param_4, WORD param_5)
 * body: 004dcc5f-004dcd34
 */

int FUN_004dcc5f(undefined4 param_1,short *param_2,int param_3,int param_4,WORD param_5)

{
  int iVar1;
  HWND hWnd;
  int dwNewLong;
  int iVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = (int)param_2[1];
  local_10 = (int)*param_2;
  hWnd = *(HWND *)(**(int **)(param_3 + 0x82) + 0x10);
  local_c = (int)param_2[3];
  local_8 = (int)param_2[2];
  DAT_0052bec0 = 1;
  if ((param_4 == 0) || (hWnd = (HWND)FUN_004dcbbd(hWnd,&local_14), hWnd != (HWND)0x0)) {
    SetWindowWord(hWnd,0,param_5);
    local_c = local_c - local_14;
    local_8 = local_8 - local_10;
    local_10 = 0;
    local_14 = 0;
    dwNewLong = FUN_00505af2();
    DAT_0052bec0 = 0;
    if (((param_4 != 0) && (dwNewLong != 0)) && (DAT_005369a0 < 0x1b)) {
      SetWindowLongA(hWnd,0,dwNewLong);
      iVar1 = DAT_005369a0;
      iVar2 = DAT_005369a0 * 0xc;
      DAT_005369a0 = DAT_005369a0 + 1;
      (&DAT_005369a8)[iVar1 * 3] = dwNewLong;
      *(undefined4 *)(&DAT_005369ac + iVar2) = 0;
      *(HWND *)(&DAT_005369b0 + iVar2) = hWnd;
    }
  }
  else {
    dwNewLong = 0;
  }
  return dwNewLong;
}


