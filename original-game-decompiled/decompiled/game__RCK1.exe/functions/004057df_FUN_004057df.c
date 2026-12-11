
/* ==== FUN_004057df @ 004057df ==== 
 * signature: undefined __stdcall FUN_004057df(int * param_1, ushort * param_2)
 * body: 004057df-004059d6
 */

void FUN_004057df(int *param_1,ushort *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  undefined1 local_38 [44];
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_005280c8 != '\0') && (param_1 == DAT_0052dec0)) {
    return;
  }
  uVar4 = FUN_0040549c((int)local_38,param_1);
  if ((char)uVar4 == '\0') {
    return;
  }
  if (*(char *)(*param_1 + 0x49) == '\0') {
    local_c = *(undefined4 *)(DAT_00532b4e + 0x10);
    local_8 = *(undefined4 *)(DAT_00532b4e + 0x14);
    *(char *)(*param_1 + 0x49) = '\x01';
    FUN_0043429f(&local_c);
    uVar4 = FUN_004f6716();
    if ((char)uVar4 != '\0') {
      FUN_004be36d('\0');
    }
  }
  puVar1 = param_2 + 5;
  local_8 = *(undefined4 *)puVar1;
  FUN_004dda5b((short *)puVar1);
  uVar2 = *param_2;
  if (0xd < uVar2) {
    if (uVar2 != 0x6d) goto switchD_00405873_caseD_7;
LAB_004059b6:
    FUN_0040579f(param_1);
    goto switchD_00405873_caseD_7;
  }
  if (uVar2 == 0xd) {
    FUN_00405314(param_1);
    sVar5 = 0x16;
LAB_004059af:
    FUN_004f5891(sVar5);
  }
  else {
    switch(uVar2) {
    case 0:
      if (*(char *)(DAT_0052e5d8 + 0x9da) == '\0') {
        FUN_004f83f9();
        *(undefined1 *)(DAT_0052e5d8 + 0x9db) = 0;
      }
      break;
    case 1:
      FUN_004fffe1((int)DAT_00532b4e);
      FUN_004bed1b(DAT_0052f752);
      DAT_005280c8 = 1;
      DAT_0052dec0 = param_1;
      FUN_004f762b();
      DAT_005280c8 = '\0';
      iVar3 = *(int *)(param_2 + 1);
      if (iVar3 == 4) {
        FUN_004ff460((int)DAT_00532b4e,local_8);
        FUN_004f5891(0x15);
        break;
      }
      if (iVar3 != 5) {
        if (iVar3 != 6) {
          if ((6 < iVar3) && (iVar3 < 9)) {
            FUN_00500281(DAT_00532b4e,(short)iVar3,'\0');
            FUN_00405314(param_1);
            FUN_004f5891(0x16);
          }
          break;
        }
        goto LAB_004059b6;
      }
      FUN_00405628(param_1,DAT_00532b4e,*(undefined4 *)puVar1);
      FUN_00405314(param_1);
      sVar5 = 0x17;
      goto LAB_004059af;
    case 2:
      FUN_004f6dfb();
      break;
    case 3:
    case 5:
      FUN_004bed1b(DAT_0052f752);
      FUN_004f7a66();
      break;
    case 4:
      FUN_004f6e3e();
      break;
    case 6:
      FUN_004be5e9();
      FUN_0040571b(param_1,DAT_00532b4e);
      break;
    case 8:
      if ((param_2[7] & 1) == 0) {
        FUN_004f5891(0x12);
      }
      else {
        FUN_004f5891(0x11);
      }
    }
  }
switchD_00405873_caseD_7:
  DAT_00532c4c = local_8;
  FUN_0040555c(param_1,(int)local_38);
  return;
}


