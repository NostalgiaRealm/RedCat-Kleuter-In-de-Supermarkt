
/* ==== FUN_10005970 @ 10005970 ==== 
 * signature: int __stdcall FUN_10005970(int param_1, BYTE * param_2)
 * body: 10005970-10005c7e
 */

int FUN_10005970(int param_1,BYTE *param_2)

{
  BYTE BVar1;
  int *piVar2;
  BYTE TestChar;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  BYTE *pBVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  int **ppiVar13;
  int unaff_EDI;
  undefined4 *puVar14;
  bool bVar15;
  int *piVar16;
  int *piVar17;
  int *apiStack_144 [2];
  int *piStack_13c;
  BYTE BStack_139;
  int iStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined1 auStack_114 [4];
  uint local_110;
  uint local_108;
  BYTE *pBStack_14;
  
  local_108 = (uint)(*param_2 == '\0');
  local_110 = (uint)(*param_2 != '\0');
  uStack_130 = 1;
  piStack_134 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iStack_138 = 0x100059be;
  iVar3 = (**(code **)(*piStack_134 + 0x10))();
  iVar4 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar4 + 0x50) = 1;
    return 0;
  }
  piStack_13c = *(int **)(iVar4 + 0x3c);
  iStack_138 = *(int *)(iVar4 + 0x4c);
  apiStack_144[1] = (int *)0x100059e2;
  iVar4 = (**(code **)(*piStack_13c + 0x24))();
  if (iVar4 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    return 0;
  }
  piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  apiStack_144[1] = (int *)auStack_114;
  puVar6 = &stack0xfffffed7;
  apiStack_144[0] = (int *)0x1;
  piStack_134 = (int *)(**(code **)(*piVar17 + 0x14))(piVar17,puVar6);
  if (piStack_134 == (int *)0x0) {
    if (unaff_EDI == 0) {
      BVar1 = *param_2;
      pBVar10 = param_2;
      while (BVar1 != '\0') {
        pBVar10 = pBVar10 + 1;
        BStack_139 = (BYTE)((uint)piStack_13c >> 0x18);
        TestChar = BStack_139;
        bVar15 = BVar1 == BStack_139;
        if ((bVar15) && (BVar5 = IsDBCSLeadByte(TestChar), BVar5 == 0)) {
          piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
          piStack_134 = (int *)(**(code **)(*piVar17 + 0x14))
                                         (piVar17,&BStack_139,1,&stack0xfffffedc);
          pBVar10 = param_2;
        }
        BVar1 = *pBVar10;
      }
      unaff_EDI = 1;
    }
    while (unaff_EDI == 1) {
      iVar4 = iStack_138 + 1;
      (&stack0xfffffee0)[iStack_138] = BStack_139;
      pBVar10 = pBStack_14;
      iStack_138 = iVar4;
      if (0xff < iVar4) {
        piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar4 = (**(code **)(*piVar17 + 0x18))(piVar17,iVar3);
        piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        puVar6 = (undefined1 *)(**(code **)(*piVar17 + 0x1c))(piVar17,iVar3,iVar4 + 0x100);
        piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        if (puVar6 == (undefined1 *)0x0) {
          (**(code **)(*piVar17 + 0x14))(piVar17,iVar3);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 1;
          return 0;
        }
        iVar7 = (**(code **)(*piVar17 + 0x20))();
        puVar11 = &stack0xfffffec4;
        puVar14 = (undefined4 *)(iVar7 + -1 + iVar4);
        for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar14 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar14 = puVar14 + 1;
        }
        piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        (**(code **)(*piVar17 + 0x24))(piVar17,iVar3);
        iStack_138 = 0;
        pBVar10 = pBStack_14;
      }
      while( true ) {
        BVar1 = *pBVar10;
        pBVar10 = pBVar10 + 1;
        if (BVar1 == '\0') break;
        if ((BVar1 == BStack_139) && (BVar5 = IsDBCSLeadByte(BStack_139), BVar5 == 0))
        goto LAB_10005b12;
      }
      piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
      piStack_134 = (int *)(**(code **)(*piVar17 + 0x14))(piVar17,&BStack_139,1,&stack0xfffffedc);
      if (piStack_134 == (int *)0x80040054) break;
    }
  }
LAB_10005b12:
  piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar4 = (**(code **)(*piVar17 + 0x18))(piVar17,iVar3);
  if ((iStack_138 != 0) &&
     ((puVar12 = (undefined1 *)((int)apiStack_144[1] + iVar4), 1 < (int)puVar12 &&
      (piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x3c),
      (**(code **)(*piVar16 + 0x20))(piVar16,&piStack_134), piStack_134 != (int *)0xffffffff)))) {
    piStack_134 = (int *)((int)piStack_134 + -1);
    piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    iVar7 = (**(code **)(*piVar16 + 0x24))(piVar16,piStack_134);
    if (iVar7 != -1) {
      if (1 < (int)puVar12) {
        apiStack_144[1] = (int *)((int)apiStack_144[1] + -1);
      }
      if (piStack_13c != (int *)0x80040054) goto LAB_10005ba5;
      apiStack_144[1] = (int *)((int)apiStack_144[1] + 1);
    }
    if (piStack_13c == (int *)0x80040054) {
      piStack_134 = (int *)((int)piStack_134 + 1);
      piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
      (**(code **)(*piVar16 + 0x24))(piVar16,piStack_134);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
    }
  }
LAB_10005ba5:
  piVar16 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar16 + 0x18))(piVar16,iVar3);
  apiStack_144[1] = (int *)(puVar6 + iVar4);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar7 = (**(code **)(*piVar2 + 0x1c))(piVar2,iVar3,apiStack_144[1]);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (iVar7 == 0) {
    (**(code **)(*piVar2 + 0x14))();
    iVar3 = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 1;
  }
  else {
    iVar7 = (**(code **)(*piVar2 + 0x20))(piVar2,iVar3);
    ppiVar13 = apiStack_144;
    puVar11 = (undefined4 *)(iVar7 + -1 + iVar4);
    for (uVar9 = (uint)piVar16 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar11 = *ppiVar13;
      ppiVar13 = ppiVar13 + 1;
      puVar11 = puVar11 + 1;
    }
    for (uVar9 = (uint)piVar16 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined1 *)puVar11 = *(undefined1 *)ppiVar13;
      ppiVar13 = (int **)((int)ppiVar13 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    *(undefined1 *)((int)piVar17 + iVar7 + -1) = 0;
    piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar17 + 0x24))(piVar17,iVar3);
    piVar17 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar17 + 0x20))(piVar17,*(int *)(param_1 + 4) + 0x4c);
  }
  return iVar3;
}


