
/* ==== FUN_004a772b @ 004a772b ==== 
 * signature: short __stdcall FUN_004a772b(uint * param_1, int param_2, int * param_3, int param_4)
 * body: 004a772b-004a7b81
 */

short FUN_004a772b(uint *param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  short *psVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  short sVar11;
  short *psVar12;
  undefined4 local_24;
  int local_20;
  undefined4 *local_1c;
  short *local_18;
  short *local_14;
  uint *local_10;
  uint *local_c;
  short local_6;
  
  sVar11 = 0;
  local_1c = (undefined4 *)0x0;
  local_18 = (short *)0x0;
  local_14 = (short *)0x0;
  if (param_1 == (uint *)0x0) {
    sVar5 = 0;
    *param_3 = 0;
  }
  else {
    iVar7 = ((undefined4 *)*param_1)[1];
    if (iVar7 < 0) {
      local_c = param_1;
      if (param_2 == 1) {
        if (iVar7 == -1) {
          FUN_00502caa((byte *)s_This_file_s_score_format_is_no_l_0052ab24);
          FUN_00502caa((byte *)s_Use_release_v60d31_to_update_thi_0052aae4);
          FUN_00502caa((byte *)s_Then_update_to_the_current_forma_0052aaa8);
          return -0x32;
        }
        FUN_0045a05a((int *)param_1);
        FUN_004e847d((int *)param_1,'\0');
      }
    }
    else {
      uVar6 = FUN_004a65b8(param_2,(undefined4 *)*param_1);
      local_c = FUN_004e828a(param_1,uVar6);
      if (local_c == (uint *)0x0) {
        *param_3 = 0;
        return DAT_0052c568;
      }
    }
    FUN_005050ac(local_c);
    iVar7 = FUN_0045a023((int *)local_c,0);
    local_6 = FUN_005048c8(*(undefined2 *)(iVar7 + 0xc));
    FUN_005050d2(local_c);
    if (local_6 < 5) {
      sVar5 = FUN_004a7b82(local_c,param_2,param_3,param_4);
      if (*(int *)(*param_1 + 4) < 0) {
        if ((param_1 == local_c) && (param_2 == 1)) {
          FUN_004e84c4((int *)local_c);
          FUN_0045a0ce((int *)local_c);
        }
      }
      else {
        FUN_0050472d(local_c);
      }
    }
    else {
      FUN_005050ac(local_c);
      local_10 = FUN_005047f5(local_c,1);
      sVar5 = DAT_0052c568;
      if (local_10 != (uint *)0x0) {
        FUN_005050ac(local_10);
        piVar8 = (int *)FUN_0045a023((int *)local_10,0);
        iVar7 = *piVar8;
        *(ushort *)piVar8 =
             CONCAT11((char)*(undefined2 *)((int)piVar8 + 2),
                      (char)((ushort)*(undefined2 *)((int)piVar8 + 2) >> 8));
        *(ushort *)((int)piVar8 + 2) =
             CONCAT11((char)(short)iVar7,(char)((ushort)(short)iVar7 >> 8));
        piVar1 = piVar8 + 1;
        iVar7 = *piVar1;
        *(ushort *)piVar1 =
             CONCAT11((char)*(undefined2 *)((int)piVar8 + 6),
                      (char)((ushort)*(undefined2 *)((int)piVar8 + 6) >> 8));
        *(ushort *)((int)piVar8 + 6) =
             CONCAT11((char)(short)iVar7,(char)((ushort)(short)iVar7 >> 8));
        uVar3 = (undefined2)piVar8[2];
        *(ushort *)(piVar8 + 2) =
             CONCAT11((char)*(undefined2 *)((int)piVar8 + 10),
                      (char)((ushort)*(undefined2 *)((int)piVar8 + 10) >> 8));
        *(ushort *)((int)piVar8 + 10) = CONCAT11((char)uVar3,(char)((ushort)uVar3 >> 8));
        uVar3 = (undefined2)piVar8[3];
        *(ushort *)(piVar8 + 3) = CONCAT11((char)uVar3,(char)((ushort)uVar3 >> 8));
        uVar3 = *(undefined2 *)((int)piVar8 + 0xe);
        *(undefined2 *)((int)piVar8 + 0xe) = CONCAT11((char)uVar3,(char)((ushort)uVar3 >> 8));
        piVar2 = piVar8 + 4;
        *(short *)piVar2 = CONCAT11((char)(short)*piVar2,(char)((ushort)(short)*piVar2 >> 8));
        if ((param_4 == 0) &&
           (((*(short *)((int)piVar8 + 0xe) != 0x18 || (0x7e < (short)*piVar2)) || (*piVar1 != 0x14)
            ))) {
          sVar5 = -0x32;
        }
        else {
          *piVar8 = *piVar1;
          local_1c = (undefined4 *)FUN_00504ffc(0xbd0,3);
          sVar5 = DAT_0052c568;
          if (((local_1c != (undefined4 *)0x0) &&
              (local_18 = (short *)FUN_00504ffc(0xbd0,3), sVar5 = DAT_0052c568,
              local_18 != (short *)0x0)) &&
             (local_14 = (short *)FUN_00504ffc(0xbd0,3), sVar5 = DAT_0052c568,
             local_14 != (short *)0x0)) {
            puVar10 = (undefined4 *)FUN_0045a023((int *)local_c,0);
            iVar7 = FUN_004a65b8(param_2,puVar10 + 1);
            iVar9 = FUN_004a65b8(param_2,puVar10);
            local_20 = iVar7;
            psVar12 = local_18;
            psVar4 = local_14;
            do {
              local_14 = psVar4;
              local_18 = psVar12;
              sVar5 = sVar11;
              if (iVar9 <= local_20) break;
              FUN_004a69b1(param_2,(int *)local_c,(int)local_1c,&local_20,DAT_005372d8,DAT_005372dc,
                           DAT_005372e0,DAT_005372e4);
              puVar10 = local_1c;
              psVar12 = local_14;
              for (iVar7 = 0x2f4; iVar7 != 0; iVar7 = iVar7 + -1) {
                *(undefined4 *)psVar12 = *puVar10;
                puVar10 = puVar10 + 1;
                psVar12 = psVar12 + 2;
              }
              if (local_6 < 8) {
                FUN_004e8021(local_14);
              }
              else if (local_6 == 9) {
                FUN_004e7e54(local_14);
              }
              else {
                FUN_004e7c6e(local_14);
              }
              if (local_6 < 6) {
                sVar11 = local_14[6];
                local_14[6] = CONCAT11((char)sVar11,(char)((ushort)sVar11 >> 8));
                sVar11 = local_14[7];
                local_14[7] = CONCAT11((char)sVar11,(char)((ushort)sVar11 >> 8));
              }
              uVar6 = FUN_004a6ad7(param_4,local_10,local_14,local_18,0xbd0);
              sVar11 = (short)uVar6;
              sVar5 = sVar11;
              psVar12 = local_14;
              psVar4 = local_18;
            } while (sVar11 == 0);
          }
        }
      }
      if ((local_c != (uint *)0x0) &&
         ((FUN_005050d2(local_c), -1 < *(int *)(*param_1 + 4) || (param_1 != local_c)))) {
        FUN_0050472d(local_c);
      }
      if (local_10 != (uint *)0x0) {
        puVar10 = (undefined4 *)FUN_0045a023((int *)local_10,0);
        local_24 = *puVar10;
        uVar6 = FUN_004a65b8(param_4,&local_24);
        FUN_005050d2(local_10);
        FUN_00459da5(local_10,0,uVar6);
        if (param_4 == 1) {
          FUN_004e84c4((int *)local_10);
          FUN_0045a0ce((int *)local_10);
        }
      }
      if (local_18 != (short *)0x0) {
        FUN_00505024((uint)local_18);
      }
      if (local_14 != (short *)0x0) {
        FUN_00505024((uint)local_14);
      }
      if (local_1c != (undefined4 *)0x0) {
        FUN_00505024((uint)local_1c);
      }
      if (sVar5 == 0) {
        if ((uint *)*param_3 == param_1) {
          FUN_0050472d(param_1);
        }
        *param_3 = (int)local_10;
      }
      else if (local_10 != (uint *)0x0) {
        FUN_0050472d(local_10);
      }
    }
  }
  return sVar5;
}


