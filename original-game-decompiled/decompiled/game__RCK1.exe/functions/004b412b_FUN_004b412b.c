
/* ==== FUN_004b412b @ 004b412b ==== 
 * signature: undefined __stdcall FUN_004b412b(short param_1)
 * body: 004b412b-004b42cd
 */

void FUN_004b412b(short param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  short sVar10;
  undefined2 uStack_a;
  
  iVar8 = param_1 * 0x168;
  iVar2 = *DAT_0052b1c0 + -0x154 + iVar8;
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x166) != '\0') {
      FUN_0045d2b0((undefined4 *)(iVar2 + 0xc));
    }
    iVar3 = *(int *)*DAT_0052e5d8;
    sVar10 = *(short *)(iVar3 + 8);
    if (0 < sVar10) {
      sVar6 = 1;
      bVar5 = false;
      sVar7 = 1;
      if (0 < sVar10) {
        do {
          if (*(short *)(sVar7 * 0x18 + 8 + iVar3) == param_1) {
            bVar5 = true;
            sVar6 = sVar7;
            break;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 <= sVar10);
      }
      sVar10 = 0;
      if (!bVar5) {
        psVar1 = (short *)(sVar6 * 0x18 + 8 + iVar3);
        sVar10 = *psVar1;
        *psVar1 = param_1;
      }
      FUN_004b42ce((int *)(*DAT_0052b1c0 + iVar8 + -0x154));
      uVar9 = FUN_00416a26(sVar6);
      uStack_a = (short)((uint)uVar9 >> 0x10);
      while (uStack_a != 0) {
        FUN_00417faa(uVar9,0xf);
        uVar9 = FUN_00416a9c(uVar9);
        uStack_a = (short)((uint)uVar9 >> 0x10);
      }
      FUN_004b4304(*DAT_0052b1c0 + iVar8 + -0x154);
      if (!bVar5) {
        *(short *)(sVar6 * 0x18 + 8 + *(int *)*DAT_0052e5d8) = sVar10;
      }
    }
    FUN_00413468((int *)(iVar2 + 0x13a));
    if (0 < *(int *)(iVar2 + 0x146)) {
      *(int *)(iVar2 + 0x146) = 1;
      FUN_004b4304(iVar2);
    }
    FUN_0050473d((undefined4 *)(iVar2 + 4));
    FUN_0050473d((undefined4 *)(iVar2 + 8));
    FUN_0050473d((undefined4 *)(iVar2 + 0x132));
    FUN_0050473d((undefined4 *)(iVar2 + 0x136));
    FUN_0050473d((undefined4 *)(iVar2 + 0x152));
    puVar4 = *(uint **)(iVar2 + 0x15e);
    if (puVar4 != (uint *)0x0) {
      FUN_004edbe3(puVar4);
      *(undefined4 *)(iVar2 + 0x15e) = 0;
    }
  }
  return;
}


