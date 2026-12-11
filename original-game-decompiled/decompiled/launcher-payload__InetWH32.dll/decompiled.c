/* Ghidra 12.1.4 generated C-like pseudocode for InetWH32.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(undefined4 param_1, int param_2)
 * body: 10001000-1000104d
 */

undefined4 FUN_10001000(undefined4 param_1,int param_2)

{
  _OSVERSIONINFOA local_94;
  
  if (param_2 == 1) {
    DAT_10006000 = param_1;
    local_94.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_94);
    if (local_94.dwPlatformId == 2) {
      DAT_10009000 = 1;
    }
  }
  return 1;
}



/* ==== FindActiveBrowser @ 10001050 ==== 
 * signature: int __stdcall FindActiveBrowser(void)
 * body: 10001050-100013a1
 */

int FindActiveBrowser(void)

{
  undefined4 uVar1;
  int iVar2;
  BOOL BVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  FARPROC pFVar5;
  LPCSTR lpString1;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  UINT *pUVar9;
  UINT *pUVar10;
  int iVar11;
  undefined4 *puStack00000004;
  HANDLE pvStack00000008;
  FARPROC pFStack0000000c;
  HWND pHStack00000010;
  uint uVar12;
  undefined1 *puStack00000114;
  char *pcStack00000118;
  undefined4 in_stack_00000220;
  
                    /* 0x1050  3  FindActiveBrowser */
  FUN_1000276c();
  iVar11 = 0;
  puStack00000004 = (undefined4 *)FUN_10002631(0x10);
  pHStack00000010 = (HWND)FUN_10002631(0x10);
  puVar6 = puStack00000004;
  puVar8 = &pHStack00000010->unused;
  pUVar9 = &DAT_10009008;
  do {
    pUVar10 = pUVar9 + 2;
    uVar1 = FUN_10002631(0x14);
    *puVar6 = uVar1;
    uVar1 = FUN_10002631(0x104);
    *puVar8 = uVar1;
    LoadStringA(DAT_10006000,*pUVar9,(LPSTR)*puVar6,0x14);
    FUN_100014c0((LPCSTR)*puVar6,(LPBYTE)*puVar8,0x104);
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
    pUVar9 = pUVar10;
  } while (pUVar10 < s_Process32Next_10009028);
  if (DAT_10009000 == 0) {
    hModule = GetModuleHandleA(s_KERNEL32_DLL_10009064);
    pFVar4 = GetProcAddress(hModule,s_CreateToolhelp32Snapshot_10009048);
    pFVar5 = GetProcAddress(hModule,s_Process32First_10009038);
    pFStack0000000c = GetProcAddress(hModule,s_Process32Next_10009028);
    if (((pFVar4 == (FARPROC)0x0) || (pFVar5 == (FARPROC)0x0)) || (pFStack0000000c == (FARPROC)0x0))
    {
      FUN_10002460(8);
      return 0;
    }
    pvStack00000008 = (HANDLE)(*pFVar4)();
    if (pvStack00000008 != (HANDLE)0xffffffff) {
      iVar2 = (*pFVar5)();
      puVar6 = puStack00000004;
      puVar8 = &pHStack00000010->unused;
      while ((puStack00000004 = puVar6, pHStack00000010 = (HWND)puVar8, iVar2 != 0 && (iVar11 == 0))
            ) {
        pcVar7 = (char *)&DAT_1000900c;
        do {
          if (iVar11 != 0) break;
          iVar2 = lstrcmpiA(&stack0x0000023c,(LPCSTR)*puVar8);
          if (iVar2 == 0) {
LAB_1000132c:
            iVar11 = FUN_100013b0(in_stack_00000220,*(undefined4 *)pcVar7);
          }
          else {
            FUN_100024d6(&stack0x0000023c,(byte *)0x0,(byte *)0x0,(byte *)&stack0x00000114,
                         &stack0x00000014);
            lstrcatA((LPSTR)&stack0x00000114,&stack0x00000014);
            iVar2 = lstrcmpiA((LPCSTR)&stack0x00000114,(LPCSTR)*puVar6);
            if (iVar2 == 0) goto LAB_1000132c;
          }
          puVar6 = puVar6 + 1;
          pcVar7 = pcVar7 + 8;
          puVar8 = puVar8 + 1;
        } while (pcVar7 < s_Process32Next_10009028 + 4);
        iVar2 = (*pFStack0000000c)();
        puVar6 = puStack00000004;
        puVar8 = &pHStack00000010->unused;
      }
      CloseHandle(pvStack00000008);
    }
  }
  else {
    puStack00000114 = (undefined1 *)FUN_10001640((int *)&stack0x00000218,0x100);
    uVar12 = 0;
    if (puStack00000114 != (undefined1 *)0x0) {
      lpString1 = &stack0x00000228;
      do {
        if (iVar11 != 0) break;
        pcVar7 = (char *)&DAT_1000900c;
        puVar6 = puStack00000004;
        do {
          if (iVar11 != 0) break;
          iVar2 = lstrcmpiA(lpString1,(LPCSTR)*puVar6);
          if (iVar2 == 0) {
            iVar11 = FUN_100013b0(*(undefined4 *)(lpString1 + -0x10),*(undefined4 *)pcVar7);
          }
          pcVar7 = pcVar7 + 8;
          puVar6 = puVar6 + 1;
        } while (pcVar7 < s_Process32Next_10009028 + 4);
        lpString1 = lpString1 + 0x20;
        uVar12 = uVar12 + 1;
      } while (uVar12 < puStack00000114);
    }
    if (iVar11 == 0) {
      puStack00000114 = (undefined1 *)&stack0x00000010;
      pcVar7 = (char *)&DAT_1000900c;
      pHStack00000010 = (HWND)0x0;
      while (pHStack00000010 == (HWND)0x0) {
        pcStack00000118 = s_Netscape_10009074;
        EnumWindows(FUN_10001570,(LPARAM)&stack0x00000114);
        if (pHStack00000010 != (HWND)0x0) {
          BVar3 = IsIconic(pHStack00000010);
          if (BVar3 != 0) {
            ShowWindow(pHStack00000010,9);
          }
          EnumChildWindows(pHStack00000010,FUN_100015f0,(LPARAM)&stack0x00000014);
        }
        pcVar7 = pcVar7 + 8;
        if (s_Process32Next_10009028 + 3 < pcVar7) {
          return 0;
        }
      }
    }
  }
  return iVar11;
}



/* ==== FUN_100013b0 @ 100013b0 ==== 
 * signature: undefined4 __cdecl FUN_100013b0(undefined4 param_1, undefined4 param_2)
 * body: 100013b0-100013e2
 */

undefined4 __cdecl FUN_100013b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_1;
  local_8 = param_2;
  local_4 = 0;
  EnumWindows(FUN_100013f0,(LPARAM)&local_c);
  return local_4;
}



/* ==== FUN_100013f0 @ 100013f0 ==== 
 * signature: undefined4 __stdcall FUN_100013f0(HWND param_1, DWORD * param_2)
 * body: 100013f0-1000146b
 */

undefined4 FUN_100013f0(HWND param_1,DWORD *param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_4;
  
  BVar1 = IsWindowEnabled(param_1);
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible(param_1);
    if (BVar1 != 0) {
      local_4 = 0;
      DVar2 = GetWindowThreadProcessId(param_1,&local_4);
      if (DVar2 == 0) {
        return 1;
      }
      if (*param_2 == local_4) {
        EnumChildWindows(param_1,FUN_10001470,(LPARAM)param_2);
        return 0;
      }
      return 1;
    }
  }
  return 1;
}



/* ==== FUN_10001470 @ 10001470 ==== 
 * signature: undefined4 __stdcall FUN_10001470(HWND param_1, int param_2)
 * body: 10001470-100014bb
 */

undefined4 FUN_10001470(HWND param_1,int param_2)

{
  BOOL BVar1;
  LONG LVar2;
  
  BVar1 = IsWindowEnabled(param_1);
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible(param_1);
    if (BVar1 != 0) {
      LVar2 = GetWindowLongA(param_1,-0xc);
      if (LVar2 == *(int *)(param_2 + 4)) {
        *(HWND *)(param_2 + 8) = param_1;
        return 0;
      }
      return 1;
    }
  }
  return 1;
}



/* ==== FUN_100014c0 @ 100014c0 ==== 
 * signature: undefined4 __cdecl FUN_100014c0(LPCSTR param_1, LPBYTE param_2, DWORD param_3)
 * body: 100014c0-1000156f
 */

undefined4 __cdecl FUN_100014c0(LPCSTR param_1,LPBYTE param_2,DWORD param_3)

{
  LSTATUS LVar1;
  int iVar2;
  HKEY local_10c;
  DWORD local_108;
  DWORD local_104;
  CHAR local_100 [256];
  
  LoadStringA(DAT_10006000,5,local_100,0x100);
  lstrcatA(local_100,param_1);
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,local_100,0,1,&local_10c);
  if (LVar1 == 0) {
    local_108 = param_3;
    LVar1 = RegQueryValueExA(local_10c,(LPCSTR)0x0,(LPDWORD)0x0,&local_104,param_2,&local_108);
    if ((LVar1 == 0) && (iVar2 = FUN_100055c5((LPCSTR)param_2,0), iVar2 == 0)) {
      return 1;
    }
  }
  *param_2 = '\0';
  return 0;
}



/* ==== FUN_10001570 @ 10001570 ==== 
 * signature: undefined4 __stdcall FUN_10001570(HWND param_1, undefined4 * param_2)
 * body: 10001570-100015ee
 */

undefined4 FUN_10001570(HWND param_1,undefined4 *param_2)

{
  LPCSTR lpString;
  BOOL BVar1;
  HWND pHVar2;
  int iVar3;
  byte local_100 [256];
  
  BVar1 = IsWindowEnabled(param_1);
  if (((BVar1 != 0) && (BVar1 = IsWindowVisible(param_1), BVar1 != 0)) &&
     (pHVar2 = GetParent(param_1), pHVar2 == (HWND)0x0)) {
    GetWindowTextA(param_1,(LPSTR)local_100,0x100);
    lpString = (LPCSTR)param_2[1];
    iVar3 = lstrlenA(lpString);
    iVar3 = FUN_10005618(local_100,lpString,iVar3);
    if (iVar3 == 0) {
      *(HWND *)*param_2 = param_1;
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_100015f0 @ 100015f0 ==== 
 * signature: undefined4 __stdcall FUN_100015f0(HWND param_1, undefined4 * param_2)
 * body: 100015f0-1000163c
 */

undefined4 FUN_100015f0(HWND param_1,undefined4 *param_2)

{
  BOOL BVar1;
  LONG LVar2;
  
  BVar1 = IsWindowEnabled(param_1);
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible(param_1);
    if (BVar1 != 0) {
      LVar2 = GetWindowLongA(param_1,-0xc);
      if (LVar2 == param_2[1]) {
        *(HWND *)*param_2 = param_1;
        return 0;
      }
      return 1;
    }
  }
  return 1;
}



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



/* ==== LaunchBrowser @ 10001a90 ==== 
 * signature: undefined4 __stdcall LaunchBrowser(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10001a90-10001b2a
 */

undefined4 LaunchBrowser(undefined4 param_1,int param_2,undefined4 param_3)

{
  BOOL BVar1;
  int iVar2;
  _STARTUPINFOA *p_Var3;
  _PROCESS_INFORMATION local_1e4;
  _STARTUPINFOA local_1d4;
  CHAR local_190 [400];
  
                    /* 0x1a90  8  LaunchBrowser */
  if (param_2 == 0) {
    return 0;
  }
  wsprintfA(local_190,s__s__s_100090f0,param_1,param_3);
  p_Var3 = &local_1d4;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    p_Var3->cb = 0;
    p_Var3 = (_STARTUPINFOA *)&p_Var3->lpReserved;
  }
  local_1d4.cb = 0x44;
  BVar1 = CreateProcessA((LPCSTR)0x0,local_190,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0
                         ,0,0,(LPVOID)0x0,(LPCSTR)0x0,&local_1d4,&local_1e4);
  if (BVar1 == 0) {
    FUN_10002460(0xd);
    return 0;
  }
  return 1;
}



/* ==== FUN_10001b30 @ 10001b30 ==== 
 * signature: undefined4 __cdecl FUN_10001b30(HWND param_1, LPARAM param_2)
 * body: 10001b30-10001bb5
 */

undefined4 __cdecl FUN_10001b30(HWND param_1,LPARAM param_2)

{
  HWND hWnd;
  HWND hWnd_00;
  HWND pHVar1;
  BOOL BVar2;
  
  hWnd = GetParent(param_1);
  hWnd_00 = GetParent(hWnd);
  while (hWnd_00 != (HWND)0x0) {
    pHVar1 = GetParent(hWnd_00);
    hWnd = hWnd_00;
    hWnd_00 = pHVar1;
  }
  SetWindowPos(hWnd,(HWND)0x0,0,0,0,0,3);
  BVar2 = IsIconic(hWnd);
  if (BVar2 != 0) {
    ShowWindow(hWnd,9);
  }
  SendMessageA(param_1,0xc,0,param_2);
  PostMessageA(param_1,0x100,0xd,0x1c0001);
  PostMessageA(param_1,0x101,0xd,-0x3fe3ffff);
  return 1;
}



/* ==== BrowserNameFromSystem @ 10001bc0 ==== 
 * signature: undefined4 __stdcall BrowserNameFromSystem(LPSTR param_1, undefined4 * param_2)
 * body: 10001bc0-10001dac
 */

undefined4 BrowserNameFromSystem(LPSTR param_1,undefined4 *param_2)

{
  LSTATUS LVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  UINT *pUVar6;
  byte local_420 [4];
  HKEY local_41c;
  CHAR local_418 [20];
  byte local_404 [256];
  DWORD local_304 [64];
  DWORD local_204 [64];
  byte local_104 [260];
  
                    /* 0x1bc0  1  BrowserNameFromSystem */
  *param_1 = '\0';
  LoadStringA(DAT_10006000,6,(LPSTR)local_104,0x104);
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)local_104,0,0x20019,&local_41c);
  if (LVar1 == 0) {
    local_204[0] = 0x104;
    local_304[0] = 1;
    LVar1 = RegQueryValueExA(local_41c,s_Browser_10009124,(LPDWORD)0x0,local_304,local_104,local_204
                            );
    if (LVar1 == 0) {
      lstrcpyA(param_1,(LPCSTR)local_104);
      *param_2 = 1;
      return 1;
    }
  }
  iVar5 = 0;
  pUVar6 = &DAT_100090f8;
  while ((iVar2 = LoadStringA(DAT_10006000,*pUVar6,local_418,0x14), iVar2 == 0 ||
         (iVar2 = FUN_10001db0(local_418,local_104,(HKEY)0x104,pUVar6[2]), iVar2 == 0))) {
    pUVar6 = pUVar6 + 3;
    iVar5 = iVar5 + 1;
    if (&DAT_1000911c <= pUVar6) {
      DVar3 = GetProfileStringA(s_Netscape_10009074,&DAT_1000911c,&DAT_10009120,(LPSTR)local_104,
                                0x104);
      if ((DVar3 == 0) || (local_104[0] == 0x7e)) {
        uVar4 = 0;
      }
      else {
        FUN_100024d6(local_104,local_420,(byte *)local_304,local_404,(byte *)local_204);
        lstrcpyA(param_1,(LPCSTR)local_420);
        lstrcatA(param_1,(LPCSTR)local_304);
        lstrcatA(param_1,(LPCSTR)local_404);
        lstrcatA(param_1,(LPCSTR)&DAT_10009080);
        *param_2 = 1;
        uVar4 = 1;
      }
      return uVar4;
    }
  }
  lstrcpyA(param_1,(LPCSTR)local_104);
  *param_2 = (&DAT_100090fc)[iVar5 * 3];
  return 1;
}



/* ==== FUN_10001db0 @ 10001db0 ==== 
 * signature: undefined4 __cdecl FUN_10001db0(LPCSTR param_1, LPBYTE param_2, HKEY param_3, int param_4)
 * body: 10001db0-10001fba
 */

undefined4 __cdecl FUN_10001db0(LPCSTR param_1,LPBYTE param_2,HKEY param_3,int param_4)

{
  LSTATUS LVar1;
  int iVar2;
  HKEY local_20c;
  HKEY local_208;
  HKEY local_204;
  DWORD local_200 [64];
  BYTE local_100 [256];
  
  if (param_4 == 0) {
    LoadStringA(DAT_10006000,5,(LPSTR)local_100,0x100);
    lstrcatA((LPSTR)local_100,param_1);
    LVar1 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)local_100,0,1,&local_208);
    if (LVar1 == 0) {
      local_204 = param_3;
      LVar1 = RegQueryValueExA(local_208,(LPCSTR)0x0,(LPDWORD)0x0,local_200,param_2,
                               (LPDWORD)&local_204);
      if ((LVar1 == 0) && (iVar2 = FUN_100055c5((LPCSTR)param_2,0), iVar2 == 0)) {
        return 1;
      }
    }
  }
  else {
    LoadStringA(DAT_10006000,0x11,(LPSTR)local_200,0x100);
    lstrcatA((LPSTR)local_200,param_1);
    lstrcatA((LPSTR)local_200,s__CLSID_10009144);
    LVar1 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)local_200,0,1,&local_20c);
    if (LVar1 == 0) {
      local_208 = (HKEY)0x100;
      LVar1 = RegQueryValueExA(local_20c,(LPCSTR)0x0,(LPDWORD)0x0,(LPDWORD)&local_204,local_100,
                               (LPDWORD)&local_208);
      if (LVar1 == 0) {
        LoadStringA(DAT_10006000,0x11,(LPSTR)local_200,0x100);
        lstrcatA((LPSTR)local_200,s_CLSID__1000913c);
        lstrcatA((LPSTR)local_200,(LPCSTR)local_100);
        lstrcatA((LPSTR)local_200,s__LocalServer32_1000912c);
        LVar1 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)local_200,0,1,&local_20c);
        if (LVar1 == 0) {
          local_208 = param_3;
          LVar1 = RegQueryValueExA(local_20c,(LPCSTR)0x0,(LPDWORD)0x0,(LPDWORD)&local_204,param_2,
                                   (LPDWORD)&local_208);
          if ((LVar1 == 0) && (iVar2 = FUN_100055c5((LPCSTR)param_2,0), iVar2 == 0)) {
            return 1;
          }
        }
      }
    }
  }
  *param_2 = '\0';
  return 0;
}



/* ==== BrowserNameFromUser @ 10001fc0 ==== 
 * signature: undefined4 __stdcall BrowserNameFromUser(char * param_1)
 * body: 10001fc0-10001ffc
 */

undefined4 BrowserNameFromUser(char *param_1)

{
  INT_PTR IVar1;
  
                    /* 0x1fc0  2  BrowserNameFromUser */
  *param_1 = '\0';
  DAT_10006004 = param_1;
  IVar1 = DialogBoxParamA(DAT_10006000,(LPCSTR)0x65,(HWND)0x0,FUN_10002000,0);
  if ((IVar1 != 0) && (*param_1 != '\0')) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10002000 @ 10002000 ==== 
 * signature: undefined4 __stdcall FUN_10002000(HWND param_1, int param_2, short param_3)
 * body: 10002000-10002158
 */

undefined4 FUN_10002000(HWND param_1,int param_2,short param_3)

{
  int iVar1;
  BOOL BVar2;
  int iVar3;
  tagRECT *ptVar4;
  HINSTANCE nWidth;
  LPCSTR nHeight;
  tagRECT local_4c;
  LPCSTR local_30;
  DWORD local_2c;
  DWORD local_18;
  
  if (param_2 == 0x110) {
    GetWindowRect(param_1,&local_4c);
    OffsetRect(&local_4c,-local_4c.left,-local_4c.top);
    BVar2 = 0;
    nWidth = (HINSTANCE)local_4c.right;
    nHeight = (LPCSTR)local_4c.bottom;
    iVar3 = GetSystemMetrics(1);
    iVar3 = (iVar3 - local_4c.bottom) / 2;
    iVar1 = GetSystemMetrics(0);
    MoveWindow(param_1,(iVar1 - local_4c.right) / 2 + 4U & 0xfffffff8,iVar3,(int)nWidth,(int)nHeight
               ,BVar2);
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if (param_3 == 1) {
    EndDialog(param_1,1);
    return 0;
  }
  if (param_3 != 2) {
    if (param_3 != 0x3e9) {
      return 0;
    }
    *DAT_10006004 = '\0';
    ptVar4 = &local_4c;
    for (iVar3 = 0x13; iVar3 != 0; iVar3 = iVar3 + -1) {
      ptVar4->left = 0;
      ptVar4 = (tagRECT *)&ptVar4->top;
    }
    local_4c.top = (LONG)param_1;
    local_4c.left = 0x4c;
    local_4c.bottom = (LONG)s_Programs____exe__1000914c;
    local_30 = DAT_10006004;
    local_2c = 0x104;
    local_18 = 0x1000;
    BVar2 = GetOpenFileNameA((LPOPENFILENAMEA)&local_4c);
    if (BVar2 != 0) {
      SetDlgItemTextA(param_1,0x3ea,DAT_10006004);
    }
    return 1;
  }
  EndDialog(param_1,0);
  return 0;
}



/* ==== StoreBrowserName @ 10002160 ==== 
 * signature: undefined4 __stdcall StoreBrowserName(BYTE * param_1)
 * body: 10002160-10002210
 */

undefined4 StoreBrowserName(BYTE *param_1)

{
  LSTATUS LVar1;
  DWORD cbData;
  HKEY local_108;
  DWORD local_104;
  CHAR local_100 [256];
  
                    /* 0x2160  9  StoreBrowserName */
  LoadStringA(DAT_10006000,6,local_100,0x100);
  LVar1 = RegCreateKeyExA((HKEY)0x80000002,local_100,0,s_Application_Global_Data_10009168,0,0x20006,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_108,&local_104);
  if (LVar1 != 0) {
    FUN_10002460(0xc);
    return 0;
  }
  cbData = lstrlenA((LPCSTR)param_1);
  LVar1 = RegSetValueExA(local_108,s_Browser_10009124,0,1,param_1,cbData);
  if (LVar1 != 0) {
    FUN_10002460(0xc);
    return 0;
  }
  return 1;
}



/* ==== INETWH_Initialize @ 10002220 ==== 
 * signature: undefined __stdcall INETWH_Initialize(void)
 * body: 10002220-10002234
 */

void INETWH_Initialize(void)

{
  int iVar1;
  
                    /* 0x2220  4  INETWH_Initialize */
  iVar1 = FUN_10002300();
  if (iVar1 != 1) {
    FUN_10002460(0xf);
  }
  return;
}



/* ==== Internet @ 10002240 ==== 
 * signature: undefined __stdcall Internet(LPARAM param_1)
 * body: 10002240-100022e6
 */

void Internet(LPARAM param_1)

{
  HWND pHVar1;
  int iVar2;
  int local_108;
  BYTE local_104 [260];
  
                    /* 0x2240  6  Internet */
  pHVar1 = (HWND)FindActiveBrowser();
  if (pHVar1 != (HWND)0x0) {
    FUN_10001b30(pHVar1,param_1);
    return;
  }
  local_108 = 2;
  iVar2 = BrowserNameFromSystem((LPSTR)local_104,&local_108);
  if (iVar2 == 0) {
    iVar2 = BrowserNameFromUser((char *)local_104);
    if (iVar2 != 0) {
      iVar2 = LaunchBrowser(local_104,1,&DAT_10009180);
      if (iVar2 == 0) {
        FUN_10002460(0xd);
        return;
      }
      StoreBrowserName(local_104);
      return;
    }
  }
  else {
    LaunchBrowser(local_104,local_108,param_1);
  }
  return;
}



/* ==== Inet @ 100022f0 ==== 
 * signature: undefined __stdcall Inet(LPARAM param_1)
 * body: 100022f0-100022fc
 */

void Inet(LPARAM param_1)

{
                    /* 0x22f0  5  Inet */
  Internet(param_1);
  return;
}



/* ==== FUN_10002300 @ 10002300 ==== 
 * signature: undefined4 __stdcall FUN_10002300(void)
 * body: 10002300-1000237e
 */

undefined4 FUN_10002300(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint auStack_20 [3];
  
  auStack_20[2] = 0;
  auStack_20[1] = 8;
  auStack_20[0] = 0x1000230e;
  iVar1 = (*DAT_10006028)();
  auStack_20[0] = 2;
  iVar2 = (*DAT_10006014)(iVar1);
  if (iVar2 != 0) {
    iVar2 = (*DAT_1000601c)(iVar2,s__SYSTEM_10009194,2);
    if (iVar2 != 0) {
      iVar2 = (*DAT_10006018)(iVar2,auStack_20,0x10);
      if (iVar2 != -1) {
        puVar3 = &DAT_10009188;
        do {
          if (*puVar3 == (auStack_20[0] >> 0x10 & 0xff)) {
            return 0;
          }
          puVar3 = puVar3 + 1;
        } while (puVar3 < s__SYSTEM_10009194);
        return 1;
      }
    }
  }
  FUN_10002799(iVar1);
  return 2;
}



/* ==== LDLLHandler @ 10002380 ==== 
 * signature: undefined4 __stdcall LDLLHandler(short param_1, int param_2)
 * body: 10002380-100023b4
 */

undefined4 LDLLHandler(short param_1,int param_2)

{
  undefined4 uVar1;
  
                    /* 0x2380  7  LDLLHandler */
  if (param_1 == 1) {
    return 0x10;
  }
  if (param_1 != 10) {
    return 0;
  }
  uVar1 = FUN_100023c0(param_2);
  return uVar1;
}



/* ==== FUN_100023c0 @ 100023c0 ==== 
 * signature: undefined4 __cdecl FUN_100023c0(int param_1)
 * body: 100023c0-10002451
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_100023c0(int param_1)

{
  DAT_10006014 = *(undefined4 *)(param_1 + 4);
  _DAT_10006010 = *(undefined4 *)(param_1 + 8);
  DAT_1000601c = *(undefined4 *)(param_1 + 0xc);
  _DAT_10006040 = *(undefined4 *)(param_1 + 0x10);
  DAT_10006018 = *(undefined4 *)(param_1 + 0x14);
  _DAT_10006008 = *(undefined4 *)(param_1 + 0x18);
  _DAT_10006020 = *(undefined4 *)(param_1 + 0x1c);
  _DAT_1000603c = *(undefined4 *)(param_1 + 0x20);
  _DAT_1000600c = *(undefined4 *)(param_1 + 0x24);
  _DAT_10006030 = *(undefined4 *)(param_1 + 0x28);
  _DAT_10006038 = *(undefined4 *)(param_1 + 0x2c);
  _DAT_10006024 = *(undefined4 *)(param_1 + 0x30);
  _DAT_1000602c = *(undefined4 *)(param_1 + 0x34);
  _DAT_10006034 = *(undefined4 *)(param_1 + 0x38);
  DAT_10006028 = *(undefined4 *)(param_1 + 0x3c);
  _DAT_10006044 = *(undefined4 *)(param_1 + 0x40);
  return 1;
}



/* ==== FUN_10002460 @ 10002460 ==== 
 * signature: int __cdecl FUN_10002460(UINT param_1)
 * body: 10002460-100024ce
 */

int __cdecl FUN_10002460(UINT param_1)

{
  int iVar1;
  CHAR local_150 [80];
  CHAR local_100 [256];
  
  iVar1 = LoadStringA(DAT_10006000,param_1,local_100,0x100);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = LoadStringA(DAT_10006000,7,local_150,0x50);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = MessageBoxA((HWND)0x0,local_100,local_150,0x40);
  return iVar1;
}



/* ==== COMDLG32.DLL::GetOpenFileNameA @ 100024d0 ==== 
 * signature: BOOL __stdcall GetOpenFileNameA(LPOPENFILENAMEA param_1)
 * body: 100024d0-100024d5
 * thunk to: COMDLG32.DLL::GetOpenFileNameA
 */

BOOL GetOpenFileNameA(LPOPENFILENAMEA param_1)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100024d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetOpenFileNameA(param_1);
  return BVar1;
}



/* ==== FUN_100024d6 @ 100024d6 ==== 
 * signature: undefined __cdecl FUN_100024d6(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
 * body: 100024d6-10002630
 */

void __cdecl FUN_100024d6(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *local_8;
  byte *local_4;
  
  local_8 = (byte *)0x0;
  if (param_1[1] == 0x3a) {
    if (param_2 != (byte *)0x0) {
      FUN_10002cb6(param_2,param_1,2);
      param_2[2] = 0;
    }
    param_1 = param_1 + 2;
  }
  else if (param_2 != (byte *)0x0) {
    *param_2 = 0;
  }
  bVar1 = *param_1;
  local_4 = (byte *)0x0;
  pbVar3 = param_1;
  while (bVar1 != 0) {
    bVar1 = *pbVar3;
    if ((*(byte *)((int)&DAT_100093d0 + bVar1 + 1) & 4) == 0) {
      if ((bVar1 == 0x2f) || (bVar1 == 0x5c)) {
        local_4 = pbVar3 + 1;
      }
      else if (bVar1 == 0x2e) {
        local_8 = pbVar3;
      }
    }
    else {
      pbVar3 = pbVar3 + 1;
    }
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
  }
  if (local_4 == (byte *)0x0) {
    local_4 = param_1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
    }
  }
  else if (param_3 != (byte *)0x0) {
    uVar2 = (int)local_4 - (int)param_1;
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    FUN_10002cb6(param_3,param_1,uVar2);
    param_3[uVar2] = 0;
  }
  if ((local_8 == (byte *)0x0) || (local_8 < local_4)) {
    if (param_4 != (byte *)0x0) {
      uVar2 = (int)pbVar3 - (int)local_4;
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      FUN_10002cb6(param_4,local_4,uVar2);
      param_4[uVar2] = 0;
    }
    if (param_5 != (byte *)0x0) {
      *param_5 = 0;
    }
  }
  else {
    if (param_4 != (byte *)0x0) {
      uVar2 = (int)local_8 - (int)local_4;
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      FUN_10002cb6(param_4,local_4,uVar2);
      param_4[uVar2] = 0;
    }
    if (param_5 != (byte *)0x0) {
      uVar2 = (int)pbVar3 - (int)local_8;
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      FUN_10002cb6(param_5,local_8,uVar2);
      param_5[uVar2] = 0;
    }
  }
  return;
}



/* ==== FUN_10002631 @ 10002631 ==== 
 * signature: undefined __cdecl FUN_10002631(uint param_1)
 * body: 10002631-10002643
 */

void __cdecl FUN_10002631(uint param_1)

{
  FUN_10002644(param_1,DAT_100095e8);
  return;
}



/* ==== FUN_10002644 @ 10002644 ==== 
 * signature: int __cdecl FUN_10002644(uint param_1, int param_2)
 * body: 10002644-1000268e
 */

int __cdecl FUN_10002644(uint param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_1000305c(9);
    iVar1 = FUN_1000268f(param_1);
    FUN_100030c4(9);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_1000919c == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_1000919c)(param_1);
  } while (iVar1 != 0);
  return 0;
}



/* ==== FUN_1000268f @ 1000268f ==== 
 * signature: int __cdecl FUN_1000268f(uint param_1)
 * body: 1000268f-10002726
 */

int __cdecl FUN_1000268f(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 < 0xffffd001) {
    uVar4 = param_1 + 3 & 0xfffffffc;
    piVar2 = FUN_100031ec(uVar4);
    if (piVar2 == (int *)0x0) {
      iVar1 = FUN_100032dc(uVar4);
      if (iVar1 == -1) {
        return 0;
      }
      piVar2 = FUN_100031ec(uVar4);
      if (piVar2 == (int *)0x0) {
        FUN_100031e1();
      }
    }
    if ((((*(uint *)(*piVar2 + 4) & 0xfffffffc) - (piVar2[1] & 0xfffffffcU)) - uVar4 != 4) &&
       (piVar3 = FUN_10002727(piVar2,uVar4), piVar3 != (int *)0x0)) {
      piVar3[1] = piVar3[1] & 0xfffffffdU | 1;
    }
    piVar2[1] = piVar2[1] & 0xfffffffc;
    PTR_DAT_10009afc = (undefined *)*piVar2;
    iVar1 = (piVar2[1] & 0xfffffffcU) + 4;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10002727 @ 10002727 ==== 
 * signature: int * __cdecl FUN_10002727(int * param_1, uint param_2)
 * body: 10002727-1000276b
 */

int * __cdecl FUN_10002727(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((param_2 < ((*(uint *)(*param_1 + 4) & 0xfffffffc) - (param_1[1] & 0xfffffffcU)) - 4) &&
     (piVar2 = FUN_100031bc(), piVar2 != (int *)0x0)) {
    puVar1 = (undefined4 *)((param_1[1] & 0xfffffffcU) + 4 + param_2);
    piVar2[1] = (int)puVar1;
    *puVar1 = piVar2;
    *piVar2 = *param_1;
    *param_1 = (int)piVar2;
    return piVar2;
  }
  return (int *)0x0;
}



/* ==== FUN_1000276c @ 1000276c ==== 
 * signature: undefined __stdcall FUN_1000276c(void)
 * body: 1000276c-10002798
 */

void FUN_1000276c(void)

{
  uint in_EAX;
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = (undefined4 *)&stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x400;
    *puVar1 = *puVar1;
  }
  *(undefined4 *)((int)puVar1 - in_EAX) = *(undefined4 *)((int)puVar1 - in_EAX);
                    /* WARNING: Could not recover jumptable at 0x10002797. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_10002799 @ 10002799 ==== 
 * signature: undefined __cdecl FUN_10002799(int param_1)
 * body: 10002799-100027b9
 */

void __cdecl FUN_10002799(int param_1)

{
  FUN_1000305c(9);
  FUN_100027ba(param_1);
  FUN_100030c4(9);
  return;
}



/* ==== FUN_100027ba @ 100027ba ==== 
 * signature: undefined __cdecl FUN_100027ba(int param_1)
 * body: 100027ba-10002821
 */

void __cdecl FUN_100027ba(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + -4);
    if ((int *)(piVar1[1] & 0xfffffffcU) != (int *)(param_1 + -4)) {
      FUN_100031e1();
    }
    uVar2 = piVar1[1];
    uVar3 = uVar2 & 0xfffffffd | 1;
    piVar1[1] = uVar3;
    if ((((DAT_10009b0c != 0xffffffff) && (uVar3 < *(uint *)(PTR_DAT_10009afc + 4))) &&
        (DAT_10009b0c <=
         ((*(uint *)(*piVar1 + 4) & 0xfffffffc) -
         (CONCAT31((int3)((uVar2 & 0xfffffffd) >> 8),(char)uVar3) & 0xfffffffc)) - 4)) ||
       (*(undefined **)(*piVar1 + 4) == PTR_DAT_10009afc)) {
      PTR_DAT_10009afc = (undefined *)piVar1;
    }
  }
  return;
}



/* ==== FUN_10002822 @ 10002822 ==== 
 * signature: undefined4 * __cdecl FUN_10002822(undefined4 * param_1, uint param_2)
 * body: 10002822-1000292b
 */

undefined4 * __cdecl FUN_10002822(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  uint local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_10002631(param_2);
    return puVar1;
  }
  if (param_2 != 0) {
    if (param_2 < 0xffffd001) {
      uVar5 = param_2 + 3 & 0xfffffffc;
      FUN_1000305c(9);
      piVar4 = (int *)param_1[-1];
      if ((piVar4[1] & 0xfffffffcU) - (int)param_1 != -4) {
        FUN_100031e1();
      }
      uVar2 = (*(uint *)(*piVar4 + 4) & 0xfffffffc) - (int)param_1;
      local_4 = uVar2;
      if ((uVar5 < uVar2) || (iVar3 = FUN_1000292c(piVar4,&local_4,uVar5), iVar3 == 0)) {
        if (((byte)piVar4[1] & 3) == 1) {
          piVar4[1] = piVar4[1] & 0xfffffffc;
        }
        if ((uVar5 < local_4) && (piVar4 = FUN_10002727(piVar4,uVar5), piVar4 != (int *)0x0)) {
          piVar4[1] = piVar4[1] & 0xfffffffdU | 1;
        }
        local_8 = param_1;
      }
      else {
        local_8 = (undefined4 *)FUN_1000268f(uVar5);
        if (local_8 != (undefined4 *)0x0) {
          puVar1 = param_1;
          puVar6 = local_8;
          for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar6 = *puVar1;
            puVar1 = puVar1 + 1;
            puVar6 = puVar6 + 1;
          }
          for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar6 = *(undefined1 *)puVar1;
            puVar1 = (undefined4 *)((int)puVar1 + 1);
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          FUN_100027ba((int)param_1);
        }
      }
      FUN_100030c4(9);
      return local_8;
    }
    return (undefined4 *)0x0;
  }
  FUN_10002799((int)param_1);
  return (undefined4 *)0x0;
}



/* ==== FUN_1000292c @ 1000292c ==== 
 * signature: int __cdecl FUN_1000292c(int * param_1, uint * param_2, uint param_3)
 * body: 1000292c-10002987
 */

int __cdecl FUN_1000292c(int *param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  
  bVar3 = (byte)((int *)*param_1)[1];
  piVar2 = (int *)*param_1;
  while (piVar1 = piVar2, (bVar3 & 3) == 1) {
    *param_1 = *piVar1;
    if (piVar1 == (int *)PTR_DAT_10009afc) {
      PTR_DAT_10009afc = (undefined *)param_1;
    }
    *param_2 = *param_2 + ((*(uint *)(*piVar1 + 4) & 0xfffffffc) - (piVar1[1] & 0xfffffffcU));
    *piVar1 = (int)DAT_10009b00;
    piVar2 = (int *)*param_1;
    DAT_10009b00 = piVar1;
    bVar3 = (byte)((int *)*param_1)[1];
  }
  return -(uint)(*param_2 < param_3);
}



/* ==== FUN_10002988 @ 10002988 ==== 
 * signature: int __cdecl FUN_10002988(byte * param_1)
 * body: 10002988-10002a1c
 */

int __cdecl FUN_10002988(byte *param_1)

{
  ushort uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  while( true ) {
    if (DAT_100093ac < 2) {
      uVar5 = *(ushort *)(PTR_DAT_100091a0 + (uint)*param_1 * 2) & 8;
    }
    else {
      uVar1 = FUN_10002a1d((uint)*param_1,8);
      uVar5 = CONCAT22(extraout_var,uVar1);
    }
    if (uVar5 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar5 = (uint)*param_1;
  pbVar4 = param_1 + 1;
  if ((uVar5 == 0x2d) || (uVar6 = uVar5, uVar5 == 0x2b)) {
    uVar6 = (uint)*pbVar4;
    pbVar4 = param_1 + 2;
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_100093ac < 2) {
      uVar2 = *(ushort *)(PTR_DAT_100091a0 + uVar6 * 2) & 4;
    }
    else {
      uVar1 = FUN_10002a1d(uVar6,4);
      uVar2 = CONCAT22(extraout_var_00,uVar1);
    }
    if (uVar2 == 0) break;
    iVar3 = iVar3 * 10 + -0x30 + uVar6;
    uVar6 = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  if (uVar5 == 0x2d) {
    iVar3 = -iVar3;
  }
  return iVar3;
}



/* ==== FUN_10002a1d @ 10002a1d ==== 
 * signature: ushort __cdecl FUN_10002a1d(int param_1, ushort param_2)
 * body: 10002a1d-10002a97
 */

ushort __cdecl FUN_10002a1d(int param_1,ushort param_2)

{
  int iVar1;
  byte local_c;
  byte local_b;
  undefined1 local_a;
  ushort local_6;
  
  if (param_1 + 1U < 0x101) {
    local_6 = *(ushort *)(PTR_DAT_100091a0 + param_1 * 2);
  }
  else {
    local_c = (byte)((uint)param_1 >> 8);
    if ((PTR_DAT_100091a0[(uint)local_c * 2 + 1] & 0x80) == 0) {
      iVar1 = 1;
      local_b = 0;
      local_c = (byte)param_1;
    }
    else {
      iVar1 = 2;
      local_a = 0;
      local_b = (byte)param_1;
    }
    iVar1 = FUN_100034ad(1,(LPCSTR)&local_c,iVar1,&local_6,0,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return local_6 & param_2;
}



/* ==== FUN_10002a98 @ 10002a98 ==== 
 * signature: int __cdecl FUN_10002a98(undefined1 * param_1, char * param_2)
 * body: 10002a98-10002af0
 */

int __cdecl FUN_10002a98(undefined1 *param_1,char *param_2)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = 0x7fffffff;
  iVar1 = FUN_10003704((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_100035f8(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}



/* ==== FUN_10002af1 @ 10002af1 ==== 
 * signature: undefined4 __stdcall FUN_10002af1(undefined4 param_1, int param_2)
 * body: 10002af1-10002bc8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002af1(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    FUN_100030da();
    DAT_100093bc = DAT_100093bc + 1;
    DVar1 = GetVersion();
    _DAT_10009b9c = DVar1 >> 8 & 0xff;
    DAT_10009b98 = DVar1 & 0xff;
    _DAT_10009b90 = DVar1 >> 0x10;
    _DAT_10009b94 = DAT_10009b98 * 0x100 + _DAT_10009b9c;
    iVar2 = FUN_1000413b();
    if (iVar2 == 0) {
      FUN_10003101();
      return 0;
    }
    FUN_100045ec();
    DAT_100074b0 = GetCommandLineA();
    DAT_100093c0 = GetEnvironmentStrings();
    FUN_10002fd7();
    FUN_1000438c();
    FUN_100042c1();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (DAT_100093bc < 1) {
      return 0;
    }
    DAT_100093bc = DAT_100093bc + -1;
    if (DAT_10009bc8 == 0) {
      FUN_1000406b();
    }
    FUN_1000419c();
    FUN_10003101();
  }
  else if (param_2 == 3) {
    __freeptd((_ptiddata)0x0);
  }
  return 1;
}



/* ==== entry @ 10002bc9 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10002bc9-10002c95
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100093bc = DAT_100093bc + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100093bc < 1) {
      return 0;
    }
    DAT_100093bc = DAT_100093bc + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_100074b4 != (code *)0x0) {
      iVar2 = (*DAT_100074b4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10002af1(param_1,param_2);
      goto LAB_10002c15;
    }
LAB_10002c27:
    if (iVar1 != 0) goto LAB_10002c3a;
  }
  else {
LAB_10002c15:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001000(param_1,param_2);
      goto LAB_10002c27;
    }
  }
  if (param_2 == 1) {
    FUN_1000419c();
    FUN_10003101();
  }
LAB_10002c3a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10002af1(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_100074b4 != (code *)0x0)) {
      iVar1 = (*DAT_100074b4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== FUN_10002c96 @ 10002c96 ==== 
 * signature: undefined __cdecl FUN_10002c96(int param_1)
 * body: 10002c96-10002cb5
 */

void __cdecl FUN_10002c96(int param_1)

{
  FUN_100046de();
  FUN_10004704(param_1);
  (*(code *)PTR_FUN_100093c8)(0xff);
  return;
}



/* ==== FUN_10002cb6 @ 10002cb6 ==== 
 * signature: byte * __cdecl FUN_10002cb6(byte * param_1, byte * param_2, int param_3)
 * body: 10002cb6-10002d53
 */

byte * __cdecl FUN_10002cb6(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_100094d4 == 0) {
    param_1 = (byte *)FUN_10004760((char *)param_1,(char *)param_2,param_3);
  }
  else {
    FUN_1000305c(0x19);
    pbVar4 = param_1;
    do {
      while( true ) {
        pbVar3 = pbVar4;
        iVar2 = param_3;
        pbVar4 = pbVar3;
        if (param_3 == 0) goto joined_r0x10002d24;
        iVar2 = param_3 + -1;
        bVar1 = *param_2;
        if ((*(byte *)((int)&DAT_100093d0 + bVar1 + 1) & 4) == 0) break;
        *pbVar3 = bVar1;
        pbVar4 = pbVar3 + 1;
        if (iVar2 == 0) {
          *pbVar3 = 0;
          goto joined_r0x10002d24;
        }
        iVar2 = param_3 + -2;
        bVar1 = param_2[1];
        param_2 = param_2 + 2;
        *pbVar4 = bVar1;
        param_3 = iVar2;
        pbVar4 = pbVar3 + 2;
        if (bVar1 == 0) {
          *pbVar3 = 0;
          goto joined_r0x10002d24;
        }
      }
      *pbVar3 = bVar1;
      pbVar4 = pbVar3 + 1;
      param_2 = param_2 + 1;
      param_3 = iVar2;
    } while (bVar1 != 0);
joined_r0x10002d24:
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pbVar4 = 0;
      pbVar4 = pbVar4 + 1;
    }
    FUN_100030c4(0x19);
  }
  return param_1;
}



/* ==== FUN_10002d54 @ 10002d54 ==== 
 * signature: undefined __cdecl FUN_10002d54(int param_1)
 * body: 10002d54-10002d8e
 */

void __cdecl FUN_10002d54(int param_1)

{
  DAT_100094ec = 0;
  if (param_1 == -2) {
    DAT_100094ec = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_100094ec = 1;
                    /* WARNING: Could not recover jumptable at 0x10002d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}



/* ==== FUN_10002d8f @ 10002d8f ==== 
 * signature: undefined4 __cdecl FUN_10002d8f(int param_1)
 * body: 10002d8f-10002dcd
 */

undefined4 __cdecl FUN_10002d8f(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x3a4) {
    uVar1 = 0x411;
  }
  else if (param_1 == 0x3a8) {
    uVar1 = 0x804;
  }
  else if (param_1 == 0x3b5) {
    uVar1 = 0x412;
  }
  else if (param_1 == 0x3b6) {
    uVar1 = 0x404;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_10002dce @ 10002dce ==== 
 * signature: undefined __stdcall FUN_10002dce(void)
 * body: 10002dce-10002df1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002dce(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100093d0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100094d4 = 0;
  _DAT_100094d8 = 0;
  DAT_100094e0 = 0;
  DAT_100094e4 = 0;
  DAT_100094e8 = 0;
  return;
}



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



/* ==== FUN_10002fd7 @ 10002fd7 ==== 
 * signature: undefined __stdcall FUN_10002fd7(void)
 * body: 10002fd7-10002fe1
 */

void FUN_10002fd7(void)

{
  FUN_10002df2(-3);
  return;
}



/* ==== FUN_10002fe2 @ 10002fe2 ==== 
 * signature: undefined __stdcall FUN_10002fe2(void)
 * body: 10002fe2-10003002
 */

void FUN_10002fe2(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10009634);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10009624);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10009614);
  return;
}



/* ==== FUN_10003003 @ 10003003 ==== 
 * signature: undefined __stdcall FUN_10003003(void)
 * body: 10003003-1000305b
 */

void FUN_10003003(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_100095f0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       (iVar1 != 9)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10002799((&DAT_100095f0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x142);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10009614);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10009624);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10009634);
  return;
}



/* ==== FUN_1000305c @ 1000305c ==== 
 * signature: undefined __cdecl FUN_1000305c(int param_1)
 * body: 1000305c-100030c3
 */

void __cdecl FUN_1000305c(int param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_100095f0 + param_1;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_10002631(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      FUN_10002c96(0x11);
    }
    FUN_1000305c(0x11);
    if (*piVar1 == 0) {
      *piVar1 = (int)lpCriticalSection;
      InitializeCriticalSection(lpCriticalSection);
    }
    else {
      FUN_10002799((int)lpCriticalSection);
    }
    FUN_100030c4(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_100030c4 @ 100030c4 ==== 
 * signature: undefined __cdecl FUN_100030c4(int param_1)
 * body: 100030c4-100030d9
 */

void __cdecl FUN_100030c4(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_100095f0)[param_1]);
  return;
}



/* ==== FUN_100030da @ 100030da ==== 
 * signature: undefined __stdcall FUN_100030da(void)
 * body: 100030da-10003100
 */

void FUN_100030da(void)

{
  if (((DAT_10009b91 & 0x80) != 0) && (DAT_10009b98 < 4)) {
    DAT_10009b14 = 0x4000;
    DAT_10009b18 = 0x1000000;
  }
  return;
}



/* ==== FUN_10003101 @ 10003101 ==== 
 * signature: undefined __stdcall FUN_10003101(void)
 * body: 10003101-10003165
 */

void FUN_10003101(void)

{
  LPVOID lpAddress;
  undefined4 *lpAddress_00;
  BOOL BVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100071b0;
  do {
    lpAddress = (LPVOID)*puVar2;
    if (((lpAddress != (LPVOID)0x0) && (BVar1 = VirtualFree(lpAddress,puVar2[1],0x4000), BVar1 != 0)
        ) && (BVar1 = VirtualFree(lpAddress,0,0x8000), BVar1 != 0)) {
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 3;
    lpAddress_00 = DAT_100071ac;
  } while (puVar2 < &DAT_100074b0);
  do {
    if (lpAddress_00 == (undefined4 *)0x0) {
      return;
    }
    puVar2 = (undefined4 *)*lpAddress_00;
    BVar1 = VirtualFree(lpAddress_00,0,0x8000);
    lpAddress_00 = puVar2;
  } while (BVar1 != 0);
  return;
}



/* ==== FUN_10003166 @ 10003166 ==== 
 * signature: undefined4 __stdcall FUN_10003166(void)
 * body: 10003166-100031bb
 */

undefined4 FUN_10003166(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,4);
  if (puVar4 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    *puVar4 = DAT_100071ac;
    DAT_10009b00 = puVar4 + 2;
    puVar3 = puVar4 + 4;
    DAT_100071ac = puVar4;
    puVar2 = DAT_10009b00;
    while (puVar1 = puVar3, puVar2 < puVar4 + 0x3fe) {
      *puVar2 = puVar1;
      puVar3 = puVar1 + 2;
      puVar2 = puVar1;
    }
    puVar4[0x3fe] = 0;
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== FUN_100031bc @ 100031bc ==== 
 * signature: undefined4 * __stdcall FUN_100031bc(void)
 * body: 100031bc-100031e0
 */

undefined4 * FUN_100031bc(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_10009b00 == (undefined4 *)0x0) && (iVar2 = FUN_10003166(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_10009b00;
  DAT_10009b00 = (undefined4 *)*DAT_10009b00;
  return puVar1;
}



/* ==== FUN_100031e1 @ 100031e1 ==== 
 * signature: undefined __stdcall FUN_100031e1(void)
 * body: 100031e1-100031eb
 */

void FUN_100031e1(void)

{
  FUN_10002c96(0x12);
  return;
}



/* ==== FUN_100031ec @ 100031ec ==== 
 * signature: int * __cdecl FUN_100031ec(uint param_1)
 * body: 100031ec-100032db
 */

int * __cdecl FUN_100031ec(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)PTR_DAT_10009af8;
  for (piVar2 = (int *)PTR_DAT_10009afc; PTR_DAT_10009af8 = (undefined *)piVar3,
      piVar2 != &DAT_10009b04; piVar2 = (int *)*piVar2) {
    if (((byte)piVar2[1] & 3) == 1) {
      while( true ) {
        piVar3 = (int *)*piVar2;
        if (param_1 <= ((piVar3[1] & 0xfffffffcU) - (piVar2[1] & 0xfffffffcU)) - 4) {
          return piVar2;
        }
        if (((byte)piVar3[1] & 3) != 1) break;
        *piVar2 = *piVar3;
        *piVar3 = (int)DAT_10009b00;
        DAT_10009b00 = piVar3;
      }
    }
    piVar3 = (int *)PTR_DAT_10009af8;
  }
  if (piVar3 != (int *)PTR_DAT_10009afc) {
    do {
      puVar1 = (uint *)(piVar3 + 1);
      if (((byte)*puVar1 & 3) == 1) {
        while( true ) {
          piVar2 = (int *)*piVar3;
          if (param_1 <= ((piVar2[1] & 0xfffffffcU) - (*puVar1 & 0xfffffffc)) - 4) {
            return piVar3;
          }
          if (((byte)piVar2[1] & 3) != 1) break;
          *piVar3 = *piVar2;
          *piVar2 = (int)DAT_10009b00;
          DAT_10009b00 = piVar2;
          if (piVar2 == (int *)PTR_DAT_10009afc) {
            if (param_1 <= ((*(uint *)(*piVar3 + 4) & 0xfffffffc) - (*puVar1 & 0xfffffffc)) - 4) {
              PTR_DAT_10009afc = (undefined *)piVar3;
              return piVar3;
            }
            PTR_DAT_10009afc = (undefined *)piVar3;
            return (int *)0x0;
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)PTR_DAT_10009afc);
  }
  return (int *)0x0;
}



/* ==== FUN_100032dc @ 100032dc ==== 
 * signature: undefined4 __cdecl FUN_100032dc(int param_1)
 * body: 100032dc-10003341
 */

undefined4 __cdecl FUN_100032dc(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = -1;
  uVar3 = param_1 + 0x1003U & 0xfffff000;
  iVar4 = 0;
  piVar1 = &DAT_100071b8;
  do {
    if (uVar3 <= (uint)(*piVar1 - piVar1[-1])) {
      uVar2 = FUN_100033c6(iVar4,uVar3);
      return uVar2;
    }
    if ((iVar5 == -1) && (piVar1[-2] == 0)) {
      iVar5 = iVar4;
    }
    piVar1 = piVar1 + 3;
    iVar4 = iVar4 + 1;
  } while (piVar1 < (int *)0x100074b8);
  if (iVar5 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_10003342(iVar5,uVar3);
  }
  return uVar2;
}



/* ==== FUN_10003342 @ 10003342 ==== 
 * signature: undefined4 __cdecl FUN_10003342(int param_1, uint param_2)
 * body: 10003342-100033c5
 */

undefined4 __cdecl FUN_10003342(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_10009b14 + 0xfff & 0xfffff000;
  if (DAT_10009b14 < DAT_10009b18) {
    DAT_10009b14 = DAT_10009b14 * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_100071b0)[param_1 * 3] = pvVar1;
    (&DAT_100071b8)[param_1 * 3] = dwSize;
    (&DAT_100071b4)[param_1 * 3] = 0;
    iVar2 = FUN_100033c6(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_10003473(param_1);
  }
  return 0xffffffff;
}



/* ==== FUN_100033c6 @ 100033c6 ==== 
 * signature: undefined4 __cdecl FUN_100033c6(int param_1, uint param_2)
 * body: 100033c6-10003472
 */

undefined4 __cdecl FUN_100033c6(int param_1,uint param_2)

{
  LPVOID pvVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *lpAddress;
  uint uVar6;
  
  uVar5 = (&DAT_100071b8)[param_1 * 3] - (&DAT_100071b4)[param_1 * 3];
  lpAddress = (undefined4 *)((&DAT_100071b0)[param_1 * 3] + (&DAT_100071b4)[param_1 * 3]);
  if (uVar5 < param_2) {
LAB_10003469:
    uVar4 = 0xffffffff;
  }
  else {
    uVar6 = DAT_10009b10 + 0xfffU & 0xfffff000;
    uVar6 = ((uint)(param_2 % uVar6 != 0) + param_2 / uVar6) * uVar6;
    if (uVar5 <= uVar6 && uVar6 - uVar5 != 0) {
      uVar6 = uVar5;
    }
    pvVar1 = VirtualAlloc(lpAddress,uVar6,0x1000,4);
    DVar2 = 0;
    if (pvVar1 == (LPVOID)0x0) {
      DVar2 = GetLastError();
    }
    if (DVar2 != 0) {
      if (DVar2 == 8) goto LAB_10003469;
      FUN_100031e1();
    }
    (&DAT_100071b4)[param_1 * 3] = (&DAT_100071b4)[param_1 * 3] + uVar6;
    iVar3 = FUN_10004784(lpAddress,uVar6);
    if (iVar3 != 0) {
      FUN_100031e1();
    }
    uVar4 = 0;
  }
  return uVar4;
}



/* ==== FUN_10003473 @ 10003473 ==== 
 * signature: undefined __cdecl FUN_10003473(int param_1)
 * body: 10003473-100034ac
 */

void __cdecl FUN_10003473(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_100071b0)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_100031e1();
  }
  (&DAT_100071b0)[param_1 * 3] = 0;
  (&DAT_100071b8)[param_1 * 3] = 0;
  (&DAT_100071b4)[param_1 * 3] = 0;
  return;
}



/* ==== FUN_100034ad @ 100034ad ==== 
 * signature: int __cdecl FUN_100034ad(undefined4 param_1, LPCSTR param_2, int param_3, undefined4 param_4, UINT param_5, int param_6)
 * body: 100034ad-100035f7
 */

int __cdecl
FUN_100034ad(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4,UINT param_5,
            int param_6)

{
  HMODULE hModule;
  int iVar1;
  int iVar2;
  LPWSTR lpWideCharStr;
  undefined1 local_2 [2];
  
  iVar1 = DAT_10009b28;
  if (DAT_10009b28 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_10009b34);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_10009b2c = GetProcAddress(hModule,s_GetStringTypeA_10009b44);
    if ((DAT_10009b2c == (FARPROC)0x0) ||
       (iVar1 = (*DAT_10009b2c)(0,1,&DAT_10009b54,1,local_2), iVar1 == 0)) {
      DAT_10009b30 = GetProcAddress(hModule,s_GetStringTypeW_10009b58);
      if ((DAT_10009b30 == (FARPROC)0x0) ||
         (iVar1 = (*DAT_10009b30)(1,&DAT_10009b68,1,local_2), iVar1 == 0)) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  DAT_10009b28 = iVar1;
  if (iVar1 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_1000a450;
    }
    iVar1 = (*DAT_10009b2c)(param_6,param_1,param_2,param_3,param_4);
  }
  else if (iVar1 == 1) {
    iVar1 = 0;
    lpWideCharStr = (LPWSTR)0x0;
    if (param_5 == 0) {
      param_5 = DAT_1000a460;
    }
    iVar2 = MultiByteToWideChar(param_5,DAT_1000a464 | 1,param_2,param_3,(LPWSTR)0x0,0);
    if (((iVar2 != 0) &&
        (lpWideCharStr = (LPWSTR)FUN_10004b8a(2,iVar2), lpWideCharStr != (LPWSTR)0x0)) &&
       (iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2), iVar2 != 0)) {
      iVar1 = (*DAT_10009b30)(param_1,lpWideCharStr,iVar2,param_4);
    }
    FUN_10002799((int)lpWideCharStr);
  }
  return iVar1;
}



/* ==== FUN_100035f8 @ 100035f8 ==== 
 * signature: uint __cdecl FUN_100035f8(uint param_1, int * param_2)
 * body: 100035f8-10003703
 */

uint __cdecl FUN_100035f8(uint param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  undefined3 extraout_var;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  uVar1 = param_2[4];
  uVar5 = param_2[3];
  if (((uVar5 & 0x82) == 0) || ((uVar5 & 0x40) != 0)) {
LAB_100036f5:
    param_2[3] = uVar5 | 0x20;
  }
  else {
    if ((uVar5 & 1) != 0) {
      param_2[1] = 0;
      uVar5 = param_2[3];
      if ((uVar5 & 0x10) == 0) goto LAB_100036f5;
      *param_2 = param_2[2];
      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xfe;
    }
    uVar5 = param_2[3];
    uVar6 = 0;
    uVar4 = uVar5 | 2;
    param_2[3] = uVar4;
    param_2[3] = CONCAT31((int3)(uVar5 >> 8),(char)uVar4) & 0xffffffef;
    param_2[1] = 0;
    if (((param_2[3] & 0x10cU) == 0) &&
       (((param_2 != (int *)&DAT_1000a490 && (param_2 != (int *)&DAT_1000a4b0)) ||
        (bVar3 = FUN_10004ec9(uVar1), CONCAT31(extraout_var,bVar3) == 0)))) {
      FUN_10004e7e(piVar2);
    }
    if ((piVar2[3] & 0x108U) == 0) {
      uVar5 = 1;
      uVar6 = FUN_10004c08(uVar1,(char *)&param_1,1);
    }
    else {
      uVar5 = *piVar2 - piVar2[2];
      *piVar2 = piVar2[2] + 1;
      piVar2[1] = piVar2[6] + -1;
      if ((int)uVar5 < 1) {
        if ((*(byte *)((int)&DAT_10009bd8 + uVar1) & 0x20) != 0) {
          FUN_10004dd4(uVar1,0,2);
        }
      }
      else {
        uVar6 = FUN_10004c08(uVar1,(char *)piVar2[2],uVar5);
      }
      *(undefined1 *)piVar2[2] = (undefined1)param_1;
    }
    if (uVar6 == uVar5) {
      return param_1 & 0xff;
    }
    *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) | 0x20;
  }
  return 0xffffffff;
}



/* ==== FUN_10003704 @ 10003704 ==== 
 * signature: int __cdecl FUN_10003704(int * param_1, char * param_2, undefined4 * param_3)
 * body: 10003704-10003eb4
 */

int __cdecl FUN_10003704(int *param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  WCHAR *pWVar2;
  WCHAR WVar3;
  uint uVar4;
  short *psVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  char local_258;
  char local_257 [510];
  char cStack_59;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  undefined8 local_28;
  int local_20;
  int local_1c;
  char *local_18;
  CHAR local_14 [4];
  CHAR local_10 [2];
  char local_e;
  char local_d;
  undefined8 local_c;
  
  local_20 = 0;
  local_c = CONCAT71(local_c._1_7_,*param_2);
  local_40 = 0;
  if (*param_2 != '\0') {
    pcVar9 = (char *)local_c;
    pcVar11 = (char *)local_c;
    pcVar10 = param_2;
    do {
      param_2 = pcVar10 + 1;
      if (local_20 < 0) {
        return local_20;
      }
      if (((char)(byte)local_c < ' ') || ('x' < (char)(byte)local_c)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(byte *)((char)(byte)local_c + 0x10007fe0) & 0xf;
      }
      local_40 = (int)((char)(&DAT_10008000)[uVar4 * 8 + local_40] >> 4);
      switch(local_40) {
      case 0:
switchD_1000377f_caseD_0:
        local_3c = 0;
        if ((PTR_DAT_100091a0[(uint)(byte)local_c * 2 + 1] & 0x80) != 0) {
          FUN_10003f4f((int)(char)(byte)local_c,param_1,&local_20);
          local_c = CONCAT71(local_c._1_7_,*param_2);
          param_2 = pcVar10 + 2;
        }
        FUN_10003f4f((int)(char)(byte)local_c,param_1,&local_20);
        break;
      case 1:
        local_48 = 0;
        local_44 = 0;
        local_34 = 0;
        local_30 = 0;
        local_1c = -1;
        pcVar9 = (char *)0x0;
        local_3c = 0;
        break;
      case 2:
        if ((byte)local_c == 0x20) {
          pcVar9 = (char *)((uint)pcVar9 | 2);
        }
        else if ((byte)local_c == 0x23) {
          pcVar9 = (char *)((uint)pcVar9 | 0x80);
        }
        else if ((byte)local_c == 0x2b) {
          pcVar9 = (char *)((uint)pcVar9 | 1);
        }
        else if ((byte)local_c == 0x2d) {
          pcVar9 = (char *)((uint)pcVar9 | 4);
        }
        else if ((byte)local_c == 0x30) {
          pcVar9 = (char *)((uint)pcVar9 | 8);
        }
        break;
      case 3:
        if ((byte)local_c == 0x2a) {
          local_34 = FUN_10003ff7((int *)&param_3);
          if (local_34 < 0) {
            local_34 = -local_34;
            pcVar9 = (char *)((uint)pcVar9 | 4);
          }
        }
        else {
          local_34 = (char)(byte)local_c + -0x30 + local_34 * 10;
        }
        break;
      case 4:
        local_1c = 0;
        break;
      case 5:
        if ((byte)local_c == 0x2a) {
          local_1c = FUN_10003ff7((int *)&param_3);
          if (local_1c < 0) {
            local_1c = -1;
          }
        }
        else {
          local_1c = (char)(byte)local_c + -0x30 + local_1c * 10;
        }
        break;
      case 6:
        if ((byte)local_c == 0x49) {
          if ((*param_2 != '6') || (pcVar10[2] != '4')) {
            local_40 = 0;
            goto switchD_1000377f_caseD_0;
          }
          param_2 = pcVar10 + 3;
          pcVar9 = (char *)((uint)pcVar9 | 0x8000);
        }
        else if ((byte)local_c == 0x68) {
          pcVar9 = (char *)((uint)pcVar9 | 0x20);
        }
        else if ((byte)local_c == 0x6c) {
          pcVar9 = (char *)((uint)pcVar9 | 0x10);
        }
        else if ((byte)local_c == 0x77) {
          pcVar9 = (char *)((uint)pcVar9 | 0x800);
        }
        break;
      case 7:
        pcVar10 = local_18;
        switch((byte)local_c) {
        case 0x43:
          if (((uint)pcVar9 & 0x830) == 0) {
            pcVar9 = (char *)((uint)pcVar9 | 0x800);
          }
        case 99:
          if (((uint)pcVar9 & 0x810) == 0) {
            pcVar11 = (char *)0x1;
            uVar7 = FUN_10003ff7((int *)&param_3);
            local_258 = (char)uVar7;
          }
          else {
            WVar3 = FUN_1000401a(&param_3);
            pcVar11 = (char *)FUN_10004ee3(&local_258,WVar3);
            if ((int)pcVar11 < 0) {
              local_44 = 1;
            }
          }
          pcVar10 = &local_258;
          break;
        case 0x45:
        case 0x47:
          local_48 = 1;
          local_c = CONCAT71(local_c._1_7_,(byte)local_c + 0x20);
        case 0x65:
        case 0x66:
        case 0x67:
          pcVar10 = (char *)((uint)pcVar9 | 0x40);
          local_18 = &local_258;
          if (local_1c < 0) {
            local_1c = 6;
          }
          else if ((local_1c == 0) && ((byte)local_c == 'g')) {
            local_1c = 1;
          }
          local_58 = *param_3;
          local_54 = param_3[1];
          param_3 = param_3 + 2;
          (*(code *)PTR_FUN_1000a978)
                    (&local_58,&local_258,(int)(char)(byte)local_c,local_1c,local_48);
          if ((((uint)pcVar9 & 0x80) != 0) && (local_1c == 0)) {
            (*(code *)PTR_FUN_1000a984)(&local_258);
          }
          if (((byte)local_c == 'g') && (((uint)pcVar9 & 0x80) == 0)) {
            (*(code *)PTR_FUN_1000a97c)(&local_258);
          }
          if (local_258 == '-') {
            pcVar10 = (char *)(CONCAT11((char)((uint)pcVar9 >> 8),(char)pcVar10) | 0x100);
            local_18 = local_257;
          }
          uVar4 = 0xffffffff;
          pcVar11 = local_18;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != '\0');
          pcVar11 = (char *)(~uVar4 - 1);
          pcVar9 = pcVar10;
          pcVar10 = local_18;
          break;
        case 0x53:
          if (((uint)pcVar9 & 0x830) == 0) {
            pcVar9 = (char *)((uint)pcVar9 | 0x800);
          }
        case 0x73:
          iVar8 = 0x7fffffff;
          if (local_1c != -1) {
            iVar8 = local_1c;
          }
          local_c = CONCAT44(local_c._4_4_,iVar8);
          local_18 = (char *)FUN_10003ff7((int *)&param_3);
          iVar8 = (int)(char *)local_c;
          if (((uint)pcVar9 & 0x810) == 0) {
            if (local_18 == (char *)0x0) {
              local_18 = PTR_DAT_10009b74;
            }
            local_c = CONCAT44(local_c._4_4_,(int)(char *)local_c + -1);
            for (pcVar11 = local_18; (iVar8 != 0 && (*pcVar11 != '\0')); pcVar11 = pcVar11 + 1) {
              iVar8 = (int)(char *)local_c;
              local_c._4_4_ = (int)(local_c >> 0x20);
              local_c = CONCAT44(local_c._4_4_,(int)(char *)local_c + -1);
            }
            pcVar11 = pcVar11 + -(int)local_18;
            pcVar10 = local_18;
          }
          else {
            if (local_18 == (char *)0x0) {
              local_18 = PTR_DAT_10009b88;
            }
            pcVar11 = (char *)0x0;
            local_28 = CONCAT44(local_28._4_4_,local_18);
            local_3c = 1;
            pcVar10 = local_18;
            if (0 < (int)(char *)local_c) {
              do {
                pcVar10 = local_18;
                if ((*(WCHAR *)local_28 == L'\0') ||
                   (iVar8 = FUN_10004ee3(local_10,*(WCHAR *)local_28), pcVar10 = local_18,
                   iVar8 == 0)) break;
                local_28 = CONCAT44(local_28._4_4_,(int)(WCHAR *)local_28 + 2);
                pcVar11 = pcVar11 + iVar8;
              } while ((int)pcVar11 < (int)(char *)local_c);
            }
          }
          break;
        case 0x5a:
          psVar5 = (short *)FUN_10003ff7((int *)&param_3);
          if ((psVar5 == (short *)0x0) || (pcVar10 = *(char **)(psVar5 + 2), pcVar10 == (char *)0x0)
             ) {
            uVar4 = 0xffffffff;
            local_18 = PTR_DAT_10009b74;
            pcVar11 = PTR_DAT_10009b74;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar1 != '\0');
            pcVar11 = (char *)(~uVar4 - 1);
            pcVar10 = local_18;
          }
          else if (((uint)pcVar9 & 0x800) == 0) {
            local_3c = 0;
            pcVar11 = (char *)(int)*psVar5;
          }
          else {
            local_3c = 1;
            pcVar11 = (char *)((uint)(int)*psVar5 >> 1);
          }
          break;
        case 100:
        case 0x69:
          local_2c = 10;
          pcVar9 = (char *)((uint)pcVar9 | 0x40);
          goto LAB_10003b32;
        case 0x6e:
          piVar6 = (int *)FUN_10003ff7((int *)&param_3);
          if (((uint)pcVar9 & 0x20) == 0) {
            *piVar6 = local_20;
          }
          else {
            *(short *)piVar6 = (short)local_20;
          }
          local_44 = 1;
          pcVar10 = local_18;
          break;
        case 0x6f:
          local_2c = 8;
          if (((uint)pcVar9 & 0x80) != 0) {
            pcVar9 = (char *)((uint)pcVar9 | 0x200);
          }
          goto LAB_10003b32;
        case 0x70:
          local_1c = 8;
        case 0x58:
          local_38 = 7;
          goto LAB_10003b13;
        case 0x75:
          local_2c = 10;
          goto LAB_10003b32;
        case 0x78:
          local_38 = 0x27;
LAB_10003b13:
          local_2c = 0x10;
          if (((uint)pcVar9 & 0x80) != 0) {
            local_e = '0';
            local_30 = 2;
            local_d = (char)local_38 + 'Q';
          }
LAB_10003b32:
          if (((uint)pcVar9 & 0x8000) == 0) {
            if (((uint)pcVar9 & 0x20) == 0) {
              if (((uint)pcVar9 & 0x40) == 0) {
                uVar4 = FUN_10003ff7((int *)&param_3);
                goto LAB_10003bae;
              }
              iVar8 = FUN_10003ff7((int *)&param_3);
              local_c = (ulonglong)iVar8;
            }
            else if (((uint)pcVar9 & 0x40) == 0) {
              uVar4 = FUN_10003ff7((int *)&param_3);
              uVar4 = uVar4 & 0xffff;
LAB_10003bae:
              local_c = (ulonglong)uVar4;
            }
            else {
              uVar7 = FUN_10003ff7((int *)&param_3);
              local_c = (ulonglong)(int)(short)uVar7;
            }
          }
          else {
            local_c = FUN_10004006((int *)&param_3);
          }
          if (((((uint)pcVar9 & 0x40) == 0) || (0 < local_c._4_4_)) || (-1 < (longlong)local_c)) {
            local_28 = local_c;
          }
          else {
            pcVar9 = (char *)((uint)pcVar9 | 0x100);
            local_28 = CONCAT44(-(local_c._4_4_ + (uint)((char *)local_c != (char *)0x0)),
                                -(int)(char *)local_c);
          }
          if (((uint)pcVar9 & 0x8000) == 0) {
            local_28 = local_28 & 0xffffffff;
          }
          if (local_1c < 0) {
            local_1c = 1;
          }
          else {
            pcVar9 = (char *)((uint)pcVar9 & 0xfffffff7);
          }
          if ((local_28._4_4_ == 0) && ((WCHAR *)local_28 == (WCHAR *)0x0)) {
            local_30 = 0;
          }
          local_18 = &cStack_59;
          while( true ) {
            iVar8 = local_1c + -1;
            if (((local_1c < 1) && (local_28._4_4_ == 0)) && ((WCHAR *)local_28 == (WCHAR *)0x0))
            break;
            local_4c = (int)local_2c >> 0x1f;
            local_50 = local_2c;
            local_1c = iVar8;
            uVar12 = FUN_10004fe8((uint)(WCHAR *)local_28,local_28._4_4_,local_2c,local_4c);
            local_c = CONCAT44(local_c._4_4_,(int)uVar12 + 0x30);
            local_28 = FUN_10004f88((uint)(WCHAR *)local_28,local_28._4_4_,local_50,local_4c);
            if (0x39 < (int)(char *)local_c) {
              local_c = CONCAT44(local_c._4_4_,(int)(char *)local_c + local_38);
            }
            pcVar11 = local_18 + -1;
            *local_18 = (byte)local_c;
            local_18 = pcVar11;
          }
          pcVar11 = &cStack_59 + -(int)local_18;
          pcVar10 = local_18 + 1;
          local_1c = iVar8;
          if ((((uint)pcVar9 & 0x200) != 0) && ((*pcVar10 != '0' || (pcVar11 == (char *)0x0)))) {
            pcVar11 = (char *)((int)&local_58 + -(int)local_18);
            *local_18 = '0';
            pcVar10 = local_18;
          }
        }
        local_18 = pcVar10;
        if (local_44 == 0) {
          if (((uint)pcVar9 & 0x40) != 0) {
            if (((uint)pcVar9 & 0x100) == 0) {
              if (((uint)pcVar9 & 1) == 0) {
                if (((uint)pcVar9 & 2) == 0) goto LAB_10003de3;
                local_e = ' ';
              }
              else {
                local_e = '+';
              }
            }
            else {
              local_e = '-';
            }
            local_30 = 1;
          }
LAB_10003de3:
          local_2c = (local_34 - local_30) - (int)pcVar11;
          if (((uint)pcVar9 & 0xc) == 0) {
            write_multi_char(0x20,local_2c,param_1,&local_20);
          }
          FUN_10003fc0(&local_e,local_30,param_1,&local_20);
          if ((((uint)pcVar9 & 8) != 0) && (((uint)pcVar9 & 4) == 0)) {
            write_multi_char(0x30,local_2c,param_1,&local_20);
          }
          if ((local_3c == 0) || ((int)pcVar11 < 1)) {
            FUN_10003fc0(local_18,(int)pcVar11,param_1,&local_20);
          }
          else {
            local_28 = CONCAT44(local_28._4_4_,local_18);
            local_c = CONCAT44(local_c._4_4_,pcVar11 + -1);
            do {
              pWVar2 = (WCHAR *)local_28;
              local_28 = CONCAT44(local_28._4_4_,(WCHAR *)local_28 + 1);
              iVar8 = FUN_10004ee3(local_14,*pWVar2);
              if (iVar8 < 1) break;
              FUN_10003fc0(local_14,iVar8,param_1,&local_20);
              iVar8 = (int)(char *)local_c;
              local_c = CONCAT44(local_c._4_4_,(int)(char *)local_c + -1);
            } while (iVar8 != 0);
          }
          if (((uint)pcVar9 & 4) != 0) {
            write_multi_char(0x20,local_2c,param_1,&local_20);
          }
        }
      }
      local_c = CONCAT71(local_c._1_7_,*param_2);
      pcVar10 = param_2;
    } while (*param_2 != '\0');
  }
  return local_20;
}



/* ==== FUN_10003f4f @ 10003f4f ==== 
 * signature: undefined __cdecl FUN_10003f4f(uint param_1, int * param_2, int * param_3)
 * body: 10003f4f-10003f8e
 */

void __cdecl FUN_10003f4f(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_100035f8(param_1,param_2);
  }
  else {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    uVar2 = (uint)*(byte *)*param_2;
    *param_2 = (int)((byte *)*param_2 + 1);
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
  }
  else {
    *param_3 = *param_3 + 1;
  }
  return;
}



/* ==== write_multi_char @ 10003f8f ==== 
 * signature: undefined __cdecl write_multi_char(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 10003f8f-10003fbf
 * note: Library Function - Single Match  _write_multi_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_multi_char(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_10003f4f(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_10003fc0 @ 10003fc0 ==== 
 * signature: undefined __cdecl FUN_10003fc0(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 10003fc0-10003ff6
 */

void __cdecl FUN_10003fc0(char *param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_10003f4f((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_10003ff7 @ 10003ff7 ==== 
 * signature: undefined4 __cdecl FUN_10003ff7(int * param_1)
 * body: 10003ff7-10004005
 */

undefined4 __cdecl FUN_10003ff7(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_10004006 @ 10004006 ==== 
 * signature: undefined8 __cdecl FUN_10004006(int * param_1)
 * body: 10004006-10004019
 */

undefined8 __cdecl FUN_10004006(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_1000401a @ 1000401a ==== 
 * signature: undefined2 __cdecl FUN_1000401a(undefined4 * param_1)
 * body: 1000401a-10004029
 */

undefined2 __cdecl FUN_1000401a(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}



/* ==== __cinit @ 1000402a ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 1000402a-10004059
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_100071a4 != (code *)0x0) {
    (*DAT_100071a4)();
  }
  __initterm((undefined4 *)&DAT_1000abdc,(undefined4 *)&DAT_1000abe4);
  iVar1 = __initterm((undefined4 *)&DAT_1000abd4,(undefined4 *)&DAT_1000abd8);
  return iVar1;
}



/* ==== FUN_1000405a @ 1000405a ==== 
 * signature: undefined __cdecl FUN_1000405a(UINT param_1)
 * body: 1000405a-1000406a
 */

void __cdecl FUN_1000405a(UINT param_1)

{
  FUN_1000407a(param_1,1,0);
  return;
}



/* ==== FUN_1000406b @ 1000406b ==== 
 * signature: undefined __stdcall FUN_1000406b(void)
 * body: 1000406b-10004079
 */

void FUN_1000406b(void)

{
  FUN_1000407a(0,0,1);
  return;
}



/* ==== FUN_1000407a @ 1000407a ==== 
 * signature: undefined __cdecl FUN_1000407a(UINT param_1, int param_2, int param_3)
 * body: 1000407a-10004104
 */

void __cdecl FUN_1000407a(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_10004105();
  DAT_10009bc8 = 1;
  DAT_10009bc4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100071a8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100071a0 + -4), DAT_100071a8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100071a8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000abe8,(undefined4 *)&DAT_1000abf0);
  }
  __initterm((undefined4 *)&DAT_1000abf4,(undefined4 *)&DAT_1000abf8);
  if (param_3 != 0) {
    FUN_10004110();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10004105 @ 10004105 ==== 
 * signature: undefined __stdcall FUN_10004105(void)
 * body: 10004105-1000410f
 */

void FUN_10004105(void)

{
  FUN_1000305c(0xd);
  return;
}



/* ==== FUN_10004110 @ 10004110 ==== 
 * signature: undefined __stdcall FUN_10004110(void)
 * body: 10004110-1000411a
 */

void FUN_10004110(void)

{
  FUN_100030c4(0xd);
  return;
}



/* ==== __initterm @ 1000411b ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 1000411b-1000413a
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_1000413b @ 1000413b ==== 
 * signature: undefined4 __stdcall FUN_1000413b(void)
 * body: 1000413b-1000419b
 */

undefined4 FUN_1000413b(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10002fe2();
  DAT_10009bcc = TlsAlloc();
  if (((DAT_10009bcc != 0xffffffff) &&
      (lpTlsValue = FUN_10004b8a(1,0x70), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_10009bcc,lpTlsValue), BVar1 != 0)) {
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    lpTlsValue[0x14] = (DWORD)&DAT_1000a990;
    lpTlsValue[5] = 1;
    return 1;
  }
  return 0;
}



/* ==== FUN_1000419c @ 1000419c ==== 
 * signature: undefined __stdcall FUN_1000419c(void)
 * body: 1000419c-100041bc
 */

void FUN_1000419c(void)

{
  FUN_10003003();
  if (DAT_10009bcc != 0xffffffff) {
    TlsFree(DAT_10009bcc);
    DAT_10009bcc = 0xffffffff;
  }
  return;
}



/* ==== FUN_100041bd @ 100041bd ==== 
 * signature: DWORD * __stdcall FUN_100041bd(void)
 * body: 100041bd-1000421f
 */

DWORD * FUN_100041bd(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  lpTlsValue = TlsGetValue(DAT_10009bcc);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = FUN_10004b8a(1,0x70);
    if ((lpTlsValue != (DWORD *)0x0) && (BVar1 = TlsSetValue(DAT_10009bcc,lpTlsValue), BVar1 != 0))
    {
      DVar2 = GetCurrentThreadId();
      *lpTlsValue = DVar2;
      lpTlsValue[1] = 0xffffffff;
      lpTlsValue[5] = 1;
      lpTlsValue[0x14] = (DWORD)&DAT_1000a990;
      return lpTlsValue;
    }
    FUN_10002c96(0x10);
  }
  return lpTlsValue;
}



/* ==== __freeptd @ 10004220 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10004220-100042c0
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_10009bcc != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_10009bcc), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_10002799((int)_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_10002799((int)_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_10002799((int)_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_10002799((int)_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_10002799((int)_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (void *)0x0) {
        FUN_10002799((int)_Ptd->_gmtimebuf);
      }
      FUN_10002799((int)_Ptd);
    }
    TlsSetValue(DAT_10009bcc,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_100042c1 @ 100042c1 ==== 
 * signature: undefined __stdcall FUN_100042c1(void)
 * body: 100042c1-1000438b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100042c1(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_100093c0;
  pcVar6 = DAT_100093c0;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar8 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_10002631(iVar7 * 4 + 4);
  _DAT_10009bac = piVar2;
  if (piVar2 == (int *)0x0) {
    FUN_10002c96(9);
  }
  cVar1 = *DAT_100093c0;
  pcVar6 = DAT_100093c0;
  do {
    if (cVar1 == '\0') {
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar8 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_10002631(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        FUN_10002c96(9);
      }
      uVar4 = 0xffffffff;
      pcVar8 = pcVar6;
      do {
        pcVar9 = pcVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar8 = pcVar9 + -uVar4;
      pcVar9 = (char *)*piVar2;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      piVar2 = piVar2 + 1;
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== FUN_1000438c @ 1000438c ==== 
 * signature: undefined __stdcall FUN_1000438c(void)
 * body: 1000438c-10004421
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000438c(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10006090,0x104);
  _DAT_10009bbc = &DAT_10006090;
  pbVar2 = &DAT_10006090;
  if (*DAT_100074b0 != 0) {
    pbVar2 = DAT_100074b0;
  }
  FUN_10004422(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_10002631(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_10002c96(8);
  }
  FUN_10004422(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_10009ba4 = puVar1;
  _DAT_10009ba0 = local_8 + -1;
  return;
}



/* ==== FUN_10004422 @ 10004422 ==== 
 * signature: undefined __cdecl FUN_10004422(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10004422-100045eb
 */

void __cdecl FUN_10004422(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar5 = param_1 + 1;
    bVar1 = *pbVar5;
    while ((bVar1 != 0x22 && (*pbVar5 != 0))) {
      if (((*(byte *)((int)&DAT_100093d0 + *pbVar5 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar5;
        param_3 = param_3 + 1;
      }
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar5 == 0x22) {
      pbVar5 = pbVar5 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar5 = param_1 + 1;
      if ((*(byte *)((int)&DAT_100093d0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar5;
          param_3 = param_3 + 1;
        }
        pbVar5 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10004491;
      param_1 = pbVar5;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10004491:
      pbVar5 = pbVar5 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar5 != 0) {
    for (; (*pbVar5 == 0x20 || (*pbVar5 == 9)); pbVar5 = pbVar5 + 1) {
    }
    if (*pbVar5 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar4 = 0;
      bVar1 = *pbVar5;
      while (bVar1 == 0x5c) {
        pbVar5 = pbVar5 + 1;
        uVar4 = uVar4 + 1;
        bVar1 = *pbVar5;
      }
      if (*pbVar5 == 0x22) {
        pbVar6 = pbVar5;
        if ((uVar4 & 1) == 0) {
          if ((!bVar3) || (pbVar6 = pbVar5 + 1, *pbVar6 != 0x22)) {
            bVar2 = false;
            pbVar6 = pbVar5;
          }
          bVar3 = !bVar3;
        }
        uVar4 = uVar4 >> 1;
        pbVar5 = pbVar6;
      }
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar5;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_100093d0 + bVar1 + 1) & 4) != 0) {
            pbVar5 = pbVar5 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_100093d0 + bVar1 + 1) & 4) != 0) {
            pbVar5 = pbVar5 + 1;
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar5;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar5 = pbVar5 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_100045ec @ 100045ec ==== 
 * signature: undefined __stdcall FUN_100045ec(void)
 * body: 100045ec-100046dd
 */

void FUN_100045ec(void)

{
  uint uVar1;
  DWORD DVar2;
  HANDLE hFile;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  _STARTUPINFOA local_4c;
  uint local_8;
  
  GetStartupInfoA(&local_4c);
  if ((uint *)local_4c.lpReserved2 != (uint *)0x0) {
    local_8 = *(uint *)local_4c.lpReserved2;
    uVar1 = local_8;
    if (0xff < (int)local_8) {
      uVar1 = 0x100;
    }
    puVar7 = &DAT_10009bd8;
    puVar4 = (uint *)local_4c.lpReserved2;
    for (uVar3 = uVar1 >> 2; puVar4 = puVar4 + 1, uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *puVar4;
      puVar7 = puVar7 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(char *)puVar7 = (char)*puVar4;
      puVar4 = (uint *)((int)puVar4 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    uVar1 = local_8;
    if (0xff < (int)local_8) {
      uVar1 = 0x100;
    }
    puVar5 = (undefined4 *)((int)local_4c.lpReserved2 + local_8 + 4);
    puVar8 = &DAT_10009cd8;
    for (uVar1 = uVar1 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar9 = 0;
  piVar6 = &DAT_10009cd8;
  do {
    if (*piVar6 == -1) {
      DVar2 = 0xfffffff6;
      if (piVar6 != &DAT_10009cd8) {
        DVar2 = (iVar9 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      *piVar6 = (int)hFile;
      if (hFile != (HANDLE)0xffffffff) {
        *(undefined1 *)((int)&DAT_10009bd8 + iVar9) = 0x81;
        DVar2 = GetFileType(hFile);
        if ((DVar2 & 0xff) == 2) {
          *(byte *)((int)&DAT_10009bd8 + iVar9) = *(byte *)((int)&DAT_10009bd8 + iVar9) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)((int)&DAT_10009bd8 + iVar9) = *(byte *)((int)&DAT_10009bd8 + iVar9) | 8;
        }
      }
    }
    else {
      *(byte *)((int)&DAT_10009bd8 + iVar9) = *(byte *)((int)&DAT_10009bd8 + iVar9) | 0x80;
    }
    piVar6 = piVar6 + 1;
    iVar9 = iVar9 + 1;
  } while (piVar6 < (int *)((int)&DAT_10009ce0 + 1));
  return;
}



/* ==== FUN_100046de @ 100046de ==== 
 * signature: undefined __stdcall FUN_100046de(void)
 * body: 100046de-10004703
 */

void FUN_100046de(void)

{
  FUN_10004704(0xfc);
  if (DAT_1000a440 != (code *)0x0) {
    (*DAT_1000a440)();
  }
  FUN_10004704(0xff);
  return;
}



/* ==== FUN_10004704 @ 10004704 ==== 
 * signature: undefined __cdecl FUN_10004704(int param_1)
 * body: 10004704-1000475f
 */

void __cdecl FUN_10004704(int param_1)

{
  char cVar1;
  char *lpBuffer;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  DWORD local_4;
  
  iVar3 = 0;
  piVar2 = &DAT_1000a3c8;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (piVar2 < &DAT_1000a440);
  if ((&DAT_1000a3c8)[iVar3 * 2] == param_1) {
    lpBuffer = *(char **)(iVar3 * 8 + 0x1000a3cc);
    uVar4 = 0xffffffff;
    pcVar5 = lpBuffer;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    WriteFile(DAT_10009ce0,lpBuffer,~uVar4 - 1,&local_4,(LPOVERLAPPED)0x0);
  }
  return;
}



/* ==== FUN_10004760 @ 10004760 ==== 
 * signature: char * __cdecl FUN_10004760(char * param_1, char * param_2, int param_3)
 * body: 10004760-10004783
 */

char * __cdecl FUN_10004760(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      pcVar2 = pcVar1;
      if (*param_2 == '\0') break;
      pcVar2 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar2;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return param_1;
}



/* ==== FUN_10004784 @ 10004784 ==== 
 * signature: undefined4 __cdecl FUN_10004784(undefined4 * param_1, int param_2)
 * body: 10004784-100049d1
 */

undefined4 __cdecl FUN_10004784(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 **local_8;
  
  local_8 = &local_1c;
  local_1c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_1c = FUN_100031bc();
  if (((local_1c == (undefined4 *)0x0) || (local_18 = FUN_100031bc(), local_18 == (undefined4 *)0x0)
      ) || (local_14 = FUN_100031bc(), local_14 == (undefined4 *)0x0)) {
LAB_10004997:
    puVar2 = *local_8;
    while (puVar2 != (undefined4 *)0x0) {
      **local_8 = DAT_10009b00;
      DAT_10009b00 = *local_8;
      local_8 = local_8 + 1;
      puVar2 = *local_8;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_10005052((uint)param_1,&local_c);
  if (uVar3 == 0) {
    piVar4 = local_c;
    if (((byte)local_c[1] & 3) != 2) goto LAB_10004997;
  }
  else {
    piVar4 = *local_8;
    local_8 = local_8 + 1;
  }
  piVar4[1] = (int)param_1;
  piVar4[1] = (uint)param_1 & 0xfffffffd | 1;
  *param_1 = piVar4;
  if (uVar3 == 0xfffffffd) {
    DAT_10009b08 = (int)param_1 + param_2;
    FUN_100049d2(piVar4,param_2,0x10009b04,(int *)&local_8);
    PTR_DAT_10009af8 = (undefined *)piVar4;
    PTR_DAT_10009afc = (undefined *)piVar4;
  }
  else {
    piVar6 = piVar4;
    if (uVar3 == 0xfffffffe) {
      uVar3 = FUN_10005052(DAT_10009b08 - 1,&local_c);
      if (uVar3 != 1) {
        FUN_100031e1();
      }
      uVar3 = local_c[1];
      uVar1 = *(uint *)(*local_c + 4);
      DAT_10009b08 = param_2 + (int)param_1;
      *piVar4 = (int)&DAT_10009b04;
      piVar5 = local_c;
      param_2 = (uVar1 & 0xfffffffc) - (uVar3 & 0xfffffffc);
    }
    else {
      if (uVar3 == 0xffffffff) {
        FUN_100049d2(piVar4,param_2,(int)PTR_DAT_10009af8,(int *)&local_8);
        PTR_DAT_10009af8 = (undefined *)piVar4;
        goto LAB_10004965;
      }
      if (uVar3 == 0) {
        piVar6 = (int *)*local_c;
        piVar5 = piVar4;
        if (piVar6 == &DAT_10009b04) {
          DAT_10009b08 = (local_c[1] & 0xfffffffcU) + param_2;
          goto LAB_10004965;
        }
      }
      else {
        if (((byte)local_c[1] & 3) != 2) goto LAB_10004997;
        if (((undefined4 *)*local_c == &DAT_10009b04) &&
           (uVar3 = (piVar4[1] & 0xfffffffcU) + param_2, DAT_10009b08 < uVar3)) {
          DAT_10009b08 = uVar3;
        }
        FUN_100049d2(piVar4,param_2,*local_c,(int *)&local_8);
        piVar5 = local_c;
        param_2 = (*(uint *)(*local_c + 4) & 0xfffffffc) - (local_c[1] & 0xfffffffcU);
      }
    }
    FUN_100049d2(piVar5,param_2,(int)piVar6,(int *)&local_8);
  }
LAB_10004965:
  if ((param_1 < (undefined4 *)(*(uint *)(PTR_DAT_10009afc + 4) & 0xfffffffc)) &&
     (DAT_10009b0c <= ((*(uint *)(*piVar4 + 4) & 0xfffffffc) - (piVar4[1] & 0xfffffffcU)) - 4)) {
    PTR_DAT_10009afc = (undefined *)piVar4;
  }
  return 0;
}



/* ==== FUN_100049d2 @ 100049d2 ==== 
 * signature: undefined __cdecl FUN_100049d2(int * param_1, int param_2, int param_3, int * param_4)
 * body: 100049d2-10004a3a
 */

void __cdecl FUN_100049d2(int *param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_1[1];
  piVar2 = param_1;
  if (((byte)uVar1 & 3) != 2) {
    if (((byte)*(uint *)(param_3 + 4) & 3) == 2) {
      uVar1 = param_2 + (uVar1 & 0xfffffffc);
      *(uint *)(param_3 + 4) = uVar1;
      *(uint *)(param_3 + 4) = uVar1 & 0xfffffffe | 2;
    }
    else {
      uVar1 = param_2 + (uVar1 & 0xfffffffc);
      if ((*(uint *)(param_3 + 4) & 0xfffffffc) != uVar1) {
        piVar2 = *(int **)*param_4;
        *param_4 = (int)((int *)*param_4 + 1);
        piVar2[1] = uVar1;
        piVar2[1] = uVar1 & 0xfffffffe | 2;
        *param_1 = (int)piVar2;
      }
    }
  }
  *piVar2 = param_3;
  return;
}



/* ==== FID_conflict:_memcpy @ 10004a3c ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10004a3c-10004a72;10004a84-10004a96;10004a98-10004aa4;10004ab4-10004ad8
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_10004b05_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10004b05_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10004b05_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_10004b05_caseD_1;
      case 2:
        goto switchD_10004b05_caseD_2;
      case 3:
        goto switchD_10004b05_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_10004a6c_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10004a6c_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10004a6c_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_10004a6c_caseD_1;
    case 2:
      goto switchD_10004a6c_caseD_2;
    case 3:
      goto switchD_10004a6c_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10004aa5 @ 10004aa5 ==== 
 * signature: undefined4 __stdcall FUN_10004aa5(void)
 * body: 10004aa5-10004ab2
 */

undefined4 FUN_10004aa5(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10004ad9 @ 10004ad9 ==== 
 * signature: undefined4 __fastcall FUN_10004ad9(int param_1)
 * body: 10004ad9-10004ae4
 */

undefined4 __fastcall FUN_10004ad9(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10004ae5 @ 10004ae5 ==== 
 * signature: undefined4 __fastcall FUN_10004ae5(uint param_1, int param_2)
 * body: 10004ae5-10004b0b;10004b1c-10004b31;10004b44-10004b51
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10004ae5(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_10004b05_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10004b05_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10004b05_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_10004b05_caseD_0;
    case 2:
      goto switchD_10004b05_caseD_2;
    case 3:
      goto switchD_10004b05_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_10004b05_caseD_0;
}



/* ==== FUN_10004b32 @ 10004b32 ==== 
 * signature: undefined4 __stdcall FUN_10004b32(void)
 * body: 10004b32-10004b43
 */

undefined4 FUN_10004b32(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10004b52 @ 10004b52 ==== 
 * signature: undefined4 __fastcall FUN_10004b52(uint param_1, int param_2)
 * body: 10004b52-10004b7e;10004b80-10004b89
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10004b52(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10004b8a @ 10004b8a ==== 
 * signature: undefined4 * __cdecl FUN_10004b8a(int param_1, int param_2)
 * body: 10004b8a-10004bd9
 */

undefined4 * __cdecl FUN_10004b8a(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_1000305c(9);
  puVar1 = (undefined4 *)FUN_1000268f(param_2 * param_1);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar3 = (undefined4 *)((param_2 * param_1 + 3U & 0xfffffffc) + (int)puVar1), puVar1 < puVar3)
     ) {
    uVar2 = (uint)((int)puVar3 + (3 - (int)puVar1)) >> 2;
    puVar3 = puVar1;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  FUN_100030c4(9);
  return puVar1;
}



/* ==== FUN_10004bda @ 10004bda ==== 
 * signature: undefined __stdcall FUN_10004bda(void)
 * body: 10004bda-10004c07
 */

void FUN_10004bda(void)

{
  int iVar1;
  
  iVar1 = MultiByteToWideChar(0,8,&DAT_1000a468,-1,(LPWSTR)0x0,0);
  DAT_1000a464 = 8;
  if (iVar1 == 0) {
    DAT_1000a464 = 0;
  }
  return;
}



/* ==== FUN_10004c08 @ 10004c08 ==== 
 * signature: int __cdecl FUN_10004c08(uint param_1, char * param_2, uint param_3)
 * body: 10004c08-10004c5f
 */

int __cdecl FUN_10004c08(uint param_1,char *param_2,uint param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (param_1 < DAT_10009bd0) {
    FUN_1000305c(param_1 + 0x42);
    iVar2 = FUN_10004c60(param_1,param_2,param_3);
    FUN_100030c4(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 9;
    pDVar1 = FUN_10005138();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== FUN_10004c60 @ 10004c60 ==== 
 * signature: int __cdecl FUN_10004c60(uint param_1, char * param_2, uint param_3)
 * body: 10004c60-10004dd3
 */

int __cdecl FUN_10004c60(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  DWORD *pDVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char local_414 [1028];
  uint local_10;
  DWORD local_c;
  DWORD local_8;
  
  iVar5 = 0;
  local_c = 0;
  if (param_3 == 0) {
    iVar5 = 0;
  }
  else {
    if ((*(byte *)((int)&DAT_10009bd8 + param_1) & 0x20) != 0) {
      FUN_10004e2c(param_1,0,2);
    }
    if ((*(byte *)((int)&DAT_10009bd8 + param_1) & 0x80) == 0) {
      BVar2 = WriteFile((HANDLE)(&DAT_10009cd8)[param_1],param_2,param_3,&local_8,(LPOVERLAPPED)0x0)
      ;
      if (BVar2 == 0) {
LAB_10004d4f:
        local_10 = GetLastError();
      }
      else {
        local_10 = 0;
        local_c = local_8;
      }
    }
    else {
      local_10 = 0;
      pcVar6 = param_2;
      do {
        if (param_3 <= (uint)((int)pcVar6 - (int)param_2)) break;
        pcVar4 = local_414;
        do {
          if (param_3 <= (uint)((int)pcVar6 - (int)param_2)) break;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          if (cVar1 == '\n') {
            iVar5 = iVar5 + 1;
            *pcVar4 = '\r';
            pcVar4 = pcVar4 + 1;
          }
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while ((int)pcVar4 - (int)local_414 < 0x400);
        BVar2 = WriteFile((HANDLE)(&DAT_10009cd8)[param_1],local_414,(int)pcVar4 - (int)local_414,
                          &local_8,(LPOVERLAPPED)0x0);
        if (BVar2 == 0) goto LAB_10004d4f;
        local_c = local_c + local_8;
      } while ((int)pcVar4 - (int)local_414 <= (int)local_8);
    }
    if (local_c == 0) {
      if (local_10 == 0) {
        if (((*(byte *)((int)&DAT_10009bd8 + param_1) & 0x40) == 0) || (*param_2 != '\x1a')) {
          pDVar3 = FUN_1000512f();
          *pDVar3 = 0x1c;
          pDVar3 = FUN_10005138();
          *pDVar3 = 0;
          iVar5 = -1;
        }
        else {
          iVar5 = 0;
        }
      }
      else {
        if (local_10 == 5) {
          pDVar3 = FUN_1000512f();
          *pDVar3 = 9;
          pDVar3 = FUN_10005138();
          *pDVar3 = local_10;
        }
        else {
          FUN_100050bc(local_10);
        }
        iVar5 = -1;
      }
    }
    else {
      iVar5 = local_c - iVar5;
    }
  }
  return iVar5;
}



/* ==== FUN_10004dd4 @ 10004dd4 ==== 
 * signature: DWORD __cdecl FUN_10004dd4(uint param_1, LONG param_2, DWORD param_3)
 * body: 10004dd4-10004e2b
 */

DWORD __cdecl FUN_10004dd4(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD *pDVar1;
  DWORD DVar2;
  
  if (param_1 < DAT_10009bd0) {
    FUN_1000305c(param_1 + 0x42);
    DVar2 = FUN_10004e2c(param_1,param_2,param_3);
    FUN_100030c4(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 9;
    pDVar1 = FUN_10005138();
    *pDVar1 = 0;
    DVar2 = 0xffffffff;
  }
  return DVar2;
}



/* ==== FUN_10004e2c @ 10004e2c ==== 
 * signature: DWORD __cdecl FUN_10004e2c(uint param_1, LONG param_2, DWORD param_3)
 * body: 10004e2c-10004e7d
 */

DWORD __cdecl FUN_10004e2c(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  uint uVar2;
  PLONG lpDistanceToMoveHigh;
  
  lpDistanceToMoveHigh = (PLONG)0x0;
  hFile = (HANDLE)FUN_100051b0(param_1);
  DVar1 = SetFilePointer(hFile,param_2,lpDistanceToMoveHigh,param_3);
  uVar2 = 0;
  if (DVar1 == 0xffffffff) {
    uVar2 = GetLastError();
  }
  if (uVar2 == 0) {
    *(byte *)((int)&DAT_10009bd8 + param_1) = *(byte *)((int)&DAT_10009bd8 + param_1) & 0xfd;
  }
  else {
    FUN_100050bc(uVar2);
    DVar1 = 0xffffffff;
  }
  return DVar1;
}



/* ==== FUN_10004e7e @ 10004e7e ==== 
 * signature: undefined __cdecl FUN_10004e7e(undefined4 * param_1)
 * body: 10004e7e-10004ec8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10004e7e(undefined4 *param_1)

{
  int iVar1;
  
  _DAT_1000ab80 = _DAT_1000ab80 + 1;
  iVar1 = FUN_10002631(0x1000);
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 4;
    param_1[2] = param_1 + 5;
    param_1[6] = 2;
  }
  else {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 8;
    param_1[6] = 0x1000;
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return;
}



/* ==== FUN_10004ec9 @ 10004ec9 ==== 
 * signature: byte __cdecl FUN_10004ec9(uint param_1)
 * body: 10004ec9-10004ee2
 */

byte __cdecl FUN_10004ec9(uint param_1)

{
  byte bVar1;
  
  if (param_1 < DAT_10009bd0) {
    bVar1 = *(byte *)((int)&DAT_10009bd8 + param_1) & 0x40;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}



/* ==== FUN_10004ee3 @ 10004ee3 ==== 
 * signature: int __cdecl FUN_10004ee3(LPSTR param_1, WCHAR param_2)
 * body: 10004ee3-10004f0f
 */

int __cdecl FUN_10004ee3(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  
  FUN_1000305c(0x15);
  iVar1 = FUN_10004f10(param_1,param_2);
  FUN_100030c4(0x15);
  return iVar1;
}



/* ==== FUN_10004f10 @ 10004f10 ==== 
 * signature: int __cdecl FUN_10004f10(LPSTR param_1, WCHAR param_2)
 * body: 10004f10-10004f87
 */

int __cdecl FUN_10004f10(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  DWORD *pDVar2;
  BOOL local_8;
  
  if (param_1 == (LPSTR)0x0) {
    iVar1 = 0;
  }
  else {
    if (DAT_1000a450 == 0) {
      if ((ushort)param_2 < 0x100) {
        *param_1 = (CHAR)param_2;
        return 1;
      }
    }
    else {
      local_8 = 0;
      iVar1 = WideCharToMultiByte(DAT_1000a460,0x220,&param_2,1,param_1,DAT_100093ac,(LPCSTR)0x0,
                                  &local_8);
      if ((iVar1 != 0) && (local_8 == 0)) {
        return iVar1;
      }
    }
    pDVar2 = FUN_1000512f();
    *pDVar2 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_10004f88 @ 10004f88 ==== 
 * signature: undefined8 __stdcall FUN_10004f88(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10004f88-10004fe6
 */

undefined8 FUN_10004f88(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== FUN_10004fe8 @ 10004fe8 ==== 
 * signature: undefined8 __stdcall FUN_10004fe8(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 10004fe8-10005051
 */

undefined8 FUN_10004fe8(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_10005052 @ 10005052 ==== 
 * signature: uint __cdecl FUN_10005052(uint param_1, undefined4 * param_2)
 * body: 10005052-100050bb
 */

uint __cdecl FUN_10005052(uint param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if ((undefined4 *)PTR_DAT_10009af8 == &DAT_10009b04) {
    uVar2 = 0xfffffffd;
  }
  else if (param_1 < (*(uint *)(PTR_DAT_10009af8 + 4) & 0xfffffffc)) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar1 = (int *)PTR_DAT_10009af8;
    if (param_1 < (DAT_10009b08 & 0xfffffffc)) {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((((int *)*piVar3)[1] & 0xfffffffcU) <= param_1);
      *param_2 = piVar3;
      uVar2 = (uint)((piVar3[1] & 0xfffffffcU) != param_1);
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}



/* ==== FUN_100050bc @ 100050bc ==== 
 * signature: undefined __cdecl FUN_100050bc(uint param_1)
 * body: 100050bc-1000512e
 */

void __cdecl FUN_100050bc(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_10005138();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_1000aa18;
  do {
    if (*puVar2 == param_1) {
      pDVar1 = FUN_1000512f();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x1000aa1c);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_1000ab80);
  if ((param_1 < 0x13) || (0x24 < param_1)) {
    if ((param_1 < 0xbc) || (0xca < param_1)) {
      pDVar1 = FUN_1000512f();
      *pDVar1 = 0x16;
    }
    else {
      pDVar1 = FUN_1000512f();
      *pDVar1 = 8;
    }
  }
  else {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 0xd;
  }
  return;
}



/* ==== FUN_1000512f @ 1000512f ==== 
 * signature: DWORD * __stdcall FUN_1000512f(void)
 * body: 1000512f-10005137
 */

DWORD * FUN_1000512f(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_100041bd();
  return pDVar1 + 2;
}



/* ==== FUN_10005138 @ 10005138 ==== 
 * signature: DWORD * __stdcall FUN_10005138(void)
 * body: 10005138-10005140
 */

DWORD * FUN_10005138(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_100041bd();
  return pDVar1 + 3;
}



/* ==== FUN_10005141 @ 10005141 ==== 
 * signature: undefined4 __cdecl FUN_10005141(uint param_1)
 * body: 10005141-100051af
 */

undefined4 __cdecl FUN_10005141(uint param_1)

{
  DWORD *pDVar1;
  DWORD nStdHandle;
  
  if (((DAT_10009bd0 <= param_1) || ((*(byte *)((int)&DAT_10009bd8 + param_1) & 1) == 0)) ||
     ((&DAT_10009cd8)[param_1] == -1)) {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 9;
    pDVar1 = FUN_10005138();
    *pDVar1 = 0;
    return 0xffffffff;
  }
  if (param_1 == 0) {
    nStdHandle = 0xfffffff6;
  }
  else if (param_1 == 1) {
    nStdHandle = 0xfffffff5;
  }
  else {
    if (param_1 != 2) goto LAB_10005189;
    nStdHandle = 0xfffffff4;
  }
  SetStdHandle(nStdHandle,(HANDLE)0x0);
LAB_10005189:
  (&DAT_10009cd8)[param_1] = -1;
  return 0;
}



/* ==== FUN_100051b0 @ 100051b0 ==== 
 * signature: undefined4 __cdecl FUN_100051b0(uint param_1)
 * body: 100051b0-100051e9
 */

undefined4 __cdecl FUN_100051b0(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_10009bd0) && ((*(byte *)((int)&DAT_10009bd8 + param_1) & 1) != 0)) {
    uVar2 = (&DAT_10009cd8)[param_1];
  }
  else {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 9;
    pDVar1 = FUN_10005138();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_100051ea @ 100051ea ==== 
 * signature: int __cdecl FUN_100051ea(int * param_1)
 * body: 100051ea-10005225
 */

int __cdecl FUN_100051ea(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10005226(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
    if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
      iVar1 = FUN_10005363(param_1[4]);
      iVar1 = (iVar1 == 0) - 1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_10005226 @ 10005226 ==== 
 * signature: undefined4 __cdecl FUN_10005226(int * param_1)
 * body: 10005226-10005287
 */

undefined4 __cdecl FUN_10005226(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar2 = *param_1 - param_1[2];
    if (0 < (int)uVar2) {
      uVar1 = FUN_10004c08(param_1[4],(char *)param_1[2],uVar2);
      if (uVar1 == uVar2) {
        if ((param_1[3] & 0x80U) != 0) {
          param_1[3] = param_1[3] & 0xfffffffd;
        }
      }
      else {
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x20;
        uVar3 = 0xffffffff;
      }
    }
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return uVar3;
}



/* ==== FUN_10005288 @ 10005288 ==== 
 * signature: undefined __stdcall FUN_10005288(void)
 * body: 10005288-10005292
 */

void FUN_10005288(void)

{
  FUN_10005293(1);
  return;
}



/* ==== FUN_10005293 @ 10005293 ==== 
 * signature: int __stdcall FUN_10005293(int param_1)
 * body: 10005293-10005293
 */

int FUN_10005293(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  ppuVar2 = &PTR_DAT_1000a470;
  iVar3 = 0;
  iStack_4 = 0;
  FUN_1000305c(2);
  if ((undefined *)0x1000a46f < PTR_DAT_1000a970) {
    do {
      if (((uint)ppuVar2[3] & 0x83) != 0) {
        iVar4 = ((int)(ppuVar2 + -0x400291c) >> 5) + 0x1a;
        FUN_1000305c(iVar4);
        if (((uint)ppuVar2[3] & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_100051ea((int *)ppuVar2);
            if (iVar1 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if ((param_1 == 0) && (((uint)ppuVar2[3] & 2) != 0)) {
            iVar1 = FUN_100051ea((int *)ppuVar2);
            if (iVar1 == -1) {
              iStack_4 = -1;
            }
          }
        }
        FUN_100030c4(iVar4);
      }
      ppuVar2 = ppuVar2 + 8;
    } while (ppuVar2 <= PTR_DAT_1000a970);
  }
  FUN_100030c4(2);
  if (param_1 != 1) {
    iVar3 = iStack_4;
  }
  return iVar3;
}



/* ==== FUN_10005296 @ 10005296 ==== 
 * signature: undefined FUN_10005296(void)
 * body: 10005296-10005343
 */

int FUN_10005296(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  ppuVar2 = &PTR_DAT_1000a470;
  iVar3 = 0;
  iVar5 = 0;
  FUN_1000305c(2);
  if ((undefined *)0x1000a46f < PTR_DAT_1000a970) {
    do {
      if (((uint)ppuVar2[3] & 0x83) != 0) {
        iVar4 = ((int)(ppuVar2 + -0x400291c) >> 5) + 0x1a;
        FUN_1000305c(iVar4);
        if (((uint)ppuVar2[3] & 0x83) != 0) {
          if (param_2 == 1) {
            iVar1 = FUN_100051ea((int *)ppuVar2);
            if (iVar1 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if ((param_2 == 0) && (((uint)ppuVar2[3] & 2) != 0)) {
            iVar1 = FUN_100051ea((int *)ppuVar2);
            if (iVar1 == -1) {
              iVar5 = -1;
            }
          }
        }
        FUN_100030c4(iVar4);
      }
      ppuVar2 = ppuVar2 + 8;
    } while (ppuVar2 <= PTR_DAT_1000a970);
  }
  FUN_100030c4(2);
  if (param_2 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_10005344 @ 10005344 ==== 
 * signature: undefined FUN_10005344(void)
 * body: 10005344-10005357
 */

int FUN_10005344(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar1 = FUN_10005288();
  if (DAT_10009bc4 != '\0') {
    puVar3 = &DAT_1000a4d0;
    iVar1 = 0;
    FUN_1000305c(2);
    if ((undefined *)0x1000a4cf < PTR_DAT_1000a970) {
      do {
        iVar2 = FUN_10005427((int)puVar3);
        if (iVar2 != -1) {
          iVar1 = iVar1 + 1;
        }
        puVar3 = puVar3 + 0x20;
      } while (puVar3 <= PTR_DAT_1000a970);
    }
    FUN_100030c4(2);
    return iVar1;
  }
  return iVar1;
}



/* ==== FUN_10005358 @ 10005358 ==== 
 * signature: undefined __stdcall FUN_10005358(void)
 * body: 10005358-10005362
 */

void FUN_10005358(void)

{
  FUN_10002c96(2);
  return;
}



/* ==== FUN_10005363 @ 10005363 ==== 
 * signature: undefined4 __cdecl FUN_10005363(uint param_1)
 * body: 10005363-100053e1
 */

undefined4 __cdecl FUN_10005363(uint param_1)

{
  DWORD *pDVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  if (DAT_10009bd0 <= param_1) {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  FUN_1000305c(param_1 + 0x42);
  if ((*(byte *)((int)&DAT_10009bd8 + param_1) & 1) != 0) {
    hFile = (HANDLE)FUN_100051b0(param_1);
    DVar3 = 0;
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
    }
    uVar4 = 0;
    if (DVar3 == 0) goto LAB_100053d4;
    pDVar1 = FUN_10005138();
    *pDVar1 = DVar3;
  }
  uVar4 = 0xffffffff;
  pDVar1 = FUN_1000512f();
  *pDVar1 = 9;
LAB_100053d4:
  FUN_100030c4(param_1 + 0x42);
  return uVar4;
}



/* ==== FUN_100053e2 @ 100053e2 ==== 
 * signature: undefined FUN_100053e2(void)
 * body: 100053e2-10005426
 */

int FUN_100053e2(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = &DAT_1000a4d0;
  iVar3 = 0;
  FUN_1000305c(2);
  if ((undefined *)0x1000a4cf < PTR_DAT_1000a970) {
    do {
      iVar1 = FUN_10005427((int)puVar2);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
      puVar2 = puVar2 + 0x20;
    } while (puVar2 <= PTR_DAT_1000a970);
  }
  FUN_100030c4(2);
  return iVar3;
}



/* ==== FUN_10005427 @ 10005427 ==== 
 * signature: undefined4 __stdcall FUN_10005427(int param_1)
 * body: 10005427-10005427
 */

undefined4 FUN_10005427(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x40) == 0) {
    iVar1 = (param_1 + -0x1000a470 >> 5) + 0x1a;
    FUN_1000305c(iVar1);
    uVar2 = FUN_10005473((int *)param_1);
    FUN_100030c4(iVar1);
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return uVar2;
}



/* ==== FUN_10005428 @ 10005428 ==== 
 * signature: undefined FUN_10005428(void)
 * body: 10005428-10005472
 */

undefined4 FUN_10005428(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_2 + 3) & 0x40) == 0) {
    iVar1 = ((int)(param_2 + -0x400291c) >> 5) + 0x1a;
    FUN_1000305c(iVar1);
    uVar2 = FUN_10005473(param_2);
    FUN_100030c4(iVar1);
  }
  else {
    param_2[3] = 0;
  }
  return uVar2;
}



/* ==== FUN_10005473 @ 10005473 ==== 
 * signature: undefined4 __stdcall FUN_10005473(int * param_1)
 * body: 10005473-10005473
 */

undefined4 FUN_10005473(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_10005226(param_1);
    FUN_1000558d(param_1);
    iVar1 = FUN_100054ca(param_1[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_10002799(param_1[7]);
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_10005474 @ 10005474 ==== 
 * signature: undefined FUN_10005474(void)
 * body: 10005474-100054c9
 */

undefined4 FUN_10005474(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_2 + 3) & 0x83) != 0) {
    uVar2 = FUN_10005226(param_2);
    FUN_1000558d(param_2);
    iVar1 = FUN_100054ca(param_2[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_2[7] != 0) {
      FUN_10002799(param_2[7]);
    }
  }
  param_2[3] = 0;
  return uVar2;
}



/* ==== FUN_100054ca @ 100054ca ==== 
 * signature: undefined4 __stdcall FUN_100054ca(uint param_1)
 * body: 100054ca-100054ca
 */

undefined4 FUN_100054ca(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if (param_1 < DAT_10009bd0) {
    FUN_1000305c(param_1 + 0x42);
    uVar2 = FUN_1000551a(param_1);
    FUN_100030c4(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 9;
    pDVar1 = FUN_10005138();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_100054cb @ 100054cb ==== 
 * signature: undefined FUN_100054cb(void)
 * body: 100054cb-10005519
 */

undefined4 FUN_100054cb(undefined4 param_1,uint param_2)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if (param_2 < DAT_10009bd0) {
    FUN_1000305c(param_2 + 0x42);
    uVar2 = FUN_1000551a(param_2);
    FUN_100030c4(param_2 + 0x42);
  }
  else {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 9;
    pDVar1 = FUN_10005138();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_1000551a @ 1000551a ==== 
 * signature: undefined4 __stdcall FUN_1000551a(uint param_1)
 * body: 1000551a-1000551a
 */

undefined4 FUN_1000551a(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_100051b0(1);
    iVar2 = FUN_100051b0(2);
    if (iVar1 != iVar2) goto LAB_10005544;
  }
  else {
LAB_10005544:
    hObject = (HANDLE)FUN_100051b0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_10005564;
    }
  }
  DVar4 = 0;
LAB_10005564:
  FUN_10005141(param_1);
  if (DVar4 == 0) {
    *(undefined1 *)((int)&DAT_10009bd8 + param_1) = 0;
    uVar5 = 0;
  }
  else {
    FUN_100050bc(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}



/* ==== FUN_1000551b @ 1000551b ==== 
 * signature: undefined FUN_1000551b(void)
 * body: 1000551b-1000558c
 */

undefined4 FUN_1000551b(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  if ((param_2 == 1) || (param_2 == 2)) {
    iVar1 = FUN_100051b0(1);
    iVar2 = FUN_100051b0(2);
    if (iVar1 != iVar2) goto LAB_10005544;
  }
  else {
LAB_10005544:
    hObject = (HANDLE)FUN_100051b0(param_2);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_10005564;
    }
  }
  DVar4 = 0;
LAB_10005564:
  FUN_10005141(param_2);
  if (DVar4 == 0) {
    *(undefined1 *)((int)&DAT_10009bd8 + param_2) = 0;
    uVar5 = 0;
  }
  else {
    FUN_100050bc(DVar4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}



/* ==== FUN_1000558d @ 1000558d ==== 
 * signature: undefined __stdcall FUN_1000558d(undefined4 * param_1)
 * body: 1000558d-1000558d
 */

void FUN_1000558d(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_10002799(param_1[2]);
    *param_1 = 0;
    param_1[3] = param_1[3] & 0xfffffbf7;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== FUN_1000558e @ 1000558e ==== 
 * signature: undefined FUN_1000558e(void)
 * body: 1000558e-100055c4
 */

void FUN_1000558e(undefined4 param_1,undefined4 *param_2)

{
  if (((param_2[3] & 0x83) != 0) && ((param_2[3] & 8) != 0)) {
    FUN_10002799(param_2[2]);
    *param_2 = 0;
    param_2[3] = param_2[3] & 0xfffffbf7;
    param_2[2] = 0;
    param_2[1] = 0;
  }
  return;
}



/* ==== FUN_100055c5 @ 100055c5 ==== 
 * signature: undefined4 __cdecl FUN_100055c5(LPCSTR param_1, byte param_2)
 * body: 100055c5-10005614
 */

undefined4 __cdecl FUN_100055c5(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  undefined4 uVar2;
  DWORD *pDVar3;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_100050bc(DVar1);
    uVar2 = 0xffffffff;
  }
  else if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
    uVar2 = 0;
  }
  else {
    pDVar3 = FUN_1000512f();
    *pDVar3 = 0xd;
    pDVar3 = FUN_10005138();
    *pDVar3 = 5;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ==== FUN_10005618 @ 10005618 ==== 
 * signature: undefined4 __cdecl FUN_10005618(byte * param_1, char * param_2, int param_3)
 * body: 10005618-100056de
 */

undefined4 __cdecl FUN_10005618(byte *param_1,char *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar5 = 0;
  if (param_3 != 0) {
    if (DAT_1000a450 == 0) {
      do {
        bVar2 = *param_1;
        cVar1 = *param_2;
        uVar3 = CONCAT11(bVar2,cVar1);
        if (bVar2 == 0) break;
        uVar3 = CONCAT11(bVar2,cVar1);
        uVar6 = (uint)uVar3;
        if (cVar1 == '\0') break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar6 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
        }
        uVar3 = (ushort)uVar6;
        bVar2 = (byte)uVar6;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar3 = (ushort)CONCAT31((int3)(uVar6 >> 8),bVar2 + 0x20);
        }
        bVar2 = (byte)(uVar3 >> 8);
        bVar7 = bVar2 < (byte)uVar3;
        if (bVar2 != (byte)uVar3) goto LAB_10005673;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      uVar5 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar7 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_10005673:
        uVar5 = 0xffffffff;
        if (!bVar7) {
          uVar5 = 1;
        }
      }
    }
    else {
      FUN_1000305c(0x15);
      uVar4 = 0;
      uVar6 = 0;
      do {
        uVar4 = CONCAT31((int3)(uVar4 >> 8),*param_1);
        uVar6 = CONCAT31((int3)(uVar6 >> 8),*param_2);
        if ((uVar4 == 0) || (uVar6 == 0)) break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        uVar6 = FUN_10005782(uVar6);
        uVar4 = FUN_10005782(uVar4);
        bVar7 = uVar4 < uVar6;
        if (uVar4 != uVar6) goto LAB_100056c1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      uVar5 = 0;
      bVar7 = uVar4 < uVar6;
      if (uVar4 != uVar6) {
LAB_100056c1:
        uVar5 = 1;
        if (!bVar7) {
          uVar5 = 0xffffffff;
        }
      }
      FUN_100030c4(0x15);
    }
  }
  return uVar5;
}



/* ==== FUN_100056e0 @ 100056e0 ==== 
 * signature: uint __cdecl FUN_100056e0(byte * param_1, byte * param_2)
 * body: 100056e0-10005781
 */

uint __cdecl FUN_100056e0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar6;
  uint uVar5;
  
  if (DAT_1000a450 == 0) {
    bVar3 = 0xff;
    do {
      do {
        cVar4 = '\0';
        if (bVar3 == 0) goto LAB_1000572e;
        bVar3 = *param_2;
        param_2 = param_2 + 1;
        bVar2 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar2 == bVar3);
      bVar1 = bVar3 + 0xbf + (-((byte)(bVar3 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar2 = bVar2 + 0xbf;
      bVar3 = bVar2 + (-(bVar2 < 0x1a) & 0x20U) + 0x41;
    } while (bVar3 == bVar1);
    cVar4 = (bVar3 < bVar1) * -2 + '\x01';
LAB_1000572e:
    uVar5 = (uint)cVar4;
  }
  else {
    FUN_1000305c(0x15);
    uVar5 = 0xff;
    uVar6 = 0;
    do {
      do {
        if ((char)uVar5 == '\0') goto LAB_1000576f;
        bVar3 = *param_2;
        uVar5 = CONCAT31((int3)(uVar5 >> 8),bVar3);
        param_2 = param_2 + 1;
        bVar2 = *param_1;
        uVar6 = CONCAT31((int3)(uVar6 >> 8),bVar2);
        param_1 = param_1 + 1;
      } while (bVar3 == bVar2);
      uVar6 = FUN_10005782(uVar6);
      uVar5 = FUN_10005782(uVar5);
    } while ((byte)uVar6 == (byte)uVar5);
    uVar6 = (uint)((byte)uVar6 < (byte)uVar5);
    uVar5 = (1 - uVar6) - (uint)(uVar6 != 0);
LAB_1000576f:
    FUN_100030c4(0x15);
  }
  return uVar5;
}



/* ==== FUN_10005782 @ 10005782 ==== 
 * signature: uint __cdecl FUN_10005782(uint param_1)
 * body: 10005782-1000584d
 */

uint __cdecl FUN_10005782(uint param_1)

{
  ushort uVar1;
  undefined2 extraout_var;
  uint uVar2;
  int iVar3;
  ushort local_c [2];
  byte local_8;
  byte local_7;
  undefined1 local_6;
  
  if (DAT_1000a450 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_100093ac < 2) {
        uVar2 = *(ushort *)(PTR_DAT_100091a0 + param_1 * 2) & 1;
      }
      else {
        uVar1 = FUN_10002a1d(param_1,1);
        uVar2 = CONCAT22(extraout_var,uVar1);
      }
      if (uVar2 == 0) {
        return param_1;
      }
    }
    local_8 = (byte)(param_1 >> 8);
    if ((PTR_DAT_100091a0[(uint)local_8 * 2 + 1] & 0x80) == 0) {
      iVar3 = 1;
      local_7 = 0;
      local_8 = (byte)param_1;
    }
    else {
      iVar3 = 2;
      local_6 = 0;
      local_7 = (byte)param_1;
    }
    iVar3 = FUN_1000587a(DAT_1000a450,0x100,(char *)&local_8,iVar3,(LPSTR)local_c,3,0);
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        param_1 = (uint)(byte)local_c[0];
      }
      else {
        param_1 = (uint)local_c[0];
      }
    }
  }
  return param_1;
}



/* ==== FUN_1000584e @ 1000584e ==== 
 * signature: int __cdecl FUN_1000584e(char * param_1, int param_2)
 * body: 1000584e-10005879
 */

int __cdecl FUN_1000584e(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_10005873;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_10005873:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_1000587a @ 1000587a ==== 
 * signature: int __cdecl FUN_1000587a(undefined4 param_1, uint param_2, char * param_3, int param_4, LPSTR param_5, int param_6, UINT param_7)
 * body: 1000587a-10005ade
 */

int __cdecl
FUN_1000587a(undefined4 param_1,uint param_2,char *param_3,int param_4,LPSTR param_5,int param_6,
            UINT param_7)

{
  HMODULE hModule;
  int iVar1;
  LPWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR pWStack_c;
  
  if (DAT_1000ab90 == 0) {
    hModule = GetModuleHandleA(s_kernel32_dll_1000ab9c);
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    DAT_1000ab94 = GetProcAddress(hModule,s_LCMapStringA_1000abac);
    if ((DAT_1000ab94 == (FARPROC)0x0) ||
       (iVar1 = (*DAT_1000ab94)(0,0x100,&DAT_1000abbc,1,0,0), iVar1 == 0)) {
      DAT_1000ab98 = GetProcAddress(hModule,s_LCMapStringW_1000abc0);
      if (DAT_1000ab98 == (FARPROC)0x0) {
        return 0;
      }
      iVar1 = (*DAT_1000ab98)(0,0x100,&DAT_1000abd0,1,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1000ab90 = 1;
    }
    else {
      DAT_1000ab90 = 2;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_1000584e(param_3,param_4);
  }
  if (DAT_1000ab90 == 2) {
    iVar1 = (*DAT_1000ab94)(param_1,param_2,param_3,param_4,param_5,param_6);
    return iVar1;
  }
  if (DAT_1000ab90 != 1) {
    return DAT_1000ab90;
  }
  pWStack_c = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_1000a460;
  }
  iVar1 = MultiByteToWideChar(param_7,DAT_1000a464 | 1,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPWSTR)FUN_10002631(iVar1 * 2);
  if (lpWideCharStr == (LPWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) && (iVar2 = (*DAT_1000ab98)(param_1,param_2,lpWideCharStr,iVar1,0,0), iVar2 != 0)
     ) {
    if ((param_2 & 0x400) == 0) {
      pWStack_c = (LPCWSTR)FUN_10002631(iVar2 * 2);
      if ((pWStack_c == (LPCWSTR)0x0) ||
         (iVar1 = (*DAT_1000ab98)(param_1,param_2,lpWideCharStr,iVar1,pWStack_c,iVar2), iVar1 == 0))
      goto LAB_10005a1c;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,pWStack_c,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,pWStack_c,iVar2,param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_10005ac3;
      if (param_6 < iVar2) goto LAB_10005a1c;
      iVar1 = (*DAT_1000ab98)(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_10005ac3:
      FUN_10002799((int)lpWideCharStr);
      FUN_10002799((int)pWStack_c);
      return iVar2;
    }
  }
LAB_10005a1c:
  FUN_10002799((int)lpWideCharStr);
  FUN_10002799((int)pWStack_c);
  return 0;
}


