
/* ==== FUN_004334a3 @ 004334a3 ==== 
 * signature: undefined __stdcall FUN_004334a3(char param_1, int param_2, uint * param_3, uint * param_4, uint * param_5)
 * body: 004334a3-0043398c
 */

void FUN_004334a3(char param_1,int param_2,uint *param_3,uint *param_4,uint *param_5)

{
  ushort uVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  bool bVar7;
  int local_90 [9];
  uint local_6c [4];
  int local_5c;
  uint local_58 [4];
  uint local_48 [4];
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint local_28 [4];
  ushort *local_18;
  uint local_14 [3];
  uint local_8;
  
  uVar1 = *(ushort *)(param_2 + 0x5f20);
  if ((uVar1 & 0x10) != 0) {
    *(ushort *)(param_2 + 0x5f20) = uVar1 & 0xffef;
    FUN_004330c2((ushort *)&DAT_00532b3a);
  }
  FUN_004a638c(param_2 + 0xfa8,local_48,'\0','\0');
  FUN_004a638c(param_2 + 0x1f38,local_6c,'\0','\0');
  local_6c[0] = local_6c[0] & ~*(uint *)(param_2 + 0x546a);
  puVar3 = (uint *)(param_2 + 0x5476);
  local_6c[1] = local_6c[1] & ~*(uint *)(param_2 + 0x546e);
  local_6c[2] = local_6c[2] & ~*(uint *)(param_2 + 0x5472);
  local_6c[3] = local_6c[3] & ~*puVar3;
  if (param_1 != '\0') {
    FUN_00432a70(param_2);
  }
  local_48[0] = local_48[0] & ~*(uint *)(param_2 + 0x546a);
  local_48[1] = local_48[1] & ~*(uint *)(param_2 + 0x546e);
  local_48[2] = local_48[2] & ~*(uint *)(param_2 + 0x5472);
  local_48[3] = local_48[3] & ~*puVar3;
  FUN_004a6474(param_2 + 0xfa8,param_2 + 0x1f38,local_58);
  local_58[0] = local_58[0] & ~*(uint *)(param_2 + 0x546a);
  local_58[1] = local_58[1] & ~*(uint *)(param_2 + 0x546e);
  local_58[2] = local_58[2] & ~*(uint *)(param_2 + 0x5472);
  local_58[3] = local_58[3] & ~*puVar3;
  puVar3 = FUN_004ecebb(local_14,(uint *)(param_2 + 0x511e),local_58);
  local_38 = *puVar3;
  uStack_34 = puVar3[1];
  uStack_30 = puVar3[2];
  uStack_2c = puVar3[3];
  local_28[0] = local_38;
  local_28[1] = uStack_34;
  local_28[2] = uStack_30;
  local_28[3] = uStack_2c;
  if (*(char *)(param_2 + 0x5f31) == '\0') {
    cVar2 = FUN_00429080();
    if (cVar2 == '\0') goto LAB_004335fd;
  }
  puVar3 = FUN_004ece75(local_14,local_58,(uint *)(param_2 + 0x550a));
  local_38 = *puVar3;
  uStack_34 = puVar3[1];
  uStack_30 = puVar3[2];
  uStack_2c = puVar3[3];
  local_58[0] = *puVar3;
  local_58[1] = puVar3[1];
  local_58[2] = puVar3[2];
  local_58[3] = puVar3[3];
LAB_004335fd:
  if ((((local_28[0] != 0) || (local_28[1] != 0)) || (local_28[2] != 0)) || (local_28[3] != 0)) {
    local_48[0] = local_48[0] & ~local_28[0];
    local_48[1] = local_48[1] & ~local_28[1];
    local_6c[0] = local_6c[0] & ~local_28[0];
    local_6c[1] = local_6c[1] & ~local_28[1];
    local_48[2] = local_48[2] & ~local_28[2];
    local_6c[2] = local_6c[2] & ~local_28[2];
    local_48[3] = local_48[3] & ~local_28[3];
    local_6c[3] = local_6c[3] & ~local_28[3];
    uVar5 = 6;
    do {
      bVar7 = false;
      if (uVar5 < 0x80) {
        bVar7 = (*(uint *)((int)local_28 + ((uVar5 & 0xffffffe7) >> 3)) & 1 << ((byte)uVar5 & 0x1f))
                != 0;
      }
      if (bVar7) {
        FUN_00432631((short)uVar5,0xf,0,param_2,local_90);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x7e);
  }
  local_8 = 0x7d;
  *param_4 = 0;
  local_18 = (ushort *)(param_2 + 0x2ec0);
  psVar6 = (short *)(param_2 + 0x1b64);
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  local_5c = param_2 + 0x5eee;
  do {
    bVar7 = false;
    if (local_8 < 0x80) {
      bVar7 = (*(uint *)((int)local_48 + ((local_8 & 0xffffffe7) >> 3)) &
              1 << ((byte)local_8 & 0x1f)) != 0;
    }
    if (bVar7) {
      uStack_2c = uStack_2c & 0xffffff;
      if ((char)psVar6[-2] == '\x10') {
        iVar4 = FUN_00417896(*(undefined4 *)psVar6);
        if (iVar4 != 0) {
          if (((*(ushort *)(iVar4 + 0xc) & 0x4000) == 0) ||
             ((*(ushort *)(iVar4 + 0xc) & 0x800) == 0)) {
            uStack_2c = uStack_2c & 0xffffff;
          }
          else {
            uStack_2c = CONCAT13(1,(undefined3)uStack_2c);
          }
        }
        if (uStack_2c._3_1_ == '\0') goto LAB_00433752;
        if (local_8 < 0x80) {
          puVar3 = (uint *)((int)local_58 + ((local_8 & 0xffffffe7) >> 3));
          *puVar3 = *puVar3 | 1 << ((byte)local_8 & 0x1f);
          goto LAB_00433752;
        }
LAB_00433757:
        bVar7 = false;
      }
      else {
LAB_00433752:
        if (0x7f < local_8) goto LAB_00433757;
        bVar7 = (*(uint *)((int)local_58 + ((local_8 & 0xffffffe7) >> 3)) &
                1 << ((byte)local_8 & 0x1f)) != 0;
      }
      if (!bVar7) goto LAB_004337fa;
      if (DAT_00532b1d == '\0') {
LAB_004337ec:
        FUN_004330c2(local_18 + -0x7c8);
        goto LAB_004337fa;
      }
      if ((*(byte *)((int)psVar6 + -3) & 0x40) == 0) {
        bVar7 = false;
        if (local_8 < 0x80) {
          bVar7 = (*(uint *)(((local_8 & 0xffffffe7) >> 3) + 0x548a + param_2) &
                  1 << ((byte)local_8 & 0x1f)) != 0;
        }
        if ((!bVar7) || ((*(byte *)(local_5c + 1) & 0x80) == 0)) goto LAB_004337ec;
      }
      if (local_8 < 0x80) {
        puVar3 = (uint *)(((local_8 & 0xffffffe7) >> 3) + (int)param_4);
        *puVar3 = *puVar3 | 1 << ((byte)local_8 & 0x1f);
        goto LAB_004337fa;
      }
LAB_004337ff:
      bVar7 = false;
    }
    else {
LAB_004337fa:
      if (0x7f < local_8) goto LAB_004337ff;
      bVar7 = (*(uint *)((int)local_6c + ((local_8 & 0xffffffe7) >> 3)) &
              1 << ((byte)local_8 & 0x1f)) != 0;
    }
    if (bVar7) {
      bVar7 = false;
      if (local_8 < 0x80) {
        bVar7 = (*(uint *)((int)local_58 + ((local_8 & 0xffffffe7) >> 3)) &
                1 << ((byte)local_8 & 0x1f)) != 0;
      }
      if ((bVar7) && ((DAT_00532b1d == '\0' || ((*(byte *)((int)psVar6 + 0xf8d) & 0x40) == 0)))) {
        bVar7 = false;
        if (local_8 < 0x80) {
          bVar7 = (*(uint *)(((local_8 & 0xffffffe7) >> 3) + 0x54fa + param_2) &
                  1 << ((byte)local_8 & 0x1f)) != 0;
        }
        if (((!bVar7) || (psVar6[0x7c8] != *psVar6)) || (psVar6[1] != psVar6[0x7c9])) {
          FUN_004330c2(local_18);
        }
      }
    }
    psVar6 = psVar6 + -0xc;
    local_8 = local_8 - 1;
    local_18 = local_18 + -4;
    local_5c = local_5c + -0x14;
    if (local_8 < 6) {
      puVar3 = FUN_004ecebb(local_14,local_48,param_4);
      local_38 = *puVar3;
      uStack_34 = puVar3[1];
      uStack_30 = puVar3[2];
      uStack_2c = puVar3[3];
      *param_3 = local_38;
      param_3[1] = uStack_34;
      param_3[2] = uStack_30;
      param_3[3] = uStack_2c;
      if (((local_28[0] != 0) || (local_28[1] != 0)) || ((local_28[2] != 0 || (local_28[3] != 0))))
      {
        puVar3 = FUN_004ece75(local_14,param_3,local_28);
        local_38 = *puVar3;
        uStack_34 = puVar3[1];
        uStack_30 = puVar3[2];
        uStack_2c = puVar3[3];
        *param_3 = local_38;
        param_3[1] = uStack_34;
        param_3[2] = uStack_30;
        param_3[3] = uStack_2c;
        puVar3 = FUN_004ece75(local_14,param_4,local_28);
        local_38 = *puVar3;
        uStack_34 = puVar3[1];
        uStack_30 = puVar3[2];
        uStack_2c = puVar3[3];
        *param_4 = local_38;
        param_4[1] = uStack_34;
        param_4[2] = uStack_30;
        param_4[3] = uStack_2c;
        puVar3 = FUN_004ece75(local_14,local_58,local_28);
        local_58[0] = *puVar3;
        local_58[1] = puVar3[1];
        local_58[2] = puVar3[2];
        local_58[3] = puVar3[3];
      }
      *param_5 = local_58[0];
      param_5[1] = local_58[1];
      param_5[2] = local_58[2];
      param_5[3] = local_58[3];
      return;
    }
  } while( true );
}


