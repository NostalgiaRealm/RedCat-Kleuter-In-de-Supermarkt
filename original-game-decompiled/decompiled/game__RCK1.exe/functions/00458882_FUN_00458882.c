
/* ==== FUN_00458882 @ 00458882 ==== 
 * signature: LRESULT __stdcall FUN_00458882(HWND param_1, uint param_2, uint param_3, LPRECT param_4)
 * body: 00458882-00458ca9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_00458882(HWND param_1,uint param_2,uint param_3,LPRECT param_4)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  ushort uVar4;
  LRESULT LVar5;
  BOOL BVar6;
  HWND pHVar7;
  int iVar8;
  undefined3 extraout_var;
  int local_28;
  short local_24 [3];
  int local_1e;
  undefined4 local_1a;
  ushort local_16;
  LRESULT local_14;
  tagPOINT local_10;
  undefined2 local_6;
  
  local_14 = 1;
  bVar2 = false;
  if (DAT_0052bf28 != 0) {
    FUN_004deda3();
  }
  if (param_2 == 0x20) {
    if (DAT_00529114 == 0) {
      LVar5 = DefWindowProcA(param_1,0x20,param_3,(LPARAM)param_4);
      return LVar5;
    }
    BVar6 = IsWindow(DAT_0052916c);
    if (BVar6 == 0) {
      DAT_0052916c = (HWND)0x0;
    }
    if (((((short)param_4 == 1) && (DAT_0052916c != (HWND)0x0)) &&
        (BVar6 = IsChild(param_1,DAT_0052916c), BVar6 != 0)) &&
       (((DAT_00528964 == 0 && (pHVar7 = GetParent(param_1), pHVar7 == DAT_005387cc)) &&
        (*DAT_00538708 - _DAT_00529170 < 0xb5)))) {
      return local_14;
    }
    iVar8 = FUN_0045882c();
    if (iVar8 != 0) {
      return local_14;
    }
    LVar5 = DefWindowProcA(param_1,0x20,param_3,(LPARAM)param_4);
    if ((short)param_4 != 1) {
      DAT_0052916c = (HWND)0x0;
    }
    else {
      DAT_0052916c = param_1;
    }
    DAT_00528f18 = 0;
    _DAT_00529170 = *DAT_00538708;
    return LVar5;
  }
  local_10.x = (LONG)(short)param_4;
  local_24[0] = -1;
  bVar1 = false;
  sVar3 = (short)((uint)param_4 >> 0x10);
  local_10.y = (LONG)sVar3;
  if (param_2 < 0xa2) {
    if (param_2 == 0xa1) goto LAB_00458a7a;
    if (param_2 == 0x84) {
      DAT_00538328 = CONCAT22((short)param_4,sVar3);
    }
    goto LAB_00458b36;
  }
  if (param_2 < 0x201) {
    if (param_2 == 0x200) {
      bVar1 = true;
      goto LAB_00458b36;
    }
    if (param_2 != 0xa2) {
      if ((param_2 == 0xa3) || (param_2 == 0xa4)) {
LAB_00458a7a:
        DAT_00538324 = DAT_00538324 & 0xff7f;
        DAT_00538328 = CONCAT22((short)param_4,sVar3);
        LVar5 = FUN_0050108a(param_1,param_2,param_3,param_4);
        return LVar5;
      }
      if (param_2 != 0xa5) {
        if (param_2 != 0xa6) goto LAB_00458b36;
        goto LAB_00458a7a;
      }
      bVar2 = true;
    }
    local_24[0] = 2;
    DAT_00538324 = DAT_00538324 | 0x80;
    DAT_00538328 = CONCAT22((short)param_4,sVar3);
    goto LAB_00458b36;
  }
  if (param_2 == 0x201) {
LAB_00458add:
    ClientToScreen(param_1,&local_10);
    DAT_00538324 = DAT_00538324 & 0xff7f;
    local_24[0] = 1;
  }
  else {
    if (param_2 != 0x202) {
      if (param_2 != 0x203) {
        if (param_2 != 0x204) {
          if (param_2 == 0x205) {
            bVar2 = true;
            goto LAB_00458b03;
          }
          if (param_2 != 0x206) goto LAB_00458b36;
        }
        bVar2 = true;
      }
      goto LAB_00458add;
    }
LAB_00458b03:
    ClientToScreen(param_1,&local_10);
    local_24[0] = 2;
    DAT_00538324 = DAT_00538324 | 0x80;
  }
  bVar1 = true;
  DAT_00538328 = CONCAT22((short)local_10.x,(short)local_10.y);
LAB_00458b36:
  DAT_00538324 = DAT_00538324 & 0xefff;
  if (bVar2) {
    if ((DAT_0052815c._1_1_ & 8) == 0) {
      if ((DAT_0052815c._1_1_ & 4) == 0) {
        local_24[0] = -1;
      }
    }
    else {
      DAT_00538324 = DAT_00538324 | 0x1000;
    }
  }
  if (bVar1) {
    if ((param_3 & 4) == 0) {
      DAT_00538324 = DAT_00538324 & 0xfdff;
    }
    else {
      DAT_00538324 = DAT_00538324 | 0x200;
    }
    uVar4 = GetKeyState(0x12);
    if ((uVar4 & 0x8000) == 0) {
      DAT_00538324 = DAT_00538324 & 0xf7ff;
    }
    else {
      DAT_00538324 = DAT_00538324 | 0x800;
    }
    if ((param_3 & 8) == 0) {
      DAT_00538324 = DAT_00538324 & 0xfeff;
    }
    else {
      DAT_00538324 = DAT_00538324 | 0x100;
    }
    if ((DAT_0052815c._1_1_ & 8) != 0) {
      if ((param_3 & 8) == 0) {
        DAT_00538324 = DAT_00538324 & 0xfeff;
      }
      else {
        DAT_00538324 = DAT_00538324 | 0x100;
      }
    }
  }
  if (local_24[0] == -1) {
    local_14 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
    if ((((param_2 == 0x84) &&
         (bVar2 = FUN_0043fbce(param_1,&local_28,&local_6), CONCAT31(extraout_var,bVar2) != 0)) &&
        ((local_6._1_1_ & 0x10) != 0)) && (local_14 == 1)) {
      ScreenToClient(param_1,&local_10);
      if ((((int)*(short *)(local_28 + 0x16) - (int)DAT_00528810 < local_10.x) &&
          ((int)*(short *)(local_28 + 0x14) - (int)DAT_00528814 < local_10.y)) &&
         ((local_10.x <= *(short *)(local_28 + 0x16) && (local_10.y <= *(short *)(local_28 + 0x14)))
         )) {
        local_14 = 0x11;
      }
    }
  }
  else {
    local_24[1] = 0;
    local_24[2] = 0;
    local_1e = *DAT_00538708;
    local_16 = DAT_00538324;
    local_1a = DAT_00538328;
    FUN_00457a46(local_24);
  }
  return local_14;
}


