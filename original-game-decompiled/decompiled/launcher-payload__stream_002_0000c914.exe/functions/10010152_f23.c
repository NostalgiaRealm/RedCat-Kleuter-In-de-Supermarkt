
/* ==== f23 @ 10010152 ==== 
 * signature: undefined4 __stdcall f23(int param_1)
 * body: 10010152-100106e6
 */

undefined4 f23(int param_1)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  LPCSTR pCVar8;
  INT_PTR IVar9;
  undefined3 extraout_var;
  void *this;
  void *this_00;
  byte *pbVar10;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *pbVar11;
  int iVar12;
  DWORD DVar13;
  DWORD *pDVar14;
  int *piVar15;
  LPCSTR pCVar16;
  int aiStack_620 [128];
  undefined4 auStack_420 [64];
  char local_320 [256];
  CHAR local_220 [256];
  DWORD local_120 [26];
  int local_b8 [26];
  byte local_50 [32];
  byte local_30 [32];
  byte *local_10;
  uint local_c;
  byte *local_8;
  
                    /* 0x10152  31  f23 */
  *(undefined4 *)(DAT_10024f6c + 0x18) = 0;
  pcVar3 = FUN_10011eb0((char *)local_30,*(char **)(param_1 + 0x20));
  local_c = FUN_1001810a(this,local_30);
  pcVar3 = FUN_10011eb0((char *)local_30,pcVar3);
  if ((DAT_10024f04._2_1_ & 1) != 0) {
    iVar4 = FUN_1001807f(this_00,local_30);
    DAT_10025570 = -iVar4;
  }
  local_10 = (byte *)FUN_10011eb0((char *)local_30,pcVar3);
  if (local_30[0] != 0) {
    FUN_10011b3b((LPCSTR)local_30,&DAT_10024b64);
  }
  pDVar14 = local_120;
  for (iVar4 = 0x1a; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pDVar14 = 0;
    pDVar14 = pDVar14 + 1;
  }
LAB_100101df:
  pbVar11 = local_10;
  local_8 = local_10;
  iVar12 = 0;
  bVar1 = *local_10;
  bVar2 = false;
  piVar15 = local_b8;
  for (iVar4 = 0x1a; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar15 = 0;
    piVar15 = piVar15 + 1;
  }
  pbVar10 = (byte *)0x0;
  while (((pbVar6 = PTR_DAT_10022160, PTR_DAT_10022160 = pbVar6, bVar1 != 0 &&
          (bVar1 = *pbVar11, bVar1 != 9)) && (bVar1 != 0x7f))) {
    pbVar10 = local_50;
    while (((bVar1 != 0 && (bVar1 != 0x20)) && (bVar1 != 9))) {
      *pbVar10 = bVar1;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
      local_8 = pbVar11;
      bVar1 = *pbVar11;
    }
    *pbVar10 = 0;
    if (DAT_1002236c < 2) {
      uVar5 = *(ushort *)(pbVar6 + (char)local_50[0] * 2) & 0x103;
    }
    else {
      pbVar6 = (byte *)0x103;
      uVar5 = FUN_10018115(pbVar10,(int)(char)local_50[0],0x103);
      pbVar11 = local_8;
    }
    if (uVar5 != 0) {
      pbVar11 = local_50;
      pcVar3 = FUN_1000c7d7((LPCSTR)pbVar11);
      *(char **)((int)auStack_420 + iVar12) = pcVar3;
      if (DAT_1002236c < 2) {
        uVar5 = *(ushort *)(PTR_DAT_10022160 + *pcVar3 * 2) & 0x103;
      }
      else {
        uVar5 = FUN_10018115(pbVar11,(int)*pcVar3,0x103);
      }
      if ((uVar5 == 0) || (pcVar3[1] != ':')) {
        FUN_10011ab8(&DAT_10021438,local_320);
        uVar5 = FUN_1001818a((int)local_320[0]);
        pbVar6 = extraout_ECX;
      }
      else {
        pbVar6 = (byte *)(int)*pcVar3;
        uVar5 = FUN_1001818a((uint)pbVar6);
      }
      pbVar11 = local_8;
      *(uint *)((int)aiStack_620 + iVar12) = uVar5 - 0x41;
      iVar12 = iVar12 + 4;
    }
    if (*pbVar11 == 0x20) {
      pbVar11 = pbVar11 + 1;
      local_8 = pbVar11;
    }
    bVar1 = *pbVar11;
    pbVar10 = pbVar6;
  }
  if (*pbVar11 == 9) {
    pbVar11 = pbVar11 + 1;
    local_8 = pbVar11;
  }
  while( true ) {
    if (*pbVar11 == 0x20) {
      pbVar11 = pbVar11 + 1;
      local_8 = pbVar11;
    }
    if ((*pbVar11 == 0) || (*pbVar11 == 10)) break;
    iVar4 = FUN_1001810a(pbVar10,pbVar11);
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)*local_8 * 2] & 4;
        pbVar11 = PTR_DAT_10022160;
      }
      else {
        pbVar10 = (byte *)0x4;
        uVar5 = FUN_10018115(pbVar11,(int)(char)*local_8,4);
        pbVar11 = pbVar10;
      }
      if (uVar5 == 0) break;
      local_8 = local_8 + 1;
    }
    if (*local_8 == 0x20) {
      local_8 = local_8 + 1;
    }
    iVar4 = aiStack_620[iVar4];
    iVar12 = FUN_100106e7(pbVar11,&local_8,local_120,iVar4);
    pbVar11 = local_8;
    local_b8[iVar4] = local_b8[iVar4] + iVar12;
    pbVar10 = extraout_ECX_00;
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)*pbVar11 * 2] & 4;
        pbVar10 = PTR_DAT_10022160;
      }
      else {
        pbVar6 = (byte *)0x4;
        uVar5 = FUN_10018115(pbVar10,(int)(char)*pbVar11,4);
        pbVar10 = pbVar6;
        pbVar11 = local_8;
      }
      if (((uVar5 == 0) && (*pbVar11 != 0x2c)) && (*pbVar11 != 0x2d)) break;
      pbVar11 = pbVar11 + 1;
      local_8 = pbVar11;
    }
  }
  if (*pbVar11 == 10) {
    pbVar11 = pbVar11 + 1;
    local_8 = pbVar11;
  }
  iVar4 = 0;
  while (bVar1 = *pbVar11, bVar1 != 0) {
    if (DAT_1002236c < 2) {
      uVar5 = (byte)PTR_DAT_10022160[(char)bVar1 * 2] & 4;
      pbVar10 = PTR_DAT_10022160;
    }
    else {
      pbVar11 = (byte *)0x4;
      uVar5 = FUN_10018115(pbVar10,(int)(char)bVar1,4);
      pbVar10 = pbVar11;
      pbVar11 = local_8;
    }
    if (uVar5 == 0) {
      if ((*pbVar11 == 9) && (pbVar11 = pbVar11 + 1, local_8 = pbVar11, 0 < iVar4)) {
        iVar4 = iVar4 + 1;
      }
      iVar12 = FUN_1001810a(pbVar10,pbVar11);
      while( true ) {
        if (DAT_1002236c < 2) {
          uVar5 = (byte)PTR_DAT_10022160[(char)*local_8 * 2] & 4;
          pbVar11 = PTR_DAT_10022160;
        }
        else {
          pbVar10 = (byte *)0x4;
          uVar5 = FUN_10018115(pbVar11,(int)(char)*local_8,4);
          pbVar11 = pbVar10;
        }
        if (uVar5 == 0) break;
        local_8 = local_8 + 1;
      }
      if (*local_8 == 0x20) {
        local_8 = local_8 + 1;
      }
      pbVar10 = local_50;
      for (; ((pbVar11 = local_8, bVar1 = *local_8, bVar1 != 0 && (bVar1 != 0x20)) && (bVar1 != 9));
          local_8 = local_8 + 1) {
        *pbVar10 = bVar1;
        pbVar10 = pbVar10 + 1;
      }
      *pbVar10 = 0;
      pbVar6 = local_50;
      if (local_50[0] != 0) {
        pCVar16 = (LPCSTR)auStack_420[iVar12];
        do {
          pbVar10 = (byte *)(int)(char)*pbVar6;
          pCVar8 = FUN_100160dc(pCVar16,(int)pbVar10);
          pbVar11 = local_8;
          if (pCVar8 != (LPCSTR)0x0) break;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar6 != 0);
      }
      if ((*pbVar6 == 0) && (iVar4 == 0)) {
        iVar4 = 1;
      }
      while (*pbVar11 == 0x20) {
        pbVar11 = pbVar11 + 1;
        local_8 = pbVar11;
      }
    }
    else {
      while ((*pbVar11 != 0 && (*pbVar11 != 10))) {
        iVar12 = FUN_1001810a(pbVar10,pbVar11);
        pbVar10 = pbVar11;
        while( true ) {
          if (DAT_1002236c < 2) {
            uVar5 = (byte)PTR_DAT_10022160[(char)*local_8 * 2] & 4;
            pbVar10 = PTR_DAT_10022160;
          }
          else {
            pbVar11 = (byte *)0x4;
            uVar5 = FUN_10018115(pbVar10,(int)(char)*local_8,4);
            pbVar10 = pbVar11;
          }
          if (uVar5 == 0) break;
          local_8 = local_8 + 1;
        }
        if (*local_8 == 0x20) {
          local_8 = local_8 + 1;
        }
        if (iVar4 == 0) {
          iVar12 = aiStack_620[iVar12];
          iVar7 = FUN_100106e7(pbVar10,&local_8,local_120,iVar12);
          pbVar11 = local_8;
          local_b8[iVar12] = local_b8[iVar12] + iVar7;
          pbVar10 = extraout_ECX_01;
          while( true ) {
            if (DAT_1002236c < 2) {
              uVar5 = (byte)PTR_DAT_10022160[(char)*pbVar11 * 2] & 4;
              pbVar10 = PTR_DAT_10022160;
            }
            else {
              pbVar6 = (byte *)0x4;
              uVar5 = FUN_10018115(pbVar10,(int)(char)*pbVar11,4);
              pbVar10 = pbVar6;
              pbVar11 = local_8;
            }
            if ((uVar5 == 0) && (*pbVar11 != 0x2c)) break;
            pbVar11 = pbVar11 + 1;
            local_8 = pbVar11;
          }
        }
        else {
          for (; (*local_8 != 0 && (*local_8 != 10)); local_8 = local_8 + 1) {
          }
          iVar4 = iVar4 + -1;
          pbVar11 = local_8;
        }
        if (*pbVar11 == 0x20) {
          pbVar11 = pbVar11 + 1;
          local_8 = pbVar11;
        }
      }
      if (*pbVar11 == 10) {
        pbVar11 = pbVar11 + 1;
        local_8 = pbVar11;
      }
      if (*pbVar11 == 0x20) {
        pbVar11 = pbVar11 + 1;
        local_8 = pbVar11;
      }
    }
  }
  DVar13 = 0;
  piVar15 = local_b8;
LAB_100105d1:
  if (!bVar2) {
    iVar4 = *piVar15;
    if (0 < iVar4) {
      uVar5 = FUN_10014a27((LPCSTR)0x0,DVar13);
      iVar4 = uVar5 - iVar4;
      *piVar15 = iVar4;
      if (iVar4 < 0) {
        wsprintfA(local_220,*(LPCSTR *)(DAT_10025758 + 0x2c),-iVar4,DVar13 + 0x41);
        do {
          if (*(int *)(DAT_10024f6c + 0x38) == 0) {
LAB_10010635:
            IVar9 = FUN_10013d76((HWND)0x0,local_220,*(undefined4 *)(DAT_10025758 + 0x48),0x41);
            if (IVar9 != 1) goto LAB_10010671;
          }
          else {
            if ((local_c & 1) != 0) goto LAB_100106c8;
            if (*(int *)(DAT_10024f6c + 0x38) == 0) goto LAB_10010635;
          }
          if ((*(int *)(DAT_10024f6c + 0x38) != 0) ||
             (bVar2 = FUN_1000cb6c(DAT_10024f00), CONCAT31(extraout_var,bVar2) != 0)) {
            _strncpy(DAT_10024efc,local_220,0x100);
            DAT_10024efc[0xff] = '\0';
            return 1;
          }
        } while( true );
      }
    }
    goto LAB_1001067f;
  }
  goto LAB_100101df;
code_r0x1001068c:
  if (!bVar2) {
    return 0;
  }
  goto LAB_100101df;
LAB_10010671:
  if (IVar9 == 3) {
    if (local_30[0] == 0) {
      bVar2 = true;
LAB_1001067f:
      DVar13 = DVar13 + 1;
      piVar15 = piVar15 + 1;
      if (0x19 < (int)DVar13) goto code_r0x1001068c;
      goto LAB_100105d1;
    }
    pCVar16 = &DAT_10021df8;
  }
  else {
LAB_100106c8:
    if (local_30[0] == 0) {
      return 0;
    }
    pCVar16 = &DAT_10021604;
  }
  FUN_10011b3b((LPCSTR)local_30,pCVar16);
  return 0;
}


