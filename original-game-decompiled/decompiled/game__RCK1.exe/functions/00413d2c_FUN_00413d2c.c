
/* ==== FUN_00413d2c @ 00413d2c ==== 
 * signature: undefined __stdcall FUN_00413d2c(int * param_1)
 * body: 00413d2c-00413eda
 */

void FUN_00413d2c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  
  piVar1 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    FUN_004142af(param_1);
    break;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0xc;
    break;
  case 2:
    FUN_004142e0(param_1);
    break;
  default:
    FUN_0041915d(param_1);
    break;
  case 5:
  case 8:
    cVar3 = FUN_0041532a(piVar1);
    if (cVar3 == '\0') {
      FUN_0041915d(param_1);
    }
    else {
      FUN_00414144(param_1);
    }
    break;
  case 9:
    cVar3 = FUN_0041532a(piVar1);
    if (cVar3 != '\0') {
      if ((*(byte *)(piVar1 + 3) & 4) != 0) {
        FUN_0041431e(param_1);
      }
      FUN_00415e3d(param_1);
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    FUN_00420522(param_1);
    break;
  case 0xd:
  case 0xe:
    FUN_00413f8f(param_1);
    break;
  case 0x10:
    uVar4 = FUN_00414343((int)piVar1);
    *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
    FUN_0041915d(param_1);
    break;
  case 0x11:
    FUN_004143a2((int)piVar1);
    piVar1[1] = 0;
    piVar1[5] = *(int *)((int)param_1 + 10);
    break;
  case 0x12:
    FUN_004140b3(param_1);
    break;
  case 0x13:
    FUN_00413fdd(param_1);
    break;
  case 0x14:
    FUN_00414010(param_1);
    break;
  case 0x18:
    FUN_004140cf(param_1);
    break;
  case 0x19:
    uVar4 = FUN_00419793((short *)(piVar1 + 6));
    *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
    break;
  case 0x1a:
    iVar5 = piVar1[7];
    piVar2 = *(int **)((int)param_1 + 0x16);
    *piVar2 = piVar1[6];
    piVar2[1] = iVar5;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x25:
    FUN_00419a11(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar5 = FUN_0041387a(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
    }
    break;
  case 0x26:
    FUN_0041915d(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf821) {
      iVar5 = FUN_00413c76(param_1[1],*(int *)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
    }
    break;
  case 0x2e:
    sStack_6 = (short)((uint)piVar1[7] >> 0x10);
    sStack_a = (short)((uint)piVar1[6] >> 0x10);
    local_c = (short)piVar1[6];
    local_8 = (short)piVar1[7];
    piVar1 = *(int **)((int)param_1 + 10);
    *piVar1 = ((int)local_8 - (int)local_c) / 2;
    piVar1[1] = ((int)sStack_6 - (int)sStack_a) / 2;
  }
  return;
}


