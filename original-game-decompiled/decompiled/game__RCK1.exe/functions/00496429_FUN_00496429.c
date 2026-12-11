
/* ==== FUN_00496429 @ 00496429 ==== 
 * signature: undefined __stdcall FUN_00496429(undefined4 * param_1)
 * body: 00496429-0049645e
 */

void FUN_00496429(undefined4 *param_1)

{
  int *piVar1;
  
  if (*(char *)(DAT_0052f752 + 0x5f2b) == '\0') {
    piVar1 = *(int **)(DAT_0052f752 + 8);
  }
  else {
    piVar1 = *(int **)(DAT_0052f752 + 0xc);
  }
  FUN_004e9167(piVar1,*(int *)(DAT_0052f752 + 0xfac),0,param_1);
  return;
}


