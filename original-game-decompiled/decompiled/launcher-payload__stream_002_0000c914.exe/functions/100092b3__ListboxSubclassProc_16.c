
/* ==== _ListboxSubclassProc@16 @ 100092b3 ==== 
 * signature: undefined __stdcall _ListboxSubclassProc@16(HWND param_1, UINT param_2, WPARAM param_3, uint param_4)
 * body: 100092b3-100093e1
 */

void _ListboxSubclassProc_16(HWND param_1,UINT param_2,WPARAM param_3,uint param_4)

{
  LRESULT LVar1;
  HWND hWnd;
  WPARAM WVar2;
  uint uVar3;
  UINT Msg;
  LPARAM lParam;
  tagRECT local_1c;
  int local_c;
  int local_8;
  
                    /* 0x92b3  11  _ListboxSubclassProc@16 */
  local_c = 0;
  if ((param_2 == 0x201) || (param_2 == 0x102)) {
    local_8 = SendMessageA(param_1,0x1a1,0,0);
    if (param_2 == 0x201) {
      uVar3 = param_4 >> 0x10;
      if ((int)(param_4 & 0xffff) < local_8) {
        local_c = 1;
      }
      LVar1 = SendMessageA(param_1,0x18e,0,0);
      WVar2 = LVar1 + (int)uVar3 / local_8;
    }
    else {
      if (param_3 == 0x20) {
        local_c = 1;
      }
      WVar2 = SendMessageA(param_1,0x188,0,0);
      LVar1 = SendMessageA(param_1,0x18e,0,0);
      uVar3 = (WVar2 - LVar1) * local_8;
    }
    if (local_c != 0) {
      LVar1 = SendMessageA(param_1,0x199,WVar2,0);
      SendMessageA(param_1,0x19a,WVar2,1 - LVar1);
      SetRect(&local_1c,0,((int)uVar3 / local_8) * local_8,999,((int)uVar3 / local_8 + 1) * local_8)
      ;
      InvalidateRect(param_1,&local_1c,1);
      lParam = -1;
      WVar2 = 0xffff;
      Msg = 0x111;
      hWnd = GetParent(param_1);
      PostMessageA(hWnd,Msg,WVar2,lParam);
    }
  }
  CallWindowProcA(DAT_100254f4,param_1,param_2,param_3,param_4);
  return;
}


