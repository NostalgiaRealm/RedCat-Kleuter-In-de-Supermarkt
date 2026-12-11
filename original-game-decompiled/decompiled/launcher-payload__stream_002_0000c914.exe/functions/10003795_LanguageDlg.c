
/* ==== LanguageDlg @ 10003795 ==== 
 * signature: undefined4 __stdcall LanguageDlg(HWND param_1, WPARAM param_2, int param_3, undefined4 param_4)
 * body: 10003795-10003a9d
 */

undefined4 LanguageDlg(HWND param_1,WPARAM param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  HWND pHVar4;
  int iVar5;
  CHAR local_170 [256];
  CHAR local_70 [80];
  tagRECT local_20;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0x3795  10  LanguageDlg */
  local_10 = 0x40;
  local_c = 0x62;
  local_8 = 0x8c;
  if (param_2 == 0x110) {
    FUN_100144b9(param_1,(int *)0x0);
    SetWindowTextA(param_1,DAT_10025668);
    SetDlgItemTextA(param_1,0x3e9,DAT_10025534);
    if (DAT_100254dc < 3) {
      bVar2 = false;
      pHVar4 = GetDlgItem(param_1,0x3ed);
      EnableWindow(pHVar4,0);
      ShowWindow(pHVar4,0);
      param_2 = 0;
      if (0 < DAT_100256c0) {
        do {
          SendDlgItemMessageA(param_1,0x3ec,0x180,0,(LPARAM)DAT_10024b60);
          lstrcpyA(local_170,DAT_10024b60);
          FUN_1000c6d9();
          iVar5 = lstrcmpiA(DAT_10024b60,DAT_100256d4);
          if (iVar5 == 0) {
            SendDlgItemMessageA(param_1,0x3ec,0x186,param_2,0);
            bVar2 = true;
            DAT_10025528 = param_2;
            lstrcpyA((LPSTR)(DAT_10024f38 + 0x100),local_170);
          }
          FUN_1000c6d9();
          param_2 = param_2 + 1;
        } while ((int)param_2 < DAT_100256c0);
      }
      if ((*(int *)(DAT_10024f6c + 0x38) != 0) ||
         (((bVar2 && (DAT_100254dc != 1)) && ((DAT_10024f04._2_1_ & 0x10) == 0)))) {
        EndDialog(param_1,1);
      }
    }
    else {
      pHVar4 = GetDlgItem(param_1,0x3ec);
      EnableWindow(pHVar4,0);
      ShowWindow(pHVar4,0);
      SendDlgItemMessageA(param_1,0x3ed,0x192,3,(LPARAM)&local_10);
      param_2 = 0;
      if (0 < DAT_100254f8) {
        param_3 = 0;
        do {
          iVar5 = param_3 + DAT_10025520;
          uVar1 = *(uint *)(iVar5 + 0x50);
          wsprintfA(local_70,s__s__02d__02d__02d__02d__02d__ld_100213dc,iVar5,uVar1 >> 5 & 0xf,
                    uVar1 & 0x1f,((uVar1 >> 9 & 0x7f) + 0x50) % 100,
                    *(uint *)(iVar5 + 0x54) >> 0xb & 0x1f,*(uint *)(iVar5 + 0x54) >> 5 & 0x3f,
                    *(undefined4 *)(iVar5 + 0x48));
          SendDlgItemMessageA(param_1,0x3ed,0x180,0,(LPARAM)local_70);
          param_2 = param_2 + 1;
          param_3 = param_3 + 0x5c;
        } while ((int)param_2 < DAT_100254f8);
      }
    }
    GetWindowRect(param_1,&local_20);
    FUN_10012317(param_1,'\0',0);
LAB_10003a94:
    uVar3 = 1;
  }
  else {
    if (param_2 == 0x111) {
      if (((param_3 == 0x3ec) || (param_3 == 0x3ed)) && ((short)((uint)param_4 >> 0x10) == 2)) {
        param_3 = 1;
      }
      if ((param_3 == 1) || (param_3 == 2)) {
        if (DAT_100254dc < 3) {
          DAT_10025528 = SendDlgItemMessageA(param_1,0x3ec,0x188,0,0);
          if (DAT_10025528 != 0xffffffff) {
            SendDlgItemMessageA(param_1,0x3ec,0x189,DAT_10025528,DAT_10024f38 + 0x100);
            goto LAB_1000385e;
          }
LAB_10003867:
          if (param_3 != 2) goto LAB_10003a94;
        }
        else {
          DAT_10025528 = SendDlgItemMessageA(param_1,0x3ed,0x191,0x7800,DAT_10025814);
LAB_1000385e:
          if (DAT_10025528 == 0xffffffff) goto LAB_10003867;
        }
        EndDialog(param_1,param_3);
        goto LAB_10003a94;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


