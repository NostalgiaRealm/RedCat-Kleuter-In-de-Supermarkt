
/* ==== FUN_0043b576 @ 0043b576 ==== 
 * signature: undefined __stdcall FUN_0043b576(undefined4 * param_1, undefined4 * param_2)
 * body: 0043b576-0043b5eb
 */

void FUN_0043b576(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[1] = param_2[1];
  *param_1 = *param_2;
  *(undefined2 *)((int)param_1 + 0x5f1a) = *(undefined2 *)((int)param_2 + 0x5f1a);
  uVar1 = FUN_0043bbf5((int)param_1);
  *(char *)((int)param_1 + 0x5f33) = (char)uVar1;
  puVar3 = param_2 + 6;
  puVar4 = param_1 + 6;
  for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_2 + 0x3ea;
  puVar4 = param_1 + 0x3ea;
  for (iVar2 = 0x3e4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_2 + 0x7ce;
  puVar4 = param_1 + 0x7ce;
  for (iVar2 = 0x3e4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


