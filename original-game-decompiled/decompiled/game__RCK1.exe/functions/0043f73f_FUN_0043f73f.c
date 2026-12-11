
/* ==== FUN_0043f73f @ 0043f73f ==== 
 * signature: bool __stdcall FUN_0043f73f(int param_1, HWND param_2, short param_3, short param_4)
 * body: 0043f73f-0043f8dc
 */

bool FUN_0043f73f(int param_1,HWND param_2,short param_3,short param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  short *psVar3;
  short sVar4;
  HWND hWnd;
  BOOL BVar5;
  UINT UVar6;
  ushort uVar7;
  short sVar8;
  short *psVar9;
  HWND local_10;
  ushort local_8;
  short sStack_6;
  
  local_8 = 0;
  local_10 = (HWND)0x0;
  puVar2 = *(undefined4 **)(param_1 + 0x9c);
  sVar8 = 1;
  psVar3 = (short *)*puVar2;
  sStack_6 = 0;
  psVar9 = psVar3 + 1;
  hWnd = local_10;
  uVar7 = local_8;
  sVar4 = sStack_6;
  if (0 < *psVar3 + 1) {
    do {
      bVar1 = *(byte *)(psVar9 + 6);
      uVar7 = bVar1 & 0x7f;
      hWnd = FUN_0043f699(param_1,param_2,(int)psVar9,sVar8);
      if ((((hWnd != (HWND)0x0) && (BVar5 = IsWindowEnabled(hWnd), BVar5 != 0)) &&
          (psVar9[3] < 0x2000)) &&
         ((((uVar7 == 4 || (uVar7 == 5)) ||
           ((uVar7 == 6 || ((uVar7 == 7 || ((bVar1 & 0x7f) == 0)))))) || (uVar7 == 0x10)))) {
        sVar4 = sVar8;
        if ((param_4 == 0) && (param_3 == sVar8)) {
          if ((uVar7 != 0x10) && (((uVar7 == 5 || (uVar7 == 6)) || (uVar7 == 4)))) {
            SendMessageA(hWnd,0x201,0,0x10001);
            SendMessageA(hWnd,0x202,0,0x10001);
          }
          break;
        }
        if ((uVar7 != 6) || (UVar6 = IsDlgButtonChecked(param_2,(int)sVar8), UVar6 != 0)) {
          if ((param_4 == 1) && (param_3 < sVar8)) break;
          if ((param_4 == 2) && (sVar8 < param_3)) {
            local_10 = hWnd;
            local_8 = uVar7;
            sStack_6 = sVar8;
          }
        }
      }
      sVar8 = sVar8 + 1;
      psVar9 = (short *)((int)psVar9 + (short)(*(byte *)((int)psVar9 + 0xd) + 1 & 0xfffe) + 0xe);
      hWnd = local_10;
      uVar7 = local_8;
      sVar4 = sStack_6;
    } while ((int)sVar8 <= *(short *)*puVar2 + 1);
  }
  sStack_6 = sVar4;
  local_8 = uVar7;
  local_10 = hWnd;
  if (local_10 != (HWND)0x0) {
    FUN_0043f6e3(param_1,local_10,sStack_6,local_8);
  }
  return local_10 != (HWND)0x0;
}


