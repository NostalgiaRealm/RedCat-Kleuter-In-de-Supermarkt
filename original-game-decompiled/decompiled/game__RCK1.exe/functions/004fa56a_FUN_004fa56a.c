
/* ==== FUN_004fa56a @ 004fa56a ==== 
 * signature: undefined4 __stdcall FUN_004fa56a(uint param_1, undefined4 * param_2)
 * body: 004fa56a-004fa5eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004fa56a(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)((int)param_2 + 0x9e);
  *(uint *)((int)param_2 + 0x8e) = param_1;
  *puVar1 = 2;
  bVar3 = FUN_004fa279(param_1);
  if (bVar3 == 0) {
    iVar4 = FUN_00417827(param_1);
    *(int *)((int)param_2 + 0x9a) = iVar4;
    uVar5 = 0;
    if ((iVar4 != 0) && (uVar5 = FUN_0044d470(*(int **)(iVar4 + 0x18),param_2), uVar5 == 0)) {
      *puVar1 = 1;
      return 1;
    }
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    piVar2 = (int *)((int)param_2 + 0x8a);
    *puVar1 = 0;
    *piVar2 = (int)&DAT_00532b38;
    _DAT_00532b66 = param_1;
    *(undefined4 *)((int)param_2 + 0x9a) = 0;
    uVar5 = CONCAT31((int3)((uint)piVar2 >> 8),1);
    *(undefined4 *)(*piVar2 + 0x32) = 0;
  }
  return uVar5;
}


