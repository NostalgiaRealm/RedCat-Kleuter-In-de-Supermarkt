
/* ==== FUN_004aeecd @ 004aeecd ==== 
 * signature: undefined4 __stdcall FUN_004aeecd(int param_1, int param_2)
 * body: 004aeecd-004af02c
 */

undefined4 FUN_004aeecd(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  char *pcVar12;
  
  iVar11 = *(int *)(param_2 + 0xc);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    uVar4 = 0x80040014;
  }
  else {
    piVar5 = (int *)FUN_004a8c73(*(int *)(param_2 + 0x10) * 8 + 8);
    if (piVar5 == (int *)0x0) {
      uVar4 = 0x80040002;
    }
    else {
      pcVar12 = s_ImportPalette_Handle_0052b028;
      *(undefined4 *)(param_1 + 0x10) = piVar5;
      (**(code **)(*piVar1 + 0x18))(piVar1,8,(undefined4 *)(param_1 + 0x10),4);
      iVar6 = FUN_004dd99e();
      *(int *)*piVar5 = iVar6;
      iVar6 = 0;
      *(undefined2 *)(*piVar5 + 4) = 0;
      *(short *)(*piVar5 + 6) = (short)pcVar12 + -1;
      if (0 < iVar11) {
        iVar9 = 0;
        puVar10 = (undefined2 *)(param_2 + 0x16);
        do {
          iVar9 = iVar9 + 8;
          *(short *)(*piVar5 + iVar9) = (short)iVar6;
          iVar6 = iVar6 + 1;
          *(undefined2 *)(*piVar5 + 2 + iVar9) = *puVar10;
          *(undefined2 *)(*piVar5 + 4 + iVar9) = puVar10[1];
          *(undefined2 *)(*piVar5 + 6 + iVar9) = puVar10[2];
          puVar10 = puVar10 + 4;
        } while (iVar6 < iVar11);
      }
      for (; iVar11 < (int)pcVar12; iVar11 = iVar11 + 1) {
        *(short *)(*piVar5 + 8 + iVar11 * 8) = (short)iVar11;
      }
      iVar11 = 0;
      uVar7 = FUN_00467de1(piVar5);
      if ((char)uVar7 == '\0') {
        iVar6 = 0;
        if (0 < (int)pcVar12 / 2) {
          iVar9 = (int)pcVar12 << 3;
          do {
            iVar11 = iVar11 + 8;
            uVar4 = *(undefined4 *)(*piVar5 + 4 + iVar11);
            puVar8 = (undefined4 *)(*piVar5 + iVar11);
            uVar2 = *puVar8;
            uVar3 = ((undefined4 *)(*piVar5 + iVar9))[1];
            *puVar8 = *(undefined4 *)(*piVar5 + iVar9);
            puVar8[1] = uVar3;
            puVar8 = (undefined4 *)(*piVar5 + iVar9);
            iVar9 = iVar9 + -8;
            *puVar8 = CONCAT22((short)((uint)uVar2 >> 0x10),((short)pcVar12 - (short)iVar6) + -1);
            puVar8[1] = uVar4;
            *(short *)(*piVar5 + iVar11) = (short)iVar6;
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)pcVar12 / 2);
        }
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}


