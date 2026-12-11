
/* ==== FUN_00412a59 @ 00412a59 ==== 
 * signature: short __stdcall FUN_00412a59(undefined4 * param_1, short param_2, short param_3)
 * body: 00412a59-00412ac9
 */

short FUN_00412a59(undefined4 *param_1,short param_2,short param_3)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  
  if (param_3 != -1) {
    piVar1 = *(int **)(*(short *)(param_2 * 0x18 + 8 + *(int *)*param_1) * 0x168 + *DAT_0052b1c0 +
                      -0x1a);
    if ((piVar1 != (int *)0x0) && (-1 < param_3)) {
      iVar2 = *piVar1;
      if ((int)param_3 < *(int *)(iVar2 + 8)) {
        sVar3 = FUN_004b4bf0(param_1,*(short *)(param_3 * 6 + 0x14 + iVar2));
        return sVar3;
      }
    }
    param_2 = 0;
  }
  return param_2;
}


