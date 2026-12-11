
/* ==== FUN_004e932a @ 004e932a ==== 
 * signature: undefined4 * __stdcall FUN_004e932a(int * param_1, int param_2, int param_3)
 * body: 004e932a-004e9388
 */

undefined4 * FUN_004e932a(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  iVar2 = FUN_0045a023(param_1,param_2 + 1);
  if ((((param_1 != (int *)0x0) && (-1 < param_2)) &&
      (iVar3 = FUN_0045a04b(param_1), param_2 < iVar3)) &&
     (uVar4 = FUN_004e9093(param_1,param_2), param_3 < (int)uVar4)) {
    piVar1 = (int *)(iVar2 + 4 + param_3 * 8);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (iVar2 = FUN_0045a000(param_1,iVar2), iVar2 != 0)) {
      puVar5 = FUN_00459fa8(param_1,*piVar1);
      return puVar5;
    }
  }
  return (undefined4 *)0x0;
}


