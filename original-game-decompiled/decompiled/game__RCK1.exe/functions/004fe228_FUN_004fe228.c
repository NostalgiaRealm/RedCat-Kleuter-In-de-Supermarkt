
/* ==== FUN_004fe228 @ 004fe228 ==== 
 * signature: undefined4 __stdcall FUN_004fe228(HWND param_1, int param_2, short param_3, HWND param_4)
 * body: 004fe228-004fe454
 */

undefined4 FUN_004fe228(HWND param_1,int param_2,short param_3,HWND param_4)

{
  undefined4 uVar1;
  bool bVar2;
  HWND hWnd;
  HWND pHVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  HWND pHVar6;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  HWND local_c;
  int local_8;
  
  pHVar6 = (HWND)0x0;
  local_14 = 0;
  local_10 = 0;
  hWnd = GetParent(param_1);
  if (param_2 != 0x21) {
    if (param_2 == 6) {
      local_10 = (uint)(param_3 != 0);
      if (param_1 == DAT_00538554) {
        local_8 = FUN_004feee0();
        if ((local_8 != 0) &&
           (pHVar6 = *(HWND *)(**(int **)(local_8 + 0x82) + 0x10), param_4 == pHVar6)) {
          pHVar6 = (HWND)0x0;
        }
      }
      else if ((DAT_0052c3f4 == 0) || (param_1 != DAT_0052c3f8)) {
        pHVar6 = param_1;
      }
    }
    goto LAB_004fe3f2;
  }
  if ((((char)DAT_0052895c != '\0') && (DAT_00528968 != 0)) &&
     (pHVar3 = (HWND)FUN_0043fed8(DAT_00528968), pHVar3 != param_1)) {
    return 3;
  }
  if ((((hWnd == DAT_00538554) || (hWnd == DAT_005387cc)) &&
      (((short)param_4 != 1 && (((short)param_4 != 7 && ((short)param_4 != 6)))))) &&
     (uVar4 = GetWindowLongA(param_1,-0x10), (uVar4 & 0x40000000) != 0)) {
    local_c = GetTopWindow(hWnd);
    local_8 = FUN_0043fc76(local_c,hWnd,&local_c,&local_18);
    if (local_c == (HWND)0x0) {
LAB_004fe327:
      local_c = GetTopWindow(hWnd);
    }
    else {
      do {
        if ((local_8 == 0) || (*(char *)(local_8 + 0x6f) != '\0')) break;
        local_c = GetWindow(local_c,2);
        if (local_c != (HWND)0x0) {
          local_8 = FUN_0043fc76(local_c,hWnd,&local_c,&local_18);
        }
      } while (local_c != (HWND)0x0);
      if (local_c == (HWND)0x0) goto LAB_004fe327;
    }
    if (local_c != param_1) {
      local_8 = FUN_0043fc76(local_c,hWnd,&local_c,&local_18);
      bVar2 = FUN_0043fbce(param_1,&DAT_0052c3dc,(undefined2 *)0x0);
      if (CONCAT31(extraout_var,bVar2) != 0) {
        DAT_0052c3e0 = local_8;
        FUN_00458746(4);
        FUN_004fe1e6(local_8,DAT_0052c3dc,1);
        uVar1 = DAT_0052e24c;
        DAT_0052e24c = 1;
        FUN_004fef4f(DAT_0052c3dc);
        DAT_0052e24c = uVar1;
      }
    }
  }
  local_14 = 1;
LAB_004fe3f2:
  if (pHVar6 != (HWND)0x0) {
    bVar2 = FUN_0043fbce(pHVar6,&local_8,(undefined2 *)0x0);
    if ((CONCAT31(extraout_var_00,bVar2) != 0) &&
       (((*(byte *)(local_8 + 0x6f) != local_10 || (iVar5 = FUN_004feee0(), iVar5 != local_8)) &&
        (FUN_004587d1(local_8,local_10), *(int *)(local_8 + 0x82) != 0)))) {
      FUN_004ff9ae(local_8,(byte)local_10);
    }
    if (local_10 != 0) {
      FUN_0050082d(2);
    }
  }
  return local_14;
}


