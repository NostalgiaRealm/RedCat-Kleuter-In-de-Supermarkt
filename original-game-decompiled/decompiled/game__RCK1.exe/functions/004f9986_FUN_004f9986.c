
/* ==== FUN_004f9986 @ 004f9986 ==== 
 * signature: undefined __stdcall FUN_004f9986(short param_1, short param_2)
 * body: 004f9986-004f99dd
 */

void FUN_004f9986(short param_1,short param_2)

{
  int iVar1;
  
  if (*(int *)(DAT_0052f752 + 0x5f00) != 0) {
    if (DAT_0052f73b != '\0') {
      iVar1 = FUN_00417827(*(undefined4 *)(DAT_0052f752 + 0x5f0e));
      FUN_004df79e((uint *)(iVar1 + 0x1e));
    }
    FUN_00436cc6((int)param_1,(int)param_2,*(int **)(DAT_0052f752 + 0x5f00));
    if (DAT_0052f73b != '\0') {
      FUN_00435a1b();
    }
  }
  return;
}


