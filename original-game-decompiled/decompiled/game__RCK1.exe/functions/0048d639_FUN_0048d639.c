
/* ==== FUN_0048d639 @ 0048d639 ==== 
 * signature: uint __stdcall FUN_0048d639(int * param_1, short param_2)
 * body: 0048d639-0048d6dd
 */

uint FUN_0048d639(int *param_1,short param_2)

{
  bool bVar1;
  short sVar2;
  byte *pbVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar4;
  int iVar5;
  byte local_11c [264];
  int local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  sVar2 = *(short *)(*param_1 + 8);
  local_c = 4;
  local_8 = 0;
  if (param_2 != 0x214) {
    return (uint)param_1 & 0xffffff00;
  }
  pbVar3 = (byte *)0x0;
  if (1 < (short)DAT_00535d0a) {
    iVar5 = *DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02;
    local_14 = *(int *)(iVar5 + 8);
    local_10 = *(undefined4 **)(iVar5 + 0xc);
    bVar1 = FUN_004826b9(&local_14);
    uVar4 = extraout_var;
    if (!bVar1) goto LAB_0048d6d5;
    FUN_004830b6(local_10,local_11c);
    pbVar3 = local_11c;
  }
  sVar2 = FUN_004937cc(sVar2,pbVar3);
  local_8 = (int)sVar2;
  FUN_00483e1a(&local_c);
  uVar4 = extraout_var_00;
LAB_0048d6d5:
  return CONCAT31(uVar4,1);
}


