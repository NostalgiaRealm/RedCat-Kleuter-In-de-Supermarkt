
/* ==== FUN_004e8b0e @ 004e8b0e ==== 
 * signature: undefined __stdcall FUN_004e8b0e(int * param_1, int param_2)
 * body: 004e8b0e-004e8c3c
 */

void FUN_004e8b0e(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  
  if (param_1 != (int *)0x0) {
    puVar2 = (undefined4 *)FUN_0045a023(param_1,param_2);
    uVar3 = FUN_0050489d(puVar2[2]);
    puVar2[2] = uVar3;
    uVar3 = FUN_0050489d(puVar2[3]);
    puVar2[3] = uVar3;
    uVar3 = FUN_0050489d(puVar2[4]);
    puVar2[4] = uVar3;
    uVar4 = FUN_004e8f89(param_1,param_2);
    puVar9 = puVar2 + 10;
    uVar3 = FUN_0050489d(*puVar2);
    *puVar2 = uVar3;
    uVar3 = FUN_0050489d(puVar2[1]);
    puVar2[1] = uVar3;
    if (0 < (int)uVar4) {
      do {
        uVar3 = FUN_0050489d(*puVar9);
        *puVar9 = uVar3;
        puVar9 = puVar9 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    uVar3 = FUN_0050489d(puVar2[5]);
    puVar2[5] = uVar3;
    uVar3 = FUN_0050489d(puVar2[6]);
    puVar2[6] = uVar3;
    uVar3 = FUN_0050489d(puVar2[7]);
    puVar2[7] = uVar3;
    uVar3 = FUN_0050489d(puVar2[8]);
    puVar2[8] = uVar3;
    uVar3 = FUN_0050489d(puVar2[9]);
    puVar2[9] = uVar3;
    uVar4 = FUN_004e9093(param_1,param_2);
    puVar5 = (undefined2 *)FUN_0045a023(param_1,param_2 + 1);
    if (0 < (int)uVar4) {
      do {
        uVar1 = FUN_005048c8(puVar5[1]);
        puVar5[1] = uVar1;
        uVar1 = FUN_005048c8(*puVar5);
        *puVar5 = uVar1;
        iVar6 = FUN_0050489d(*(int *)(puVar5 + 2));
        *(int *)(puVar5 + 2) = iVar6;
        if (iVar6 != 0) {
          iVar7 = FUN_0045a000(param_1,iVar6);
          if (0 < iVar7) {
            pbVar8 = (byte *)FUN_0045a023(param_1,iVar6);
            FUN_004a8668(pbVar8,pbVar8,(short)iVar7);
          }
        }
        puVar5 = puVar5 + 4;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  return;
}


