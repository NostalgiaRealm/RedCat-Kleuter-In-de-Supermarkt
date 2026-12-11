
/* ==== FUN_004d87aa @ 004d87aa ==== 
 * signature: undefined __stdcall FUN_004d87aa(int * param_1, int * param_2, int * param_3)
 * body: 004d87aa-004d87fe
 */

void FUN_004d87aa(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 10) == DAT_0052bf20) {
    puVar2 = (uint *)FUN_004db622(*(short *)(iVar1 + 4),*(short *)(iVar1 + 2),*(short *)(iVar1 + 8),
                                  *(short *)(iVar1 + 6));
    FUN_004d8b80((int *)puVar2,param_2,param_3);
    FUN_004d89e6(puVar2);
  }
  else {
    FUN_004d8b80(param_1,param_2,param_3);
  }
  return;
}


