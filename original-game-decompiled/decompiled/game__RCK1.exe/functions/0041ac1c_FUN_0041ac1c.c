
/* ==== FUN_0041ac1c @ 0041ac1c ==== 
 * signature: undefined __stdcall FUN_0041ac1c(int * param_1)
 * body: 0041ac1c-0041adbd
 */

void FUN_0041ac1c(int *param_1)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_44 [6];
  undefined1 local_2c [40];
  
  puVar7 = (undefined4 *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    sVar4 = *(size_t *)((int)param_1 + 0x16);
    if (0xe < (int)sVar4) {
      sVar4 = 0xe;
    }
    DAT_0052f748 = FUN_00422ba9(*(int **)((int)param_1 + 10),puVar7 + 6,sVar4);
    FUN_0041ab56((int)puVar7);
    break;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0xe;
    break;
  case 2:
    puVar8 = local_44;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_0041ab56((int)local_44);
    DAT_0052f748 = FUN_00422783(*(int **)((int)param_1 + 10),local_2c,0xe);
    break;
  default:
    FUN_0041915d(param_1);
    break;
  case 8:
    FUN_004044d6(param_1);
    if (DAT_0052f748 != 0) {
      *(byte *)(puVar7 + 3) = *(byte *)(puVar7 + 3) | 0x40;
    }
    break;
  case 10:
  case 0xc:
    break;
  case 0xb:
    FUN_0041a9f6(param_1);
    break;
  case 0xd:
    **(undefined4 **)((int)param_1 + 10) = 0x4d4f5649;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x4d4f5649;
    break;
  case 0x10:
    FUN_004214ac(param_1[1]);
    FUN_0040461a(param_1);
    *(byte *)((int)puVar7 + 0xd) = *(byte *)((int)puVar7 + 0xd) & 0xf7;
    break;
  case 0x12:
    FUN_00418988(param_1);
    *(undefined4 *)((int)puVar7 + 0x26) = 0;
    *(undefined4 *)((int)puVar7 + 0x2a) = 0;
    break;
  case 0x13:
    FUN_0041aad4(param_1);
    break;
  case 0x14:
    FUN_0041ab14(param_1);
    break;
  case 0x18:
    FUN_00404578(param_1);
    break;
  case 0x19:
    uVar5 = FUN_00419793((short *)(puVar7 + 6));
    *(undefined4 *)((int)param_1 + 0x1a) = uVar5;
    break;
  case 0x1a:
    uVar5 = puVar7[7];
    puVar8 = *(undefined4 **)((int)param_1 + 0x16);
    *puVar8 = puVar7[6];
    puVar8[1] = uVar5;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x25:
    FUN_00419a11(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar6 = FUN_0041abb0(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar6;
    }
    break;
  case 0x2e:
    sVar1 = *(short *)((int)puVar7 + 0x1e);
    sVar2 = *(short *)((int)puVar7 + 0x1a);
    piVar3 = *(int **)((int)param_1 + 10);
    *piVar3 = ((int)*(short *)(puVar7 + 7) - (int)*(short *)(puVar7 + 6)) / 2;
    piVar3[1] = ((int)sVar1 - (int)sVar2) / 2;
  }
  return;
}


