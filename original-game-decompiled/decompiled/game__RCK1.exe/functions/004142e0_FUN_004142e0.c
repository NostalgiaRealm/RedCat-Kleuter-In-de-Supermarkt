
/* ==== FUN_004142e0 @ 004142e0 ==== 
 * signature: undefined __stdcall FUN_004142e0(undefined4 * param_1)
 * body: 004142e0-0041431d
 */

void FUN_004142e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_44 [6];
  undefined1 local_2c [40];
  
  puVar2 = (undefined4 *)*param_1;
  puVar3 = local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_004140f5((int)local_44);
  DAT_0052f748 = FUN_00422783(*(int **)((int)param_1 + 10),local_2c,0xc);
  return;
}


