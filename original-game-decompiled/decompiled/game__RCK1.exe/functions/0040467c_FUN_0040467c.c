
/* ==== FUN_0040467c @ 0040467c ==== 
 * signature: undefined __stdcall FUN_0040467c(int param_1, int param_2, int param_3)
 * body: 0040467c-00404933
 */

void FUN_0040467c(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  short *psVar2;
  undefined4 uVar3;
  ushort uVar4;
  bool bVar5;
  int local_4c [9];
  undefined4 local_28;
  uint local_24 [4];
  uint *local_14;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  char local_5;
  
  if (*(short *)(param_1 + 0x18) == 0) {
    local_e = DAT_00532b28;
    local_8 = DAT_00532b2a;
    local_c = DAT_00532b2c;
    local_a = DAT_00532b2e;
    FUN_004dda4b(&local_28);
    if (DAT_005280c0 == (uint *)0x0) {
      DAT_005280c0 = (uint *)FUN_004d8a9f();
      FUN_004d8b96((int *)DAT_005280c0);
    }
    local_14 = DAT_005280c0;
    uVar3 = FUN_004d89f2((int *)DAT_005280c0);
    local_5 = (char)uVar3;
    if (local_5 == '\0') {
      local_14 = (uint *)FUN_004d8a9f();
    }
    if (DAT_005280c4 == (int *)0x0) {
      DAT_005280c4 = FUN_004365ae(*(undefined2 **)(param_1 + 8));
    }
    else {
      FUN_004d8b5d(DAT_005280c4,*(undefined2 **)(param_1 + 8));
    }
    FUN_004dd989((int *)local_14);
    FUN_004d8b80((int *)local_14,DAT_005280c4,DAT_005280c4);
    FUN_004dfcf7(DAT_005280c4);
    local_24[0] = *(uint *)(param_2 + 0x512e);
    local_24[1] = *(int *)(param_2 + 0x5132);
    local_24[2] = *(int *)(param_2 + 0x5136);
    local_24[3] = *(int *)(param_2 + 0x513a);
    uVar4 = 6;
    do {
      if ((short)uVar4 < 0x80) {
        bVar5 = (1 << ((byte)uVar4 & 0x1f) &
                *(uint *)((int)local_24 + (int)((short)(uVar4 & 0xffe7) >> 3))) != 0;
      }
      else {
        bVar5 = false;
      }
      if (bVar5) {
        psVar2 = (short *)(param_2 + 0x1b48 + (short)uVar4 * 8);
        if (((local_e <= psVar2[2]) && (*psVar2 <= local_c)) &&
           ((psVar2[1] <= local_a && (local_8 <= psVar2[3])))) {
          FUN_00432631(uVar4,0,0,param_2,local_4c);
        }
        if ((short)uVar4 < 0x80) {
          puVar1 = (uint *)((int)local_24 + (int)((short)(uVar4 & 0xffe7) >> 3));
          *puVar1 = *puVar1 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        if ((((local_24[0] == 0) && (local_24[1] == 0)) && (local_24[2] == 0)) && (local_24[3] == 0)
           ) break;
      }
      uVar4 = uVar4 + 1;
    } while ((short)uVar4 < 0x7e);
    FUN_004dfcf7(local_14);
    if (local_5 == '\0') {
      FUN_004d89e6(local_14);
    }
    else {
      FUN_004d8b96((int *)DAT_005280c0);
    }
  }
  else {
    local_5 = '\0';
    local_24[0] = *(uint *)(param_2 + 0x513e);
    local_24[1] = *(int *)(param_2 + 0x5142);
    local_24[2] = *(int *)(param_2 + 0x5146);
    local_24[3] = *(int *)(param_2 + 0x514a);
    uVar4 = 6;
    do {
      if ((short)uVar4 < 0x80) {
        bVar5 = (1 << ((byte)uVar4 & 0x1f) &
                *(uint *)((int)local_24 + (int)((short)(uVar4 & 0xffe7) >> 3))) != 0;
      }
      else {
        bVar5 = false;
      }
      if (bVar5) {
        FUN_00432631(uVar4,1,0,param_2,local_4c);
        if ((short)uVar4 < 0x80) {
          puVar1 = (uint *)((int)local_24 + (int)((short)(uVar4 & 0xffe7) >> 3));
          *puVar1 = *puVar1 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        if ((((local_24[0] == 0) && (local_24[1] == 0)) && (local_24[2] == 0)) && (local_24[3] == 0)
           ) break;
      }
      uVar4 = uVar4 + 1;
    } while ((short)uVar4 < 0x7e);
    puVar1 = (uint *)(param_3 + 0x20);
    if ((ushort)((*puVar1 & 8) != 0) != *(ushort *)(param_3 + 0x2e)) {
      *(undefined4 *)(param_2 + 0x1f98) = DAT_00532d7e;
      *(undefined4 *)(param_2 + 0x1f80) = DAT_00532d7e;
      local_5 = '\x01';
      *(short *)(param_3 + 0x2e) = (short)((*puVar1 & 8) >> 3);
    }
    if (((*(byte *)puVar1 & 8) != 0) || (local_5 != '\0')) {
      FUN_0043398d(param_2);
    }
  }
  return;
}


