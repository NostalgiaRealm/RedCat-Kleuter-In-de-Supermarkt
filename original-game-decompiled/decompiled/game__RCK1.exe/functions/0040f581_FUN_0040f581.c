
/* ==== FUN_0040f581 @ 0040f581 ==== 
 * signature: undefined __stdcall FUN_0040f581(int * param_1)
 * body: 0040f581-0040f5ac
 */

void FUN_0040f581(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*param_1 + 0x1e);
  if (iVar1 == 0) {
    uVar2 = FUN_0040f67b(*(short *)(*param_1 + 0x3e));
    FUN_0040f527(param_1,uVar2);
  }
  else {
    FUN_0040f35c(param_1,iVar1);
  }
  return;
}


