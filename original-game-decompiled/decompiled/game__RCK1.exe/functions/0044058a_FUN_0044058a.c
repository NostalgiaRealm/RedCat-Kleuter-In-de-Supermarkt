
/* ==== FUN_0044058a @ 0044058a ==== 
 * signature: undefined __stdcall FUN_0044058a(HWND param_1, int * param_2)
 * body: 0044058a-004406a7
 */

void FUN_0044058a(HWND param_1,int *param_2)

{
  byte bVar1;
  HGDIOBJ h;
  HGDIOBJ h_00;
  short sVar2;
  byte *pbVar3;
  undefined1 local_154 [256];
  tagTEXTMETRICA local_54;
  tagRECT local_1c;
  HDC local_c;
  short local_8;
  short local_6;
  
  GetWindowRect(param_1,&local_1c);
  local_6 = (short)local_1c.right - (short)local_1c.left;
  SendMessageA(param_1,0x14b,0,0);
  local_c = GetDC(param_1);
  h = (HGDIOBJ)SendMessageA(param_1,0x31,0,0);
  h_00 = (HGDIOBJ)0x0;
  if (h != (HGDIOBJ)0x0) {
    h_00 = SelectObject(local_c,h);
  }
  GetTextMetricsA(local_c,&local_54);
  local_8 = (short)local_54.tmExternalLeading + (short)local_54.tmHeight;
  sVar2 = 0;
  pbVar3 = (byte *)(*param_2 + 0xe) + (ushort)(*(byte *)(*param_2 + 0xe) + 1);
  bVar1 = *pbVar3;
  while (bVar1 != 0) {
    sVar2 = sVar2 + 1;
    FUN_004e1026(pbVar3,local_154);
    SendMessageA(param_1,0x143,0,(LPARAM)local_154);
    pbVar3 = pbVar3 + (ushort)(*pbVar3 + 5);
    bVar1 = *pbVar3;
  }
  sVar2 = sVar2 + 1;
  if (0xf < sVar2) {
    sVar2 = 0x10;
  }
  SetWindowPos(param_1,(HWND)0x0,0,0,(int)local_6,(int)(short)((sVar2 + 1) * local_8 + 4),0x16);
  if (h_00 != (HGDIOBJ)0x0) {
    SelectObject(local_c,h_00);
  }
  ReleaseDC(param_1,local_c);
  return;
}


