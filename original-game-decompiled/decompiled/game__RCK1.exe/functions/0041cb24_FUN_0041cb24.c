
/* ==== FUN_0041cb24 @ 0041cb24 ==== 
 * signature: undefined __stdcall FUN_0041cb24(int * param_1)
 * body: 0041cb24-0041cc56
 */

void FUN_0041cb24(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_44 [6];
  undefined1 local_2c [40];
  
  switch((short)param_1[2]) {
  case 0:
    iVar2 = *param_1;
    if (*(uint *)((int)param_1 + 0x16) < 2) {
      *(undefined2 *)(iVar2 + 0x18) = 3;
    }
    else {
      DAT_0052f748 = FUN_00422ba9(*(int **)((int)param_1 + 10),(void *)(iVar2 + 0x18),2);
    }
    FUN_0041caaa(iVar2);
    *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) | 8;
    break;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 2;
    break;
  case 2:
    puVar3 = (undefined4 *)*param_1;
    puVar4 = local_44;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_0041caaa((int)local_44);
    DAT_0052f748 = FUN_00422783(*(int **)((int)param_1 + 10),local_2c,2);
    break;
  default:
    FUN_0041915d(param_1);
    break;
  case 8:
  case 10:
  case 0xc:
    break;
  case 0xd:
    iVar2 = 0;
    **(undefined4 **)((int)param_1 + 10) = 0;
    goto LAB_0041cc4b;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x53435249;
    break;
  case 0x11:
    FUN_0041915d(param_1);
    FUN_00415867((int *)*param_1,0,&DAT_005286a4,1);
    *(undefined2 *)(*param_1 + 0x18) = 3;
    break;
  case 0x13:
    FUN_0041c9f0(param_1);
    break;
  case 0x14:
    FUN_0041ca73(param_1);
    break;
  case 0x18:
    uVar1 = FUN_0050506e(*(uint **)*param_1);
    *(undefined4 *)((int)param_1 + 0x1a) = uVar1;
    if (*(uint **)(**(int **)*param_1 + 4) != (uint *)0x0) {
      iVar2 = FUN_0050506e(*(uint **)(**(int **)*param_1 + 4));
      *(int *)((int)param_1 + 0x1a) = *(int *)((int)param_1 + 0x1a) + iVar2;
    }
    break;
  case 0x25:
    FUN_0041915d(param_1);
    if (*(int *)((int)param_1 + 0x1a) != -0x7ffbf82b) {
      return;
    }
    iVar2 = FUN_0041cac1(param_1[1],*(int **)((int)param_1 + 10));
LAB_0041cc4b:
    *(int *)((int)param_1 + 0x1a) = iVar2;
  }
  return;
}


