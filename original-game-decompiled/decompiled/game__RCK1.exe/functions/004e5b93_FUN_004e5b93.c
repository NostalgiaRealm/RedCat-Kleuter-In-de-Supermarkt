
/* ==== FUN_004e5b93 @ 004e5b93 ==== 
 * signature: undefined __stdcall FUN_004e5b93(int param_1, undefined4 * param_2)
 * body: 004e5b93-004e5d1e
 */

void FUN_004e5b93(int param_1,undefined4 *param_2)

{
  short *psVar1;
  short sVar2;
  bool bVar3;
  ushort uVar4;
  undefined3 extraout_var;
  int iVar5;
  short local_28 [2];
  short local_24;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  ushort local_18;
  short local_16;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  local_e = (short)*param_2;
  local_10 = (short)param_2[1];
  local_a = (short)param_2[2];
  local_c = (short)param_2[3];
  *(int *)(param_1 + 0x28) = (int)local_e;
  *(int *)(param_1 + 0x2c) = (int)local_10;
  psVar1 = (short *)(param_1 + 4);
  *(int *)(param_1 + 0x30) = (int)local_a - (int)local_e;
  *(int *)(param_1 + 0x34) = (int)local_c - (int)local_10;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  sVar2 = *psVar1;
  if (sVar2 < 1) {
    return;
  }
  if (*(short *)(*(int *)*DAT_0052e5d8 + 8) < sVar2) {
    return;
  }
  if (*(short *)(param_1 + 6) < 1) {
    return;
  }
  if (*(short *)(param_1 + 6) <=
      *(short *)(*(short *)(sVar2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe + *DAT_0052b1c0)
     ) {
    bVar3 = FUN_00417985(*(undefined4 *)psVar1,0);
    if (CONCAT31(extraout_var,bVar3) != 0) {
      return;
    }
    FUN_0049322d((undefined4 *)psVar1,local_28);
    local_6 = local_24;
    local_8 = local_28[0];
    FUN_00415289(*(undefined4 *)psVar1,&local_18);
    uVar4 = FUN_004dd817(&local_18);
    if (((char)uVar4 == '\0') && ((local_6 != 0 || (local_8 != 0)))) {
      FUN_004dedc3((short *)&local_18,-local_16,-local_18);
      FUN_004deba4(&local_8,(short *)&local_18,&local_10);
      *(int *)(param_1 + 0x28) = (int)local_6;
      *(int *)(param_1 + 0x2c) = (int)local_8;
    }
    iVar5 = FUN_00417f0d(*(undefined4 *)psVar1,0x2c,0,0);
    if (iVar5 == 0) {
      iVar5 = FUN_00417f0d(*(undefined4 *)psVar1,0x1a,0,&local_20);
      if (iVar5 != 0) {
        return;
      }
      if (((int)(short)(local_1a - local_1e) == *(int *)(param_1 + 0x30)) &&
         ((int)(short)(local_1c - local_20) == *(int *)(param_1 + 0x34))) {
        *(undefined1 *)(param_1 + 0x3d) = 0;
        return;
      }
    }
    else if (iVar5 != 1) {
      return;
    }
    *(undefined1 *)(param_1 + 0x3d) = 1;
    return;
  }
  return;
}


