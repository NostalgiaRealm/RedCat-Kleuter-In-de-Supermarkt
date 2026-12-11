
/* ==== FUN_1000b991 @ 1000b991 ==== 
 * signature: undefined __cdecl FUN_1000b991(LPCSTR param_1, char * param_2, char * param_3, uint * param_4, char * param_5, char * param_6)
 * body: 1000b991-1000bf2b
 */

void __cdecl
FUN_1000b991(LPCSTR param_1,char *param_2,char *param_3,uint *param_4,char *param_5,char *param_6)

{
  char *pcVar1;
  char *pcVar2;
  LPCSTR pCVar3;
  LPCSTR pCVar4;
  HANDLE hObject;
  DWORD DVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  LPCSTR pCVar9;
  char *pcVar10;
  uint *puVar11;
  CHAR local_520;
  char local_51f [1023];
  uint local_120 [64];
  uint local_20;
  uint local_1c;
  
  pCVar9 = param_1;
  if (DAT_10021030 == (HANDLE)0xffffffff) {
    return;
  }
  if (DAT_10025518 != 0) {
    return;
  }
  cVar6 = *DAT_10024b60;
  pCVar3 = param_1;
  if (cVar6 == '\0') {
LAB_1000bcf7:
    if (param_2 == (char *)0x0) {
      if (DAT_1002553c == 0) {
        lstrcpyA((LPSTR)local_120,param_1);
        FUN_10013984(local_120,1);
        pcVar10 = s_Overwrite_10021950;
        if (param_3 == (char *)0x0) {
          pcVar10 = &DAT_10021948;
        }
        wsprintfA(&local_520,s_File__s___s_1002193c,pcVar10,local_120);
        if ((((byte)DAT_1002583c & 0x60) == 0) ||
           ((param_4 == (uint *)0x0 && (((byte)DAT_1002583c & 0x20) == 0)))) goto LAB_1000bef0;
        param_3 = pCVar9;
        if ((param_6 != (char *)0x0) && (*param_6 != '\0')) {
          param_3 = param_6;
        }
        hObject = (HANDLE)FUN_1001383c(param_3,0,0);
        if (hObject == (HANDLE)0xffffffff) {
          pcVar10 = s_______1002190c;
        }
        else {
          FUN_1001394d(hObject,(LPWORD)((int)&param_1 + 2),(LPWORD)((int)&param_2 + 2));
          CloseHandle(hObject);
          uVar7 = ((param_1._2_2_ >> 9) + 0x50) % 100;
          if ((ushort)uVar7 < 0x3c) {
            iVar8 = uVar7 + 2000;
          }
          else {
            iVar8 = uVar7 + 0x76c;
          }
          wsprintfA((LPSTR)local_120,s____02d__02d__04d____02d__02d__02_10021914,
                    param_1._2_2_ >> 5 & 0xf,param_1._2_2_ & 0x1f,iVar8,(uint)(param_2._2_2_ >> 0xb)
                    ,param_2._2_2_ >> 5 & 0x3f,(param_2._2_2_ & 0x1f) << 1);
          pcVar10 = (char *)local_120;
        }
        lstrcatA(&local_520,pcVar10);
        lstrcpyA((LPSTR)local_120,param_3);
        FUN_10013984(local_120,0);
        iVar8 = FUN_10014e54((CHAR *)local_120,&local_20);
        if (iVar8 == 0) {
          wsprintfA((LPSTR)local_120,s__d__d__d__d_100218fc,local_20 >> 0x10,local_20 & 0xffff,
                    local_1c >> 0x10,local_1c & 0xffff);
          lstrcatA(&local_520,(LPCSTR)local_120);
        }
        if ((((byte)DAT_1002583c & 0x40) == 0) || (param_4 == (uint *)0x0)) goto LAB_1000bef0;
        wsprintfA((LPSTR)local_120,s____ld____lx_100218ec,param_5,param_4);
        puVar11 = local_120;
LAB_1000bc64:
        lstrcatA(&local_520,(LPCSTR)puVar11);
        goto LAB_1000bef0;
      }
      pcVar10 = s_In_Use___s_Not_Copied_1002195c;
    }
    else {
      pcVar10 = s_Backup_Copy___s_100218dc;
    }
  }
  else if (cVar6 == '\x04') {
    if (param_1[1] == 'A') {
      pCVar3 = FUN_100160dc(param_1,0x28);
      pCVar9 = FUN_100160dc(pCVar9,0x2c);
      *pCVar9 = '\0';
      pCVar4 = FUN_100160dc(pCVar9 + 1,0x2c);
      *pCVar4 = '\0';
      wsprintfA(&local_520,s_Icon_Name___s_Icon_Cmd___s_10021984,pCVar9 + 1,pCVar3 + 1);
      goto LAB_1000bef0;
    }
    if (param_1[1] != 'C') {
      return;
    }
    pCVar3 = FUN_100160dc(param_1,0x28);
    pCVar3 = pCVar3 + 1;
    pCVar9 = FUN_100160dc(pCVar9,0x29);
    *pCVar9 = '\0';
    pCVar9 = FUN_100160dc(pCVar3,0x2c);
    if (pCVar9 != (LPCSTR)0x0) {
      *pCVar9 = '\0';
    }
    pcVar10 = s_Icon_Group___s_10021974;
  }
  else {
    if (cVar6 == '\x05') {
      wsprintfA(&local_520,s_INI_File___s_INI_Sect___s_INI_It_100219ac,param_1,param_2,param_3,
                param_5);
      puVar11 = param_4;
      if ((char)*param_4 == '\0') goto LAB_1000bef0;
      lstrcatA(&local_520,s_INI_Old__100219a0);
      goto LAB_1000bc64;
    }
    if (cVar6 != '\n') {
      if (cVar6 != '\x12') goto LAB_1000bef0;
      goto LAB_1000bcf7;
    }
    if ((DAT_10024b60[1] & 0x80U) == 0) {
      wsprintfA(&local_520,s_RegDB_Key___s_10021a38,param_1);
      DVar5 = lstrlenA(&local_520);
      FileWrite(DAT_10021030,&local_520,DVar5);
      pcVar10 = param_2;
      do {
        wsprintfA(&local_520,s_RegDB_Val___s_10021a28,pcVar10);
        if (*param_5 == '2') {
          pcVar2 = local_51f;
          cVar6 = local_51f[1];
          while ((pcVar2 = pcVar2 + 1, cVar6 != '\0' && (cVar6 != '\r'))) {
            cVar6 = pcVar2[1];
          }
          if (*pcVar2 == '\r') {
            *pcVar2 = '\0';
          }
        }
        DVar5 = lstrlenA(&local_520);
        FileWrite(DAT_10021030,&local_520,DVar5);
        puVar11 = param_4;
        for (; (*pcVar10 != '\0' && (*pcVar10 != '\r')); pcVar10 = pcVar10 + 1) {
        }
        if ((*pcVar10 != '\r') || (pcVar10 = pcVar10 + 1, *pcVar10 == '\n')) {
          pcVar10 = pcVar10 + 1;
        }
      } while ((*param_5 == '2') && (*pcVar10 != '\0'));
      local_520 = '\0';
      if ((char)*param_4 != '\0') {
        lstrcatA(&local_520,s_RegDB_Name__10021a18);
        lstrcatA(&local_520,(LPCSTR)puVar11);
      }
      if (*param_5 != '0') {
        lstrcatA(&local_520,s_RegDB_Type__10021a08);
        lstrcatA(&local_520,param_5);
      }
      if (DAT_10024b60[1] != '\0') {
        lstrcatA(&local_520,s_RegDB_Root__100219f8);
        uVar7 = (byte)DAT_10024b60[1] & 0x1f;
        pCVar9 = &DAT_100219f4;
        iVar8 = lstrlenA(&local_520);
        wsprintfA(&local_520 + iVar8,pCVar9,uVar7);
      }
      lstrcatA(&local_520,&DAT_100213d0);
      DVar5 = lstrlenA(&local_520);
      FileWrite(DAT_10021030,&local_520,DVar5);
      pcVar10 = param_3;
      do {
        if (*pcVar10 == '\0') break;
        wsprintfA(&local_520,s_RegDB_Old___s_100219e4,pcVar10);
        if (*param_5 == '2') {
          pcVar2 = &local_520;
          cVar6 = local_520;
          while ((cVar6 != '\0' && (cVar6 != '\r'))) {
            pcVar1 = pcVar2 + 1;
            pcVar2 = pcVar2 + 1;
            cVar6 = *pcVar1;
          }
          if (*pcVar2 == '\r') {
            *pcVar2 = '\0';
          }
        }
        lstrcatA(&local_520,&DAT_100213d0);
        DVar5 = lstrlenA(&local_520);
        FileWrite(DAT_10021030,&local_520,DVar5);
        for (; (*pcVar10 != '\0' && (*pcVar10 != '\r')); pcVar10 = pcVar10 + 1) {
        }
        if ((*pcVar10 != '\r') || (pcVar10 = pcVar10 + 1, *pcVar10 == '\n')) {
          pcVar10 = pcVar10 + 1;
        }
      } while (*param_5 == '2');
      local_520 = '\0';
      goto LAB_1000bef0;
    }
    pcVar10 = s_Remove_Key___s_10021a48;
  }
  wsprintfA(&local_520,pcVar10,pCVar3);
LAB_1000bef0:
  if (local_520 != '\0') {
    lstrcatA(&local_520,&DAT_100213d0);
    DVar5 = lstrlenA(&local_520);
    FileWrite(DAT_10021030,&local_520,DVar5);
  }
  return;
}


