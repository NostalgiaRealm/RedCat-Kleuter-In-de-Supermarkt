
/* ==== FUN_004b7f57 @ 004b7f57 ==== 
 * signature: int __stdcall FUN_004b7f57(int * param_1)
 * body: 004b7f57-004b7fc2
 */

int FUN_004b7f57(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_1 == (int *)0x0) {
    *(undefined4 *)(DAT_00537970 + 2) = 0;
  }
  else {
    uVar1 = *(uint *)*param_1;
    if ((uVar1 == 0x7fff) || (((uVar1 & 0xffff0000) == 0 && ((uVar1 & 0x8000) != 0)))) {
      if (DAT_0052b2e4 == 0) {
        FUN_004b7e7c(*(int **)(DAT_00537970 + 2));
      }
      else {
        FUN_004b7e3e(*(int **)(DAT_00537970 + 2));
      }
    }
    else {
      iVar2 = FUN_004b7ec3(param_1);
    }
    if (iVar2 != 0) {
      *(int **)(DAT_00537970 + 2) = param_1;
    }
  }
  return iVar2;
}


