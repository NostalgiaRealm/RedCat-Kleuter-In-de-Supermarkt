
/* ==== FUN_00490b62 @ 00490b62 ==== 
 * signature: undefined __stdcall FUN_00490b62(char param_1, char param_2)
 * body: 00490b62-00490cbf
 */

void FUN_00490b62(char param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  byte local_11c [260];
  short local_18;
  int local_14;
  uint *local_10;
  int iStack_c;
  int local_8;
  
  cVar3 = FUN_004f5723();
  iVar5 = DAT_00535dd6;
  if (DAT_00535dd6 < 0) {
    uVar4 = FUN_004956d6();
    iVar5 = (int)(short)uVar4;
  }
  else {
    DAT_00535dd6 = -1;
  }
  local_8 = DAT_00535dd2;
  if ((DAT_00535dd2 == 0) && (param_1 != '\0')) {
    FUN_00496c4f(local_11c);
    local_8 = FUN_0048311e(local_11c);
  }
  else {
    DAT_00535dd2 = 0;
  }
  local_18 = DAT_00535dcc;
  DAT_00535dcc = DAT_00535dcc + 1;
  if (DAT_00535dc8 <= DAT_00535dcc) {
    DAT_00535dcc = 0;
  }
  if (DAT_00535dca == DAT_00535dcc) {
    piVar1 = (int *)(DAT_00535dca * 0xc + 0x14 + *DAT_00535dce);
    local_14 = *piVar1;
    local_10 = (uint *)piVar1[1];
    iStack_c = piVar1[2];
    FUN_0050472d(local_10);
    if (-1 < local_14) {
      iVar6 = FUN_004833c9(local_14);
      sVar7 = 0;
      if (0 < DAT_00535dc8) {
        do {
          iVar8 = (int)sVar7;
          sVar7 = sVar7 + 1;
          piVar1 = (int *)(iVar8 * 0xc + 0x14 + *DAT_00535dce);
          *piVar1 = *piVar1 - iVar6;
        } while (sVar7 < DAT_00535dc8);
      }
    }
    DAT_00535dca = DAT_00535dca + 1;
    if (DAT_00535dc8 <= DAT_00535dca) {
      DAT_00535dca = 0;
    }
  }
  uVar4 = 0xffffffff;
  if (param_2 != '\0') {
    uVar4 = FUN_004831cc();
  }
  puVar2 = (undefined4 *)(local_18 * 0xc + 0x14 + *DAT_00535dce);
  *puVar2 = uVar4;
  puVar2[1] = local_8;
  puVar2[2] = cVar3 + iVar5;
  return;
}


