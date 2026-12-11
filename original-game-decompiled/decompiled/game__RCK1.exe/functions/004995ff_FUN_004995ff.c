
/* ==== FUN_004995ff @ 004995ff ==== 
 * signature: undefined __stdcall FUN_004995ff(undefined2 param_1, char param_2, uint * param_3)
 * body: 004995ff-00499e31
 */

void FUN_004995ff(undefined2 param_1,char param_2,uint *param_3)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  int *piVar4;
  undefined3 extraout_var;
  uint uVar5;
  undefined4 unaff_EBP;
  int iVar6;
  undefined8 local_18;
  undefined *local_10;
  undefined4 local_c;
  undefined2 local_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  switch(param_1) {
  case 1:
    if (param_2 != '\0') {
      *(char *)(DAT_0052e5d8 + 0x9dd) = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)*(byte *)(DAT_0052e5d8 + 0x9dd);
    break;
  case 2:
    if (param_2 != '\0') {
      *(short *)(DAT_0052e5d8 + 0xa4) = (short)*param_3;
      return;
    }
    *param_3 = (int)*(short *)(DAT_0052e5d8 + 0xa4);
    return;
  case 3:
    if (param_2 != '\0') {
      DAT_00532b1f = '\x01' - (*param_3 == 0);
      local_18 = FUN_00435f0f();
      local_c = (undefined4)local_18;
      FUN_004664b7(0x532b38,(undefined4 *)&local_18,0);
      return;
    }
    uVar5 = (uint)DAT_00532b1f;
    break;
  case 4:
    if (param_2 != '\0') {
      *(short *)(DAT_0052e5d8 + 0x9ba) = (short)*param_3;
      return;
    }
    *param_3 = (int)*(short *)(DAT_0052e5d8 + 0x9ba);
    return;
  case 5:
    if (param_2 != '\0') {
      *(short *)(DAT_0052e5d8 + 0x9b8) = (short)*param_3;
      return;
    }
    *param_3 = (int)*(short *)(DAT_0052e5d8 + 0x9b8);
    return;
  case 6:
    sVar3 = 1;
    if (DAT_00532b38 != 0) {
      sVar3 = *(short *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20);
    }
    if (param_2 != '\0') {
      if (DAT_00532b38 == 0) {
        return;
      }
      FUN_004a415a((short)*param_3);
      if (*(short *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20) == sVar3) {
        return;
      }
      local_c = 0;
      local_8 = 0;
      local_6 = 0;
      FUN_004342c5(&local_c);
      return;
    }
    uVar5 = (uint)sVar3;
    break;
  case 7:
    uVar5 = (uint)DAT_00532b38;
    break;
  case 8:
    if (param_2 != '\0') {
      *(char *)(DAT_0052e5d8 + 0x9e1) = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)*(byte *)(DAT_0052e5d8 + 0x9e1);
    break;
  case 9:
    if (param_2 != '\0') {
      DAT_00532b1e = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)DAT_00532b1e;
    break;
  case 10:
    if (param_2 != '\0') {
      DAT_00532a89 = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)DAT_00532a89;
    break;
  case 0xb:
    uVar5 = (uint)DAT_00532b52;
    break;
  case 0xc:
    uVar5 = FUN_004596b9();
    if (uVar5 < (uint)(DAT_00532c2a - DAT_00532c22)) {
      *param_3 = 0;
      return;
    }
    *param_3 = 1;
    return;
  case 0xd:
    uVar5 = DAT_00532c36 & 0xff;
    break;
  case 0xe:
    uVar5 = FUN_00459283();
    uVar5 = uVar5 - DAT_00532c2a;
    break;
  case 0xf:
    iVar6 = DAT_00532c2a;
    if (DAT_00532c2a < DAT_00532c1e) {
      iVar6 = DAT_00532c1e;
    }
    if (iVar6 < DAT_00532c1a) {
      iVar6 = DAT_00532c1a;
    }
    uVar5 = FUN_00459283();
    uVar5 = uVar5 - iVar6;
    break;
  case 0x10:
    uVar5 = (uint)DAT_00532c38;
    break;
  case 0x11:
    uVar5 = FUN_00459283();
    uVar5 = uVar5 - DAT_00532c1e;
    break;
  case 0x12:
    uVar5 = FUN_00459283();
    uVar5 = uVar5 - DAT_00532c1a;
    break;
  case 0x13:
    if (param_2 != '\0') {
      uVar5 = FUN_00459283();
      *(uint *)(DAT_0052e5d8 + 0xae) = uVar5 - *param_3;
      return;
    }
    uVar5 = FUN_00459283();
    uVar5 = uVar5 - *(int *)(DAT_0052e5d8 + 0xae);
    break;
  case 0x14:
    uVar5 = (uint)DAT_0052f730;
    break;
  case 0x15:
    if (param_2 != '\0') {
      if (*param_3 != 0) {
        if (*(short *)(DAT_0052e5d8 + 0x8a) == *(short *)(DAT_0052f752 + 0x5f1a)) {
          return;
        }
        FUN_004be5e1();
        *(undefined2 *)(DAT_0052e5d8 + 0x8a) = *(undefined2 *)(DAT_0052f752 + 0x5f1a);
        *(char *)(DAT_0052e5d8 + 0x9e2) = '\x01' - (*(char *)(DAT_0052e5d8 + 0xa02) == '\0');
        return;
      }
      if (*(char *)(DAT_0052f752 + 0x5f31) != '\0') {
        return;
      }
      if (*(char *)(DAT_0052f752 + 0x5f33) == '\0') {
        FUN_004be36d('\0');
      }
      else {
        FUN_004f63ca();
      }
      if (*(char *)(DAT_0052e5d8 + 0x9e2) != '\0') {
        *(undefined2 *)(DAT_0052e5d8 + 0x8a) = 0xffff;
        return;
      }
      *(undefined2 *)(DAT_0052e5d8 + 0x8a) = 0xfffe;
      return;
    }
    uVar5 = (uint)(*(char *)(DAT_0052f752 + 0x5f31) == '\0');
    break;
  case 0x16:
    bVar1 = FUN_004dc975();
    uVar5 = (uint)bVar1;
    break;
  case 0x17:
    if (param_2 == '\0') {
      if ((*(char *)(DAT_0052f752 + 0x5f12) != '\0') && (*(char *)(DAT_0052e5d8 + 0x9d8) != '\0')) {
        sVar3 = FUN_0046c385(*(int **)(DAT_0052f752 + 0x5f00),
                             *(short *)(**(int **)(DAT_0052f752 + 0x5f00) + 0x22));
        *param_3 = (int)sVar3;
        return;
      }
      *param_3 = 0;
      return;
    }
    *(short *)(DAT_0052e5d8 + 0xbc) = (short)*param_3;
    if (*(char *)(DAT_0052f752 + 0x5f12) == '\0') {
      return;
    }
    if (*(char *)(DAT_0052e5d8 + 0x9d8) == '\0') {
      return;
    }
    FUN_004dda4b(&local_10);
    FUN_004e006e(DAT_00532b4e);
    piVar4 = *(int **)(DAT_0052f752 + 0x5f00);
    sVar3 = FUN_0046c421(piVar4,(short)*param_3);
    FUN_004f9986(*(short *)(*piVar4 + 0x20),sVar3);
    FUN_004e006e(local_10);
    return;
  case 0x18:
    if (param_2 == '\0') {
      if ((*(char *)(DAT_0052f752 + 0x5f12) != '\0') && (*(char *)(DAT_0052e5d8 + 0x9d8) != '\0')) {
        sVar3 = FUN_0046c385(*(int **)(DAT_0052f752 + 0x5f00),
                             *(short *)(**(int **)(DAT_0052f752 + 0x5f00) + 0x20));
        *param_3 = (int)sVar3;
        return;
      }
      *param_3 = 0;
      return;
    }
    *(short *)(DAT_0052e5d8 + 0xba) = (short)*param_3;
    if (*(char *)(DAT_0052f752 + 0x5f12) == '\0') {
      return;
    }
    if (*(char *)(DAT_0052e5d8 + 0x9d8) == '\0') {
      return;
    }
    FUN_004dda4b(&local_10);
    FUN_004e006e(DAT_00532b4e);
    piVar4 = *(int **)(DAT_0052f752 + 0x5f00);
    sVar3 = FUN_0046c421(piVar4,(short)*param_3);
    FUN_004f9986(sVar3,*(short *)(*piVar4 + 0x22));
    FUN_004e006e(local_10);
    return;
  case 0x19:
    if (param_2 != '\0') {
      FUN_004ec073('\x01' - (*param_3 == 0));
      return;
    }
    uVar5 = (uint)DAT_0052f72a;
    break;
  case 0x1a:
    if (param_2 != '\0') {
      if (DAT_0052f736 != 0) {
        FUN_004ec5fe();
      }
      local_6 = (ushort)*param_3;
      if (((short)local_6 < 0) || (7 < (short)local_6)) {
        local_6 = 7;
      }
      FUN_004ebefc(local_6);
      return;
    }
    FUN_004ebf13(&local_6);
    uVar5 = (uint)(short)local_6;
    break;
  case 0x1b:
    if (param_2 != '\0') {
      *(ushort *)(DAT_0052e5d8 + 0x9ea) = (ushort)*param_3 & 0xff;
      FUN_0043429f(&DAT_00532b3a);
      return;
    }
    *param_3 = (int)*(short *)(DAT_0052e5d8 + 0x9ea);
    return;
  case 0x1c:
    if (param_2 != '\0') {
      *(char *)(DAT_0052e5d8 + 0x9dc) = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)*(byte *)(DAT_0052e5d8 + 0x9dc);
    break;
  case 0x1d:
    if (param_2 != '\0') {
      DAT_00532a88 = '\x01' - (*param_3 == 0);
      if (DAT_00532a88 == '\0') {
        return;
      }
      FUN_004a415a(DAT_0052f758);
      return;
    }
    uVar5 = (uint)DAT_00532a88;
    break;
  case 0x1e:
    if (param_2 != '\0') {
      *(char *)(DAT_0052e5d8 + 0x9e0) = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)*(byte *)(DAT_0052e5d8 + 0x9e0);
    break;
  case 0x1f:
    if (param_2 != '\0') {
      *(uint *)(DAT_0052e5d8 + 0xb2) = *param_3;
      return;
    }
    *param_3 = *(uint *)(DAT_0052e5d8 + 0xb2);
    return;
  case 0x20:
    if (param_2 != '\0') {
      *(char *)(DAT_0052e5d8 + 0x9df) = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)*(byte *)(DAT_0052e5d8 + 0x9df);
    break;
  case 0x21:
    if (param_2 != '\0') {
      *(char *)(DAT_0052e5d8 + 0x9de) = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)*(byte *)(DAT_0052e5d8 + 0x9de);
    break;
  case 0x22:
    if (param_2 != '\0') {
      uVar5 = FUN_00459283();
      *(uint *)(DAT_0052e5d8 + 0xb6) = uVar5 - *param_3;
      return;
    }
    uVar5 = FUN_00459283();
    uVar5 = uVar5 - *(int *)(DAT_0052e5d8 + 0xb6);
    break;
  default:
    goto switchD_00499617_caseD_22;
  case 0x24:
    uVar5 = (uint)DAT_0052f73a;
    break;
  case 0x25:
    if (param_2 != '\0') {
      return;
    }
    piVar4 = FUN_0044fa63();
    *param_3 = 0;
    if (piVar4 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar4 + 8))(piVar4);
    bVar2 = FUN_0044dfe8((undefined4 *)&DAT_00524e30);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      return;
    }
    *param_3 = 1;
    return;
  case 0x26:
    uVar5 = 0;
    if (param_2 != '\0') {
      return;
    }
    break;
  case 0x27:
    if (param_2 != '\0') {
      FUN_004ec0db('\x01' - (*param_3 == 0));
      return;
    }
    uVar5 = (uint)DAT_0052f72b;
  }
  *param_3 = uVar5;
switchD_00499617_caseD_22:
  return;
}


