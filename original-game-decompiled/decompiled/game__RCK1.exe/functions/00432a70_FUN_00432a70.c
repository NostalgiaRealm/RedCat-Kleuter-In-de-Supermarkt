
/* ==== FUN_00432a70 @ 00432a70 ==== 
 * signature: undefined __stdcall FUN_00432a70(int param_1)
 * body: 00432a70-004330c1
 */

void FUN_00432a70(int param_1)

{
  uint *puVar1;
  byte bVar2;
  short sVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  bool bVar11;
  int local_3c [3];
  int *local_30;
  uint local_18;
  undefined4 local_14;
  int local_10;
  char *local_c;
  uint *local_8;
  
  *(undefined4 *)(param_1 + 0x511e) = 0;
  *(undefined4 *)(param_1 + 0x5122) = 0;
  *(undefined4 *)(param_1 + 0x5126) = 0;
  *(undefined4 *)(param_1 + 0x512a) = 0;
  *(undefined4 *)(param_1 + 0x544a) = *(undefined4 *)(param_1 + 0x54ea);
  *(undefined4 *)(param_1 + 0x544e) = *(undefined4 *)(param_1 + 0x54ee);
  *(undefined4 *)(param_1 + 0x5452) = *(undefined4 *)(param_1 + 0x54f2);
  *(undefined4 *)(param_1 + 0x5456) = *(undefined4 *)(param_1 + 0x54f6);
  *(undefined4 *)(param_1 + 0x545a) = 0;
  *(undefined4 *)(param_1 + 0x545e) = 0;
  *(undefined4 *)(param_1 + 0x5462) = 0;
  *(undefined4 *)(param_1 + 0x5466) = 0;
  *(undefined4 *)(param_1 + 0x550a) = 0;
  *(undefined4 *)(param_1 + 0x550e) = 0;
  *(undefined4 *)(param_1 + 0x5512) = 0;
  *(undefined4 *)(param_1 + 0x5516) = 0;
  *(undefined4 *)(param_1 + 0x54fa) = 0;
  *(undefined4 *)(param_1 + 0x54fe) = 0;
  *(undefined4 *)(param_1 + 0x5502) = 0;
  *(undefined4 *)(param_1 + 0x5506) = 0;
  *(undefined4 *)(param_1 + 0x548a) = 0;
  *(undefined4 *)(param_1 + 0x548e) = 0;
  *(undefined4 *)(param_1 + 0x5492) = 0;
  *(undefined4 *)(param_1 + 0x5496) = 0;
  *(undefined4 *)(param_1 + 0x549a) = 0;
  *(undefined4 *)(param_1 + 0x549e) = 0;
  *(undefined4 *)(param_1 + 0x54a2) = 0;
  *(undefined4 *)(param_1 + 0x54a6) = 0;
  *(undefined4 *)(param_1 + 0x54aa) = 0;
  *(undefined4 *)(param_1 + 0x54ae) = 0;
  *(undefined4 *)(param_1 + 0x54b2) = 0;
  *(undefined4 *)(param_1 + 0x54b6) = 0;
  *(undefined4 *)(param_1 + 0x54ba) = 0;
  *(undefined4 *)(param_1 + 0x54be) = 0;
  *(undefined4 *)(param_1 + 0x54c2) = 0;
  *(undefined4 *)(param_1 + 0x54c6) = 0;
  *(undefined4 *)(param_1 + 0x54ca) = 0;
  *(undefined4 *)(param_1 + 0x54ce) = 0;
  *(undefined4 *)(param_1 + 0x54d2) = 0;
  *(undefined4 *)(param_1 + 0x54d6) = 0;
  *(undefined4 *)(param_1 + 0x54da) = *(undefined4 *)(param_1 + 0x54ea);
  *(undefined4 *)(param_1 + 0x54de) = *(undefined4 *)(param_1 + 0x54ee);
  *(undefined4 *)(param_1 + 0x54e2) = *(undefined4 *)(param_1 + 0x54f2);
  *(undefined4 *)(param_1 + 0x54e6) = *(undefined4 *)(param_1 + 0x54f6);
  uVar10 = 6;
  local_c = (char *)(param_1 + 0x1038);
  do {
    bVar2 = (byte)uVar10;
    if ((short)uVar10 < 0x80) {
      bVar11 = (*(uint *)(&stack0x00000008 + ((short)(uVar10 & 0xffe7) >> 3)) & 1 << (bVar2 & 0x1f))
               != 0;
    }
    else {
      bVar11 = false;
    }
    if ((bVar11) && (*local_c != '\0')) {
      if (((local_c[0x14] & 0xc0U) != 0) && ((short)uVar10 < 0x80)) {
        puVar1 = (uint *)(((short)(uVar10 & 0xffe7) >> 3) + 0x544a + param_1);
        *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
      }
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        piVar4 = *(int **)(param_1 + 8);
      }
      else {
        piVar4 = *(int **)(param_1 + 0xc);
      }
      local_18 = FUN_004e9093(piVar4,*(int *)(local_c + 8));
      if (0 < (int)local_18) {
        local_10 = 0;
        do {
          if (*(char *)(param_1 + 0x5f2b) == '\0') {
            piVar4 = *(int **)(param_1 + 8);
          }
          else {
            piVar4 = *(int **)(param_1 + 0xc);
          }
          FUN_004e9167(piVar4,*(int *)(local_c + 8),local_10,&local_14);
          if (*(short *)(param_1 + 0x5f28) != 0) {
            sVar3 = FUN_00412a59(DAT_0052e5d8,*(short *)(param_1 + 0x5f28),(short)local_14);
            local_14 = CONCAT22(local_14._2_2_,sVar3);
          }
          piVar4 = (int *)FUN_00417896(local_14);
          if ((piVar4 != (int *)0x0) && ((int *)*piVar4 != (int *)0x0)) {
            local_8 = *(uint **)(*(int *)*piVar4 + 4);
            if (local_8 != (uint *)0x0) {
              uVar5 = FUN_00491d00(DAT_0052f74a,(int *)local_8,0x380);
              if (((char)uVar5 != '\0') && ((short)uVar10 < 0x80)) {
                puVar1 = (uint *)(((short)(uVar10 & 0xffe7) >> 3) + 0x54da + param_1);
                *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
              }
              if ((0x4c2 < *(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x140 +
                                     *DAT_0052b1c0)) &&
                 (*(char *)((int)DAT_0052e5d8 + 0x4f) == '\0')) {
                uVar5 = FUN_00491d00(DAT_0052f74a,(int *)local_8,0x1800003);
                if ((char)uVar5 == '\0') {
                  uVar6 = FUN_00491ea4(DAT_0052f74a,local_8);
                  if ((char)uVar6 == '\0') goto LAB_00432dd6;
                }
              }
              if ((short)uVar10 < 0x80) {
                puVar1 = (uint *)(((short)(uVar10 & 0xffe7) >> 3) + 0x544a + param_1);
                *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
              }
            }
          }
LAB_00432dd6:
          local_10 = local_10 + 1;
        } while (local_10 < (int)local_18);
      }
      FUN_00432631(uVar10,0xc,0,param_1,local_3c);
      if (local_30 != (int *)0x0) {
        if (((int *)*local_30 != (int *)0x0) &&
           (local_8 = *(uint **)(*(int *)*local_30 + 4), local_8 != (uint *)0x0)) {
          if ((*(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x140 + *DAT_0052b1c0)
               < 0x4c3) || (*(char *)((int)DAT_0052e5d8 + 0x4f) != '\0')) {
LAB_00432e75:
            if ((short)uVar10 < 0x80) {
              puVar1 = (uint *)(((short)(uVar10 & 0xffe7) >> 3) + 0x544a + param_1);
              *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
            }
          }
          else {
            uVar5 = FUN_00491d00(DAT_0052f74a,(int *)local_8,0x1800003);
            if ((char)uVar5 != '\0') goto LAB_00432e75;
            uVar6 = FUN_00491ea4(DAT_0052f74a,local_8);
            if ((char)uVar6 != '\0') goto LAB_00432e75;
          }
          uVar5 = FUN_00491d00(DAT_0052f74a,(int *)local_8,0x380);
          if (((char)uVar5 != '\0') && ((short)uVar10 < 0x80)) {
            puVar1 = (uint *)(((short)(uVar10 & 0xffe7) >> 3) + 0x54da + param_1);
            *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
          }
        }
        if (*(char *)((int)local_30 + 0xe) == '\n') {
          if (((*(byte *)(local_30 + 8) & 0x40) != 0) && ((short)uVar10 < 0x80)) {
            local_8 = (uint *)(1 << (bVar2 & 0x1f));
            puVar1 = (uint *)(((short)(uVar10 & 0xffe7) >> 3) + 0x544a + param_1);
            *puVar1 = *puVar1 | (uint)local_8;
          }
          if ((*(byte *)(local_30 + 8) & 0x20) == 0) {
            if ((short)uVar10 < 0x80) {
              puVar1 = (uint *)(((short)(uVar10 & 0xffe7) >> 3) + 0x550a + param_1);
              *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
            }
          }
          else if ((short)uVar10 < 0x80) {
            puVar1 = (uint *)(((short)(uVar10 & 0xffe7) >> 3) + 0x54fa + param_1);
            *puVar1 = *puVar1 | 1 << (bVar2 & 0x1f);
          }
        }
      }
      if (*(char *)(param_1 + 0x5f30) != '\0') {
        FUN_004dec63((short *)(param_1 + (short)uVar10 * 8 + 0x1b48),(short *)(param_1 + 0x510e),
                     (short *)(param_1 + 0x5116));
      }
    }
    uVar10 = uVar10 + 1;
    local_c = local_c + 0x18;
    if (0x7d < (short)uVar10) {
      if ((((*(uint *)(param_1 + 0x546a) != 0) || (*(int *)(param_1 + 0x546e) != 0)) ||
          (*(int *)(param_1 + 0x5472) != 0)) || (*(int *)(param_1 + 0x5476) != 0)) {
        uVar9 = ~*(uint *)(param_1 + 0x546a);
        *(uint *)(param_1 + 0x511e) = *(uint *)(param_1 + 0x511e) & uVar9;
        uVar8 = ~*(uint *)(param_1 + 0x546e);
        *(uint *)(param_1 + 0x5122) = *(uint *)(param_1 + 0x5122) & uVar8;
        *(uint *)(param_1 + 0x550a) = *(uint *)(param_1 + 0x550a) & uVar9;
        uVar7 = ~*(uint *)(param_1 + 0x5472);
        *(uint *)(param_1 + 0x5126) = *(uint *)(param_1 + 0x5126) & uVar7;
        *(uint *)(param_1 + 0x550e) = *(uint *)(param_1 + 0x550e) & uVar8;
        *(uint *)(param_1 + 0x5512) = *(uint *)(param_1 + 0x5512) & uVar7;
        *(uint *)(param_1 + 0x54fa) = *(uint *)(param_1 + 0x54fa) & uVar9;
        *(uint *)(param_1 + 0x54fe) = *(uint *)(param_1 + 0x54fe) & uVar8;
        *(uint *)(param_1 + 0x5502) = *(uint *)(param_1 + 0x5502) & uVar7;
        *(uint *)(param_1 + 0x544a) = *(uint *)(param_1 + 0x544a) & uVar9;
        *(uint *)(param_1 + 0x544e) = *(uint *)(param_1 + 0x544e) & uVar8;
        *(uint *)(param_1 + 0x5452) = *(uint *)(param_1 + 0x5452) & uVar7;
        *(uint *)(param_1 + 0x548a) = *(uint *)(param_1 + 0x548a) & uVar9;
        *(uint *)(param_1 + 0x548e) = *(uint *)(param_1 + 0x548e) & uVar8;
        *(uint *)(param_1 + 0x5492) = *(uint *)(param_1 + 0x5492) & uVar7;
        uVar6 = ~*(uint *)(param_1 + 0x5476);
        *(uint *)(param_1 + 0x512a) = *(uint *)(param_1 + 0x512a) & uVar6;
        *(uint *)(param_1 + 0x5516) = *(uint *)(param_1 + 0x5516) & uVar6;
        *(uint *)(param_1 + 0x5506) = *(uint *)(param_1 + 0x5506) & uVar6;
        *(uint *)(param_1 + 0x5456) = *(uint *)(param_1 + 0x5456) & uVar6;
        *(uint *)(param_1 + 0x5496) = *(uint *)(param_1 + 0x5496) & uVar6;
        *(uint *)(param_1 + 0x549a) = *(uint *)(param_1 + 0x549a) & uVar9;
        *(uint *)(param_1 + 0x549e) = *(uint *)(param_1 + 0x549e) & uVar8;
        *(uint *)(param_1 + 0x54a2) = *(uint *)(param_1 + 0x54a2) & uVar7;
        *(uint *)(param_1 + 0x54a6) = *(uint *)(param_1 + 0x54a6) & uVar6;
        *(uint *)(param_1 + 0x54aa) = *(uint *)(param_1 + 0x54aa) & uVar9;
        *(uint *)(param_1 + 0x54ae) = *(uint *)(param_1 + 0x54ae) & uVar8;
        *(uint *)(param_1 + 0x54b2) = *(uint *)(param_1 + 0x54b2) & uVar7;
        *(uint *)(param_1 + 0x54b6) = *(uint *)(param_1 + 0x54b6) & uVar6;
        *(uint *)(param_1 + 0x54ba) = *(uint *)(param_1 + 0x54ba) & uVar9;
        *(uint *)(param_1 + 0x54be) = *(uint *)(param_1 + 0x54be) & uVar8;
        *(uint *)(param_1 + 0x54c2) = *(uint *)(param_1 + 0x54c2) & uVar7;
        *(uint *)(param_1 + 0x54c6) = *(uint *)(param_1 + 0x54c6) & uVar6;
        *(uint *)(param_1 + 0x54ca) = *(uint *)(param_1 + 0x54ca) & uVar9;
        *(uint *)(param_1 + 0x54ce) = *(uint *)(param_1 + 0x54ce) & uVar8;
        *(uint *)(param_1 + 0x54d2) = *(uint *)(param_1 + 0x54d2) & uVar7;
        *(uint *)(param_1 + 0x54d6) = *(uint *)(param_1 + 0x54d6) & uVar6;
      }
      return;
    }
  } while( true );
}


