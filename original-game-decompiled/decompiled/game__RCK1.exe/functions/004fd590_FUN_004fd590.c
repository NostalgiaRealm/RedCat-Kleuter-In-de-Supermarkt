
/* ==== FUN_004fd590 @ 004fd590 ==== 
 * signature: undefined4 __stdcall FUN_004fd590(uint * param_1, int param_2)
 * body: 004fd590-004fd5f1
 */

undefined4 FUN_004fd590(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = *(int *)(*param_1 + 0xc);
  if (iVar2 < param_2) {
    if (iVar2 < 2) {
      iVar2 = 2;
    }
    iVar2 = (iVar2 >> 1) + param_2;
    if ((iVar2 < 0) || (puVar3 = FUN_0050503c(param_1,iVar2), puVar3 == (uint *)0x0)) {
      iVar2 = param_2;
      if (param_2 < 0) {
        iVar2 = 0x7fffffff;
      }
      puVar3 = FUN_0050503c(param_1,iVar2);
      if (puVar3 == (uint *)0x0) {
        return 0;
      }
    }
    *(int *)(*param_1 + 0xc) = iVar2;
  }
  uVar1 = *param_1;
  *(int *)(uVar1 + 8) = param_2;
  return CONCAT31((int3)(uVar1 >> 8),1);
}


