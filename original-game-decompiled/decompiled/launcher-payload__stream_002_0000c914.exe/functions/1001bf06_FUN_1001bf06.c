
/* ==== FUN_1001bf06 @ 1001bf06 ==== 
 * signature: undefined4 __cdecl FUN_1001bf06(int param_1)
 * body: 1001bf06-1001c0b2
 */

undefined4 __cdecl FUN_1001bf06(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  BYTE *pBVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  _cpinfo local_1c;
  uint local_8;
  
  FUN_1001944e(0x19);
  CodePage = FUN_1001c0b3(param_1);
  if (CodePage != DAT_100258a0) {
    if (CodePage != 0) {
      iVar12 = 0;
      pUVar5 = &DAT_100247c8;
LAB_1001bf43:
      if (*pUVar5 != CodePage) goto code_r0x1001bf47;
      local_8 = 0;
      puVar15 = &DAT_100259c0;
      for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
      }
      iVar12 = iVar12 * 0x30;
      *(undefined1 *)puVar15 = 0;
      pbVar13 = (byte *)(iVar12 + 0x100247d8);
      do {
        bVar3 = *pbVar13;
        pbVar11 = pbVar13;
        while ((bVar3 != 0 && (bVar3 = pbVar11[1], bVar3 != 0))) {
          uVar8 = (uint)*pbVar11;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_100247c0)[local_8];
            do {
              pbVar2 = (byte *)((int)&DAT_100259c0 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          pbVar11 = pbVar11 + 2;
          bVar3 = *pbVar11;
        }
        local_8 = local_8 + 1;
        pbVar13 = pbVar13 + 8;
      } while (local_8 < 4);
      DAT_100258bc = 1;
      DAT_100258a0 = CodePage;
      DAT_10025ac4 = FUN_1001c0fd(CodePage);
      DAT_100258b0 = *(undefined4 *)(iVar12 + 0x100247cc);
      DAT_100258b4 = *(undefined4 *)(iVar12 + 0x100247d0);
      DAT_100258b8 = *(undefined4 *)(iVar12 + 0x100247d4);
      goto LAB_1001c097;
    }
    goto LAB_1001c092;
  }
  goto LAB_1001bf2d;
code_r0x1001bf47:
  pUVar5 = pUVar5 + 0xc;
  iVar12 = iVar12 + 1;
  if ((UINT *)0x100248b7 < pUVar5) goto code_r0x1001bf52;
  goto LAB_1001bf43;
code_r0x1001bf52:
  BVar6 = GetCPInfo(CodePage,&local_1c);
  uVar8 = 1;
  if (BVar6 == 1) {
    DAT_10025ac4 = 0;
    puVar15 = &DAT_100259c0;
    for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
    *(undefined1 *)puVar15 = 0;
    if (local_1c.MaxCharSize < 2) {
      DAT_100258bc = 0;
      DAT_100258a0 = CodePage;
    }
    else {
      DAT_100258a0 = CodePage;
      if (local_1c.LeadByte[0] != '\0') {
        pBVar9 = local_1c.LeadByte + 1;
        do {
          bVar3 = *pBVar9;
          if (bVar3 == 0) break;
          for (uVar7 = (uint)pBVar9[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
            pbVar13 = (byte *)((int)&DAT_100259c0 + uVar7 + 1);
            *pbVar13 = *pbVar13 | 4;
          }
          pBVar1 = pBVar9 + 1;
          pBVar9 = pBVar9 + 2;
        } while (*pBVar1 != 0);
      }
      do {
        pbVar13 = (byte *)((int)&DAT_100259c0 + uVar8 + 1);
        *pbVar13 = *pbVar13 | 8;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0xff);
      DAT_10025ac4 = FUN_1001c0fd(CodePage);
      DAT_100258bc = 1;
    }
    DAT_100258b0 = 0;
    DAT_100258b4 = 0;
    DAT_100258b8 = 0;
  }
  else {
    if (DAT_10024d8c == 0) {
      uVar14 = 0xffffffff;
      goto LAB_1001c0a4;
    }
LAB_1001c092:
    FUN_1001c130();
  }
LAB_1001c097:
  FUN_1001c159();
LAB_1001bf2d:
  uVar14 = 0;
LAB_1001c0a4:
  FUN_100194af(0x19);
  return uVar14;
}


