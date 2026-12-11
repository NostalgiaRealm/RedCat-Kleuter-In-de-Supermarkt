
/* ==== FUN_004fa99b @ 004fa99b ==== 
 * signature: undefined __stdcall FUN_004fa99b(undefined4 * param_1)
 * body: 004fa99b-004faa0c
 */

void FUN_004fa99b(undefined4 *param_1)

{
  int iVar1;
  
  if (*(char *)(DAT_0052f752 + 0x5f31) != '\0') {
    iVar1 = FUN_004b64e8(param_1 + 0x20);
    param_1[0x14] = iVar1;
  }
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    FUN_004fa043();
    *(undefined2 *)(*(int *)((int)param_1 + 0x8a) + 0x2e) = 0;
    *(undefined2 *)(*(int *)((int)param_1 + 0x8a) + 0x30) = 0;
  }
  else {
    FUN_0044da2c((int *)*param_1,param_1 + 1,param_1 + 9,param_1 + 0x16,param_1 + 0x11);
    FUN_004575f1(param_1 + 1);
    FUN_004575f1(param_1 + 9);
  }
  return;
}


