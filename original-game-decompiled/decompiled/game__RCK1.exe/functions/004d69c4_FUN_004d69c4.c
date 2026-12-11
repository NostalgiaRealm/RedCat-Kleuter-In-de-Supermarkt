
/* ==== FUN_004d69c4 @ 004d69c4 ==== 
 * signature: undefined __stdcall FUN_004d69c4(undefined4 * param_1, int * param_2, short param_3)
 * body: 004d69c4-004d6ad7
 */

void FUN_004d69c4(undefined4 *param_1,int *param_2,short param_3)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  short *psVar7;
  short *psVar8;
  char *pcVar9;
  short sVar10;
  ushort uVar11;
  uint uVar12;
  short local_8;
  short local_6;
  
  psVar7 = (short *)*param_1;
  pcVar9 = (char *)*param_2;
  uVar4 = (int)param_3 / 2;
  sVar2 = (short)uVar4;
  do {
    if (sVar2 < 1) {
      *param_1 = psVar7;
      *param_2 = (int)pcVar9;
      return;
    }
    uVar3 = (ushort)uVar4;
    psVar8 = psVar7;
    if ((((short)uVar3 < 3) || (psVar7[1] != *psVar7)) || (psVar7[2] != *psVar7)) {
      do {
        psVar5 = psVar8;
        uVar3 = (short)uVar4 - 1;
        uVar4 = (uint)uVar3;
        psVar8 = psVar5 + 1;
        if ((short)uVar3 < 1) break;
      } while ((((short)uVar3 < 3) || (psVar5[2] != *psVar8)) || (psVar5[3] != *psVar8));
      uVar6 = (int)psVar8 - (int)psVar7 >> 1;
      uVar12 = uVar6 & 0xffff;
      uVar11 = (ushort)uVar6;
      while (0 < (short)uVar11) {
        sVar10 = (short)uVar12;
        sVar2 = sVar10;
        if (0x7f < sVar10) {
          sVar2 = 0x7f;
        }
        *pcVar9 = (char)sVar2 + -1;
        pcVar9 = pcVar9 + 1;
        local_8 = sVar2;
        if (0 < sVar2) {
          do {
            sVar1 = *psVar7;
            psVar7 = psVar7 + 1;
            *pcVar9 = (char)((ushort)sVar1 >> 8);
            pcVar9[1] = (char)sVar1;
            pcVar9 = pcVar9 + 2;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
        uVar11 = sVar10 - sVar2;
        uVar12 = (uint)uVar11;
      }
      psVar8 = psVar7;
      if (2 < (short)uVar3) goto LAB_004d6a6c;
    }
    else {
LAB_004d6a6c:
      sVar2 = *psVar8;
      uVar3 = uVar3 - 3;
      for (psVar7 = psVar8 + 3; (uVar4 = (uint)uVar3, 0 < (short)uVar3 && (*psVar7 == sVar2));
          psVar7 = psVar7 + 1) {
        uVar3 = uVar3 - 1;
      }
      uVar12 = (int)psVar7 - (int)psVar8 >> 1;
      uVar3 = (ushort)uVar12;
      while (0 < (short)uVar3) {
        sVar10 = (short)uVar12;
        local_6 = sVar10;
        if (0x7f < sVar10) {
          local_6 = 0x7f;
        }
        uVar3 = sVar10 - local_6;
        uVar12 = (uint)uVar3;
        *pcVar9 = '\x01' - (char)local_6;
        pcVar9[1] = (char)((ushort)sVar2 >> 8);
        pcVar9[2] = (char)sVar2;
        pcVar9 = pcVar9 + 3;
      }
    }
    sVar2 = (short)uVar4;
  } while( true );
}


