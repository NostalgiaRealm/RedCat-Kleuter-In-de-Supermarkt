
/* ==== FUN_004132f6 @ 004132f6 ==== 
 * signature: undefined4 __stdcall FUN_004132f6(undefined4 * param_1, short param_2, uint * param_3)
 * body: 004132f6-00413467
 */

undefined4 FUN_004132f6(undefined4 *param_1,short param_2,uint *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  uint *puVar10;
  size_t sVar11;
  undefined4 *puVar12;
  short local_6;
  
  iVar5 = *DAT_0052b1c0;
  sVar4 = *(short *)(param_2 * 0x18 + 8 + *(int *)*param_1);
  iVar7 = FUN_0050506e(param_3);
  if (0 < iVar7) {
    puVar12 = (undefined4 *)(sVar4 * 0x168 + iVar5 + -0x1a);
    FUN_004fd29b((int *)param_3);
    FUN_00435af9(puVar12);
    piVar8 = FUN_004fd331(0x1a,6,1);
    local_6 = 0;
    *puVar12 = piVar8;
    uVar9 = FUN_004fd28c((int *)param_3);
    if (0 < (short)uVar9) {
      do {
        puVar10 = FUN_004fd207((int *)param_3,local_6);
        uVar1 = *(undefined1 *)*puVar10;
        uVar2 = ((undefined1 *)*puVar10)[1];
        if (puVar10 == (uint *)0x0) {
          return 0x13;
        }
        uVar9 = FUN_004fd386((uint *)*puVar12,(int)local_6);
        if ((char)uVar9 == '\0') {
          FUN_0050472d(puVar10);
          return 1;
        }
        bVar3 = *(byte *)(*puVar10 + 2);
        if (bVar3 == 0xff) {
          sVar11 = _strlen((char *)(*puVar10 + 3));
        }
        else {
          sVar11 = (size_t)bVar3;
        }
        piVar8 = (int *)FUN_0050471d(sVar11 + 2,1);
        FUN_004b9cee((byte *)(*puVar10 + 2),(void *)*piVar8);
        bVar3 = *(byte *)*piVar8;
        if (bVar3 == 0xff) {
          sVar11 = _strlen((char *)((byte *)*piVar8 + 1));
          uVar6 = (ushort)sVar11;
        }
        else {
          uVar6 = (ushort)bVar3;
        }
        FUN_0041092b((byte *)(*piVar8 + 1),(byte *)(*piVar8 + 1),uVar6);
        *(int **)(*(int *)*puVar12 + 0x16 + local_6 * 6) = piVar8;
        *(short *)(*(int *)*puVar12 + 0x14 + local_6 * 6) = -CONCAT11(uVar1,uVar2);
        FUN_0050472d(puVar10);
        local_6 = local_6 + 1;
        uVar9 = FUN_004fd28c((int *)param_3);
      } while (local_6 < (short)uVar9);
    }
  }
  FUN_0050472d(param_3);
  return 0;
}


