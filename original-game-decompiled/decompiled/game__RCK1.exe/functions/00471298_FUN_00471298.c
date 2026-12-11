
/* ==== FUN_00471298 @ 00471298 ==== 
 * signature: uint __stdcall FUN_00471298(int param_1, short param_2)
 * body: 00471298-004712fb
 */

uint FUN_00471298(int param_1,short param_2)

{
  uint uVar1;
  
  if (DAT_005371d4 == '\0') {
    uVar1 = FUN_0049a515((byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8)),
                         (ushort *)(param_1 + 0x18));
    if ((short)uVar1 == param_2) {
      uVar1 = (uint)(short)*(ushort *)(param_1 + 0x18);
      if ((int)uVar1 <= *(int *)(param_1 + 0x10)) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar1;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uVar1;
        goto LAB_004712f0;
      }
    }
  }
  else {
    uVar1 = (uint)*(byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8));
    if (uVar1 == (int)param_2) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
LAB_004712f0:
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}


