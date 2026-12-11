
/* ==== FUN_004b7902 @ 004b7902 ==== 
 * signature: undefined __stdcall FUN_004b7902(int * param_1)
 * body: 004b7902-004b7947
 */

void FUN_004b7902(int *param_1)

{
  HDC pHVar1;
  
  if (*(int *)(*param_1 + 0x34) != 0) {
    *(int *)(DAT_0052bef4 + 10) = *(int *)(*param_1 + 0x34);
    DAT_0052bef8 = *(HDC *)(DAT_0052bef4 + 10);
    pHVar1 = *(HDC *)(*param_1 + 0x38);
    if ((pHVar1 != (HDC)0x0) && (pHVar1 != DAT_0052bef8)) {
      FUN_004b7678(pHVar1,DAT_0052bef8,0);
    }
  }
  return;
}


