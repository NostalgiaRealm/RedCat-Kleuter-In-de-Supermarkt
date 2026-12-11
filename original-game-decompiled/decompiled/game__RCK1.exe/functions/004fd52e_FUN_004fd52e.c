
/* ==== FUN_004fd52e @ 004fd52e ==== 
 * signature: undefined __stdcall FUN_004fd52e(uint * param_1)
 * body: 004fd52e-004fd558
 */

void FUN_004fd52e(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  iVar2 = *(int *)(uVar1 + 8);
  FUN_0050503c(param_1,*(short *)(uVar1 + 0x12) * iVar2 + (int)*(short *)(uVar1 + 0x10));
  *(int *)(*param_1 + 0xc) = iVar2;
  return;
}


