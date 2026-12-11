
/* ==== FUN_0040dbe7 @ 0040dbe7 ==== 
 * signature: LRESULT __stdcall FUN_0040dbe7(HWND param_1, uint param_2, HWND param_3, LPRECT param_4)
 * body: 0040dbe7-0040e397;0040e39d-0040e3de
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040e398-0040e39c
 */

LRESULT FUN_0040dbe7(HWND param_1,uint param_2,HWND param_3,LPRECT param_4)

{
  bool bVar1;
  HDC pHVar2;
  uint uVar3;
  undefined3 extraout_var;
  int iVar4;
  LRESULT LVar5;
  BOOL BVar6;
  int iVar7;
  tagPAINTSTRUCT local_48;
  short local_6;
  
  iVar7 = 0;
  if (param_2 < 0x2d) {
    if (0x2a < param_2) {
      LVar5 = FUN_004abecf(param_1,param_2,param_3,&param_4->left);
      return LVar5;
    }
    switch(param_2) {
    case 1:
      break;
    case 2:
      if (DAT_00538554 == param_1) {
        do {
          iVar4 = ShowCursor(1);
        } while (iVar4 < 0);
        WinHelpA(param_1,&DAT_0052e080,2,0);
        PostQuitMessage(0);
        FUN_0040d2d8();
        DAT_00538554 = (HWND)0x0;
      }
      break;
    case 3:
      FUN_004fdfae((int)param_1,param_2,param_3,(uint)param_4);
      iVar7 = 1;
      if (DAT_00538554 == param_1) {
        FUN_00501bd6();
      }
      break;
    default:
      goto switchD_0040dc16_caseD_4;
    case 5:
      if (DAT_00538554 == param_1) {
        local_48.rgbReserved._28_2_ = SUB42((uint)param_4 >> 0x10,0);
        SetWindowPos(DAT_005387cc,(HWND)0x0,0,0,(int)(short)param_4,
                     (int)(short)local_48.rgbReserved._28_2_,0x16);
        BVar6 = IsIconic(DAT_00538554);
        if ((BVar6 == 0) && (DAT_00528124 != (int *)0x0)) {
          FUN_004d8ba8(DAT_00528124,0,0,(short)param_4,local_48.rgbReserved._28_2_);
        }
        FUN_00501bd5();
      }
      else {
        iVar7 = 1;
      }
      break;
    case 6:
    case 0x21:
      LVar5 = FUN_004fe228(param_1,param_2,(ushort)param_3,(HWND)param_4);
      return LVar5;
    case 0xf:
      pHVar2 = BeginPaint(param_1,&local_48);
      if (pHVar2 != (HDC)0x0) {
        if (DAT_0052b36c == 0) {
          FUN_0040ec41(param_1,pHVar2,&local_48.rcPaint.left);
        }
        EndPaint(param_1,&local_48);
      }
      break;
    case 0x10:
      PostMessageA(param_1,0x100,0x1b,0);
      break;
    case 0x11:
      FUN_0043ff1b(1);
      LVar5 = FUN_0040da0b();
      FUN_0043ff1b(0);
      FUN_004aaa19();
      return LVar5;
    case 0x14:
      return 0;
    case 0x15:
      InvalidateRect(DAT_005387cc,(RECT *)0x0,1);
      FUN_0040b95b();
      break;
    case 0x1a:
      FUN_004c38dd((LPCSTR)param_4);
      break;
    case 0x1c:
      FUN_00457b6a((uint)(param_3 != (HWND)0x0));
      FUN_0043556b((uint)(param_3 != (HWND)0x0));
      break;
    case 0x20:
      goto switchD_0040dc16_caseD_20;
    case 0x24:
      if (DAT_00538554 != (HWND)0x0) {
        FUN_00501bd7((int)param_4);
      }
    }
  }
  else {
    if (param_2 < 0x84) {
      if (param_2 == 0x83) {
LAB_0040dfc9:
        LVar5 = FUN_0050108a(param_1,param_2,(WPARAM)param_3,param_4);
        return LVar5;
      }
      if (param_2 == 0x7e) {
        FUN_0040b95b();
        FUN_004dded3(&DAT_0052e002);
        DAT_00532a84 = FUN_00429da7();
        FUN_004a3f20();
        FUN_0046613f();
        FUN_004d5ffc(param_1);
        goto switchD_0040dc16_caseD_1;
      }
    }
    else if (param_2 < 0xa3) {
      if (0xa0 < param_2) {
LAB_0040dff1:
        if (DAT_0052aba8 < 1) {
switchD_0040dc16_caseD_20:
          LVar5 = FUN_00458882(param_1,param_2,(uint)param_3,param_4);
          return LVar5;
        }
        iVar7 = 1;
        goto switchD_0040dc16_caseD_1;
      }
      if (param_2 == 0x84) {
        LVar5 = FUN_00458882(param_1,0x84,(uint)param_3,param_4);
        return LVar5;
      }
      if ((0x84 < param_2) && (param_2 < 0x87)) goto LAB_0040dfc9;
    }
    else if (param_2 < 0x104) {
      if (0xff < param_2) {
LAB_0040e013:
        FUN_004581ed(param_1,param_2,(uint)param_3,(uint)param_4);
        goto switchD_0040dc16_caseD_1;
      }
      if (param_2 == 0xa3) {
        iVar7 = 1;
        goto switchD_0040dc16_caseD_1;
      }
    }
    else if (param_2 < 0x110) {
      if (param_2 == 0x10f) {
        bVar1 = FUN_0040db43(param_1,0x10f,param_3,(uint)param_4);
        iVar7 = CONCAT31(extraout_var,bVar1);
        goto switchD_0040dc16_caseD_1;
      }
      if (0x103 < param_2) {
        if (param_2 < 0x106) {
          if (((((param_3 == (HWND)0x9) || (param_3 == (HWND)0x12)) || (param_3 == (HWND)0x1b)) ||
              ((param_3 == (HWND)0x20 || (param_3 == (HWND)0x2d)))) ||
             ((param_3 == (HWND)0x73 || (param_3 == (HWND)0xbd)))) {
            iVar7 = 1;
          }
          else if (((param_3 < (HWND)0x41) || ((HWND)0x5a < param_3)) &&
                  ((param_3 < (HWND)0x60 || ((HWND)0x69 < param_3)))) {
            FUN_004581ed(param_1,param_2,(uint)param_3,(uint)param_4);
          }
          else {
            if (((HWND)0x5f < param_3) && (param_3 < (HWND)0x6a)) {
              DAT_00529180 = 1;
            }
            iVar7 = 1;
          }
          goto switchD_0040dc16_caseD_1;
        }
        if (param_2 == 0x106) {
          if ((((param_3 == (HWND)0x9) || (param_3 == (HWND)0x12)) || (param_3 == (HWND)0x1b)) ||
             (((param_3 == (HWND)0x20 || (param_3 == (HWND)0x2d)) ||
              ((param_3 == (HWND)0x73 || (param_3 == (HWND)0xbd)))))) {
            iVar7 = 1;
          }
          else {
            if (DAT_0052cc3c < 2) {
              uVar3 = *(ushort *)(PTR_DAT_0052ca30 + (int)param_3 * 2) & 0x107;
            }
            else {
              uVar3 = __isctype((int)param_3,0x107);
            }
            if (uVar3 == 0) {
              FUN_004581ed(param_1,0x106,(uint)param_3,(uint)param_4);
            }
            else {
              iVar7 = 1;
            }
          }
          goto switchD_0040dc16_caseD_1;
        }
      }
    }
    else if (param_2 < 0x120) {
      if (param_2 == 0x11f) {
        LVar5 = FUN_004ab802(param_1,0x11f,(uint)param_3,(int)param_4);
        return LVar5;
      }
      if (param_2 == 0x111) {
        local_48.rgbReserved[0x1e] = (BYTE)param_3;
        local_48.rgbReserved[0x1f] = (BYTE)((uint)param_3 >> 8);
        local_6 = (short)((uint)param_3 >> 0x10);
        if ((local_48.rgbReserved[0x1f] & 0xf0) == 0xf0) {
          iVar7 = 1;
        }
        else if ((DAT_0052aba8 < 1) ||
                ((local_48.rgbReserved[0x1f] == 0 && (uVar3 = FUN_004597c3(0,0xd,0), uVar3 != 0))))
        {
          BVar6 = 1;
          switch(CONCAT11(local_48.rgbReserved[0x1f],local_48.rgbReserved[0x1e])) {
          case 0x80:
            FUN_004aa73b(0);
          default:
            if ((local_6 == 0) || (local_6 == 1)) {
              FUN_0040ed49();
              if (DAT_00532c5a != '\0') {
                FUN_004f68d0((ushort)local_48.rgbReserved[0x1f] << 8,
                             (ushort)local_48.rgbReserved[0x1e]);
              }
            }
            else {
              iVar7 = 1;
            }
            break;
          case 0x81:
            BVar6 = WinHelpA(param_1,&DAT_0052e080,3,0);
            break;
          case 0x82:
            BVar6 = WinHelpA(param_1,&DAT_0052e080,0x101,0x528554);
            break;
          case 0x83:
            BVar6 = WinHelpA(param_1,&DAT_0052e080,0x101,0x528548);
            break;
          case 0x84:
            BVar6 = WinHelpA(param_1,&DAT_0052e080,1,0x431);
            break;
          case 0x85:
            BVar6 = WinHelpA(param_1,&DAT_0052e080,0x101,0x52853c);
            break;
          case 0x86:
            BVar6 = WinHelpA(param_1,&DAT_0052e080,0x101,0x528534);
            break;
          case 0x88:
            BVar6 = WinHelpA(param_1,&DAT_0052e080,4,0);
          }
          if (BVar6 == 0) {
            MessageBoxA((HWND)0x0,s_Director_could_not_lauch_Windows_005284e4,s_Director_00528528,
                        0x2030);
          }
        }
        else {
          FUN_004aa73b(CONCAT11(local_48.rgbReserved[0x1f],local_48.rgbReserved[0x1e]));
        }
        goto switchD_0040dc16_caseD_1;
      }
      if (param_2 == 0x112) {
        iVar4 = FUN_004fde20(1,param_1,(ushort)param_3 & 0xfff0);
        if (iVar4 == 0) {
          iVar7 = 1;
        }
        goto switchD_0040dc16_caseD_1;
      }
      if (param_2 == 0x116) {
        GetMenu(param_1);
        return 1;
      }
      if (param_2 == 0x117) {
        if (DAT_00532c5a != '\0') {
          FUN_004aa65a((int)param_3);
        }
        return 1;
      }
    }
    else if (param_2 < 0x201) {
      if (param_2 == 0x200) goto switchD_0040dc16_caseD_20;
      if (param_2 == 0x121) {
        FUN_004aba93();
        return 0;
      }
    }
    else if (param_2 < 0x206) {
      if ((0x203 < param_2) || ((0x200 < param_2 && (param_2 < 0x203)))) goto LAB_0040dff1;
    }
    else if (param_2 < 0x287) {
      if (param_2 == 0x286) goto LAB_0040e013;
      if (param_2 == 0x233) goto switchD_0040dc16_caseD_1;
    }
    else {
      if (param_2 == 0x308) {
        if (DAT_0052e078 != (HWND)0x0) {
          SendMessageA(DAT_0052e078,0x308,(WPARAM)param_3,(LPARAM)param_4);
        }
        FUN_004e998e();
        goto switchD_0040dc16_caseD_1;
      }
      if (param_2 == 0x30f) {
        LVar5 = FUN_004d5ffc(param_1);
        return LVar5;
      }
      if (param_2 == 0x311) {
        FUN_004d6094(param_1,param_3);
        goto switchD_0040dc16_caseD_1;
      }
      if (param_2 == 0x401) {
                    /* WARNING: Subroutine does not return */
        _longjmp((int *)&DAT_0052e108,-1);
      }
      if (param_2 == 0x402) goto switchD_0040dc16_caseD_1;
      if (param_2 == 0x62b) {
        iVar7 = FUN_00440886((uint *)param_4,'\x01',(DWORD)param_3);
        return iVar7;
      }
    }
switchD_0040dc16_caseD_4:
    iVar7 = 1;
  }
switchD_0040dc16_caseD_1:
  LVar5 = 0;
  if (iVar7 != 0) {
    LVar5 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
  }
  return LVar5;
}


