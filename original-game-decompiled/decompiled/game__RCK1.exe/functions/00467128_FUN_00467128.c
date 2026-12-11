
/* ==== FUN_00467128 @ 00467128 ==== 
 * signature: int __stdcall FUN_00467128(uint * param_1, int param_2)
 * body: 00467128-004671b4
 */

int FUN_00467128(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 1;
  iVar4 = param_2 + 1;
  uVar1 = *param_1;
  iVar5 = *(int *)(uVar1 + 0xc);
  if (iVar4 <= iVar5) goto LAB_00467199;
  iVar2 = *(int *)(uVar1 + 0x10);
  if (iVar4 <= iVar2) {
    if (iVar5 < 2) {
      iVar5 = 2;
    }
    iVar5 = (iVar5 >> 1) + iVar4;
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    if (iVar2 < iVar5) {
      iVar5 = iVar2;
    }
    iVar2 = FUN_004669c8((int *)(uVar1 + 4),iVar5);
    puVar3 = FUN_0050503c(param_1,iVar2);
    if (puVar3 != (uint *)0x0) goto LAB_00467199;
    iVar5 = FUN_004669c8((int *)(*param_1 + 4),iVar4);
    puVar3 = FUN_0050503c(param_1,iVar5);
    iVar5 = iVar4;
    if (puVar3 != (uint *)0x0) goto LAB_00467199;
  }
  iVar6 = 0;
LAB_00467199:
  if ((iVar6 != 0) && (*(int *)(*param_1 + 0x30) < iVar4)) {
    *(int *)(*param_1 + 0xc) = iVar5;
    *(int *)(*param_1 + 0x30) = iVar4;
  }
  return iVar6;
}


