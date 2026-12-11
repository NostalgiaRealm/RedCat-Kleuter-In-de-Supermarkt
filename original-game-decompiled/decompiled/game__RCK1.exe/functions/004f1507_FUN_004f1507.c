
/* ==== FUN_004f1507 @ 004f1507 ==== 
 * signature: uint __stdcall FUN_004f1507(int * param_1, short param_2, short param_3)
 * body: 004f1507-004f16d4
 */

uint FUN_004f1507(int *param_1,short param_2,short param_3)

{
  short sVar1;
  short *psVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined2 extraout_var;
  short sVar9;
  int iVar10;
  undefined4 unaff_EBP;
  short *psVar11;
  uint uVar12;
  short local_18;
  short local_16;
  short local_12;
  short local_10;
  ushort local_e;
  ushort local_a;
  ushort local_8;
  byte local_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  if (param_3 < *(short *)*param_1) {
    uVar12 = (uint)param_1 & 0xffff0000;
  }
  else {
    bVar3 = FUN_004a922d((int)param_1);
    _local_5 = CONCAT31(uStack_4,bVar3);
    psVar2 = (short *)*param_1;
    piVar6 = (int *)FUN_004f3cfd(param_1);
    if ((psVar2[0xc] == -1) && (psVar2[0x28] == -1)) {
      psVar11 = (short *)**(int **)(*piVar6 + 8);
    }
    else {
      local_18 = psVar2[0xc];
      psVar11 = &local_18;
      local_16 = psVar2[0xd];
    }
    sVar1 = psVar2[0x2f];
    sVar9 = 0;
    local_a = psVar2[0x1e];
    sVar4 = *psVar2;
    if (0 < sVar1) {
      do {
        sVar4 = sVar4 + *psVar11;
        if (param_3 <= sVar4) break;
        if (psVar11 != &local_18) {
          psVar11 = psVar11 + 2;
        }
        sVar9 = sVar9 + 1;
      } while (sVar9 < sVar1);
    }
    if (sVar9 == sVar1) {
      uVar12 = (uint)(ushort)psVar2[0x1e];
    }
    else {
      iVar10 = (int)sVar9;
      local_8 = psVar2[iVar10 + 0x30];
      uVar12 = (uint)local_8;
      if (iVar10 + 1 < (int)sVar1) {
        local_e = psVar2[iVar10 + 0x31];
      }
      else {
        local_e = psVar2[0x1e];
      }
      uVar7 = FUN_004f275b(param_1,local_8);
      sVar1 = param_2 - (short)uVar7;
      if (psVar2[1] < sVar1) {
        iVar10 = **(int **)(psVar2 + 0x1f);
        while( true ) {
          sVar4 = (short)uVar12;
          local_12 = FUN_004f0cba(param_1,iVar10,(int)(short)local_8,sVar4 - local_8);
          local_12 = local_12 + psVar2[1];
          if (((sVar1 <= local_12) || ((short)local_a <= sVar4)) ||
             (*(char *)(sVar4 + iVar10) == '\r')) break;
          if (DAT_00529ae4 == 0) {
            uVar5 = *(ushort *)(*param_1 + 0x3c);
            if (sVar4 + 1 <= (int)(short)uVar5) {
              uVar5 = (ushort)(sVar4 + 1);
            }
          }
          else {
            iVar8 = FUN_0046c2ae(param_1,sVar4);
            uVar5 = (ushort)iVar8;
          }
          if ((local_e == uVar5) && (local_a != uVar5)) break;
          uVar12 = (uint)uVar5;
        }
        if ((sVar4 != 0) && (((short)local_8 < sVar4 && (sVar4 < (short)local_e)))) {
          local_10 = local_12;
          sVar9 = FUN_004d9cfd();
          local_10 = local_10 - sVar9;
          if ((int)sVar1 <= ((int)local_12 - (int)local_10) / 2 + (int)local_10) {
            if (DAT_00529ae4 == 0) {
              uVar12 = (int)sVar4 - 1;
              if ((int)uVar12 < 1) {
                uVar12 = 0;
              }
            }
            else {
              uVar5 = FUN_0046c225(param_1,sVar4);
              uVar12 = (uint)uVar5;
            }
          }
        }
      }
    }
    FUN_004a9259((int)param_1,(byte)_local_5);
    uVar12 = CONCAT22(extraout_var,(short)uVar12);
  }
  return uVar12;
}


