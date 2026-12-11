
/* ==== FUN_0041fb16 @ 0041fb16 ==== 
 * signature: undefined __stdcall FUN_0041fb16(int * param_1)
 * body: 0041fb16-0041ff8a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041fb16(int *param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  short sVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  size_t sVar10;
  char cVar11;
  int local_54 [6];
  undefined1 local_3c [40];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  piVar6 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    sVar10 = *(size_t *)((int)param_1 + 0x16);
    if (0x1e < (int)sVar10) {
      sVar10 = 0x1e;
    }
    DAT_0052f748 = FUN_00422ba9(*(int **)((int)param_1 + 10),piVar6 + 6,sVar10);
    FUN_0041f67d((int)piVar6);
    if (sVar10 == 0x1e) {
      uVar3 = FUN_005048c8((short)piVar6[0xd]);
      *(undefined2 *)(piVar6 + 0xd) = uVar3;
    }
    if (*(char *)((int)piVar6 + 0x1b) != '\0') {
      if ((int)*(short *)((int)piVar6 + 0x2a) - (int)*(short *)((int)piVar6 + 0x26) !=
          (int)*(short *)((int)piVar6 + 0x2e)) {
        *(short *)((int)piVar6 + 0x2a) =
             *(short *)((int)piVar6 + 0x2e) + *(short *)((int)piVar6 + 0x26);
      }
    }
    break;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x1c;
    break;
  case 2:
    if ((int *)piVar6[4] != (int *)0x0) {
      *(undefined2 *)(piVar6 + 7) = *(undefined2 *)(*(int *)piVar6[4] + 0x3a);
    }
    piVar9 = local_54;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar9 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar9 = piVar9 + 1;
    }
    FUN_0041f67d((int)local_54);
    DAT_0052f748 = FUN_00422783(*(int **)((int)param_1 + 10),local_3c,0x1c);
    break;
  case 3:
    FUN_0041915d(param_1);
    if (piVar6[5] != 0) {
      FUN_0041e600(param_1);
    }
    break;
  case 4:
    if (DAT_00533698 == '\0') {
      iVar8 = FUN_00414a43((short)param_1[1]);
      piVar9 = *(int **)(iVar8 + 10);
      FUN_00463ad7(piVar9,param_1[1]);
      local_8 = piVar9;
    }
    iVar8 = 1;
    cVar11 = '\x01';
    puVar5 = (uint *)FUN_0041e40e((int *)piVar6[4]);
    FUN_004184e7(param_1,*(int **)((int)param_1 + 10),puVar5,cVar11,iVar8);
    if (DAT_00533698 == '\0') {
      FUN_00463bb6(local_8,param_1[1]);
    }
    else if ((*(byte *)(*param_1 + 0xc) & 0x14) == 0) {
      FUN_00417faa(param_1[1],0x10);
    }
    break;
  default:
    FUN_0041915d(param_1);
    break;
  case 10:
  case 0xc:
  case 0x15:
  case 0x16:
    FUN_00420522(param_1);
    break;
  case 0xb:
    FUN_00420522(param_1);
    if ((*(byte *)((int)piVar6 + 0xd) & 8) != 0) {
      *(undefined4 *)(*(int *)piVar6[4] + 0x52) = DAT_00532b4e;
    }
    break;
  case 0xd:
    **(undefined4 **)((int)param_1 + 10) = 0x53545854;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x54455854;
    break;
  case 0xf:
    FUN_004f9d64(param_1[1]);
    FUN_0041915d(param_1);
    break;
  case 0x10:
    FUN_004214ac(param_1[1]);
    FUN_00435ade(piVar6 + 4);
    piVar6[5] = 0;
    *(byte *)((int)piVar6 + 0xd) = *(byte *)((int)piVar6 + 0xd) & 0xf7;
    break;
  case 0x11:
    FUN_0041885f(param_1);
    if (piVar6[5] == 0) {
      iVar8 = FUN_00504cda(0);
      piVar6[5] = iVar8;
    }
    FUN_00407bbd(param_1[1],'\x01');
    break;
  case 0x12:
    sVar4 = FUN_00418892(*(int **)((int)param_1 + 10),piVar6,param_1[1]);
    *(int *)((int)param_1 + 0x1a) = (int)sVar4;
    if (sVar4 == 0) {
      sVar4 = FUN_0041e7b4(piVar6 + 4);
      *(int *)((int)param_1 + 0x1a) = (int)sVar4;
      piVar6[5] = *(int *)(*(int *)piVar6[4] + 0x3e);
    }
    else {
      FUN_00416394(param_1[1],piVar6);
    }
    break;
  case 0x13:
    FUN_0041e755((int)piVar6);
    FUN_0041861c(piVar6);
    FUN_0041e797((int)piVar6);
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x14:
    FUN_00418879(param_1);
    FUN_0041e9d1(param_1);
    FUN_0041ea5c((int)piVar6);
    break;
  case 0x18:
    FUN_0041915d(param_1);
    if (piVar6[4] != 0) {
      piVar9 = (int *)((int)param_1 + 0x1a);
      iVar8 = FUN_00504d10(piVar6[4]);
      *piVar9 = *piVar9 + iVar8;
      piVar6 = (int *)FUN_004f3cfd((int *)piVar6[4]);
      if (piVar6 != (int *)0x0) {
        iVar8 = FUN_00504d10((int)piVar6);
        *piVar9 = *piVar9 + iVar8;
        iVar8 = FUN_00504d10(*(int *)(*piVar6 + 4));
        *piVar9 = *piVar9 + iVar8;
        iVar8 = FUN_00504d10(*(int *)(*piVar6 + 8));
        *piVar9 = *piVar9 + iVar8;
        iVar8 = FUN_00504d10(*(int *)(*piVar6 + 0x10));
        *piVar9 = *piVar9 + iVar8;
      }
    }
    break;
  case 0x1a:
    FUN_00407479((int)piVar6,7,(undefined4 *)((int)piVar6 + 0x26),(short *)&local_c);
    FUN_004dedc3((short *)&local_c,-local_c._2_2_,-(short)local_c);
    puVar2 = *(undefined4 **)((int)param_1 + 0x16);
    *puVar2 = local_c;
    puVar2[1] = local_8;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x21:
    piVar6 = *(int **)((int)param_1 + 10);
    FUN_0041915d(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar8 = FUN_0041eaab(param_1[1],piVar6);
      *(int *)((int)param_1 + 0x1a) = iVar8;
    }
    break;
  case 0x22:
    piVar6 = *(int **)((int)param_1 + 10);
    FUN_0041915d(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      uVar7 = FUN_0041ec3a(param_1[1],piVar6);
      *(uint *)((int)param_1 + 0x1a) = uVar7;
    }
    break;
  case 0x23:
    FUN_0041915d(param_1);
    break;
  case 0x24:
    FUN_0041915d(param_1);
    break;
  case 0x25:
    FUN_0041915d(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82a)) {
      iVar8 = FUN_0041f302(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar8;
    }
    break;
  case 0x26:
    FUN_0041915d(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf821) {
      iVar8 = FUN_0041f948(*(int *)((int)param_1 + 10),param_1[1],(int)piVar6);
      *(int *)((int)param_1 + 0x1a) = iVar8;
    }
    break;
  case 0x2b:
    local_14 = **(undefined4 **)((int)param_1 + 10);
    local_10 = (*(undefined4 **)((int)param_1 + 10))[1];
    psVar1 = (short *)((int)piVar6 + 0x26);
    FUN_004073e9((int)piVar6,7,&local_14,(short *)&local_c);
    *(undefined4 *)psVar1 = local_c;
    *(int **)((int)piVar6 + 0x2a) = local_8;
    FUN_004fb79e(param_1[1],'\x01');
    if (*(char *)((int)piVar6 + 0x1b) != '\0') {
      *(undefined4 *)psVar1 = local_c;
      *(int **)((int)piVar6 + 0x2a) = local_8;
      FUN_004fb759((int)piVar6);
    }
    *(short *)((int)piVar6 + 0x2e) = *(short *)((int)piVar6 + 0x2a) - *psVar1;
    _DAT_0052e6f2 = param_1[1];
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    break;
  case 0x2c:
    *(undefined4 *)((int)param_1 + 0x1a) = 2;
  }
  return;
}


