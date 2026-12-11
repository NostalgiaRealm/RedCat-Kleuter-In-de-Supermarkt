
/* ==== FUN_0040a222 @ 0040a222 ==== 
 * signature: undefined __stdcall FUN_0040a222(short * param_1)
 * body: 0040a222-0040a3b5
 */

void FUN_0040a222(short *param_1)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  bool bVar10;
  bool bVar11;
  ushort uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  ushort uVar15;
  short sVar16;
  byte *pbVar17;
  byte *pbVar18;
  short local_8;
  
  bVar11 = false;
  pcVar4 = *(code **)(param_1 + 6);
  pcVar5 = *(code **)(param_1 + 8);
  pcVar6 = *(code **)(param_1 + 0xe);
  pcVar7 = *(code **)(param_1 + 0x10);
  pcVar8 = *(code **)(param_1 + 10);
  pcVar9 = *(code **)(param_1 + 0xc);
  sVar1 = *param_1;
  pbVar18 = *(byte **)(param_1 + 0x21);
  sVar2 = param_1[1];
  local_8 = 0;
  uVar3 = param_1[0x16];
  pbVar17 = pbVar18;
  if (0 < sVar2) {
    do {
      uVar15 = (ushort)*pbVar17;
      pbVar18 = pbVar17 + 1;
      if (uVar15 == 0x1f) {
        *(byte **)(param_1 + 0x21) = pbVar18;
        FUN_0040a1c6((int)param_1);
        local_8 = local_8 + -1;
        pbVar18 = *(byte **)(param_1 + 0x21);
      }
      else if ((*pbVar17 == 0) || (uVar15 == 0xf)) {
        uVar12 = (ushort)*pbVar18;
        pbVar18 = pbVar17 + 2;
        if ((uVar12 == 0) && (uVar15 == 0)) {
          bVar11 = true;
          break;
        }
        if (uVar3 < uVar15) {
          sVar16 = uVar15 - uVar3;
        }
        else {
          sVar16 = 0;
        }
        local_8 = local_8 + -1;
        while (bVar10 = uVar12 != 0, uVar12 = uVar12 - 1, bVar10) {
          local_8 = local_8 + 1;
          if (local_8 < sVar1) {
            (*pcVar8)(param_1);
          }
          else {
            if (sVar2 <= local_8) goto LAB_0040a39c;
            if (sVar16 == 0) {
              (*pcVar8)(param_1);
              (*pcVar9)(param_1);
            }
            else {
              if (sVar16 == 0xf) {
                uVar13 = (*pcVar4)();
              }
              else {
                uVar13 = (*pcVar4)(param_1);
                uVar14 = (*pcVar5)(param_1);
                uVar13 = (*pcVar6)(uVar13,uVar14,sVar16);
              }
              (*pcVar7)(param_1,uVar13);
            }
          }
        }
      }
      else if (local_8 < sVar1) {
        (*pcVar8)(param_1);
      }
      else if (uVar3 < uVar15) {
        uVar13 = (*pcVar4)(param_1);
        uVar14 = (*pcVar5)(param_1);
        uVar13 = (*pcVar6)(uVar13,uVar14,uVar15 - uVar3);
        (*pcVar7)(param_1,uVar13);
      }
      else {
        (*pcVar8)();
        (*pcVar9)(param_1);
      }
      local_8 = local_8 + 1;
      pbVar17 = pbVar18;
    } while (local_8 < sVar2);
  }
LAB_0040a39c:
  *(byte **)(param_1 + 0x21) = pbVar18;
  if (!bVar11) {
    FUN_0040a3d9((int)param_1,0);
  }
  return;
}


