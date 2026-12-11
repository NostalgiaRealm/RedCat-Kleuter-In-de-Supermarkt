
/* ==== FUN_0042180a @ 0042180a ==== 
 * signature: undefined __stdcall FUN_0042180a(int * param_1)
 * body: 0042180a-00421939
 */

void FUN_0042180a(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  switch((short)param_1[2]) {
  case 0:
    FUN_004220f9(param_1);
    break;
  case 1:
    iVar1 = FUN_004222ad(param_1);
    *(int *)((int)param_1 + 0x1a) = iVar1;
    break;
  case 2:
    FUN_0042231b(param_1);
    break;
  case 3:
    FUN_00421cd6(param_1,*(int **)((int)param_1 + 10));
    break;
  case 4:
    FUN_00421ddf(param_1,*(int **)((int)param_1 + 10));
    break;
  default:
    FUN_0041915d(param_1);
    break;
  case 10:
    FUN_00420522(param_1);
    break;
  case 0xb:
    FUN_00421f34(param_1);
    break;
  case 0xc:
    FUN_00417eda(param_1,0x10);
    break;
  case 0xd:
    FUN_00421fef((int)param_1);
    break;
  case 0xe:
    FUN_0042200a((int)param_1);
    break;
  case 0xf:
    FUN_00421afb(param_1);
    break;
  case 0x10:
    FUN_00422018(param_1);
    break;
  case 0x11:
    FUN_00421a5d(param_1);
    break;
  case 0x15:
    FUN_00421f05(param_1);
    break;
  case 0x16:
    FUN_00421ecb(param_1);
    break;
  case 0x18:
    FUN_0042206f(param_1);
    break;
  case 0x19:
    FUN_00421caf(param_1);
    break;
  case 0x1a:
    FUN_00421fa6(param_1);
    break;
  case 0x25:
    iVar1 = FUN_00422425(param_1);
    *(int *)((int)param_1 + 0x1a) = iVar1;
    if (iVar1 == -0x7ffbf82b) {
      FUN_0041915d(param_1);
    }
    break;
  case 0x26:
    iVar1 = FUN_00422457(param_1);
    *(int *)((int)param_1 + 0x1a) = iVar1;
    if (iVar1 == -0x7ffbf821) {
      FUN_0041915d(param_1);
    }
    break;
  case 0x2d:
    uVar2 = FUN_00422477(param_1);
    *(undefined4 *)((int)param_1 + 0x1a) = uVar2;
    break;
  case 0x2e:
    FUN_0042248b(param_1);
    break;
  case 0x2f:
    FUN_004224bd(param_1);
  }
  return;
}


