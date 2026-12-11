
/* ==== FUN_004e3bbf @ 004e3bbf ==== 
 * signature: bool __fastcall FUN_004e3bbf(void * param_1)
 * body: 004e3bbf-004e3c56
 */

bool __fastcall FUN_004e3bbf(void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)((int)param_1 + 0x34);
  piVar2 = (int *)((int)param_1 + 0x3c);
  *puVar1 = 0;
  if (*piVar2 != 0) {
    *piVar2 = 0;
  }
  piVar3 = (int *)((int)param_1 + 0x28);
  while (*(int *)(*piVar3 + 0x28) != 0) {
    iVar6 = *(int *)(*piVar3 + 0x14);
    if (iVar6 == 0) {
      return false;
    }
    *piVar3 = iVar6;
  }
  piVar4 = (int *)*piVar3;
  if (piVar4[4] == *piVar4) {
    if (piVar4[5] == 0) {
      return false;
    }
    *piVar3 = piVar4[5];
  }
  piVar3 = (int *)*piVar3;
  uVar5 = *(uint *)((int)param_1 + 0x48);
  if ((uint)(*piVar3 - piVar3[4]) < uVar5) {
    if (*piVar2 == 0) {
      *piVar2 = *(int *)((int)param_1 + 0x40);
    }
    if (piVar3[2] != 0) goto LAB_004e3c40;
    if (piVar3[5] == 0) {
      *puVar1 = 1;
      goto LAB_004e3c40;
    }
  }
  else if (((*piVar3 - piVar3[4] != uVar5) || (piVar3[2] != 0)) ||
          (iVar6 = piVar3[5], *puVar1 = 1, iVar6 == 0)) goto LAB_004e3c40;
  *puVar1 = 0;
LAB_004e3c40:
  *(uint *)((int)param_1 + 0x2c) = uVar5;
  iVar6 = FUN_004e3c57(param_1,uVar5);
  return (bool)('\x01' - (iVar6 == 0));
}


