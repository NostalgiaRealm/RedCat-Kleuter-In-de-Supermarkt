
/* ==== FUN_004308b2 @ 004308b2 ==== 
 * signature: undefined __stdcall FUN_004308b2(int param_1, short param_2, int * param_3, short param_4)
 * body: 004308b2-004309ff
 */

void FUN_004308b2(int param_1,short param_2,int *param_3,short param_4)

{
  byte bVar1;
  HWND hWnd;
  short sVar2;
  byte *pbVar3;
  undefined1 local_158 [256];
  tagTEXTMETRICA local_58;
  undefined4 local_20;
  undefined4 local_1c;
  short local_16;
  HDC local_14;
  HGDIOBJ local_10;
  ushort local_a;
  short local_8;
  short local_6;
  
  FUN_00430203(param_1,param_2,&local_a,&local_20,&local_1c);
  local_6 = local_16 - local_1c._2_2_;
  hWnd = GetDlgItem(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10),(int)param_2);
  SendMessageA(hWnd,0x14b,0,0);
  local_14 = GetDC(hWnd);
  local_10 = (HGDIOBJ)SendMessageA(hWnd,0x31,0,0);
  if (local_10 != (HGDIOBJ)0x0) {
    local_10 = SelectObject(local_14,local_10);
  }
  GetTextMetricsA(local_14,&local_58);
  local_8 = (short)local_58.tmExternalLeading + (short)local_58.tmHeight;
  sVar2 = 0;
  pbVar3 = (byte *)(*param_3 + 0xe) + (ushort)(*(byte *)(*param_3 + 0xe) + 1);
  bVar1 = *pbVar3;
  while (bVar1 != 0) {
    sVar2 = sVar2 + 1;
    FUN_004e1026(pbVar3,local_158);
    SendMessageA(hWnd,0x143,0,(LPARAM)local_158);
    pbVar3 = pbVar3 + (ushort)(*pbVar3 + 5);
    bVar1 = *pbVar3;
  }
  sVar2 = sVar2 + 1;
  if (0xf < sVar2) {
    sVar2 = 0x10;
  }
  SetWindowPos(hWnd,(HWND)0x0,0,0,(int)local_6,(int)(short)((sVar2 + 1) * local_8 + 4),0x16);
  SendMessageA(hWnd,0x14e,(int)param_4 - 1,0);
  if (local_10 != (HGDIOBJ)0x0) {
    SelectObject(local_14,local_10);
  }
  ReleaseDC(hWnd,local_14);
  return;
}


