
/* ==== FUN_004597c3 @ 004597c3 ==== 
 * signature: uint __stdcall FUN_004597c3(short param_1, undefined2 param_2, uint param_3)
 * body: 004597c3-00459aa0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004597c3(short param_1,undefined2 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar14 = DAT_0052c260;
  uVar13 = DAT_0052bfa4;
  uVar12 = DAT_0052be68;
  uVar11 = DAT_0052be50;
  uVar10 = DAT_0052be40;
  uVar9 = DAT_0052b5b8;
  uVar8 = DAT_0052ab94;
  uVar7 = DAT_0052ab58;
  uVar6 = DAT_00529158;
  uVar5 = DAT_00529150;
  uVar4 = DAT_0052914c;
  uVar15 = DAT_00529148;
  uVar3 = DAT_0052895c;
  uVar2 = DAT_005287e4;
  uVar1 = DAT_00528788;
  switch(param_2) {
  case 1:
    uVar15 = DAT_00528f40;
    if (param_1 == 1) {
      DAT_00528f40 = param_3 & 0xffff;
    }
    break;
  case 2:
    uVar15 = DAT_0052c370;
    if (param_1 == 1) {
      DAT_0052c370 = param_3 & 0xffff;
    }
    break;
  case 3:
    uVar15 = GetSystemMetrics(2);
    break;
  case 4:
    uVar15 = GetSystemMetrics(3);
    break;
  case 5:
    uVar15 = (uint)DAT_00529130;
    if (param_1 == 1) {
      DAT_00529130 = (short)param_3;
    }
    break;
  case 6:
    uVar15 = (uint)DAT_00529138;
    if (param_1 == 1) {
      _DAT_0052913c = 0xffff;
      DAT_00529138 = (short)param_3;
    }
    break;
  case 7:
    uVar15 = DAT_00529140;
    if (param_1 == 1) {
      DAT_00529140 = (int)(short)param_3;
    }
    break;
  case 8:
    uVar15 = (uint)DAT_00529144;
    if (param_1 == 1) {
      DAT_00529144 = (short)param_3;
    }
    break;
  case 9:
    if (param_1 == 1) {
      DAT_00529148 = param_3;
    }
    break;
  case 10:
    uVar15 = uVar4;
    if (param_1 == 1) {
      DAT_0052914c = param_3;
    }
    break;
  case 0xb:
    uVar15 = uVar5;
    if (param_1 == 1) {
      DAT_00529150 = param_3;
    }
    break;
  case 0xc:
    uVar15 = (uint)DAT_00529154;
    if (param_1 == 1) {
      DAT_00529154 = (short)param_3;
    }
    break;
  case 0xd:
    uVar15 = uVar6;
    if (param_1 == 1) {
      DAT_00529158 = param_3;
    }
    break;
  case 0xe:
    uVar15 = uVar11;
    if (param_1 == 1) {
      DAT_0052be50 = param_3;
    }
    break;
  case 0xf:
    uVar15 = uVar8;
    if (param_1 == 1) {
      DAT_0052ab94 = param_3;
    }
    break;
  case 0x10:
    uVar15 = uVar14;
    if (param_1 == 1) {
      DAT_0052c260 = param_3;
    }
    break;
  case 0x11:
    uVar15 = uVar10;
    if (param_1 == 1) {
      DAT_0052be40 = param_3;
    }
    break;
  default:
    uVar15 = 0;
    break;
  case 0x13:
    uVar15 = uVar9;
    if (param_1 == 1) {
      DAT_0052b5b8 = param_3;
    }
    break;
  case 0x14:
    uVar15 = uVar13;
    if (param_1 == 1) {
      DAT_0052bfa4 = param_3;
    }
    break;
  case 0x15:
    uVar15 = DAT_00537ac8;
    break;
  case 0x16:
    uVar15 = DAT_0052b574;
    break;
  case 0x17:
    uVar15 = uVar12;
    if (param_1 == 1) {
      DAT_0052be68 = param_3;
    }
    break;
  case 0x18:
    uVar15 = uVar7;
    if (param_1 == 1) {
      DAT_0052ab58 = param_3;
    }
    break;
  case 0x1a:
    uVar15 = uVar1;
    if (param_1 == 1) {
      DAT_00528788 = param_3;
    }
    break;
  case 0x1b:
    uVar15 = DAT_0052915c;
    break;
  case 0x1c:
    uVar15 = uVar3;
    if (param_1 == 1) {
      DAT_0052895c = param_3;
    }
    break;
  case 0x1e:
    uVar15 = uVar2;
    if (param_1 == 1) {
      DAT_005287e4 = param_3;
    }
  }
  return uVar15;
}


