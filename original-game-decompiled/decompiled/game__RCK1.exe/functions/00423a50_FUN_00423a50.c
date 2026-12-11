
/* ==== FUN_00423a50 @ 00423a50 ==== 
 * signature: short __stdcall FUN_00423a50(int param_1, int param_2, int param_3, int * param_4)
 * body: 00423a50-00423d74
 */

short FUN_00423a50(int param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  undefined2 *puVar2;
  short sVar3;
  short extraout_AX;
  uint uVar4;
  uint uVar5;
  uint extraout_EAX;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  short unaff_BX;
  undefined4 unaff_EBP;
  byte local_48 [32];
  uint local_28;
  byte *local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_c = (uint *)0x0;
  *param_4 = 0;
  cVar1 = *(char *)(param_1 + 0xa4);
  if (cVar1 == '\0') {
LAB_00423aa7:
    uVar4 = FUN_004238fd(param_1,param_2,param_3);
    sVar3 = (short)uVar4;
    if (sVar3 != 0) goto LAB_00423d2b;
    *(undefined2 *)(param_1 + 0xa6) = 1;
  }
  else if (*(short *)(param_1 + 0xa6) != 1) {
    if (cVar1 != '\0') {
      uVar4 = FUN_004e09e9(*(int *)(param_1 + 0xe),&local_28);
      sVar3 = (short)uVar4;
      if (sVar3 != 0) goto LAB_00423d2b;
      if (local_28 < 100) {
        return unaff_BX;
      }
    }
    goto LAB_00423aa7;
  }
  local_14 = param_3 + 8;
  if (*(char *)(param_1 + 0xa4) != '\0') {
    sVar3 = FUN_004238c4(param_1,local_14);
    if (sVar3 != 0) goto LAB_00423d2b;
    FUN_004e07f7(*(int *)(param_1 + 0xe),0xc);
  }
  uVar4 = FUN_004237a9(param_1,(undefined4 *)0x46636472,&local_20,local_14);
  sVar3 = (short)uVar4;
  if (sVar3 == 0) {
    local_c = (uint *)FUN_0050471d(local_1c,3);
    if (local_c == (uint *)0x0) {
      sVar3 = 0xd1;
    }
    else {
      uVar4 = local_1c;
      uVar5 = FUN_005050ac(local_c);
      uVar4 = FUN_004e07a1(*(int *)(param_1 + 0xe),uVar5,uVar4);
      sVar3 = (short)uVar4;
      FUN_005050d2(local_c);
      if (sVar3 == 0) {
        uVar4 = FUN_004b6df6(local_c,*(char *)(param_1 + 0x84),(short *)(param_1 + 0x96),
                             (int *)(param_1 + 0x98));
        sVar3 = FUN_004b6c2e(uVar4);
        if (sVar3 == 0) {
          FUN_0050472d(local_c);
          local_c = (uint *)0x0;
          uVar4 = FUN_004237a9(param_1,(undefined4 *)0x41424d50,&local_20,local_14);
          sVar3 = (short)uVar4;
          if (sVar3 == 0) {
            *(undefined4 *)(param_1 + 0x92) = 0;
            uVar4 = FUN_004e0776(*(int *)(param_1 + 0xe),local_48,0x20);
            sVar3 = (short)uVar4;
            if (sVar3 == 0) {
              FUN_00424337(local_48,&local_24,0x20,&local_10);
              local_6 = extraout_AX;
              FUN_00424337(local_24,(undefined4 *)0x0,local_10,&local_10);
              if (local_10 < 1) {
                sVar3 = 0xd0;
              }
              else if ((int)extraout_EAX < 1) {
                sVar3 = 0xd0;
              }
              else {
                local_18 = extraout_EAX;
                uVar4 = FUN_004e081e(*(int *)(param_1 + 0xe),0x20 - local_10);
                sVar3 = (short)uVar4;
                if (sVar3 == 0) {
                  local_1c = local_1c + local_10 + -0x20;
                  iVar6 = FUN_0050471d(local_18,3);
                  *param_4 = iVar6;
                  if (iVar6 == 0) {
                    sVar3 = 0xd1;
                  }
                  else {
                    puVar7 = (undefined4 *)(param_1 + 0x12);
                    *(undefined4 *)(*(int *)(param_1 + 0x16) + 8) = 1;
                    FUN_005050d2((uint *)*puVar7);
                    FUN_0050503c((uint *)*puVar7,0x2c);
                    uVar4 = FUN_005050ac((uint *)*puVar7);
                    *(uint *)(param_1 + 0x16) = uVar4;
                    puVar7 = (undefined4 *)FUN_0042645d(param_1,0);
                    *puVar7 = 0x41424d50;
                    puVar7[1] = local_18;
                    uVar8 = FUN_004e087a(*(int *)(param_1 + 0xe));
                    puVar7[2] = uVar8;
                    puVar7[4] = 0;
                    *(undefined2 *)(puVar7 + 3) = 0;
                    puVar9 = (undefined4 *)FUN_0050471d(10,3);
                    puVar7 = (undefined4 *)(param_1 + 0x9c);
                    *puVar7 = puVar9;
                    if (puVar9 == (undefined4 *)0x0) {
                      sVar3 = 0xd1;
                    }
                    else {
                      puVar2 = (undefined2 *)*puVar9;
                      puVar2[1] = 0;
                      *puVar2 = 0;
                      puVar2[2] = local_6;
                      *(uint *)(puVar2 + 3) = local_1c;
                      sVar3 = FUN_004241ef(param_1,0,local_6,0x41424d50,(uint *)*param_4);
                      FUN_0050472d((uint *)*puVar7);
                      *puVar7 = 0;
                      if ((sVar3 == 0) && (sVar3 = FUN_004238c4(param_1,local_14), sVar3 == 0)) {
                        uVar8 = FUN_004e087a(*(int *)(param_1 + 0xe));
                        *(undefined4 *)(param_1 + 0x92) = uVar8;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00423d2b:
  if (local_c != (uint *)0x0) {
    FUN_0050472d(local_c);
  }
  if (sVar3 != 0) {
    if ((uint *)*param_4 != (uint *)0x0) {
      FUN_0050472d((uint *)*param_4);
      *param_4 = 0;
    }
    if ((sVar3 != 0) && (sVar3 != 0x1f6)) {
      *(undefined2 *)(param_1 + 0xa6) = 0;
    }
  }
  return unaff_BX;
}


