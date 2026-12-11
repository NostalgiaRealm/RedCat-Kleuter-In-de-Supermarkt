
/* ==== FUN_004ff89a @ 004ff89a ==== 
 * signature: uint __stdcall FUN_004ff89a(int param_1, BOOL * param_2)
 * body: 004ff89a-004ff918
 */

uint FUN_004ff89a(int param_1,BOOL *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  HWND hWnd;
  uint uVar5;
  BOOL BVar6;
  tagRECT local_14;
  
  if (param_1 == 0) {
    uVar5 = 0;
  }
  else {
    sVar1 = *(short *)(param_1 + 0x14);
    sVar2 = *(short *)(param_1 + 0x16);
    sVar3 = *(short *)(param_1 + 0x10);
    sVar4 = *(short *)(param_1 + 0x12);
    hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
    BVar6 = IsIconic(hWnd);
    *param_2 = BVar6;
    if (BVar6 == 0) {
      GetClientRect(hWnd,&local_14);
      if (((short)(sVar2 - sVar4) == (short)((short)local_14.right - (short)local_14.left)) &&
         ((short)(sVar1 - sVar3) == (short)((short)local_14.bottom - (short)local_14.top))) {
        uVar5 = 0;
      }
      else {
        uVar5 = (int)(short)((short)local_14.bottom - (short)local_14.top) << 0x10 |
                (int)(short)((short)local_14.right - (short)local_14.left);
      }
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}


