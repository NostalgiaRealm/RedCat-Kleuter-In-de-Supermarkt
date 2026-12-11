
/* ==== FUN_004ee276 @ 004ee276 ==== 
 * signature: undefined4 * __stdcall FUN_004ee276(int param_1, int param_2, int * param_3)
 * body: 004ee276-004ee2fc
 */

undefined4 * FUN_004ee276(int param_1,int param_2,int *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_3 = 0;
  if (param_2 < 1) {
    param_2 = 10;
  }
  iVar6 = param_2 + 1;
  piVar4 = (int *)FUN_0045a023(*(int **)(param_1 + 8),0);
  iVar3 = iVar6;
  if (*piVar4 < 0x1f20) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    while (iVar2 = iVar3, iVar6 = *piVar4 / iVar6, iVar6 < 0x1f20) {
      if (iVar2 < 1) goto LAB_004ee2d3;
      iVar3 = iVar2 + -1;
      iVar6 = iVar2;
    }
    if (iVar2 < 1) {
LAB_004ee2d3:
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_0050471d(6,1);
      puVar1 = (undefined2 *)*puVar5;
      *puVar1 = 0xb;
      *(undefined1 *)(puVar1 + 1) = 1;
      *(undefined1 *)((int)puVar1 + 3) = 0;
      puVar1[2] = 3;
      *param_3 = iVar6;
    }
  }
  return puVar5;
}


