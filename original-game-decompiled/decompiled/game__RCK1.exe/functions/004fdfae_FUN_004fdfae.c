
/* ==== FUN_004fdfae @ 004fdfae ==== 
 * signature: undefined __stdcall FUN_004fdfae(int param_1, int param_2, undefined4 param_3, uint param_4)
 * body: 004fdfae-004fe06a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fdfae(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  short sVar9;
  
  uVar2 = DAT_0052c41c;
  uVar3 = _DAT_0052c420;
  if ((param_1 == DAT_00538554) && (param_2 == 3)) {
    uVar7 = param_4 & 0xffff;
    uVar4 = param_4 >> 0x10;
    if (DAT_0052c41c == 0x80000000) {
      DAT_0052c41c = uVar7;
      _DAT_0052c420 = uVar4;
    }
    iVar6 = uVar7 - DAT_0052c41c;
    iVar5 = uVar4 - _DAT_0052c420;
    if ((iVar6 != 0) || (uVar2 = DAT_0052c41c, uVar3 = _DAT_0052c420, iVar5 != 0)) {
      for (iVar1 = *DAT_00538784; uVar2 = uVar7, uVar3 = uVar4, iVar1 != 0;
          iVar1 = *(int *)(iVar1 + 0x90)) {
        sVar8 = (short)iVar6;
        sVar9 = (short)iVar5;
        FUN_004d8aab(*(int **)(iVar1 + 0x7a),sVar8,sVar9);
        FUN_004d8aab(*(int **)(iVar1 + 0x72),sVar8,sVar9);
        FUN_004d8aab(*(int **)(iVar1 + 0x76),sVar8,sVar9);
      }
    }
  }
  _DAT_0052c420 = uVar3;
  DAT_0052c41c = uVar2;
  return;
}


