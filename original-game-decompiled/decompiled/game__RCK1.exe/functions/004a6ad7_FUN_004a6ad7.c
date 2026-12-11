
/* ==== FUN_004a6ad7 @ 004a6ad7 ==== 
 * signature: uint __stdcall FUN_004a6ad7(int param_1, uint * param_2, short * param_3, short * param_4, short param_5)
 * body: 004a6ad7-004a6c52
 */

uint FUN_004a6ad7(int param_1,uint *param_2,short *param_3,short *param_4,short param_5)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  undefined2 extraout_var;
  uint uVar4;
  undefined2 *puVar5;
  short *psVar6;
  undefined4 unaff_EBP;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  int local_14;
  int local_10;
  short local_c;
  short sStack_a;
  short local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_8 = param_5 / 2;
  iVar2 = FUN_0045a000((int *)param_2,0);
  piVar3 = (int *)FUN_0045a023((int *)param_2,0);
  local_14 = *piVar3;
  local_10 = FUN_004a65b8(param_1,&local_14);
  sStack_a = 0;
  if (((uint)(iVar2 - local_10) < 0x11d4) &&
     (FUN_00459da5(param_2,0,iVar2 + 0x11d4), DAT_0052c568 != 0)) {
    uVar4 = CONCAT22(extraout_var,0xff94);
  }
  else {
    iVar2 = FUN_0045a023((int *)param_2,0);
    local_6 = 2;
    puVar5 = (undefined2 *)(local_10 + iVar2);
    psVar1 = puVar5 + 1;
    while (psVar7 = param_4, local_8 != 0) {
      while( true ) {
        if (*psVar7 != *param_3) break;
        local_8 = local_8 + -1;
        param_3 = param_3 + 1;
        psVar7 = psVar7 + 1;
        if (local_8 == 0) goto LAB_004a6c13;
      }
      sStack_a = sStack_a + ((short)psVar7 - (short)param_4);
      psVar6 = psVar1 + 2;
      psVar9 = psVar7;
      do {
        psVar8 = psVar9;
        psVar9 = psVar8 + 1;
        if (*psVar8 == *param_3) goto LAB_004a6bd5;
        *psVar6 = *param_3;
        param_3 = param_3 + 1;
        psVar6 = psVar6 + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      psVar9 = psVar8 + 2;
LAB_004a6bd5:
      param_4 = psVar9 + -1;
      local_c = (short)param_4 - (short)psVar7;
      local_6 = local_6 + 4 + local_c;
      FUN_004a6616(param_1,psVar1,local_c);
      FUN_004a6616(param_1,psVar1 + 1,sStack_a);
      sStack_a = sStack_a + local_c;
      psVar1 = psVar6;
    }
LAB_004a6c13:
    FUN_004a6616(param_1,puVar5,local_6);
    local_14 = local_6 + local_10;
    FUN_004a65f3(param_1,&local_10,local_14);
    piVar3 = (int *)FUN_0045a023((int *)param_2,0);
    *piVar3 = local_10;
    uVar4 = (uint)piVar3 & 0xffff0000;
  }
  return uVar4;
}


