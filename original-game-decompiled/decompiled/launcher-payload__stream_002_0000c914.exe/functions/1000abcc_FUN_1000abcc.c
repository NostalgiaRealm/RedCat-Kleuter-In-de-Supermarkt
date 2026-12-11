
/* ==== FUN_1000abcc @ 1000abcc ==== 
 * signature: uint __thiscall FUN_1000abcc(void * this, uint param_1, byte * param_2, byte * param_3)
 * body: 1000abcc-1000b1a9
 */

uint __thiscall FUN_1000abcc(void *this,uint param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  LPCSTR pCVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *this_00;
  byte *extraout_ECX;
  void *this_01;
  byte *extraout_ECX_00;
  void *this_02;
  void *this_03;
  byte *lpString1;
  uint *puVar6;
  byte *this_04;
  byte *pbVar7;
  undefined *puVar8;
  undefined *puVar9;
  CHAR local_218 [256];
  byte local_118 [6];
  char local_112 [249];
  undefined1 local_19;
  char local_18 [16];
  int local_8;
  
  if ((int)param_1 < 0xd) {
    this = DAT_100254d4;
    FUN_10011ab8((LPCSTR)param_2,(LPSTR)DAT_100254d4);
  }
  puVar6 = DAT_100254d4;
  uVar5 = param_1;
  switch(param_1) {
  case 0:
  case 1:
    uVar5 = lstrcmpA((LPCSTR)DAT_100254d4,(LPCSTR)param_3);
    break;
  case 2:
  case 3:
    puVar6 = FUN_10018eb0(DAT_100254d4,(char *)param_3);
    uVar5 = (uint)(puVar6 == (uint *)0x0);
    break;
  case 4:
  case 5:
    uVar5 = lstrcmpiA((LPCSTR)DAT_100254d4,(LPCSTR)param_3);
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    param_2 = param_3;
    _strncpy((char *)local_118,(char *)DAT_100254d4,0x100);
    local_19 = 0;
    lpString1 = local_118;
    pCVar2 = FUN_100160dc((LPCSTR)param_3,0x2f);
    if ((pCVar2 != (LPCSTR)0x0) && (iVar3 = lstrlenA((LPCSTR)param_3), 7 < iVar3)) {
      _strncpy(local_18,(char *)param_3,5);
      _strncpy((char *)param_3,(char *)(param_3 + 6),2);
      _strncpy((char *)(param_3 + 3),local_18,5);
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)*param_3 * 2] & 4;
      }
      else {
        uVar5 = FUN_10018115(this_00,(int)(char)*param_3,4);
      }
      if ((uVar5 != 0) && ((char)*param_3 < '6')) {
        lstrcpyA(local_218,(LPCSTR)param_3);
        *param_3 = 0x31;
        lstrcpyA((LPSTR)(param_3 + 1),local_218);
      }
    }
    this_04 = (byte *)0x2f;
    pCVar2 = FUN_100160dc((LPCSTR)local_118,0x2f);
    if ((pCVar2 != (LPCSTR)0x0) &&
       (iVar3 = lstrlenA((LPCSTR)local_118), this_04 = extraout_ECX, 7 < iVar3)) {
      _strncpy(local_18,(char *)local_118,5);
      _strncpy((char *)local_118,local_112,2);
      _strncpy((char *)(local_118 + 3),local_18,5);
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)local_118[0] * 2] & 4;
        this_04 = PTR_DAT_10022160;
      }
      else {
        this_04 = (byte *)0x4;
        uVar5 = FUN_10018115(this_01,(int)(char)local_118[0],4);
      }
      if ((uVar5 != 0) && ((char)local_118[0] < '6')) {
        lstrcpyA(local_218,(LPCSTR)local_118);
        local_118[0] = 0x31;
        lstrcpyA((LPSTR)(local_118 + 1),local_218);
        this_04 = extraout_ECX_00;
      }
    }
    param_3 = (byte *)0x0;
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)*param_2 * 2] & 8;
        this_04 = PTR_DAT_10022160;
      }
      else {
        pbVar7 = (byte *)0x8;
        uVar5 = FUN_10018115(this_04,(int)(char)*param_2,8);
        this_04 = pbVar7;
      }
      if (uVar5 == 0) break;
      param_2 = param_2 + 1;
    }
    while( true ) {
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)*lpString1 * 2] & 8;
        this_04 = PTR_DAT_10022160;
      }
      else {
        pbVar7 = (byte *)0x8;
        uVar5 = FUN_10018115(this_04,(int)(char)*lpString1,8);
        this_04 = pbVar7;
      }
      if (uVar5 == 0) break;
      lpString1 = lpString1 + 1;
    }
    bVar1 = *lpString1;
    if (bVar1 != 0) {
LAB_1000ae40:
      if (*param_2 != 0) {
        if (param_3 != (byte *)0x0) goto LAB_1000b090;
        if (DAT_1002236c < 2) {
          uVar5 = *(ushort *)(PTR_DAT_10022160 + (char)bVar1 * 2) & 0x103;
          puVar8 = PTR_DAT_10022160;
        }
        else {
          puVar8 = (undefined *)0x103;
          uVar5 = FUN_10018115(this_04,(int)(char)bVar1,0x103);
        }
        if (uVar5 == 0) {
          if (DAT_1002236c < 2) {
            uVar5 = *(ushort *)(PTR_DAT_10022160 + (char)*lpString1 * 2) & 0x157;
            puVar9 = PTR_DAT_10022160;
          }
          else {
            puVar9 = (undefined *)0x157;
            uVar5 = FUN_10018115(puVar8,(int)(char)*lpString1,0x157);
          }
          if (uVar5 != 0) {
            if (DAT_1002236c < 2) {
              uVar5 = *(ushort *)(PTR_DAT_10022160 + (char)*param_2 * 2) & 0x103;
              puVar8 = PTR_DAT_10022160;
            }
            else {
              puVar8 = (undefined *)0x103;
              uVar5 = FUN_10018115(puVar9,(int)(char)*param_2,0x103);
            }
            if (uVar5 == 0) {
              if (DAT_1002236c < 2) {
                uVar5 = *(ushort *)(PTR_DAT_10022160 + (char)*param_2 * 2) & 0x157;
                puVar9 = PTR_DAT_10022160;
              }
              else {
                puVar9 = (undefined *)0x157;
                uVar5 = FUN_10018115(puVar8,(int)(char)*param_2,0x157);
              }
              if (uVar5 != 0) {
                this_04 = lpString1;
                local_8 = FUN_1001807f(puVar9,lpString1);
                iVar3 = FUN_1001807f(this_02,param_2);
                while( true ) {
                  if (DAT_1002236c < 2) {
                    uVar5 = (byte)PTR_DAT_10022160[(char)*param_2 * 2] & 4;
                    this_04 = PTR_DAT_10022160;
                  }
                  else {
                    pbVar7 = (byte *)0x4;
                    uVar5 = FUN_10018115(this_04,(int)(char)*param_2,4);
                    this_04 = pbVar7;
                  }
                  if (uVar5 == 0) break;
                  param_2 = param_2 + 1;
                }
                do {
                  if (DAT_1002236c < 2) {
                    uVar5 = (byte)PTR_DAT_10022160[(char)*param_2 * 2] & 0x10;
                    this_04 = PTR_DAT_10022160;
                  }
                  else {
                    pbVar7 = (byte *)0x10;
                    uVar5 = FUN_10018115(this_04,(int)(char)*param_2,0x10);
                    this_04 = pbVar7;
                  }
                  if (uVar5 == 0) {
                    if (DAT_1002236c < 2) {
                      uVar5 = (byte)PTR_DAT_10022160[(char)*param_2 * 2] & 8;
                      this_04 = PTR_DAT_10022160;
                    }
                    else {
                      pbVar7 = (byte *)0x8;
                      uVar5 = FUN_10018115(this_04,(int)(char)*param_2,8);
                      this_04 = pbVar7;
                    }
                    if (uVar5 == 0) goto LAB_1000afb4;
                  }
                  param_2 = param_2 + 1;
                } while( true );
              }
            }
          }
        }
        param_3 = (byte *)lstrcmpA((LPCSTR)lpString1,(LPCSTR)param_2);
      }
      goto LAB_1000b069;
    }
    goto LAB_1000b06f;
  case 10:
    uVar5 = 0;
    bVar1 = *param_3;
    while( true ) {
      if (bVar1 == 0) {
        return uVar5;
      }
      if (uVar5 != 0) break;
      pCVar2 = FUN_100160dc((LPCSTR)puVar6,(int)(char)*param_3);
      if (pCVar2 != (LPCSTR)0x0) {
        uVar5 = 1;
      }
      param_3 = param_3 + 1;
      bVar1 = *param_3;
    }
    return uVar5;
  case 0xb:
    uVar5 = 0;
    while( true ) {
      if ((char)*puVar6 == '\0') {
        return uVar5;
      }
      if (uVar5 != 0) break;
      pCVar2 = FUN_100160dc((LPCSTR)param_3,(int)(char)*puVar6);
      if (pCVar2 == (LPCSTR)0x0) {
        uVar5 = 1;
      }
      puVar6 = (uint *)((int)puVar6 + 1);
    }
    return uVar5;
  case 0xc:
    iVar3 = FUN_1001810a(this,param_3);
    iVar4 = lstrlenA((LPCSTR)puVar6);
    return (uint)(iVar4 == iVar3);
  case 0xd:
    FUN_1000f21d(this,param_3,(byte *)DAT_100254d4);
    uVar5 = FUN_1001810a(this_03,(byte *)DAT_100254d4);
    return uVar5;
  case 0xe:
  case 0xf:
    uVar5 = FUN_10013c57(this,param_3);
  }
  goto switchD_1000ac08_default;
LAB_1000afb4:
  while( true ) {
    if (DAT_1002236c < 2) {
      uVar5 = (byte)PTR_DAT_10022160[(char)*lpString1 * 2] & 4;
      this_04 = PTR_DAT_10022160;
    }
    else {
      pbVar7 = (byte *)0x4;
      uVar5 = FUN_10018115(this_04,(int)(char)*lpString1,4);
      this_04 = pbVar7;
    }
    if (uVar5 == 0) break;
    lpString1 = lpString1 + 1;
  }
  do {
    if (DAT_1002236c < 2) {
      uVar5 = (byte)PTR_DAT_10022160[(char)*lpString1 * 2] & 0x10;
      this_04 = PTR_DAT_10022160;
    }
    else {
      pbVar7 = (byte *)0x10;
      uVar5 = FUN_10018115(this_04,(int)(char)*lpString1,0x10);
      this_04 = pbVar7;
    }
    if (uVar5 == 0) {
      if (DAT_1002236c < 2) {
        uVar5 = (byte)PTR_DAT_10022160[(char)*lpString1 * 2] & 8;
        this_04 = PTR_DAT_10022160;
      }
      else {
        pbVar7 = (byte *)0x8;
        uVar5 = FUN_10018115(this_04,(int)(char)*lpString1,8);
        this_04 = pbVar7;
      }
      if (uVar5 == 0) break;
    }
    lpString1 = lpString1 + 1;
  } while( true );
  if (iVar3 < local_8) {
    param_3 = (byte *)0x1;
  }
  else if (local_8 < iVar3) {
    param_3 = (byte *)0xffffffff;
  }
  bVar1 = *lpString1;
  if (bVar1 == 0) goto LAB_1000b069;
  goto LAB_1000ae40;
LAB_1000b069:
  if (param_3 == (byte *)0x0) {
LAB_1000b06f:
    if (*lpString1 == 0) {
LAB_1000b087:
      if (*param_2 != 0) {
        param_3 = (byte *)0xffffffff;
      }
    }
    else if (*param_2 == 0) {
      param_3 = (byte *)0x1;
    }
    else if (*lpString1 == 0) goto LAB_1000b087;
  }
LAB_1000b090:
  uVar5 = 0;
  if (param_3 == (byte *)0x0) {
    if ((param_1 != 7) && (param_1 != 9)) goto switchD_1000ac08_default;
    uVar5 = 1;
  }
  if (((int)param_3 < 0) && ((param_1 == 8 || (param_1 == 9)))) {
    uVar5 = 1;
  }
  if ((0 < (int)param_3) && ((param_1 == 6 || (param_1 == 7)))) {
    uVar5 = 1;
  }
switchD_1000ac08_default:
  if ((((param_1 == 0) || (param_1 == 2)) || (param_1 == 4)) || (param_1 == 0xe)) {
    uVar5 = (uint)(uVar5 == 0);
  }
  return uVar5;
}


