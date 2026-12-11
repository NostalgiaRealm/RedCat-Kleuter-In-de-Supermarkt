
/* ==== FUN_00483754 @ 00483754 ==== 
 * signature: undefined4 * __stdcall FUN_00483754(int * param_1, char param_2)
 * body: 00483754-0048380a
 */

undefined4 * FUN_00483754(int *param_1,char param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  int iVar7;
  undefined4 *puVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  
  bVar6 = false;
  iVar3 = *param_1;
  iVar11 = *DAT_00535d2a;
  iVar10 = *(short *)(iVar3 + 0x14) * 0x16;
  piVar4 = *(int **)(iVar10 + 0x1a + iVar11);
  piVar5 = *(int **)(iVar10 + 0x1e + iVar11);
  puVar8 = (undefined4 *)(iVar10 + 0x16 + iVar11);
  sVar9 = *(short *)(iVar3 + 0x48);
  iVar11 = *(int *)(iVar3 + 0x4a);
  sVar1 = *(short *)(iVar3 + 0x2c);
  if (0 < sVar9) {
    do {
      iVar3 = *param_1;
      iVar10 = *piVar4;
      iVar7 = *(short *)(iVar3 + iVar11) * 0xe;
      puVar8 = (undefined4 *)(iVar7 + 0x14 + iVar10);
      if (*(short *)(iVar7 + 0x20 + iVar10) == sVar1) {
        *puVar8 = FUN_00480d9e;
        *(undefined2 *)(puVar8 + 2) = 0xffff;
        *(undefined2 *)((int)puVar8 + 10) = 0;
        *(undefined2 *)(puVar8 + 3) = 0;
        sVar2 = ((short *)(iVar3 + iVar11))[1];
        puVar8 = (undefined4 *)CONCAT22((short)((uint)puVar8 >> 0x10),sVar2);
        if (-1 < sVar2) {
          bVar6 = true;
          puVar8 = (undefined4 *)*piVar5;
          *(undefined2 *)((int)puVar8 + sVar2 * 2 + 0x2e) = 0xffff;
        }
      }
      iVar11 = iVar11 + 0x2a;
      sVar9 = sVar9 + -1;
    } while (sVar9 != 0);
  }
  if ((param_2 != '\0') && (bVar6)) {
    puVar8 = (undefined4 *)FUN_00483708(piVar5);
  }
  return puVar8;
}


