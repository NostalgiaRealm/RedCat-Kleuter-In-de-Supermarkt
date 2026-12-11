
/* ==== FUN_0040b3c0 @ 0040b3c0 ==== 
 * signature: bool __stdcall FUN_0040b3c0(void)
 * body: 0040b3c0-0040b71f
 */

bool FUN_0040b3c0(void)

{
  short sVar1;
  uint uVar2;
  DWORD DVar3;
  HDC hdc;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  CHAR local_240 [256];
  CHAR local_140 [80];
  undefined2 local_f0;
  short local_ec [2];
  undefined *local_e8;
  undefined *local_e4;
  undefined *local_e0;
  undefined *local_dc;
  undefined *local_d8;
  undefined *local_d4;
  undefined *local_d0;
  undefined *local_cc;
  undefined *local_c8;
  undefined4 *local_c4;
  undefined *local_c0;
  undefined4 *local_bc;
  undefined *local_b8;
  undefined *local_b4;
  undefined *local_b0;
  undefined *local_ac;
  undefined *local_a8;
  undefined *local_a4;
  undefined *local_a0;
  undefined *local_9c;
  undefined *local_98;
  undefined *local_94;
  undefined *local_90;
  undefined *local_8c;
  undefined *local_88;
  undefined *local_84;
  undefined *local_80;
  undefined *local_7c;
  undefined *local_78;
  undefined *local_74;
  undefined *local_70;
  undefined *local_6c;
  undefined *local_68;
  undefined *local_64;
  undefined *local_60;
  undefined *local_5c;
  undefined *local_58;
  undefined *local_54;
  undefined *local_50;
  undefined *local_4c;
  undefined *local_48;
  undefined *local_44;
  undefined *local_40;
  undefined *local_3c;
  undefined *local_38;
  undefined *local_34;
  undefined *local_30;
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  undefined *local_20;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  undefined *local_8;
  
  _memset(local_ec,0,0xe8);
  local_ec[0] = 0xe8;
  local_e8 = &DAT_0052e010;
  local_e4 = &DAT_0052e00c;
  local_e0 = &DAT_0052dee8;
  local_dc = &DAT_0052defc;
  local_d8 = &DAT_0052e014;
  local_d4 = &DAT_0052e044;
  local_d0 = &DAT_0052e050;
  local_cc = &DAT_0052e038;
  local_c8 = &DAT_0052e008;
  local_c4 = &DAT_00528124;
  local_c0 = &DAT_0052df1c;
  local_bc = &DAT_0052e002;
  local_b8 = &DAT_0052dffa;
  local_b4 = &DAT_0052dff2;
  local_b0 = &DAT_0052dfea;
  local_ac = &DAT_0052dfe2;
  local_a8 = &DAT_0052dfda;
  local_a4 = &DAT_0052df96;
  local_a0 = &DAT_0052df88;
  local_9c = &DAT_0052df84;
  local_98 = &DAT_0052df28;
  local_94 = &DAT_0052e01c;
  local_90 = &DAT_0052def8;
  local_8c = &DAT_0052df04;
  local_88 = &DAT_0052e048;
  local_84 = &DAT_0052e05c;
  local_80 = &DAT_0052e03c;
  local_7c = &DAT_0052df18;
  local_78 = &DAT_0052df14;
  local_74 = &DAT_0052e068;
  local_70 = &DAT_0052e064;
  local_6c = &DAT_0052e018;
  local_68 = &DAT_0052e060;
  local_64 = &DAT_0052e030;
  local_60 = &DAT_0052ded8;
  local_5c = &DAT_0052ded4;
  local_58 = &DAT_0052dedc;
  local_54 = &DAT_0052df00;
  local_50 = &DAT_0052df20;
  local_4c = &DAT_0052dee0;
  local_48 = &DAT_0052e028;
  local_44 = &DAT_0052dec8;
  local_40 = &DAT_0052df10;
  local_3c = &DAT_0052e020;
  local_38 = &DAT_0052e024;
  local_ec[1] = 0x100;
  local_34 = &DAT_0052dee4;
  local_30 = &DAT_0052def4;
  local_2c = &DAT_0052df08;
  local_28 = &DAT_0052e070;
  local_24 = &DAT_0052e040;
  local_20 = &DAT_0052df0c;
  local_1c = &DAT_0052e06c;
  local_18 = &DAT_0052decc;
  local_14 = &DAT_0052def0;
  local_8 = &DAT_0052ded0;
  uVar2 = FUN_0040beb8(local_ec);
  uVar6 = uVar2 & 0xffff;
  if ((short)uVar2 == 0) {
    DVar3 = GetVersion();
    local_f0 = (ushort)DVar3;
    hdc = GetDC(DAT_00538554);
    iVar4 = GetDeviceCaps(hdc,0xe);
    iVar5 = GetDeviceCaps(hdc,0xc);
    if ((short)((short)iVar5 * (short)iVar4) == 8) {
      GetDeviceCaps(hdc,0x26);
    }
    ReleaseDC(DAT_00538554,hdc);
    if (((local_f0 & 0xff) < 3) || (((local_f0 & 0xff) == 3 && (local_f0._1_1_ < 10)))) {
      uVar6 = 1;
    }
    if ((short)uVar6 == 0) {
      sVar1 = FUN_004e2d5e();
      return (bool)('\x01' - (sVar1 == 0));
    }
  }
  if (uVar6 == 1) {
    uVar7 = 0x801;
  }
  else if (uVar6 == 2) {
    uVar7 = 0x802;
  }
  else if (uVar6 == 3) {
    uVar7 = 0x803;
  }
  else if (uVar6 == 100) {
    uVar7 = 0x804;
  }
  else if (uVar6 == 0x65) {
    uVar7 = 0x805;
  }
  else if (uVar6 == 0x66) {
    uVar7 = 0x806;
  }
  else {
    uVar7 = 0x808;
  }
  if (uVar7 != 0) {
    LoadStringA(DAT_00538798,0x800,local_140,0x52);
    LoadStringA(DAT_00538798,(uint)uVar7,local_240,0x100);
    MessageBoxA(DAT_00538554,local_240,local_140,0x10);
  }
  return (short)uVar6 == 0;
}


