
/* ==== FUN_004400c4 @ 004400c4 ==== 
 * signature: LRESULT __stdcall FUN_004400c4(WNDPROC param_1, HWND param_2, UINT param_3, WPARAM param_4, LPARAM param_5)
 * body: 004400c4-0044024f
 */

LRESULT FUN_004400c4(WNDPROC param_1,HWND param_2,UINT param_3,WPARAM param_4,LPARAM param_5)

{
  bool bVar1;
  bool bVar2;
  HWND pHVar3;
  undefined3 extraout_var;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  tagPAINTSTRUCT local_4c;
  undefined *local_c;
  undefined *local_8;
  
  if ((DAT_0052c418 != 0) && (DAT_00528444 == 0)) {
    if (param_3 == 0x14) {
      return 1;
    }
    if (param_3 == 0xf) {
      BeginPaint(param_2,&local_4c);
      EndPaint(param_2,&local_4c);
      return 0;
    }
  }
  puVar5 = (uint *)0x0;
  bVar1 = false;
  pHVar3 = GetParent(param_2);
  if ((pHVar3 != (HWND)0x0) &&
     (bVar2 = FUN_0043fbce(pHVar3,(int *)&local_8,(undefined2 *)0x0),
     CONCAT31(extraout_var,bVar2) != 0)) {
    if (param_3 == 0x85) {
      puVar5 = (uint *)FUN_00440017(param_2);
      if (puVar5 != (uint *)0x0) {
        bVar1 = true;
      }
    }
    else if (param_3 == 0xf) {
      DAT_0052c380 = DAT_0052c380 + 1;
      puVar5 = DAT_0052c37c;
      if (DAT_0052c380 != 1) {
        puVar5 = (uint *)FUN_004d8a9f();
      }
      FUN_004d832a((int *)puVar5);
      iVar4 = GetUpdateRgn(param_2,*(HRGN *)(*puVar5 + 10),0);
      if (((short)iVar4 == 1) || ((short)iVar4 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
        FUN_004dc542(param_2,(int *)puVar5);
      }
    }
  }
  local_4c.rgbReserved._28_4_ = CallWindowProcA(param_1,param_2,param_3,param_4,param_5);
  if (puVar5 != (uint *)0x0) {
    if (bVar1) {
      FUN_004dda4b(&local_c);
      FUN_004e006e(local_8);
      FUN_004dc587(pHVar3,DAT_0052bef4,(int *)puVar5);
      if ((*(byte *)(**(int **)(local_8 + 0x82) + 0x16) & 8) != 0) {
        puVar6 = puVar5;
        iVar4 = GetDlgCtrlID(param_2);
        FUN_004304e9(pHVar3,(ushort)iVar4 & 0xff,(int *)puVar6);
      }
      FUN_00500271(puVar5);
      FUN_004e006e(local_c);
    }
    if ((param_3 == 0x85) || (DAT_0052c380 = DAT_0052c380 + -1, DAT_0052c37c != puVar5)) {
      FUN_004d89e6(puVar5);
    }
  }
  return local_4c.rgbReserved._28_4_;
}


