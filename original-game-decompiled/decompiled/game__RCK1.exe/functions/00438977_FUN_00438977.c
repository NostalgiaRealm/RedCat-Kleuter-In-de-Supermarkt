
/* ==== FUN_00438977 @ 00438977 ==== 
 * signature: undefined __stdcall FUN_00438977(int param_1)
 * body: 00438977-00438c1a
 */

void FUN_00438977(int param_1)

{
  short *psVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = DAT_00532b3e;
  uVar5 = DAT_00532b3a;
  local_c = DAT_00532b3a;
  psVar1 = (short *)(param_1 + 0x1e);
  local_8._2_2_ = 1;
  *(undefined4 *)(param_1 + 4) = DAT_00532b3a;
  *(undefined4 *)psVar1 = uVar5;
  *(undefined4 *)(param_1 + 8) = uVar3;
  *(undefined4 *)(param_1 + 0x22) = uVar3;
  sVar2 = *(short *)(param_1 + 0x40);
  if (sVar2 == 0xd) {
    local_8._2_2_ = 2;
  }
  else if (sVar2 == 0xe) {
    local_8._2_2_ = 4;
  }
  sVar4 = (short)(((int)*(short *)(param_1 + 0x24) - (int)*(short *)(param_1 + 0x20)) /
                 (int)local_8._2_2_);
  psVar1[0] = 0;
  psVar1[1] = 0;
  *(short *)(param_1 + 0x28) = sVar4;
  *(short *)(param_1 + 0x26) =
       (short)(((int)*(short *)(param_1 + 0x22) - (int)*psVar1) / (int)local_8._2_2_);
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_1 + 0x26);
  if (sVar2 == 0xc) {
    if (*(char *)(param_1 + 0x42) != '\0') goto LAB_00438bf8;
    uVar5 = FUN_00438918(sVar4,*(short *)(param_1 + 0x12) - *(short *)(param_1 + 0xe),0x12,
                         (undefined2 *)(param_1 + 0x34));
    *(short *)(param_1 + 0x2e) = (short)uVar5;
    uVar5 = FUN_00438918(*(short *)(param_1 + 0x26),
                         *(short *)(param_1 + 0x10) - *(short *)(param_1 + 0xc),0x12,
                         (undefined2 *)(param_1 + 0x32));
    *(short *)(param_1 + 0x30) = (short)uVar5;
    local_8 = *(undefined4 *)(param_1 + 0x10);
    local_c = *(undefined4 *)(param_1 + 0xc);
    FUN_004de4dd((short *)&local_c,0x12,0x12);
    if (*(char *)(param_1 + 0x44) != '\0') {
      *(undefined2 *)(param_1 + 0x2e) = 1;
      *(undefined2 *)(param_1 + 0x34) = 0x12;
    }
    if (*(short *)(param_1 + 0x2e) == 0) {
      *(undefined2 *)(param_1 + 0x2e) = 1;
      *(undefined2 *)(param_1 + 0x20) = local_c._2_2_;
      *(short *)(param_1 + 0x24) = local_8._2_2_;
    }
    sVar2 = *(short *)(param_1 + 0x30);
  }
  else if (sVar2 == 0xd) {
    uVar5 = FUN_00438918(sVar4,*(short *)(param_1 + 0x12) - *(short *)(param_1 + 0xe),0x12,
                         (undefined2 *)(param_1 + 0x34));
    *(short *)(param_1 + 0x2e) = (short)uVar5;
    uVar5 = FUN_00438918(*(short *)(param_1 + 0x26),
                         *(short *)(param_1 + 0x10) - *(short *)(param_1 + 0xc),0x12,
                         (undefined2 *)(param_1 + 0x32));
    *(short *)(param_1 + 0x30) = (short)uVar5;
    local_8 = *(undefined4 *)(param_1 + 0x10);
    local_c = *(undefined4 *)(param_1 + 0xc);
    FUN_004de4dd((short *)&local_c,0x12,0x12);
    if (*(char *)(param_1 + 0x44) != '\0') {
      *(undefined2 *)(param_1 + 0x2e) = 1;
      *(undefined2 *)(param_1 + 0x34) = 0x12;
    }
    if (*(short *)(param_1 + 0x2e) == 0) {
      *(undefined2 *)(param_1 + 0x2e) = 1;
      *(undefined2 *)(param_1 + 0x20) = local_c._2_2_;
      *(short *)(param_1 + 0x24) = local_8._2_2_;
    }
    sVar2 = *(short *)(param_1 + 0x30);
  }
  else {
    if (sVar2 != 0xe) goto LAB_00438bf8;
    uVar5 = FUN_00438918(sVar4,*(short *)(param_1 + 0x12) - *(short *)(param_1 + 0xe),0x12,
                         (undefined2 *)(param_1 + 0x34));
    *(short *)(param_1 + 0x2e) = (short)uVar5;
    uVar5 = FUN_00438918(*(short *)(param_1 + 0x26),
                         *(short *)(param_1 + 0x10) - *(short *)(param_1 + 0xc),0x12,
                         (undefined2 *)(param_1 + 0x32));
    *(short *)(param_1 + 0x30) = (short)uVar5;
    local_8 = *(undefined4 *)(param_1 + 0x10);
    local_c = *(undefined4 *)(param_1 + 0xc);
    FUN_004de4dd((short *)&local_c,0x12,0x12);
    if (*(char *)(param_1 + 0x44) != '\0') {
      *(undefined2 *)(param_1 + 0x2e) = 1;
      *(undefined2 *)(param_1 + 0x34) = 0x12;
    }
    if (*(short *)(param_1 + 0x2e) == 0) {
      *(undefined2 *)(param_1 + 0x2e) = 1;
      *(undefined2 *)(param_1 + 0x20) = local_c._2_2_;
      *(short *)(param_1 + 0x24) = local_8._2_2_;
    }
    sVar2 = *(short *)(param_1 + 0x30);
  }
  if (sVar2 == 0) {
    *(undefined2 *)(param_1 + 0x30) = 1;
    *psVar1 = (short)local_c;
    *(undefined2 *)(param_1 + 0x22) = (undefined2)local_8;
  }
  FUN_004dedc3(psVar1,*(short *)(param_1 + 0x34),*(short *)(param_1 + 0x32));
LAB_00438bf8:
  *(short *)(param_1 + 2) = *(short *)(param_1 + 0x2e) * *(short *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)psVar1;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x22);
  return;
}


