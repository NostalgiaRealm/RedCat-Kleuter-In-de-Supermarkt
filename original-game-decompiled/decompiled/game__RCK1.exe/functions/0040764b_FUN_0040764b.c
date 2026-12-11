
/* ==== FUN_0040764b @ 0040764b ==== 
 * signature: undefined __stdcall FUN_0040764b(int * param_1)
 * body: 0040764b-00407a45
 */

void FUN_0040764b(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  undefined4 unaff_EBX;
  uint uVar5;
  undefined2 uVar6;
  short local_28;
  short sStack_26;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  short local_10;
  short sStack_e;
  short sStack_c;
  short sStack_a;
  char local_5;
  
  cVar2 = FUN_004befa8((short)*(char *)(param_1[3] + 0xe));
  if (cVar2 != '\0') {
    local_20 = *(undefined4 *)param_1[2];
    local_1c = ((undefined4 *)param_1[2])[1];
    iVar3 = *param_1;
    uVar5 = CONCAT22((short)((uint)unaff_EBX >> 0x10),(ushort)*(byte *)(iVar3 + 1)) & 0xffff003f;
    uVar6 = (undefined2)(uVar5 >> 0x10);
    sVar4 = (short)uVar5;
    local_18 = local_20;
    local_14 = local_1c;
    if ((DAT_00532b38 == '\0') || ((*(byte *)(iVar3 + 0x16) & 0x10) == 0)) {
      if (sVar4 == 0x21) {
        if (DAT_00532b38 != '\0') {
          FUN_004dede3((undefined4 *)&DAT_00532b07);
        }
      }
      else if (sVar4 == 0x23) {
        if (DAT_00532b38 != '\0') {
          FUN_004dede3((undefined4 *)&DAT_00532b0d);
        }
      }
      else if (sVar4 == 0x24) {
        uVar5 = CONCAT22(uVar6,1);
      }
    }
    else {
      if ((sVar4 == 0x24) || (uVar5 = CONCAT22(uVar6,0x20), sVar4 == 1)) {
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),0x60);
      }
      FUN_00406a1c((ushort)*(byte *)(iVar3 + 0x15));
    }
    FUN_004a2fc1();
    uVar1 = _local_28;
    sVar4 = (short)uVar5;
    if (((sVar4 == 1) || (sVar4 == 2)) || (sVar4 == 3)) {
      local_5 = '\0';
    }
    else {
      local_5 = '\x01';
    }
    iVar3 = param_1[5];
    sStack_26 = (short)((uint)local_18 >> 0x10);
    if (iVar3 == 7) {
      iVar3 = param_1[3];
      if (*(char *)(iVar3 + 0x1a) != '\0') {
        local_24 = local_14;
        _local_28 = CONCAT22(sStack_26 + *(char *)(iVar3 + 0x1a),
                             *(char *)(iVar3 + 0x1a) + (short)local_18);
        FUN_004d81ce(&local_28);
        local_14 = CONCAT22(local_14._2_2_ - *(char *)(iVar3 + 0x1a),
                            (short)local_14 - *(char *)(iVar3 + 0x1a));
        uVar1 = _local_28;
      }
      _local_28 = uVar1;
      cVar2 = *(char *)(iVar3 + 0x18);
      if (cVar2 != '\0') {
        FUN_004df4d8((short)cVar2,(short)cVar2);
        FUN_004d81b8((short *)&local_18);
        FUN_004de4dd((short *)&local_18,(short)*(char *)(iVar3 + 0x18),
                     (short)*(char *)(iVar3 + 0x18));
        FUN_004df4d8(1,1);
      }
      if (*(char *)(iVar3 + 0x1b) == '\x01') {
        local_14 = CONCAT22(local_14._2_2_ + -0x10,(short)local_14);
      }
      if (((*(char *)(iVar3 + 0x19) != '\0') || (sVar4 == 0)) && (local_5 != '\0')) {
        if (DAT_0052f73b != '\0') {
          FUN_004df79e((uint *)(param_1[3] + 0x1e));
        }
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),1);
        FUN_004dd47f(&DAT_0052dffa);
        FUN_004d8234((short *)&local_18);
      }
    }
    else if (iVar3 == 8) {
      sStack_c = (short)local_14;
      sStack_a = (short)((uint)local_14 >> 0x10);
      local_10 = (short)local_18;
      sStack_e = sStack_26;
      if (local_5 != '\0') {
        if (DAT_0052f73b != '\0') {
          FUN_004df79e((uint *)(param_1[3] + 0x1e));
          _local_28 = uVar1;
          uVar1 = _local_28;
        }
        _local_28 = uVar1;
        FUN_004de4dd((short *)&local_18,1,0);
        FUN_004d979d((short *)&local_18,9,9);
        FUN_004de4dd((short *)&local_18,-1,0);
        uVar1 = _local_28;
        if (DAT_0052f73b != '\0') {
          FUN_00435a1b();
          uVar1 = _local_28;
        }
      }
      _local_28 = uVar1;
      FUN_004d9761((short *)&local_18,9,9);
    }
    else {
      _local_28 = uVar1;
      if ((8 < iVar3) && (iVar3 < 0xb)) {
        local_10 = (short)local_20;
        sStack_e = (short)((uint)local_20 >> 0x10);
        sStack_c = (short)local_1c;
        sStack_a = (short)((uint)local_1c >> 0x10);
        if (local_5 != '\0') {
          if (DAT_0052f73b != '\0') {
            FUN_004df79e((uint *)(param_1[3] + 0x1e));
          }
          FUN_004d8234((short *)&local_20);
          if (DAT_0052f73b != '\0') {
            FUN_00435a1b();
          }
        }
        FUN_00407626(&local_10);
        if (param_1[5] == 9) {
          FUN_004d81b8(&local_10);
        }
        else {
          FUN_004d5c71(&local_10);
        }
      }
    }
    FUN_004073e9(param_1[3],param_1[5],&local_20,(short *)&local_18);
    sVar4 = (short)uVar5;
    if ((DAT_0052f73b == '\0') ||
       (((sVar4 != 1 && (sVar4 != 0x24)) || (*(char *)(param_1[3] + 0x30) < '\x01')))) {
      FUN_00407235(param_1[3],1,&local_18,sVar4,*(short *)((int)param_1 + 0x1a));
    }
    else {
      FUN_00407526(param_1[3],1,&local_18,uVar5,*(short *)((int)param_1 + 0x1a));
    }
    if (*(char *)(param_1[3] + 0x1b) == '\x01') {
      FUN_004fbe4b(param_1[3],&local_20);
    }
    iVar3 = FUN_004ed1b9(*(int **)(DAT_0052e5d8 + 0x96),
                         (int)*(short *)(*param_1 + 4) << 0x10 | (int)*(short *)(*param_1 + 6));
    if (iVar3 != 0) {
      if (param_1[5] == 9) {
        sVar4 = *(short *)(DAT_0052e5d8 + 0x9b8);
        if (sVar4 == 0) {
          FUN_004ded2f(sStack_e + 1,local_10 + 1);
          FUN_004deb38(sStack_a + -1,sStack_c + -1);
          FUN_004ded2f(sStack_e,sStack_c + -1);
          FUN_004deb38(sStack_a + -1,local_10);
        }
        else if (sVar4 == 1) {
          FUN_004de4dd(&local_10,2,2);
          FUN_004d81ce(&local_10);
        }
        else if (sVar4 == 2) {
          FUN_004d81ce(&local_10);
        }
      }
      else if (param_1[5] == 10) {
        FUN_004de4dd(&local_10,3,3);
        FUN_004d5c87(&local_10);
      }
    }
    if (param_1[4] != 0) {
      FUN_004f6dd0(param_1[4],*(ushort *)((int)param_1 + 0x1a));
    }
  }
  return;
}


