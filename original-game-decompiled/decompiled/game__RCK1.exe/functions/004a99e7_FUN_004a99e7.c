
/* ==== FUN_004a99e7 @ 004a99e7 ==== 
 * signature: undefined4 __stdcall FUN_004a99e7(int param_1, int * param_2)
 * body: 004a99e7-004a9a19
 */

undefined4 FUN_004a99e7(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x12) == -1) {
    uVar1 = 0x80040050;
  }
  else {
    if (*(int *)(param_1 + 0x1a) == 0) {
      iVar2 = FUN_0050506e(*(uint **)(param_1 + 8));
      *param_2 = iVar2;
    }
    else {
      *param_2 = *(int *)(param_1 + 0x1a);
    }
    uVar1 = 0;
  }
  return uVar1;
}


