
/* ==== FUN_0043a9a8 @ 0043a9a8 ==== 
 * signature: short __stdcall FUN_0043a9a8(int param_1, ushort param_2, undefined4 param_3)
 * body: 0043a9a8-0043adb5
 */

short FUN_0043a9a8(int param_1,ushort param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  bool bVar8;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  int local_10;
  int *local_c;
  short local_8;
  short local_6;
  
  local_6 = 0;
  puVar2 = *(uint **)(param_1 + 0xc);
  local_8 = *(short *)(param_1 + 0x5f1c) + *(short *)(param_1 + 0x5f1a);
  if (puVar2 == (uint *)0x0) {
    return 0;
  }
  bVar6 = (byte)param_2;
  if ((short)param_2 < 0x80) {
    bVar8 = (1 << (bVar6 & 0x1f) & *(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x2f38 + param_1))
            != 0;
  }
  else {
    bVar8 = false;
  }
  if (bVar8) {
    if ((short)param_2 < 0x80) {
      puVar1 = (uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x2f38 + param_1);
      *puVar1 = *puVar1 & ~(1 << (bVar6 & 0x1f));
    }
    iVar4 = (short)param_2 * 0x18 + param_1;
    if (*(int *)(iVar4 + 0xfb0) == 0) {
      sVar3 = FUN_0043adb6(*(uint **)(param_1 + 0xc),(char *)(iVar4 + 0xfa8),
                           (char *)(iVar4 + 0x1f38),param_3,param_2,
                           (int)*(short *)(param_1 + 0x5f1c) + (int)*(short *)(param_1 + 0x5f1a));
      return sVar3;
    }
    sVar3 = FUN_0043a802(param_1,param_2);
    if (sVar3 != 0) {
      return sVar3;
    }
    if (*(int *)(iVar4 + 0xfb0) == 0) {
      return 0;
    }
  }
  local_6 = 0;
  local_14 = (short)param_2 * 0x18 + param_1;
  FUN_0043a688((char *)(local_14 + 0xfa8),(char *)(local_14 + 0x1f38),param_2,&local_10,
               (int *)&local_c,&local_28,&local_24);
  FUN_004e9167((int *)puVar2,*local_c,0,(undefined4 *)&local_18);
  local_20 = FUN_004e8dad((int *)puVar2,*local_c);
  local_1c = FUN_004e8dcf((int *)puVar2,*local_c);
  if (param_3 == CONCAT22(local_16,local_18)) {
    return local_6;
  }
  iVar7 = (int)local_8;
  iVar4 = FUN_0043a61b(local_20,local_1c,iVar7,iVar7);
  if (iVar4 == 1) goto LAB_0043ad85;
  if (iVar4 == 2) {
    FUN_004e9167((int *)puVar2,local_10,0,(undefined4 *)&local_18);
    if ((local_10 != 0) && (param_3 == CONCAT22(local_16,local_18))) {
      uVar5 = FUN_004e8e82(puVar2,*local_c,1);
      local_6 = (short)uVar5;
      if (local_6 != 0) {
        return local_6;
      }
      *local_c = local_10;
      sVar3 = FUN_004e8f0e(puVar2,local_10,iVar7);
      return sVar3;
    }
    local_10 = *local_c;
    iVar4 = FUN_004e886a(puVar2,param_2,iVar7);
    *local_c = iVar4;
    if (*local_c == 0) {
      return DAT_0052c568;
    }
    if (5 < (short)param_2) {
      *(byte *)(local_14 + 0xfbe) = *(byte *)(local_14 + 0xfbe) & 0x7f;
    }
    uVar5 = FUN_004e8e82(puVar2,local_10,1);
    local_6 = (short)uVar5;
    if (local_6 == 0) {
      local_6 = FUN_004e8a5d((int *)puVar2,local_10,puVar2,*local_c);
    }
joined_r0x0043ac1f:
    if (local_6 != 0) {
      return local_6;
    }
LAB_0043ad6e:
    local_6 = FUN_004e8f0e(puVar2,*local_c,iVar7);
  }
  else {
    if (iVar4 == 3) {
      local_10 = *local_c;
      iVar4 = FUN_004e886a(puVar2,param_2,iVar7);
      *local_c = iVar4;
      if (*local_c == 0) {
        return DAT_0052c568;
      }
      if (5 < (short)param_2) {
        *(byte *)(local_14 + 0xfbe) = *(byte *)(local_14 + 0xfbe) & 0x7f;
      }
      local_6 = FUN_004e8f0e(puVar2,local_10,iVar7 + -1);
      if (local_6 == 0) {
        local_6 = FUN_004e8a5d((int *)puVar2,local_10,puVar2,*local_c);
      }
      goto joined_r0x0043ac1f;
    }
    if (iVar4 != 5) {
      return local_6;
    }
    if ((short)param_2 < 0x80) {
      puVar1 = (uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x2f28 + param_1);
      *puVar1 = *puVar1 | 1 << (bVar6 & 0x1f);
    }
    local_10 = *local_c;
    iVar4 = FUN_004e886a(puVar2,param_2,iVar7 + 1);
    *local_c = iVar4;
    if (*local_c == 0) {
      return DAT_0052c568;
    }
    sVar3 = FUN_004e8a5d((int *)puVar2,local_10,puVar2,*local_c);
    if ((sVar3 == 0) && (sVar3 = FUN_004e8f0e(puVar2,local_10,iVar7 + -1), sVar3 == 0)) {
      FUN_004e8f0e(puVar2,*local_c,local_1c);
    }
    iVar4 = FUN_004e886a(puVar2,param_2,iVar7);
    *local_c = iVar4;
    if (*local_c == 0) {
      return DAT_0052c568;
    }
    if (5 < (short)param_2) {
      *(byte *)(local_14 + 0xfbe) = *(byte *)(local_14 + 0xfbe) & 0x7f;
    }
    local_6 = FUN_004e8a5d((int *)puVar2,local_10,puVar2,*local_c);
    if (local_6 == 0) goto LAB_0043ad6e;
  }
  if (local_6 != 0) {
    return local_6;
  }
LAB_0043ad85:
  FUN_004e90fd(puVar2,*local_c);
  if (param_3._2_2_ != 0) {
    local_6 = FUN_004e9389(puVar2,*local_c,param_3);
  }
  return local_6;
}


