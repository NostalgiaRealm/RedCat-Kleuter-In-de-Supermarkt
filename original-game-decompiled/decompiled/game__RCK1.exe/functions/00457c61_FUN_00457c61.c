
/* ==== FUN_00457c61 @ 00457c61 ==== 
 * signature: undefined4 * __stdcall FUN_00457c61(ushort param_1, undefined4 * param_2, short param_3)
 * body: 00457c61-004580aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00457c61(ushort param_1,undefined4 *param_2,short param_3)

{
  ushort extraout_AX;
  int iVar1;
  DWORD DVar2;
  BOOL BVar4;
  undefined4 *puVar5;
  short sVar6;
  undefined4 unaff_ESI;
  bool bVar7;
  undefined4 local_40 [2];
  DWORD local_38;
  int local_34;
  DWORD local_30;
  undefined4 local_2c;
  tagMSG local_28;
  uint local_c;
  int local_8;
  UINT_PTR UVar3;
  
  DVar2 = local_30;
  if (param_3 != 0) {
    if (DAT_00529120 == 0) {
      DAT_00529168 = 1;
    }
    local_40[0] = 0xc;
    if ((DAT_00529164 == (code *)0x0) ||
       (iVar1 = (*DAT_00529164)(local_40), DVar2 = local_38, iVar1 == 0)) {
      sVar6 = param_3 % 0x37;
      param_3 = param_3 - sVar6;
      DAT_00529184 = DAT_00529184 + sVar6;
      if (0x37 < DAT_00529184) {
        DAT_00529184 = DAT_00529184 + -0x37;
        param_3 = param_3 + 0x37;
      }
      DVar2 = local_30;
      if (param_3 != 0) {
        DVar2 = GetTickCount();
      }
    }
  }
  local_30 = DVar2;
  local_2c = (undefined4 *)(uint)(ushort)local_2c;
  local_34 = 0;
  do {
    if ((int)local_2c < 0) break;
    if (DAT_0053832e != 0) {
      local_2c = (undefined4 *)CONCAT22(local_2c._2_2_ + -1,(ushort)local_2c);
    }
    if ((((DAT_00529120 == 0) && (local_34 == 0)) && (DAT_0053832e == 0)) && (0xfa < param_3)) {
      if (param_3 != DAT_00534860) {
        if (0 < DAT_00534860) {
          KillTimer((HWND)0x0,(uint)DAT_00534858);
          DAT_00534860 = -1;
        }
        UVar3 = SetTimer((HWND)0x0,0,(int)param_3,(TIMERPROC)0x0);
        extraout_AX = (ushort)UVar3;
        DAT_00534858 = extraout_AX;
        if (extraout_AX != 0) {
          DAT_00534860 = param_3;
        }
      }
      GetMessageA(&local_28,(HWND)0x0,0,0);
      local_8 = 1;
LAB_00457dd2:
      if (local_8 == 0) goto LAB_00457f7a;
      local_34 = 1;
      if (local_28.message == 0x12) {
        DAT_00529174 = 1;
      }
      else {
        *DAT_00538708 = local_28.time >> 4;
        DAT_00538328 = CONCAT22((short)local_28.pt.x,(short)local_28.pt.y);
        if ((DAT_00529110 == (code *)0x0) ||
           (iVar1 = (*DAT_00529110)(local_28.hwnd,&local_28), iVar1 != 0)) {
          if ((local_28.message < 0x200) || (bVar7 = true, 0x209 < local_28.message)) {
            bVar7 = false;
          }
          if (bVar7) {
            if ((DAT_00529120 == 0) || (local_28.message != 0x200)) {
              DispatchMessageA(&local_28);
            }
          }
          else if (local_28.message == 0x20) {
            if (DAT_00529120 == 0) {
              DispatchMessageA(&local_28);
            }
          }
          else if (local_28.message == 0x84) {
            if (DAT_00529120 == 0) {
              DispatchMessageA(&local_28);
            }
          }
          else if (local_28.message == 0x113) {
            if (DAT_00534860 < 1) {
              DispatchMessageA(&local_28);
            }
            else {
              KillTimer((HWND)0x0,(uint)DAT_00534858);
              DAT_00534860 = -1;
            }
          }
          else {
            local_c = 1;
            if ((0xff < local_28.message) && (local_28.message < 0x109)) {
              if ((DAT_00528964 != (HWND)0x0) &&
                 (BVar4 = IsDialogMessageA(DAT_00528964,&local_28), BVar4 != 0)) {
                local_c = 0;
              }
              if (local_c != 0) {
                if ((DAT_00528968 == 0) && (DAT_0053870c != (HACCEL)0x0)) {
                  iVar1 = TranslateAcceleratorA(DAT_00538554,DAT_0053870c,&local_28);
                  local_c = (uint)(iVar1 == 0);
                }
                if (local_c == 0) goto LAB_00457fae;
                TranslateMessage(&local_28);
              }
            }
            if (local_c != 0) {
              DispatchMessageA(&local_28);
            }
          }
        }
      }
    }
    else {
      _memset(&local_28,0,0x1c);
      if (DAT_00529160 == (code *)0x0) {
        local_8 = PeekMessageA(&local_28,(HWND)0x0,0,0,(uint)DAT_00529168);
      }
      else {
        local_8 = (*DAT_00529160)();
      }
      if (local_8 != 0) {
        if (local_28.message == 0xf) {
          GetMessageA(&local_28,(HWND)0x0,0,0);
        }
        goto LAB_00457dd2;
      }
LAB_00457f7a:
      if (param_3 != 0) {
        if ((DAT_00529164 == (code *)0x0) || (iVar1 = (*DAT_00529164)(local_40), iVar1 == 0)) {
          local_38 = GetTickCount();
        }
        if ((int)(local_38 - local_30) < (int)param_3) {
          local_8 = 1;
        }
      }
    }
LAB_00457fae:
  } while (local_8 != 0);
  bVar7 = false;
  DAT_00529168 = 3;
  *(bool *)DAT_00538778 = ((byte)DAT_00538324 & 0x80) == 0x80;
  puVar5 = local_2c;
  if ((param_1 & DAT_0053832e) != 0) {
    for (puVar5 = *(undefined4 **)(DAT_005386dc + 2); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)*puVar5) {
      if ((param_1 & *(ushort *)(&DAT_00526510 + (uint)*(ushort *)((int)puVar5 + 6) * 4)) != 0) {
        bVar7 = true;
        break;
      }
    }
  }
  if (!bVar7) {
    if (((param_1 & 0x140) != 0) && (_DAT_00529134 = _DAT_00529134 + -1, _DAT_00529134 < 0)) {
      puVar5 = (undefined4 *)FUN_0045783f(CONCAT22((short)((uint)unaff_ESI >> 0x10),param_1));
      bVar7 = puVar5 != (undefined4 *)0x0;
      if (bVar7) {
        _DAT_00529134 = -1;
      }
      else {
        _DAT_00529134 = DAT_00529130;
      }
    }
    if (!bVar7) {
      DAT_0053832e = DAT_0053832e & ~param_1;
      if (param_2 != (undefined4 *)0x0) {
        *(undefined4 *)((int)param_2 + 2) = 0xffffffff;
        *(undefined2 *)param_2 = 0;
        *(uint *)((int)param_2 + 6) = *DAT_00538708;
        *(undefined4 *)((int)param_2 + 10) = DAT_00538328;
        *(undefined2 *)((int)param_2 + 0xe) = DAT_00538324;
      }
      return (undefined4 *)0x0;
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)((int)puVar5 + 6);
    param_2[1] = *(undefined4 *)((int)puVar5 + 10);
    param_2[2] = *(undefined4 *)((int)puVar5 + 0xe);
    param_2[3] = *(undefined4 *)((int)puVar5 + 0x12);
  }
  return puVar5;
}


