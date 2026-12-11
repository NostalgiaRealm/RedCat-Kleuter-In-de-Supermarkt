
/* ==== FUN_00480943 @ 00480943 ==== 
 * signature: undefined __stdcall FUN_00480943(short param_1)
 * body: 00480943-00480ba0
 */

void FUN_00480943(short param_1)

{
  undefined4 *puVar1;
  short sVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  longlong lVar10;
  int local_38;
  int local_34;
  char *local_2c;
  int local_28 [4];
  code *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 uStack_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)(param_1 * 0xe + 0x14 + *DAT_00535d26);
  local_18 = (code *)*puVar1;
  uVar3 = puVar1[1];
  local_10 = puVar1[2];
  uStack_c = *(undefined2 *)(puVar1 + 3);
  local_14._0_2_ = (undefined2)uVar3;
  DAT_00535dc6 = (undefined2)local_14;
  local_14._2_1_ = (char)((uint)uVar3 >> 0x10);
  sVar7 = (short)local_14._2_1_;
  local_14 = uVar3;
  if (sVar7 == 0x2d) {
    if ((DAT_00535d0a._3_1_ & 0x80) != 0) {
      FUN_004825fe(0x1c);
      return;
    }
  }
  else if (sVar7 != 0x2a) {
    if ((DAT_00535d0a._3_1_ & 0x80) == 0) {
      FUN_004825fe(0x1b);
      return;
    }
    if (sVar7 == 100) {
      sVar7 = 4;
      goto LAB_004809e6;
    }
    if (sVar7 == 0x66) {
      sVar7 = 9;
      goto LAB_004809e6;
    }
    if (sVar7 == 0x6f) {
      sVar7 = 3;
      goto LAB_004809e6;
    }
    if (sVar7 == 0x73) {
      sVar7 = 1;
      goto LAB_004809e6;
    }
    if (sVar7 != 0x78) goto LAB_004809e6;
  }
  sVar7 = 0;
LAB_004809e6:
  local_14._3_1_ = (char)((uint)uVar3 >> 0x18);
  sVar8 = (short)local_14._3_1_;
  sVar9 = sVar8 + -0x30;
  local_2c = (char *)&local_10;
  if ((sVar9 < 0) || ((short)DAT_00535d0a == sVar9)) {
    if (sVar7 == 0) {
      (*local_18)();
    }
    else {
      local_8 = (uint)(ushort)local_8;
      piVar6 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
      if (0 < sVar9) {
        do {
          cVar4 = *local_2c;
          local_2c = local_2c + 1;
          if (cVar4 == 'd') {
            if (*piVar6 != 9) {
              if (*piVar6 != 4) {
                FUN_004825bf(7);
                return;
              }
              goto LAB_00480b12;
            }
            lVar10 = __ftol();
            local_28[local_8._2_2_] = (int)lVar10;
          }
          else {
            if (cVar4 == 'f') {
              if (*piVar6 == 4) {
                FUN_00482e4f(SUB84((double)piVar6[1],0),(int)((ulonglong)(double)piVar6[1] >> 0x20),
                             &local_38);
                piVar6 = (int *)(((int)local_8._2_2_ - (int)(short)DAT_00535d0a) * 8 + *DAT_00535cfa
                                + DAT_00535d02);
                *piVar6 = local_38;
                piVar6[1] = local_34;
              }
              else if (*piVar6 != 9) {
                FUN_004825bf(8);
                return;
              }
            }
            else if (cVar4 == 'o') {
              if (*piVar6 != 3) {
                FUN_004825bf(0xc);
                return;
              }
            }
            else if ((cVar4 == 's') && (*piVar6 != 1)) {
              FUN_004825bf(10);
              return;
            }
LAB_00480b12:
            local_28[local_8._2_2_] = piVar6[1];
          }
          sVar2 = local_8._2_2_ + 1;
          local_8 = CONCAT22(sVar2,(ushort)local_8);
          piVar6 = piVar6 + 2;
        } while (sVar2 < sVar9);
      }
      if (sVar8 == 0x30) {
        uVar5 = (*local_18)();
      }
      else if (sVar9 == 1) {
        uVar5 = (*local_18)(local_28[0]);
      }
      else if (sVar9 == 2) {
        uVar5 = (*local_18)();
      }
      else if (sVar9 == 3) {
        uVar5 = (*local_18)(local_28[0],local_28[1],local_28[2]);
      }
      else {
        uVar5 = local_8;
        if (sVar9 == 4) {
          uVar5 = (*local_18)(local_28[0],local_28[1],local_28[2],local_28[3]);
        }
      }
      FUN_00483ed6(sVar7,uVar5);
    }
  }
  else {
    FUN_004825fe(sVar8 + -0x1c);
  }
  return;
}


