
/* ==== FUN_004b3554 @ 004b3554 ==== 
 * signature: int __stdcall FUN_004b3554(int * param_1, char param_2, undefined4 * param_3)
 * body: 004b3554-004b3828
 */

int FUN_004b3554(int *param_1,char param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  size_t sVar6;
  undefined4 uVar7;
  undefined4 unaff_EBP;
  int iVar8;
  byte local_12c [264];
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  int local_14;
  uint *local_10;
  undefined2 local_a;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  *param_3 = 0;
  if ((int *)*param_1 != (int *)0x0) {
    local_8 = *(short *)(*(int *)*param_1 + 8);
    local_10 = (uint *)FUN_004fcee7(0xc,local_8 << 2,0);
    if (local_10 == (uint *)0x0) {
      return -0x6c;
    }
    sStack_6 = 1;
    if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
      do {
        sVar3 = sStack_6;
        iVar8 = (int)sStack_6;
        local_14 = iVar8 * 4 + -3;
        local_12c[0] = 0;
        piVar1 = (int *)(*(int *)*param_1 + -4 + iVar8 * 0x18);
        local_12c[1] = 0;
        if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
          FUN_004b9cee(*(byte **)*piVar1,local_12c);
        }
        if (local_12c[0] == 0xff) {
          sVar6 = _strlen((char *)(local_12c + 1));
        }
        else {
          sVar6 = (size_t)local_12c[0];
        }
        FUN_00410959(local_12c + 1,local_12c + 1,(short)sVar6);
        if (0 < (int)sVar6) {
          if (local_12c[0] == 0xff) {
            sVar6 = _strlen((char *)(local_12c + 1));
          }
          else {
            sVar6 = (size_t)local_12c[0];
          }
          sVar6 = sVar6 + 2;
        }
        sVar4 = FUN_004fcfa2(local_10,(short)local_14,local_12c,sVar6);
        if (sVar4 == 0) {
          local_12c[1] = 0;
          local_12c[0] = 0;
          local_14 = iVar8 * 4 + -2;
          if (((undefined4 *)piVar1[1] != (undefined4 *)0x0) && (param_2 != '\0')) {
            FUN_004b9cee(*(byte **)piVar1[1],local_12c);
          }
          if (local_12c[0] == 0xff) {
            sVar6 = _strlen((char *)(local_12c + 1));
          }
          else {
            sVar6 = (size_t)local_12c[0];
          }
          FUN_00410959(local_12c + 1,local_12c + 1,(short)sVar6);
          if (0 < (int)sVar6) {
            if (local_12c[0] == 0xff) {
              sVar6 = _strlen((char *)(local_12c + 1));
            }
            else {
              sVar6 = (size_t)local_12c[0];
            }
            sVar6 = sVar6 + 2;
          }
          sVar4 = FUN_004fcfa2(local_10,(short)local_14,local_12c,sVar6);
          if (sVar4 == 0) {
            local_a = FUN_005048c8(*(undefined2 *)((int)piVar1 + 0xe));
            sVar4 = FUN_004fcfa2(local_10,sVar3 * 4 + -1,&local_a,2);
            goto LAB_004b3744;
          }
        }
        else {
LAB_004b3744:
          if (sVar4 != 0) goto LAB_004b381c;
          uVar7 = FUN_00416a26(sStack_6);
          local_24._2_2_ = (undefined2)((uint)uVar7 >> 0x10);
          *(undefined2 *)(piVar1 + 4) = local_24._2_2_;
          local_24 = uVar7;
          uVar7 = FUN_00416a5f(sStack_6);
          local_20._2_2_ = (undefined2)((uint)uVar7 >> 0x10);
          *(undefined2 *)((int)piVar1 + 0x12) = local_20._2_2_;
          local_20 = uVar7;
          local_1c = FUN_005048c8((short)piVar1[4]);
          local_1a = FUN_005048c8(*(undefined2 *)((int)piVar1 + 0x12));
          local_18 = FUN_0050489d(piVar1[2]);
          sVar4 = FUN_004fcfa2(local_10,(short)(iVar8 << 2),&local_1c,8);
        }
        if (sVar4 != 0) {
LAB_004b381c:
          FUN_004fcf96(local_10);
          return (int)sVar4;
        }
        sStack_6 = sStack_6 + 1;
      } while (sStack_6 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
    }
    uVar2 = *local_10;
    uVar5 = FUN_005048c8(0);
    *(undefined2 *)(uVar2 + 4) = uVar5;
    uVar5 = FUN_005048c8(local_8);
    *(undefined2 *)(uVar2 + 6) = uVar5;
    uVar5 = FUN_005048c8(4);
    *(undefined2 *)(uVar2 + 8) = uVar5;
    uVar5 = FUN_005048c8(0);
    *(undefined2 *)(uVar2 + 10) = uVar5;
    FUN_004fd2e4((int *)local_10);
    *param_3 = local_10;
  }
  return 0;
}


