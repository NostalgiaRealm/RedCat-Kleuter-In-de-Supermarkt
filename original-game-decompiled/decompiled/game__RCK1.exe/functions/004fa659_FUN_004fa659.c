
/* ==== FUN_004fa659 @ 004fa659 ==== 
 * signature: int __stdcall FUN_004fa659(undefined4 * param_1, short * param_2, short param_3, int * param_4, undefined4 param_5)
 * body: 004fa659-004fa86d
 */

int FUN_004fa659(undefined4 *param_1,short *param_2,short param_3,int *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_10;
  int local_c;
  int local_8;
  
  iVar5 = 0;
  uVar1 = *(undefined4 *)(param_2 + 2);
  local_c = 0;
  *(undefined4 *)((int)param_1 + 0x92) = *(undefined4 *)param_2;
  *(undefined4 *)((int)param_1 + 0x96) = uVar1;
  param_1[0x13] = (uint)(*(char *)(DAT_0052f752 + 0x5f31) != '\0');
  if ((param_3 != 5) && (param_3 != 0)) {
    local_c = 1;
  }
  *(undefined4 *)((int)param_1 + 0xa2) = 1;
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    sVar2 = FUN_004f9f4f(*(int *)((int)param_1 + 0x8a));
    iVar4 = (int)sVar2;
    if (0 < iVar4) {
      iVar5 = 1;
      iVar3 = FUN_004fa2ac(*(uint *)(*(int *)((int)param_1 + 0x8a) + 0x2e));
      param_1[0x12] = iVar3;
      if (local_c != 0) {
        param_1[0x12] = (iVar3 << 2) / 5;
      }
      param_1[0x14] = 0;
      param_1[0x1f] = 0;
      param_1[0x1e] = 0;
      param_1[0x1d] = (int)(param_1[0x12] << 0x10) / iVar4;
    }
  }
  else {
    iVar4 = 0x20;
    FUN_00445acb(&local_10);
    local_8 = FUN_0044c5d0(&local_10,param_1 + 1);
    if (local_8 == 0) {
      local_8 = FUN_0044c61b(&local_10,param_1 + 9);
      if (local_8 != 0) {
        FUN_004575f1(param_1 + 1);
      }
    }
    if (local_8 == 0) {
      param_1[0x11] = (uint)*(byte *)(*(int *)((int)param_1 + 0x9a) + 0x31);
      iVar3 = FUN_004fa2ac(*(uint *)((int)param_1 + 0x8e));
      param_1[0x12] = iVar3;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = (int)*param_2;
      param_1[0x17] = (int)param_2[1];
      param_1[0x18] = (int)param_2[2];
      param_1[0x19] = (int)param_2[3];
      local_8 = FUN_0044d9b5((int *)*param_1,param_1 + 1,param_1 + 9,param_1 + 0x16,param_1 + 0x11);
      if (local_8 != 0) {
        FUN_004575f1(param_1 + 1);
        FUN_004575f1(param_1 + 9);
      }
      if (local_8 == 0) {
        iVar5 = 1;
      }
    }
  }
  if (iVar5 != 0) {
    if (local_c != 0) {
      if (iVar4 < 0x14) {
        iVar4 = 0x14;
      }
      else if (2000 < iVar4) {
        iVar4 = 2000;
      }
      FUN_004a3ab0(0x532ada,param_4,(short)iVar4);
      FUN_004fa621(param_5);
      param_1[0x1a] = 0;
      param_1[0x1c] = 0;
      *(undefined4 *)((int)param_1 + 0xa2) = 0;
      param_1[0x1b] = (int)(param_1[0x12] << 0x10) / iVar4;
    }
    if (*(char *)(DAT_0052f752 + 0x5f31) != '\0') {
      FUN_004b6484(param_1 + 0x20);
      FUN_004b64cd(param_1 + 0x20);
      param_1[0x1f] = 0;
    }
    *(undefined4 *)((int)param_1 + 0xa6) = 0;
  }
  return iVar5;
}


