
/* ==== FUN_0043a802 @ 0043a802 ==== 
 * signature: short __stdcall FUN_0043a802(int param_1, ushort param_2)
 * body: 0043a802-0043a9a7
 */

short FUN_0043a802(int param_1,ushort param_2)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  uint *puVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  short local_6;
  
  local_6 = 0;
  sVar2 = *(short *)(param_1 + 0x5f1c);
  puVar4 = *(uint **)(param_1 + 0xc);
  sVar3 = *(short *)(param_1 + 0x5f1a);
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    sVar5 = 0;
  }
  else {
    iVar6 = (short)param_2 * 0x18 + param_1;
    FUN_0043a688((char *)(iVar6 + 0xfa8),(char *)(iVar6 + 0x1f38),param_2,&local_10,(int *)&local_c,
                 &local_20,&local_1c);
    if (*local_c == 0) {
      sVar5 = 0;
    }
    else {
      local_18 = FUN_004e8dad((int *)puVar4,*local_c);
      local_14 = FUN_004e8dcf((int *)puVar4,*local_c);
      sVar5 = local_6;
      if (local_1c._2_2_ == 0) {
        iVar7 = (int)(short)(sVar2 + sVar3);
        iVar6 = FUN_0043a61b(local_18,local_14,iVar7,iVar7);
        if (iVar6 == 1) {
          FUN_004e8946(puVar4,*local_c);
          *local_c = 0;
          sVar5 = local_6;
        }
        else if (iVar6 == 2) {
          FUN_004e8e82(puVar4,*local_c,1);
          *local_c = 0;
          sVar5 = local_6;
        }
        else if (iVar6 == 3) {
          FUN_004e8f0e(puVar4,*local_c,iVar7 + -1);
          *local_c = 0;
          sVar5 = local_6;
        }
        else {
          sVar5 = local_6;
          if (iVar6 == 5) {
            if ((short)param_2 < 0x80) {
              puVar1 = (uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x2f28 + param_1);
              *puVar1 = *puVar1 | 1 << ((byte)param_2 & 0x1f);
            }
            local_10 = *local_c;
            *local_c = 0;
            iVar6 = FUN_004e886a(puVar4,param_2,iVar7 + 1);
            sVar5 = DAT_0052c568;
            if (iVar6 != 0) {
              local_6 = FUN_004e8f0e(puVar4,local_10,iVar7 + -1);
              if (local_6 == 0) {
                local_6 = FUN_004e8a5d((int *)puVar4,local_10,puVar4,iVar6);
              }
              sVar5 = local_6;
              if (local_6 == 0) {
                sVar5 = FUN_004e8f0e(puVar4,iVar6,local_14);
              }
            }
          }
        }
      }
    }
  }
  return sVar5;
}


