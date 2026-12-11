
/* ==== FUN_0040e467 @ 0040e467 ==== 
 * signature: HICON __stdcall FUN_0040e467(HWND param_1, uint param_2, uint param_3, LPRECT param_4, int param_5)
 * body: 0040e467-0040eb0c
 */

HICON FUN_0040e467(HWND param_1,uint param_2,uint param_3,LPRECT param_4,int param_5)

{
  bool bVar1;
  ushort uVar2;
  HICON pHVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  undefined3 extraout_var;
  uint uVar7;
  tagPAINTSTRUCT local_50;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = DAT_0052e24c;
  if ((DAT_0052c3f4 != 0) && (DAT_0052c3f8 == param_1)) {
    if (param_5 != 0) {
      pHVar3 = (HICON)DefDlgProcA(param_1,param_2,param_3,(LPARAM)param_4);
      return pHVar3;
    }
    pHVar3 = (HICON)DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
    return pHVar3;
  }
  uVar7 = 0;
  uVar2 = (ushort)param_3;
  if (param_2 < 0x21) {
    if (param_2 == 0x20) goto LAB_0040eac4;
    switch(param_2) {
    case 1:
      uVar7 = 1;
      break;
    case 2:
      uVar7 = 1;
      break;
    case 3:
    case 5:
      pHVar3 = (HICON)FUN_00501576(param_1,param_2,param_3,(HWND)param_4);
      return pHVar3;
    default:
      goto switchD_0040e4d4_caseD_4;
    case 6:
switchD_0040e4d4_caseD_6:
      uVar7 = 1;
      FUN_004fe228(param_1,param_2,uVar2,(HWND)param_4);
      break;
    case 0xf:
      BVar4 = IsIconic(param_1);
      if ((BVar4 == 0) || (iVar5 = FUN_0040eba0(), iVar5 != 0)) {
        iVar5 = FUN_004fe06b(param_1);
        uVar7 = (uint)(iVar5 == 0);
        if ((((DAT_00528440 != 0) ||
             ((DAT_0052e24c != 0 || (uVar6 = FUN_004597c3(0,0x1b,0), uVar6 != 0)))) &&
            (iVar5 = FUN_0043fc64(param_1,&local_8), iVar5 != 0)) && (DAT_00528444 == 0)) {
          DAT_00528444 = 1;
          FUN_0040ebd5(local_8);
          DAT_00528444 = 0;
        }
      }
      else {
        pHVar3 = (HICON)0x0;
        iVar5 = FUN_0043fc64(param_1,&local_10);
        if (iVar5 == 0) {
          uVar7 = 1;
        }
        else {
          uVar2 = FUN_00500554(local_10);
          BeginPaint(param_1,&local_50);
          SendMessageA(param_1,0x27,(uint)local_50.hdc & 0xffff,0);
          if (uVar2 != 0) {
            pHVar3 = LoadIconA(DAT_00538798,(LPCSTR)(uint)uVar2);
          }
          if (pHVar3 == (HICON)0x0) {
            pHVar3 = LoadIconA(DAT_00538798,s_AppIcon_0052855c);
          }
          uVar7 = 0;
          DrawIcon(local_50.hdc,0,0,pHVar3);
          EndPaint(param_1,&local_50);
        }
      }
      break;
    case 0x11:
      pHVar3 = (HICON)FUN_0040d9ef(param_1);
      return pHVar3;
    case 0x14:
      if ((DAT_0052c500 != param_1) &&
         ((iVar5 = FUN_0043fc64(param_1,&local_8), iVar5 == 0 ||
          (uVar6 = FUN_004069d8(local_8), uVar6 == 0)))) {
        pHVar3 = (HICON)FUN_00501576(param_1,param_2,param_3,(HWND)param_4);
        return pHVar3;
      }
    }
    goto LAB_0040ead5;
  }
  if (param_2 < 0x2d) {
    if (0x2a < param_2) {
      pHVar3 = (HICON)FUN_00430619(param_1,param_2,param_3,&param_4->left);
      return pHVar3;
    }
    if (param_2 == 0x21) {
      pHVar3 = (HICON)FUN_004fe228(param_1,0x21,uVar2,(HWND)param_4);
      return pHVar3;
    }
    if (param_2 == 0x22) goto switchD_0040e4d4_caseD_6;
    if (param_2 == 0x24) {
      if ((param_1 != (HWND)0x0) && (iVar5 = FUN_004fde02(param_1,(int)param_4), iVar5 == 0)) {
        uVar7 = 1;
      }
      goto LAB_0040ead5;
    }
  }
  else if (param_2 < 0x84) {
    if (param_2 == 0x83) {
LAB_0040e869:
      pHVar3 = (HICON)FUN_0050108a(param_1,param_2,param_3,param_4);
      return pHVar3;
    }
    if (param_2 == 0x37) {
      pHVar3 = (HICON)0x0;
      iVar5 = FUN_0043fc64(param_1,&local_c);
      if ((iVar5 != 0) && (uVar2 = FUN_00500554(local_c), uVar2 != 0)) {
        pHVar3 = LoadIconA(DAT_00538798,(LPCSTR)(uint)uVar2);
      }
      if (pHVar3 != (HICON)0x0) {
        return pHVar3;
      }
      pHVar3 = LoadIconA(DAT_00538798,s_AppIcon_0052855c);
      return pHVar3;
    }
  }
  else if (param_2 < 0xa3) {
    if (0xa0 < param_2) goto LAB_0040e891;
    if (param_2 == 0x84) {
      pHVar3 = (HICON)FUN_00458882(param_1,0x84,param_3,param_4);
      return pHVar3;
    }
    if ((0x84 < param_2) && (param_2 < 0x87)) goto LAB_0040e869;
  }
  else if (param_2 < 0x106) {
    if (0x103 < param_2) {
      if ((((param_3 == 9) || (param_3 == 0x12)) || (param_3 == 0x1b)) ||
         (((param_3 == 0x20 || (param_3 == 0x2d)) || ((param_3 == 0x73 || (param_3 == 0xbd)))))) {
        uVar7 = 1;
      }
      else if (((param_3 < 0x41) || (0x5a < param_3)) && ((param_3 < 0x60 || (0x69 < param_3)))) {
        FUN_004581ed(param_1,param_2,param_3,(uint)param_4);
      }
      else {
        if ((0x5f < param_3) && (param_3 < 0x6a)) {
          DAT_00529180 = 1;
        }
        uVar7 = 1;
      }
      goto LAB_0040ead5;
    }
    if ((0xff < param_2) && (param_2 < 0x104)) {
LAB_0040e8a9:
      FUN_004581ed(param_1,param_2,param_3,(uint)param_4);
      goto LAB_0040ead5;
    }
  }
  else if (param_2 < 0x110) {
    if (param_2 == 0x10f) {
      bVar1 = FUN_0040db43(param_1,0x10f,param_3,(uint)param_4);
      uVar7 = CONCAT31(extraout_var,bVar1);
      goto LAB_0040ead5;
    }
    if (param_2 == 0x106) {
      if (((((param_3 == 9) || (param_3 == 0x12)) || (param_3 == 0x1b)) ||
          ((param_3 == 0x20 || (param_3 == 0x2d)))) || ((param_3 == 0x73 || (param_3 == 0xbd)))) {
        uVar7 = 1;
      }
      else {
        if (DAT_0052cc3c < 2) {
          uVar6 = *(ushort *)(PTR_DAT_0052ca30 + param_3 * 2) & 0x107;
        }
        else {
          uVar6 = __isctype(param_3,0x107);
        }
        if (uVar6 == 0) {
          FUN_004581ed(param_1,0x106,param_3,(uint)param_4);
        }
        else {
          uVar7 = 1;
        }
      }
      goto LAB_0040ead5;
    }
  }
  else if (param_2 < 0x121) {
    if (param_2 == 0x120) {
      PostMessageA(DAT_00538554,0x112,0xf100,param_3);
      return (HICON)0x10000;
    }
    if (param_2 == 0x111) {
      uVar7 = 1;
      FUN_00458ead(param_1,0x111,param_3,(HWND)param_4);
      goto LAB_0040ead5;
    }
    if (param_2 == 0x112) {
      uVar2 = uVar2 & 0xfff0;
      if (uVar2 == 0xf100) {
        if (DAT_0052cc3c < 2) {
          uVar7 = *(ushort *)(PTR_DAT_0052ca30 + ((uint)param_4 & 0xffff) * 2) & 0x103;
        }
        else {
          uVar7 = __isctype((uint)param_4 & 0xffff,0x103);
        }
        if (uVar7 != 0) {
          pHVar3 = (HICON)DefWindowProcA(DAT_00538554,0x112,param_3,(LPARAM)param_4);
          return pHVar3;
        }
        pHVar3 = (HICON)DefWindowProcA(param_1,0x112,param_3,(LPARAM)param_4);
        return pHVar3;
      }
      iVar5 = FUN_004fde20(0,param_1,uVar2);
      uVar7 = (uint)(iVar5 == 0);
      if ((uVar2 == 0xf000) || (uVar2 == 0xf010)) {
        DAT_0052e24c = 1;
      }
      goto LAB_0040ead5;
    }
    if (param_2 == 0x114) {
      pHVar3 = (HICON)FUN_00501576(param_1,0x114,param_3,(HWND)param_4);
      return pHVar3;
    }
    if (param_2 == 0x115) {
      pHVar3 = (HICON)FUN_00501576(param_1,0x115,param_3,(HWND)param_4);
      return pHVar3;
    }
  }
  else {
    if (param_2 == 0x200) goto LAB_0040eac4;
    if (0x200 < param_2) {
      if (param_2 < 0x203) {
LAB_0040e891:
        if (DAT_0052aba8 < 1) {
LAB_0040eac4:
          pHVar3 = (HICON)FUN_00458882(param_1,param_2,param_3,param_4);
          return pHVar3;
        }
        uVar7 = 1;
        goto LAB_0040ead5;
      }
      if (0x203 < param_2) {
        if (param_2 < 0x206) goto LAB_0040e891;
        if (param_2 == 0x233) goto LAB_0040ead5;
        if (param_2 == 0x286) goto LAB_0040e8a9;
      }
    }
  }
switchD_0040e4d4_caseD_4:
  uVar7 = 1;
LAB_0040ead5:
  if (uVar7 == 0) {
    pHVar3 = (HICON)0x0;
  }
  else if (param_5 == 0) {
    pHVar3 = (HICON)DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
  }
  else {
    pHVar3 = (HICON)DefDlgProcA(param_1,param_2,param_3,(LPARAM)param_4);
  }
  DAT_0052e24c = local_c;
  return pHVar3;
}


