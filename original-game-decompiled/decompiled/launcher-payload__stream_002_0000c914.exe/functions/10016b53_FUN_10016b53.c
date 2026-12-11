
/* ==== FUN_10016b53 @ 10016b53 ==== 
 * signature: undefined __cdecl FUN_10016b53(undefined4 param_1, undefined * param_2, byte * param_3, char * param_4, byte * param_5)
 * body: 10016b53-1001703d
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffdf8 : 0x10016f75 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Exceeded maximum restarts with more pending */

void __cdecl
FUN_10016b53(undefined4 param_1,undefined *param_2,byte *param_3,char *param_4,byte *param_5)

{
  byte *pbVar1;
  size_t _Count;
  char cVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  LPSTR lpString1;
  byte bVar8;
  int iVar9;
  uint *puVar10;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  byte *pbVar11;
  byte *pbVar12;
  uint *puVar13;
  LPCSTR pCVar14;
  uint local_1f0 [32];
  byte local_170 [256];
  byte abStack_70 [16];
  uint *local_60;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_1c;
  uint *local_18;
  uint *local_14;
  int local_10;
  uint *local_c;
  byte local_5;
  
  pbVar4 = param_3;
  puVar3 = DAT_100254c4;
  local_10 = 0;
  local_1c = 0;
  local_c = DAT_100254c4;
  if (*param_3 != 0) {
    local_18 = &local_5c;
    local_60 = local_1f0;
    pbVar12 = param_3;
    do {
      bVar8 = *pbVar12 & 0x3f;
      abStack_70[local_1c] = bVar8;
      puVar10 = local_c;
      local_5 = bVar8;
      pbVar5 = pbVar12 + 2;
      if (bVar8 == 0x39) {
        pbVar5 = pbVar12 + 4;
      }
      iVar9 = (int)(char)pbVar12[1];
      if (iVar9 == 0x30) {
        pbVar11 = local_170;
        bVar8 = *pbVar5;
        while ((bVar8 != 0 && (bVar8 != 0xd))) {
          *pbVar11 = bVar8;
          pbVar1 = pbVar5 + 1;
          pbVar11 = pbVar11 + 1;
          pbVar5 = pbVar5 + 1;
          bVar8 = *pbVar1;
        }
        *pbVar11 = 0;
        local_14 = (uint *)FUN_1000c7d7((LPCSTR)local_170);
        puVar10 = local_60;
        local_60 = local_60 + 1;
        *puVar10 = (uint)local_14;
      }
      else {
        if (iVar9 == 0x31) {
          bVar8 = *pbVar5;
          local_14 = local_c;
          while ((bVar8 != 0 && (bVar8 != 0xd))) {
            *(byte *)local_c = bVar8;
            pbVar11 = pbVar5 + 1;
            local_c = (uint *)((int)local_c + 1);
            pbVar5 = pbVar5 + 1;
            bVar8 = *pbVar11;
          }
          *(byte *)local_c = 0;
          FUN_1000a906((byte *)puVar10,(byte *)puVar10);
        }
        else {
          if (iVar9 == 0x32) {
            lstrcpyA((LPSTR)local_c,&DAT_100214fc);
            puVar10 = extraout_ECX_00;
          }
          else {
            puVar10 = (uint *)(iVar9 + -0x33);
            if (puVar10 != (uint *)0x0) goto LAB_10016c5f;
            wsprintfA((LPSTR)local_c,&DAT_100214f8,param_5);
            puVar10 = extraout_ECX;
          }
          local_14 = local_c;
        }
        local_c = local_c + 0x40;
      }
LAB_10016c5f:
      puVar13 = local_c;
      if ((pbVar12[1] == 0x32) && (puVar6 = local_18, (*pbVar12 & 0xc0) == 0)) {
LAB_10016c6d:
        *puVar6 = 0;
      }
      else if (local_5 == 0x34) {
        puVar6 = (uint *)((int)puVar3 + local_10 + 0x7800);
        *puVar6 = (uint)local_14;
        bVar8 = pbVar12[1];
        *local_18 = (uint)local_14;
        if (bVar8 == 0x32) goto LAB_10016c6d;
      }
      else if (local_5 == 0x39) {
        _Count = (pbVar12[3] - 0x40) + (uint)pbVar12[2];
        if (0 < (int)_Count) {
          _strncpy((char *)((int)puVar3 + local_10 + 0x7800),(char *)local_14,_Count);
        }
      }
      else {
        local_c = local_c + 1;
        uVar7 = FUN_10017072(puVar10,(byte *)local_14,(char *)pbVar12);
        puVar10 = (uint *)((int)puVar3 + local_10 + 0x7800);
        *puVar10 = uVar7;
        *puVar13 = uVar7;
        if ('4' < (char)local_5) {
          if ((char)local_5 < '7') {
            puVar13 = (uint *)((int)puVar13 + 2);
          }
          *puVar10 = (uint)puVar13;
        }
        if ((*pbVar12 & 0xc0) != 0x80) {
          *local_18 = *puVar10;
        }
      }
      bVar8 = *pbVar12;
      if ((bVar8 & 0xc0) == 0x40) {
        *local_18 = (int)puVar3 + local_10 + 0x7800;
      }
      if ((char)local_5 < '2') {
        local_10 = local_10 + 2;
      }
      else if (local_5 == 0x39) {
        local_10 = (uint)pbVar12[2] + local_10 + -0x40 + (uint)pbVar12[3];
      }
      else {
        local_10 = local_10 + 4;
      }
      if ((bVar8 & 0xc0) != 0x80) {
        local_1c = local_1c + 1;
        local_18 = local_18 + 1;
      }
      while ((bVar8 != 0 && (bVar8 != 0xd))) {
        pbVar5 = pbVar12 + 1;
        pbVar12 = pbVar12 + 1;
        bVar8 = *pbVar5;
      }
      for (; (*pbVar12 == 0xd || (*pbVar12 == 10)); pbVar12 = pbVar12 + 1) {
      }
    } while (*pbVar12 != 0);
  }
  switch(local_1c) {
  case 0:
    param_3 = (byte *)(*(code *)param_2)();
    break;
  case 1:
    param_3 = (byte *)(*(code *)param_2)(local_5c);
    break;
  case 2:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58);
    break;
  case 3:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54);
    break;
  case 4:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50);
    break;
  case 5:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c);
    break;
  case 6:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48);
    break;
  case 7:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48,
                                         local_44);
    break;
  case 8:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48,
                                         local_44,local_40);
    break;
  case 9:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48,
                                         local_44,local_40,local_3c);
    break;
  case 10:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48,
                                         local_44,local_40,local_3c,local_38);
    break;
  case 0xb:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48,
                                         local_44,local_40,local_3c,local_38,local_34);
    break;
  case 0xc:
    param_3 = (byte *)(*(code *)param_2)(local_5c,local_58,local_54,local_50,local_4c,local_48,
                                         local_44,local_40,local_3c,local_38,local_34,local_30);
  }
  iVar9 = 0;
  param_5 = pbVar4;
  if (*pbVar4 != 0) {
    puVar10 = local_1f0;
    do {
      bVar8 = *param_5;
      param_2._3_1_ = bVar8 & 0x3f;
      if (param_5[1] == 0x30) {
        if (((bVar8 & 0xc0) == 0) || (0x34 < param_2._3_1_)) {
          bVar8 = bVar8 & 0x3f;
          if ((bVar8 == 0x35) || (bVar8 == 0x36)) goto LAB_10016f6d;
          if (bVar8 == 0x37) goto LAB_10016f58;
          if (bVar8 == 0x38) goto LAB_10016f4c;
          if (bVar8 == 0x39) {
            lstrcpyA((LPSTR)*puVar10,(LPCSTR)((int)puVar3 + iVar9 + 0x7800));
          }
        }
        else {
          bVar8 = bVar8 & 0x3f;
          if ((bVar8 == 0x30) || (bVar8 == 0x31)) {
LAB_10016f6d:
            pCVar14 = &DAT_100219f4;
          }
          else if (bVar8 == 0x32) {
LAB_10016f58:
            pCVar14 = &DAT_10021514;
          }
          else {
            if (bVar8 != 0x33) goto LAB_10016f7e;
LAB_10016f4c:
            pCVar14 = &DAT_100214f8;
          }
          wsprintfA((LPSTR)*puVar10,pCVar14);
        }
LAB_10016f7e:
        puVar10 = puVar10 + 1;
      }
      if (param_2._3_1_ < 0x32) {
        iVar9 = iVar9 + 2;
      }
      else if (param_2._3_1_ == 0x39) {
        iVar9 = (uint)param_5[2] + iVar9 + -0x40 + (uint)param_5[3];
      }
      else {
        iVar9 = iVar9 + 4;
      }
      for (; (*param_5 != 0 && (*param_5 != 0xd)); param_5 = param_5 + 1) {
      }
      for (; (*param_5 == 0xd || (*param_5 == 10)); param_5 = param_5 + 1) {
      }
    } while (*param_5 != 0);
  }
  if ((*param_4 != '\0') && (param_4[1] != '\0')) {
    lpString1 = FUN_1000c7d7(param_4 + 1);
    cVar2 = *param_4;
    if ((cVar2 == '0') || (cVar2 == '1')) {
      pCVar14 = &DAT_100219f4;
    }
    else if (cVar2 == '2') {
      pCVar14 = &DAT_10021514;
    }
    else {
      if (cVar2 != '3') {
        if (cVar2 != '4') {
          return;
        }
        lstrcpyA(lpString1,(LPCSTR)param_3);
        return;
      }
      pCVar14 = &DAT_100214f8;
    }
    wsprintfA(lpString1,pCVar14);
  }
  return;
}


