
/* ==== FUN_004142af @ 004142af ==== 
 * signature: undefined __stdcall FUN_004142af(int * param_1)
 * body: 004142af-004142df
 */

void FUN_004142af(int *param_1)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = *param_1;
  sVar2 = *(size_t *)((int)param_1 + 0x16);
  if (0xc < (int)sVar2) {
    sVar2 = 0xc;
  }
  DAT_0052f748 = FUN_00422ba9(*(int **)((int)param_1 + 10),(void *)(iVar1 + 0x18),sVar2);
  FUN_004140f5(iVar1);
  return;
}


