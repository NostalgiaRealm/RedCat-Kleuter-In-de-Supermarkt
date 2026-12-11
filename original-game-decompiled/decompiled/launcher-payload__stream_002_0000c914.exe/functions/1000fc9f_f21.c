
/* ==== f21 @ 1000fc9f ==== 
 * signature: undefined4 __stdcall f21(int param_1)
 * body: 1000fc9f-10010084
 */

undefined4 f21(int param_1)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  void *this;
  void *this_00;
  undefined *extraout_ECX;
  undefined *extraout_ECX_00;
  undefined *extraout_ECX_01;
  undefined *extraout_ECX_02;
  undefined *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined *puVar10;
  byte *pbVar11;
  char local_1b8 [64];
  byte local_178 [256];
  CHAR local_78 [64];
  CHAR local_38 [32];
  HANDLE local_18;
  int local_14;
  int local_10;
  HANDLE local_c;
  byte local_6;
  char local_5;
  
                    /* 0xfc9f  29  f21 */
  pcVar3 = FUN_10011eb0((char *)local_178,*(char **)(param_1 + 0x20));
  local_14 = FUN_1001810a(this,local_178);
  FUN_10011eb0((char *)local_178,pcVar3);
  local_10 = FUN_1001810a(this_00,local_178);
  if (*(char *)(param_1 + 0x18) != '\x01') {
    bVar2 = FUN_10011ce1(s_CONFIG_SYS_10021c6c,(int *)&local_c,local_1b8,(int *)&local_18,local_78);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      uVar4 = FUN_10012621(s_CONFIG_SYS_10021c6c,0);
      return uVar4;
    }
    local_5 = '\0';
    local_6 = 0;
    if ((int)local_c < 0) {
      if (0 < local_14) {
        wsprintfA(local_38,s_Files__d_10021ddc,local_14);
        FUN_1000d0a5(local_18,local_38,0);
      }
      if (0 < local_10) {
        wsprintfA(local_38,s_Buffers__d_10021dd0,local_10);
        FUN_1000d0a5(local_18,local_38,0);
      }
      local_5 = '\x01';
    }
    else {
      FUN_10014921(local_c);
      iVar5 = FUN_10014940((char *)local_178,0x100,local_c);
      puVar7 = extraout_ECX;
      while (iVar5 != 0) {
        pbVar8 = local_178;
        while( true ) {
          if (DAT_1002236c < 2) {
            uVar6 = (byte)PTR_DAT_10022160[(char)*pbVar8 * 2] & 8;
            puVar7 = PTR_DAT_10022160;
          }
          else {
            puVar10 = (undefined *)0x8;
            uVar6 = FUN_10018115(puVar7,(int)(char)*pbVar8,8);
            puVar7 = puVar10;
          }
          if (uVar6 == 0) break;
          pbVar8 = pbVar8 + 1;
        }
        iVar5 = FUN_1001d4c0(pbVar8,s_files_10021df0,(void *)0x5);
        if (iVar5 == 0) {
          local_6 = local_6 | 1;
        }
        iVar5 = FUN_1001d4c0(pbVar8,s_buffers_10021de8,(void *)0x7);
        if (iVar5 == 0) {
          local_6 = local_6 | 2;
        }
        iVar5 = FUN_10014940((char *)local_178,0x100,local_c);
        puVar7 = extraout_ECX_00;
      }
      FUN_10014921(local_c);
      if (((local_6 & 1) == 0) && (0 < local_14)) {
        wsprintfA(local_38,s_Files__d_10021ddc,local_14);
        FUN_1000d0a5(local_18,local_38,0);
        local_5 = '\x01';
      }
      if (((local_6 & 2) == 0) && (0 < local_10)) {
        wsprintfA(local_38,s_Buffers__d_10021dd0,local_10);
        FUN_1000d0a5(local_18,local_38,0);
        local_5 = '\x01';
      }
      while (iVar5 = FUN_10014940((char *)local_178,0x100,local_c), iVar5 != 0) {
        pbVar9 = local_178;
        FUN_1000d136((LPCSTR)pbVar9);
        pbVar8 = local_178;
        while( true ) {
          if (DAT_1002236c < 2) {
            uVar6 = (byte)PTR_DAT_10022160[(char)*pbVar8 * 2] & 8;
            pbVar9 = PTR_DAT_10022160;
          }
          else {
            pbVar11 = (byte *)0x8;
            uVar6 = FUN_10018115(pbVar9,(int)(char)*pbVar8,8);
            pbVar9 = pbVar11;
          }
          if (uVar6 == 0) break;
          pbVar8 = pbVar8 + 1;
        }
        iVar5 = FUN_1001d4c0(pbVar8,s_files_10021df0,(void *)0x5);
        if ((iVar5 == 0) && (0 < local_14)) {
          puVar7 = extraout_ECX_01;
          for (pbVar9 = pbVar8 + 5; bVar1 = *pbVar9, bVar1 != 0; pbVar9 = pbVar9 + 1) {
            if (DAT_1002236c < 2) {
              uVar6 = (byte)PTR_DAT_10022160[(char)bVar1 * 2] & 4;
              puVar7 = PTR_DAT_10022160;
            }
            else {
              puVar10 = (undefined *)0x4;
              uVar6 = FUN_10018115(puVar7,(int)(char)bVar1,4);
              puVar7 = puVar10;
            }
            if (uVar6 != 0) break;
          }
          if ((*pbVar9 != 0) && (iVar5 = FUN_1001810a(puVar7,pbVar9), iVar5 < local_14)) {
            wsprintfA((LPSTR)pbVar9,&DAT_100219f4,local_14);
            local_5 = '\x01';
          }
        }
        iVar5 = FUN_1001d4c0(pbVar8,s_buffers_10021de8,(void *)0x7);
        if ((iVar5 == 0) && (0 < local_10)) {
          puVar7 = extraout_ECX_02;
          for (pbVar8 = pbVar8 + 7; bVar1 = *pbVar8, bVar1 != 0; pbVar8 = pbVar8 + 1) {
            if (DAT_1002236c < 2) {
              uVar6 = (byte)PTR_DAT_10022160[(char)bVar1 * 2] & 4;
              puVar7 = PTR_DAT_10022160;
            }
            else {
              puVar10 = (undefined *)0x4;
              uVar6 = FUN_10018115(puVar7,(int)(char)bVar1,4);
              puVar7 = puVar10;
            }
            if (uVar6 != 0) break;
          }
          if ((*pbVar8 != 0) && (iVar5 = FUN_1001810a(puVar7,pbVar8), iVar5 < local_10)) {
            wsprintfA((LPSTR)pbVar8,&DAT_100219f4,local_10);
            local_5 = '\x01';
          }
        }
        iVar5 = FUN_1000d0a5(local_18,(LPCSTR)local_178,1);
        if (iVar5 < 0) {
          FUN_10012621(s_CONFIG_SYS_10021c6c,0);
          FUN_100125fb(local_c,local_18,local_78);
          return 1;
        }
      }
      CloseHandle(local_c);
    }
    CloseHandle(local_18);
    if (local_5 == '\0') {
      DeleteFileA(local_78);
    }
    else {
      FUN_100124c7(local_1b8,local_78,*(byte *)(param_1 + 0x28) & 2);
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 2;
      FUN_10011b3b(s_RESTART_10021bc4,&DAT_10021bcc);
    }
  }
  return 0;
}


