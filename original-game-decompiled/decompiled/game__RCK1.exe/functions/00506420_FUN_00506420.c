
/* ==== FUN_00506420 @ 00506420 ==== 
 * signature: int __cdecl FUN_00506420(int param_1, int param_2, int param_3)
 * body: 00506420-005064e4
 */

int __cdecl FUN_00506420(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  iVar8 = (param_2 + param_1) / 2;
  iVar11 = param_1 + -1;
  iVar12 = param_2 + 1;
  while( true ) {
    puVar9 = (uint *)(param_3 + iVar12 * 0xc);
    uVar3 = *(uint *)(param_3 + iVar8 * 0xc);
    iVar13 = iVar12;
    do {
      iVar12 = iVar13;
      puVar9 = puVar9 + -3;
      iVar13 = iVar12 + -1;
    } while (uVar3 < *puVar9);
    puVar9 = (uint *)(param_3 + iVar11 * 0xc);
    do {
      iVar10 = iVar11;
      puVar9 = puVar9 + 3;
      iVar11 = iVar10 + 1;
    } while (*puVar9 < uVar3);
    if (iVar13 <= iVar11) break;
    if (iVar8 < iVar11) {
      iVar8 = iVar11;
    }
    iVar7 = iVar8;
    if (iVar13 < iVar8) {
      iVar7 = iVar13;
    }
    puVar1 = (undefined4 *)(param_3 + iVar11 * 0xc);
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    puVar2 = (undefined4 *)(param_3 + iVar13 * 0xc);
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    *puVar2 = uVar4;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    iVar8 = iVar13;
    if ((iVar7 != iVar11) && (iVar8 = iVar7, iVar12 = iVar13, iVar13 == iVar7)) {
      iVar8 = iVar11;
      iVar11 = iVar10;
    }
  }
  if (iVar8 == param_2) {
    iVar8 = iVar8 + -1;
  }
  return iVar8;
}


