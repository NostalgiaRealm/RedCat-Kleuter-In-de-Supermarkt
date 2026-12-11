
/* ==== FUN_0042b31b @ 0042b31b ==== 
 * signature: int * __stdcall FUN_0042b31b(int * param_1, undefined * param_2, short * param_3, byte * param_4, char param_5, undefined2 param_6, short param_7, short param_8, ushort param_9, undefined4 param_10, HWND param_11)
 * body: 0042b31b-0042b82a
 */

int * FUN_0042b31b(int *param_1,undefined *param_2,short *param_3,byte *param_4,char param_5,
                  undefined2 param_6,short param_7,short param_8,ushort param_9,undefined4 param_10,
                  HWND param_11)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  LONG LVar5;
  int *extraout_EAX;
  LRESULT LVar6;
  undefined4 unaff_EBP;
  uint *puVar7;
  UINT Msg;
  WPARAM wParam;
  byte local_240;
  byte local_23f [255];
  byte local_140 [256];
  tagRECT local_40;
  undefined *local_30;
  HWND local_2c;
  WPARAM local_28;
  LONG *local_24;
  char *local_20;
  code *local_1c;
  uint local_18;
  undefined4 local_14;
  int *local_10;
  short local_a;
  short local_8;
  undefined1 local_6;
  byte bStack_5;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (param_2 == (undefined *)0x0) {
    return (int *)0x0;
  }
  local_2c = *(HWND *)(**(int **)(param_2 + 0x82) + 0x10);
  uVar3 = FUN_0042b18a(param_4,(char *)&local_240);
  local_14 = (int *)CONCAT22(param_9,(undefined2)local_14);
  if (((param_9 & 8) == 0) && ((uVar3 & 4) == 0)) {
    local_28 = DAT_00528190;
  }
  else {
    param_9 = param_9 & 0xfff7;
    local_28 = DAT_005281a0;
  }
  if (param_1 == (int *)0x0) {
    local_10 = FUN_004a8bb7(0x128);
    if (local_10 == (int *)0x0) {
      return (int *)0x0;
    }
    *(undefined4 *)*local_10 = *(undefined4 *)(param_2 + 0x8c);
    *(int **)(param_2 + 0x8c) = local_10;
    *(undefined **)(*local_10 + 4) = param_2;
  }
  else {
    local_10 = param_1;
  }
  uVar1 = *(undefined4 *)(param_3 + 2);
  iVar2 = *local_10;
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)param_3;
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  *(char *)(*local_10 + 0x10) = (param_5 == '\0') + -1;
  *(undefined1 *)(*local_10 + 0x11) = 0;
  *(undefined2 *)(*local_10 + 0x12) = param_6;
  *(short *)(*local_10 + 0x14) = param_7;
  *(short *)(*local_10 + 0x16) = param_8;
  *(undefined4 *)(*local_10 + 0x18) = 0;
  *(undefined4 *)(*local_10 + 0x1c) = 0;
  *(undefined4 *)(*local_10 + 0x20) = 0;
  *(undefined4 *)(*local_10 + 0x24) = param_10;
  FUN_004e1005(&local_240,(byte *)(*local_10 + 0x28));
  *(undefined4 *)(*local_10 + 0x124) = 0;
  *(undefined1 *)(*local_10 + 0x122) = 0;
  FUN_0042c621(local_10);
  local_18 = 0x40000000;
  if (param_5 != '\0') {
    local_18 = 0x50000000;
  }
  local_8 = param_3[3] - param_3[1];
  local_a = param_3[2] - *param_3;
  local_6 = (undefined1)param_10;
  bStack_5 = 0;
  if (param_9 == 0) {
    *(undefined4 *)(*local_10 + 0x18) = 0;
  }
  else if (param_9 == 1) {
    local_18 = CONCAT31(local_18._1_3_,2);
    *(undefined4 *)(*local_10 + 0x18) = 1;
  }
  else if (param_9 == 2) {
    local_18 = CONCAT31(local_18._1_3_,4);
    *(undefined4 *)(*local_10 + 0x18) = 2;
  }
  else {
    if (param_9 == 0x10) {
      *(undefined4 *)(*local_10 + 0x18) = 0x10;
      if (local_a < local_8) {
        *(byte *)(**(int **)(param_2 + 0x82) + 0x15) =
             *(byte *)(**(int **)(param_2 + 0x82) + 0x15) | 4;
      }
      else {
        local_18 = CONCAT31(local_18._1_3_,1);
        *(byte *)(**(int **)(param_2 + 0x82) + 0x15) =
             *(byte *)(**(int **)(param_2 + 0x82) + 0x15) | 8;
      }
      local_20 = s_scrollbar_00528824;
      local_1c = FUN_004402d9;
      local_24 = &DAT_00538468;
      goto LAB_0042b63a;
    }
    if (((param_9 & 0xfff0) == 0x30) && (DAT_005287e4 != 0)) {
      *(undefined4 *)(*local_10 + 0x18) = 3;
      if (((byte)param_9 & 0xf) == 2) {
        local_18 = local_18 | 0x2200212;
      }
      else {
        local_18 = local_18 | 0x200013;
      }
      local_20 = s_combobox_00528818;
      local_1c = FUN_004406a8;
      local_24 = &DAT_00538474;
      param_9 = 3;
      local_6 = (undefined1)DAT_005287e8;
      bStack_5 = (byte)((ushort)DAT_005287e8 >> 8);
      goto LAB_0042b63a;
    }
    pcVar4 = (code *)FUN_004e2ea7(3,0x43444546,local_14._2_2_ >> 4,0);
    if (pcVar4 != (code *)0x0) {
      *(code **)(*local_10 + 0x18) = pcVar4;
      local_18 = local_18 | 0xb;
      local_20 = s_button_00528830;
      local_1c = FUN_00440401;
      local_24 = &DAT_0053846c;
      *(byte *)(*local_10 + 0x123) = (byte)((uint)local_14 >> 0x10) & 0xf;
      bStack_5 = bStack_5 | 0xfd;
      *(undefined1 *)(*local_10 + 0x122) = 1;
      (*pcVar4)(*(undefined1 *)(*local_10 + 0x123),local_10,3,0);
      goto LAB_0042b63a;
    }
    *(undefined4 *)(*local_10 + 0x18) = 0;
  }
  local_20 = s_button_00528830;
  local_1c = FUN_00440312;
  local_24 = &DAT_0053846c;
LAB_0042b63a:
  if (local_20 != (char *)0x0) {
    local_40.bottom._2_2_ = *param_3;
    local_14 = (int *)CONCAT22(param_3[1],(undefined2)local_14);
    FUN_004dda4b(&local_30);
    FUN_004e006e(param_2);
    FUN_004dbfc5((short *)((int)&local_14 + 2),(short *)((int)&local_40.bottom + 2));
    FUN_004e006e(local_30);
    if (local_1c == FUN_00440401) {
      FUN_0042b257(1,0,(int)&local_10,(int)local_140);
    }
    else {
      uVar3 = FUN_004a8668(local_23f,local_140,(ushort)local_240);
      local_140[uVar3 & 0xffff] = 0;
    }
    if (param_11 == (HWND)0x0) {
      param_11 = CreateWindowExA(0,local_20,(LPCSTR)local_140,local_18,(int)local_14._2_2_,
                                 (int)local_40.bottom._2_2_,(int)local_8,(int)local_a,local_2c,
                                 (HMENU)(uint)CONCAT11(bStack_5,local_6),DAT_00538798,(LPVOID)0x0);
    }
    else {
      SetWindowTextA(param_11,(LPCSTR)local_140);
      SetWindowLongA(param_11,-0xc,(uint)CONCAT11(bStack_5,local_6));
    }
    LVar5 = SetWindowLongA(param_11,-4,(LONG)local_1c);
    *local_24 = LVar5;
    *(HWND *)(*local_10 + 0x124) = param_11;
  }
  if (param_11 != (HWND)0x0) {
    if (param_9 == 0x10) {
      SetScrollRange(param_11,2,(int)param_7,(int)param_8,0);
    }
    else {
      Msg = 0x30;
      wParam = local_28;
      if (param_9 == 3) {
        SendMessageA(param_11,0x30,local_28,0);
        puVar7 = FUN_004e1365(0x4d454e55,*(short *)(*local_10 + 0x14));
        local_14 = extraout_EAX;
        if (extraout_EAX != (int *)0x0) {
          FUN_004308b2((int)puVar7,CONCAT11(bStack_5,local_6),extraout_EAX,1);
          *(int **)(*local_10 + 0x24) = local_14;
        }
        *(undefined2 *)(*local_10 + 0x12) = 1;
        *(undefined2 *)(*local_10 + 0x14) = 1;
        LVar6 = SendMessageA(param_11,0x146,0,0);
        *(short *)(*local_10 + 0x16) = (short)LVar6;
        GetClientRect(param_11,&local_40);
        wParam = 1;
        param_3[2] = *param_3 + (short)local_40.bottom;
        Msg = 0x155;
        param_3[3] = param_3[1] + (short)local_40.right;
      }
      SendMessageA(param_11,Msg,wParam,0);
    }
  }
  return local_10;
}


