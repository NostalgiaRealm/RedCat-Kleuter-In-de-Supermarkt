
/* ==== FUN_0043234f @ 0043234f ==== 
 * signature: undefined __stdcall FUN_0043234f(int * param_1)
 * body: 0043234f-00432560
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043234f(int *param_1)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 unaff_EBP;
  undefined4 local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_c = FUN_004169b7(0);
  piVar1 = param_1 + 3;
  if (*piVar1 == 0) goto LAB_00432468;
  piVar2 = param_1 + 6;
  sVar3 = (short)*piVar2;
  if ((sVar3 == 0x12) || (sVar3 == 5)) goto LAB_00432468;
  bVar5 = false;
  switch(*(undefined1 *)(*piVar1 + 0xe)) {
  case 0:
  case 8:
  case 10:
    break;
  case 1:
    if (sVar3 != 0xc) goto joined_r0x004323a8;
  case 2:
  case 3:
  case 5:
  case 7:
  case 9:
  case 0xc:
  case 0xf:
switchD_0043239e_caseD_2:
    bVar5 = true;
    break;
  default:
joined_r0x004323a8:
    if ((sVar3 == 0) || (sVar3 == 1)) goto switchD_0043239e_caseD_2;
  }
  if (bVar5) {
    DAT_0052f748 = 0;
    local_c = *(undefined4 *)(*param_1 + 4);
    uVar7 = FUN_004200d2(local_c,&local_6);
    if ((char)uVar7 != '\0') goto LAB_00432468;
    cVar6 = FUN_004158e7((int *)*piVar1);
    if ((cVar6 == '\0') && (DAT_0052f748 != 0x1f6)) {
      DAT_0052f762 = 1;
      _DAT_0052f75c = DAT_0052f748;
    }
    if ((short)*piVar2 == 0) {
      if (DAT_0052f748 != 0x1f6) {
        return;
      }
      if ((*(short *)(DAT_0052e5d8 + 0x6e) == 2) && (*(char *)(*piVar1 + 0xe) != '\x02')) {
        FUN_00432316((int)param_1);
      }
    }
    if (DAT_0052f748 != 0x1f6) {
      return;
    }
    DAT_0052f748 = 0;
    if ((short)*piVar2 != 0xc) {
      DAT_0052f748 = 0;
      return;
    }
  }
  else {
LAB_00432468:
    if ((((short)param_1[6] == 0) && (iVar4 = *piVar1, iVar4 != 0)) &&
       ((*(ushort *)(iVar4 + 0xc) & 0x800) != 0)) {
      *(ushort *)(iVar4 + 0xc) = *(ushort *)(iVar4 + 0xc) & 0xbfff;
    }
  }
  piVar2 = param_1 + 5;
  switch(*piVar2) {
  case 1:
    FUN_00402520(param_1);
    break;
  case 2:
  case 3:
  case 4:
  case 0xc:
  case 0xd:
  case 0xe:
    FUN_00406dde(param_1);
    break;
  case 5:
  case 6:
    FUN_00406e30(param_1);
    break;
  case 7:
  case 8:
  case 9:
  case 10:
    FUN_0040832c(param_1);
    break;
  case 0xb:
    FUN_00406e3c(param_1);
    break;
  case 0x10:
    if (*piVar1 == 0) break;
    switch(*(undefined1 *)(*piVar1 + 0xe)) {
    case 1:
    case 0xd:
      FUN_00402520(param_1);
      break;
    case 2:
      FUN_00405208(param_1);
      break;
    case 3:
      *piVar2 = 7;
      FUN_0040832c(param_1);
      break;
    case 5:
      FUN_00406e3c(param_1);
      break;
    case 7:
      FUN_004322fc(param_1);
      break;
    case 8:
      FUN_00406d61(param_1);
      break;
    case 9:
      FUN_0040502e(param_1);
      break;
    case 10:
      FUN_00402fb8(param_1);
      break;
    case 0xc:
      *piVar2 = 0x11;
      goto switchD_0043249b_caseD_11;
    case 0xf:
      FUN_0040933c(param_1);
    }
    break;
  case 0x11:
switchD_0043249b_caseD_11:
    FUN_004071dd(param_1);
  }
  if (local_c._2_2_ != 0) {
    FUN_00420028(local_c,local_6);
  }
  return;
}


