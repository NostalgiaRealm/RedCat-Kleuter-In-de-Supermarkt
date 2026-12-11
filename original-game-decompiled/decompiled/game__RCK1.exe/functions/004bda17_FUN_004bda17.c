
/* ==== FUN_004bda17 @ 004bda17 ==== 
 * signature: undefined __stdcall FUN_004bda17(undefined4 * param_1, undefined4 * param_2, short param_3)
 * body: 004bda17-004bdade
 */

void FUN_004bda17(undefined4 *param_1,undefined4 *param_2,short param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  char *pcVar7;
  short sVar8;
  ushort uVar9;
  
  pcVar5 = (char *)*param_1;
  pcVar2 = (char *)*param_2;
  while (pcVar7 = pcVar2, 0 < param_3) {
    cVar1 = *pcVar5;
    pcVar4 = pcVar5 + 1;
    if (cVar1 < '\0') {
      sVar8 = (1 - cVar1) * 2;
      if (param_3 < sVar8) {
        sVar8 = param_3;
      }
      uVar6 = CONCAT11(*pcVar4,pcVar5[2]);
      pcVar5 = pcVar5 + 3;
      param_3 = param_3 - sVar8;
      pcVar2 = pcVar7 + sVar8;
      if (0 < sVar8) {
        pcVar4 = pcVar7;
        for (uVar3 = (uint)((ushort)(sVar8 + 1U) >> 2); uVar3 != 0; uVar3 = uVar3 - 1) {
          *(uint *)pcVar4 = CONCAT22(uVar6,uVar6);
          pcVar4 = pcVar4 + 4;
        }
        for (uVar3 = (uint)(((ushort)(sVar8 + 1U) >> 1 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined2 *)pcVar4 = uVar6;
          pcVar4 = pcVar4 + 2;
        }
      }
    }
    else {
      sVar8 = cVar1 * 2 + 2;
      if (param_3 < sVar8) {
        sVar8 = param_3;
      }
      param_3 = param_3 - sVar8;
      pcVar5 = pcVar4;
      pcVar2 = pcVar7;
      if (0 < sVar8) {
        uVar9 = (ushort)(sVar8 + 1U) >> 1;
        do {
          cVar1 = *pcVar4;
          pcVar5 = pcVar4 + 1;
          pcVar4 = pcVar4 + 2;
          *pcVar7 = *pcVar5;
          pcVar7[1] = cVar1;
          pcVar7 = pcVar7 + 2;
          uVar9 = uVar9 - 1;
          pcVar5 = pcVar4;
          pcVar2 = pcVar7;
        } while (uVar9 != 0);
      }
    }
  }
  *param_1 = pcVar5;
  *param_2 = pcVar7;
  return;
}


