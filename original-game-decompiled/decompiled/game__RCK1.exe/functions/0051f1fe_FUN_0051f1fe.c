
/* ==== FUN_0051f1fe @ 0051f1fe ==== 
 * signature: undefined2 __stdcall FUN_0051f1fe(void)
 * body: 0051f1fe-0051f48d
 */

undefined2 FUN_0051f1fe(void)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  void *pvVar7;
  ushort uVar8;
  uint uVar9;
  ushort *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int unaff_EBP;
  int iVar13;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00512b2c();
  iVar3 = *(int *)(unaff_EBP + 8);
  *(undefined2 *)(unaff_EBP + -0xe) = 0;
  iVar4 = *(int *)(unaff_EBP + 0xc);
  if (iVar4 == 0) {
    *(undefined2 *)(unaff_EBP + -0xe) = 1;
  }
  else {
    *(ushort *)(unaff_EBP + 0x10) = *(ushort *)(unaff_EBP + 0x10) & *(short *)(iVar3 + 0x97a) - 1U;
    iVar13 = (int)*(short *)(unaff_EBP + 0x10);
    uVar9 = 0;
    *(int *)(unaff_EBP + -0x2c) = iVar13 * 0xb2 + 0x97c + iVar3;
    do {
      uVar8 = (ushort)uVar9;
      if ((uVar9 * 0x38 - iVar4) + iVar3 == -0xf0e) break;
      uVar8 = uVar8 + 1;
      uVar9 = (uint)uVar8;
    } while (uVar8 < 0x24);
    if (uVar8 < 0x24) {
      sVar1 = *(short *)(iVar3 + 4);
      *(short *)(iVar3 + 4) = sVar1 + 1;
      if (sVar1 == 0) {
        *(undefined4 *)(iVar3 + 0x1754) = 1;
      }
      if (DAT_00536d98 == 0) {
        *(undefined2 *)(unaff_EBP + -0xe) = 2;
      }
      else {
        if (*(int *)(DAT_00536d98 + iVar13 * 4) == 0) {
          _memset((void *)(unaff_EBP + -0x28),0,0x14);
          *(undefined4 *)(unaff_EBP + -0x28) = 0x14;
          puVar10 = FUN_0050e1c0(0x12);
          *(ushort **)(unaff_EBP + -0x1c) = puVar10;
          if (puVar10 == (ushort *)0x0) {
            *(undefined2 *)(unaff_EBP + -0xe) = 0;
          }
          **(undefined2 **)(unaff_EBP + -0x1c) = *(undefined2 *)(iVar4 + 4);
          *(undefined2 *)(*(int *)(unaff_EBP + -0x1c) + 2) = *(undefined2 *)(iVar4 + 6);
          *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 4) = *(undefined4 *)(iVar4 + 8);
          *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + 8) = *(undefined4 *)(iVar4 + 0xc);
          *(undefined2 *)(*(int *)(unaff_EBP + -0x1c) + 0xc) = *(undefined2 *)(iVar4 + 0x10);
          *(undefined2 *)(*(int *)(unaff_EBP + -0x1c) + 0xe) = *(undefined2 *)(iVar4 + 0x12);
          *(undefined2 *)(*(int *)(unaff_EBP + -0x1c) + 0x10) = *(undefined2 *)(iVar4 + 0x14);
          *(undefined4 *)(unaff_EBP + -0x24) = 0xf;
          if (DAT_0052bfd8 == 0) {
            FUN_0051fda2();
          }
          if (DAT_0052bff8 == '\0') {
            FUN_0051fef8();
          }
          uVar11 = FUN_0050ca00(0xf2);
          *(undefined4 *)(unaff_EBP + -0x14) = uVar11;
          *(undefined4 *)(unaff_EBP + -4) = 0;
          puVar12 = (undefined4 *)0x0;
          if (*(int *)(unaff_EBP + -0x14) != 0) {
            puVar12 = FUN_004e3001();
          }
          iVar3 = DAT_00536d98;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          *(undefined4 **)(iVar3 + iVar13 * 4) = puVar12;
          puVar5 = *(uint **)(DAT_00536d98 + iVar13 * 4);
          if (puVar5 == (uint *)0x0) {
            *(undefined2 *)(unaff_EBP + -0xe) = 0;
          }
          if (*(int *)((int)puVar5 + 0xe6) != 0) {
            if (puVar5 != (uint *)0x0) {
              FUN_004e32cc(puVar5);
              FUN_0050ca20((uint)puVar5);
            }
            iVar3 = DAT_00536d98;
            *(undefined2 *)(unaff_EBP + -0xe) = 2;
            *(undefined4 *)(iVar3 + iVar13 * 4) = 0;
            goto LAB_0051f477;
          }
          *(int *)((int)puVar5 + 0xda) = iVar13;
          iVar3 = *(int *)(unaff_EBP + -0x2c);
          *(undefined4 *)(*(int *)(DAT_00536d98 + iVar13 * 4) + 0xe2) = 0;
          FUN_004e37b0(*(void **)(DAT_00536d98 + iVar13 * 4),*(uint *)(iVar3 + 0xa6));
          FUN_0050e2d0(*(uint *)(unaff_EBP + -0x1c));
        }
        *(undefined4 *)(*(int *)(*(int *)(DAT_00536d98 + iVar13 * 4) + 0x58) + 0x34) = 0;
        *(undefined4 *)(*(int *)(*(int *)(DAT_00536d98 + iVar13 * 4) + 0x5c) + 0x34) = 0;
        FUN_004e3642();
        piVar6 = *(int **)(DAT_00536d98 + iVar13 * 4);
        if (piVar6[0x19] == 0) {
          FUN_004e345a(piVar6);
        }
        pvVar7 = *(void **)(DAT_00536d98 + iVar13 * 4);
        if ((*(int *)((int)pvVar7 + 0xea) == 0) || (*(int *)((int)pvVar7 + 0xee) == 0)) {
          FUN_004e3521(pvVar7);
        }
      }
    }
    else {
      *(undefined2 *)(unaff_EBP + -0xe) = 1;
    }
  }
LAB_0051f477:
  uVar2 = *(undefined2 *)(unaff_EBP + -0xe);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar2;
}


