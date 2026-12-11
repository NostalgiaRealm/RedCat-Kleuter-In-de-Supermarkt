
/* ==== FUN_10001640 @ 10001640 ==== 
 * signature: uint __cdecl FUN_10001640(int * param_1, uint param_2)
 * body: 10001640-10001a8c
 */

uint __cdecl FUN_10001640(int *param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  ushort uVar4;
  LSTATUS LVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *lpData;
  byte *pbVar9;
  int *piVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  int *piVar14;
  char *pcVar15;
  DWORD local_51c;
  byte *local_518;
  DWORD local_514;
  int local_510;
  HKEY local_50c;
  uint local_508;
  CHAR local_504 [260];
  byte local_400 [1024];
  
  local_508 = param_2 - 1;
  lpData = (byte *)0x0;
  FUN_10002a98(local_400,s__s__03x_100090b0);
  LVar5 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)local_400,0,0x20019,&local_50c);
  uVar7 = local_508;
  if ((LVar5 == 0) &&
     (LVar5 = RegQueryValueExA(local_50c,s_Counters_100090a4,(LPDWORD)0x0,&local_514,(LPBYTE)0x0,
                               &local_51c), uVar7 = local_508, LVar5 == 0)) {
    lpData = (byte *)FUN_10002631(local_51c);
    if (lpData == (byte *)0x0) goto LAB_10001a67;
    pbVar9 = lpData;
    for (uVar7 = local_51c >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      pbVar9[0] = 0;
      pbVar9[1] = 0;
      pbVar9[2] = 0;
      pbVar9[3] = 0;
      pbVar9 = pbVar9 + 4;
    }
    for (uVar7 = local_51c & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pbVar9 = 0;
      pbVar9 = pbVar9 + 1;
    }
    LVar5 = RegQueryValueExA(local_50c,s_Counters_100090a4,(LPDWORD)0x0,&local_514,lpData,&local_51c
                            );
    uVar7 = local_508;
    if (LVar5 == 0) {
      bVar2 = *lpData;
      pbVar9 = lpData;
      while (bVar2 != 0) {
        if (lpData < pbVar9) {
          pbVar12 = pbVar9 + -2;
          while( true ) {
            if (DAT_100093ac < 2) {
              uVar7 = *(ushort *)(PTR_DAT_100091a0 + (char)*pbVar12 * 2) & 4;
            }
            else {
              uVar4 = FUN_10002a1d((int)(char)*pbVar12,4);
              uVar7 = CONCAT22(extraout_var,uVar4);
            }
            if (uVar7 == 0) break;
            pbVar12 = pbVar12 + -1;
          }
        }
        uVar7 = FUN_100056e0(pbVar9,(byte *)s_process_1000909c);
        if (uVar7 == 0) {
          pbVar12 = pbVar9 + -2;
          while( true ) {
            if (DAT_100093ac < 2) {
              uVar7 = *(ushort *)(PTR_DAT_100091a0 + (char)*pbVar12 * 2) & 4;
            }
            else {
              uVar4 = FUN_10002a1d((int)(char)*pbVar12,4);
              uVar7 = CONCAT22(extraout_var_00,uVar4);
            }
            if (uVar7 == 0) break;
            pbVar12 = pbVar12 + -1;
          }
          uVar7 = 0xffffffff;
          pbVar12 = pbVar12 + 1;
          do {
            pbVar13 = pbVar12;
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pbVar13 = pbVar12 + 1;
            bVar2 = *pbVar12;
            pbVar12 = pbVar13;
          } while (bVar2 != 0);
          uVar7 = ~uVar7;
          pbVar12 = pbVar13 + -uVar7;
          pbVar13 = local_400;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pbVar13 = *(undefined4 *)pbVar12;
            pbVar12 = pbVar12 + 4;
            pbVar13 = pbVar13 + 4;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pbVar13 = *pbVar12;
            pbVar12 = pbVar12 + 1;
            pbVar13 = pbVar13 + 1;
          }
        }
        else {
          uVar7 = FUN_100056e0(pbVar9,(byte *)s_id_process_10009090);
          if (uVar7 == 0) {
            pbVar12 = pbVar9 + -2;
            while( true ) {
              if (DAT_100093ac < 2) {
                uVar7 = *(ushort *)(PTR_DAT_100091a0 + (char)*pbVar12 * 2) & 4;
              }
              else {
                uVar4 = FUN_10002a1d((int)(char)*pbVar12,4);
                uVar7 = CONCAT22(extraout_var_01,uVar4);
              }
              if (uVar7 == 0) break;
              pbVar12 = pbVar12 + -1;
            }
            local_510 = FUN_10002988(pbVar12 + 1);
          }
        }
        uVar7 = 0xffffffff;
        pbVar12 = pbVar9;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          bVar2 = *pbVar12;
          pbVar12 = pbVar12 + 1;
        } while (bVar2 != 0);
        pbVar9 = pbVar9 + ~uVar7;
        bVar2 = *pbVar9;
      }
      FUN_10002799((int)lpData);
      local_51c = 0xc800;
      lpData = (byte *)FUN_10002631(0xc800);
      if (lpData == (byte *)0x0) goto LAB_10001a67;
      pbVar9 = lpData;
      for (uVar7 = local_51c >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        pbVar9 = pbVar9 + 4;
      }
      for (uVar7 = local_51c & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pbVar9 = 0;
        pbVar9 = pbVar9 + 1;
      }
      while( true ) {
        LVar5 = RegQueryValueExA((HKEY)0x80000004,(LPCSTR)local_400,(LPDWORD)0x0,&local_514,lpData,
                                 &local_51c);
        uVar7 = local_508;
        if ((((LVar5 == 0) && (local_51c != 0)) && (*(short *)lpData == 0x50)) &&
           (((*(short *)(lpData + 2) == 0x45 && (*(short *)(lpData + 4) == 0x52)) &&
            (*(short *)(lpData + 6) == 0x46)))) {
          iVar6 = *(int *)(lpData + 0x18);
          uVar8 = 0;
          pbVar9 = lpData + *(int *)(lpData + iVar6 + 8) + iVar6;
          if (*(uint *)(lpData + iVar6 + 0x20) == 0) goto LAB_10001929;
          goto LAB_1000190f;
        }
        if (LVar5 != 0xea) break;
        local_51c = local_51c + 0x6400;
        lpData = (byte *)FUN_10002822((undefined4 *)lpData,local_51c);
        pbVar9 = lpData;
        for (uVar7 = local_51c >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          pbVar9[0] = 0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          pbVar9 = pbVar9 + 4;
        }
        for (uVar7 = local_51c & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pbVar9 = 0;
          pbVar9 = pbVar9 + 1;
        }
      }
    }
  }
  goto LAB_10001a5a;
  while( true ) {
    pbVar9 = pbVar9 + 0x28;
    uVar8 = uVar8 + 1;
    if (*(uint *)(lpData + iVar6 + 0x20) <= uVar8) break;
LAB_1000190f:
    if (*(int *)(pbVar9 + 4) == local_510) {
      local_510 = *(int *)(pbVar9 + 0x24);
      break;
    }
  }
LAB_10001929:
  param_2 = *(uint *)(lpData + iVar6 + 0x28);
  if (local_508 <= *(uint *)(lpData + iVar6 + 0x28)) {
    param_2 = local_508;
  }
  local_518 = lpData + *(int *)(lpData + iVar6 + 4) + iVar6;
  local_508 = param_2;
  while (local_508 != 0) {
    iVar6 = WideCharToMultiByte(0,0,(LPCWSTR)(local_518 + *(int *)(local_518 + 0x10)),-1,local_504,
                                0x104,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar6 == 0) {
      uVar7 = 0xffffffff;
      pcVar11 = s_unknown_10009088;
      do {
        pcVar15 = pcVar11;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar15 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar15;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      piVar10 = (int *)(pcVar15 + -uVar7);
      piVar14 = param_1 + 4;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *piVar14 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar14 = piVar14 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(char *)piVar14 = (char)*piVar10;
        piVar10 = (int *)((int)piVar10 + 1);
        piVar14 = (int *)((int)piVar14 + 1);
      }
    }
    uVar7 = 0xffffffff;
    pcVar11 = local_504;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    if (~uVar7 + 3 < 0x11) {
      uVar7 = 0xffffffff;
      pcVar11 = local_504;
      do {
        pcVar15 = pcVar11;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar15 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar15;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      piVar10 = (int *)(pcVar15 + -uVar7);
      piVar14 = param_1 + 4;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *piVar14 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar14 = piVar14 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(char *)piVar14 = (char)*piVar10;
        piVar10 = (int *)((int)piVar10 + 1);
        piVar14 = (int *)((int)piVar14 + 1);
      }
      uVar7 = 0xffffffff;
      pcVar11 = (char *)&DAT_10009080;
      do {
        pcVar15 = pcVar11;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar15 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar15;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      iVar6 = -1;
      piVar10 = param_1 + 4;
      do {
        piVar14 = piVar10;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        piVar14 = (int *)((int)piVar10 + 1);
        iVar3 = *piVar10;
        piVar10 = piVar14;
      } while ((char)iVar3 != '\0');
      pcVar11 = pcVar15 + -uVar7;
      pcVar15 = (char *)((int)piVar14 + -1);
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar15 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar15 = pcVar15 + 1;
      }
    }
    local_518 = local_518 + *(int *)local_518;
    param_1[2] = 0;
    iVar6 = *(int *)(local_518 + local_510);
    *param_1 = iVar6;
    if (iVar6 == 0) {
      *param_1 = -2;
    }
    param_1 = param_1 + 8;
    local_518 = local_518 + *(int *)local_518;
    uVar7 = local_508 - 1;
    local_508 = uVar7;
  }
LAB_10001a5a:
  local_508 = uVar7;
  if (lpData != (byte *)0x0) {
    FUN_10002799((int)lpData);
  }
LAB_10001a67:
  RegCloseKey(local_50c);
  RegCloseKey((HKEY)0x80000004);
  return param_2;
}


