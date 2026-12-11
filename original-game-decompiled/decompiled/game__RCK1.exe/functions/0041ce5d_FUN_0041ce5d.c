
/* ==== FUN_0041ce5d @ 0041ce5d ==== 
 * signature: undefined __stdcall FUN_0041ce5d(int * param_1)
 * body: 0041ce5d-0041cf61
 */

void FUN_0041ce5d(int *param_1)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  
  switch((short)param_1[2]) {
  case 0:
  case 0x11:
    *(undefined4 *)(*param_1 + 0x38) = 0;
    *(undefined4 *)(*param_1 + 0x3c) = 0;
    FUN_00411fb6(param_1);
    break;
  default:
    FUN_00411fb6(param_1);
    break;
  case 4:
    FUN_00411fb6(param_1);
    if (*(int *)(*param_1 + 0x38) == 0) {
      FUN_0041cd45(param_1,*(int **)((int)param_1 + 10));
    }
    break;
  case 0xd:
    piVar1 = (int *)((int)param_1 + 10);
    *(undefined4 *)*piVar1 = 0x42495444;
    sVar3 = 1;
    if (*(int *)((int)param_1 + 0x16) == 0) {
      *(undefined4 *)(*piVar1 + 4) = 0x4f4c4544;
      sVar3 = 2;
    }
    *(undefined4 *)(*piVar1 + sVar3 * 4) = 0;
    break;
  case 0xf:
    FUN_0041cdcb(*param_1);
    FUN_00411fb6(param_1);
    break;
  case 0x12:
    iVar2 = *(int *)((int)param_1 + 10);
    uVar4 = FUN_00416997((short)((uint)*(undefined4 *)((int)param_1 + 0x16) >> 0x10),
                         (short)*(undefined4 *)((int)param_1 + 0x16));
    FUN_00411fb6(param_1);
    *(undefined4 *)(*param_1 + 0x38) = 0;
    FUN_0041cd80(param_1,iVar2,uVar4);
    break;
  case 0x13:
    FUN_00411fb6(param_1);
    FUN_0041cddd(param_1);
    break;
  case 0x14:
    FUN_0041ce20(param_1);
    break;
  case 0x1d:
    *(uint *)((int)param_1 + 0x1a) = (uint)(*(int *)((int)param_1 + 10) == 1);
    break;
  case 0x22:
    FUN_0041915d(param_1);
  }
  return;
}


