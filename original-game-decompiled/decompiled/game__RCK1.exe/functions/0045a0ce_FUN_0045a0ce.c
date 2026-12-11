
/* ==== FUN_0045a0ce @ 0045a0ce ==== 
 * signature: undefined __stdcall FUN_0045a0ce(int * param_1)
 * body: 0045a0ce-0045a145
 */

void FUN_0045a0ce(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  iVar4 = 0;
  piVar6 = (int *)(*(int *)(*param_1 + 8) + *param_1);
  if (-1 < *piVar6) {
    piVar5 = piVar6 + 3;
    do {
      iVar2 = FUN_0050489d(*piVar5);
      iVar4 = iVar4 + 1;
      *piVar5 = iVar2;
      piVar5 = piVar5 + 1;
    } while (iVar4 <= *piVar6);
  }
  iVar4 = FUN_0050489d(*piVar6);
  *piVar6 = iVar4;
  iVar4 = FUN_0050489d(piVar6[1]);
  piVar6[1] = iVar4;
  iVar4 = FUN_0050489d(piVar6[2]);
  piVar6[2] = iVar4;
  iVar4 = *param_1;
  uVar3 = FUN_0050489d(*(undefined4 *)(iVar4 + 8));
  *(undefined4 *)(iVar4 + 8) = uVar3;
  puVar1 = (undefined4 *)*param_1;
  uVar3 = FUN_0050489d(*puVar1);
  *puVar1 = uVar3;
  iVar4 = *param_1;
  uVar3 = FUN_0050489d(*(undefined4 *)(iVar4 + 4));
  *(undefined4 *)(iVar4 + 4) = uVar3;
  return;
}


