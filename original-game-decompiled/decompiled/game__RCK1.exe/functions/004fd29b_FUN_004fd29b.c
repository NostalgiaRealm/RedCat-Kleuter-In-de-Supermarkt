
/* ==== FUN_004fd29b @ 004fd29b ==== 
 * signature: undefined __stdcall FUN_004fd29b(int * param_1)
 * body: 004fd29b-004fd2e3
 */

void FUN_004fd29b(int *param_1)

{
  undefined4 *puVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  short sVar6;
  
  puVar1 = (undefined4 *)*param_1;
  uVar3 = FUN_0050489d(*puVar1);
  *puVar1 = uVar3;
  sVar6 = 0;
  psVar5 = (short *)(*(int *)*param_1 + *param_1);
  sVar2 = FUN_005048c8(*psVar5);
  *psVar5 = sVar2;
  if (-1 < sVar2) {
    do {
      iVar4 = (int)sVar6;
      sVar6 = sVar6 + 1;
      uVar3 = FUN_0050489d(*(undefined4 *)(psVar5 + iVar4 * 2 + 1));
      *(undefined4 *)(psVar5 + iVar4 * 2 + 1) = uVar3;
    } while (sVar6 <= *psVar5);
  }
  return;
}


