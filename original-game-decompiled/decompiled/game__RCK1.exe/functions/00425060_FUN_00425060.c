
/* ==== FUN_00425060 @ 00425060 ==== 
 * signature: undefined __stdcall FUN_00425060(int param_1, undefined4 param_2)
 * body: 00425060-004250cb
 */

void FUN_00425060(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)(param_1 + 0x20) = 1;
  iVar2 = FUN_0042645d(param_1,2);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar2 + 8);
  iVar2 = FUN_0042645d(param_1,1);
  puVar1 = *(uint **)(iVar2 + 0x10);
  puVar3 = (undefined4 *)FUN_005050ac(puVar1);
  puVar4 = (undefined4 *)(param_1 + 0x20);
  puVar5 = puVar3;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3[2] = param_2;
  if (*(char *)(param_1 + 0x84) != '\0') {
    FUN_00424fc1(puVar3);
  }
  FUN_005050d2(puVar1);
  return;
}


