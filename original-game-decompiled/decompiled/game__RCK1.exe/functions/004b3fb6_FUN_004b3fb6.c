
/* ==== FUN_004b3fb6 @ 004b3fb6 ==== 
 * signature: undefined __stdcall FUN_004b3fb6(short param_1)
 * body: 004b3fb6-004b400c
 */

void FUN_004b3fb6(short param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 1;
  if (0 < *(int *)(*DAT_0052b1c0 + 8)) {
    do {
      iVar1 = sVar2 * 0x168 + -0x154 + *DAT_0052b1c0;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
        FUN_00413759(*(int **)(iVar1 + 0x13a),param_1);
      }
      sVar2 = sVar2 + 1;
    } while ((int)sVar2 <= *(int *)(*DAT_0052b1c0 + 8));
  }
  return;
}


