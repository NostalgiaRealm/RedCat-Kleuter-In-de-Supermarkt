
/* ==== FUN_00418ae2 @ 00418ae2 ==== 
 * signature: undefined __stdcall FUN_00418ae2(undefined4 * param_1)
 * body: 00418ae2-00418b7a
 */

void FUN_00418ae2(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)*param_1;
  if (*(short *)((int)param_1 + 6) != 0) {
    puVar3 = (undefined4 *)FUN_00414a43((short)param_1[1]);
    if ((puVar3 != (undefined4 *)0x0) && ((undefined4 *)*puVar3 != (undefined4 *)0x0)) {
      FUN_0045e268((int)piVar1,(undefined4 *)*puVar3);
    }
    piVar2 = (int *)*piVar1;
    if (((puVar3 != (undefined4 *)0x0) && (puVar3[1] != 0)) && (piVar2 != (int *)0x0)) {
      FUN_00491e0e(DAT_0052f74a,*(uint **)(*piVar2 + 4));
      *(undefined4 *)(*piVar2 + 4) = 0;
    }
    FUN_00415736(piVar1,0);
    FUN_004156aa(piVar1,0);
  }
  *(undefined2 *)(param_1 + 2) = 0x10;
  FUN_00417dfb(param_1);
  FUN_0041592f((uint *)*piVar1);
  FUN_00416394(param_1[1],(void *)*param_1);
  FUN_00439dd6(DAT_0052f752,param_1[1]);
  return;
}


