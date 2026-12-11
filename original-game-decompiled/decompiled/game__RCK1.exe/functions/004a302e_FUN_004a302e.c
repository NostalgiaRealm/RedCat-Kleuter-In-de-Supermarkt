
/* ==== FUN_004a302e @ 004a302e ==== 
 * signature: undefined4 __stdcall FUN_004a302e(int param_1, uint param_2)
 * body: 004a302e-004a3127
 */

undefined4 FUN_004a302e(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  undefined1 local_1;
  
  local_1 = true;
  puVar1 = *(uint **)(param_1 + 4);
  if (0x808 < (int)param_2) {
    param_2 = 0x808;
  }
  if ((int)param_2 < 1) {
    sVar6 = 0;
  }
  else {
    uVar5 = *puVar1;
    if (*(uint *)(uVar5 + 6) == param_2) goto LAB_004a311a;
    sVar6 = (short)((int)(param_2 + ((int)param_2 >> 0x1f & 7U)) >> 3) + -2;
  }
  FUN_005050ac(puVar1);
  FUN_00504d1c((int *)(*puVar1 + 10),param_2);
  uVar4 = FUN_004a9224();
  FUN_00504d1c((int *)(*puVar1 + 0xe),param_2);
  if ((short)uVar4 == 0) {
    bVar3 = false;
    uVar4 = FUN_004a9224();
    if ((short)uVar4 != 0) goto LAB_004a30b2;
  }
  else {
LAB_004a30b2:
    bVar3 = true;
  }
  FUN_00504d1c((int *)(*puVar1 + 0x12),param_2);
  if (bVar3) {
LAB_004a30d1:
    bVar3 = true;
  }
  else {
    bVar3 = false;
    uVar4 = FUN_004a9224();
    if ((short)uVar4 != 0) goto LAB_004a30d1;
  }
  FUN_005050d2(puVar1);
  if (bVar3) {
    sVar6 = 0;
    param_2 = 0;
  }
  local_1 = !bVar3;
  uVar2 = *puVar1;
  *(uint *)(uVar2 + 6) = param_2;
  *(short *)(uVar2 + 4) = sVar6;
  *(short *)(**(int **)(*puVar1 + 0xe) + 6) = sVar6;
  *(short *)(**(int **)(*puVar1 + 10) + 6) = sVar6;
  uVar5 = *puVar1;
  *(short *)(**(int **)(uVar5 + 0x12) + 6) = sVar6;
  *(bool *)(uVar2 + 0x18) = bVar3;
LAB_004a311a:
  return CONCAT31((int3)(uVar5 >> 8),local_1);
}


