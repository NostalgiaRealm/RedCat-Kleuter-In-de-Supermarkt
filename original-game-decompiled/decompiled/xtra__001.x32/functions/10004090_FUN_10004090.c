
/* ==== FUN_10004090 @ 10004090 ==== 
 * signature: undefined4 __cdecl FUN_10004090(int param_1)
 * body: 10004090-100042aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10004090(int param_1)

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
  int iVar9;
  int iVar10;
  BYTE *pBVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  _cpinfo local_14;
  
  FUN_100035d0(0x19);
  CodePage = FUN_100042b0(param_1);
  if (CodePage == DAT_1000a124) {
    FUN_10003650(0x19);
    return 0;
  }
  if (CodePage != 0) {
    iVar10 = 0;
    pUVar5 = &DAT_10007828;
    do {
      if (*pUVar5 == CodePage) {
        puVar14 = &DAT_1000a020;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        *(undefined1 *)puVar14 = 0;
        uVar7 = 0;
        iVar10 = iVar10 * 0x30;
        pbVar12 = (byte *)(iVar10 + 0x10007838);
        do {
          bVar3 = *pbVar12;
          for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
              pbVar13 = pbVar13 + 2) {
            uVar8 = (uint)*pbVar13;
            if (uVar8 <= bVar3) {
              bVar4 = (&DAT_10007820)[uVar7];
              do {
                pbVar2 = (byte *)((int)&DAT_1000a020 + uVar8 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar8 = uVar8 + 1;
              } while (uVar8 <= bVar3);
            }
            bVar3 = pbVar13[2];
          }
          uVar7 = uVar7 + 1;
          pbVar12 = pbVar12 + 8;
        } while (uVar7 < 4);
        DAT_1000a124 = CodePage;
        _DAT_1000a128 = FUN_10004300(CodePage);
        _DAT_1000a130 = *(undefined4 *)(iVar10 + 0x1000782c);
        _DAT_1000a134 = *(undefined4 *)(iVar10 + 0x10007830);
        _DAT_1000a138 = *(undefined4 *)(iVar10 + 0x10007834);
        FUN_10003650(0x19);
        return 0;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar10 = iVar10 + 1;
    } while (pUVar5 < &DAT_10007918);
    BVar6 = GetCPInfo(CodePage,&local_14);
    if (BVar6 == 1) {
      puVar14 = &DAT_1000a020;
      for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      if (local_14.MaxCharSize < 2) {
        DAT_1000a124 = 0;
        _DAT_1000a128 = 0;
      }
      else {
        if (local_14.LeadByte[0] != '\0') {
          pBVar11 = local_14.LeadByte + 1;
          do {
            bVar3 = *pBVar11;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              *(byte *)((int)&DAT_1000a020 + uVar7 + 1) =
                   *(byte *)((int)&DAT_1000a020 + uVar7 + 1) | 4;
            }
            pBVar1 = pBVar11 + 1;
            pBVar11 = pBVar11 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          *(byte *)((int)&DAT_1000a020 + uVar7 + 1) = *(byte *)((int)&DAT_1000a020 + uVar7 + 1) | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_1000a124 = CodePage;
        _DAT_1000a128 = FUN_10004300(CodePage);
      }
      _DAT_1000a130 = 0;
      _DAT_1000a134 = 0;
      _DAT_1000a138 = 0;
      FUN_10003650(0x19);
      return 0;
    }
    if (DAT_1000a13c == 0) {
      FUN_10003650(0x19);
      return 0xffffffff;
    }
  }
  FUN_10004360();
  FUN_10003650(0x19);
  return 0;
}


