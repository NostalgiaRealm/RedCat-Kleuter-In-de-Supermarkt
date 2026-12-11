
/* ==== FUN_004b400d @ 004b400d ==== 
 * signature: undefined __stdcall FUN_004b400d(short param_1)
 * body: 004b400d-004b4052
 */

void FUN_004b400d(short param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1 * 0x168 + -0x154 + *DAT_0052b1c0;
  if ((iVar1 != 0) &&
     (piVar2 = (int *)(iVar1 + 0x142), iVar1 = *piVar2 + -1, *piVar2 = iVar1, iVar1 < 1)) {
    FUN_004b3fb6(param_1);
    FUN_004b412b(param_1);
    FUN_004b3eb7(param_1);
  }
  return;
}


