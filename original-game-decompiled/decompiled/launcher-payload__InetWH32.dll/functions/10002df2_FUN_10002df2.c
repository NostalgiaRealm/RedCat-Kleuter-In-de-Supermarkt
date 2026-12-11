
/* ==== FUN_10002df2 @ 10002df2 ==== 
 * signature: undefined4 __cdecl FUN_10002df2(int param_1)
 * body: 10002df2-10002fd6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10002df2(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  undefined4 uVar3;
  UINT *pUVar4;
  BOOL BVar5;
  uint uVar6;
  int iVar7;
  BYTE *pBVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  _cpinfo local_20;
  int local_c;
  int local_8;
  
  FUN_1000305c(0x19);
  CodePage = FUN_10002d54(param_1);
  if (DAT_100094d4 == CodePage) {
    FUN_100030c4(0x19);
    uVar3 = 0;
  }
  else if (CodePage == 0) {
    FUN_10002dce();
    FUN_100030c4(0x19);
    uVar3 = 0;
  }
  else {
    local_8 = 0;
    pUVar4 = &DAT_100094f8;
    do {
      if (*pUVar4 == CodePage) {
        uVar9 = 0;
        puVar10 = &DAT_100093d0;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        *(undefined1 *)puVar10 = 0;
        local_c = local_8 * 6;
        do {
          pbVar11 = &DAT_10009508 + (local_c + uVar9) * 8;
          bVar2 = *pbVar11;
          while ((bVar2 != 0 && (pbVar11[1] != 0))) {
            uVar6 = (uint)*pbVar11;
            if (uVar6 <= pbVar11[1]) {
              bVar2 = (&DAT_100094f0)[uVar9];
              do {
                pbVar1 = (byte *)((int)&DAT_100093d0 + uVar6 + 1);
                *pbVar1 = *pbVar1 | bVar2;
                uVar6 = uVar6 + 1;
              } while (uVar6 <= pbVar11[1]);
            }
            pbVar11 = pbVar11 + 2;
            bVar2 = *pbVar11;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 4);
        DAT_100094d4 = CodePage;
        _DAT_100094d8 = FUN_10002d8f(CodePage);
        iVar7 = local_8 * 0x30;
        DAT_100094e0 = *(undefined4 *)(&DAT_100094fc + iVar7);
        DAT_100094e4 = *(undefined4 *)(&DAT_10009500 + iVar7);
        DAT_100094e8 = *(undefined4 *)(&DAT_10009504 + iVar7);
        FUN_100030c4(0x19);
        return 0;
      }
      pUVar4 = pUVar4 + 0xc;
      local_8 = local_8 + 1;
    } while (pUVar4 < &DAT_100095e8);
    BVar5 = GetCPInfo(CodePage,&local_20);
    if (BVar5 == 1) {
      puVar10 = &DAT_100093d0;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      if (local_20.MaxCharSize < 2) {
        _DAT_100094d8 = 0;
        DAT_100094d4 = 0;
      }
      else {
        pBVar8 = local_20.LeadByte;
        while ((local_20.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
          uVar9 = (uint)*pBVar8;
          if (uVar9 <= pBVar8[1]) {
            do {
              pbVar11 = (byte *)((int)&DAT_100093d0 + uVar9 + 1);
              *pbVar11 = *pbVar11 | 4;
              uVar9 = uVar9 + 1;
            } while (uVar9 <= pBVar8[1]);
          }
          pBVar8 = pBVar8 + 2;
          local_20.LeadByte[0] = *pBVar8;
        }
        uVar9 = 1;
        do {
          pbVar11 = (byte *)((int)&DAT_100093d0 + uVar9 + 1);
          *pbVar11 = *pbVar11 | 8;
          uVar9 = uVar9 + 1;
        } while (uVar9 < 0xff);
        DAT_100094d4 = CodePage;
        _DAT_100094d8 = FUN_10002d8f(CodePage);
      }
      DAT_100094e0 = 0;
      DAT_100094e4 = 0;
      DAT_100094e8 = 0;
      FUN_100030c4(0x19);
      uVar3 = 0;
    }
    else if (DAT_100094ec == 0) {
      FUN_100030c4(0x19);
      uVar3 = 0xffffffff;
    }
    else {
      FUN_10002dce();
      FUN_100030c4(0x19);
      uVar3 = 0;
    }
  }
  return uVar3;
}


