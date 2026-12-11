
/* ==== FUN_0041c860 @ 0041c860 ==== 
 * signature: undefined __stdcall FUN_0041c860(int * param_1)
 * body: 0041c860-0041c9ae
 */

void FUN_0041c860(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint *local_8;
  
  piVar1 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 4:
    cVar2 = FUN_0041532a(piVar1);
    if (cVar2 == '\0') {
      FUN_0041915d(param_1);
    }
    break;
  default:
    FUN_0041915d(param_1);
    break;
  case 8:
    cVar2 = FUN_0041532a(piVar1);
    if (cVar2 == '\0') {
      FUN_0041915d(param_1);
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    cVar2 = FUN_0041532a(piVar1);
    if (cVar2 == '\0') {
      FUN_00420522(param_1);
    }
    else {
      FUN_0041915d(param_1);
    }
    break;
  case 0xd:
    uVar4 = FUN_0041c827((short)*(char *)((int)piVar1 + 0xe));
    **(undefined4 **)((int)param_1 + 10) = uVar4;
    uVar4 = 0;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    goto LAB_0041c9a4;
  case 0xe:
    uVar4 = FUN_0041c827((short)*(char *)((int)piVar1 + 0xe));
    goto LAB_0041c9a4;
  case 0x11:
    FUN_0041915d(param_1);
    break;
  case 0x13:
    cVar2 = FUN_0041532a(piVar1);
    if (cVar2 == '\0') {
      iVar5 = 1;
      iVar3 = FUN_0041c827((short)*(char *)((int)piVar1 + 0xe));
      FUN_00418660(param_1,(uint *)piVar1[5],iVar3,iVar5);
    }
    else {
      local_8 = (uint *)FUN_00504cda(1);
      iVar5 = 1;
      iVar3 = FUN_0041c827((short)*(char *)((int)piVar1 + 0xe));
      FUN_00418660(param_1,local_8,iVar3,iVar5);
      FUN_00435af9(&local_8);
    }
    break;
  case 0x14:
    FUN_0041915d(param_1);
    break;
  case 0x18:
    cVar2 = FUN_0041532a(piVar1);
    if (cVar2 != '\0') {
      FUN_0041915d(param_1);
      return;
    }
    if (((int *)piVar1[5] != (int *)0x0) && (*(int *)piVar1[5] != 0)) {
      FUN_0041915d(param_1);
      return;
    }
    uVar4 = FUN_0041806b(param_1);
LAB_0041c9a4:
    *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
  }
  return;
}


