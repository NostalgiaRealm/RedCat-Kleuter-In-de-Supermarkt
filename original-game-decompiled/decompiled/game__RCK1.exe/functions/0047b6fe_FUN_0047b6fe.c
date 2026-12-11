
/* ==== FUN_0047b6fe @ 0047b6fe ==== 
 * signature: undefined __stdcall FUN_0047b6fe(uint * param_1)
 * body: 0047b6fe-0047b741
 */

void FUN_0047b6fe(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + 8);
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = *param_1 + iVar2;
      iVar2 = iVar2 + 0x10;
      FUN_0047b23e(*(int *)(iVar1 + 0x14),*(uint **)(iVar1 + 0x18),*(int *)(iVar1 + 0x1c),
                   *(uint **)(iVar1 + 0x20));
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(undefined4 *)(*param_1 + 8) = 0;
  FUN_004fd52e(param_1);
  return;
}


