
/* ==== FUN_00412fc7 @ 00412fc7 ==== 
 * signature: int __stdcall FUN_00412fc7(int * param_1, undefined4 param_2, short * param_3)
 * body: 00412fc7-004132f5
 */

int FUN_00412fc7(int *param_1,undefined4 param_2,short *param_3)

{
  short *psVar1;
  byte *pbVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  byte local_340 [264];
  int local_238 [70];
  byte local_120 [264];
  undefined4 local_18;
  int local_14;
  uint *local_10;
  short local_c;
  short sStack_a;
  char local_7;
  char local_6;
  char local_5;
  
  iVar8 = (short)param_2 * 0x18;
  local_5 = *(char *)(*(int *)*param_1 + 0x12 + iVar8) == '\0';
  local_18 = FUN_0045d123(param_1);
  local_10 = *(uint **)(*(short *)(*(int *)*param_1 + 8 + iVar8) * 0x168 + -0x1a + *DAT_0052b1c0);
  if (local_10 == (uint *)0x0) {
    iVar8 = 0;
  }
  else {
    FUN_005050ac(local_10);
    sStack_a = 0;
    if (0 < *(int *)(*local_10 + 8)) {
      do {
        psVar1 = (short *)(sStack_a * 6 + 0x14 + *local_10);
        sVar4 = *psVar1;
        if (sVar4 < 1) {
          if (sVar4 == 0) {
            local_7 = '\0';
            local_6 = '\0';
            local_c = *(short *)(*(short *)(*(int *)*param_1 + 8 + iVar8) * 0x168 + 0x10 +
                                *DAT_0052b1c0);
            local_14 = FUN_0045e7ec((byte *)**(undefined4 **)(psVar1 + 1),(int *)0x0,1);
            if (local_14 == -1) {
              cVar3 = FUN_004ba38e((byte *)**(undefined4 **)(psVar1 + 1),(short)param_2,local_c,
                                   (undefined *)0xe,local_238,&local_7,&local_6);
              if (cVar3 == '\0') goto LAB_004132b5;
            }
            sVar4 = FUN_004b3f3d(local_238,local_14);
            if (0 < sVar4) {
              *psVar1 = sVar4;
              if ((local_7 != '\0') && (local_6 != '\0')) {
                pbVar2 = (byte *)(*(short *)(*(int *)*param_1 + 8 + iVar8) * 0x168 + 0x13 +
                                 *DAT_0052b1c0);
                *pbVar2 = *pbVar2 | DAT_00532c60;
              }
              goto LAB_0041310b;
            }
            if ((local_14 == -1) && (local_5 != '\0')) {
              sVar4 = FUN_00412f9c(param_1,param_2,**(undefined4 **)(psVar1 + 1),local_238);
              if (0 < sVar4) {
                *param_3 = *param_3 + 1;
                *psVar1 = *(short *)(sVar4 * 0x18 + 8 + *(int *)*param_1);
                if ((local_7 != '\0') && (local_6 != '\0')) {
                  pbVar2 = (byte *)(*(short *)(*(int *)*param_1 + 8 + iVar8) * 0x168 + 0x13 +
                                   *DAT_0052b1c0);
                  *pbVar2 = *pbVar2 | DAT_00532c60;
                }
              }
            }
          }
          else {
            iVar6 = -sVar4 * 0x18 + -4 + *(int *)*param_1;
            if (iVar6 == 0) {
              if (local_5 != '\0') {
                FUN_00412f36(param_1,(short)param_2,(byte *)**(undefined4 **)(psVar1 + 1),6);
              }
            }
            else {
              sVar4 = *(short *)(iVar6 + 0xc);
              if (*(char *)(sVar4 * 0x168 + 0x12 + *DAT_0052b1c0) == '\0') {
                *psVar1 = sVar4;
              }
              else if (local_5 != '\0') {
                FUN_00412f36(param_1,(short)param_2,(byte *)**(undefined4 **)(psVar1 + 1),7);
              }
            }
          }
        }
        else {
LAB_0041310b:
          sVar4 = FUN_004b4bf0(param_1,*psVar1);
          if ((sVar4 < 1) && (local_5 != '\0')) {
            iVar6 = *psVar1 * 0x168 + *DAT_0052b1c0;
            if (*(char *)(iVar6 + 0x12) == '\0') {
              FUN_00412f0f(*psVar1,local_340);
              FUN_00412f36(param_1,(short)param_2,local_340,5);
            }
            else {
              piVar7 = (int *)(iVar6 + -0x13a);
              uVar5 = FUN_004ba559(piVar7);
              if (((char)uVar5 == '\0') || (*(short *)(iVar6 + -0x132) != 0)) {
                FUN_004ba899(piVar7,local_120,0x104);
              }
              else {
                FUN_004b9df2(s_Unknown_4_00528630,local_120,0x104);
              }
              sVar4 = FUN_00412f9c(param_1,param_2,local_120,piVar7);
              if (0 < sVar4) {
                *param_3 = *param_3 + 1;
              }
            }
          }
        }
LAB_004132b5:
        sStack_a = sStack_a + 1;
      } while ((int)sStack_a < *(int *)(*local_10 + 8));
    }
    FUN_0045d123(local_18);
    FUN_005050d2(local_10);
    *(undefined1 *)(*(int *)*param_1 + 0x12 + iVar8) = 1;
    iVar8 = (int)DAT_0052f748;
  }
  return iVar8;
}


