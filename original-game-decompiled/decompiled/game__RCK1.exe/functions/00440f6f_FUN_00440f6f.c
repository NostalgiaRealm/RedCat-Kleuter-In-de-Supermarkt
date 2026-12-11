
/* ==== FUN_00440f6f @ 00440f6f ==== 
 * signature: undefined __fastcall FUN_00440f6f(undefined4 param_1, undefined4 param_2, ushort param_3, short * param_4)
 * body: 00440f6f-0044182c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00440f6f(undefined4 param_1,undefined4 param_2,ushort param_3,short *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  undefined3 extraout_var;
  undefined2 extraout_var_00;
  uint uVar8;
  undefined4 unaff_EBP;
  ushort uVar9;
  byte *pbVar10;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar9 = 0;
  local_14 = 0;
  local_10 = 0;
  if (param_3 < 0xff) {
    uVar8 = (uint)(&switchD_00440f95::switchdataD_004419e9)[param_3];
    switch(param_3) {
    case 1:
      sVar5 = FUN_00440f02();
      uVar9 = sVar5 - 10;
      FUN_00440ede();
      DAT_00538374 = local_1c;
      DAT_00538378 = local_18;
      FUN_004dec63((short *)&local_1c,(short *)&DAT_00538338,(short *)&DAT_00538348);
      if ((_DAT_005387c0 != 3) || (DAT_0052bef8 != DAT_0052bed8)) {
        FUN_004dd4cf((undefined2 *)&local_1c);
      }
      break;
    case 2:
      FUN_00440e7d(8,local_24);
      FUN_004bc359();
      FUN_004dd47f(local_24);
      break;
    case 3:
      pbVar10 = (byte *)0x0;
      sVar5 = FUN_00440f02();
      sVar5 = FUN_004bc1b9(2,sVar5,pbVar10);
      FUN_004d9e1c(sVar5);
      break;
    case 4:
      uVar8 = FUN_00440e90();
      FUN_004d9def((ushort)(byte)uVar8);
      local_10 = 1;
      break;
    case 5:
      sVar5 = FUN_00440f02();
      FUN_004d9e44(sVar5);
      break;
    case 6:
      iVar7 = FUN_00440ec0();
      FUN_004d9dcc(iVar7);
      break;
    case 7:
      local_8 = FUN_00440f02();
      sStack_6 = FUN_00440f02();
      if ((local_8 != 0) && (sStack_6 != 0)) {
        FUN_00440a4a(&local_8,&sStack_6,(short *)&DAT_00538338,(short *)&DAT_00538348);
        if (local_8 < 1) {
          local_8 = 1;
        }
        if (sStack_6 < 1) {
          sStack_6 = 1;
        }
      }
      FUN_004df4d8(local_8,sStack_6);
      break;
    case 8:
      sVar5 = FUN_00440f02();
      FUN_004df36e(sVar5);
      break;
    case 9:
      FUN_00440e7d(8,local_24);
      FUN_004bc3a3();
      FUN_004df3f4(local_24);
      break;
    case 10:
      FUN_00440e7d(8,local_24);
      FUN_004bc3ed();
      FUN_004bd390(local_24);
      break;
    case 0xb:
      local_8 = FUN_00440f02();
      sStack_6 = FUN_00440f02();
      FUN_00440a4a(&local_8,&sStack_6,(short *)&DAT_00538338,(short *)&DAT_00538348);
      if (local_8 < 1) {
        local_8 = 1;
      }
      if (sStack_6 < 1) {
        sStack_6 = 1;
      }
      *(short *)(DAT_0052bef4 + 0x10c) = local_8;
      *(short *)(DAT_0052bef4 + 0x10a) = sStack_6;
      break;
    case 0xc:
      local_c = FUN_00440f02();
      sStack_a = FUN_00440f02();
      FUN_004dedc3((short *)&DAT_00538338,local_c,sStack_a);
      FUN_004dedc3((short *)&DAT_00538374,local_c,sStack_a);
      local_1c = DAT_00538374;
      local_18 = DAT_00538378;
      FUN_004dec63((short *)&local_1c,(short *)&DAT_00538338,(short *)&DAT_00538348);
      FUN_004dfc5f(param_4,(short *)&local_1c,(short *)&local_1c);
      if ((_DAT_005387c0 != 3) || (DAT_0052bef8 != DAT_0052bed8)) {
        FUN_004dd4cf((undefined2 *)&local_1c);
      }
      break;
    case 0xd:
      local_8 = 0;
      sStack_6 = FUN_00440f02();
      FUN_00440a4a(&local_8,&sStack_6,(short *)&DAT_00538338,(short *)&DAT_00538348);
      sVar5 = sStack_6;
      if (sStack_6 < 2) {
        sVar5 = 1;
      }
      FUN_004d9e6d(sVar5);
      break;
    case 0xe:
      uVar8 = FUN_00440ec0();
      FUN_004dd8b2(uVar8);
      break;
    case 0xf:
      uVar8 = FUN_00440ec0();
      FUN_004dd3eb(uVar8);
      break;
    case 0x10:
      FUN_00440f27(8);
      break;
    case 0x11:
      if (DAT_00533ad8 == -1) {
        FUN_00440f27(1);
      }
      else {
        FUN_00440f27(2);
      }
      break;
    case 0x12:
    case 0x13:
    case 0x14:
      FUN_004bd3b4(param_3);
      break;
    case 0x15:
      FUN_00440f27(2);
      break;
    case 0x16:
      FUN_00440f27(2);
      break;
    case 0x1a:
      local_8 = FUN_00440f02();
      sStack_6 = FUN_00440f02();
      uVar4 = FUN_00440f02();
      FUN_004dfb36(local_8,sStack_6,uVar4);
      break;
    case 0x1b:
      local_8 = FUN_00440f02();
      sStack_6 = FUN_00440f02();
      uVar4 = FUN_00440f02();
      FUN_004dfb08(local_8,sStack_6,uVar4);
      break;
    case 0x1c:
      *DAT_00538548 = *DAT_00538548 & 0x7f;
      break;
    case 0x1d:
      local_2c = FUN_00440f02();
      local_2a = FUN_00440f02();
      local_28 = FUN_00440f02();
      FUN_004ddb14((undefined4 *)&local_2c);
      break;
    case 0x1e:
      puVar1 = DAT_00538560 + 1;
      *DAT_00538560 = DAT_00528228;
      *(undefined2 *)puVar1 = DAT_0052822c;
      break;
    case 0x1f:
      FUN_00440f27(6);
      break;
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      if ((param_3 & 1) == 0) {
        uVar4 = FUN_00440f02();
        *(undefined2 *)(DAT_00537970 + 0x30) = uVar4;
        uVar4 = FUN_00440f02();
        *(undefined2 *)(DAT_00537970 + 0x32) = uVar4;
      }
      else {
        *(undefined4 *)(DAT_00537970 + 0x30) = DAT_00538384;
      }
      uVar2 = *(undefined4 *)(DAT_00537970 + 0x30);
      local_c = (short)uVar2;
      sStack_a = (short)((uint)uVar2 >> 0x10);
      FUN_004deba4((short *)(DAT_00537970 + 0x30),(short *)&DAT_00538338,(short *)&DAT_00538348);
      FUN_004ded2f(*(short *)(DAT_00537970 + 0x32),*(short *)(DAT_00537970 + 0x30));
      if ((param_3 & 2) == 0) {
        local_c = FUN_00440f02();
        sStack_a = FUN_00440f02();
      }
      else {
        uVar8 = FUN_00440ea8();
        sStack_a = sStack_a + (char)uVar8;
        uVar8 = FUN_00440ea8();
        local_c = local_c + (char)uVar8;
      }
      DAT_00538384 = CONCAT22(sStack_a,local_c);
      FUN_004deba4(&local_c,(short *)&DAT_00538338,(short *)&DAT_00538348);
      FUN_004deb38(sStack_a,local_c);
      break;
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
      uVar9 = FUN_00440f02();
      break;
    case 0x28:
      local_10 = FUN_004bd214();
      break;
    case 0x29:
    case 0x2a:
      iVar7 = FUN_004bc552(param_3);
      local_10 = (uint)(iVar7 == 0);
      break;
    case 0x2b:
      local_10 = FUN_004bc552(param_3);
      break;
    case 0x2c:
      bVar3 = FUN_004bcf84();
      local_10 = CONCAT31(extraout_var,bVar3);
      break;
    case 0x2d:
      FUN_00440f27(10);
      break;
    case 0x2e:
    case 0x2f:
      uVar9 = FUN_00440f02();
      break;
    case 0x30:
      FUN_004bd096();
      break;
    case 0x31:
      FUN_004bd324();
      break;
    case 0x32:
      FUN_004bcce8();
      break;
    case 0x33:
      FUN_004bd1a8();
      break;
    case 0x34:
      FUN_004bcee1();
      break;
    case 0x35:
    case 0x36:
    case 0x37:
      FUN_00440f27(8);
      break;
    case 0x38:
      FUN_004bd08b();
      break;
    case 0x39:
      FUN_004bd319();
      break;
    case 0x3a:
      FUN_004bccdd();
      break;
    case 0x3b:
      FUN_004bd19d();
      break;
    case 0x3c:
      FUN_004bceb5();
      break;
    case 0x40:
      FUN_004bd0df();
      break;
    case 0x41:
      FUN_004bd36d();
      break;
    case 0x42:
      FUN_004bcd31();
      break;
    case 0x43:
      FUN_004bd1f1();
      break;
    case 0x44:
      FUN_004bcf61();
      break;
    case 0x45:
    case 0x46:
    case 0x47:
      uVar9 = 8;
      break;
    case 0x48:
      FUN_004bd0b9(uVar8,param_2);
      break;
    case 0x49:
      FUN_004bd347(uVar8,param_2);
      break;
    case 0x4a:
      FUN_004bcd0b(uVar8,param_2);
      break;
    case 0x4b:
      FUN_004bd1cb(uVar8,param_2);
      break;
    case 0x4c:
      FUN_004bcf04(uVar8,param_2);
      break;
    case 0x50:
      FUN_004bd04e();
      break;
    case 0x51:
      FUN_004bd2dc();
      break;
    case 0x52:
      FUN_004bcca0();
      break;
    case 0x53:
      FUN_004bd17a();
      break;
    case 0x54:
      FUN_004bce5b();
      break;
    case 0x55:
    case 0x56:
    case 0x57:
      FUN_00440f27(8);
      break;
    case 0x58:
      FUN_004bd043();
      break;
    case 0x59:
      FUN_004bd2d1();
      break;
    case 0x5a:
      FUN_004bcc95();
      break;
    case 0x5b:
      FUN_004bd16f();
      break;
    case 0x5c:
      FUN_004bce2f();
      break;
    case 0x60:
      FUN_004bd000();
      break;
    case 0x61:
      FUN_004bd28e();
      break;
    case 0x62:
      FUN_004bcc52();
      break;
    case 99:
      FUN_004bd12c();
      break;
    case 100:
      FUN_004bcdb5();
      break;
    case 0x65:
    case 0x66:
    case 0x67:
      FUN_00440f27(0xc);
      break;
    case 0x68:
      FUN_004bcfd6();
      break;
    case 0x69:
      FUN_004bd264();
      break;
    case 0x6a:
      FUN_004bcc28();
      break;
    case 0x6b:
      FUN_004bd102();
      break;
    case 0x6c:
      FUN_004bcd54();
      break;
    case 0x6d:
    case 0x6e:
    case 0x6f:
      FUN_00440f27(4);
      break;
    case 0x70:
      FUN_004bd071();
      break;
    case 0x71:
      FUN_004bd2ff();
      break;
    case 0x72:
      FUN_004bccc3();
      break;
    case 0x73:
      uVar9 = FUN_00440f02();
      break;
    case 0x74:
      FUN_004bce7e();
      break;
    case 0x75:
    case 0x76:
    case 0x77:
      uVar9 = FUN_00440f02();
      break;
    case 0x80:
      sVar5 = FUN_00440f02();
      uVar9 = sVar5 - 2;
      break;
    case 0x81:
      sVar5 = FUN_00440f02();
      uVar9 = sVar5 - 2;
      break;
    case 0x82:
      sVar5 = FUN_00440f02();
      uVar9 = sVar5 - 2;
      break;
    case 0x83:
      sVar5 = FUN_00440f02();
      uVar9 = sVar5 - 2;
      break;
    case 0x84:
      sVar5 = FUN_00440f02();
      uVar9 = sVar5 - 2;
      break;
    case 0x85:
    case 0x86:
    case 0x87:
      sVar5 = FUN_00440f02();
      uVar9 = sVar5 - 2;
      break;
    case 0x90:
      local_10 = FUN_004bc809(0,0,0);
      DAT_00528f40 = 1;
      break;
    case 0x91:
      local_10 = FUN_004bc809(0,0,1);
      DAT_00528f40 = 1;
      break;
    case 0x92:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x96:
    case 0x97:
      uVar9 = FUN_00440f02();
      break;
    case 0x98:
      local_10 = FUN_004bc809(0,1,0);
      DAT_00528f40 = 1;
      break;
    case 0x99:
      local_10 = FUN_004bc809(0,1,1);
      DAT_00528f40 = 1;
      break;
    case 0x9a:
      local_10 = FUN_004bc809(1,1,0);
      DAT_00528f40 = 1;
      break;
    case 0x9b:
    case 0x9c:
    case 0x9d:
    case 0x9e:
    case 0x9f:
      uVar9 = FUN_00440f02();
      break;
    case 0xa0:
      FUN_004bd55c();
      break;
    case 0xa1:
      uVar6 = FUN_004bd56c();
      local_10 = CONCAT22(extraout_var_00,uVar6);
      break;
    case 0xa2:
    case 0xa3:
    case 0xa4:
    case 0xa5:
    case 0xa6:
    case 0xa7:
    case 0xa8:
    case 0xa9:
    case 0xaa:
    case 0xab:
    case 0xac:
    case 0xad:
    case 0xae:
    case 0xaf:
      uVar9 = FUN_00440f02();
      break;
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
    case 0xd7:
    case 0xd8:
    case 0xd9:
    case 0xda:
    case 0xdb:
    case 0xdc:
    case 0xdd:
    case 0xde:
    case 0xdf:
    case 0xe0:
    case 0xe1:
    case 0xe2:
    case 0xe3:
    case 0xe4:
    case 0xe5:
    case 0xe6:
    case 0xe7:
    case 0xe8:
    case 0xe9:
    case 0xea:
    case 0xeb:
    case 0xec:
    case 0xed:
    case 0xee:
    case 0xef:
    case 0xf0:
    case 0xf1:
    case 0xf2:
    case 0xf3:
    case 0xf4:
    case 0xf5:
    case 0xf6:
    case 0xf7:
    case 0xf8:
    case 0xf9:
    case 0xfa:
    case 0xfb:
    case 0xfc:
    case 0xfd:
    case 0xfe:
      goto switchD_00440f95_caseD_d0;
    }
  }
  else {
    if ((0xff < param_3) && (param_3 < 0x8000)) {
      uVar9 = param_3 >> 7;
      goto switchD_00440f95_caseD_0;
    }
    if (param_3 < 0x8100) goto switchD_00440f95_caseD_0;
switchD_00440f95_caseD_d0:
    local_14 = FUN_00440ec0();
  }
switchD_00440f95_caseD_0:
  if (uVar9 != 0) {
    if ((DAT_00533ad8 != -1) && ((uVar9 & 1) != 0)) {
      uVar9 = uVar9 + 1;
    }
    FUN_00440f27((uint)uVar9);
  }
  if (local_14 != 0) {
    if ((DAT_00533ad8 != -1) && ((local_14 & 1) != 0)) {
      local_14 = local_14 + 1;
    }
    FUN_00440f27(local_14);
  }
  if ((local_10 != 0) && (DAT_00533ad8 != -1)) {
    FUN_00440f27(1);
  }
  return;
}


