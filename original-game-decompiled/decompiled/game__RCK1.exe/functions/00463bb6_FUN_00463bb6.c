
/* ==== FUN_00463bb6 @ 00463bb6 ==== 
 * signature: undefined __stdcall FUN_00463bb6(int * param_1, undefined4 param_2)
 * body: 00463bb6-00463dc5
 */

void FUN_00463bb6(int *param_1,undefined4 param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int *piVar5;
  short *psVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  short local_a;
  
  if ((((param_1 != (int *)0x0) && (*(char *)((undefined4 *)*param_1 + 2) != '\0')) &&
      (piVar4 = *(int **)*param_1, piVar4 != (int *)0x0)) &&
     (puVar13 = (undefined4 *)FUN_00464a42(param_2,'\0'), puVar13 != (undefined4 *)0x0)) {
    piVar5 = *(int **)(*param_1 + 4);
    if (piVar5 != (int *)0x0) {
      psVar6 = (short *)*puVar13;
      piVar7 = *(int **)(*param_1 + 0xc);
      sVar3 = psVar6[1];
      piVar8 = *(int **)(psVar6 + 2);
      if (piVar7 != (int *)0x0) {
        sVar12 = *psVar6;
        iVar14 = FUN_00417827(param_2);
        sVar2 = 0;
        piVar9 = *(int **)(**(int **)(iVar14 + 0x10) + 0x3e);
        if (0 < sVar12) {
          do {
            psVar1 = psVar6 + sVar2 * 2 + 10;
            sVar11 = *(short *)(psVar1[1] * 0x12 + 6 + *piVar8);
            sVar10 = 1000;
            if (sVar11 != 0) {
              sVar10 = sVar11;
            }
            iVar14 = FUN_00464aa0(piVar4,sVar10);
            if (((iVar14 != -1) &&
                ((int)(short)((uint)*(undefined4 *)(*piVar4 + 0x20 + iVar14 * 8) >> 0x10) ==
                 (uint)*(ushort *)(*param_1 + 10))) &&
               ((*(short *)(*piVar5 + 2 + iVar14 * 8) != 0 &&
                (sVar11 = FUN_004e9c27(sVar11), sVar11 == 0)))) {
              sVar11 = *psVar1;
              local_a = psVar1[2];
              if (-1 < sVar11) {
                iVar14 = FUN_00504d10((int)piVar9);
                if (iVar14 + 1 < (int)local_a) {
                  local_a = FUN_00504d10((int)piVar9);
                  local_a = local_a + 1;
                  psVar1[2] = local_a;
                }
                for (; (int)sVar11 < local_a + -1; sVar11 = sVar11 + 1) {
                  *(byte *)((int)sVar11 + *piVar9) =
                       *(byte *)((uint)*(byte *)((int)sVar11 + *piVar9) + *piVar7);
                }
              }
            }
            sVar2 = sVar2 + 1;
          } while (sVar2 < sVar12);
        }
      }
      sVar2 = 0;
      if (0 < sVar3) {
        do {
          iVar14 = sVar2 * 0x12;
          sVar12 = *(short *)(*piVar8 + 6 + iVar14);
          sVar11 = 1000;
          if (sVar12 != 0) {
            sVar11 = sVar12;
          }
          iVar15 = FUN_00464aa0(piVar4,sVar11);
          if (iVar15 != -1) {
            sVar12 = *(short *)(*piVar5 + iVar15 * 8);
            if (sVar12 == 1000) {
              *(undefined2 *)(*piVar8 + 6 + iVar14) = 0;
            }
            else {
              *(short *)(*piVar8 + 6 + iVar14) = sVar12;
            }
            piVar7 = *(int **)(*piVar5 + 4 + iVar15 * 8);
            if ((piVar7 != (int *)0x0) &&
               (sVar12 = FUN_00464d9d(piVar7,*(short *)(*piVar8 + 10 + iVar14)), 0 < sVar12)) {
              *(short *)(*piVar8 + 10 + iVar14) = sVar12;
            }
          }
          sVar2 = sVar2 + 1;
        } while (sVar2 < sVar3);
      }
    }
  }
  return;
}


