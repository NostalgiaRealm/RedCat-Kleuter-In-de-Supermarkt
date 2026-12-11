
/* ==== FUN_00501576 @ 00501576 ==== 
 * signature: LRESULT __stdcall FUN_00501576(HWND param_1, uint param_2, WPARAM param_3, HWND param_4)
 * body: 00501576-00501965
 */

LRESULT FUN_00501576(HWND param_1,uint param_2,WPARAM param_3,HWND param_4)

{
  byte *pbVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  LRESULT LVar5;
  short sVar6;
  undefined4 unaff_EBP;
  undefined4 local_30 [4];
  BOOL local_20;
  int *local_1c;
  tagPOINT local_18;
  int local_10;
  int local_c;
  undefined2 local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_6 = -1;
  bVar3 = true;
  local_10 = 0;
  FUN_0043fbce(param_1,&local_c,&local_8);
  if (param_2 == 3) {
    if (((DAT_0052c3e8 == 0) || (DAT_0052c3ec != local_c)) &&
       ((DAT_0052c3f4 == 0 || (param_1 != DAT_0052c3f8)))) {
      if (DAT_0052c3fc == 0) {
        local_18.y = 0;
        local_18.x = 0;
        ClientToScreen(param_1,&local_18);
        FUN_004fd7f9(local_c,(short)local_18.x,(short)local_18.y);
        if (DAT_0052c3dc == 0) {
          DAT_0052c3dc = local_c;
          DAT_0052c3e0 = local_c;
          FUN_00458746(4);
        }
      }
      if (DAT_0052c3e4 == 0) {
        local_6 = 2;
      }
    }
  }
  else if (param_2 == 5) {
    if ((((DAT_00528958 == 0) || (DAT_00528960 != local_c)) &&
        ((DAT_0052c3e8 == 0 || (DAT_0052c3ec != local_c)))) &&
       ((DAT_0052c3f4 == 0 || (param_1 != DAT_0052c3f8)))) {
      if ((DAT_0052c3fc == 0) &&
         ((DAT_0052c3e8 == 0 && (uVar4 = FUN_004ff89a(local_c,&local_20), uVar4 != 0)))) {
        pbVar1 = (byte *)(**(int **)(local_c + 0x82) + 0x16);
        *pbVar1 = *pbVar1 | 1;
        sVar6 = (short)(uVar4 >> 0x10);
        if (DAT_0052e24c == 0) {
          FUN_00458746(5);
          FUN_004fd87e(local_c,(short)uVar4,sVar6);
        }
        else {
          FUN_004fd87e(local_c,(short)uVar4,sVar6);
          FUN_0050153a((undefined2 *)local_30,5);
          FUN_004a5cab(local_c,local_30);
        }
        if ((param_3 == 2) || (param_3 == 1)) {
          FUN_00457b27(0xd,local_c);
        }
      }
      if (DAT_0052c3e4 == 0) {
        local_6 = 2;
      }
    }
  }
  else if (param_2 == 0x14) {
    if ((DAT_0052aba4 == 0) && (DAT_0052c3e4 == 0)) {
      local_6 = 2;
    }
    else {
      bVar3 = false;
    }
    if (DAT_00528960 == local_c) {
      SetClassLongA(*(HWND *)(**(int **)(local_c + 0x82) + 0x10),-10,0x10);
      local_10 = 1;
    }
    if ((DAT_00528958 != 0) && (DAT_00528960 == local_c)) {
      bVar3 = true;
    }
  }
  else if ((0x113 < param_2) && (param_2 < 0x116)) {
    if ((short)param_3 == 8) {
      FUN_0042c03d();
      DAT_00528800 = 0;
    }
    else {
      DAT_005287f4 = (short)param_3;
      DAT_005287ec = local_c;
      DAT_005287f0 = param_4;
      if (((short)param_3 == 4) || ((short)param_3 == 5)) {
        DAT_00528804 = (short)(param_3 >> 0x10);
      }
      if (DAT_00528800 == 0) {
        FUN_00457b27(1,0);
        if (((((DAT_005287f4 == 0) || (DAT_005287f4 == 1)) || (DAT_005287f4 == 6)) ||
            ((DAT_005287f4 == 7 || (DAT_005287f4 == 2)))) || (DAT_005287f4 == 3)) {
          SendMessageA(DAT_005287f0,0x1f,0,0);
        }
        DAT_00528800 = 1;
        FUN_0042b9df(DAT_00538328,DAT_005287ec,&local_1c);
        FUN_0042c06f(local_1c,-1);
      }
      if (DAT_00528808 != (code *)0x0) {
        if ((DAT_005287fc != (int *)0x0) && (DAT_005287f8 == 0x81)) {
          iVar2 = *DAT_005287fc;
          sVar6 = DAT_00528804;
          if (DAT_00528804 < *(short *)(iVar2 + 0x14)) {
            sVar6 = *(short *)(iVar2 + 0x14);
          }
          if (*(short *)(iVar2 + 0x16) < sVar6) {
            sVar6 = *(short *)(iVar2 + 0x16);
          }
          *(short *)(iVar2 + 0x12) = sVar6;
        }
        (*DAT_00528808)(DAT_005287fc,DAT_005287f8);
      }
    }
    bVar3 = false;
  }
  if (local_6 != -1) {
    FUN_0050082d(local_6);
  }
  if (bVar3) {
    if ((local_8._1_1_ & 2) == 0) {
      if ((local_8._1_1_ & 0x80) == 0) {
        LVar5 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
        if (local_10 != 0) {
          SetClassLongA(*(HWND *)(**(int **)(local_c + 0x82) + 0x10),-10,6);
        }
      }
      else {
        LVar5 = DefDlgProcA(param_1,param_2,param_3,(LPARAM)param_4);
      }
    }
    else {
      LVar5 = DefMDIChildProcA(param_1,param_2,param_3,(LPARAM)param_4);
    }
  }
  else {
    LVar5 = 0;
  }
  return LVar5;
}


