
/* ==== FUN_004a73e6 @ 004a73e6 ==== 
 * signature: short __stdcall FUN_004a73e6(undefined4 * param_1, undefined2 * param_2)
 * body: 004a73e6-004a772a
 */

/* WARNING: Type propagation algorithm not settling */

short FUN_004a73e6(undefined4 *param_1,undefined2 *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  short sVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  short *psVar12;
  void *_Src;
  undefined4 unaff_EDI;
  short *psVar13;
  short local_17c8 [1512];
  short local_bf8 [1504];
  undefined4 uStackY_38;
  short local_e;
  
  FUN_00510f20();
  local_e = (short)((uint)unaff_EDI >> 0x10);
  puVar11 = (uint *)*param_1;
  *param_1 = 0;
  *param_2 = 0;
  if (puVar11 == (uint *)0x0) {
    return 0;
  }
  uVar10 = ((uint *)*puVar11)[1];
  if ((int)uVar10 < 0) {
    if (uVar10 == 0xffffffff) {
      FUN_00502caa((byte *)s_This_file_s_score_format_is_no_l_0052ab24);
      FUN_00502caa((byte *)s_Use_release_v60d31_to_update_thi_0052aae4);
      FUN_00502caa((byte *)s_Then_update_to_the_current_forma_0052aaa8);
      return -0x32;
    }
    if (uVar10 == 0xfffffffe) {
      FUN_004e86f1((int *)puVar11);
      *(undefined4 *)(*puVar11 + 4) = 0xfffffffd;
    }
    bVar4 = false;
  }
  else {
    puVar6 = FUN_004e828a(puVar11,*(uint *)*puVar11);
    if (puVar6 == (uint *)0x0) {
      return DAT_0052c568;
    }
    FUN_0050472d(puVar11);
    bVar4 = true;
    *param_2 = 1;
    puVar11 = puVar6;
  }
  iVar7 = FUN_0045a023((int *)puVar11,0);
  uVar1 = *(ushort *)(iVar7 + 0xe);
  sVar2 = *(short *)(iVar7 + 0x10);
  sVar3 = *(short *)(iVar7 + 0xc);
  if ((((uVar1 == 0x18) && (sVar2 == 0x7e)) && (*(int *)(iVar7 + 4) == 0x14)) && (sVar3 == 0xb)) {
    *param_1 = puVar11;
    return 0;
  }
  *param_2 = 1;
  if ((uVar1 < 0x19) && (sVar2 < 0x7f)) {
    if (3 < sVar3) {
      if ((sVar3 == 9) || (sVar3 == 10)) {
        FUN_005047f5(puVar11,1);
      }
      else {
        FUN_004e81c3();
      }
      sVar5 = DAT_0052c568;
      if (DAT_0052c568 != 0) {
        if (bVar4) {
          FUN_0050472d(puVar11);
          return sVar5;
        }
        return DAT_0052c568;
      }
      puVar8 = (undefined4 *)FUN_0045a023((int *)puVar11,0);
      puVar6 = (uint *)*puVar8;
      FUN_00459da5(puVar6,0,(uint)puVar6);
      FUN_004e8359((int *)puVar6);
      puVar6 = (uint *)0x3;
      FUN_00504ffc((int)sVar2 * (int)(short)uVar1,3);
      sVar5 = DAT_0052c568;
      if (DAT_0052c568 != 0) {
        FUN_0050472d(puVar6);
        if (bVar4) {
          FUN_0050472d(puVar11);
          return sVar5;
        }
        return sVar5;
      }
      piVar9 = (int *)FUN_0045a023((int *)puVar11,0);
      iVar7 = *piVar9;
      psVar12 = local_bf8;
      _memset(psVar12,0,0xbd0);
      do {
        if (iVar7 <= (int)psVar12) {
          piVar9 = (int *)CONCAT22(uVar1,local_e);
          FUN_004e83e7(piVar9,local_e);
          FUN_00505024((uint)piVar9);
          FUN_005050ac((uint *)0x0);
          iVar7 = FUN_0045a023((int *)0x0,0);
          *(int *)(iVar7 + 8) = (int)local_e;
          FUN_005050d2((uint *)0x0);
          FUN_0050472d(puVar11);
          FUN_004e839b(puVar11);
          *param_1 = puVar11;
          return 0;
        }
        psVar12 = local_bf8;
        psVar13 = local_17c8;
        for (iVar7 = 0x2f4; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined4 *)psVar13 = *(undefined4 *)psVar12;
          psVar12 = psVar12 + 2;
          psVar13 = psVar13 + 2;
        }
        psVar12 = local_bf8;
        uStackY_38 = 0x4a7625;
        _Src = DAT_005372e4;
        FUN_004a69b1(0,(int *)puVar11,(int)DAT_005372e4,(int *)&stack0xffffffe4,DAT_005372d8,
                     DAT_005372dc,DAT_005372e0,(int)DAT_005372e4);
        local_e = local_e + 1;
        sVar5 = sVar2;
        if (0 < sVar2) {
          do {
            FID_conflict__memcpy(psVar12,_Src,(int)(short)uVar1);
            psVar12 = psVar12 + 0xc;
            _Src = (void *)((int)_Src + (int)(short)uVar1);
            sVar5 = sVar5 + -1;
          } while (sVar5 != 0);
        }
        puVar6 = (uint *)&stack0xffffffe0;
        sVar5 = FUN_004a6f4f(puVar6,(char *)local_bf8,(char *)local_17c8,local_e,sVar3,sVar2);
        if (sVar5 != 0) break;
        puVar6 = (uint *)0xbd0;
        psVar12 = local_bf8;
        iVar7 = 0x4a76a1;
        uVar10 = FUN_004a6ad7(0,(uint *)0xbd0,psVar12,local_17c8,0xbd0);
        sVar5 = (short)uVar10;
      } while (sVar5 == 0);
      FUN_0050472d(puVar6);
      if (bVar4) {
        FUN_0050472d(puVar11);
        return sVar5;
      }
      return sVar5;
    }
    if (!bVar4) {
      return -0x32;
    }
  }
  FUN_0050472d(puVar11);
  return -0x32;
}


