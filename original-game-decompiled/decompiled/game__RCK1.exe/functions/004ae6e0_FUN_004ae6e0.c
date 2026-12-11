
/* ==== FUN_004ae6e0 @ 004ae6e0 ==== 
 * signature: undefined4 __stdcall FUN_004ae6e0(int param_1)
 * body: 004ae6e0-004ae986
 */

undefined4 FUN_004ae6e0(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  int iVar14;
  int iStack_24;
  undefined4 auStack_1c [4];
  undefined4 *puStack_c;
  
  piVar7 = *(int **)(param_1 + 0xc);
  if (piVar7 == (int *)0x0) {
    uVar6 = 0x80040014;
  }
  else {
    uVar6 = FUN_00504cda(0x12);
    *(undefined4 *)(param_1 + 0x10) = uVar6;
    (**(code **)(*piVar7 + 0x18))(piVar7,8,param_1 + 0x10,4,s_ImportImage_Handle_0052b00c);
    FUN_004e0172((undefined2 *)auStack_1c,0,0,(short)puStack_c[1],(short)*puStack_c);
    iVar11 = (int)*(short *)(puStack_c + 6) * (int)*(short *)((int)puStack_c + 0x1a);
    *(int *)(param_1 + 0x14) = iVar11;
    if (puStack_c[5] == 7) {
      FUN_004bf286(auStack_1c,(undefined4 *)**(undefined4 **)(param_1 + 0x10));
    }
    else {
      FUN_004bf047((short)iVar11,auStack_1c,(undefined4 *)**(undefined4 **)(param_1 + 0x10));
    }
    if (DAT_0052f748 == 0) {
      piVar7 = *(int **)(param_1 + 0x10);
      if (*(short *)(*piVar7 + 8) < 0) {
        *(int *)(param_1 + 0x18) = (int)*(short *)(**(int **)(*piVar7 + 4) + 0x20);
      }
      else {
        *(undefined4 *)(param_1 + 0x18) = 1;
      }
      uVar1 = *(ushort *)(*piVar7 + 8);
      sVar5 = 1;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(uint *)(param_1 + 0x1c) = uVar1 & 0x7fff;
      iVar11 = *piVar7;
      sVar2 = *(short *)(iVar11 + 8);
      if (sVar2 < 0) {
        sVar5 = *(short *)(**(int **)(iVar11 + 4) + 0x20);
      }
      if (1 < sVar5) {
        sVar5 = 1;
        if (sVar2 < 0) {
          sVar5 = *(short *)(**(int **)(iVar11 + 4) + 0x20);
        }
        if (sVar5 < 9) {
          iVar14 = puStack_c[8];
          bVar10 = 1;
          if (sVar2 < 0) {
            bVar10 = (byte)*(undefined2 *)(**(int **)(iVar11 + 4) + 0x20);
          }
          iVar11 = 1 << (bVar10 & 0x1f);
          piVar7 = (int *)FUN_004a8c73(iVar11 * 8 + 8);
          if (piVar7 == (int *)0x0) {
            return 0x80040002;
          }
          iVar8 = FUN_004dd99e();
          *(int *)*piVar7 = iVar8;
          iVar12 = 0;
          *(undefined2 *)(*piVar7 + 4) = 0;
          iVar8 = 0;
          *(short *)(*piVar7 + 6) = (short)iVar11 + -1;
          if (0 < iVar14) {
            puVar13 = (undefined2 *)((int)puStack_c + 0x2a);
            do {
              *(short *)(*piVar7 + 8 + iVar12) = (short)iVar8;
              iVar12 = iVar12 + 8;
              iVar8 = iVar8 + 1;
              *(undefined2 *)(*piVar7 + 2 + iVar12) = *puVar13;
              *(undefined2 *)(*piVar7 + 4 + iVar12) = puVar13[1];
              *(undefined2 *)(*piVar7 + 6 + iVar12) = puVar13[2];
              puVar13 = puVar13 + 4;
            } while (iVar8 < iVar14);
          }
          for (; iVar14 < iVar11; iVar14 = iVar14 + 1) {
            *(short *)(*piVar7 + 8 + iVar14 * 8) = (short)iVar14;
          }
          iVar14 = 0;
          uVar9 = FUN_00467de1(piVar7);
          uVar9 = (uint)((char)uVar9 == '\0');
          *(uint *)(param_1 + 0x20) = uVar9;
          if (uVar9 != 0) {
            iVar8 = 0;
            if (0 < iVar11 / 2) {
              iStack_24 = iVar11 << 3;
              do {
                iVar14 = iVar14 + 8;
                uVar6 = *(undefined4 *)(*piVar7 + iVar14);
                uVar3 = ((undefined4 *)(*piVar7 + iVar14))[1];
                uVar4 = ((undefined4 *)(*piVar7 + iStack_24))[1];
                iVar12 = *piVar7;
                *(undefined4 *)(iVar12 + iVar14) = *(undefined4 *)(*piVar7 + iStack_24);
                ((undefined4 *)(iVar12 + iVar14))[1] = uVar4;
                iVar12 = *piVar7;
                *(undefined4 *)(iVar12 + iStack_24) =
                     CONCAT22((short)((uint)uVar6 >> 0x10),((short)iVar11 - (short)iVar8) + -1);
                ((undefined4 *)(iVar12 + iStack_24))[1] = uVar3;
                iStack_24 = iStack_24 + -8;
                *(short *)(*piVar7 + iVar14) = (short)iVar8;
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar11 / 2);
            }
          }
          *(int **)(**(int **)(**(int **)(param_1 + 0x10) + 4) + 0x2a) = piVar7;
        }
      }
      uVar6 = 0;
    }
    else {
      uVar6 = 0x80040002;
    }
  }
  return uVar6;
}


