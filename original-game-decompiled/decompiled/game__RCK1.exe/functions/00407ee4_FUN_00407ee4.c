
/* ==== FUN_00407ee4 @ 00407ee4 ==== 
 * signature: undefined __stdcall FUN_00407ee4(int param_1)
 * body: 00407ee4-00407f53
 */

void FUN_00407ee4(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(char *)(param_1 + 0x5f12) != '\0') && (*(int *)(param_1 + 0x5f00) != 0)) &&
     (uVar2 = FUN_0040830f(*(int *)(DAT_0052e5d8 + 0x82)), (char)uVar2 != '\0')) {
    iVar3 = FUN_00417896(*(undefined4 *)(param_1 + 0x5f0e));
    if (iVar3 != 0) {
      iVar3 = FUN_00417827(*(undefined4 *)(param_1 + 0x5f0e));
      cVar1 = FUN_004befa8((short)*(char *)(iVar3 + 0xe));
      if (cVar1 != '\0') {
        FUN_004eeea9(*(int **)(param_1 + 0x5f00));
        return;
      }
    }
    FUN_004f9b57(DAT_0052f752,0);
  }
  return;
}


