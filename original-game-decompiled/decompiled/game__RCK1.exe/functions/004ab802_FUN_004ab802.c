
/* ==== FUN_004ab802 @ 004ab802 ==== 
 * signature: undefined4 __stdcall FUN_004ab802(undefined4 param_1, int param_2, uint param_3, int param_4)
 * body: 004ab802-004aba92
 */

undefined4 FUN_004ab802(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined3 extraout_var;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  BOOL BVar7;
  HDC hDC;
  tagPOINT local_10;
  undefined4 local_8;
  
  if (DAT_0052bf28 != 0) {
    FUN_004deda3();
  }
  if ((((ushort)param_3 == 0) && (param_4 == 0)) && ((short)(param_3 >> 0x10) == -1)) {
    DAT_0052abac[0x176] = 0xffff;
    return 1;
  }
  bVar1 = FUN_004aa22f((ushort)param_3);
  if (((param_3 >> 0x10 & 0x100) == 0) || (CONCAT31(extraout_var,bVar1) == 0)) {
    if ((DAT_0052abac[0x17a] == 0) && (param_2 == 0x11f)) {
      DAT_0052abac[0x176] = 0xffff;
    }
  }
  else {
    if (DAT_0052abac[0x176] == -1) {
      DAT_0052abac[0x17a] = 0;
    }
    DAT_0052abac[0x176] = ((ushort)param_3 >> 8) - 1;
    piVar4 = (int *)FUN_004aa019((ushort)param_3);
    if (piVar4 != (int *)0x0) {
      pcVar5 = (code *)FUN_004a9a72(*piVar4);
      DAT_0052abac[0x179] = 0;
      if (pcVar5 != (code *)0x0) {
        uVar6 = FUN_004aa0cb((uint)piVar4);
        DAT_0052abac[0x179] = (short)uVar6;
        if ((*(HWND *)(DAT_0052abac + 0x17b) == (HWND)0x0) ||
           (BVar7 = IsWindow(*(HWND *)(DAT_0052abac + 0x17b)), BVar7 == 0)) {
          hDC = (HDC)0x0;
          *(undefined4 *)(DAT_0052abac + 0x17b) = 0;
        }
        else {
          hDC = GetDC(*(HWND *)(DAT_0052abac + 0x17b));
          FUN_004e0383(1,*(HWND *)(DAT_0052abac + 0x17b),hDC,DAT_0052abac + 0x172);
        }
        GetCursorPos(&local_10);
        DAT_00538328 = CONCAT22((undefined2)local_10.x,(undefined2)local_10.y);
        local_8 = DAT_00538328;
        FUN_004ab7da(DAT_0052bef8,(short *)&local_8);
        uVar2 = GetAsyncKeyState(1);
        if ((DAT_0052abac[0x17a] != 0) ||
           (((uVar2 & 0x8000) != 0 &&
            (uVar3 = FUN_004df705(local_8,DAT_0052abac + 0x172), (char)uVar3 != '\0')))) {
          GetCursorPos(&local_10);
          DAT_00538328 = CONCAT22((undefined2)local_10.x,(undefined2)local_10.y);
          uVar2 = GetAsyncKeyState(1);
          bVar1 = (uVar2 & 0x8000) == 0;
          if (bVar1) {
            DAT_00538324 = DAT_00538324 | 0x80;
          }
          else {
            DAT_00538324 = DAT_00538324 & 0xff7f;
          }
          local_8 = DAT_00538328;
          FUN_004ab7da(DAT_0052bef8,(short *)&local_8);
          if ((DAT_0052abac[0x17a] != 0) || (!bVar1)) {
            (*pcVar5)(1,piVar4,DAT_0052abac + 0x172,local_8,DAT_0052abac + 0x17a);
            *DAT_0052abac = 1;
          }
        }
        if (hDC != (HDC)0x0) {
          FUN_004e0383(0,(HWND)0x0,(HDC)0x0,DAT_0052abac + 0x172);
          ReleaseDC(*(HWND *)(DAT_0052abac + 0x17b),hDC);
        }
      }
    }
  }
  return 0;
}


