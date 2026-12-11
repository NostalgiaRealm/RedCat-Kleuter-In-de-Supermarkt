
/* ==== FUN_0041d0da @ 0041d0da ==== 
 * signature: undefined __stdcall FUN_0041d0da(int * param_1)
 * body: 0041d0da-0041d11a
 */

void FUN_0041d0da(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *param_1;
  if (*(uint **)(iVar2 + 0x34) != (uint *)0x0) {
    iVar3 = FUN_0050506e(*(uint **)(iVar2 + 0x34));
  }
  if (*(uint **)(iVar2 + 0x38) != (uint *)0x0) {
    iVar1 = FUN_0050506e(*(uint **)(iVar2 + 0x38));
    iVar3 = iVar3 + iVar1;
  }
  if (*(uint **)(iVar2 + 0x3c) != (uint *)0x0) {
    iVar2 = FUN_0050506e(*(uint **)(iVar2 + 0x3c));
    iVar3 = iVar3 + iVar2;
  }
  *(int *)((int)param_1 + 0x1a) = iVar3;
  return;
}


