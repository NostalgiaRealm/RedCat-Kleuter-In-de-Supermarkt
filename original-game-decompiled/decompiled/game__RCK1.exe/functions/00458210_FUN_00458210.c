
/* ==== FUN_00458210 @ 00458210 ==== 
 * signature: uint __stdcall FUN_00458210(int param_1, undefined4 param_2, int param_3, uint param_4, uint param_5, undefined4 * param_6)
 * body: 00458210-0045870f
 */

uint FUN_00458210(int param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                 undefined4 *param_6)

{
  undefined1 uVar1;
  ushort uVar2;
  uint in_EAX;
  ushort extraout_var_01;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined2 uVar4;
  short sVar5;
  uint uVar6;
  short local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 local_e;
  undefined2 uStack_c;
  undefined2 local_a;
  undefined2 uStack_8;
  
  if (param_3 == 0x280) {
    if (param_4 == 0x100) {
      DAT_00529194 = 1;
      DAT_005342d4 = 0;
    }
    if (param_4 == 0x101) {
      if ((DAT_00535500 == 0x86) || (DAT_00535500 == 0x88)) {
        in_EAX = FUN_00407cb8(&DAT_005341d0,DAT_005342d4);
        if (in_EAX == 0) {
          in_EAX = FUN_00458710(0x5341d0,DAT_005342d4);
        }
        DAT_00529194 = 0;
      }
      else {
        DAT_00529194 = 2;
      }
    }
    uVar3 = in_EAX & 0xffff0000;
  }
  else if (DAT_00529194 == 0) {
    if ((param_3 == 0x10f) && ((param_5 & 0x800) != 0)) {
      DAT_00529198 = 1;
    }
    if (((param_5 & 0x1000000) != 0) && (param_3 != 0x102)) {
      if ((param_3 == 0x100) || (param_3 == 0x104)) {
        DAT_00529188 = 1;
      }
      else {
        DAT_00529188 = 0;
      }
      if ((param_4 == 0x12) && ((param_3 == 0x100 || (param_3 == 0x101)))) {
        DAT_0052918c = DAT_00529188;
      }
    }
    uVar2 = GetKeyState(0x90);
    uVar3 = CONCAT22(extraout_var_01,uVar2);
    if (((param_4 == 0x6d) || (param_4 == 0x6b)) &&
       (uVar3 = (uint)extraout_var_01 << 0x10, (uVar2 & 1) != 0)) {
      DAT_00538324 = DAT_00538324 | 0x200;
    }
    local_14 = 0;
    if (((param_4 == 0x60) && ((uVar2 & 1) != 0)) ||
       (((((param_4 != 0x11 && ((param_4 != 0x10 && (param_4 != 0x14)))) && (param_4 != 0x12)) &&
         ((((param_4 != 0x90 && (param_4 != 0x91)) && (param_4 != 0x2d)) &&
          ((param_4 != 0x5b && (param_4 != 0x5c)))))) &&
        ((param_4 != 0x5d && ((param_4 != 0x5e && (DAT_0052918c == 0)))))))) {
      if ((param_3 == 0x100) || (param_3 == 0x104)) {
        local_14 = 3;
      }
      else if ((param_3 == 0x101) || (param_3 == 0x105)) {
        local_14 = 4;
      }
    }
    if ((((DAT_00529190 == 1) && (param_3 == 0x100)) && (param_4 != 0x11)) &&
       (((param_4 != 0x10 && (param_4 != 0x12)) && ((param_4 != 0x14 && (param_4 != 0x90)))))) {
      DAT_00529180 = 1;
      uVar3 = 0;
      local_14 = 0;
      DAT_00529190 = 0;
      param_1 = 0;
    }
    if (param_3 == 0x103) {
      DAT_00529190 = 1;
    }
    if ((DAT_0052918c != 0) && (param_3 == 0x100)) {
      DAT_00529180 = 1;
    }
    uVar2 = (ushort)param_4;
    if (param_3 == 0x286) {
      local_14 = 3;
      uVar3 = (uint)((ushort)(param_4 >> 8) & 0xff);
      if ((param_4 & 0xff00) != 0) {
        uVar3 = FUN_00457b27(3,uVar3);
      }
      uVar6 = (uint)(uVar2 & 0xff);
      if ((param_4 & 0xff) != 0) {
        uVar3 = FUN_00457b27(3,uVar6);
      }
    }
    else if ((param_3 == 0x102) && ((DAT_00529180 != 0 || (DAT_00529198 == 1)))) {
      if (((param_4 & 0x80) == 0) || (DAT_0052ab58 == 0)) {
        if (DAT_0052ab58 == 0) {
          param_4 = param_4 & 0x7f;
        }
        DAT_00538330 = (ushort)(byte)(&DAT_005254f0)[param_4];
        DAT_0053832c = uVar2;
      }
      else {
        DAT_00538324 = DAT_00538324 | 0x800;
        DAT_0053832c = (ushort)(char)(&DAT_00526410)[param_4 & 0x7f];
        uVar1 = FUN_004580bb(param_4);
        DAT_00538330 = (ushort)CONCAT31(extraout_var,uVar1);
      }
      uVar3 = (uint)DAT_0053832c;
      uVar6 = (uint)DAT_00538330 << 8 | uVar3;
      if (DAT_0052918c != 0) {
        DAT_00538324 = DAT_00538324 & 0xf6ff;
      }
      if (param_1 != 0) {
        sVar5 = 0;
        FUN_00457b27(3,uVar6);
        if (0 < (short)param_5 + -1) {
          do {
            sVar5 = sVar5 + 1;
            FUN_00457b27(5,uVar6);
          } while ((int)sVar5 < (short)param_5 + -1);
        }
        uVar3 = FUN_00457b27(4,uVar6);
      }
      DAT_00529180 = 0;
      local_14 = 3;
    }
    else if (local_14 == 0) {
      uVar6 = CONCAT22(uStack_10,uStack_12);
    }
    else {
      if ((param_4 == 0xd) && ((param_5 & 0x1000000) != 0)) {
        DAT_00538330 = 0x4c;
        DAT_0053832c = 3;
      }
      else {
        DAT_0053832c = FUN_00458155(param_4,param_5);
        uVar1 = FUN_004580bb(param_4);
        DAT_00538330 = (ushort)CONCAT31(extraout_var_00,uVar1);
        if ((DAT_0053832c & DAT_0052ab58 & 0x80) != 0) {
          DAT_00538324 = DAT_00538324 | 0x800;
          DAT_0053832c = (ushort)(char)(&DAT_00526410)[DAT_0053832c & 0x7f];
        }
      }
      if (DAT_00538330 == 0x7f) {
        DAT_00538330 = (ushort)(byte)(&DAT_005254f0)[DAT_0053832c & 0x7f];
      }
      uVar3 = (uint)DAT_0053832c;
      uVar6 = (uint)DAT_00538330 << 8 | uVar3;
      if (param_1 != 0) {
        uVar3 = FUN_00457b27(local_14,uVar6);
        DAT_00529180 = 0;
        DAT_00529198 = 0;
      }
    }
    uVar2 = DAT_00538324;
    uVar4 = (undefined2)(uVar3 >> 0x10);
    if (param_6 != (undefined4 *)0x0) {
      uStack_12 = (undefined2)uVar6;
      uStack_10 = (undefined2)(uVar6 >> 0x10);
      local_a = (undefined2)DAT_00538328;
      uStack_8 = (undefined2)((uint)DAT_00538328 >> 0x10);
      uVar4 = (undefined2)((uint)DAT_00538708 >> 0x10);
      local_e = (undefined2)*DAT_00538708;
      uStack_c = (undefined2)((uint)*DAT_00538708 >> 0x10);
      *param_6 = CONCAT22(uStack_12,local_14);
      param_6[1] = CONCAT22(local_e,uStack_10);
      param_6[2] = CONCAT22(local_a,uStack_c);
      param_6[3] = CONCAT22(uVar2,uStack_8);
    }
    uVar3 = CONCAT22(uVar4,local_14);
  }
  else {
    if (param_3 == 0x102) {
      if ((short)DAT_005342d4 < 0x100) {
        in_EAX = (uint)(short)DAT_005342d4;
        DAT_005342d4 = DAT_005342d4 + 1;
        (&DAT_005341d0)[in_EAX] = (BYTE)param_4;
      }
      if (1 < DAT_00529194) {
        if ((DAT_00529194 == 2) && (in_EAX = IsDBCSLeadByte((BYTE)param_4), in_EAX != 0)) {
          DAT_00529194 = 3;
        }
        else {
          in_EAX = FUN_00407cb8(&DAT_005341d0,DAT_005342d4);
          if (in_EAX == 0) {
            in_EAX = FUN_00458710(0x5341d0,DAT_005342d4);
          }
          DAT_00529194 = 0;
        }
      }
    }
    uVar3 = in_EAX & 0xffff0000;
  }
  return uVar3;
}


