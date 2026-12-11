
/* ==== FUN_004d4c9d @ 004d4c9d ==== 
 * signature: undefined __stdcall FUN_004d4c9d(uint * param_1, undefined4 * param_2, uint * param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6)
 * body: 004d4c9d-004d50ec
 */

void FUN_004d4c9d(uint *param_1,undefined4 *param_2,uint *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  undefined4 local_7c;
  undefined4 local_78;
  HGDIOBJ local_74;
  ushort local_70;
  ushort local_6c;
  HGDIOBJ local_68;
  HGDIOBJ local_64;
  HBITMAP local_60;
  HBITMAP local_5c;
  HBRUSH local_58;
  uint local_54;
  HBITMAP local_50;
  tagPOINT local_4c;
  uint local_44;
  HDC local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  HDC local_c;
  short local_8;
  short local_6;
  
  if (((byte)((ushort)(short)param_1[1] >> 8) & 0xc0) == 0xc0) {
    param_1 = *(uint **)*param_1;
  }
  if (((byte)((ushort)(short)param_3[1] >> 8) & 0xc0) == 0xc0) {
    param_3 = *(uint **)*param_3;
  }
  if (*(short *)((int)param_1 + 6) < *(short *)((int)param_1 + 10)) {
    local_54 = (uint)((*param_1 & 0xffff0000) == 0);
    local_44 = (uint)((*param_3 & 0xffff0000) == 0);
    local_2c = *param_4;
    local_28 = param_4[1];
    local_24 = *param_6;
    local_20 = param_6[1];
    if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
      if (local_54 != 0) {
        FUN_004dbe7e((short *)&local_2c);
      }
      if (local_44 != 0) {
        FUN_004dbe7e((short *)&local_24);
      }
    }
    local_1c = *param_5;
    local_18 = param_5[1];
    if ((((0 < (short)(local_28._2_2_ - local_2c._2_2_)) &&
         (0 < (short)((short)local_28 - (short)local_2c))) &&
        (0 < (short)(local_20._2_2_ - local_24._2_2_))) &&
       (0 < (short)((short)local_20 - (short)local_24))) {
      if (local_54 == 0) {
        local_5c = FUN_004c4e3d(7,param_1,(short *)&local_2c,0);
        local_40 = CreateCompatibleDC(DAT_0052bef8);
        local_68 = FUN_004c6867(local_40,local_5c);
      }
      else {
        local_40 = DAT_0052bef8;
      }
      if (local_44 == 0) {
        local_50 = FUN_004c4e3d(7,param_3,(short *)&local_24,0);
        local_c = CreateCompatibleDC(DAT_0052bef8);
        local_64 = FUN_004c6867(local_c,local_50);
      }
      else {
        local_c = DAT_0052bef8;
      }
      local_4c.y = (int)(short)local_24 - (int)(short)local_2c;
      local_4c.x = (int)local_24._2_2_ - (int)local_2c._2_2_;
      if ((local_44 == 0) || (*(int *)(DAT_0052bef4 + 0x174) == 0)) {
        ClientToScreen(*(HWND *)(DAT_0052bef4 + 6),&local_4c);
      }
      else {
        local_4c.x = local_4c.x - *(short *)(DAT_0052bef4 + 0x178);
        local_4c.y = local_4c.y - *(short *)(DAT_0052bef4 + 0x17a);
      }
      uVar3 = local_4c.x;
      uVar2 = local_4c.y;
      if ((DAT_0052b50c != 0) && (DAT_0052bf08 == 0x18)) {
        uVar3 = -local_4c.x;
        uVar2 = -local_4c.y;
      }
      SetBrushOrgEx(local_c,uVar3 & 7,uVar2 & 7,(LPPOINT)0x0);
      local_3c = local_2c;
      local_34 = local_24;
      local_38 = local_28;
      local_30 = local_20;
      local_14 = local_1c;
      local_10 = local_18;
      if ((short)local_1c < (short)local_18) {
        local_6c = (ushort)(((short)local_18 - (short)local_1c) + 7U) >> 3;
        do {
          sVar4 = (short)local_3c + 8;
          if ((short)local_28 < (short)((short)local_3c + 8)) {
            sVar4 = (short)local_28;
          }
          local_38 = CONCAT22(local_38._2_2_,sVar4);
          local_8 = (short)local_34 + 8;
          if ((short)local_20 < (short)((short)local_34 + 8)) {
            local_8 = (short)local_20;
          }
          local_30 = CONCAT22(local_30._2_2_,local_8);
          local_8 = local_8 - (short)local_34;
          sVar4 = (short)local_14 + 8;
          if ((short)local_18 < (short)((short)local_14 + 8)) {
            sVar4 = (short)local_18;
          }
          local_10 = CONCAT22(local_10._2_2_,sVar4);
          local_14 = CONCAT22(local_1c._2_2_,(short)local_14);
          if (local_1c._2_2_ < local_18._2_2_) {
            local_70 = (ushort)((local_18._2_2_ - local_1c._2_2_) + 7U) >> 3;
            sVar4 = local_2c._2_2_;
            sVar5 = local_24._2_2_;
            do {
              sVar1 = sVar4 + 8;
              if (local_28._2_2_ < (short)(sVar4 + 8)) {
                sVar1 = local_28._2_2_;
              }
              local_38 = CONCAT22(sVar1,(undefined2)local_38);
              local_6 = sVar5 + 8;
              if (local_20._2_2_ < (short)(sVar5 + 8)) {
                local_6 = local_20._2_2_;
              }
              local_30 = CONCAT22(local_6,(undefined2)local_30);
              local_6 = local_6 - sVar5;
              sVar1 = local_14._2_2_ + 8;
              if (local_18._2_2_ < (short)(local_14._2_2_ + 8)) {
                sVar1 = local_18._2_2_;
              }
              local_10 = CONCAT22(sVar1,(undefined2)local_10);
              local_7c = local_14;
              local_78 = local_10;
              local_60 = FUN_004c4e3d(7,param_2,(short *)&local_7c,1);
              local_58 = CreatePatternBrush(local_60);
              UnrealizeObject(local_58);
              local_74 = FUN_004c6867(local_c,local_58);
              BitBlt(local_c,(int)sVar5,(int)(short)local_34,(int)local_6,(int)local_8,local_40,
                     (int)sVar4,(int)(short)local_3c,0xac0744);
              FUN_004c6867(local_c,local_74);
              DeleteObject(local_58);
              DeleteObject(local_60);
              local_14 = CONCAT22(local_10._2_2_,(short)local_14);
              local_70 = local_70 - 1;
              sVar4 = local_38._2_2_;
              sVar5 = local_30._2_2_;
            } while (local_70 != 0);
          }
          local_3c = CONCAT22(local_3c._2_2_,(undefined2)local_38);
          local_34 = CONCAT22(local_34._2_2_,(undefined2)local_30);
          local_14 = CONCAT22(local_14._2_2_,(undefined2)local_10);
          local_6c = local_6c - 1;
        } while (local_6c != 0);
      }
      if (local_54 == 0) {
        FUN_004c6867(local_40,local_68);
        DeleteObject(local_5c);
        DeleteDC(local_40);
      }
      if (local_44 == 0) {
        FUN_004c6867(local_c,local_64);
        if ((((short)param_3[1] < 0) && (*(short *)((int)param_3 + 0xe) == -0x4000)) &&
           (param_3[0xf] == 0)) {
          param_3[0xf] = (uint)local_50;
          param_3[0xe] = DAT_0052b520;
        }
        else {
          DeleteObject(local_50);
        }
        DeleteDC(local_c);
      }
    }
  }
  return;
}


