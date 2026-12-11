
/* ==== FUN_0048dc2d @ 0048dc2d ==== 
 * signature: undefined __stdcall FUN_0048dc2d(uint * param_1)
 * body: 0048dc2d-0048dc98
 */

void FUN_0048dc2d(uint *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(*param_1 + 4);
  if (((-1 < DAT_00535dda) &&
      (piVar1 = (int *)(DAT_00535dda * 0xc + 0x18 + *DAT_00535d1a), *piVar1 == 6)) &&
     ((uint *)piVar1[1] == param_1)) {
    iVar2 = *piVar1;
    puVar3 = (uint *)piVar1[1];
    iVar4 = iVar4 + -1;
    *piVar1 = 4;
    piVar1[1] = 0;
    FUN_004834fe(iVar2,puVar3);
  }
  if (1 < iVar4) {
    FUN_0048db95(6,param_1);
  }
  return;
}


