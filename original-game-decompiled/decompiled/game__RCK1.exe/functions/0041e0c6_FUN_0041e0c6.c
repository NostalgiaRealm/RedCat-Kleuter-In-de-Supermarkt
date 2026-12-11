
/* ==== FUN_0041e0c6 @ 0041e0c6 ==== 
 * signature: undefined __stdcall FUN_0041e0c6(int * param_1)
 * body: 0041e0c6-0041e376
 */

void FUN_0041e0c6(int *param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  short sVar5;
  byte bVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  size_t sVar10;
  undefined4 uVar11;
  
  bVar6 = FUN_004fa279(param_1[1]);
  iVar3 = *param_1;
  sVar5 = DAT_0052f748;
  switch((short)param_1[2]) {
  case 0:
    sVar10 = *(size_t *)((int)param_1 + 0x16);
    iVar8 = FUN_00422dfd(*(int *)((int)param_1 + 10));
    if (6 < (int)sVar10) {
      sVar10 = 6;
    }
    if (iVar8 < 0x4be) {
      sVar10 = 4;
    }
    DAT_0052f748 = FUN_00422ba9(*(int **)((int)param_1 + 10),(void *)(iVar3 + 0x30),sVar10);
    uVar7 = FUN_005048c8(*(undefined2 *)(iVar3 + 0x34));
    *(undefined2 *)(iVar3 + 0x34) = uVar7;
    if (iVar8 < 0x4be) {
      *(short *)(iVar3 + 0x34) = *(char *)(iVar3 + 0x30) * 0xf;
    }
    *(int *)((int)param_1 + 0x16) = *(int *)((int)param_1 + 0x16) - sVar10;
    bVar6 = FUN_004fa279(param_1[1]);
    if ((bVar6 != 0) || (*(int *)((int)param_1 + 0x16) < 1)) {
      *(undefined4 *)(iVar3 + 0x14) = 0;
      return;
    }
    goto LAB_0041e36b;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    if (bVar6 == 0) {
      FUN_0042180a(param_1);
    }
    *(int *)((int)param_1 + 0x1a) = *(int *)((int)param_1 + 0x1a) + 6;
    break;
  case 2:
    puVar1 = (undefined2 *)(iVar3 + 0x34);
    uVar7 = FUN_005048c8(*puVar1);
    *puVar1 = uVar7;
    DAT_0052f748 = FUN_00422783(*(int **)((int)param_1 + 10),(undefined1 *)(iVar3 + 0x30),6);
    uVar7 = FUN_005048c8(*puVar1);
    *puVar1 = uVar7;
    sVar5 = 0;
    if (DAT_0052f748 != 0) {
      return;
    }
    goto joined_r0x0041e1f2;
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xc:
  case 0x15:
  case 0x16:
  case 0x19:
  case 0x1d:
  case 0x20:
    goto joined_r0x0041e1f2;
  default:
    FUN_0041915d(param_1);
    break;
  case 0xb:
joined_r0x0041e1f2:
    DAT_0052f748 = sVar5;
    if (bVar6 != 0) {
      return;
    }
    goto LAB_0041e36b;
  case 0xd:
    piVar2 = (int *)((int)param_1 + 10);
    *(undefined4 *)*piVar2 = 0;
    if (bVar6 == 0) {
      *(undefined4 *)*piVar2 = 0x584d4544;
      *(undefined4 *)(*piVar2 + 4) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x4354726e;
    break;
  case 0xf:
  case 0x26:
    if (bVar6 != 0) {
      FUN_0041915d(param_1);
      return;
    }
    goto LAB_0041e36b;
  case 0x10:
    if (bVar6 != 0) {
      FUN_0041915d(param_1);
      return;
    }
    goto LAB_0041e36b;
  case 0x11:
    if (*(int *)((int)param_1 + 10) == 0) {
      *(undefined1 *)(iVar3 + 0x33) = 3;
      *(undefined1 *)(iVar3 + 0x30) = 0;
      *(undefined1 *)(iVar3 + 0x31) = 0;
      *(undefined1 *)(iVar3 + 0x32) = 1;
      FUN_0041885f(param_1);
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    else {
      FUN_0042180a(param_1);
      *(undefined1 *)(iVar3 + 0x33) = 0;
    }
    break;
  case 0x12:
    if (bVar6 != 0) {
      FUN_0041915d(param_1);
      return;
    }
    goto LAB_0041e36b;
  case 0x13:
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    uVar9 = FUN_004e9afd(6,0x4354726e,iVar3 + 0x30);
    DAT_0052f748 = (short)uVar9;
    if (DAT_0052f748 == 0) {
      if (bVar6 == 0) {
        FUN_0042180a(param_1);
      }
      else {
        FUN_0041861c((undefined4 *)*param_1);
      }
    }
    if (DAT_0052f748 == 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
    }
    break;
  case 0x14:
    puVar4 = *(uint **)((int)param_1 + 10);
    sVar10 = FUN_004a8dd7((int)puVar4);
    if (6 < (int)sVar10) {
      sVar10 = 6;
    }
    FID_conflict__memcpy((void *)(iVar3 + 0x30),(void *)*puVar4,sVar10);
    FUN_00504cea(puVar4);
    bVar6 = FUN_004fa279(param_1[1]);
    if (bVar6 != 0) {
      FUN_004187d2((int *)*param_1,param_1[1]);
      *(undefined4 *)(iVar3 + 0x14) = 0;
      return;
    }
    goto LAB_0041e36b;
  case 0x18:
    if (bVar6 != 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
      return;
    }
    goto LAB_0041e36b;
  case 0x1a:
    FUN_0041915d(param_1);
    break;
  case 0x1b:
  case 0x1e:
    break;
  case 0x25:
    FUN_0041915d(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      uVar11 = FUN_0041df3e(param_1);
      *(undefined4 *)((int)param_1 + 0x1a) = uVar11;
    }
    break;
  case 0x2a:
    if (bVar6 != 0) {
      FUN_0041e07f(param_1);
      return;
    }
LAB_0041e36b:
    FUN_0042180a(param_1);
  }
  return;
}


