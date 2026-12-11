
/* ==== FUN_004e8c3d @ 004e8c3d ==== 
 * signature: undefined __stdcall FUN_004e8c3d(int * param_1, int param_2)
 * body: 004e8c3d-004e8d70
 */

void FUN_004e8c3d(int *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  uint local_8;
  
  if (param_1 != (int *)0x0) {
    puVar3 = (undefined4 *)FUN_0045a023(param_1,param_2);
    uVar4 = FUN_004e8f89(param_1,param_2);
    uVar5 = FUN_0050489d(*puVar3);
    *puVar3 = uVar5;
    uVar5 = FUN_0050489d(puVar3[1]);
    puVar3[1] = uVar5;
    if (0 < (int)uVar4) {
      puVar9 = puVar3 + 10;
      do {
        uVar5 = FUN_0050489d(*puVar9);
        *puVar9 = uVar5;
        puVar9 = puVar9 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    uVar5 = FUN_0050489d(puVar3[5]);
    puVar3[5] = uVar5;
    uVar5 = FUN_0050489d(puVar3[6]);
    puVar3[6] = uVar5;
    uVar5 = FUN_0050489d(puVar3[7]);
    puVar3[7] = uVar5;
    uVar5 = FUN_0050489d(puVar3[8]);
    puVar3[8] = uVar5;
    uVar5 = FUN_0050489d(puVar3[9]);
    puVar3[9] = uVar5;
    uVar5 = FUN_0050489d(puVar3[4]);
    puVar3[4] = uVar5;
    uVar5 = FUN_0050489d(puVar3[3]);
    puVar3[3] = uVar5;
    uVar5 = FUN_0050489d(puVar3[2]);
    puVar3[2] = uVar5;
    local_8 = FUN_004e9093(param_1,param_2);
    if (0 < (int)local_8) {
      iVar10 = 0;
      do {
        iVar6 = FUN_0045a023(param_1,param_2 + 1);
        puVar1 = (undefined2 *)(iVar10 + iVar6);
        uVar2 = FUN_005048c8(*(undefined2 *)(iVar10 + 2 + iVar6));
        puVar1[1] = uVar2;
        uVar2 = FUN_005048c8(*puVar1);
        *puVar1 = uVar2;
        iVar6 = *(int *)(puVar1 + 2);
        uVar5 = FUN_0050489d(iVar6);
        *(undefined4 *)(puVar1 + 2) = uVar5;
        if (iVar6 != 0) {
          iVar7 = FUN_0045a000(param_1,iVar6);
          if (0 < iVar7) {
            pbVar8 = (byte *)FUN_0045a023(param_1,iVar6);
            FUN_004a86b6(pbVar8,pbVar8,(short)iVar7);
          }
        }
        iVar10 = iVar10 + 8;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
  }
  return;
}


