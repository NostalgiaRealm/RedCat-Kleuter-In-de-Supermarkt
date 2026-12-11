
/* ==== FUN_0042530e @ 0042530e ==== 
 * signature: undefined __stdcall FUN_0042530e(int param_1, int param_2)
 * body: 0042530e-00425448
 */

void FUN_0042530e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int local_18;
  
  local_18 = -1;
  iVar3 = FUN_0042645d(param_1,param_2);
  puVar4 = (uint *)(iVar3 + 4);
  uVar8 = *puVar4 + 1 & 0xfffffffe;
  *puVar4 = uVar8;
  puVar5 = (uint *)(iVar3 + 8);
  uVar8 = *puVar5 + 8 + uVar8;
  iVar1 = *(int *)(*(int *)(param_1 + 0x16) + 0x10);
  do {
    iVar2 = local_18;
    local_18 = iVar1;
    if (local_18 == -1) break;
    iVar6 = FUN_0042645d(param_1,local_18);
    iVar1 = *(int *)(iVar6 + 0x10);
    if ((iVar1 == -1) && (uVar7 = FUN_0042518d(param_1), uVar7 == uVar8)) {
      FUN_004251c8(param_1,*puVar4);
      FUN_0042520e(param_1,param_2);
      return;
    }
    uVar7 = *(uint *)(iVar6 + 8);
    if (uVar8 == uVar7) {
      *(uint *)(iVar6 + 8) = *puVar5;
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + *puVar4 + 8;
      *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 1;
      FUN_0042520e(param_1,param_2);
      return;
    }
    if ((*(int *)(iVar6 + 4) - *puVar5) + uVar7 == -8) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + *puVar4 + 8;
      *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 1;
      FUN_0042520e(param_1,param_2);
      if (iVar1 == -1) {
        return;
      }
      iVar3 = FUN_0042645d(param_1,iVar1);
      if ((*(int *)(iVar6 + 8) - *(int *)(iVar3 + 8)) + *(int *)(iVar6 + 4) != -8) {
        return;
      }
      *(int *)(iVar6 + 4) = *(int *)(iVar3 + 4) + *(int *)(iVar6 + 4) + 8;
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      FUN_0042520e(param_1,iVar1);
      return;
    }
  } while (uVar7 <= *puVar5);
  *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 1;
  FUN_004252d8(param_1,iVar2,param_2,local_18);
  return;
}


