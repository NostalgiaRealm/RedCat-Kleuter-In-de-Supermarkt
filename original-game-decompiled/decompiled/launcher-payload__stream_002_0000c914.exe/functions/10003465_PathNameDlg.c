
/* ==== PathNameDlg @ 10003465 ==== 
 * signature: undefined4 __stdcall PathNameDlg(HWND param_1, int param_2, int param_3)
 * body: 10003465-1000359b
 */

undefined4 PathNameDlg(HWND param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  HWND pHVar3;
  LPCSTR pCVar4;
  int nCmdShow;
  
                    /* 0x3465  13  PathNameDlg */
  if (param_2 == 0x110) {
    FUN_100144b9(param_1,(int *)0x0);
    pCVar4 = *(LPCSTR *)(DAT_10025758 + 0x6c);
    pHVar3 = GetDlgItem(param_1,1);
    SetWindowTextA(pHVar3,pCVar4);
    pCVar4 = *(LPCSTR *)(DAT_10025758 + 0x70);
    pHVar3 = GetDlgItem(param_1,2);
    SetWindowTextA(pHVar3,pCVar4);
    SetWindowTextA(param_1,DAT_10025668);
    SetDlgItemTextA(param_1,1000,DAT_100256d4);
    SetDlgItemTextA(param_1,0x3ea,DAT_10024f48);
    SetDlgItemTextA(param_1,0x3e9,DAT_10025534);
    SetDlgItemTextA(param_1,0x3eb,*(LPCSTR *)(DAT_10025758 + 0x40));
    nCmdShow = 0;
    pHVar3 = GetDlgItem(param_1,(-(uint)(*DAT_10025534 != '\0') & 0xfffffffc) + 0x3ec);
    ShowWindow(pHVar3,nCmdShow);
    FUN_10012317(param_1,'\x01',0);
    return 1;
  }
  if (param_2 == 0x111) {
    if (param_3 == 1) {
LAB_1000349e:
      GetDlgItemTextA(param_1,(-(uint)(*DAT_10025534 != '\0') & 4) + 1000,DAT_100256d4,0x100);
      if ((*DAT_100256d4 != '\0') || (param_3 == 2)) {
        EndDialog(param_1,param_3);
      }
    }
    else {
      if (param_3 != 2) goto LAB_10003487;
      bVar1 = FUN_1000cb6c(param_1);
      if (CONCAT31(extraout_var,bVar1) != 0) goto LAB_1000349e;
    }
    uVar2 = 1;
  }
  else {
LAB_10003487:
    uVar2 = 0;
  }
  return uVar2;
}


