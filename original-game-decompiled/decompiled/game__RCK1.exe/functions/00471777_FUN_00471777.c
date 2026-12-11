
/* ==== FUN_00471777 @ 00471777 ==== 
 * signature: undefined __stdcall FUN_00471777(int param_1)
 * body: 00471777-004718f8
 */

void FUN_00471777(int param_1)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  bool bVar8;
  ushort local_6;
  
  if (DAT_005371d4 == '\0') {
    FUN_0047136f(param_1,(byte *)(param_1 + 0x1a),(short *)(param_1 + 0x14));
  }
  else {
    uVar7 = 0;
    uVar4 = 0;
    iVar6 = *(int *)(param_1 + 0x10);
    pbVar3 = (byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8));
    while ((0 < iVar6 && (local_6 = (&DAT_00535a6c)[*pbVar3], (local_6 & 0x2000) != 0))) {
      if (DAT_005355e4 == *pbVar3) {
        *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
        iVar6 = iVar6 + -1;
        pbVar3 = pbVar3 + 1;
        if (iVar6 < 1) break;
      }
      iVar6 = iVar6 + -1;
      pbVar3 = pbVar3 + 1;
    }
    if ((((local_6 & 0x1000) == 0) && (0 < iVar6)) &&
       ((*pbVar3 != 0x2d || ((iVar6 < 2 || (pbVar3[1] != 0x2d)))))) {
      bVar8 = (local_6 & 0x4000) != 0;
      uVar7 = (ushort)bVar8;
      uVar4 = 1;
      bVar1 = *pbVar3;
      iVar6 = iVar6 + -1;
      pbVar3 = pbVar3 + 1;
      *(byte *)(param_1 + 0x1b) = bVar1;
      if ((local_6 & 0x8000) == 0) {
        for (; 0 < iVar6; iVar6 = iVar6 + -1) {
          uVar2 = (&DAT_00535a6c)[*pbVar3];
          if ((uVar2 & 0xb000) == 0) {
LAB_004718a1:
            if ((uVar2 & 0x4000) != 0) {
              uVar7 = uVar7 + 1;
            }
            uVar5 = uVar4 + 1;
            if ((int)uVar5 < 0x105) {
              *(byte *)(uVar4 + 0x1b + param_1) = *pbVar3;
            }
          }
          else {
            if ((int)(short)DAT_005355e4 != (uint)*pbVar3) {
LAB_00471872:
              if (((*pbVar3 == 0x2d || *pbVar3 == 0x2b) && (bVar8)) &&
                 ((pbVar3[-1] == 0x65 || (pbVar3[-1] == 0x45)))) goto LAB_004718a1;
              break;
            }
            *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
            iVar6 = iVar6 + -1;
            pbVar3 = pbVar3 + 1;
            uVar5 = uVar4;
            if (iVar6 < 1) goto LAB_00471872;
          }
          pbVar3 = pbVar3 + 1;
          uVar4 = uVar5;
        }
      }
    }
    if (0x103 < (int)uVar4) {
      uVar4 = 0x104;
    }
    *(undefined1 *)((uVar4 & 0xffff) + 0x1b + param_1) = 0;
    if (0xfe < (ushort)uVar4) {
      uVar4 = 0xff;
    }
    *(ushort *)(param_1 + 0x14) = uVar7;
    *(char *)(param_1 + 0x1a) = (char)uVar4;
    *(int *)(param_1 + 8) = (int)pbVar3 - **(int **)(param_1 + 4);
    *(int *)(param_1 + 0x10) = iVar6;
  }
  return;
}


