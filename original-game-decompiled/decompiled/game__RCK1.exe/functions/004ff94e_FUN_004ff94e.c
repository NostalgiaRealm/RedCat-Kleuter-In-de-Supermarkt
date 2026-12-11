
/* ==== FUN_004ff94e @ 004ff94e ==== 
 * signature: undefined __stdcall FUN_004ff94e(int param_1)
 * body: 004ff94e-004ff9ad
 */

void FUN_004ff94e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00537458 == param_1) {
    DAT_00537458 = 0;
  }
  if (*(char *)(param_1 + 0x6e) != '\0') {
    iVar1 = FUN_004feee0();
    FUN_004fe0fc(param_1,0,0,0);
    if (iVar1 == param_1) {
      do {
        param_1 = *(int *)(param_1 + 0x90);
        if (param_1 == 0) goto LAB_004ff99a;
      } while (*(char *)(param_1 + 0x6e) == '\0');
      FUN_005005bb(param_1);
LAB_004ff99a:
      iVar3 = 1;
      iVar2 = FUN_004feee0();
      FUN_004fe1e6(iVar1,iVar2,iVar3);
    }
  }
  return;
}


