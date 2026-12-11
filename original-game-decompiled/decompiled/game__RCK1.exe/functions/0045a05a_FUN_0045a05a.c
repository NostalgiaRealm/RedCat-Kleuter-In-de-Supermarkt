
/* ==== FUN_0045a05a @ 0045a05a ==== 
 * signature: undefined __stdcall FUN_0045a05a(int * param_1)
 * body: 0045a05a-0045a0cd
 */

void FUN_0045a05a(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)*param_1;
  uVar2 = FUN_0050489d(*puVar1);
  *puVar1 = uVar2;
  iVar3 = *param_1;
  uVar2 = FUN_0050489d(*(undefined4 *)(iVar3 + 8));
  *(undefined4 *)(iVar3 + 8) = uVar2;
  iVar3 = *param_1;
  uVar2 = FUN_0050489d(*(undefined4 *)(iVar3 + 4));
  *(undefined4 *)(iVar3 + 4) = uVar2;
  piVar5 = (int *)(*(int *)(*param_1 + 8) + *param_1);
  iVar3 = FUN_0050489d(*piVar5);
  *piVar5 = iVar3;
  iVar6 = 0;
  iVar3 = FUN_0050489d(piVar5[1]);
  piVar5[1] = iVar3;
  iVar3 = FUN_0050489d(piVar5[2]);
  piVar5[2] = iVar3;
  if (-1 < *piVar5) {
    piVar4 = piVar5 + 3;
    do {
      iVar3 = FUN_0050489d(*piVar4);
      iVar6 = iVar6 + 1;
      *piVar4 = iVar3;
      piVar4 = piVar4 + 1;
    } while (iVar6 <= *piVar5);
  }
  return;
}


