
/* ==== FUN_00465a5b @ 00465a5b ==== 
 * signature: undefined4 __stdcall FUN_00465a5b(HWND param_1, int param_2, short param_3, int param_4)
 * body: 00465a5b-00465ac9
 */

undefined4 FUN_00465a5b(HWND param_1,int param_2,short param_3,int param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  HWND hWnd;
  undefined4 uVar2;
  BOOL bEnable;
  
  if (param_2 != 0x4e) {
    if (param_2 == 0x110) {
      DAT_005297b8 = *(undefined4 **)(param_4 + 0x40);
      if ((DAT_005297b8[1] != 0) && (bVar1 = FUN_004b7162(), CONCAT31(extraout_var,bVar1) == 0)) {
        bEnable = 0;
        hWnd = GetDlgItem(param_1,6000);
        EnableWindow(hWnd,bEnable);
      }
    }
    else if ((param_2 == 0x111) && (param_3 == 6000)) {
      uVar2 = FUN_00465aca(param_1,DAT_005297b8);
      return uVar2;
    }
  }
  return 0;
}


