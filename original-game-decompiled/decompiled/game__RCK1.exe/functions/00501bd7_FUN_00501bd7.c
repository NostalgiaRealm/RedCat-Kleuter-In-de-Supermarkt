
/* ==== FUN_00501bd7 @ 00501bd7 ==== 
 * signature: undefined __stdcall FUN_00501bd7(int param_1)
 * body: 00501bd7-00501c50
 */

void FUN_00501bd7(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_14;
  int local_10;
  
  piVar1 = (int *)(param_1 + 0x10);
  FUN_00501d08((int *)(param_1 + 8));
  FUN_00501c51(piVar1);
  FUN_005019f9(DAT_00538554,&local_14);
  *piVar1 = *piVar1 - local_14;
  piVar1 = (int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - local_10;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar2 = FUN_004b663e(0x4e);
  *(int *)(param_1 + 0x20) = iVar2;
  iVar2 = FUN_004b663e(0x4f);
  *piVar1 = iVar2;
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 <= *(int *)(param_1 + 0x20)) {
    iVar2 = *(int *)(param_1 + 0x20);
  }
  *(int *)(param_1 + 0x20) = iVar2;
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) <= *piVar1) {
    iVar2 = *piVar1;
  }
  *piVar1 = iVar2;
  return;
}


