
/* ==== WizardDlg @ 1000359c ==== 
 * signature: UINT __stdcall WizardDlg(HWND param_1, uint param_2, HMENU param_3, LPARAM param_4)
 * body: 1000359c-10003794
 */

UINT WizardDlg(HWND param_1,uint param_2,HMENU param_3,LPARAM param_4)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  UINT UVar4;
  undefined3 extraout_var;
  UINT UVar5;
  tagRECT local_14;
  
                    /* 0x359c  17  WizardDlg */
  if (param_2 < 0x87) {
    if (param_2 < 0x85) {
      if (param_2 == 1) {
        UVar5 = DefWindowProcA(param_1,1,(WPARAM)param_3,param_4);
        EnableWindow(DAT_10024f00,0);
        return UVar5;
      }
      if (param_2 == 7) {
        SetFocus((HWND)(&DAT_10025680)[DAT_10024f64]);
        return 0;
      }
      if (param_2 != 0xc) {
        if (param_2 == 0x14) {
          if (DAT_100256e4 == 0) {
            return 1;
          }
          UVar5 = 0x14;
          goto LAB_10003787;
        }
        goto LAB_100036a6;
      }
    }
    if ((DAT_1002567c != (code *)0x0) && (DAT_10025664 == 0)) {
      if (param_2 != 0xc) {
        UVar5 = (*DAT_1002567c)(param_1,param_2);
        return UVar5;
      }
      DefWindowProcA(param_1,0xc,(WPARAM)param_3,param_4);
      SetRect(&local_14,0,0,1,1);
      RedrawWindow(param_1,&local_14,(HRGN)0x0,0x401);
    }
LAB_100036a6:
    UVar5 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
    return UVar5;
  }
  if (param_2 == 0x112) {
    if (((param_3 != (HMENU)0xf030) && (param_3 != (HMENU)0xf020)) && (param_3 != (HMENU)0xf000)) {
      if (param_3 == (HMENU)0xf060) {
        bVar1 = FUN_1000cb6c(param_1);
        if (CONCAT31(extraout_var,bVar1) == 0) {
          return 0;
        }
        *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
      }
      UVar5 = 0x112;
LAB_10003787:
      UVar5 = DefWindowProcA(param_1,UVar5,(WPARAM)param_3,param_4);
      return UVar5;
    }
  }
  else {
    if (param_2 != 0x117) {
      if ((param_2 == 0x30f) || (param_2 == 0x311)) {
        UVar5 = FUN_100173e0(param_2,param_1,(HWND)(&DAT_10025680)[DAT_10024f64],(HWND)param_3);
        return UVar5;
      }
      goto LAB_100036a6;
    }
    if ((short)((uint)param_4 >> 0x10) == 0) {
      return 1;
    }
    iVar3 = GetMenuItemCount(param_3);
    UVar5 = 0;
    if (0 < iVar3) {
      do {
        UVar4 = GetMenuItemID(param_3,UVar5);
        sVar2 = (short)UVar4;
        if (((sVar2 == -0xee0) || (sVar2 == -0x1000)) || ((sVar2 == -0xfe0 || (sVar2 == -0xfd0)))) {
          EnableMenuItem(param_3,UVar5,0x401);
        }
        UVar5 = UVar5 + 1;
      } while ((int)UVar5 < iVar3);
    }
  }
  return 0;
}


