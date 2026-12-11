
/* ==== FUN_00445e01 @ 00445e01 ==== 
 * signature: undefined __stdcall FUN_00445e01(int param_1, int param_2, undefined4 * param_3)
 * body: 00445e01-00445f7c
 */

void FUN_00445e01(int param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_23c [70];
  int local_124 [4];
  byte local_112 [262];
  undefined4 local_c;
  int local_8;
  
  if (param_1 == 0xa5) {
    if (param_2 != 0) {
      FUN_004566f7(0x800407d6,0xa5);
      return;
    }
    piVar3 = &DAT_00532c62;
    piVar4 = local_124;
    for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    pbVar1 = (byte *)FUN_004bb1f0(local_124);
    iVar2 = FUN_0044ba09(pbVar1,&local_8);
  }
  else if (param_1 == 0x109) {
    if (param_2 != 0) {
      FUN_004566f7(0x800407d6,0x109);
      return;
    }
    FUN_004ba899(&DAT_00532c62,local_112,0x104);
    iVar2 = FUN_0044ba09(local_112,&local_8);
  }
  else {
    if (param_1 == 0x275) {
      if (param_2 != 0) {
        FUN_004566f7(0x800407d6,0x275);
        return;
      }
      FUN_00445f7d(&local_c);
      FUN_00456af2(local_c,param_3);
      return;
    }
    if (param_1 != 0x286) {
      FUN_004566f7(0x800407d5,param_1);
      return;
    }
    if (param_2 != 0) {
      FUN_004566f7(0x800407d6,0x286);
      return;
    }
    piVar3 = &DAT_00532c62;
    piVar4 = local_23c;
    for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    FUN_004bb32b(local_23c);
    FUN_004ba899(local_23c,local_112,0x104);
    iVar2 = FUN_0044ba09(local_112,&local_8);
  }
  if (iVar2 == 0) {
    FUN_00456b50(local_8,param_3);
  }
  return;
}


